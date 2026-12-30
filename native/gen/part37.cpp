#include "game.hpp"
// function 9307
Value w36(const Call& c) { (void)c;   const double x02_7263 = num(c.fn->held_()[0]); const double x12_7264 = num(c.fn->held_()[1]);  Value t_7282 = c[0]; 
return Value(((x02_7263 > (num(get(t_7282, NM(95), SITE(287))) - 4.0)) && less(Value(x12_7264), add(get(t_7282, NM(96), SITE(288)), Value(4.0)), 0)));
}
// panes 10498
Value w144(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7920 = num(c.fn->held_()[0]); const Value X_7926 = c.fn->held_()[1]; const Value dir_7921 = c.fn->held_()[2]; const Value Y_7927 = c.fn->held_()[3]; const Value c2_7915 = c.fn->held_()[4]; const Value css12_7916 = c.fn->held_()[5]; const Value mixc16_7917 = c.fn->held_()[6]; const Value L3_7918 = c.fn->held_()[7]; const Value col_7931 = c.fn->held_()[8]; const Value x_7922 = c.fn->held_()[9]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_7923 = num(c.fn->held_()[11]); const Value mat5_7925 = c.fn->held_()[12];  Value a2_8010 = c[0]; Value b_8011 = c[1]; Value nx_8012 = c[2]; Value ny_8013 = c[3]; Value dx_8014 = c[4]; Value dy_8015 = c[5]; Value w_8016 = c[6]; Value h4_8017 = c[7]; Value t1296 = c[8]; if (t1296.undef()) t1296 = Value(1.0); Value seed2_8018 = t1296; Value t1297 = c[9]; if (t1297.undef()) t1297 = Value(object()); Value q2_8019 = t1297; 
if (((m3_7920 * num(w_8016)) < 0.34)) {
return undefined;
}
bool big3_8020 = ((num(nx_8012) * num(ny_8013)) > 14.0); double G16_8021 = (big3_8020 ? 7.0 : (num(nx_8012) * num(ny_8013))); double W8_8022 = Jmax(0.9, (num(w_8016) * m3_7920)); double H6_8023 = Jmax(0.9, (num(h4_8017) * m3_7920)); Value at14_8024 = Value(array());
{ double e_8025 = 0.0;
for (; ({ double t1299 = e_8025; (t1299 < (num(nx_8012) * num(ny_8013))); }); (e_8025 = (e_8025 + 1.0))) {
if ((!truthy(get(q2_8019, NM(60), SITE(847))) || ({ Value t1301 = ({ const Value t1300[] = {seed2_8018, Value(500.0), Value(e_8025)}; call(G.hash_224, undefined, t1300, uint32_t(3)); }); less(t1301, get(q2_8019, NM(60), SITE(848)), 0); }))) {
(void)({ const Value t1302 = at14_8024; ({ const Value t1303[] = {listed({f127(({ Value t1304 = add(a2_8010, Value((Jmod(e_8025, num(nx_8012)) * num(dx_8014)))); add(t1304, (less(dir_7921, Value(0.0), 0) ? w_8016 : Value(0.0))); }), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(add(add(b_8011, Value((double(i32((e_8025 / num(nx_8012))) | i32(0.0)) * num(dy_8015)))), h4_8017), y_7923, m3_7920)), Value((big3_8020 ? double(i32((num(({ const Value t1305[] = {seed2_8018, Value(501.0), Value(e_8025)}; call(G.hash_224, undefined, t1305, uint32_t(3)); })) * G16_8021)) | i32(0.0)) : e_8025))})}; invoke(t1302, NM(2), SITE(849), t1303, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at14_8024, SITE(850)))) {
return undefined;
}
(void)({ const Value t1306 = c2_7915; invoke(t1306, NM(159), SITE(851), nullptr, uint32_t(0)); });
for (Walk t1307(at14_8024); t1307.next();) { const Value t1308 = listOf(t1307.now()); Value u_8026 = element(t1308, 0.0); Value v_8027 = element(t1308, 1.0);
(void)({ const Value t1309 = c2_7915; ({ const Value t1310[] = {u_8026, v_8027, Value(W8_8022), Value(H6_8023)}; invoke(t1309, NM(214), SITE(852), t1310, uint32_t(4)); }); });
}
(void)({ const Value t1316 = ({ const Value t1311[] = {({ const Value t1312[] = {({ const Value t1313 = L3_7918; ({ const Value t1314[] = {({ const Value t1315 = get(q2_8019, NM(266), SITE(853)); truthy(t1315) ? t1315 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1313, NM(267), SITE(854), t1314, uint32_t(1)); }); }), get(L3_7918, NM(78), SITE(855)), Value(0.3)}; call(mixc16_7917, undefined, t1312, uint32_t(3)); })}; call(css12_7916, undefined, t1311, uint32_t(1)); }); set(c2_7915, NM(25), t1316, SITE(856)); t1316; });
(void)({ const Value t1317 = c2_7915; invoke(t1317, NM(161), SITE(857), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1318 = get(q2_8019, NM(268), SITE(858)); !truthy(t1318) ? t1318 : Value(((m3_7920 * num(w_8016)) > 5.0)); }))) {
{
(void)({ const Value t1319 = f129(get(q2_8019, NM(268), SITE(859)), mat5_7925); set(c2_7915, NM(158), t1319, SITE(860)); t1319; });
(void)({ const double t1320 = Jmax(0.7, (0.09 * m3_7920)); set(c2_7915, NM(162), Value(t1320), SITE(861)); t1320; });
(void)({ const Value t1321 = c2_7915; invoke(t1321, NM(163), SITE(862), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_7918, NM(203), SITE(863)), Value(0.01), 0)) {
return undefined;
}
{ double g_8028 = 0.0;
for (; (g_8028 < G16_8021); (g_8028 = (g_8028 + 1.0))) {
{
Value on13_8029 = (truthy(get(q2_8019, NM(270), SITE(866))) ? ({ const Value t1323 = L3_7918; ({ const Value t1324[] = {({ const Value t1325[] = {seed2_8018, Value(502.0)}; call(G.hash_224, undefined, t1325, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1323, NM(101), SITE(864), t1324, uint32_t(4)); }); }) : ({ const Value t1326 = L3_7918; ({ const Value t1327[] = {({ const Value t1328[] = {seed2_8018, Value(503.0), Value(g_8028)}; call(G.hash_224, undefined, t1328, uint32_t(3)); }), ({ const Value t1329[] = {seed2_8018, Value(504.0), Value(g_8028)}; call(G.hash_224, undefined, t1329, uint32_t(3)); })}; invoke(t1326, NM(269), SITE(865), t1327, uint32_t(2)); }); }));
if (less(on13_8029, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1330 = c2_7915; invoke(t1330, NM(159), SITE(867), nullptr, uint32_t(0)); });
for (Walk t1331(at14_8024); t1331.next();) { const Value t1332 = listOf(t1331.now()); Value u_8030 = element(t1332, 0.0); Value v_8031 = element(t1332, 1.0); Value e_8032 = element(t1332, 2.0);
if (equal(e_8032, Value(g_8028))) {
(void)({ const Value t1333 = c2_7915; ({ const Value t1334[] = {u_8030, v_8031, Value(W8_8022), Value(H6_8023)}; invoke(t1333, NM(214), SITE(868), t1334, uint32_t(4)); }); });
}
}
(void)({ const Value t1338 = ({ const Value t1335[] = {({ const Value t1336 = get(q2_8019, NM(271), SITE(869)); truthy(t1336) ? t1336 : G.WARM4_392; }), Value((num(({ const Value t1337 = get(q2_8019, NM(272), SITE(870)); truthy(t1337) ? t1337 : Value(0.9); })) * num(on13_8029)))}; call(css12_7916, undefined, t1335, uint32_t(2)); }); set(c2_7915, NM(25), t1338, SITE(871)); t1338; });
(void)({ const Value t1339 = c2_7915; invoke(t1339, NM(161), SITE(872), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// form2 14065
Value f249(Value l_8994, Value q2_8995, Value c2_8936, Value at14_8988) { 
(void)({ const Value t3392 = c2_8936; invoke(t3392, NM(159), SITE(2162), nullptr, uint32_t(0)); });
for (Walk t3393(l_8994); t3393.next();) { Value p_8996 = t3393.now();
(void)({ const Value t3394 = c2_8936; ({ Arr* t3395 = array(1); spread(t3395, ({ Arr* t3396 = array(1); spread(t3396, p_8996); const Value t3396r = call(at14_8988, undefined, t3396->a, uint32_t(t3396->n)); keep(t3396); t3396r; })); const Value t3395r = invoke(t3394, NM(165), SITE(2163), t3395->a, uint32_t(t3395->n)); keep(t3395); t3395r; }); });
}
(void)({ const Value t3397 = c2_8936; invoke(t3397, NM(164), SITE(2164), nullptr, uint32_t(0)); });
(void)({ const Value t3398 = q2_8995; set(c2_8936, NM(25), t3398, SITE(2165)); t3398; });
(void)({ const Value t3399 = c2_8936; invoke(t3399, NM(161), SITE(2166), nullptr, uint32_t(0)); });
return undefined;
}
// prev 19020
Value f376(Value c2_9840, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return (truthy(get(c2_9840, NM(110), SITE(3194))) ? ({ Value t5055 = f368(get(c2_9840, NM(356), SITE(3190)), journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5055, (num(get(c2_9840, NM(110), SITE(3191))) - 1.0)); }) : ({ const Value t5056 = f368(Value((num(get(c2_9840, NM(356), SITE(3192))) - 1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5057[] = {Value((-1.0))}; invoke(t5056, NM(53), SITE(3193), t5057, uint32_t(1)); }); }));
}
// lanes2 19509
Value f418(Value s2_9962, Value across2_9467, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* land_9422, Box* REG_9423) { 
return get(f411(s2_9962, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), NM(505), SITE(3365));
}
Value w418(const Call& c) { (void)c; const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f418(c[0], across2_9467, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423)); }
// under2 20559
Value f490(Value c2_10425, Value o_10426, Value x_10427, double y_10428, double m3_10429, double a2_10430, Value dark5_10431, Value time_10432, bool lit6_10433) { Globals& G = *now_; 
if ((!truthy(get(o_10426, NM(574), SITE(4083))) && !truthy(({ const Value t6163 = get(o_10426, NM(575), SITE(4084)); !truthy(t6163) ? t6163 : get(o_10426, NM(72), SITE(4085)); })))) {
return undefined;
}
(void)({ const Value t6164 = c2_10425; invoke(t6164, NM(31), SITE(4086), nullptr, uint32_t(0)); });
(void)({ const Value t6165 = c2_10425; ({ const Value t6166[] = {x_10427, Value(y_10428)}; invoke(t6165, NM(180), SITE(4087), t6166, uint32_t(2)); }); });
(void)({ const Value t6167 = c2_10425; ({ const Value t6168[] = {Value((-a2_10430))}; invoke(t6167, NM(553), SITE(4088), t6168, uint32_t(1)); }); });
(void)({ const Value t6169 = TX(296); set(c2_10425, NM(220), t6169, SITE(4089)); t6169; });

if (truthy(get(o_10426, NM(574), SITE(4090)))) {
{
(void)({ const Value t6170 = TX(97); set(c2_10425, NM(220), t6170, SITE(4091)); t6170; });
Value q2_10442 = ({ const Value t6171[] = {get(o_10426, NM(574), SITE(4092))}; call(G.hexOf_736, undefined, t6171, uint32_t(1)); }); double A3_10443 = (0.1 + (0.62 * num(dark5_10431))); double L3_10444 = (num(get(o_10426, NM(58), SITE(4093))) * m3_10429);
(void)f491(0.0, (0.1 * m3_10429), (L3_10444 * 0.62), (0.85 * m3_10429), q2_10442, A3_10443, c2_10425);
(void)({ const Value t6173 = ({ const Value t6172[] = {q2_10442, Value((0.25 + (0.7 * num(dark5_10431))))}; call(G.rgba_735, undefined, t6172, uint32_t(2)); }); set(c2_10425, NM(25), t6173, SITE(4094)); t6173; });
(void)({ const Value t6174 = c2_10425; ({ const Value t6175[] = {Value(((-L3_10444) * 0.27)), Value(((-0.17) * m3_10429)), Value((L3_10444 * 0.54)), Value(Jmax(1.2, (0.05 * m3_10429)))}; invoke(t6174, NM(44), SITE(4095), t6175, uint32_t(4)); }); });
(void)({ const Value t6176 = TX(296); set(c2_10425, NM(220), t6176, SITE(4096)); t6176; });
}
}
if (truthy(({ const Value t6177 = get(o_10426, NM(575), SITE(4097)); !truthy(t6177) ? t6177 : get(o_10426, NM(72), SITE(4098)); }))) {
{
Value C22_10445 = ({ Value t6178 = G.COLS_734; element(t6178, get(o_10426, NM(72), SITE(4099))); }); double t_10446 = ({ double t6179 = (num(time_10432) * 2.0); (t6179 * G.TAU13_710); }); double s2_10447 = (0.5 + (0.5 * std::sin(num(add(Value(t_10446), ({ const Value t6180 = get(o_10426, NM(49), SITE(4100)); truthy(t6180) ? t6180 : Value(0.0); })))))); double A3_10448 = (0.05 + ((lit6_10433 ? 0.13 : (truthy(get(o_10426, NM(523), SITE(4101))) ? 0.2 : 0.32)) * num(dark5_10431)));
(void)({ double t6181 = (((-num(get(o_10426, NM(114), SITE(4102)))) * 1.2) * m3_10429); f491(t6181, ((-0.2) * m3_10429), (9.0 * m3_10429), (2.6 * m3_10429), element(C22_10445, 0.0), (A3_10448 * (0.35 + (0.65 * s2_10447))), c2_10425); });
(void)({ double t6182 = ((num(get(o_10426, NM(114), SITE(4103))) * 1.2) * m3_10429); f491(t6182, ((-0.2) * m3_10429), (9.0 * m3_10429), (2.6 * m3_10429), element(C22_10445, 1.0), (A3_10448 * (1.0 - (0.65 * s2_10447))), c2_10425); });
}
}
(void)({ const Value t6183 = c2_10425; invoke(t6183, NM(38), SITE(4104), nullptr, uint32_t(0)); });
return undefined;
}
// foil 25608
Value w563(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value it_10986 = c.fn->held_()[4]; const Value S37_10981 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7]; const Value line8_10977 = c.fn->held_()[8];   
(void)({ const Value t7776[] = {listed({listed({Value((num(x_10984) - 0.06)), Value((num(y_10985) - 0.05))}), listed({add(x_10984, Value(0.1)), Value((num(y_10985) - 0.06))}), listed({add(x_10984, Value(0.09)), add(y_10985, Value(0.07))}), listed({Value((num(x_10984) - 0.05)), add(y_10985, Value(0.08))})}), ({ const Value t7777[] = {TX(342)}; call(tint4_10976, undefined, t7777, uint32_t(1)); })}; call(area5_10979, undefined, t7776, uint32_t(2)); });
(void)({ double t7778 = (num(x_10984) - 0.035); f555(Value(t7778), Value((num(y_10985) - 0.02)), 0.1, 0.055, it_10986, Value(false), area5_10979); });
(void)({ Value t7779 = add(x_10984, Value(0.03)); f558(t7779, add(y_10985, Value(0.07)), S37_10981, tint4_10976, c2_10973, w_10974, line8_10977); });
return undefined;
}
// locks2 26582
Value f670(Value l_11287, double len2_11288, double gap3_11289, Box* c2_11065) { Globals& G = *now_; 
double n3_11290 = 0.0;
{ double i_11291 = 0.0;
for (; ({ double t8989 = (i_11291 + 1.0); less(Value(t8989), lengthOf(l_11287, SITE(5832)), 0); }); (i_11291 = (i_11291 + 1.0))) {
{
const Value t8990 = listOf(listed({element(l_11287, i_11291), element(l_11287, (i_11291 + 1.0))})); Value a2_11292 = element(t8990, 0.0); Value b_11293 = element(t8990, 1.0); Value k2_11294 = ({ const Value t8991[] = {Value(1.0), Value(Jround((num(({ const Value t8992[] = {Value(({ Value t8993 = element(b_11293, 0.0); (num(t8993) - num(element(a2_11292, 0.0))); })), Value(({ Value t8994 = element(b_11293, 1.0); (num(t8994) - num(element(a2_11292, 1.0))); }))}; call(G.hypot3_873, undefined, t8992, uint32_t(2)); })) / gap3_11289)))}; call(G.max3_869, undefined, t8991, uint32_t(2)); });
{ double e_11295 = 0.0;
for (; less(Value(e_11295), k2_11294, 0); (e_11295 = (e_11295 + 1.0))) {
{
Value x02_11296 = ({ const Value t8996[] = {element(a2_11292, 0.0), element(b_11293, 0.0), Value((e_11295 / num(k2_11294)))}; call(G.mix3_221, undefined, t8996, uint32_t(3)); }); Value y02_11297 = ({ const Value t8997[] = {element(a2_11292, 1.0), element(b_11293, 1.0), Value((e_11295 / num(k2_11294)))}; call(G.mix3_221, undefined, t8997, uint32_t(3)); }); Value x12_11298 = ({ const Value t8998[] = {element(a2_11292, 0.0), element(b_11293, 0.0), Value(((e_11295 + 1.0) / num(k2_11294)))}; call(G.mix3_221, undefined, t8998, uint32_t(3)); }); Value y12_11299 = ({ const Value t8999[] = {element(a2_11292, 1.0), element(b_11293, 1.0), Value(((e_11295 + 1.0) / num(k2_11294)))}; call(G.mix3_221, undefined, t8999, uint32_t(3)); }); double h4_11300 = (len2_11288 * (0.65 + (0.7 * num(({ const Value t9000[] = {Value(({ const double t9001 = n3_11290; n3_11290 = (t9001 + 1.0); t9001; })), Value(95.0)}; call(G.hash_224, undefined, t9000, uint32_t(2)); }))))); double X_11301 = ((num(add(x02_11296, x12_11298)) / 2.0) - (h4_11300 * 0.25)); Value Y_11302 = ({ const Value t9002[] = {Value(0.015), Value(((num(add(y02_11297, y12_11299)) / 2.0) - h4_11300))}; call(G.max3_869, undefined, t9002, uint32_t(2)); });
(void)({ const Value t9003 = c2_11065->v; ({ const Value t9004[] = {add(x02_11296, Value(((X_11301 - num(x02_11296)) * 0.2))), add(y02_11297, Value(((num(Y_11302) - num(y02_11297)) * 0.6))), Value(X_11301), Y_11302}; invoke(t9003, NM(212), SITE(5833), t9004, uint32_t(4)); }); });
(void)({ const Value t9005 = c2_11065->v; ({ const Value t9006[] = {add(x12_11298, Value(((X_11301 - num(x12_11298)) * 0.6))), add(y12_11299, Value(((num(Y_11302) - num(y12_11299)) * 0.4))), x12_11298, y12_11299}; invoke(t9005, NM(212), SITE(5834), t9006, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 26916
Value w688(const Call& c) { (void)c;   Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_11085 = c.fn->held_()[1]; const bool fine_11080 = truthy(c.fn->held_()[2]);   
double Y_11375 = 0.98;
(void)({ const Value t9270 = c2_11065->v; invoke(t9270, NM(159), SITE(6025), nullptr, uint32_t(0)); });
(void)({ const Value t9271 = c2_11065->v; ({ const Value t9272[] = {Value((-0.28)), Value((Y_11375 + 0.02))}; invoke(t9271, NM(166), SITE(6026), t9272, uint32_t(2)); }); });
(void)({ const Value t9273 = c2_11065->v; ({ const Value t9274[] = {Value(0.12), Value((Y_11375 + 0.03))}; invoke(t9273, NM(165), SITE(6027), t9274, uint32_t(2)); }); });
(void)({ Value t9276 = c2_11065->v; ({ const Value t9275 = get(suit2_11085, NM(147), SITE(6028)); set(t9276, NM(158), t9275, SITE(6029)); t9275; }); });
(void)({ const double t9277 = 0.1; set(c2_11065->v, NM(162), Value(t9277), SITE(6030)); t9277; });
(void)({ const Value t9278 = c2_11065->v; invoke(t9278, NM(163), SITE(6031), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9279 = get(suit2_11085, NM(577), SITE(6032)); !truthy(t9279) ? t9279 : Value(fine_11080); }))) {
{
(void)({ const Value t9280 = c2_11065->v; invoke(t9280, NM(159), SITE(6033), nullptr, uint32_t(0)); });
(void)({ const Value t9281 = c2_11065->v; ({ const Value t9282[] = {Value((-0.55)), Value(0.74)}; invoke(t9281, NM(166), SITE(6034), t9282, uint32_t(2)); }); });
(void)({ const Value t9283 = c2_11065->v; ({ const Value t9284[] = {Value(0.4), Value(0.72)}; invoke(t9283, NM(165), SITE(6035), t9284, uint32_t(2)); }); });
(void)({ Value t9286 = c2_11065->v; ({ const Value t9285 = get(suit2_11085, NM(577), SITE(6036)); set(t9286, NM(158), t9285, SITE(6037)); t9285; }); });
(void)({ const double t9287 = 0.035; set(c2_11065->v, NM(162), Value(t9287), SITE(6038)); t9287; });
(void)({ const Value t9288 = c2_11065->v; invoke(t9288, NM(163), SITE(6039), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30933
Value w852(const Call& c) { (void)c;   const Value c2_12621 = c.fn->held_()[0]; const Value draw4_12643 = c.fn->held_()[1]; const Value B12_12644 = c.fn->held_()[2];   
(void)({ const Value t13283 = c2_12621; invoke(t13283, NM(31), SITE(8548), nullptr, uint32_t(0)); });
(void)({ const Value t13284[] = {B12_12644}; call(draw4_12643, undefined, t13284, uint32_t(1)); });
(void)({ const Value t13285 = c2_12621; invoke(t13285, NM(38), SITE(8549), nullptr, uint32_t(0)); });
return undefined;
}
// stay 30938
Value f853(Value key7_12645, Value z_12646, double x02_12647, Value x12_12648, double up6_12649, Value draw4_12650, double side7_12651, Value box10_12629, Value out10_12630, Value c2_12621, Value K_12619, Value i_12620, Value ink_12628) { if (missing(side7_12651)) side7_12651 = 0.5; 
Value B12_12652 = ({ const Value t13286[] = {z_12646}; call(box10_12629, undefined, t13286, uint32_t(1)); }); double x_12653 = (num(add(Value(x02_12647), x12_12648)) / 2.0); double w_12654 = (((num(x12_12648) - x02_12647) / 2.0) + side7_12651);
if (truthy(({ const Value t13287 = B12_12652; ({ const Value t13288[] = {Value((x02_12647 - side7_12651)), add(x12_12648, Value(side7_12651))}; invoke(t13287, NM(874), SITE(8550), t13288, uint32_t(2)); }); }))) {
(void)({ const Value t13289 = out10_12630; ({ const Value t13290[] = {listed({z_12646, Value(function(w854, "", 0, {c2_12621, K_12619, i_12620, key7_12645, B12_12652, Value(x_12653), Value(w_12654), Value(up6_12649), draw4_12650, ink_12628, z_12646}, 2))})}; invoke(t13289, NM(2), SITE(8551), t13290, uint32_t(1)); }); });
}
return undefined;
}
// dark5 31021
Value f879(Value q2_12744, Value mixc16_12723, Value L3_12724) { 
return ({ const Value t13512[] = {q2_12744, get(L3_12724, NM(78), SITE(8690)), Value((0.5 * (1.0 - num(get(L3_12724, NM(263), SITE(8691))))))}; call(mixc16_12723, undefined, t13512, uint32_t(3)); });
}
// when 31614
Value w923(const Call& c) { (void)c;     Value N8_12921 = c[0]; 
return Value((less(get(N8_12921, NM(263), SITE(9107)), Value(325.0), 1) || less(get(N8_12921, NM(263), SITE(9108)), Value(10.0), 0)));
}
// function 31632
Value w928(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];   
return ({ const Value t14387 = get(S37_12922, NM(183), SITE(9139)); ({ const Value t14388[] = {Value(function(w929, "", 1, {}, 2))}; invoke(t14387, NM(304), SITE(9140), t14388, uint32_t(1)); }); });
}
// function 31832
Value w974(const Call& c) { (void)c;   const Value S37_13006 = c.fn->held_()[0];  Value b_13012 = c[0]; 
return ({ const Value t14849 = b_13012; ({ const Value t14850[] = {({ const Value t14851 = S37_13006; ({ const Value t14852[] = {TX(791), TX(974), TX(620)}; invoke(t14851, NM(917), SITE(9438), t14852, uint32_t(3)); }); }), Value(7.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14849, NM(920), SITE(9439), t14850, uint32_t(3)); }); });
}
// function 32903
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13358 = c[0]; 
Value v_13359 = (co_await Each{({ const Value t17230 = S37_13358; ({ const Value t17231[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17230, NM(928), SITE(11029), t17231, uint32_t(1)); }); })});
if (!truthy(v_13359)) {
co_return undefined;
}
Value a2_13360 = ({ const Value t17232 = v_13359; ({ const Value t17233[] = {TX(684)}; invoke(t17232, NM(922), SITE(11030), t17233, uint32_t(1)); }); });
(void)({ const Value t17234 = S37_13358; ({ const Value t17235[] = {({ const Value t17236 = a2_13360; ({ const Value t17237[] = {Value(16.0)}; invoke(t17236, NM(360), SITE(11031), t17237, uint32_t(1)); }); })}; invoke(t17234, NM(317), SITE(11032), t17235, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17238 = S37_13358; ({ const Value t17239[] = {Value(9.0)}; invoke(t17238, NM(854), SITE(11033), t17239, uint32_t(1)); }); })});
Value off3_13361 = ({ const Value t17240 = S37_13358; ({ const Value t17241[] = {TX(1128), v_13359, Value((-12.0))}; invoke(t17240, NM(935), SITE(11034), t17241, uint32_t(3)); }); }); Value b_13362 = ({ const Value t17242 = S37_13358; ({ const Value t17243[] = {TX(1129), get(v_13359, NM(7), SITE(11035)), Value((num(get(v_13359, NM(108), SITE(11036))) - 0.1)), made(SHAPE(236), {Value(((num(get(v_13359, NM(58), SITE(11037))) / 2.0) - 0.3))})}; invoke(t17242, NM(925), SITE(11038), t17243, uint32_t(4)); }); }); Value n3_13363 = ({ const Value t17244 = S37_13358; ({ const Value t17245[] = {TX(684), ({ const Value t17246 = S37_13358; ({ const Value t17247[] = {TX(12), TX(9)}; invoke(t17246, NM(917), SITE(11039), t17247, uint32_t(2)); }); })}; invoke(t17244, NM(918), SITE(11040), t17245, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17248 = n3_13363; ({ const Value t17249[] = {Value((num(get(v_13359, NM(533), SITE(11041))) - 1.5)), get(v_13359, NM(84), SITE(11042))}; invoke(t17248, NM(916), SITE(11043), t17249, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17250 = n3_13363; ({ const Value t17251[] = {TX(780), Value(4.0)}; invoke(t17250, NM(920), SITE(11044), t17251, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17252 = n3_13363; ({ const Value t17253[] = {TX(792), Value(2.0)}; invoke(t17252, NM(920), SITE(11045), t17253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17254 = S37_13358; ({ const Value t17255[] = {Value(function(w1134, "", 0, {a2_13360}, 2)), Value(40.0)}; invoke(t17254, NM(933), SITE(11046), t17255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17256 = a2_13360; ({ const Value t17257[] = {add(get(v_13359, NM(7), SITE(11047)), Value(0.6)), get(v_13359, NM(84), SITE(11048)), made(SHAPE(191), {Value(true)})}; invoke(t17256, NM(916), SITE(11049), t17257, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17258 = a2_13360; ({ const Value t17259[] = {TX(470), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t17258, NM(920), SITE(11050), t17259, uint32_t(3)); }); })});
(void)call(off3_13361, undefined, nullptr, uint32_t(0));
(void)({ const bool t17260 = true; set(b_13362, NM(926), Value(t17260), SITE(11051)); t17260; });
(void)({ const Value t17261 = S37_13358; ({ const Value t17262[] = {TX(1130), Value((-14.0)), v_13359}; invoke(t17261, NM(900), SITE(11052), t17262, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17263 = S37_13358; ({ const Value t17264[] = {({ const Value t17265 = a2_13360; ({ const Value t17266[] = {TX(792), Value(2.0)}; invoke(t17265, NM(920), SITE(11053), t17266, uint32_t(2)); }); }), ({ const Value t17267 = n3_13363; ({ const Value t17268[] = {TX(941), Value(2.0)}; invoke(t17267, NM(920), SITE(11054), t17268, uint32_t(2)); }); })}; invoke(t17263, NM(270), SITE(11055), t17264, uint32_t(2)); }); })});
(void)({ const Value t17269 = S37_13358; ({ const Value t17270[] = {({ const Value t17271 = n3_13363; invoke(t17271, NM(922), SITE(11056), nullptr, uint32_t(0)); })}; invoke(t17269, NM(317), SITE(11057), t17270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17272 = v_13359; ({ const Value t17273[] = {a2_13360}; invoke(t17272, NM(929), SITE(11058), t17273, uint32_t(1)); }); })});
(void)({ const Value t17274 = v_13359; invoke(t17274, NM(930), SITE(11059), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17275 = S37_13358; ({ const Value t17276[] = {Value(1.4)}; invoke(t17275, NM(854), SITE(11060), t17276, uint32_t(1)); }); })});
(void)({ const Value t17277 = v_13359; invoke(t17277, NM(931), SITE(11061), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33678
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13540 = c[0]; 
Value c2_13541 = ({ const Value t18826 = S37_13540; ({ const Value t18827[] = {TX(1159), add(get(S37_13540, NM(7), SITE(12188)), Value(0.6)), add(get(S37_13540, NM(108), SITE(12189)), Value(0.06)), made(SHAPE(244), {TX(835), Value(2.0), listed({TX(837), TX(838), TX(839)})})}; invoke(t18826, NM(925), SITE(12190), t18827, uint32_t(4)); }); }); Value a2_13542 = ({ const Value t18828 = S37_13540; ({ const Value t18829[] = {TX(671), TX(12)}; invoke(t18828, NM(918), SITE(12191), t18829, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18830 = a2_13542; ({ const Value t18831[] = {Value((num(get(S37_13540, NM(7), SITE(12192))) - 0.8)), get(S37_13540, NM(108), SITE(12193))}; invoke(t18830, NM(916), SITE(12194), t18831, uint32_t(2)); }); })});
(void)({ const double t18832 = 1.0; set(a2_13542, NM(114), Value(t18832), SITE(12195)); t18832; });
(void)(co_await Each{({ const Value t18833 = a2_13542; ({ const Value t18834[] = {TX(180), Value(4.0)}; invoke(t18833, NM(920), SITE(12196), t18834, uint32_t(2)); }); })});
Value l_13543 = Value(array());
{ double i_13544 = 0.0;
for (; (i_13544 < 6.0); (i_13544 = (i_13544 + 1.0))) {
(void)({ const Value t18836 = l_13543; ({ const Value t18837[] = {({ const Value t18838 = S37_13540; ({ const Value t18839[] = {TX(1037), null, made(SHAPE(185), {({ Value t18840 = add(element(get(S37_13540, NM(322), SITE(12197)), 1.0), Value(1.0)); add(t18840, Value((i_13544 * 0.9))); }), Value(({ double t18841 = (num(get(S37_13540, NM(108), SITE(12198))) - 0.2); (t18841 + (i_13544 * 0.06)); })), ({ const Value t18842 = S37_13540; ({ const Value t18843[] = {Value(0.8), Value(1.15)}; invoke(t18842, NM(115), SITE(12199), t18843, uint32_t(2)); }); })})}; invoke(t18838, NM(919), SITE(12200), t18839, uint32_t(3)); }); })}; invoke(t18836, NM(2), SITE(12201), t18837, uint32_t(1)); }); });
} }
(void)({ const Value t18844 = S37_13540; ({ const Value t18845[] = {TX(580), Value((-6.0)), element(l_13543, 0.0)}; invoke(t18844, NM(900), SITE(12202), t18845, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18846 = S37_13540; ({ Arr* t18847 = array(1); spread(t18847, ({ const Value t18848 = l_13543; ({ const Value t18849[] = {Value(function(w1218, "", 2, {S37_13540}, 2))}; invoke(t18848, NM(16), SITE(12203), t18849, uint32_t(1)); }); })); const Value t18847r = invoke(t18846, NM(270), SITE(12204), t18847->a, uint32_t(t18847->n)); keep(t18847); t18847r; }); })});
(void)({ const Value t18850 = l_13543; ({ const Value t18851[] = {Value(function(w1219, "", 2, {S37_13540}, 2))}; invoke(t18850, NM(21), SITE(12205), t18851, uint32_t(1)); }); });
(void)({ const Value t18852 = S37_13540; ({ const Value t18853[] = {TX(986), Value((-10.0)), a2_13542}; invoke(t18852, NM(900), SITE(12206), t18853, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18854 = a2_13542; ({ const Value t18855[] = {TX(926), Value(1.5)}; invoke(t18854, NM(920), SITE(12207), t18855, uint32_t(2)); }); })});
(void)({ const Value t18856 = TX(626); set(a2_13542, NM(57), t18856, SITE(12208)); t18856; });
{ double i_13549 = 0.0;
for (; (i_13549 < 3.0); (i_13549 = (i_13549 + 1.0))) {
{
(void)(co_await Each{({ const Value t18858 = a2_13542; ({ const Value t18859[] = {Value(({ double t18860 = (num(get(S37_13540, NM(7), SITE(12209))) - 0.8); (t18860 + (i_13549 * 0.9)); })), get(S37_13540, NM(108), SITE(12210)), made(SHAPE(191), {Value(true)})}; invoke(t18858, NM(916), SITE(12211), t18859, uint32_t(3)); }); })});
(void)({ const Value t18861 = S37_13540; ({ const Value t18862[] = {TX(580), Value((-8.0)), element(l_13543, i_13549)}; invoke(t18861, NM(900), SITE(12212), t18862, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18863 = a2_13542; ({ const Value t18864[] = {TX(627), Value(1.6)}; invoke(t18863, NM(920), SITE(12213), t18864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18865 = S37_13540; ({ const Value t18866[] = {Value(1.0)}; invoke(t18865, NM(854), SITE(12214), t18866, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18867 = l_13543; ({ const Value t18868[] = {Value(function(w1220, "", 1, {}, 2))}; invoke(t18867, NM(21), SITE(12215), t18868, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18869 = S37_13540; ({ Arr* t18870 = array(1); spread(t18870, ({ const Value t18871 = l_13543; ({ const Value t18872[] = {Value(function(w1221, "", 2, {S37_13540}, 2))}; invoke(t18871, NM(16), SITE(12216), t18872, uint32_t(1)); }); })); const Value t18870r = invoke(t18869, NM(270), SITE(12217), t18870->a, uint32_t(t18870->n)); keep(t18870); t18870r; }); })});
(void)({ const Value t18873 = ({ 0.0; undefined; }); set(a2_13542, NM(57), t18873, SITE(12218)); t18873; });
(void)(co_await Each{({ const Value t18874 = a2_13542; ({ const Value t18875[] = {TX(762), Value(3.0)}; invoke(t18874, NM(920), SITE(12219), t18875, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18876 = a2_13542; ({ const Value t18877[] = {TX(731), Value(2.0)}; invoke(t18876, NM(920), SITE(12220), t18877, uint32_t(2)); }); })});
(void)({ const bool t18878 = true; set(c2_13541, NM(926), Value(t18878), SITE(12221)); t18878; });
(void)(co_await Each{({ const Value t18879 = a2_13542; ({ const Value t18880[] = {Value((-1.0))}; invoke(t18879, NM(922), SITE(12222), t18880, uint32_t(1)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34230
static Sleeper g1287(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13722 = c[0]; 
Value a2_13723 = ({ const Value t19914 = S37_13722; ({ const Value t19915[] = {TX(886), TX(12)}; invoke(t19914, NM(918), SITE(12854), t19915, uint32_t(2)); }); }); Value b_13724 = ({ const Value t19916 = S37_13722; ({ const Value t19917[] = {TX(672), TX(12)}; invoke(t19916, NM(918), SITE(12855), t19917, uint32_t(2)); }); });
(void)({ const Value t19918 = b_13724; const Value t19920 = get(t19918, NM(7), SITE(12856)); const double t19921 = (num(t19920) - 0.9); set(t19918, NM(7), Value(t19921), SITE(12857)); t19921; });
Value p_13725 = ({ const Value t19922 = S37_13722; ({ const Value t19923[] = {TX(1221), add(get(a2_13723, NM(7), SITE(12858)), Value(0.8)), Value((num(get(S37_13722, NM(108), SITE(12859))) - 0.03))}; invoke(t19922, NM(925), SITE(12860), t19923, uint32_t(3)); }); });
(void)({ const Value t19924 = S37_13722; ({ const Value t19925[] = {TX(1222), Value((-21.0)), p_13725}; invoke(t19924, NM(900), SITE(12861), t19925, uint32_t(3)); }); });
(void)({ const Value t19926 = S37_13722; ({ const Value t19927[] = {({ const Value t19928 = Value(function(w1288, "", 0, {a2_13723, p_13725}, 0)); call(t19928, undefined, nullptr, uint32_t(0)); })}; invoke(t19926, NM(317), SITE(12862), t19927, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19929 = S37_13722; ({ const Value t19930[] = {({ const Value t19931 = a2_13723; ({ const Value t19932[] = {get(S37_13722, NM(7), SITE(12863)), get(S37_13722, NM(108), SITE(12864)), made(SHAPE(181), {Value(0.9)})}; invoke(t19931, NM(916), SITE(12865), t19932, uint32_t(3)); }); }), ({ const Value t19933 = b_13724; ({ const Value t19934[] = {Value((num(get(S37_13722, NM(7), SITE(12866))) - 1.0)), get(S37_13722, NM(108), SITE(12867)), made(SHAPE(181), {Value(0.9)})}; invoke(t19933, NM(916), SITE(12868), t19934, uint32_t(3)); }); })}; invoke(t19929, NM(270), SITE(12869), t19930, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19935 = S37_13722; ({ const Value t19936[] = {({ const Value t19937 = a2_13723; ({ const Value t19938[] = {TX(180), Value(5.0)}; invoke(t19937, NM(920), SITE(12870), t19938, uint32_t(2)); }); }), ({ const Value t19939 = b_13724; ({ const Value t19940[] = {TX(1223), Value(5.0)}; invoke(t19939, NM(920), SITE(12871), t19940, uint32_t(2)); }); })}; invoke(t19935, NM(270), SITE(12872), t19936, uint32_t(2)); }); })});
(void)({ const Value t19941 = S37_13722; ({ const Value t19942[] = {TX(1222), Value((-24.0)), p_13725}; invoke(t19941, NM(900), SITE(12873), t19942, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19943 = b_13724; ({ const Value t19944[] = {TX(1223), Value(9.0)}; invoke(t19943, NM(920), SITE(12874), t19944, uint32_t(2)); }); })});
if (truthy(({ const Value t19945 = S37_13722; ({ const Value t19946[] = {Value(0.5)}; invoke(t19945, NM(221), SITE(12875), t19946, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19947 = b_13724; ({ const Value t19948[] = {TX(973), Value(5.0)}; invoke(t19947, NM(920), SITE(12876), t19948, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19949 = S37_13722; ({ const Value t19950[] = {({ const Value t19951 = a2_13723; ({ const Value t19952[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19951, NM(922), SITE(12877), t19952, uint32_t(2)); }); }), ({ const Value t19953 = b_13724; ({ const Value t19954[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19953, NM(922), SITE(12878), t19954, uint32_t(2)); }); })}; invoke(t19949, NM(270), SITE(12879), t19950, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34760
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13901 = c.fn->held_()[0]; const Value i_13902 = c.fn->held_()[1]; const Value l_13900 = c.fn->held_()[2]; const Value S37_13899 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21025 = a2_13901; ({ const Value t21026[] = {Value(({ double t21027 = (num(get(G.WC_1083, NM(859), SITE(13588))) - 1.1); (t21027 - (num(i_13902) * 0.8)); })), Value(24.2), G.slow2_1119}; invoke(t21025, NM(916), SITE(13589), t21026, uint32_t(3)); }); })});
(void)({ const double t21028 = 1.0; set(a2_13901, NM(114), Value(t21028), SITE(13590)); t21028; });
while (truthy(({ const Value t21031 = ({ const Value t21029 = l_13900; ({ const Value t21030[] = {Value(0.0), i_13902}; invoke(t21029, NM(211), SITE(13591), t21030, uint32_t(2)); }); }); ({ const Value t21032[] = {Value(function(w1341, "", 1, {}, 2))}; invoke(t21031, NM(55), SITE(13592), t21032, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21033 = a2_13901; ({ const Value t21034[] = {({ const Value t21035 = S37_13899; ({ const Value t21036[] = {TX(60), TX(941), TX(59), TX(682)}; invoke(t21035, NM(917), SITE(13593), t21036, uint32_t(4)); }); }), ({ const Value t21037 = S37_13899; ({ const Value t21038[] = {Value(2.0), Value(4.0)}; invoke(t21037, NM(115), SITE(13594), t21038, uint32_t(2)); }); })}; invoke(t21033, NM(920), SITE(13595), t21034, uint32_t(2)); }); })});
}
if (truthy(i_13902)) {
(void)(co_await Each{({ const Value t21039 = a2_13901; ({ const Value t21040[] = {Value((num(get(G.WC_1083, NM(859), SITE(13596))) - 1.1)), Value(24.2), G.slow2_1119}; invoke(t21039, NM(916), SITE(13597), t21040, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t21041[] = {S37_13899, a2_13901, ({ const Value t21042 = S37_13899; ({ const Value t21043[] = {Value(9.0), Value(16.0)}; invoke(t21042, NM(115), SITE(13598), t21043, uint32_t(2)); }); })}; call(G.toilet_6062, undefined, t21041, uint32_t(3)); })});
(void)({ const bool t21044 = true; set(a2_13901, NM(858), Value(t21044), SITE(13599)); t21044; });
(void)(co_await Each{({ const Value t21045 = a2_13901; ({ const Value t21046[] = {({ Value t21047 = add(get(G.WC_1083, NM(859), SITE(13600)), Value(1.4)); add(t21047, Value((num(i_13902) * 0.2))); }), Value(23.7), G.slow2_1119}; invoke(t21045, NM(916), SITE(13601), t21046, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21048 = a2_13901; ({ const Value t21049[] = {Value(1.0), G.slow2_1119}; invoke(t21048, NM(922), SITE(13602), t21049, uint32_t(2)); }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34829
Value w1351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13923 = c[0]; 
return ({ const Value t21239 = a2_13923; ({ const Value t21240[] = {Value(0.0), G.slow2_1119}; invoke(t21239, NM(922), SITE(13709), t21240, uint32_t(2)); }); });
}
// side7 36836
Value f1472(Value q2_14302) { Globals& G = *now_; 
return (less(q2_14302, Value((num(({ Value t23246 = get(G.H_1152, NM(95), SITE(15029)); add(t23246, get(G.H_1152, NM(96), SITE(15030))); })) / 2.0)), 0) ? get(G.H_1152, NM(95), SITE(15027)) : get(G.H_1152, NM(96), SITE(15028)));
}
// shadow 38046
Value f1485(Value K_14411, Value x_14412, Value y_14413, double w_14414) { Globals& G = *now_; 
if ((less(get(get(K_14411, NM(171), SITE(15174)), NM(262), SITE(15175)), Value(0.05), 1) && !truthy(get(K_14411, NM(870), SITE(15176))))) {
(void)({ Value t23442 = get(K_14411, NM(128), SITE(15177)); Value t23443 = ({ const Value t23441[] = {Value(1.1), Value((w_14414 * 0.09))}; call(G.max8_1161, undefined, t23441, uint32_t(2)); }); Value t23444 = Value(function(w1486, "", 1, {K_14411}, 2)); f71(t23442, x_14412, y_14413, w_14414, t23443, t23444, (0.28 * num(get(get(K_14411, NM(171), SITE(15178)), NM(262), SITE(15179))))); });
}
return undefined;
}
// function 39447
Value w1508(const Call& c) { (void)c;   const double W8_14574 = num(c.fn->held_()[0]); const Value c2_14488 = c.fn->held_()[1]; const Value q2_14494 = c.fn->held_()[2]; const Value o_14493 = c.fn->held_()[3]; const Value wag_14500 = c.fn->held_()[4]; const bool moving_14501 = truthy(c.fn->held_()[5]); const double ph_14505 = num(c.fn->held_()[6]);   
(void)({ const double t23908 = W8_14574; set(c2_14488, NM(162), Value(t23908), SITE(15626)); t23908; });
(void)({ const Value t23909 = c2_14488; ({ const Value t23910[] = {get(q2_14494, NM(182), SITE(15627))}; invoke(t23909, NM(163), SITE(15628), t23910, uint32_t(1)); }); });
if (truthy(get(q2_14494, NM(209), SITE(15629)))) {
{
(void)f1503(0.0, q2_14494, o_14493, wag_14500, moving_14501, ph_14505, c2_14488);
(void)({ const double t23911 = W8_14574; set(c2_14488, NM(162), Value(t23911), SITE(15630)); t23911; });
(void)({ const Value t23912 = c2_14488; invoke(t23912, NM(163), SITE(15631), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14494, NM(1003), SITE(15632)))) {
(void)({ const Value t23913 = c2_14488; ({ const Value t23914[] = {get(q2_14494, NM(1003), SITE(15633))}; invoke(t23913, NM(163), SITE(15634), t23914, uint32_t(1)); }); });
}
if (truthy(({ const Value t23915 = get(q2_14494, NM(1004), SITE(15635)); !truthy(t23915) ? t23915 : get(o_14493, NM(1005), SITE(15636)); }))) {
(void)({ const Value t23916 = c2_14488; ({ const Value t23917[] = {get(q2_14494, NM(1004), SITE(15637))}; invoke(t23916, NM(163), SITE(15638), t23917, uint32_t(1)); }); });
}
return undefined;
}
// function 44649
Value w1623(const Call& c) { (void)c;     Value t_15530 = c[0]; 
return ({ const Value t25853 = t_15530; invoke(t25853, NM(1054), SITE(16925), nullptr, uint32_t(0)); });
}
// polish 45204
Value f1664(double turn5_15758, double bright3_15759, Value ctx_15556) { Globals& G = *now_; 
Value g_15760 = ({ const Value t26658 = ctx_15556; ({ const Value t26659[] = {Value(turn5_15758), Value(0.0), Value(0.0)}; invoke(t26658, NM(1117), SITE(17669), t26659, uint32_t(3)); }); }); double a3_15761 = (0.18 + (0.42 * bright3_15759));
{ double n3_15762 = 0.0;
for (; (n3_15762 <= 12.0); (n3_15762 = (n3_15762 + 1.0))) {
{
double v_15763 = ({ double t26663 = (std::cos(((({ double t26661 = (n3_15762 / 12.0); (t26661 * G.TAU22_1284); }) * 2.0) - 2.2)) * 0.75); (t26663 + (0.25 * std::cos((({ double t26662 = (n3_15762 / 12.0); (t26662 * G.TAU22_1284); }) - 1.6)))); });
(void)({ const Value t26664 = g_15760; ({ const Value t26665[] = {Value((n3_15762 / 12.0)), ((v_15763 > 0.0) ? glue({TX(1530), ({ const Value t26666 = Value((v_15763 * a3_15761)); ({ const Value t26667[] = {Value(3.0)}; invoke(t26666, NM(174), SITE(17670), t26667, uint32_t(1)); }); }), TX(21)}) : glue({TX(1531), ({ const Value t26668 = Value(((-v_15763) * 0.55)); ({ const Value t26669[] = {Value(3.0)}; invoke(t26668, NM(174), SITE(17671), t26669, uint32_t(1)); }); }), TX(21)}))}; invoke(t26664, NM(43), SITE(17672), t26665, uint32_t(2)); }); });
}
} }
return g_15760;
}
// rimOf 45260
Value f1668(Value sp_15784, Value m3_15785, Value roll4_15583, Value dir_15565, Value base10_15584, Value ctx_15556, Value o_15561, Value tone3_15574, Value lv_15569, double fin2_15571, Value P14_15573) { Globals& G = *now_; 
double back5_15786 = (num(roll4_15583) * num(dir_15565));
(void)({ const Value t26734 = base10_15584; set(ctx_15556, NM(45), t26734, SITE(17703)); t26734; });
(void)({ const Value t26735 = ctx_15556; invoke(t26735, NM(159), SITE(17704), nullptr, uint32_t(0)); });
(void)({ const Value t26736 = ctx_15556; ({ const Value t26737[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26736, NM(175), SITE(17705), t26737, uint32_t(5)); }); });
(void)({ const Value t26738 = G.VOID_1289; set(ctx_15556, NM(25), t26738, SITE(17706)); t26738; });
(void)({ const Value t26739 = ctx_15556; invoke(t26739, NM(161), SITE(17707), nullptr, uint32_t(0)); });
if (({ Value t26740 = get(o_15561, NM(295), SITE(17708)); !equal(t26740, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26742 = ({ const Value t26741[] = {TX(1536)}; call(tone3_15574, undefined, t26741, uint32_t(1)); }); set(ctx_15556, NM(158), t26742, SITE(17709)); t26742; });
(void)({ const double t26743 = 0.12; set(ctx_15556, NM(162), Value(t26743), SITE(17710)); t26743; });
(void)({ const Value t26744 = ctx_15556; invoke(t26744, NM(159), SITE(17711), nullptr, uint32_t(0)); });
(void)({ const Value t26745 = ctx_15556; ({ const Value t26746[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU22_1284)}; invoke(t26745, NM(175), SITE(17712), t26746, uint32_t(5)); }); });
(void)({ const Value t26747 = ctx_15556; invoke(t26747, NM(163), SITE(17713), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_15784, NM(1066), SITE(17714)))) {
{
double C5_15788 = (({ Value t26748 = element(get(get(sp_15784, NM(1066), SITE(17715)), NM(1118), SITE(17716)), 0.0); (num(t26748) * G.TAU22_1284); }) / 360.0);
(void)({ const Value t26750 = ({ const Value t26749[] = {TX(1537)}; call(tone3_15574, undefined, t26749, uint32_t(1)); }); set(ctx_15556, NM(25), t26750, SITE(17717)); t26750; });
(void)({ const Value t26751 = ctx_15556; invoke(t26751, NM(159), SITE(17718), nullptr, uint32_t(0)); });
(void)({ const Value t26752 = ctx_15556; ({ const Value t26753[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1284)}; invoke(t26752, NM(175), SITE(17719), t26753, uint32_t(5)); }); });
(void)({ const Value t26754 = ctx_15556; invoke(t26754, NM(161), SITE(17720), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26755 = get(o_15561, NM(1032), SITE(17721)); !truthy(t26755) ? t26755 : get(ctx_15556, NM(1117), SITE(17722)); }))) {
{
(void)({ const Value t26756 = f1664((back5_15786 + 0.7), 0.12, ctx_15556); set(ctx_15556, NM(25), t26756, SITE(17723)); t26756; });
(void)({ const Value t26757 = ctx_15556; invoke(t26757, NM(161), SITE(17724), nullptr, uint32_t(0)); });
}
}
if (equal(lv_15569, Value(2.0))) {
{
(void)({ const Value t26759 = ({ const Value t26758[] = {TX(1538)}; call(tone3_15574, undefined, t26758, uint32_t(1)); }); set(ctx_15556, NM(25), t26759, SITE(17725)); t26759; });
(void)({ const Value t26760 = ctx_15556; invoke(t26760, NM(159), SITE(17726), nullptr, uint32_t(0)); });
{ double k2_15790 = 0.0;
for (; (k2_15790 < 72.0); (k2_15790 = (k2_15790 + 1.0))) {
{
Value R3_15791 = ({ Value t26762 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26762, Jmod(k2_15790, 4.0)); }); double t_15792 = (({ double t26763 = k2_15790; (t26763 * G.TAU22_1284); }) / 72.0);
(void)({ const Value t26764 = ctx_15556; ({ const Value t26765[] = {Value(((num(R3_15791) * std::cos(t_15792)) + 0.009)), Value((num(R3_15791) * std::sin(t_15792)))}; invoke(t26764, NM(166), SITE(17727), t26765, uint32_t(2)); }); });
(void)({ const Value t26766 = ctx_15556; ({ const Value t26767[] = {Value((num(R3_15791) * std::cos(t_15792))), Value((num(R3_15791) * std::sin(t_15792))), Value(0.009), Value(0.0), Value(G.TAU22_1284)}; invoke(t26766, NM(175), SITE(17728), t26767, uint32_t(5)); }); });
}
} }
(void)({ const double t26768 = (num(base10_15584) * fin2_15571); set(ctx_15556, NM(45), Value(t26768), SITE(17729)); t26768; });
(void)({ const Value t26769 = ctx_15556; invoke(t26769, NM(161), SITE(17730), nullptr, uint32_t(0)); });
(void)({ const Value t26770 = base10_15584; set(ctx_15556, NM(45), t26770, SITE(17731)); t26770; });
}
}
(void)({ const Value t26772 = ({ const Value t26771[] = {TX(1539)}; call(tone3_15574, undefined, t26771, uint32_t(1)); }); set(ctx_15556, NM(25), t26772, SITE(17732)); t26772; });
(void)({ const Value t26773 = ctx_15556; invoke(t26773, NM(159), SITE(17733), nullptr, uint32_t(0)); });
(void)({ const Value t26774 = ctx_15556; ({ const Value t26775[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1284)}; invoke(t26774, NM(175), SITE(17734), t26775, uint32_t(5)); }); });
(void)({ const Value t26776 = ctx_15556; invoke(t26776, NM(161), SITE(17735), nullptr, uint32_t(0)); });
(void)({ const Value t26777 = ctx_15556; invoke(t26777, NM(31), SITE(17736), nullptr, uint32_t(0)); });
(void)({ const Value t26778 = ctx_15556; ({ const Value t26779[] = {Value(((back5_15786 + (less(dir_15565, Value(0.0), 0) ? 0.0 : 0.0)) + C5_15788))}; invoke(t26778, NM(553), SITE(17737), t26779, uint32_t(1)); }); });
(void)({ const Value t26780 = TX(666); set(ctx_15556, NM(157), t26780, SITE(17738)); t26780; });

(void)({ const Value t26781 = TX(82); set(ctx_15556, NM(156), t26781, SITE(17739)); t26781; });
(void)f1669(0.5, 0.775, 0.74, TX(1447), MISSING, ctx_15556, tone3_15574, base10_15584);
(void)f1669(0.6, 0.755, 0.71, ({ const Value t26782[] = {get(P14_15573, NM(535), SITE(17740)), TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t26782, uint32_t(3)); }), MISSING, ctx_15556, tone3_15574, base10_15584);
(void)f1669(0.515, 0.755, 0.56, get(P14_15573, NM(535), SITE(17741)), MISSING, ctx_15556, tone3_15574, base10_15584);
(void)f1669(0.7, 0.755, 0.53, ({ const Value t26783[] = {get(P14_15573, NM(535), SITE(17742)), TX(265), Value(0.45)}; call(G.mix5_1316, undefined, t26783, uint32_t(3)); }), MISSING, ctx_15556, tone3_15574, base10_15584);
(void)f1669(0.515, 0.56, 0.53, ({ const Value t26784[] = {get(P14_15573, NM(535), SITE(17743)), TX(1492), Value(0.42)}; call(G.mix5_1316, undefined, t26784, uint32_t(3)); }), MISSING, ctx_15556, tone3_15574, base10_15584);
if (equal(lv_15569, Value(2.0))) {
{
for (Walk t26785(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26785.next();) { Value e_15798 = t26785.now();
{
(void)({ const Value t26786 = ctx_15556; invoke(t26786, NM(159), SITE(17744), nullptr, uint32_t(0)); });
(void)({ const Value t26787 = ctx_15556; ({ const Value t26788[] = {Value((0.6 * std::cos(num(e_15798)))), Value((0.6 * std::sin(num(e_15798)))), Value(0.062), Value(0.0), Value(G.TAU22_1284)}; invoke(t26787, NM(175), SITE(17745), t26788, uint32_t(5)); }); });
(void)({ const Value t26791 = ({ const Value t26789[] = {({ const Value t26790[] = {get(P14_15573, NM(535), SITE(17746)), TX(1492), Value(0.2)}; call(G.mix5_1316, undefined, t26790, uint32_t(3)); })}; call(tone3_15574, undefined, t26789, uint32_t(1)); }); set(ctx_15556, NM(25), t26791, SITE(17747)); t26791; });
(void)({ const double t26792 = ((num(base10_15584) * fin2_15571) * 0.8); set(ctx_15556, NM(45), Value(t26792), SITE(17748)); t26792; });
(void)({ const Value t26793 = ctx_15556; invoke(t26793, NM(161), SITE(17749), nullptr, uint32_t(0)); });
(void)({ const Value t26794 = ctx_15556; invoke(t26794, NM(159), SITE(17750), nullptr, uint32_t(0)); });
(void)({ const Value t26795 = ctx_15556; ({ const Value t26796[] = {Value((0.608 * std::cos(num(e_15798)))), Value((0.608 * std::sin(num(e_15798)))), Value(0.046), Value(0.0), Value(G.TAU22_1284)}; invoke(t26795, NM(175), SITE(17751), t26796, uint32_t(5)); }); });
(void)({ const Value t26799 = ({ const Value t26797[] = {({ const Value t26798[] = {get(P14_15573, NM(535), SITE(17752)), TX(265), Value(0.18)}; call(G.mix5_1316, undefined, t26798, uint32_t(3)); })}; call(tone3_15574, undefined, t26797, uint32_t(1)); }); set(ctx_15556, NM(25), t26799, SITE(17753)); t26799; });
(void)({ const Value t26800 = ctx_15556; invoke(t26800, NM(161), SITE(17754), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26802 = ({ const Value t26801[] = {TX(1447)}; call(tone3_15574, undefined, t26801, uint32_t(1)); }); set(ctx_15556, NM(25), t26802, SITE(17755)); t26802; });
for (Walk t26803(listed({Value((-0.63)), Value(0.63)})); t26803.next();) { Value e_15799 = t26803.now();
{
(void)({ const Value t26804 = ctx_15556; invoke(t26804, NM(159), SITE(17756), nullptr, uint32_t(0)); });
(void)({ const Value t26805 = ctx_15556; ({ const Value t26806[] = {Value((0.68 * std::cos(num(e_15799)))), Value((0.68 * std::sin(num(e_15799)))), Value(0.024), Value(0.0), Value(G.TAU22_1284)}; invoke(t26805, NM(175), SITE(17757), t26806, uint32_t(5)); }); });
(void)({ const Value t26807 = ctx_15556; invoke(t26807, NM(161), SITE(17758), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26808 = base10_15584; set(ctx_15556, NM(45), t26808, SITE(17759)); t26808; });
(void)({ const Value t26809 = ctx_15556; invoke(t26809, NM(38), SITE(17760), nullptr, uint32_t(0)); });
(void)({ const Value t26810 = TX(82); set(ctx_15556, NM(157), t26810, SITE(17761)); t26810; });
}
} else {
if (truthy(({ const Value t26811 = element(sp_15784, 3.0); truthy(t26811) ? t26811 : element(sp_15784, 4.0); }))) {
{
(void)({ const Value t26813 = ({ const Value t26812[] = {TX(1540)}; call(tone3_15574, undefined, t26812, uint32_t(1)); }); set(ctx_15556, NM(25), t26813, SITE(17762)); t26813; });
(void)({ const Value t26814 = ctx_15556; invoke(t26814, NM(159), SITE(17763), nullptr, uint32_t(0)); });
(void)({ const Value t26815 = ctx_15556; ({ const Value t26816[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1284)}; invoke(t26815, NM(175), SITE(17764), t26816, uint32_t(5)); }); });
(void)({ const Value t26817 = ctx_15556; invoke(t26817, NM(161), SITE(17765), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26818 = get(o_15561, NM(1032), SITE(17766)); !truthy(t26818) ? t26818 : get(ctx_15556, NM(1117), SITE(17767)); }))) {
{
(void)({ const Value t26819 = f1664((back5_15786 + 0.7), 0.8, ctx_15556); set(ctx_15556, NM(25), t26819, SITE(17768)); t26819; });
(void)({ const Value t26820 = ctx_15556; invoke(t26820, NM(161), SITE(17769), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26822 = ({ const Value t26821[] = {TX(1541)}; call(tone3_15574, undefined, t26821, uint32_t(1)); }); set(ctx_15556, NM(25), t26822, SITE(17770)); t26822; });
(void)({ const Value t26823 = ctx_15556; invoke(t26823, NM(159), SITE(17771), nullptr, uint32_t(0)); });
(void)({ const Value t26824 = ctx_15556; ({ const Value t26825[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1284)}; invoke(t26824, NM(175), SITE(17772), t26825, uint32_t(5)); }); });
(void)({ const Value t26826 = ctx_15556; invoke(t26826, NM(161), SITE(17773), nullptr, uint32_t(0)); });
(void)({ const Value t26827 = ctx_15556; invoke(t26827, NM(31), SITE(17774), nullptr, uint32_t(0)); });
(void)({ const Value t26828 = ctx_15556; ({ const Value t26829[] = {Value(back5_15786)}; invoke(t26828, NM(553), SITE(17775), t26829, uint32_t(1)); }); });
(void)({ const Value t26831 = ({ const Value t26830[] = {get(P14_15573, NM(535), SITE(17776))}; call(tone3_15574, undefined, t26830, uint32_t(1)); }); set(ctx_15556, NM(158), t26831, SITE(17777)); t26831; });
(void)({ const Value t26832 = TX(666); set(ctx_15556, NM(157), t26832, SITE(17778)); t26832; });
(void)({ const double t26833 = 0.24; set(ctx_15556, NM(162), Value(t26833), SITE(17779)); t26833; });
(void)({ const Value t26834 = ctx_15556; invoke(t26834, NM(159), SITE(17780), nullptr, uint32_t(0)); });
(void)({ const Value t26835 = ctx_15556; ({ const Value t26836[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26835, NM(175), SITE(17781), t26836, uint32_t(5)); }); });
(void)({ const Value t26837 = ctx_15556; invoke(t26837, NM(163), SITE(17782), nullptr, uint32_t(0)); });
(void)({ const Value t26838 = ctx_15556; invoke(t26838, NM(38), SITE(17783), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = TX(82); set(ctx_15556, NM(157), t26839, SITE(17784)); t26839; });
}
}
}
}
Value g_15787 = ({ const Value t26840 = ctx_15556; ({ const Value t26841[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26840, NM(42), SITE(17785), t26841, uint32_t(6)); }); });
(void)({ const Value t26842 = g_15787; ({ const Value t26843[] = {Value(0.0), ({ const Value t26844[] = {({ const Value t26845[] = {m3_15785, TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t26845, uint32_t(3)); })}; call(tone3_15574, undefined, t26844, uint32_t(1)); })}; invoke(t26842, NM(43), SITE(17786), t26843, uint32_t(2)); }); });
(void)({ const Value t26846 = g_15787; ({ const Value t26847[] = {Value(0.35), ({ const Value t26848[] = {m3_15785}; call(tone3_15574, undefined, t26848, uint32_t(1)); })}; invoke(t26846, NM(43), SITE(17787), t26847, uint32_t(2)); }); });
(void)({ const Value t26849 = g_15787; ({ const Value t26850[] = {Value(0.82), ({ const Value t26851[] = {({ const Value t26852[] = {m3_15785, TX(1492), Value(0.18)}; call(G.mix5_1316, undefined, t26852, uint32_t(3)); })}; call(tone3_15574, undefined, t26851, uint32_t(1)); })}; invoke(t26849, NM(43), SITE(17788), t26850, uint32_t(2)); }); });
(void)({ const Value t26853 = g_15787; ({ const Value t26854[] = {Value(0.93), ({ const Value t26855[] = {({ const Value t26856[] = {m3_15785, TX(265), Value(0.28)}; call(G.mix5_1316, undefined, t26856, uint32_t(3)); })}; call(tone3_15574, undefined, t26855, uint32_t(1)); })}; invoke(t26853, NM(43), SITE(17789), t26854, uint32_t(2)); }); });
(void)({ const Value t26857 = g_15787; ({ const Value t26858[] = {Value(1.0), ({ const Value t26859[] = {({ const Value t26860[] = {m3_15785, TX(1492), Value(0.4)}; call(G.mix5_1316, undefined, t26860, uint32_t(3)); })}; call(tone3_15574, undefined, t26859, uint32_t(1)); })}; invoke(t26857, NM(43), SITE(17790), t26858, uint32_t(2)); }); });
if (truthy(element(sp_15784, 4.0))) {
{
(void)({ const Value t26861 = g_15787; set(ctx_15556, NM(158), t26861, SITE(17791)); t26861; });
(void)({ const Value t26862 = TX(666); set(ctx_15556, NM(157), t26862, SITE(17792)); t26862; });
(void)({ const Value t26863 = element(sp_15784, 4.0); set(ctx_15556, NM(162), t26863, SITE(17793)); t26863; });
(void)({ const Value t26864 = ctx_15556; ({ const Value t26865[] = {element(sp_15784, 0.0)}; invoke(t26864, NM(163), SITE(17794), t26865, uint32_t(1)); }); });
(void)({ const double t26866 = 0.11; set(ctx_15556, NM(162), Value(t26866), SITE(17795)); t26866; });
(void)({ const Value t26867 = ctx_15556; invoke(t26867, NM(159), SITE(17796), nullptr, uint32_t(0)); });
(void)({ const Value t26868 = ctx_15556; ({ const Value t26869[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU22_1284)}; invoke(t26868, NM(175), SITE(17797), t26869, uint32_t(5)); }); });
(void)({ const Value t26870 = ctx_15556; invoke(t26870, NM(163), SITE(17798), nullptr, uint32_t(0)); });
(void)({ const Value t26871 = TX(82); set(ctx_15556, NM(157), t26871, SITE(17799)); t26871; });
(void)({ const Value t26874 = ({ const Value t26872[] = {({ const Value t26873[] = {m3_15785, TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t26873, uint32_t(3)); })}; call(tone3_15574, undefined, t26872, uint32_t(1)); }); set(ctx_15556, NM(25), t26874, SITE(17800)); t26874; });
(void)({ const Value t26875 = ctx_15556; invoke(t26875, NM(159), SITE(17801), nullptr, uint32_t(0)); });
(void)({ const Value t26876 = ctx_15556; ({ const Value t26877[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU22_1284)}; invoke(t26876, NM(175), SITE(17802), t26877, uint32_t(5)); }); });
(void)({ const Value t26878 = ctx_15556; invoke(t26878, NM(161), SITE(17803), nullptr, uint32_t(0)); });
(void)({ const Value t26881 = ({ const Value t26879[] = {({ const Value t26880[] = {m3_15785, TX(1492), Value(0.7)}; call(G.mix5_1316, undefined, t26880, uint32_t(3)); })}; call(tone3_15574, undefined, t26879, uint32_t(1)); }); set(ctx_15556, NM(25), t26881, SITE(17804)); t26881; });
(void)({ const Value t26882 = ctx_15556; invoke(t26882, NM(159), SITE(17805), nullptr, uint32_t(0)); });
(void)({ const Value t26883 = ctx_15556; ({ const Value t26884[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU22_1284)}; invoke(t26883, NM(175), SITE(17806), t26884, uint32_t(5)); }); });
(void)({ const Value t26885 = ctx_15556; invoke(t26885, NM(161), SITE(17807), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26886 = g_15787; set(ctx_15556, NM(25), t26886, SITE(17808)); t26886; });
if (truthy(element(sp_15784, 3.0))) {
{
(void)({ const Value t26887 = ctx_15556; ({ const Value t26888[] = {element(sp_15784, 3.0), TX(207)}; invoke(t26887, NM(161), SITE(17809), t26888, uint32_t(2)); }); });
if (truthy(({ const Value t26889 = get(o_15561, NM(1032), SITE(17810)); !truthy(t26889) ? t26889 : get(ctx_15556, NM(1117), SITE(17811)); }))) {
{
(void)({ const Value t26890 = ctx_15556; invoke(t26890, NM(31), SITE(17812), nullptr, uint32_t(0)); });
(void)({ const Value t26891 = ctx_15556; invoke(t26891, NM(159), SITE(17813), nullptr, uint32_t(0)); });
(void)({ const Value t26892 = ctx_15556; ({ const Value t26893[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26892, NM(175), SITE(17814), t26893, uint32_t(5)); }); });
double hub2_15800 = (truthy(get(sp_15784, NM(1066), SITE(17815))) ? 0.1 : 0.3);
(void)({ const Value t26894 = ctx_15556; ({ const Value t26895[] = {Value(hub2_15800), Value(0.0)}; invoke(t26894, NM(166), SITE(17816), t26895, uint32_t(2)); }); });
(void)({ const Value t26896 = ctx_15556; ({ const Value t26897[] = {Value(0.0), Value(0.0), Value(hub2_15800), Value(0.0), Value(G.TAU22_1284)}; invoke(t26896, NM(175), SITE(17817), t26897, uint32_t(5)); }); });
(void)({ const Value t26898 = ctx_15556; ({ const Value t26899[] = {TX(207)}; invoke(t26898, NM(290), SITE(17818), t26899, uint32_t(1)); }); });
(void)({ const Value t26902 = f1664(back5_15786, ({ Value t26901 = ({ const Value t26900[] = {m3_15785}; call(G.lumOf_1328, undefined, t26900, uint32_t(1)); }); (num(t26901) * (truthy(get(sp_15784, NM(1066), SITE(17819))) ? 0.6 : 1.0)); }), ctx_15556); set(ctx_15556, NM(25), t26902, SITE(17820)); t26902; });
(void)({ const Value t26903 = ctx_15556; ({ const Value t26904[] = {element(sp_15784, 3.0), TX(207)}; invoke(t26903, NM(161), SITE(17821), t26904, uint32_t(2)); }); });
(void)({ const Value t26905 = ctx_15556; invoke(t26905, NM(38), SITE(17822), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_15784, NM(1066), SITE(17823)))) {
{
Value S37_15801 = get(sp_15784, NM(1066), SITE(17824)); Value up6_15803 = listed({Value(std::sin(back5_15786)), Value(std::cos(back5_15786))});
if (equal(lv_15569, Value(2.0))) {
{
(void)({ const Value t26906 = ctx_15556; invoke(t26906, NM(31), SITE(17825), nullptr, uint32_t(0)); });
(void)({ const Value t26907 = ctx_15556; ({ const Value t26908[] = {element(sp_15784, 3.0), TX(207)}; invoke(t26907, NM(290), SITE(17826), t26908, uint32_t(2)); }); });
(void)({ const Value t26911 = ({ const Value t26909[] = {({ const Value t26910[] = {m3_15785, TX(1492), Value(0.62)}; call(G.mix5_1316, undefined, t26910, uint32_t(3)); })}; call(tone3_15574, undefined, t26909, uint32_t(1)); }); set(ctx_15556, NM(158), t26911, SITE(17827)); t26911; });
for (Walk t26912(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26912.next();) { const Value t26913 = listOf(t26912.now()); Value w_15816 = element(t26913, 0.0); Value v_15817 = element(t26913, 1.0);
{
(void)({ const Value t26914 = w_15816; set(ctx_15556, NM(162), t26914, SITE(17828)); t26914; });
(void)({ const double t26915 = ((num(base10_15584) * fin2_15571) * num(v_15817)); set(ctx_15556, NM(45), Value(t26915), SITE(17829)); t26915; });
(void)({ const Value t26916 = ctx_15556; ({ const Value t26917[] = {element(sp_15784, 0.0)}; invoke(t26916, NM(163), SITE(17830), t26917, uint32_t(1)); }); });
}
}
(void)({ const double t26918 = (num(base10_15584) * fin2_15571); set(ctx_15556, NM(45), Value(t26918), SITE(17831)); t26918; });
for (Walk t26919(listed({listed({Value(0.91), Value(0.04), TX(1542), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(211), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(265), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(211), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(265), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1542), Value(0.6)})})); t26919.next();) { const Value t26920 = listOf(t26919.now()); Value R4_15818 = element(t26920, 0.0); Value w_15819 = element(t26920, 1.0); Value h4_15820 = element(t26920, 2.0); Value v_15821 = element(t26920, 3.0);
{
(void)({ const Value t26921 = ctx_15556; invoke(t26921, NM(159), SITE(17832), nullptr, uint32_t(0)); });
{ double k2_15822 = 0.0;
for (; (k2_15822 < 5.0); (k2_15822 = (k2_15822 + 1.0))) {
{
double t_15823 = ({ double t26924 = ((G.TAU22_1284 / 4.0) - (back5_15786 * 0.0)); (t26924 + (({ double t26923 = k2_15822; (t26923 * G.TAU22_1284); }) / 5.0)); }); double e_15824 = 0.0;
(void)({ const Value t26925 = ctx_15556; ({ const Value t26926[] = {Value((num(R4_15818) * std::cos((t_15823 + e_15824)))), Value((num(R4_15818) * std::sin((t_15823 + e_15824))))}; invoke(t26925, NM(166), SITE(17833), t26926, uint32_t(2)); }); });
(void)({ const Value t26927 = ctx_15556; ({ const Value t26928[] = {Value(0.0), Value(0.0), R4_15818, Value((t_15823 + e_15824)), Value(((t_15823 + (G.TAU22_1284 / 5.0)) - e_15824))}; invoke(t26927, NM(175), SITE(17834), t26928, uint32_t(5)); }); });
}
} }
(void)({ const Value t26930 = ({ const Value t26929[] = {h4_15820}; call(tone3_15574, undefined, t26929, uint32_t(1)); }); set(ctx_15556, NM(158), t26930, SITE(17835)); t26930; });
(void)({ const Value t26931 = w_15819; set(ctx_15556, NM(162), t26931, SITE(17836)); t26931; });
(void)({ const Value t26932 = TX(666); set(ctx_15556, NM(157), t26932, SITE(17837)); t26932; });
(void)({ const double t26933 = ((num(base10_15584) * fin2_15571) * num(v_15821)); set(ctx_15556, NM(45), Value(t26933), SITE(17838)); t26933; });
(void)({ const Value t26934 = ctx_15556; invoke(t26934, NM(163), SITE(17839), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26935 = TX(82); set(ctx_15556, NM(157), t26935, SITE(17840)); t26935; });
(void)({ const Value t26936 = ctx_15556; invoke(t26936, NM(38), SITE(17841), nullptr, uint32_t(0)); });
(void)({ const double t26937 = (num(base10_15584) * fin2_15571); set(ctx_15556, NM(45), Value(t26937), SITE(17842)); t26937; });
(void)({ const Value t26938 = g_15787; set(ctx_15556, NM(25), t26938, SITE(17843)); t26938; });
(void)({ const Value t26939 = ctx_15556; ({ const Value t26940[] = {get(S37_15801, NM(557), SITE(17844))}; invoke(t26939, NM(161), SITE(17845), t26940, uint32_t(1)); }); });
if (truthy(get(ctx_15556, NM(1117), SITE(17846)))) {
{
(void)({ const Value t26942 = f1664(back5_15786, (num(({ const Value t26941[] = {m3_15785}; call(G.lumOf_1328, undefined, t26941, uint32_t(1)); })) * 0.6), ctx_15556); set(ctx_15556, NM(25), t26942, SITE(17847)); t26942; });
(void)({ const Value t26943 = ctx_15556; ({ const Value t26944[] = {get(S37_15801, NM(557), SITE(17848))}; invoke(t26943, NM(161), SITE(17849), t26944, uint32_t(1)); }); });
}
}
(void)({ const double t26945 = 0.012; set(ctx_15556, NM(162), Value(t26945), SITE(17850)); t26945; });
(void)({ const Value t26948 = ({ const Value t26946[] = {({ const Value t26947[] = {m3_15785, TX(1492), Value(0.6)}; call(G.mix5_1316, undefined, t26947, uint32_t(3)); })}; call(tone3_15574, undefined, t26946, uint32_t(1)); }); set(ctx_15556, NM(158), t26948, SITE(17851)); t26948; });
(void)({ const double t26949 = ((num(base10_15584) * fin2_15571) * 0.6); set(ctx_15556, NM(45), Value(t26949), SITE(17852)); t26949; });
(void)({ const Value t26950 = ctx_15556; ({ const Value t26951[] = {get(S37_15801, NM(1065), SITE(17853))}; invoke(t26950, NM(163), SITE(17854), t26951, uint32_t(1)); }); });
for (Walk t26952(listed({listed({Value(0.042), TX(265), Value(0.2)}), listed({Value(0.013), TX(265), Value(0.55)})})); t26952.next();) { const Value t26953 = listOf(t26952.now()); Value w_15825 = element(t26953, 0.0); Value h4_15826 = element(t26953, 1.0); Value v_15827 = element(t26953, 2.0);
{
(void)({ const Value t26954 = w_15825; set(ctx_15556, NM(162), t26954, SITE(17855)); t26954; });
(void)({ const Value t26956 = ({ const Value t26955[] = {h4_15826}; call(tone3_15574, undefined, t26955, uint32_t(1)); }); set(ctx_15556, NM(158), t26956, SITE(17856)); t26956; });
(void)({ const double t26957 = ((num(base10_15584) * fin2_15571) * num(v_15827)); set(ctx_15556, NM(45), Value(t26957), SITE(17857)); t26957; });
(void)({ const Value t26958 = ctx_15556; ({ const Value t26959[] = {get(S37_15801, NM(1064), SITE(17858))}; invoke(t26958, NM(163), SITE(17859), t26959, uint32_t(1)); }); });
}
}
(void)({ const Value t26961 = ({ const Value t26960[] = {TX(211)}; call(tone3_15574, undefined, t26960, uint32_t(1)); }); set(ctx_15556, NM(158), t26961, SITE(17860)); t26961; });
(void)({ const double t26962 = 0.036; set(ctx_15556, NM(162), Value(t26962), SITE(17861)); t26962; });
(void)({ const double t26963 = ((num(base10_15584) * fin2_15571) * 0.3); set(ctx_15556, NM(45), Value(t26963), SITE(17862)); t26963; });
(void)({ const Value t26964 = ctx_15556; invoke(t26964, NM(159), SITE(17863), nullptr, uint32_t(0)); });
{ double k2_15828 = 0.0;
for (; (k2_15828 < 5.0); (k2_15828 = (k2_15828 + 1.0))) {
{
double t_15829 = ({ double t26967 = (G.TAU22_1284 / 4.0); (t26967 + (({ double t26966 = k2_15828; (t26966 * G.TAU22_1284); }) / 5.0)); });
(void)({ const Value t26968 = ctx_15556; ({ const Value t26969[] = {Value((0.36 * std::cos(t_15829))), Value((0.36 * std::sin(t_15829)))}; invoke(t26968, NM(166), SITE(17864), t26969, uint32_t(2)); }); });
(void)({ const Value t26970 = ctx_15556; ({ const Value t26971[] = {Value((0.21 * std::cos(t_15829))), Value((0.21 * std::sin(t_15829)))}; invoke(t26970, NM(165), SITE(17865), t26971, uint32_t(2)); }); });
}
} }
(void)({ const Value t26972 = ctx_15556; invoke(t26972, NM(163), SITE(17866), nullptr, uint32_t(0)); });
}
}
const Value t26973 = listOf(get(S37_15801, NM(1119), SITE(17867))); Value N8_15804 = element(t26973, 0.0); Value R3_15805 = element(t26973, 1.0); Value size3_15806 = element(t26973, 2.0); Value from3_15807 = element(t26973, 3.0);
(void)({ const double t26974 = (num(base10_15584) * (equal(lv_15569, Value(2.0)) ? fin2_15571 : 0.6)); set(ctx_15556, NM(45), Value(t26974), SITE(17868)); t26974; });
{ double k2_15830 = 0.0;
for (; less(Value(k2_15830), N8_15804, 0); (k2_15830 = (k2_15830 + 1.0))) {
{
double t_15831 = (({ Value t26976 = add(from3_15807, Value(((k2_15830 * 360.0) / num(N8_15804)))); (num(t26976) * G.TAU22_1284); }) / 360.0); double x2_15832 = ((num(R3_15805) / 100.0) * std::cos(t_15831)); double y2_15833 = ((num(R3_15805) / 100.0) * std::sin(t_15831)); double z_15834 = (num(size3_15806) / 100.0);
(void)({ const Value t26977 = ctx_15556; invoke(t26977, NM(159), SITE(17869), nullptr, uint32_t(0)); });
(void)({ const Value t26978 = ctx_15556; ({ const Value t26979[] = {Value(x2_15832), Value(y2_15833), Value((z_15834 * 1.25)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26978, NM(175), SITE(17870), t26979, uint32_t(5)); }); });
(void)({ const Value t26981 = ({ const Value t26980[] = {TX(1543)}; call(tone3_15574, undefined, t26980, uint32_t(1)); }); set(ctx_15556, NM(25), t26981, SITE(17871)); t26981; });
(void)({ const Value t26982 = ctx_15556; invoke(t26982, NM(161), SITE(17872), nullptr, uint32_t(0)); });
(void)({ const Value t26983 = ctx_15556; invoke(t26983, NM(159), SITE(17873), nullptr, uint32_t(0)); });
(void)({ const Value t26984 = ctx_15556; ({ const Value t26985[] = {Value(x2_15832), Value(y2_15833), Value((z_15834 * 0.86)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26984, NM(175), SITE(17874), t26985, uint32_t(5)); }); });
(void)({ const Value t26988 = ({ double t26986 = (x2_15832 + ((num(element(up6_15803, 0.0)) * z_15834) * 0.3)); double t26987 = (y2_15833 + ((num(element(up6_15803, 1.0)) * z_15834) * 0.3)); f1670(t26986, t26987, z_15834, listed({listed({Value(0.0), TX(1544)}), listed({Value(0.55), TX(1545)}), listed({Value(1.0), TX(1546)})}), ctx_15556, tone3_15574); }); set(ctx_15556, NM(25), t26988, SITE(17875)); t26988; });
(void)({ const Value t26989 = ctx_15556; invoke(t26989, NM(161), SITE(17876), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26990 = base10_15584; set(ctx_15556, NM(45), t26990, SITE(17877)); t26990; });
double c2_15808 = (num(element(get(S37_15801, NM(593), SITE(17878)), 0.0)) / 100.0);
(void)({ const Value t26991 = ctx_15556; invoke(t26991, NM(159), SITE(17879), nullptr, uint32_t(0)); });
(void)({ const Value t26992 = ctx_15556; ({ const Value t26993[] = {Value(0.0), Value(0.0), Value((c2_15808 * 1.12)), Value(0.0), Value(G.TAU22_1284)}; invoke(t26992, NM(175), SITE(17880), t26993, uint32_t(5)); }); });
(void)({ const Value t26996 = ({ const Value t26994[] = {({ const Value t26995[] = {m3_15785, TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26995, uint32_t(3)); })}; call(tone3_15574, undefined, t26994, uint32_t(1)); }); set(ctx_15556, NM(25), t26996, SITE(17881)); t26996; });
(void)({ const Value t26997 = ctx_15556; invoke(t26997, NM(161), SITE(17882), nullptr, uint32_t(0)); });
(void)({ const Value t26998 = ctx_15556; invoke(t26998, NM(159), SITE(17883), nullptr, uint32_t(0)); });
(void)({ const Value t26999 = ctx_15556; ({ const Value t27000[] = {Value(0.0), Value(0.0), Value(c2_15808), Value(0.0), Value(G.TAU22_1284)}; invoke(t26999, NM(175), SITE(17884), t27000, uint32_t(5)); }); });
(void)({ const Value t27005 = ({ double t27003 = ((num(element(up6_15803, 0.0)) * c2_15808) * 0.4); double t27004 = ((num(element(up6_15803, 1.0)) * c2_15808) * 0.4); f1670(t27003, t27004, (c2_15808 * 1.5), listed({listed({Value(0.0), ({ const Value t27001[] = {element(get(S37_15801, NM(593), SITE(17885)), 1.0), TX(265), Value(0.25)}; call(G.mix5_1316, undefined, t27001, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_15801, NM(593), SITE(17886)), 1.0)}), listed({Value(1.0), ({ const Value t27002[] = {element(get(S37_15801, NM(593), SITE(17887)), 1.0), TX(1492), Value(0.3)}; call(G.mix5_1316, undefined, t27002, uint32_t(3)); })})}), ctx_15556, tone3_15574); }); set(ctx_15556, NM(25), t27005, SITE(17888)); t27005; });
(void)({ const Value t27006 = ctx_15556; invoke(t27006, NM(161), SITE(17889), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t27007 = ctx_15556; invoke(t27007, NM(159), SITE(17890), nullptr, uint32_t(0)); });
(void)({ const Value t27008 = ctx_15556; ({ const Value t27009[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27008, NM(175), SITE(17891), t27009, uint32_t(5)); }); });
(void)({ const Value t27010 = ctx_15556; invoke(t27010, NM(161), SITE(17892), nullptr, uint32_t(0)); });
if (less(element(sp_15784, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t27011 = G.VOID_1289; set(ctx_15556, NM(25), t27011, SITE(17893)); t27011; });
(void)({ const Value t27012 = ctx_15556; ({ const Value t27013[] = {element(sp_15784, 0.0)}; invoke(t27012, NM(161), SITE(17894), t27013, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// still12 48244
double f1728(Value X_16654, Value z_16655, Value kind3_16656, Value calm2_16638, Value stay_16628) { Globals& G = *now_; 
double k_16657 = 1.0;
for (Walk t28751(calm2_16638); t28751.next();) { const Value t28752 = listOf(t28751.now()); Value x_16658 = element(t28752, 0.0); Value half5_16659 = element(t28752, 1.0); Value Z6_16660 = element(t28752, 2.0); Value on13_16661 = element(t28752, 3.0);
(void)(k_16657 = ({ double t28757 = k_16657; (t28757 * (1.0 - ({ double t28756 = ({ double t28754 = (num(on13_16661) * ((equal(kind3_16656, TX(1603)) && !truthy(({ const Value t28753 = stay_16628; !truthy(t28753) ? t28753 : Value(less(z_16655, Value((num(Z6_16660) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28754 * std::exp((-Jpow(((num(X_16654) - num(x_16658)) / num(half5_16659)), 4.0)))); }); (t28756 * num((truthy(stay_16628) ? Value(1.0) : ({ const Value t28755[] = {z_16655, Value((num(Z6_16660) * 0.22)), Value((num(Z6_16660) * 0.42))}; call(G.ease_223, undefined, t28755, uint32_t(3)); })))); }))); }));
}
return k_16657;
}
// h4 48402
Value f1741(double q3_16852, Value H6_16819, Box* i_16841, Value z_16818) { Globals& G = *now_; 
return ({ const Value t28980[] = {get(H6_16819, NM(106), SITE(18939)), Value((3400.0 + q3_16852)), i_16841->v, z_16818}; call(G.hash_224, undefined, t28980, uint32_t(4)); });
}
// thick 52358
double f1803(Value X_17202, Value sd_17146, Box* e_17200) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29940 = (0.08 + (0.24 * num(({ const Value t29936[] = {sd_17146, Value((1094.0 + double(i32(num(e_17200->v)) & i32(3.0)))), Value(({ double t29937 = (num(X_17202) / 5.5); (t29937 + (num(e_17200->v) * 2.0)); }))}; call(G.noise_225, undefined, t29936, uint32_t(3)); })))); (t29940 + (0.05 * num(({ const Value t29938[] = {sd_17146, Value(1098.0), ({ double t29939 = (num(X_17202) / 0.9); add(Value(t29939), e_17200->v); })}; call(G.noise_225, undefined, t29938, uint32_t(3)); })))); }));
}
// function 52659
Value w1830(const Call& c) { (void)c;   const Value c2_17356 = c.fn->held_()[0];  Value p_17469 = c[0]; Value x_17470 = c[1]; Value y_17471 = c[2]; Value k_17472 = c[3]; 
if (equal(get(p_17469, NM(135), SITE(19584)), TX(89))) {
(void)f1829(p_17469, x_17470, y_17471, k_17472, 0.0, c2_17356);
}
return undefined;
}
// grass3 53265
bool f1913(Value q2_17878) { 
return (less(get(q2_17878, NM(505), SITE(20047)), Value(0.55), 1) && less(get(q2_17878, NM(1306), SITE(20048)), Value(3.4), 1));
}
Value w1913(const Call& c) { (void)c;  return Value(f1913(c[0])); }
// w 53954
Value f1958(double x_18329, double n3_18330) { 
double i_18331 = Jmin((n3_18330 - 2.0), std::floor(x_18329)); double t_18332 = (x_18329 - i_18331); double u_18333 = (1.0 - t_18332);
return listed({Value(i_18331), Value(((((-0.5) * t_18332) * u_18333) * u_18333)), Value((1.0 + ((t_18332 * t_18332) * ((1.5 * t_18332) - 2.5)))), Value((1.0 + ((u_18333 * u_18333) * ((1.5 * u_18333) - 2.5)))), Value(((((-0.5) * u_18333) * t_18332) * t_18332))});
}
// forest 55988
Value w2007(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18568 = c.fn->held_()[0]; Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_18724 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_18725 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_18667 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_18654 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_18569 = c.fn->held_()[17]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_19108 = c[0]; Value z_19109 = c[1]; Value i0_19110 = c[2]; Value N8_19111 = c[3]; Value x02_19112 = c[4]; const Value t34064 = listOf(c[5]); Value lo_19113 = element(t34064, 0.0); Value hi_19114 = element(t34064, 1.0); Value col_19115 = element(t34064, 2.0); 
bool any2_19116 = false;
Value T5_19117 = Value(array()); Value U2_19118 = Value(array());
{ double i_19119 = 0.0;
for (; less(Value(i_19119), N8_19111, 0); (i_19119 = (i_19119 + 1.0))) {
{
Value j_19120 = add(i0_19110, Value(i_19119)); Value q2_19121 = ({ const Value t34066[] = {get(world_18568, NM(106), SITE(21999)), add(Value(760.0), n3_19108), Value((num(j_19120) / 9.0))}; call(G.noise_225, undefined, t34066, uint32_t(3)); }); Value g_19122 = ({ const Value t34067[] = {get(world_18568, NM(106), SITE(22000)), add(Value(770.0), n3_19108), Value((num(j_19120) / 23.0))}; call(G.noise_225, undefined, t34067, uint32_t(3)); }); double top2_19123 = f2217(({ Value t34069 = add(hi_19114, Value((110.0 * num(q2_19121)))); add(t34069, Value((34.0 * (num(({ const Value t34068[] = {get(world_18568, NM(106), SITE(22001)), Value(772.0), j_19120, n3_19108}; call(G.hash_224, undefined, t34068, uint32_t(4)); })) - 0.5)))); }), z_19109, yh_18599, H0_18596, f3_18587, dz_18579);
(void)({ double t34072 = i_19119; ({ const double t34071 = ({ Value t34070 = element(Y_18724->v, i_19119); Jmax(num(t34070), Jmin(top2_19123, num(element(B12_18725->v, i_19119)))); }); put(T5_19117, Value(t34072), Value(t34071)); t34071; }); });
(void)({ double t34085 = i_19119; ({ const double t34084 = ({ Value t34083 = element(T5_19117, i_19119); Jmax(num(t34083), num(({ Value t34082 = element(T5_19117, i_19119); add(t34082, Value(({ double t34081 = ({ double t34079 = ({ double t34078 = f2217(Value(({ Value t34077 = ({ Value t34075 = add(lo_19113, Value((46.0 * num(({ const Value t34073[] = {get(world_18568, NM(106), SITE(22002)), add(Value(774.0), n3_19108), Value((num(j_19120) / 5.3))}; call(G.noise_225, undefined, t34073, uint32_t(3)); }))))); add(t34075, Value((22.0 * (num(({ const Value t34074[] = {get(world_18568, NM(106), SITE(22003)), Value(775.0), j_19120, n3_19108}; call(G.hash_224, undefined, t34074, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t34077), num(({ Value t34076 = add(f2008((((num(j_19120) * G.STEP7_1694) * num(z_19109)) / num(f3_18587->v)), world_18568), Value(14.0)); add(t34076, Value((60.0 * num(g_19122)))); }))); })), z_19109, yh_18599, H0_18596, f3_18587, dz_18579); Jmin(t34078, num(element(B12_18725->v, i_19119))); }); (t34079 - num(element(T5_19117, i_19119))); }); (t34081 * (1.0 - num(({ const Value t34080[] = {g_19122, Value(0.1), Value(0.55)}; call(G.ease_223, undefined, t34080, uint32_t(3)); })))); }))); }))); }); put(U2_19118, Value(t34085), Value(t34084)); t34084; }); });
if (({ Value t34086 = element(U2_19118, i_19119); less(t34086, add(element(T5_19117, i_19119), Value(1.0)), 1); })) {
(void)(any2_19116 = true);
}
}
} }
if (!any2_19116) {
return undefined;
}
(void)({ const Value t34087 = c2_18566->v; invoke(t34087, NM(159), SITE(22004), nullptr, uint32_t(0)); });
{ double i_19124 = 0.0;
for (; less(Value(i_19124), N8_19111, 0); (i_19124 = (i_19124 + 1.0))) {
{
Value x_19125 = add(x02_19112, Value(({ double t34089 = i_19124; (t34089 * num(SP_18667->v)); }))); bool on13_19126 = ({ Value t34090 = element(U2_19118, i_19124); less(t34090, add(element(T5_19117, i_19124), Value(1.5)), 1); }); Value j_19127 = add(i0_19110, Value(i_19124));
if (!truthy(i_19124)) {
{
(void)({ const Value t34091 = c2_18566->v; ({ const Value t34092[] = {x_19125, element(T5_19117, i_19124)}; invoke(t34091, NM(166), SITE(22005), t34092, uint32_t(2)); }); });
continue;
}
}
if ((on13_19126 && ({ Value t34093 = element(U2_19118, (i_19124 - 1.0)); less(t34093, add(element(T5_19117, (i_19124 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t34094 = c2_18566->v; ({ const Value t34095[] = {Value((num(x_19125) - ({ Value t34097 = SP_18667->v; (num(t34097) * (0.3 + (0.4 * num(({ const Value t34096[] = {get(world_18568, NM(106), SITE(22006)), Value(777.0), j_19127, n3_19108}; call(G.hash_224, undefined, t34096, uint32_t(4)); }))))); }))), Value(({ double t34100 = ((num(({ Value t34098 = element(T5_19117, i_19124); add(t34098, element(T5_19117, (i_19124 - 1.0))); })) / 2.0) - 0.7); (t34100 - (2.1 * num(({ const Value t34099[] = {get(world_18568, NM(106), SITE(22007)), Value(776.0), j_19127, n3_19108}; call(G.hash_224, undefined, t34099, uint32_t(4)); })))); }))}; invoke(t34094, NM(165), SITE(22008), t34095, uint32_t(2)); }); });
}
(void)({ const Value t34101 = c2_18566->v; ({ const Value t34102[] = {x_19125, Value(({ Value t34104 = element(T5_19117, i_19124); (num(t34104) - (on13_19126 ? (0.7 * num(({ const Value t34103[] = {get(world_18568, NM(106), SITE(22009)), Value(778.0), j_19127, n3_19108}; call(G.hash_224, undefined, t34103, uint32_t(4)); }))) : 0.0)); }))}; invoke(t34101, NM(165), SITE(22010), t34102, uint32_t(2)); }); });
}
} }
{ double i_19128 = (num(N8_19111) - 1.0);
for (; (i_19128 >= 0.0); (i_19128 = (i_19128 - 1.0))) {
(void)({ const Value t34106 = c2_18566->v; ({ const Value t34107[] = {add(x02_19112, Value(({ double t34108 = i_19128; (t34108 * num(SP_18667->v)); }))), element(U2_19118, i_19128)}; invoke(t34106, NM(165), SITE(22011), t34107, uint32_t(2)); }); });
} }
(void)({ const Value t34109 = c2_18566->v; invoke(t34109, NM(164), SITE(22012), nullptr, uint32_t(0)); });
(void)({ Value t34114 = c2_18566->v; ({ const Value t34113 = ({ const Value t34110[] = {f2236(z_19109, f2232(({ const Value t34111 = L3_18623->v; ({ const Value t34112[] = {col_19115}; invoke(t34111, NM(267), SITE(22013), t34112, uint32_t(1)); }); }), Value(0.5), snowy7_18654, white2_18617), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), Value(0.9)}; call(G.css2_1625, undefined, t34110, uint32_t(2)); }); set(t34114, NM(25), t34113, SITE(22014)); t34113; }); });
(void)({ const Value t34115 = c2_18566->v; invoke(t34115, NM(161), SITE(22015), nullptr, uint32_t(0)); });
return undefined;
}
// inner2 56509
Value f2045(Value l_19425, Value name_19426, Value paint4_19427, Value leaf4_19428, Value z_19429, double crisp_19430, Box* c2_18566, Box* L3_18623, Box* airy2_18663, Box* WX_18624, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
double s0_19432 = f2046(0.0, l_19425);
{ double i_19445 = 5.0;
for (; ({ double t34959 = i_19445; less(Value(t34959), lengthOf(l_19425, SITE(22502)), 0); }); (void)(i_19445 = (i_19445 + 5.0))) {
if (!(f2046(i_19445, l_19425) == s0_19432)) {
{
Value parts4_19446 = construct(global(NM(396), SITE(22503)), nullptr, uint32_t(0));
{ double e_19447 = 0.0;
for (; ({ double t34961 = e_19447; less(Value(t34961), lengthOf(l_19425, SITE(22504)), 0); }); (void)(e_19447 = (e_19447 + 5.0))) {
{
double k3_19448 = f2046(e_19447, l_19425);
if ((k3_19448 > 0.0)) {
(void)({ const Value t34969 = ({ const Value t34968 = ({ const Value t34962 = parts4_19446; ({ const Value t34963[] = {Value(k3_19448)}; invoke(t34962, NM(176), SITE(22505), t34963, uint32_t(1)); }); }); truthy(t34968) ? t34968 : ({ const Value t34966 = ({ const Value t34964 = parts4_19446; ({ const Value t34965[] = {Value(k3_19448), Value(array())}; invoke(t34964, NM(179), SITE(22506), t34965, uint32_t(2)); }); }); ({ const Value t34967[] = {Value(k3_19448)}; invoke(t34966, NM(176), SITE(22507), t34967, uint32_t(1)); }); }); }); ({ const Value t34970[] = {element(l_19425, e_19447), element(l_19425, (e_19447 + 1.0)), element(l_19425, (e_19447 + 2.0)), element(l_19425, (e_19447 + 3.0)), element(l_19425, (e_19447 + 4.0))}; invoke(t34969, NM(2), SITE(22508), t34970, uint32_t(5)); }); });
}
}
} }
for (Walk t34971(({ const Value t34972 = parts4_19446; invoke(t34972, NM(1294), SITE(22509), nullptr, uint32_t(0)); })); t34971.next();) { Value p_19449 = t34971.now();
(void)f2045(p_19449, name_19426, paint4_19427, leaf4_19428, z_19429, crisp_19430, c2_18566, L3_18623, airy2_18663, WX_18624, st4_18569, here3_18594);
}
return undefined;
}
}
} }
Value P15_19433 = ({ const Value t34973 = global(NM(50), SITE(22510)); ({ const Value t34974[] = {c2_18566->v}; invoke(t34973, NM(1421), SITE(22511), t34974, uint32_t(1)); }); }); Value move__19434 = ({ const Value t34975 = get(P15_19433, NM(166), SITE(22512)); truthy(t34975) ? t34975 : get(c2_18566->v, NM(166), SITE(22513)); }); Value line_2_19435 = ({ const Value t34976 = get(P15_19433, NM(165), SITE(22514)); truthy(t34976) ? t34976 : get(c2_18566->v, NM(165), SITE(22515)); });
double day17_19436 = (0.28 + (0.72 * num(get(L3_18623->v, NM(263), SITE(22516))))); double k2_19437 = (less(get(L3_18623->v, NM(84), SITE(22517)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_19438 = ({ const Value t34977[] = {Value((0.45 + (0.55 * ({ Value t34979 = get(L3_18623->v, NM(262), SITE(22518)); Jmax(num(t34979), ({ const double t34978 = (0.7 * num(get(L3_18623->v, NM(282), SITE(22519)))); truthy(t34978) ? t34978 : 0.0; })); }))))}; call(G.clamp4_220, undefined, t34977, uint32_t(1)); }); Value big4_19440 = ({ const Value t34980 = l_19425; ({ const Value t34981[] = {Value(function(w2048, "", 3, {l_19425}, 2)), Value(0.0)}; invoke(t34980, NM(498), SITE(22520), t34981, uint32_t(2)); }); }); double A4_19441 = ({ double t34982 = ((crisp_19430 * num(f2047(big4_19440))) * day17_19436); (t34982 * (1.0 - f2234(z_19429, st4_18569, here3_18594))); });
if ((A4_19441 < 0.03)) {
return undefined;
}

if (((crisp_19430 * num(f2047(big4_19440))) <= 0.85)) {
(void)({ Value t34983 = Value(function(w2051, "", 1, {}, 2)); f2049(t34983, paint4_19427, (crisp_19430 * num(f2047(big4_19440))), 22.0, c2_18566, l_19425, name_19426, WX_18624, line_2_19435, move__19434); });
} else {
{
(void)({ Value t34986 = c2_18566->v; ({ const Value t34985 = ({ const Value t34984[] = {paint4_19427, Value((crisp_19430 * num(f2047(big4_19440))))}; call(G.css2_1625, undefined, t34984, uint32_t(2)); }); set(t34986, NM(25), t34985, SITE(22521)); t34985; }); });
{ Box* i_19469 = box(Value(0.0));
for (bool t34987 = false;; t34987 = true) { if (t34987) { i_19469 = box(i_19469->v); (void)(i_19469->v = add(i_19469->v, Value(5.0)));
 } if (!({ Value t34988 = i_19469->v; less(t34988, lengthOf(l_19425, SITE(22522)), 0); })) break;
{
Value T5_19470 = element(l_19425, add(i_19469->v, Value(3.0))); Value X_19471 = element(l_19425, add(i_19469->v, Value(1.0))); Value Y2_19472 = element(l_19425, add(i_19469->v, Value(2.0))); Value w2_19473 = ({ const Value t34989[] = {name_19426, element(l_19425, i_19469->v)}; call(G.workOf_376, undefined, t34989, uint32_t(2)); });
if ((!truthy(w2_19473) || !truthy(lengthOf(get(w2_19473, NM(206), SITE(22523)), SITE(22524))))) {
continue;
}
if (truthy(WX_18624->v)) {
(void)(G.BEND_1738 = ({ const Value t34990 = WX_18624->v; ({ const Value t34991[] = {X_19471, element(l_19425, add(i_19469->v, Value(4.0))), name_19426}; invoke(t34990, NM(438), SITE(22525), t34991, uint32_t(3)); }); }));
}
const Value t34995 = listOf(({ const Value t34993 = w2_19473; Value t34992 = get(t34993, NM(82), SITE(22526)); if (!truthy(t34992)) { t34992 = ({ const Value t34994 = Value(function(w2052, "", 0, {l_19425, Value(reinterpret_cast<uint64_t>(i_19469), 0)}, 2)); call(t34994, undefined, nullptr, uint32_t(0)); }); set(t34993, NM(82), t34992, SITE(22527)); } t34992; })); Value a2_19474 = element(t34995, 0.0); Value b_19475 = element(t34995, 1.0); Value d_19476 = element(t34995, 2.0); Value e_19477 = element(t34995, 3.0);
(void)({ const Value t34996 = c2_18566->v; invoke(t34996, NM(159), SITE(22528), nullptr, uint32_t(0)); });
for (Walk t34997(get(w2_19473, NM(206), SITE(22529))); t34997.next();) { Value q2_19485 = t34997.now();
{ double o_19486 = 0.0;
for (; ({ double t34999 = o_19486; less(Value(t34999), lengthOf(q2_19485, SITE(22530)), 0); }); (o_19486 = (o_19486 + 1.0))) {
{
Value y_19487 = element(element(q2_19485, o_19486), 1.0); Value x_19488 = add(X_19471, Value((num(({ Value t35000 = element(element(q2_19485, o_19486), 0.0); add(t35000, Value(((num(G.BEND_1738) * num(y_19487)) * num(y_19487)))); })) * num(T5_19470))));
if (truthy(o_19486)) { (void)({ const Value t35001 = c2_18566->v; ({ const Value t35002[] = {x_19488, Value((num(Y2_19472) - (num(y_19487) * num(T5_19470))))}; invoke(t35001, NM(165), SITE(22531), t35002, uint32_t(2)); }); });
 } else { (void)({ const Value t35003 = c2_18566->v; ({ const Value t35004[] = {x_19488, Value((num(Y2_19472) - (num(y_19487) * num(T5_19470))))}; invoke(t35003, NM(166), SITE(22532), t35004, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t35005[] = {add(X_19471, Value((num(a2_19474) * num(T5_19470)))), Value((num(Y2_19472) - (num(e_19477) * num(T5_19470)))), add(X_19471, Value((num(b_19475) * num(T5_19470)))), Value((num(Y2_19472) - (num(d_19476) * num(T5_19470)))), Value(function(w2053, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.partOf_437, undefined, t35005, uint32_t(5)); });
}
} }
}
}
(void)({ Value t35007 = Value(function(w2054, "", 1, {}, 2)); f2049(t35007, ({ const Value t35006[] = {paint4_19427, G.BLACK7_1702, Value(0.36)}; call(G.mixc2_1626, undefined, t35006, uint32_t(3)); }), (0.6 * A4_19441), MISSING, c2_18566, l_19425, name_19426, WX_18624, line_2_19435, move__19434); });
Value light4_19443 = ({ const Value t35008[] = {paint4_19427, ({ const Value t35009[] = {({ const Value t35010 = L3_18623->v; ({ const Value t35011[] = {leaf4_19428}; invoke(t35010, NM(204), SITE(22533), t35011, uint32_t(1)); }); }), get(L3_18623->v, NM(231), SITE(22534)), Value(0.22)}; call(G.mixc2_1626, undefined, t35009, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1626, undefined, t35008, uint32_t(3)); });
(void)({ Value t35012 = Value(function(w2055, "", 1, {Value(k2_19437)}, 2)); f2049(t35012, light4_19443, ((0.72 * A4_19441) * num(sun_19438)), MISSING, c2_18566, l_19425, name_19426, WX_18624, line_2_19435, move__19434); });
(void)({ Value t35013 = Value(function(w2056, "", 1, {Value(k2_19437)}, 2)); f2049(t35013, light4_19443, ((0.8 * A4_19441) * num(sun_19438)), 44.0, c2_18566, l_19425, name_19426, WX_18624, line_2_19435, move__19434); });
(void)({ Value t35015 = Value(function(w2057, "", 1, {}, 2)); f2049(t35015, ({ const Value t35014[] = {paint4_19427, G.BLACK7_1702, Value(0.72)}; call(G.mixc2_1626, undefined, t35014, uint32_t(3)); }), (0.6 * A4_19441), 34.0, c2_18566, l_19425, name_19426, WX_18624, line_2_19435, move__19434); });
return undefined;
}
// fill 57228
Value f2090(Value o_19781, Value a2_19782, Box* tone3_18665, Value z_19766, Box* L3_18623, Box* ground5_18658, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; if (missing(a2_19782)) a2_19782 = Value(1.0); 
return ({ const Value t36214[] = {({ const Value t36215[] = {f2236(z_19766, ({ const Value t36216 = L3_18623->v; ({ const Value t36217[] = {o_19781}; invoke(t36216, NM(267), SITE(23214), t36217, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(23215)), Value((0.35 * num(get(L3_18623->v, NM(203), SITE(23216)))))}; call(G.mixc2_1626, undefined, t36215, uint32_t(3)); }), a2_19782}; call(G.css2_1625, undefined, t36214, uint32_t(2)); });
}
Value w2090(const Call& c) { (void)c; Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19766 = c.fn->held_()[1]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18569 = c.fn->held_()[5]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2090(c[0], c[1], tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); }
// put6 57239
Value f2092(Value n3_19788, Value x2_19789, Value y2_19790, Value col_19791, Value o_19792, Box* c2_18566, double m3_19769, Value ink_19772, Value fill_19773, Box* tone3_18665, Value z_19766, Box* L3_18623, Box* ground5_18658, Box* airy2_18663, Value st4_18569, Box* here3_18594) { if (missing(o_19792)) o_19792 = Value(object()); 
return ({ Value t36229 = c2_18566->v; f507(t36229, n3_19788, x2_19789, y2_19790, Value(m3_19769), ({ Obj* t36228 = object(4); t36228->put(NM(48), ink_19772); t36228->put(NM(161), f2090(col_19791, undefined, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36228->put(NM(4), Value(1.0)); copyInto(t36228, o_19792); Value{t36228}; })); });
}
Value w2092(const Call& c) { (void)c; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19769 = num(c.fn->held_()[1]); const Value ink_19772 = c.fn->held_()[2]; const Value fill_19773 = c.fn->held_()[3]; Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_19766 = c.fn->held_()[5]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_18569 = c.fn->held_()[9]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2092(c[0], c[1], c[2], c[3], c[4], c2_18566, m3_19769, ink_19772, fill_19773, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); }
// tone3 55010
Value f2236(Value z_20738, Value q2_20739, Box* ground5_18658, Box* L3_18623, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; if (missing(q2_20739)) q2_20739 = ground5_18658->v; 
return ({ const Value t38542[] = {q2_20739, get(L3_18623->v, NM(337), SITE(24581)), Value(f2235(z_20738, airy2_18663, L3_18623, st4_18569, here3_18594))}; call(G.mixc2_1626, undefined, t38542, uint32_t(3)); });
}
Value w2236(const Call& c) { (void)c; Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_18569 = c.fn->held_()[3]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2236(c[0], c[1], ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594)); }
// function 55539
Value w2273(const Call& c) { (void)c;   Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_18595 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20893 = c[0]; 
return ({ const Value t38786 = land_18584->v; ({ const Value t38787[] = {i_20893, eye4_18595->v}; invoke(t38786, NM(1490), SITE(24742), t38787, uint32_t(2)); }); });
}
// function 57628
Value w2306(const Call& c) { (void)c;   Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18699 = num(c.fn->held_()[2]); const Value N__18706 = c.fn->held_()[3]; Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18703 = c.fn->held_()[5]; const Value V3_18704 = c.fn->held_()[6]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_21063 = c[0]; Value k2_21064 = c[1]; 
Value x_21065 = ({ Value t38903 = add(X02_18700->v, Value((num(i_21063) * dX_18699))); f2216(t38903, element(N__18706, i_21063), carX_18597, s2_18589, f3_18587, dz_18579); }); double y_21066 = ({ double t38906 = ({ double t38905 = ({ Value t38904 = element(P14_18703, i_21063); (num(t38904) - num(element(V3_18704, i_21063))); }); (t38905 + (less(element(V3_18704, i_21063), Value(1.0), 1) ? 0.0 : 0.02)); }); f2217(Value(t38906), element(N__18706, i_21063), yh_18599, H0_18596, f3_18587, dz_18579); });
if (truthy(k2_21064)) { (void)({ const Value t38907 = c2_18566->v; ({ const Value t38908[] = {x_21065, Value(y_21066)}; invoke(t38907, NM(165), SITE(24797), t38908, uint32_t(2)); }); });
 } else { (void)({ const Value t38909 = c2_18566->v; ({ const Value t38910[] = {x_21065, Value(y_21066)}; invoke(t38909, NM(166), SITE(24798), t38910, uint32_t(2)); }); });
 }
return undefined;
}
// tint4 62301
Value f2400(Value q2_21581, Value mixc16_21558, Value L3_21556, Value glowK_21565, Value K_21549, Value z_21561) { 
return f2399(({ const Value t39980[] = {({ const Value t39981[] = {({ const Value t39982 = L3_21556; ({ const Value t39983[] = {q2_21581}; invoke(t39982, NM(267), SITE(25616), t39983, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_21565)))}; call(mixc16_21558, undefined, t39981, uint32_t(3)); }), get(L3_21556, NM(78), SITE(25617)), Value((0.24 * (1.0 - num(get(L3_21556, NM(263), SITE(25618))))))}; call(mixc16_21558, undefined, t39980, uint32_t(3)); }), mixc16_21558, L3_21556, K_21549, z_21561);
}
// function 63755
Value w2451(const Call& c) { (void)c;     Value e_21962 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_21962) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_21962) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_21962) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_21962) * 0.785)) * 0.7)))})});
}
// strata 63968
Value f2455(Value K_21972, Value z_21973, Value i0_21974, Value N8_21975, Value x02_21976, Value dx_21977, Value SP_21978, Value Y_21979, Value want_21980, Value bands_21981, double al_21982, double wave_21983) { Globals& G = *now_; if (missing(al_21982)) al_21982 = 1.0; if (missing(wave_21983)) wave_21983 = 1.0; 
const Value t40770 = K_21972; needObject(t40770); Value c2_21984 = get(t40770, NM(128), SITE(26066)); Value css12_21985 = get(t40770, NM(233), SITE(26067)); Value sd_21986 = get(get(K_21972, NM(119), SITE(26068)), NM(106), SITE(26069)); Value W8_21987 = get(K_21972, NM(119), SITE(26070)); double m3_21988 = ({ Value t40771 = get(K_21972, NM(181), SITE(26071)); (num(t40771) / num(add(z_21973, get(K_21972, NM(285), SITE(26072))))); });
(void)({ const Value t40772[] = {N8_21975, Value(function(w2456, "", 1, {W8_21987, i0_21974, dx_21977, want_21980}, 2)), Value(function(w2457, "", 2, {c2_21984, x02_21976, SP_21978, Y_21979, K_21972, bands_21981, z_21973, Value(wave_21983), Value(m3_21988), sd_21986, i0_21974, dx_21977, css12_21985, Value(al_21982)}, 2))}; call(G.runs_1969, undefined, t40772, uint32_t(3)); });
return undefined;
}
// h4 64230
Value f2485(double q2_22261, Value K_22244, Value o_22248) { Globals& G = *now_; 
return ({ const Value t41245[] = {get(get(K_22244, NM(119), SITE(26371)), NM(106), SITE(26372)), Value((763.0 + q2_22261)), get(o_22248, NM(110), SITE(26373)), get(o_22248, NM(115), SITE(26374))}; call(G.hash_224, undefined, t41245, uint32_t(4)); });
}
// skyline2 64432
Value f2500(Value K_22338, Value zr_22339) { Globals& G = *now_; 
const Value t41392 = K_22338; needObject(t41392); Value world_22340 = get(t41392, NM(119), SITE(26459)); Value sd_22341 = get(world_22340, NM(106), SITE(26460)); Value on13_22342 = ({ const Value t41393[] = {K_22338, TX(1911)}; call(G.share_1953, undefined, t41393, uint32_t(2)); }); Value towns2_22343 = ({ const Value t41394 = get(K_22338, NM(197), SITE(26461)); ({ const Value t41395[] = {Value(function(w2501, "", 1, {}, 2))}; invoke(t41394, NM(52), SITE(26462), t41395, uint32_t(1)); }); }); Value great__22344 = ({ const Value t41396 = towns2_22343; ({ const Value t41397[] = {Value(function(w2502, "", 1, {K_22338}, 2))}; invoke(t41396, NM(472), SITE(26463), t41397, uint32_t(1)); }); });
Value set__22346 = (equal(zr_22339, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_22339, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t41398(set__22346); t41398.next();) { const Value t41399 = listOf(t41398.now()); Value z_22354 = element(t41399, 0.0); Value G16_22355 = element(t41399, 1.0); Value lo_22356 = element(t41399, 2.0); Value hi_22357 = element(t41399, 3.0); Value w0_22358 = element(t41399, 4.0); Value w1_22359 = element(t41399, 5.0); Value p_22360 = element(t41399, 6.0);
{
double m3_22361 = ({ Value t41400 = get(K_22338, NM(181), SITE(26464)); (num(t41400) / num(add(z_22354, get(K_22338, NM(285), SITE(26465))))); }); Value xl_22362 = ({ const Value t41401 = K_22338; ({ const Value t41402[] = {get(K_22338, NM(77), SITE(26466)), z_22354}; invoke(t41401, NM(296), SITE(26467), t41402, uint32_t(2)); }); }); double a2_22363 = (std::floor((({ Value t41403 = get(K_22338, NM(77), SITE(26468)); (num(t41403) - ((num(xl_22362) - num(get(get(K_22338, NM(82), SITE(26469)), NM(7), SITE(26470)))) / m3_22361)); }) / num(G16_22355))) - 2.0); double b_22364 = (std::ceil((num(({ Value t41404 = get(K_22338, NM(77), SITE(26471)); add(t41404, Value(((num(get(K_22338, NM(300), SITE(26472))) - num(xl_22362)) / m3_22361))); })) / num(G16_22355))) + 1.0);
{ Box* g_22365 = box(Value(a2_22363));
for (bool t41405 = false;; t41405 = true) { if (t41405) { g_22365 = box(g_22365->v); (g_22365->v = Value((num(g_22365->v) + 1.0)));
 } if (!less(g_22365->v, Value(b_22364), 2)) break;
{
Value r_22366 = Value(function(w2506, "r", 1, {sd_22341, zr_22339, Value(reinterpret_cast<uint64_t>(g_22365), 0)}, 2)); double X_22367 = (num(({ Value t41406 = g_22365->v; add(t41406, Value((0.24 * num(f2506(Value(1.0), sd_22341, zr_22339, g_22365))))); })) * num(G16_22355)); Value W8_22368 = ({ const Value t41407[] = {w0_22358, w1_22359, f2506(Value(2.0), sd_22341, zr_22339, g_22365)}; call(G.mix3_221, undefined, t41407, uint32_t(3)); }); Value H6_22369 = ({ const Value t41408[] = {lo_22356, hi_22357, Value(Jpow(num(f2506(Value(3.0), sd_22341, zr_22339, g_22365)), 1.3))}; call(G.mix3_221, undefined, t41408, uint32_t(3)); });
if ((((less(f2506(Value(0.0), sd_22341, zr_22339, g_22365), p_22360, 1) || less(({ const Value t41409[] = {Value((X_22367 + (num(W8_22368) / 2.0)))}; call(on13_22342, undefined, t41409, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t41410 = towns2_22343; ({ const Value t41411[] = {Value(function(w2507, "", 1, {Value(X_22367), W8_22368}, 2))}; invoke(t41410, NM(55), SITE(26473), t41411, uint32_t(1)); }); }))) || !f2503(X_22367, W8_22368, z_22354, great__22344, K_22338))) {
continue;
}
Value x_22370 = ({ const Value t41412 = K_22338; ({ const Value t41413[] = {Value(X_22367), z_22354}; invoke(t41412, NM(296), SITE(26474), t41413, uint32_t(2)); }); }); Value y_22371 = add(({ const Value t41414 = K_22338; ({ const Value t41415[] = {({ const Value t41416 = get(K_22338, NM(78), SITE(26475)); ({ const Value t41417[] = {Value((X_22367 + (num(W8_22368) / 2.0))), z_22354}; invoke(t41416, NM(53), SITE(26476), t41417, uint32_t(2)); }); }), z_22354}; invoke(t41414, NM(297), SITE(26477), t41415, uint32_t(2)); }); }), Value(2.0));
if ((less(x_22370, add(get(K_22338, NM(300), SITE(26478)), Value(20.0)), 1) || ({ Value t41418 = add(x_22370, Value((num(W8_22368) * m3_22361))); less(t41418, Value((num(get(get(K_22338, NM(82), SITE(26479)), NM(7), SITE(26480))) - 20.0)), 0); }))) {
continue;
}
double s2_22372 = double(i32(num(add(Value((num(g_22365->v) * 13.0)), zr_22339))) & i32(1023.0));
(void)({ const Value t41419 = K_22338; ({ const Value t41420[] = {glue({TX(1268), zr_22339, TX(115), g_22365->v}), x_22370, y_22371, Value(m3_22361), listed({Value((-2.0)), add(H6_22369, Value(6.0)), add(W8_22368, Value(3.0)), Value((equal(zr_22339, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2508, "", 2, {zr_22339, W8_22368, H6_22369, Value(s2_22372), world_22340, Value(X_22367), towns2_22343, G16_22355, Value(reinterpret_cast<uint64_t>(g_22365), 0), sd_22341}, 2)), Value(function(w2509, "", 1, {x_22370, y_22371, Value(m3_22361), z_22354, r_22366}, 2))}; invoke(t41419, NM(635), SITE(26481), t41420, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 69090
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22696 = num(c.fn->held_()[0]); const double h4_22698 = num(c.fn->held_()[1]); const double w_22697 = num(c.fn->held_()[2]); const Value C5_22699 = c.fn->held_()[3];  Value K2_22718 = c[0]; Value P15_22719 = c[1]; 
(void)({ const Value t42259[] = {K2_22718, P15_22719, listed({listed({Value(a2_22696), Value(0.0)}), listed({Value(a2_22696), Value(h4_22698)}), listed({Value((a2_22696 + w_22697)), Value(h4_22698)}), listed({Value((a2_22696 + w_22697)), Value(0.0)})}), C5_22699, Value(0.34)}; call(G.wash3_2086, undefined, t42259, uint32_t(5)); });
(void)({ const Value t42260 = P15_22719; ({ const Value t42261[] = {Value((a2_22696 + (w_22697 / 2.0))), Value(2.0), Value((w_22697 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t42260, NM(259), SITE(26969), t42261, uint32_t(5)); }); });
return undefined;
}
// function 69107
Value w2563(const Call& c) { (void)c;     Value a2_22742 = c[0]; Value b_22743 = c[1]; 
return Value(({ Value t42425 = lengthOf(b_22743, SITE(27041)); (num(t42425) - num(lengthOf(a2_22742, SITE(27042)))); }));
}
// function 71663
Value w2636(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23160 = c.fn->held_()[0]; const Value P14_23182 = c.fn->held_()[1]; const double X_23179 = num(c.fn->held_()[2]); const double z_23171 = num(c.fn->held_()[3]); Box* i_23178 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t43372 = get(K_23160, NM(128), SITE(27642)); invoke(t43372, NM(31), SITE(27643), nullptr, uint32_t(0)); });
(void)({ const Value t43373 = get(K_23160, NM(128), SITE(27644)); ({ const Value t43374[] = {Value(0.0), Value(({ Value t43378 = ({ const Value t43375 = P14_23182; ({ const Value t43376[] = {Value(0.0)}; invoke(t43375, NM(241), SITE(27645), t43376, uint32_t(1)); }); }); (num(t43378) - num(({ const Value t43377[] = {K_23160, Value((X_23179 + 6.0)), Value((z_23171 - 1.0))}; call(G.floor5_2151, undefined, t43377, uint32_t(3)); }))); }))}; invoke(t43373, NM(180), SITE(27646), t43374, uint32_t(2)); }); });
{ double j_23185 = 0.0;
for (; (j_23185 < 3.0); (j_23185 = (j_23185 + 1.0))) {
(void)({ const Value t43380 = K_23160; ({ const Value t43381[] = {Value(((X_23179 + 4.0) + (j_23185 * 1.7))), Value((z_23171 - 1.0)), ({ Obj* t43382 = object(4); copyInto(t43382, ({ const Value t43383 = K_23160; ({ const Value t43384[] = {({ Value t43385 = i_23178->v; add(t43385, Value(j_23185)); })}; invoke(t43383, NM(353), SITE(27647), t43384, uint32_t(1)); }); })); t43382->put(NM(113), TX(866)); t43382->put(NM(538), TX(928)); t43382->put(NM(114), Value((truthy(j_23185) ? (-1.0) : 1.0))); Value{t43382}; })}; invoke(t43380, NM(125), SITE(27648), t43381, uint32_t(3)); }); });
} }
(void)({ const Value t43386 = get(K_23160, NM(128), SITE(27649)); invoke(t43386, NM(38), SITE(27650), nullptr, uint32_t(0)); });
return undefined;
}
// function 71700
Value w2642(const Call& c) { (void)c;     Value q2_23233 = c[0]; 
return element(q2_23233, 1.0);
}
// function 73255
Value w2716(const Call& c) { (void)c;   const Value c2_23785 = c.fn->held_()[0];  Value p_23820 = c[0]; Value i_23821 = c[1]; 
return ({ const Value t44621 = c2_23785; const Value t44622 = element(t44621, (truthy(i_23821) ? TX(102) : TX(103))); ({ const Value t44623[] = {element(p_23820, 0.0), element(p_23820, 1.0)}; call(t44622, t44621, t44623, uint32_t(2)); }); });
}
// function 73518
Value w2747(const Call& c) { (void)c;     Value q2_24083 = c[0]; 
return ({ const Value t45132 = get(q2_24083, NM(1555), SITE(28770)); truthy(t45132) ? t45132 : Value(0.0); });
}
// p 84262
Value f2977(double x_26285, double y_26286, Value a2_26279, double k_26282) { 
return listed({add(a2_26279, Value((x_26285 * k_26282))), Value((y_26286 * k_26282))});
}
// function 87122
Value w2995(const Call& c) { Globals& G = *now_; (void)c;   const Value t_26441 = c.fn->held_()[0]; const Value X_26439 = c.fn->held_()[1]; const Value back5_26444 = c.fn->held_()[2];  Value g_26462 = c[0]; 
double q2_26463 = (num(t_26441) - num(get(g_26462, NM(122), SITE(31600))));
return Value(((({ double t50389 = (num(get(g_26462, NM(8), SITE(31601))) * q2_26463); (t50389 - (((G.G7_2633 / 2.0) * q2_26463) * q2_26463)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t50390 = get(g_26462, NM(83), SITE(31602)); add(t50390, Value((num(get(g_26462, NM(7), SITE(31603))) * q2_26463))); })) - num(X_26439)))), back5_26444, 0)));
}
// function 87265
Value w3006(const Call& c) { (void)c;   const Value me_26486 = c.fn->held_()[0];  Value o2_26551 = c[0]; 
return Value(((less(get(o2_26551, NM(114), SITE(31917)), Value(0.0), 1) && ({ Value t50796 = get(o2_26551, NM(77), SITE(31918)); less(t50796, get(me_26486, NM(77), SITE(31919)), 0); })) && less(get(o2_26551, NM(167), SITE(31920)), Value(1.5), 0)));
}
// belt 89733
Value f3143(Value K_27378, Value Q2_27379, Value U2_27380, double z_27381) { Globals& G = *now_; 
if (truthy(get(K_27378, NM(1592), SITE(33014)))) {
{
(void)({ const Value t52556 = K_27378; ({ const Value t52557[] = {TX(509), made(SHAPE(478), {Value(z_27381), Value(5.2)})}; invoke(t52556, NM(1592), SITE(33015), t52557, uint32_t(2)); }); });
return undefined;
}
}
const Value t52558 = K_27378; needObject(t52558); Value c2_27382 = get(t52558, NM(128), SITE(33016)); Value time_27383 = get(t52558, NM(123), SITE(33017)); const Value t52560 = listOf(({ const Value t52559[] = {K_27378, Value(z_27381), Value(6.0)}; call(G.span3_2737, undefined, t52559, uint32_t(3)); })); Value x02_27384 = element(t52560, 0.0); Value x12_27385 = element(t52560, 1.0); double a2_27386 = Jmax(num(x02_27384), num(add(({ const Value t52561 = Q2_27379; ({ const Value t52562[] = {Value(z_27381)}; invoke(t52561, NM(95), SITE(33018), t52562, uint32_t(1)); }); }), Value(14.0)))); double b_27387 = Jmin(num(x12_27385), (num(({ const Value t52563 = Q2_27379; ({ const Value t52564[] = {Value(z_27381)}; invoke(t52563, NM(96), SITE(33019), t52564, uint32_t(1)); }); })) - 14.0)); double m3_27388 = ({ Value t52565 = get(K_27378, NM(181), SITE(33020)); (num(t52565) / num(add(Value(z_27381), get(K_27378, NM(285), SITE(33021))))); }); double H6_27389 = 5.2;
if ((b_27387 <= a2_27386)) {
return undefined;
}

(void)({ const Value t52566 = c2_27382; invoke(t52566, NM(159), SITE(33022), nullptr, uint32_t(0)); });
{ double X_27395 = (std::ceil((a2_27386 / 9.0)) * 9.0);
for (; (X_27395 < b_27387); (void)(X_27395 = (X_27395 + 9.0))) {
{
(void)({ const Value t52568 = c2_27382; ({ const Value t52569[] = {({ const Value t52570 = K_27378; ({ const Value t52571[] = {Value((X_27395 - 0.7)), Value(z_27381)}; invoke(t52570, NM(296), SITE(33023), t52571, uint32_t(2)); }); }), f3144(X_27395, 0.0, K_27378, Q2_27379, z_27381)}; invoke(t52568, NM(166), SITE(33024), t52569, uint32_t(2)); }); });
(void)({ const Value t52572 = c2_27382; ({ const Value t52573[] = {({ const Value t52574 = K_27378; ({ const Value t52575[] = {Value(X_27395), Value(z_27381)}; invoke(t52574, NM(296), SITE(33025), t52575, uint32_t(2)); }); }), f3144(X_27395, H6_27389, K_27378, Q2_27379, z_27381)}; invoke(t52572, NM(165), SITE(33026), t52573, uint32_t(2)); }); });
(void)({ const Value t52576 = c2_27382; ({ const Value t52577[] = {({ const Value t52578 = K_27378; ({ const Value t52579[] = {Value((X_27395 + 0.7)), Value(z_27381)}; invoke(t52578, NM(296), SITE(33027), t52579, uint32_t(2)); }); }), f3144(X_27395, 0.0, K_27378, Q2_27379, z_27381)}; invoke(t52576, NM(165), SITE(33028), t52577, uint32_t(2)); }); });
}
} }
(void)({ const Value t52580 = f3145(listed({Value(112.0), Value(118.0), Value(124.0)}), K_27378, U2_27380); set(c2_27382, NM(158), t52580, SITE(33029)); t52580; });
(void)({ const double t52581 = Jmax(1.2, (0.16 * m3_27388)); set(c2_27382, NM(162), Value(t52581), SITE(33030)); t52581; });
(void)({ const Value t52582 = c2_27382; invoke(t52582, NM(163), SITE(33031), nullptr, uint32_t(0)); });
{ double i_27396 = std::floor(((a2_27386 - (num(time_27383) * 1.9)) / 1.3));
for (; ({ double t52584 = i_27396; (t52584 < ((b_27387 - (num(time_27383) * 1.9)) / 1.3)); }); (i_27396 = (i_27396 + 1.0))) {
{
Value r_27397 = ({ const Value t52585[] = {Value(77.0), Value(i_27396)}; call(G.hash_224, undefined, t52585, uint32_t(2)); });
if (less(r_27397, Value(0.8), 1)) {
continue;
}
double X_27398 = ({ double t52586 = (i_27396 * 1.3); (t52586 + (num(time_27383) * 1.9)); });
if (((X_27398 < a2_27386) || (X_27398 > b_27387))) {
continue;
}
(void)({ const Value t52587 = f3145((less(r_27397, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_27378, U2_27380); set(c2_27382, NM(25), t52587, SITE(33032)); t52587; });
(void)({ const Value t52588 = c2_27382; invoke(t52588, NM(159), SITE(33033), nullptr, uint32_t(0)); });
{ double e_27399 = 0.0;
for (; (e_27399 < 6.0); (e_27399 = (e_27399 + 1.0))) {
{
double a3_27400 = ({ double t52592 = (({ double t52591 = e_27399; (t52591 + (0.5 * num(({ const Value t52590[] = {Value(i_27396), Value(78.0), Value(e_27399)}; call(G.hash_224, undefined, t52590, uint32_t(3)); })))); }) / 6.0); (t52592 * G.TAU47_2733); }); double R3_27401 = (({ double t52594 = (0.26 + (0.3 * num(r_27397))); (t52594 * (0.8 + (0.4 * num(({ const Value t52593[] = {Value(i_27396), Value(79.0), Value(e_27399)}; call(G.hash_224, undefined, t52593, uint32_t(3)); }))))); }) * m3_27388);
(void)({ const Value t52595 = c2_27382; ({ const Value t52596[] = {add(({ const Value t52597 = K_27378; ({ const Value t52598[] = {Value(X_27398), Value(z_27381)}; invoke(t52597, NM(296), SITE(33034), t52598, uint32_t(2)); }); }), Value(((std::cos(a3_27400) * R3_27401) * 1.15))), add(f3144(X_27398, ((H6_27389 + 0.45) + (0.28 * num(r_27397))), K_27378, Q2_27379, z_27381), Value(((std::sin(a3_27400) * R3_27401) * 0.9)))}; invoke(t52595, NM(165), SITE(33035), t52596, uint32_t(2)); }); });
}
} }
(void)({ const Value t52599 = c2_27382; invoke(t52599, NM(164), SITE(33036), nullptr, uint32_t(0)); });
(void)({ const Value t52600 = c2_27382; invoke(t52600, NM(161), SITE(33037), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52601 = c2_27382; invoke(t52601, NM(159), SITE(33038), nullptr, uint32_t(0)); });
(void)({ const Value t52602 = c2_27382; ({ const Value t52603[] = {({ const Value t52604 = K_27378; ({ const Value t52605[] = {Value(a2_27386), Value(z_27381)}; invoke(t52604, NM(296), SITE(33039), t52605, uint32_t(2)); }); }), f3144(a2_27386, H6_27389, K_27378, Q2_27379, z_27381)}; invoke(t52602, NM(166), SITE(33040), t52603, uint32_t(2)); }); });
(void)({ const Value t52606 = c2_27382; ({ const Value t52607[] = {({ const Value t52608 = K_27378; ({ const Value t52609[] = {Value(b_27387), Value(z_27381)}; invoke(t52608, NM(296), SITE(33041), t52609, uint32_t(2)); }); }), f3144(b_27387, H6_27389, K_27378, Q2_27379, z_27381)}; invoke(t52606, NM(165), SITE(33042), t52607, uint32_t(2)); }); });
(void)({ const Value t52610 = f3145(listed({Value(62.0), Value(66.0), Value(72.0)}), K_27378, U2_27380); set(c2_27382, NM(158), t52610, SITE(33043)); t52610; });
(void)({ const double t52611 = Jmax(2.4, (0.5 * m3_27388)); set(c2_27382, NM(162), Value(t52611), SITE(33044)); t52611; });
(void)({ const Value t52612 = c2_27382; invoke(t52612, NM(163), SITE(33045), nullptr, uint32_t(0)); });
(void)({ const Value t52613 = c2_27382; invoke(t52613, NM(159), SITE(33046), nullptr, uint32_t(0)); });
(void)({ const Value t52614 = c2_27382; ({ const Value t52615[] = {({ const Value t52616 = K_27378; ({ const Value t52617[] = {Value(a2_27386), Value(z_27381)}; invoke(t52616, NM(296), SITE(33047), t52617, uint32_t(2)); }); }), f3144(a2_27386, (H6_27389 + 0.3), K_27378, Q2_27379, z_27381)}; invoke(t52614, NM(166), SITE(33048), t52615, uint32_t(2)); }); });
(void)({ const Value t52618 = c2_27382; ({ const Value t52619[] = {({ const Value t52620 = K_27378; ({ const Value t52621[] = {Value(b_27387), Value(z_27381)}; invoke(t52620, NM(296), SITE(33049), t52621, uint32_t(2)); }); }), f3144(b_27387, (H6_27389 + 0.3), K_27378, Q2_27379, z_27381)}; invoke(t52618, NM(165), SITE(33050), t52619, uint32_t(2)); }); });
(void)({ const Value t52622 = f3145(listed({Value(214.0), Value(164.0), Value(62.0)}), K_27378, U2_27380); set(c2_27382, NM(158), t52622, SITE(33051)); t52622; });
(void)({ const double t52623 = 1.0; set(c2_27382, NM(162), Value(t52623), SITE(33052)); t52623; });
(void)({ const Value t52624 = c2_27382; invoke(t52624, NM(163), SITE(33053), nullptr, uint32_t(0)); });
return undefined;
}
// r 89957
Value f3162(double n3_27510, Value Q2_27490, double z_27503, Box* i_27506) { Globals& G = *now_; 
return ({ const Value t52903[] = {get(Q2_27490, NM(106), SITE(33211)), Value((7120.0 + n3_27510)), Value(z_27503), i_27506->v}; call(G.hash_224, undefined, t52903, uint32_t(4)); });
}
// function 90512
Value w3222(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27921 = c.fn->held_()[0]; Box* X_27929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q2_27928 = c.fn->held_()[2];   
return ({ const Value t53930[] = {K_27921, X_27929->v, Value(37.3), made(SHAPE(493), {({ const Value t53932 = ({ Value t53931 = made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t53931, get(Q2_27928, NM(56), SITE(33902))); }); truthy(t53932) ? t53932 : G.WARM18_2680; })})}; call(G.lampPost_2766, undefined, t53930, uint32_t(4)); });
}
// strip5 91509
Value f3283(Value a2_28439, Value b_28440, double d0_28441, double d1_28442, Value col_28443, Value c2_28436, Value p_28437) { 
(void)({ const Value t54935 = c2_28436; invoke(t54935, NM(159), SITE(34496), nullptr, uint32_t(0)); });
(void)({ const Value t54936 = c2_28436; ({ Arr* t54937 = array(1); spread(t54937, ({ const Value t54938[] = {a2_28439, Value(0.02), Value(d0_28441)}; call(p_28437, undefined, t54938, uint32_t(3)); })); const Value t54937r = invoke(t54936, NM(166), SITE(34497), t54937->a, uint32_t(t54937->n)); keep(t54937); t54937r; }); });
(void)({ const Value t54939 = c2_28436; ({ Arr* t54940 = array(1); spread(t54940, ({ const Value t54941[] = {b_28440, Value(0.02), Value(d0_28441)}; call(p_28437, undefined, t54941, uint32_t(3)); })); const Value t54940r = invoke(t54939, NM(165), SITE(34498), t54940->a, uint32_t(t54940->n)); keep(t54940); t54940r; }); });
(void)({ const Value t54942 = c2_28436; ({ Arr* t54943 = array(1); spread(t54943, ({ const Value t54944[] = {b_28440, Value(0.02), Value(d1_28442)}; call(p_28437, undefined, t54944, uint32_t(3)); })); const Value t54943r = invoke(t54942, NM(165), SITE(34499), t54943->a, uint32_t(t54943->n)); keep(t54943); t54943r; }); });
(void)({ const Value t54945 = c2_28436; ({ Arr* t54946 = array(1); spread(t54946, ({ const Value t54947[] = {a2_28439, Value(0.02), Value(d1_28442)}; call(p_28437, undefined, t54947, uint32_t(3)); })); const Value t54946r = invoke(t54945, NM(165), SITE(34500), t54946->a, uint32_t(t54946->n)); keep(t54946); t54946r; }); });
(void)({ const Value t54948 = c2_28436; invoke(t54948, NM(164), SITE(34501), nullptr, uint32_t(0)); });
(void)({ const Value t54949 = col_28443; set(c2_28436, NM(25), t54949, SITE(34502)); t54949; });
(void)({ const Value t54950 = c2_28436; invoke(t54950, NM(161), SITE(34503), nullptr, uint32_t(0)); });
return undefined;
}
// gateFace 91696
Value f3300(Value B12_28571, double w_28572, double h4_28573, Value inner2_28574) { Globals& G = *now_; 
Value face4_28575 = ({ const Value t55231 = (truthy(inner2_28574) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t55232[] = {Value(function(w3301, "", 1, {}, 2))}; invoke(t55231, NM(16), SITE(34666), t55232, uint32_t(1)); }); }); double x_28576 = ((-w_28572) / 2.0);
for (Walk t55233(listed({Value(0.0), Value(1.0)})); t55233.next();) { Value e_28578 = t55233.now();
{
double y_28579 = ((num(e_28578) * h4_28573) / 2.0);
(void)({ const Value t55234 = B12_28571; ({ const Value t55235[] = {Value(x_28576), Value(y_28579), Value(w_28572), Value((h4_28573 / 2.0)), face4_28575, Value(0.0)}; invoke(t55234, NM(82), SITE(34667), t55235, uint32_t(6)); }); });
for (Walk t55236(listed({Value(0.9), Value(1.5), Value(2.1)})); t55236.next();) { Value r_28580 = t55236.now();
(void)({ const Value t55237 = B12_28571; ({ const Value t55238[] = {Value(x_28576), (truthy(e_28578) ? add(add(Value(y_28579), r_28580), Value(0.2)) : Value((((y_28579 + (h4_28573 / 2.0)) - num(r_28580)) - 0.4))), Value(w_28572), Value(0.14), ({ const Value t55239 = face4_28575; ({ const Value t55240[] = {Value(function(w3302, "", 1, {}, 2))}; invoke(t55239, NM(16), SITE(34668), t55240, uint32_t(1)); }); }), Value(0.0)}; invoke(t55237, NM(82), SITE(34669), t55238, uint32_t(6)); }); });
}
{ double u_28582 = 1.0;
for (; (u_28582 < 6.0); (u_28582 = (u_28582 + 1.0))) {
(void)({ const Value t55242 = B12_28571; ({ const Value t55243[] = {Value(((x_28576 + ((w_28572 * u_28582) / 6.0)) - 0.03)), Value(y_28579), Value(0.06), Value((h4_28573 / 2.0)), ({ const Value t55244 = face4_28575; ({ const Value t55245[] = {Value(function(w3303, "", 1, {}, 2))}; invoke(t55244, NM(16), SITE(34670), t55245, uint32_t(1)); }); }), Value(0.0)}; invoke(t55242, NM(82), SITE(34671), t55243, uint32_t(6)); }); });
} }
(void)({ const Value t55246[] = {B12_28571, Value(x_28576), Value((truthy(e_28578) ? (y_28579 + 0.3) : ((y_28579 + (h4_28573 / 2.0)) - 0.75))), Value(w_28572), Value(0.45)}; call(G.hazard_2823, undefined, t55246, uint32_t(5)); });
(void)({ const Value t55247 = B12_28571; ({ const Value t55248[] = {Value(x_28576), Value((truthy(e_28578) ? y_28579 : ((y_28579 + (h4_28573 / 2.0)) - 0.16))), Value(w_28572), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t55247, NM(82), SITE(34672), t55248, uint32_t(6)); }); });
}
}
return undefined;
}
// function 92530
Value w3312(const Call& c) { (void)c;   const Value a2_28629 = c.fn->held_()[0]; const Value b_28630 = c.fn->held_()[1]; const double H6_28634 = num(c.fn->held_()[2]);  Value u_28637 = c[0]; 
return listed({listed({add(a2_28629, Value(((num(b_28630) - num(a2_28629)) * num(u_28637)))), Value(0.3)}), listed({add(a2_28629, Value(((num(b_28630) - num(a2_28629)) * num(u_28637)))), Value((H6_28634 - 0.12))})});
}
// hi 94487
Value f3383(double X_29187, Value dx_29164, Value i0_29161, Value N8_29162, Value Y_29166) { Globals& G = *now_; 
Value u_29188 = ({ const Value t56629[] = {Value(((X_29187 / num(dx_29164)) - num(i0_29161))), Value(0.0), Value((num(N8_29162) - 1.001))}; call(G.clamp4_220, undefined, t56629, uint32_t(3)); }); double j_29189 = double(i32(num(u_29188)) | i32(0.0));
return ({ const Value t56630[] = {element(Y_29166, j_29189), element(Y_29166, (j_29189 + 1.0)), Value((num(u_29188) - j_29189))}; call(G.mix3_221, undefined, t56630, uint32_t(3)); });
}
// function 95205
Value w3448(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29714 = c.fn->held_()[0]; const double w_29715 = num(c.fn->held_()[1]); const Value s2_29717 = c.fn->held_()[2];  Value K2_29735 = c[0]; Value P15_29736 = c[1]; 
return ({ const Value t57830[] = {K2_29735, P15_29736, add(a2_29714, Value((w_29715 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t57831[] = {listed({TX(2241), TX(2219), TX(2242)}), ({ const Value t57832[] = {s2_29717, Value(9.0)}; call(G.hash_224, undefined, t57832, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57831, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2975, undefined, t57830, uint32_t(10)); });
}
// plazaCell 95805
Value f3513(Value K_30158, Value P14_30159, Value r_30160, Value i_30161, Value G16_30162, Value X_30163, Value l_30164) { Globals& G = *now_; 
double n3_30165 = ((std::fabs(num(i_30161)) * 4.0) + 11.0); Value f3_30166 = ({ const Value t58891[] = {K_30158}; call(G.near6_2235, undefined, t58891, uint32_t(1)); }); Value u_30167 = ({ const Value t58892[] = {Value(1.0)}; call(r_30160, undefined, t58892, uint32_t(1)); });
if (less(u_30167, Value(0.56), 0)) {
{
(void)({ const Value t58893[] = {K_30158, P14_30159, Value(0.4), Value(({ double t58895 = (num(G16_30162) - 3.0); (t58895 - (6.0 * num(({ const Value t58894[] = {Value(2.0)}; call(r_30160, undefined, t58894, uint32_t(1)); })))); })), Value(n3_30165), X_30163, Value((6.0 + double(i32((num(({ const Value t58896[] = {Value(3.0)}; call(r_30160, undefined, t58896, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58893, uint32_t(7)); });
return undefined;
}
}
if (less(u_30167, Value(0.72), 0)) {
{
(void)({ const Value t58897[] = {K_30158, X_30163, G16_30162, Value(function(w3514, "", 0, {K_30158, P14_30159, G16_30162, Value(n3_30165), X_30163, r_30160}, 2)), Value(function(w3515, "", 0, {K_30158, P14_30159, G16_30162, Value(n3_30165), X_30163, r_30160}, 2))}; call(G.pair_3044, undefined, t58897, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t58898 = P14_30159; ({ const Value t58899[] = {Value(0.0), Value(0.0), G16_30162, Value(0.35), ({ const Value t58900[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_30166, undefined, t58900, uint32_t(1)); })}; invoke(t58898, NM(82), SITE(36680), t58899, uint32_t(5)); }); });
{ double e_30168 = 0.0;
for (; (e_30168 < 4.0); (e_30168 = (e_30168 + 1.0))) {
(void)({ const Value t58902[] = {K_30158, P14_30159, Value((3.0 + ((e_30168 * num(G16_30162)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t58903[] = {Value(n3_30165), Value(e_30168)}; call(G.hash_224, undefined, t58903, uint32_t(2)); }))))), (truthy(double(i32(e_30168) & i32(1.0))) ? TX(2260) : TX(2261)), ({ const Value t58904[] = {Value((n3_30165 + e_30168)), Value(6.0)}; call(G.mod2_3016, undefined, t58904, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58902, uint32_t(6)); });
} }
if (less(u_30167, Value(0.86), 0)) {
{
(void)({ const Value t58905 = P14_30159; ({ const Value t58906[] = {listed({listed({Value((num(G16_30162) * 0.4)), Value(0.35)}), listed({Value((num(G16_30162) * 0.44)), Value(4.8)}), listed({Value((num(G16_30162) * 0.5)), Value(5.4)}), listed({Value((num(G16_30162) * 0.53)), Value(3.0)}), listed({Value((num(G16_30162) * 0.6)), Value(4.0)}), listed({Value((num(G16_30162) * 0.56)), Value(0.35)})}), ({ const Value t58907[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_30166, undefined, t58907, uint32_t(1)); })}; invoke(t58905, NM(245), SITE(36681), t58906, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t58908 = P14_30159; ({ const Value t58909[] = {Value((num(G16_30162) * 0.3)), Value(0.35), Value((num(G16_30162) * 0.4)), Value(0.5), ({ const Value t58910[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_30166, undefined, t58910, uint32_t(1)); })}; invoke(t58908, NM(82), SITE(36682), t58909, uint32_t(5)); }); });
{ double e_30169 = 0.0;
for (; (e_30169 < 7.0); (e_30169 = (e_30169 + 1.0))) {
{
double x_30170 = (num(G16_30162) * (0.33 + (0.055 * e_30169))); double k_30171 = (1.4 + (1.1 * Jpow(std::sin(({ double t58912 = (num(get(K_30158, NM(123), SITE(36683))) * 0.7); (t58912 + (e_30169 * 0.9)); })), 2.0)));
(void)({ const Value t58913 = P14_30159; ({ const Value t58914[] = {listed({listed({listed({Value(x_30170), Value(0.8)}), listed({Value(x_30170), Value((0.8 + k_30171))})})}), ({ const Value t58915 = K_30158; ({ const Value t58916[] = {({ const Value t58917 = K_30158; ({ const Value t58918[] = {get(get(K_30158, NM(171), SITE(36684)), NM(274), SITE(36685)), G.WHITE23_2942, Value(0.6)}; invoke(t58917, NM(234), SITE(36686), t58918, uint32_t(3)); }); }), Value(0.7)}; invoke(t58915, NM(233), SITE(36687), t58916, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_30159, NM(235), SITE(36688))))))}; invoke(t58913, NM(246), SITE(36689), t58914, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3513(const Call& c) { (void)c;  return Value(f3513(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// centre 97949
Value w3623(const Call& c) { Globals& G = *now_; (void)c;     Value K_30987 = c[0]; const Value t61269 = c[1]; needObject(t61269); Value P14_30988 = get(t61269, NM(630), SITE(37831)); Value M7_30989 = get(t61269, NM(1300), SITE(37832)); Value X02_30990 = get(t61269, NM(117), SITE(37833)); Value dX_30991 = get(t61269, NM(1297), SITE(37834)); 
const Value t61270 = K_30987; needObject(t61270); Value c2_30992 = get(t61270, NM(128), SITE(37835)); Value L3_30993 = get(t61270, NM(171), SITE(37836)); Value css12_30994 = get(t61270, NM(233), SITE(37837)); Value mixc16_30995 = get(t61270, NM(234), SITE(37838)); Value PX_30996 = get(t61270, NM(296), SITE(37839)); Value PY_30997 = get(t61270, NM(297), SITE(37840)); double z_30998 = ({ double t61274 = ({ double t61271 = G.OURS_228; (t61271 + (G.LANE_227 / 2.0)); }); (t61274 + (num(get(({ const Value t61272 = get(K_30987, NM(119), SITE(37841)); ({ const Value t61273[] = {get(K_30987, NM(77), SITE(37842))}; invoke(t61272, NM(116), SITE(37843), t61273, uint32_t(1)); }); }), NM(1306), SITE(37844))) / 2.0)); }); Value col_30999 = ({ const Value t61275[] = {({ const Value t61276[] = {({ const Value t61277 = L3_30993; ({ const Value t61278[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t61277, NM(267), SITE(37845), t61278, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t61279[] = {K_30987}; call(G.eve3_2962, undefined, t61279, uint32_t(1)); }))))}; call(mixc16_30995, undefined, t61276, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t61280[] = {Value(((num(get(K_30987, NM(332), SITE(37846))) - 0.3) * 2.0))}; call(G.clamp4_220, undefined, t61280, uint32_t(1)); })))))}; call(css12_30994, undefined, t61275, uint32_t(2)); });
Value on13_31000 = Value(false); bool any2_31001 = false;
(void)({ const Value t61281 = c2_30992; invoke(t61281, NM(159), SITE(37847), nullptr, uint32_t(0)); });
{ double i_31002 = 0.0;
for (; less(Value(i_31002), M7_30989, 2); (i_31002 = (i_31002 + 1.0))) {
{
Value X_31003 = add(X02_30990, Value((i_31002 * num(dX_30991)))); Value q2_31004 = ({ const Value t61290 = ({ const Value t61287 = ({ const Value t61283[] = {K_30987, X_31003}; call(G.solid2_3099, undefined, t61283, uint32_t(2)); }); !truthy(t61287) ? t61287 : ({ const Value t61284[] = {({ const Value t61285 = get(K_30987, NM(119), SITE(37848)); ({ const Value t61286[] = {X_31003}; invoke(t61285, NM(116), SITE(37849), t61286, uint32_t(1)); }); })}; call(G.plain6_3097, undefined, t61284, uint32_t(1)); }); }); !truthy(t61290) ? t61290 : ({ const Value t61288 = K_30987; ({ const Value t61289[] = {X_31003, Value(10.0)}; invoke(t61288, NM(305), SITE(37850), t61289, uint32_t(2)); }); }); });
if (truthy(q2_31004)) {
{
Value x_31005 = ({ const Value t61291[] = {X_31003, Value(z_30998)}; call(PX_30996, undefined, t61291, uint32_t(2)); }); Value y_31006 = ({ const Value t61292[] = {element(P14_30988, i_31002), Value(z_30998)}; call(PY_30997, undefined, t61292, uint32_t(2)); });
if (truthy(on13_31000)) { (void)({ const Value t61293 = c2_30992; ({ const Value t61294[] = {x_31005, y_31006}; invoke(t61293, NM(165), SITE(37851), t61294, uint32_t(2)); }); });
 } else { (void)({ const Value t61295 = c2_30992; ({ const Value t61296[] = {x_31005, y_31006}; invoke(t61295, NM(166), SITE(37852), t61296, uint32_t(2)); }); });
 }
(void)(any2_31001 = true);
}
}
(void)(on13_31000 = q2_31004);
}
} }
if (!any2_31001) {
return undefined;
}
(void)({ const Value t61301 = ({ const Value t61297[] = {(truthy(get(K_30987, NM(364), SITE(37855))) ? ({ const Value t61298[] = {({ const Value t61299 = L3_30993; ({ const Value t61300[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t61299, NM(267), SITE(37853), t61300, uint32_t(1)); }); }), get(L3_30993, NM(78), SITE(37854)), Value(0.1)}; call(mixc16_30995, undefined, t61298, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_30994, undefined, t61297, uint32_t(1)); }); set(c2_30992, NM(158), t61301, SITE(37856)); t61301; });
(void)({ const double t61302 = 2.4; set(c2_30992, NM(162), Value(t61302), SITE(37857)); t61302; });
(void)({ const Value t61303 = c2_30992; invoke(t61303, NM(163), SITE(37858), nullptr, uint32_t(0)); });
(void)({ const Value t61304 = col_30999; set(c2_30992, NM(158), t61304, SITE(37859)); t61304; });
(void)({ const double t61305 = 2.0; set(c2_30992, NM(162), Value(t61305), SITE(37860)); t61305; });
(void)({ const Value t61306 = c2_30992; invoke(t61306, NM(163), SITE(37861), nullptr, uint32_t(0)); });
return undefined;
}
// function 98043
Value w3628(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31032 = c.fn->held_()[0];  Value X_31039 = c[0]; 
return ({ const Value t61439[] = {K_31032, X_31039}; call(G.deckAt2_3100, undefined, t61439, uint32_t(2)); });
}
// function 101342
Value w3702(const Call& c) { (void)c;   const Value ro_31639 = c.fn->held_()[0];  Value p2_31663 = c[0]; 
return add(f3698(p2_31663), Value(0.4));
}
// function 107672
Value w3998(const Call& c) { (void)c;   Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33815 = c[0]; 
return listed({element(q2_33815, 0.0), element(q2_33815, 1.0), add(B12_33590->v, D9_33591->v)});
}
// function 109046
Value w4140(const Call& c) { (void)c;     Value f3_34658 = c[0]; Value i_34659 = c[1]; 
return ({ const Value t67455 = i_34659; set(f3_34658, NM(110), t67455, SITE(41814)); t67455; });
}
// sc 109055
double f4143(Value d_34670) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_34670) - 0.7))));
}
// function 109659
Value w4200(const Call& c) { (void)c;   const double f3_35011 = num(c.fn->held_()[0]);  Value v_35012 = c[0]; 
return Value((num(v_35012) * f3_35011));
}
// function 112867
Value w4349(const Call& c) { (void)c;     Value l2_35930 = c[0]; 
return ({ const Value t69499 = l2_35930; ({ const Value t69500[] = {Value(function(w4350, "", 1, {}, 2))}; invoke(t69499, NM(16), SITE(43008), t69500, uint32_t(1)); }); });
}
// function 112955
Value w4362(const Call& c) { (void)c;   const Value p2_36007 = c.fn->held_()[0];  Value w_36010 = c[0]; 
return made(SHAPE(639), {Value((({ Value t69536 = element(w_36010, 0.0); (num(t69536) - num(get(p2_36007, NM(533), SITE(43079)))); }) * 100.0)), Value((num(element(w_36010, 1.0)) * 100.0))});
}
// function 112964
Value w4372(const Call& c) { (void)c;      
return Value(0.0);
}
// function 113596
Value w4499(const Call& c) { (void)c;   const Value p_36666 = c.fn->held_()[0]; const Value a2_36674 = c.fn->held_()[1]; const double kS_36103 = num(c.fn->held_()[2]); const double S37_36095 = num(c.fn->held_()[3]); const double sideY_36104 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]);  Value v_36716 = c[0]; 
return (truthy(get(p_36666, NM(632), SITE(43862))) ? ({ Value t71017 = add(a2_36674, Value(3.0)); f4418(t71017, element(v_36716, 1.0), kS_36103, S37_36095, sideY_36104, TT_36097); }) : listed({Value(0.0), Value(0.0)}));
}
// function 113785
Value w4534(const Call& c) { (void)c;   const Value liftH_36133 = c.fn->held_()[0]; const double d_37003 = num(c.fn->held_()[1]);  Value x_37004 = c[0]; 
return ({ const Value t71097[] = {x_37004, Value((d_37003 + 14.0))}; call(liftH_36133, undefined, t71097, uint32_t(2)); });
}
// line8 133581
Value f4663(Value Z6_37654, double d_37655, double h4_37656, Value b_37642, double z_37639) { if (missing(h4_37656)) h4_37656 = 0.07; 
return ({ const Value t72749 = b_37642; ({ const Value t72750[] = {Value((z_37639 - num(Z6_37654))), Value(h4_37656), Value(d_37655)}; invoke(t72749, NM(2), SITE(44725), t72750, uint32_t(3)); }); });
}
// y 138190
double f4713(double u_38069, double bow4_38062) { 
return ((-bow4_38062) * (1.0 - ((4.0 * u_38069) * u_38069)));
}
// P14 140750
Value w4717(const Call& c) { (void)c;   const Value cx_38107 = c.fn->held_()[0]; const Value k_38106 = c.fn->held_()[1]; const Value cy_38108 = c.fn->held_()[2];  Value X_38122 = c[0]; Value Y_38123 = c[1]; 
return listed({add(cx_38107, Value((num(X_38122) * num(k_38106)))), Value((num(cy_38108) - (num(Y_38123) * num(k_38106))))});
}
// late3 151323
Value f4912(Value s2_38937, Value answer3_38627, Box* stamp3_38566, Box* note2_38559, Box* a2_38580, Box* own8_38567, Box* cash3_38561, Box* pay2_38560, Box* worth3_38593, Box* bodily_38614, Box* show4_38595, Box* money2_38586, Box* between6_38570, Box* known4_38564, Box* OWNED2_38613, Box* makeCar2_38581, Box* pick7_38571, Box* carName2_38576, Box* low9_38585, Box* FAULTS2_38556) { 
Value q2_38938 = get(s2_38937, NM(766), SITE(46851));
if (truthy(({ const Value t75461 = q2_38938; !truthy(t75461) ? t75461 : ({ const Value t75459 = get(q2_38938, NM(135), SITE(46852)); ({ const Value t75460[] = {TX(2939)}; invoke(t75459, NM(354), SITE(46853), t75460, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t75462 = null; set(s2_38937, NM(766), t75462, SITE(46854)); t75462; });
(void)f4822(s2_38937, q2_38938, Value((equal(get(q2_38938, NM(135), SITE(46855)), TX(2775)) ? 1.0 : 0.0)), stamp3_38566, note2_38559, a2_38580, own8_38567, cash3_38561, pay2_38560, worth3_38593, bodily_38614, show4_38595, money2_38586, between6_38570, known4_38564, OWNED2_38613, makeCar2_38581, pick7_38571, carName2_38576, low9_38585, FAULTS2_38556);
}
}
return undefined;
}
Value w4912(const Call& c) { (void)c; const Value answer3_38627 = c.fn->held_()[0]; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_38580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_38561 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_38560 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_38593 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38614 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_38586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38570 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_38564 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_38613 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_38581 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_38571 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_38576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_38585 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4912(c[0], answer3_38627, stamp3_38566, note2_38559, a2_38580, own8_38567, cash3_38561, pay2_38560, worth3_38593, bodily_38614, show4_38595, money2_38586, between6_38570, known4_38564, OWNED2_38613, makeCar2_38581, pick7_38571, carName2_38576, low9_38585, FAULTS2_38556)); }
// put6 152516
Value f4947(Value ok2_39063, Value t_39064, Value l_39059) { 
if (truthy(ok2_39063)) {
(void)({ const Value t75713 = l_39059; ({ const Value t75714[] = {t_39064}; invoke(t75713, NM(2), SITE(47124), t75714, uint32_t(1)); }); });
}
return undefined;
}
// function 154650
Value w5091(const Call& c) { (void)c;     Value x_39565 = c[0]; 
return get(x_39565, NM(115), SITE(48639));
}
// function 155231
Value w5143(const Call& c) { (void)c;     Value l_39775 = c[0]; 
return Value(equal(get(l_39775, NM(1017), SITE(49683)), TX(3018)));
}
// function 157151
Value w5310(const Call& c) { (void)c;   const Value P14_40323 = c.fn->held_()[0];  Value p2_40339 = c[0]; 
return ({ const Value t79944 = p2_40339; ({ const Value t79945[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_40323, NM(53), SITE(50922)), NM(528), SITE(50923)), NM(4), SITE(50924)), Value(0.1)), Value(0.05), TX(3901)}; invoke(t79944, NM(126), SITE(50925), t79945, uint32_t(5)); }); });
}
// still9 158712
Value f5437(Value x_40794, Value V3_40795, Value P14_40796, Value s2_40797) { Globals& G = *now_; 
const Value t80929 = V3_40795; needObject(t80929); Value k_40798 = get(t80929, NM(135), SITE(51452)); Value X_40799 = get(t80929, NM(83), SITE(51453)); Value g_40800 = get(t80929, NM(8), SITE(51454)); Value w_40801 = get(t80929, NM(4), SITE(51455)); Value h4_40802 = get(t80929, NM(182), SITE(51456)); Value B12_40803 = get(V3_40795, NM(88), SITE(51457)); Value p_40804 = ({ const Value t80930[] = {x_40794, k_40798}; construct(G.Pen2_1493, t80930, uint32_t(2)); }); Value R3_40805 = ({ const Value t80931[] = {Value(17.0)}; call(G.rng4_5013, undefined, t80931, uint32_t(1)); }); Value D9_40806 = ({ Value t80932 = G.PLACES6_5021; element(t80932, get(P14_40796, NM(927), SITE(51458))); }); const Value t80934 = ({ const Value t80933[] = {s2_40797, Value((equal(get(P14_40796, NM(927), SITE(51459)), TX(3309)) ? 0.56 : 0.0))}; call(G.light3_5023, undefined, t80933, uint32_t(2)); }); needObject(t80934); Value d_40807 = get(t80934, NM(217), SITE(51460)); Value dim12_40808 = get(t80934, NM(250), SITE(51461)); Value up6_40809 = get(t80934, NM(632), SITE(51462)); Value lo_40810 = get(t80934, NM(1052), SITE(51463)); double L3_40811 = (num(w_40801) / num(k_40798)); bool sn_40812 = equal(get(s2_40797, NM(488), SITE(51464)), Value(2.0)); Value hz_40813 = get(s2_40797, NM(1344), SITE(51465));
Value G16_40814 = undefined;
(void)(G16_40814 = ({ const Value t80935 = x_40794; ({ const Value t80936[] = {Value(0.0), Value(0.0), Value(0.0), B12_40803}; invoke(t80935, NM(265), SITE(51466), t80936, uint32_t(4)); }); }));
(void)({ const Value t80937 = G16_40814; ({ const Value t80938[] = {Value(0.0), ({ const Value t80939[] = {up6_40809}; call(G.css11_5019, undefined, t80939, uint32_t(1)); })}; invoke(t80937, NM(43), SITE(51467), t80938, uint32_t(2)); }); });
(void)({ const Value t80940 = G16_40814; ({ const Value t80941[] = {Value(1.0), ({ const Value t80942[] = {lo_40810}; call(G.css11_5019, undefined, t80942, uint32_t(1)); })}; invoke(t80940, NM(43), SITE(51468), t80941, uint32_t(2)); }); });
(void)({ const Value t80943 = G16_40814; set(x_40794, NM(25), t80943, SITE(51469)); t80943; });
(void)({ const Value t80944 = x_40794; ({ const Value t80945[] = {Value(0.0), Value(0.0), w_40801, B12_40803}; invoke(t80944, NM(44), SITE(51470), t80945, uint32_t(4)); }); });
if ((less(d_40807, Value(0.35), 0) && !truthy(get(s2_40797, NM(488), SITE(51471))))) {
{ double n3_40821 = 0.0;
for (; (n3_40821 < 40.0); (n3_40821 = (n3_40821 + 1.0))) {
{
(void)({ const Value t80948 = glue({TX(3766), Value(({ double t80947 = ((0.35 - num(d_40807)) * 2.0); (t80947 * num(call(R3_40805, undefined, nullptr, uint32_t(0)))); })), TX(21)}); set(x_40794, NM(25), t80948, SITE(51472)); t80948; });
(void)({ const Value t80949 = x_40794; ({ const Value t80950[] = {Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * num(w_40801))), Value(((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * num(B12_40803)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t80949, NM(44), SITE(51473), t80950, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_40797, NM(488), SITE(51474))) && less(d_40807, Value(0.3), 0))) {
(void)({ const Value t80951 = p_40804; ({ const Value t80952[] = {({ const Value t80953[] = {Value((num(get(P14_40796, NM(183), SITE(51475))) - 0.9))}; call(X_40799, undefined, t80953, uint32_t(1)); }), Value(Jmax(18.0, (num(B12_40803) - (3.5 * num(k_40798))))), Value(function(w5438, "", 1, {up6_40809}, 2))}; invoke(t80951, NM(53), SITE(51476), t80952, uint32_t(3)); }); });
}
if (!equal(get(D9_40806, NM(56), SITE(51477)), TX(3309))) {
(void)({ const Value t80954 = p_40804; ({ const Value t80955[] = {Value(0.0), B12_40803, Value(function(w5439, "", 1, {Value(L3_40811), dim12_40808, Value(sn_40812), d_40807, R3_40805, hz_40813}, 2))}; invoke(t80954, NM(53), SITE(51478), t80955, uint32_t(3)); }); });
}
const Value t80956 = listOf(get(P14_40796, NM(444), SITE(51479))); Value a0_40817 = element(t80956, 0.0); Value a1_40818 = element(t80956, 1.0); double W8_40820 = (num(a1_40818) - num(a0_40817));
if (equal(get(D9_40806, NM(56), SITE(51480)), TX(660))) {
{
(void)f5445(Value(function(w5446, "", 1, {Value(W8_40820), dim12_40808, D9_40806, R3_40805, Value(sn_40812), d_40807}, 2)), p_40804, X_40799, a0_40817, B12_40803);
(void)f5444(TX(4079), Value(function(w5450, "", 1, {dim12_40808, D9_40806}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4080), Value(function(w5451, "", 1, {dim12_40808, D9_40806, d_40807}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4081), Value(function(w5452, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(1754), Value(function(w5453, "", 1, {dim12_40808, D9_40806}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4082), Value(function(w5454, "", 1, {d_40807, dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
}
} else {
if (equal(get(D9_40806, NM(56), SITE(51481)), TX(4084))) {
{
(void)f5445(Value(function(w5455, "", 1, {Value(W8_40820), R3_40805, dim12_40808, D9_40806}, 2)), p_40804, X_40799, a0_40817, B12_40803);
(void)f5444(TX(4085), Value(function(w5456, "", 1, {dim12_40808, D9_40806}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4086), Value(function(w5457, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4087), Value(function(w5458, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(1813), Value(function(w5459, "", 1, {dim12_40808, R3_40805}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
}
} else {
if (equal(get(D9_40806, NM(56), SITE(51482)), TX(1966))) {
{
(void)f5445(Value(function(w5460, "", 1, {Value(W8_40820), dim12_40808, D9_40806}, 2)), p_40804, X_40799, a0_40817, B12_40803);
(void)f5444(TX(1754), Value(function(w5461, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(2159), Value(function(w5462, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4088), Value(function(w5464, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
}
}
}
}
if (equal(get(D9_40806, NM(56), SITE(51483)), TX(3309))) {
(void)({ const Value t80957 = p_40804; ({ const Value t80958[] = {Value(0.0), B12_40803, Value(function(w5466, "", 1, {Value(L3_40811), dim12_40808, R3_40805, d_40807}, 2))}; invoke(t80957, NM(53), SITE(51484), t80958, uint32_t(3)); }); });
}
(void)f5444(TX(661), Value(function(w5467, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4089), Value(function(w5468, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4090), Value(function(w5472, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
if (equal(get(D9_40806, NM(56), SITE(51485)), TX(660))) {
{
(void)f5444(TX(930), Value(function(w5473, "", 1, {dim12_40808, D9_40806, s2_40797}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
(void)f5444(TX(4083), Value(function(w5474, "", 1, {dim12_40808}, 2)), p_40804, X_40799, B12_40803, k_40798, P14_40796);
}
}
if (equal(get(D9_40806, NM(56), SITE(51486)), TX(660))) {
(void)({ const Value t80959 = p_40804; ({ const Value t80960[] = {({ const Value t80961[] = {get(P14_40796, NM(2089), SITE(51487))}; call(X_40799, undefined, t80961, uint32_t(1)); }), B12_40803, Value(function(w5476, "", 1, {Value(L3_40811), X_40799, P14_40796, k_40798, dim12_40808, D9_40806, Value(sn_40812), d_40807}, 2))}; invoke(t80959, NM(53), SITE(51488), t80960, uint32_t(3)); }); });
}
(void)(G16_40814 = ({ const Value t80962 = x_40794; ({ const Value t80963[] = {Value(0.0), B12_40803, Value(0.0), g_40800}; invoke(t80962, NM(265), SITE(51489), t80963, uint32_t(4)); }); }));
(void)({ const Value t80964 = G16_40814; ({ const Value t80965[] = {Value(0.0), ({ const Value t80966[] = {({ const Value t80967[] = {({ const Value t80968[] = {get(D9_40806, NM(364), SITE(51490))}; call(G.hex12_5020, undefined, t80968, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc15_5018, undefined, t80967, uint32_t(3)); })}; call(dim12_40808, undefined, t80966, uint32_t(1)); })}; invoke(t80964, NM(43), SITE(51491), t80965, uint32_t(2)); }); });
(void)({ const Value t80969 = G16_40814; ({ const Value t80970[] = {Value(1.0), ({ const Value t80971[] = {get(D9_40806, NM(364), SITE(51492))}; call(dim12_40808, undefined, t80971, uint32_t(1)); })}; invoke(t80969, NM(43), SITE(51493), t80970, uint32_t(2)); }); });
(void)({ const Value t80972 = G16_40814; set(x_40794, NM(25), t80972, SITE(51494)); t80972; });
(void)({ const Value t80973 = x_40794; ({ const Value t80974[] = {Value(0.0), B12_40803, w_40801, Value((num(g_40800) - num(B12_40803)))}; invoke(t80973, NM(44), SITE(51495), t80974, uint32_t(4)); }); });
{ double n3_40923 = 0.0;
for (; (n3_40923 < (L3_40811 * 26.0)); (n3_40923 = (n3_40923 + 1.0))) {
{
(void)({ const Value t80979 = ({ const Value t80976[] = {({ const Value t80977[] = {({ const Value t80978[] = {get(D9_40806, NM(364), SITE(51496))}; call(G.hex12_5020, undefined, t80978, uint32_t(1)); }), (less(call(R3_40805, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc15_5018, undefined, t80977, uint32_t(3)); }), Value(0.7)}; call(dim12_40808, undefined, t80976, uint32_t(2)); }); set(x_40794, NM(25), t80979, SITE(51497)); t80979; });
(void)({ const Value t80980 = x_40794; ({ const Value t80981[] = {Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * num(w_40801))), add(B12_40803, Value(({ Value t80982 = call(R3_40805, undefined, nullptr, uint32_t(0)); (num(t80982) * (num(g_40800) - num(B12_40803))); }))), Value(1.6), Value(1.1)}; invoke(t80980, NM(44), SITE(51498), t80981, uint32_t(4)); }); });
}
} }
(void)({ const Value t80983 = TX(4091); set(x_40794, NM(25), t80983, SITE(51499)); t80983; });
(void)({ const Value t80984 = x_40794; invoke(t80984, NM(159), SITE(51500), nullptr, uint32_t(0)); });
(void)({ const Value t80985 = x_40794; ({ const Value t80986[] = {({ const Value t80987[] = {add(get(P14_40796, NM(128), SITE(51501)), Value(0.8))}; call(X_40799, undefined, t80987, uint32_t(1)); }), Value((num(g_40800) - (0.17 * num(k_40798)))), Value((0.3 * num(k_40798))), Value((0.05 * num(k_40798))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t80985, NM(160), SITE(51502), t80986, uint32_t(7)); }); });
(void)({ const Value t80988 = x_40794; ({ const Value t80989[] = {({ const Value t80990[] = {add(get(P14_40796, NM(128), SITE(51503)), Value(1.1))}; call(X_40799, undefined, t80990, uint32_t(1)); }), Value((num(g_40800) - (0.13 * num(k_40798)))), Value((0.12 * num(k_40798))), Value((0.03 * num(k_40798))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t80988, NM(160), SITE(51504), t80989, uint32_t(7)); }); });
(void)({ const Value t80991 = x_40794; invoke(t80991, NM(161), SITE(51505), nullptr, uint32_t(0)); });
(void)({ const Value t80992 = p_40804; ({ const Value t80993[] = {Value(0.0), B12_40803, Value(function(w5477, "", 1, {Value(L3_40811), R3_40805, dim12_40808, Value(sn_40812)}, 2))}; invoke(t80992, NM(53), SITE(51506), t80993, uint32_t(3)); }); });
if (equal(get(s2_40797, NM(488), SITE(51507)), Value(1.0))) {
for (Walk t80994(listed({listed({Value((num(get(P14_40796, NM(128), SITE(51508))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_40796, NM(183), SITE(51509))) - 0.8)), Value(0.3)}), listed({add(get(P14_40796, NM(126), SITE(51510)), Value(0.7)), Value(0.35)})})); t80994.next();) { const Value t80995 = listOf(t80994.now()); Value a2_40926 = element(t80995, 0.0); Value r_40927 = element(t80995, 1.0);
{
(void)({ const Value t80998 = ({ const Value t80996[] = {({ const Value t80997[] = {lo_40810, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc15_5018, undefined, t80997, uint32_t(3)); }), Value(0.5)}; call(G.css11_5019, undefined, t80996, uint32_t(2)); }); set(x_40794, NM(25), t80998, SITE(51511)); t80998; });
(void)({ const Value t80999 = x_40794; invoke(t80999, NM(159), SITE(51512), nullptr, uint32_t(0)); });
(void)({ const Value t81000 = x_40794; ({ const Value t81001[] = {({ const Value t81002[] = {a2_40926}; call(X_40799, undefined, t81002, uint32_t(1)); }), Value((num(g_40800) - (0.12 * num(k_40798)))), Value((num(r_40927) * num(k_40798))), Value((0.05 * num(k_40798))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t81000, NM(160), SITE(51513), t81001, uint32_t(7)); }); });
(void)({ const Value t81003 = x_40794; invoke(t81003, NM(161), SITE(51514), nullptr, uint32_t(0)); });
}
}
}
if (sn_40812) {
{
(void)({ const Value t81005 = ({ const Value t81004[] = {TX(4092), Value(0.82)}; call(dim12_40808, undefined, t81004, uint32_t(2)); }); set(x_40794, NM(25), t81005, SITE(51515)); t81005; });
(void)({ const Value t81006 = x_40794; ({ const Value t81007[] = {Value(0.0), B12_40803, w_40801, Value(((num(g_40800) - num(B12_40803)) * 0.42))}; invoke(t81006, NM(44), SITE(51516), t81007, uint32_t(4)); }); });
}
}
(void)(G16_40814 = ({ const Value t81008 = x_40794; ({ const Value t81009[] = {Value(0.0), g_40800, Value(0.0), h4_40802}; invoke(t81008, NM(265), SITE(51517), t81009, uint32_t(4)); }); }));
(void)({ const Value t81010 = G16_40814; ({ const Value t81011[] = {Value(0.0), ({ const Value t81012[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim12_40808, undefined, t81012, uint32_t(1)); })}; invoke(t81010, NM(43), SITE(51518), t81011, uint32_t(2)); }); });
(void)({ const Value t81013 = G16_40814; ({ const Value t81014[] = {Value(1.0), ({ const Value t81015[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim12_40808, undefined, t81015, uint32_t(1)); })}; invoke(t81013, NM(43), SITE(51519), t81014, uint32_t(2)); }); });
(void)({ const Value t81016 = G16_40814; set(x_40794, NM(25), t81016, SITE(51520)); t81016; });
(void)({ const Value t81017 = x_40794; ({ const Value t81018[] = {Value(0.0), g_40800, w_40801, Value((num(h4_40802) - num(g_40800)))}; invoke(t81017, NM(44), SITE(51521), t81018, uint32_t(4)); }); });
(void)({ const Value t81020 = ({ const Value t81019[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim12_40808, undefined, t81019, uint32_t(1)); }); set(x_40794, NM(25), t81020, SITE(51522)); t81020; });
(void)({ const Value t81021 = x_40794; ({ const Value t81022[] = {Value(0.0), g_40800, w_40801, Value((0.08 * num(k_40798)))}; invoke(t81021, NM(44), SITE(51523), t81022, uint32_t(4)); }); });
{ double n3_40928 = 0.0;
for (; (n3_40928 < (L3_40811 * 9.0)); (n3_40928 = (n3_40928 + 1.0))) {
{
(void)({ const Value t81025 = ({ const Value t81024[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim12_40808, undefined, t81024, uint32_t(2)); }); set(x_40794, NM(25), t81025, SITE(51524)); t81025; });
(void)({ const Value t81026 = x_40794; invoke(t81026, NM(159), SITE(51525), nullptr, uint32_t(0)); });
(void)({ const Value t81027 = x_40794; ({ const Value t81028[] = {Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * num(w_40801))), add(g_40800, Value(((0.12 + (num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_40798)))), Value(((0.02 + (num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_40798))), Value((0.02 * num(k_40798))), Value(0.0), Value(0.0), G.TAU72_5009}; invoke(t81027, NM(160), SITE(51526), t81028, uint32_t(7)); }); });
(void)({ const Value t81029 = x_40794; invoke(t81029, NM(161), SITE(51527), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t81031 = ({ const Value t81030[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim12_40808, undefined, t81030, uint32_t(2)); }); set(x_40794, NM(25), t81031, SITE(51528)); t81031; });
(void)({ const Value t81032 = x_40794; ({ const Value t81033[] = {Value(0.0), g_40800, w_40801, Value(1.0)}; invoke(t81032, NM(44), SITE(51529), t81033, uint32_t(4)); }); });
return undefined;
}
Value w5437(const Call& c) { (void)c;  return Value(f5437(c[0], c[1], c[2], c[3])); }
// function 158835
Value w5458(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40879 = c[0]; 
(void)({ const Value t81242 = p2_40879; ({ const Value t81243[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t81242, NM(315), SITE(51631), t81243, uint32_t(3)); }); });
(void)({ const Value t81244 = p2_40879; ({ const Value t81245[] = {TX(4115), ({ const Value t81246 = p2_40879; ({ const Value t81247[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t81248[] = {TX(4116)}; call(dim12_40808, undefined, t81248, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t81249[] = {TX(4117)}; call(dim12_40808, undefined, t81249, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t81250[] = {TX(3974)}; call(dim12_40808, undefined, t81250, uint32_t(1)); })})}; invoke(t81246, NM(236), SITE(51632), t81247, uint32_t(7)); }); })}; invoke(t81244, NM(217), SITE(51633), t81245, uint32_t(2)); }); });
(void)({ const Value t81251 = p2_40879; ({ const Value t81252[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t81253[] = {TX(1697)}; call(dim12_40808, undefined, t81253, uint32_t(1)); })}; invoke(t81251, NM(126), SITE(51634), t81252, uint32_t(5)); }); });
return undefined;
}
// function 160999
Value w5640(const Call& c) { (void)c;   const Value G16_41384 = c.fn->held_()[0];  Value q2_41401 = c[0]; 
return Value(function(w5641, "", 1, {G16_41384}, 2));
}
// function 161180
Value w5713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41608 = c[0]; 
return ({ const Value t83132[] = {p2_41608, Value(0.28)}; call(G.cheese_5088, undefined, t83132, uint32_t(2)); });
}
// mostly 161185
Value f5714(Value c2_41610, Value d_41611) { 
const Value t83133 = c2_41610; needObject(t83133); Value P14_41612 = get(t83133, NM(630), SITE(52711)); Value G16_41613 = get(t83133, NM(425), SITE(52712)); bool v_41614 = !equal(get(d_41611, NM(135), SITE(52713)), TX(1285)); Value X_41615 = add(get(P14_41612, NM(126), SITE(52714)), Value(0.15)); double len2_41616 = 11.2;
return made(SHAPE(881), {Value(len2_41616), (v_41614 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5715, "view", 1, {Value(v_41614), X_41615}, 2)), ({ Arr* t83134 = array(3); t83134->push(listed({Value(0.4), TX(2769), TX(4432)})); spread(t83134, (v_41614 ? listed({listed({Value(4.5), TX(2769), TX(4433)})}) : Value(array()))); t83134->push(listed({Value((v_41614 ? 8.0 : 5.0)), TX(2788), TX(4434)})); Value{t83134}; }), listed({listed({Value(3.6), TX(951), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(951), Value(2.0), Value(0.6)})}), Value(function(w5716, "at", 1, {X_41615, Value(v_41614), d_41611, G16_41613}, 0))});
}
// function 161573
Value w5785(const Call& c) { (void)c;   const double hx7_41917 = num(c.fn->held_()[0]); const Value hy2_41918 = c.fn->held_()[1]; const Value c2_41899 = c.fn->held_()[2]; const double tilt2_41916 = num(c.fn->held_()[3]); const Value d_41901 = c.fn->held_()[4]; const Value G16_41900 = c.fn->held_()[5];  Value p_41925 = c[0]; 
(void)({ const Value t83748 = p_41925; ({ const Value t83749[] = {Value(hx7_41917), hy2_41918, Value(function(w5786, "", 1, {c2_41899}, 2)), Value(((tilt2_41916 * num(d_41901)) * 1.75)), Value(1.0)}; invoke(t83748, NM(431), SITE(53088), t83749, uint32_t(5)); }); });
if ((tilt2_41916 > 0.8)) {
{
double a2_41927 = (hx7_41917 - (num(d_41901) * 0.13)); double y_41928 = (num(hy2_41918) - 0.03);
(void)({ const Value t83750 = p_41925; ({ const Value t83751[] = {listed({listed({Value(a2_41927), Value(y_41928)}), listed({Value((a2_41927 - (num(d_41901) * 0.03))), Value((num(get(G16_41900, NM(2176), SITE(53089))) - 0.12))})}), TX(4501), Value(0.014)}; invoke(t83750, NM(183), SITE(53090), t83751, uint32_t(3)); }); });
}
}
return undefined;
}
// actFor 161869
Value f5859(Value a2_42187) { 
const Value t84198 = listOf(a2_42187); Value n3_42188 = element(t84198, 0.0); Value x_42189 = element(t84198, 2.0);
if (equal(n3_42188, TX(625))) {
return ({ const Value t84199 = element(made(SHAPE(989), {TX(3923), TX(1110), TX(1110), TX(2720), TX(2721), TX(2719), TX(458), TX(3923), TX(3923), TX(1110), TX(1110), TX(1110), TX(1110), TX(2720), TX(2720), TX(2721), TX(2719), TX(3923), TX(458)}), x_42189); truthy(t84199) ? t84199 : TX(3923); });
}
if (equal(n3_42188, TX(766))) {
return TX(4176);
}
if ((equal(n3_42188, TX(3087)) || equal(n3_42188, TX(2735)))) {
return TX(3087);
}
if (equal(n3_42188, TX(2623))) {
return (truthy(({ const Value t84200 = listed({TX(3028), TX(3027), TX(3025)}); ({ const Value t84201[] = {element(a2_42187, 1.0)}; invoke(t84200, NM(277), SITE(53346), t84201, uint32_t(1)); }); })) ? TX(4511) : TX(4506));
}
if (equal(n3_42188, TX(2490))) {
return (equal(x_42189, TX(4524)) ? TX(3087) : TX(4506));
}
if (equal(n3_42188, TX(4525))) {
return TX(2720);
}
if (equal(n3_42188, TX(4526))) {
return TX(2375);
}
if (equal(n3_42188, TX(2385))) {
return TX(2385);
}
if (equal(n3_42188, TX(4527))) {
return TX(2735);
}
return null;
}
// DAWN 170290
Value f6003(double go4_42841) { 
return made(SHAPE(1037), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_42841 == 1.0) ? listed({listed({Value(0.3), TX(1130), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4719), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4719), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4720), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4721), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6004, "back", 3, {}, 2)), Value(function(w6005, "live", 3, {Value(go4_42841)}, 2))});
}
// sets 172667
Value f6023() { Globals& G = *now_; 
(void)({ Value t85685 = G.strip4_5571; ({ const Value t85684 = get(get(G.S36_5579, NM(2323), SITE(54554)), NM(1449), SITE(54555)); set(t85685, NM(1449), t85684, SITE(54556)); t85684; }); });
Value mic_42897 = (truthy(({ const bool t85691 = G.afoot_5591; t85691 ? Value(t85691) : ({ const bool t85690 = equal(get(G.S36_5579, NM(723), SITE(54558)), Value(2.0)); !t85690 ? Value(t85690) : ({ Value t85687; t85687 = ({ const Value t85689 = ({ Value t85688 = G.ART_1313; element(t85688, get(G.S36_5579, NM(110), SITE(54559))); }); if (t85689.none()) goto L85686; get(t85689, NM(1090), SITE(54560)); }); L85686: t85687; }); }); })) ? Value(0.0) : get(G.S36_5579, NM(723), SITE(54557)));
(void)({ const Value t85692 = G.voice2_5189; ({ const Value t85693[] = {made(SHAPE(1050), {get(get(G.S36_5579, NM(585), SITE(54561)), NM(360), SITE(54562)), Value((num(get(G.S36_5579, NM(2326), SITE(54563))) / 0.9))})}; invoke(t85692, NM(179), SITE(54564), t85693, uint32_t(1)); }); });
(void)({ const Value t85694 = G.tale2_5551; ({ const Value t85695[] = {made(SHAPE(1050), {get(get(G.S36_5579, NM(585), SITE(54565)), NM(360), SITE(54566)), Value((num(get(G.S36_5579, NM(2326), SITE(54567))) / 0.9))})}; invoke(t85694, NM(179), SITE(54568), t85695, uint32_t(1)); }); });
(void)({ const Value t85696 = G.station4_5563; ({ const Value t85697[] = {made(SHAPE(1051), {get(get(G.S36_5579, NM(585), SITE(54569)), NM(2327), SITE(54570)), get(get(G.S36_5579, NM(585), SITE(54571)), NM(119), SITE(54572)), Value((num(get(G.S36_5579, NM(2326), SITE(54573))) / 0.9)), mic_42897})}; invoke(t85696, NM(179), SITE(54574), t85697, uint32_t(1)); }); });
(void)({ const Value t85698 = G.radio2_5564; ({ const Value t85699[] = {made(SHAPE(1052), {get(get(G.S36_5579, NM(585), SITE(54575)), NM(2328), SITE(54576)), Value((num(get(G.S36_5579, NM(2326), SITE(54577))) / 0.9)), (truthy(({ const bool t85704 = equal(mic_42897, Value(2.0)); !t85704 ? Value(t85704) : ({ Value t85701; t85701 = ({ const Value t85703 = ({ Value t85702 = G.ART_1313; element(t85702, get(G.S36_5579, NM(110), SITE(54578))); }); if (t85703.none()) goto L85700; get(t85703, NM(371), SITE(54579)); }); L85700: t85701; }); })) ? Value(3.0) : mic_42897)})}; invoke(t85698, NM(179), SITE(54580), t85699, uint32_t(1)); }); });
(void)({ const Value t85705 = G.stand7_5562; ({ const Value t85706[] = {made(SHAPE(1053), {Value((({ Value t85707 = get(get(G.S36_5579, NM(585), SITE(54581)), NM(1686), SITE(54582)); (num(t85707) * num(get(G.S36_5579, NM(2326), SITE(54583)))); }) / 0.9)), get(get(G.S36_5579, NM(2281), SITE(54584)), NM(1686), SITE(54585)), mic_42897})}; invoke(t85705, NM(179), SITE(54586), t85706, uint32_t(1)); }); });
(void)({ Value t85709 = G.pa_5561; ({ const bool t85708 = equal(get(get(G.S36_5579, NM(585), SITE(54587)), NM(2329), SITE(54588)), Value(0.0)); set(t85709, NM(852), Value(t85708), SITE(54589)); t85708; }); });
(void)({ const Value t85718 = ({ Arr* t85710 = array(24); spread(t85710, ({ const Value t85711[] = {call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.toSim_4013, undefined, t85711, uint32_t(1)); })); spread(t85710, (truthy(({ const bool t85712 = equal(get(G.S36_5579, NM(1017), SITE(54590)), TX(2780)); !t85712 ? Value(t85712) : get(G.S36_5579, NM(422), SITE(54591)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t85710->push(listed({Value(39.0), get(G.S36_5579, NM(1735), SITE(54592))})); t85710->push(listed({Value(26.0), get(get(G.S36_5579, NM(585), SITE(54593)), NM(94), SITE(54594))})); t85710->push(listed({Value(27.0), get(get(G.S36_5579, NM(585), SITE(54595)), NM(2330), SITE(54596))})); t85710->push(listed({Value(15.0), get(get(G.S36_5579, NM(585), SITE(54597)), NM(1754), SITE(54598))})); t85710->push(listed({Value(18.0), get(get(G.S36_5579, NM(585), SITE(54599)), NM(1693), SITE(54600))})); t85710->push(listed({Value(25.0), Value(((equal(get(G.S36_5579, NM(1017), SITE(54603)), TX(2201)) || G.airless_5592) ? 0.0 : ({ Value t85713 = get(get(G.S36_5579, NM(585), SITE(54601)), NM(273), SITE(54602)); (num(t85713) * num(G.thin_5593)); })))})); t85710->push(listed({Value(45.0), (equal(get(G.S36_5579, NM(1017), SITE(54606)), TX(2201)) ? Value(0.0) : get(get(G.S36_5579, NM(585), SITE(54604)), NM(412), SITE(54605)))})); t85710->push(listed({Value(84.0), Value(equal(get(G.S36_5579, NM(1017), SITE(54607)), TX(2201)))})); t85710->push(listed({Value(85.0), get(get(G.S36_5579, NM(585), SITE(54608)), NM(412), SITE(54609))})); t85710->push(listed({Value(80.0), get(get(G.S36_5579, NM(585), SITE(54610)), NM(35), SITE(54611))})); t85710->push(listed({Value(81.0), get(get(G.S36_5579, NM(585), SITE(54612)), NM(35), SITE(54613))})); t85710->push(listed({Value(82.0), get(get(G.S36_5579, NM(585), SITE(54614)), NM(784), SITE(54615))})); t85710->push(listed({Value(98.0), (equal(get(G.S36_5579, NM(1017), SITE(54618)), TX(2201)) ? Value(0.0) : get(get(G.S36_5579, NM(585), SITE(54616)), NM(119), SITE(54617)))})); t85710->push(listed({Value(79.0), Value((G.airless_5592 ? 0.0 : ({ Value t85714 = get(get(G.S36_5579, NM(585), SITE(54619)), NM(417), SITE(54620)); (num(t85714) * num(G.thin_5593)); })))})); t85710->push(listed({Value(87.0), Value(G.aside5_5590)})); t85710->push(listed({Value(78.0), get(get(G.S36_5579, NM(585), SITE(54621)), NM(2151), SITE(54622))})); t85710->push(listed({Value(21.0), (truthy(({ const Value t85716 = ({ const Value t85715 = call(G.racing_5602, undefined, nullptr, uint32_t(0)); !truthy(t85715) ? t85715 : get(get(G.S36_5579, NM(2281), SITE(54625)), NM(1686), SITE(54626)); }); !truthy(t85716) ? t85716 : Value(!truthy(get(G.stand7_5562, NM(1873), SITE(54627)))); })) ? get(get(G.S36_5579, NM(585), SITE(54623)), NM(1686), SITE(54624)) : Value(0.0))})); t85710->push(listed({Value(22.0), (truthy(call(G.racing_5602, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5579, NM(585), SITE(54628)), NM(2329), SITE(54629)) : Value(0.0))})); t85710->push(listed({Value(4.0), (truthy(({ const bool t85717 = G.afoot_5591; t85717 ? Value(t85717) : get(G.host3_5560, NM(1276), SITE(54631)); })) ? Value(0.0) : get(G.S36_5579, NM(723), SITE(54630)))})); t85710->push(listed({Value(5.0), get(G.S36_5579, NM(2326), SITE(54632))})); t85710->push(listed({Value(2.0), Value((truthy(get(G.S36_5579, NM(2320), SITE(54633))) ? 1.0 : 0.0))})); t85710->push(listed({Value(12.0), get(get(get(G.S36_5579, NM(928), SITE(54634)), NM(2112), SITE(54635)), NM(2046), SITE(54636))})); Value{t85710}; }); ({ const Value t85719[] = {Value(function(w6024, "", 1, {}, 2))}; invoke(t85718, NM(21), SITE(54637), t85719, uint32_t(1)); }); });
return undefined;
}
Value w6023(const Call& c) { (void)c;  return Value(f6023()); }
// sitIn 174669
Value f6072() { Globals& G = *now_; 
if (!G.shut2_5594) {
return undefined;
}
(void)({ const Value t86431 = G.tour_5823; invoke(t86431, NM(97), SITE(55375), nullptr, uint32_t(0)); });
(void)(G.shut2_5594 = truthy((G.inD_5827 = Value(false))));
(void)({ const Value t86432 = get(G.body2_5553, NM(18), SITE(55376)); ({ const Value t86433[] = {TX(62)}; invoke(t86432, NM(2372), SITE(55377), t86433, uint32_t(1)); }); });
return undefined;
}
// function 542
Value w6173(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_43343 = c[0]; 
return ({ Value t87886; t87886 = ({ const Value t87887 = get(self, NM(2311), SITE(56992)); if (t87887.none()) goto L87885; ({ const Value t87888[] = {element(get(i_43343, NM(128), SITE(56993)), 0.0)}; invoke(t87887, NM(57), SITE(56994), t87888, uint32_t(1)); }); }); L87885: t87886; });
}
// setCar 896
Value w6225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43568 = c[0]; 
(void)({ const Value t88339 = car3_43568; set(self, NM(928), t88339, SITE(57415)); t88339; });
(void)({ const double t88340 = 40.0; set(self, NM(13), Value(t88340), SITE(57416)); t88340; });
(void)({ const bool t88341 = true; set(get(self, NM(77), SITE(57417)), NM(2358), Value(t88341), SITE(57418)); t88341; });
return undefined;
}
// back 1151
Value w6268(const Call& c) { (void)c;   const Value DIN3_43695 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value TOP13_43704 = c.fn->held_()[2]; const Value bodyOf3_43694 = c.fn->held_()[3]; const Value figured_43712 = c.fn->held_()[4]; const Value LEAN0_43702 = c.fn->held_()[5];  Value p_43801 = c[0]; Value S37_43802 = c[1]; Value D9_43803 = c[2]; 
Value x_43804 = get(p_43801, NM(7), SITE(57683));
(void)({ const Value t88675 = p_43801; ({ const Value t88676[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5156), TX(218), Value(1.4)}; invoke(t88675, NM(278), SITE(57684), t88676, uint32_t(5)); }); });
(void)({ const Value t88677 = p_43801; ({ const Value t88678[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t88679 = p_43801; ({ const Value t88680[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5157), TX(5158), TX(5159), TX(5160)}; invoke(t88679, NM(1060), SITE(57685), t88680, uint32_t(8)); }); })}; invoke(t88677, NM(82), SITE(57686), t88678, uint32_t(6)); }); });
(void)({ const Value t88681 = x_43804; invoke(t88681, NM(31), SITE(57687), nullptr, uint32_t(0)); });
(void)({ const Value t88682 = x_43804; invoke(t88682, NM(290), SITE(57688), nullptr, uint32_t(0)); });
{ double i_43805 = 0.0;
for (; (i_43805 < 90.0); (i_43805 = (i_43805 + 1.0))) {
(void)({ const Value t88684 = p_43801; ({ const Value t88685[] = {(truthy(Jmod(i_43805, 3.0)) ? TX(2424) : TX(1478)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_43805 * 2.05))), Value(143.0), Value(((-90.0) + (i_43805 * 2.05)))}; invoke(t88684, NM(48), SITE(57689), t88685, uint32_t(6)); }); });
} }
(void)({ const Value t88686 = x_43804; invoke(t88686, NM(38), SITE(57690), nullptr, uint32_t(0)); });
for (Walk t88687(listed({Value((-69.0)), Value(69.0)})); t88687.next();) { Value m3_43806 = t88687.now();
{
(void)({ const Value t88688 = p_43801; ({ const Value t88689[] = {m3_43806, Value(27.0), Value(68.0), TX(5161)}; invoke(t88688, NM(231), SITE(57691), t88689, uint32_t(4)); }); });
(void)({ const Value t88690 = p_43801; ({ const Value t88691[] = {m3_43806, Value(27.0), Value(66.8), Value(2.6), ({ const Value t88692 = p_43801; ({ const Value t88693[] = {m3_43806, Value(27.0), Value(67.0)}; invoke(t88692, NM(1045), SITE(57692), t88693, uint32_t(3)); }); })}; invoke(t88690, NM(47), SITE(57693), t88691, uint32_t(5)); }); });
(void)({ const Value t88694 = p_43801; ({ const Value t88695[] = {m3_43806, Value(27.0), Value(63.5), TX(1691), TX(4541)}; invoke(t88694, NM(680), SITE(57694), t88695, uint32_t(5)); }); });
}
}
(void)({ const Value t88696 = p_43801; ({ const Value t88697[] = {S37_43802, Value(61.0), made(SHAPE(1107), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5162), TX(5162), TX(5163)}), TX(5164)})}; invoke(t88696, NM(2504), SITE(57695), t88697, uint32_t(3)); }); });
(void)({ const Value t88698 = p_43801; ({ const Value t88699[] = {S37_43802, get(S37_43802, NM(1095), SITE(57696)), get(S37_43802, NM(288), SITE(57697)), Value(61.6), Value(2.4), TX(5164)}; invoke(t88698, NM(899), SITE(57698), t88699, uint32_t(6)); }); });
(void)({ const Value t88700 = p_43801; ({ const Value t88701[] = {S37_43802, Value(42.0), Value(12.5), TX(5162), made(SHAPE(1108), {DIN3_43695, TX(5165)})}; invoke(t88700, NM(2505), SITE(57699), t88701, uint32_t(5)); }); });
(void)({ const Value t88702 = p_43801; ({ const Value t88703[] = {TX(5166), Value((-69.0)), Value(46.0), Value(8.0), TX(5167)}; invoke(t88702, NM(593), SITE(57700), t88703, uint32_t(5)); }); });
(void)({ const Value t88704 = p_43801; ({ const Value t88705[] = {add(TX(5168), get(S37_43802, NM(2506), SITE(57701))), Value((-69.0)), Value(12.0), Value(7.0), TX(5167)}; invoke(t88704, NM(593), SITE(57702), t88705, uint32_t(5)); }); });
(void)f6266(p_43801, 69.0, 27.0, 65.0, f6255(D9_43803, TOP13_43704, bodyOf3_43694), undefined, figured_43712, LEAN0_43702, U2_43693);
(void)({ const Value t88706 = p_43801; ({ const Value t88707[] = {get(U2_43693, NM(115), SITE(57703)), Value(69.0), Value(46.0), Value(8.0), TX(5167)}; invoke(t88706, NM(593), SITE(57704), t88707, uint32_t(5)); }); });
for (Walk t88708(({ const Value t88710 = listed({TX(5124), TX(3830), TX(5125)}); invoke(t88710, NM(51), SITE(57705), nullptr, uint32_t(0)); })); t88708.next();) { const Value t88709 = listOf(t88708.now()); Value i_43807 = element(t88709, 0.0); Value n3_43808 = element(t88709, 1.0);
{
double X_43809 = ((num(i_43807) - 1.0) * 60.0);
(void)({ const Value t88711 = p_43801; ({ const Value t88712[] = {Value(X_43809), Value((-65.0)), Value(22.0), TX(5161)}; invoke(t88711, NM(231), SITE(57706), t88712, uint32_t(4)); }); });
(void)({ const Value t88713 = p_43801; ({ const Value t88714[] = {Value(X_43809), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1109), {Value(4.0), n3_43808, TX(5169), Value(1.4), TX(5162), Value(7.4), Value(0.5), (truthy(i_43807) ? TX(5164) : null)})}; invoke(t88713, NM(1131), SITE(57707), t88714, uint32_t(6)); }); });
}
}
return undefined;
}
// Q2 1538
Value f6298(double m3_43975, Value f3_43976, Value clk2_43682, Value clamp52_43684, Value p_43968, Value R3_43973) { 
Value w_43977 = ({ const Value t89300[] = {Value(((m3_43975 - 34.0) + (68.0 * num(({ const Value t89301[] = {f3_43976}; call(clamp52_43684, undefined, t89301, uint32_t(1)); })))))}; call(clk2_43682, undefined, t89300, uint32_t(1)); });
(void)({ const Value t89302 = p_43968; ({ const Value t89303[] = {R3_43973, Value(2.2), Value(((-108.0) + (std::cos(num(w_43977)) * 27.0))), Value(((-38.0) + (std::sin(num(w_43977)) * 27.0))), Value(((-108.0) + (std::cos(num(w_43977)) * 36.0))), Value(((-38.0) + (std::sin(num(w_43977)) * 36.0)))}; invoke(t89302, NM(48), SITE(58045), t89303, uint32_t(6)); }); });
return undefined;
}
// max 2454
Value w6367(const Call& c) { (void)c;     Value r_44500 = c[0]; 
return Value((std::ceil(((num(r_44500) * 1.1) / 1000.0)) * 1000.0));
}
// function 2682
Value w6387(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44635 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44640 = c.fn->held_()[3]; const Value hub2_44641 = c.fn->held_()[4];  Value f3_44642 = c[0]; Value i_44643 = c[1]; 
const Value t91005 = listOf(element(get(self, NM(1152), SITE(59045)), i_44643)); Value X_44644 = element(t91005, 0.0); Value y_44645 = element(t91005, 1.0); Value r_44646 = element(t91005, 5.0); double q2_44647 = (num(r_44646) / 26.0);
(void)({ const Value t91006 = p_44635; ({ const Value t91007[] = {X_44644, y_44645, ({ const Value t91008[] = {Value(((-120.0) + (240.0 * num(({ const Value t91009[] = {f3_44642, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t91009, uint32_t(3)); })))))}; call(clk2_43682, undefined, t91008, uint32_t(1)); }), TX(5200), Value((21.0 * q2_44647)), Value(2.2), N8_44640, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91006, NM(549), SITE(59046), t91007, uint32_t(9)); }); });
(void)({ const Value t91010 = p_44635; ({ const Value t91011[] = {X_44644, y_44645, Value((5.0 * q2_44647)), hub2_44641}; invoke(t91010, NM(231), SITE(59047), t91011, uint32_t(4)); }); });
(void)({ const Value t91012 = p_44635; ({ const Value t91013[] = {X_44644, y_44645, Value((5.0 * q2_44647)), Value(0.7), TX(5650)}; invoke(t91012, NM(47), SITE(59048), t91013, uint32_t(5)); }); });
return undefined;
}
// snail 3873
Value w6453(const Call& c) { (void)c;     Value p_45048 = c[0]; Value x_45049 = c[1]; Value y_45050 = c[2]; Value h4_45051 = c[3]; Value c2_45052 = c[4]; Value w_45053 = c[5]; 
double q2_45054 = (num(h4_45051) / 2.0);
(void)({ const Value t91860 = p_45048; ({ const Value t91861[] = {Value((num(x_45049) - (q2_45054 * 0.2))), add(y_45050, Value((q2_45054 * 0.15))), Value((q2_45054 * 0.72)), w_45053, c2_45052}; invoke(t91860, NM(47), SITE(59527), t91861, uint32_t(5)); }); });
(void)({ const Value t91862 = p_45048; ({ const Value t91863[] = {Value((num(x_45049) - (q2_45054 * 0.2))), add(y_45050, Value((q2_45054 * 0.15))), Value((q2_45054 * 0.22)), c2_45052}; invoke(t91862, NM(231), SITE(59528), t91863, uint32_t(4)); }); });
(void)({ const Value t91864 = p_45048; ({ const Value t91865[] = {c2_45052, w_45053, Value((num(x_45049) - (q2_45054 * 0.2))), Value((num(y_45050) - (q2_45054 * 0.57))), add(x_45049, Value(q2_45054)), Value((num(y_45050) - (q2_45054 * 0.57))), add(x_45049, Value(q2_45054)), add(y_45050, Value((q2_45054 * 0.05))), add(x_45049, Value((q2_45054 * 0.5))), add(y_45050, Value((q2_45054 * 0.05)))}; invoke(t91864, NM(48), SITE(59529), t91865, uint32_t(10)); }); });
return undefined;
}
// live 4666
Value w6553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45603 = c[0]; Value S37_45604 = c[1]; Value D9_45605 = c[2]; Value v_45606 = c[3]; 
double lit6_45607 = (({ Value t92951 = get(v_45606, NM(0), SITE(60259)); (num(t92951) / num(get(S37_45604, NM(288), SITE(60260)))); }) * 22.0);
(void)({ const Value t92952 = self; ({ const Value t92953[] = {p_45603, S37_45604, Value(function(w6554, "", 2, {Value(lit6_45607), S37_45604, v_45606}, 2))}; invoke(t92952, NM(939), SITE(60261), t92953, uint32_t(3)); }); });
(void)({ const Value t92954 = p_45603; ({ const Value t92955[] = {Value(0.0), Value(50.0), ({ const Value t92956 = p_45603; ({ const Value t92957[] = {S37_45604, get(v_45606, NM(0), SITE(60262))}; invoke(t92956, NM(1383), SITE(60263), t92957, uint32_t(2)); }); }), TX(4621), Value(129.0), Value(5.0), TX(5831), Value(0.0), made(SHAPE(108), {Value(101.0)})}; invoke(t92954, NM(549), SITE(60264), t92955, uint32_t(9)); }); });
(void)({ const Value t92958 = p_45603; ({ const Value t92959[] = {get(v_45606, NM(35), SITE(60265)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t92960 = v_45606; ({ const Value t92961[] = {TX(5201), TX(5836)}; invoke(t92960, NM(239), SITE(60266), t92961, uint32_t(2)); }); }), made(SHAPE(1154), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t92958, NM(2503), SITE(60267), t92959, uint32_t(6)); }); });
(void)({ const Value t92962 = p_45603; ({ const Value t92963[] = {get(v_45606, NM(897), SITE(60268)), Value(0.0), Value(75.0), Value(22.0), TX(5542), ({ Obj* t92964 = object(3); copyInto(t92964, G.SQUARE_129); t92964->put(NM(2480), Value(0.16)); t92964->put(NM(2458), Value(70.0)); Value{t92964}; })}; invoke(t92962, NM(2503), SITE(60269), t92963, uint32_t(6)); }); });
(void)({ const Value t92965 = p_45603; ({ const Value t92966[] = {get(v_45606, NM(2512), SITE(60270)), Value(62.0), Value(79.0), Value(8.6), TX(5834), made(SHAPE(1155), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t92965, NM(37), SITE(60271), t92966, uint32_t(6)); }); });
(void)({ const Value t92967 = p_45603; ({ const Value t92968[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5837)}; invoke(t92967, NM(214), SITE(60272), t92968, uint32_t(5)); }); });
(void)({ const Value t92969 = p_45603; ({ const Value t92970[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t92971[] = {({ const Value t92972[] = {get(v_45606, NM(122), SITE(60273))}; call(G.oilT_115, undefined, t92972, uint32_t(1)); })}; call(G.clamp2_96, undefined, t92971, uint32_t(1)); })))), Value(5.0), TX(5838)}; invoke(t92969, NM(214), SITE(60274), t92970, uint32_t(5)); }); });
return undefined;
}
// live 5181
Value w6587(const Call& c) { (void)c; Value self = c.self;    Value p_45807 = c[0]; Value S37_45808 = c[1]; Value D9_45809 = c[2]; Value v_45810 = c[3]; 
(void)({ const Value t93780 = TX(6001); set(get(p_45807, NM(7), SITE(60772)), NM(25), t93780, SITE(60773)); t93780; });
{ double i_45811 = 0.0;
for (; (i_45811 < 40.0); (i_45811 = (i_45811 + 1.0))) {
if (truthy(({ const Value t93782 = v_45810; ({ const Value t93783[] = {Value(({ double t93784 = ((i_45811 + 0.5) / 40.0); (t93784 * num(get(S37_45808, NM(288), SITE(60774)))); }))}; invoke(t93782, NM(204), SITE(60775), t93783, uint32_t(1)); }); }))) {
{
Value u_45812 = ({ const Value t93785 = self; ({ const Value t93786[] = {Value((i_45811 / 40.0))}; invoke(t93785, NM(632), SITE(60776), t93786, uint32_t(1)); }); });
(void)({ const Value t93787 = get(p_45807, NM(7), SITE(60777)); ({ const Value t93788[] = {({ const Value t93789 = self; ({ const Value t93790[] = {Value((i_45811 / 40.0))}; invoke(t93789, NM(83), SITE(60778), t93790, uint32_t(1)); }); }), add(Value(10.0), u_45812), Value(3.4), Value((36.0 - num(u_45812)))}; invoke(t93787, NM(44), SITE(60779), t93788, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93791 = p_45807; ({ const Value t93792[] = {get(v_45810, NM(35), SITE(60780)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t93793 = v_45810; ({ const Value t93794[] = {TX(6001), TX(6002)}; invoke(t93793, NM(239), SITE(60781), t93794, uint32_t(2)); }); }), TX(6003), made(SHAPE(1111), {Value(20.0)})}; invoke(t93791, NM(2511), SITE(60782), t93792, uint32_t(7)); }); });
(void)({ const Value t93795 = p_45807; ({ const Value t93796[] = {get(v_45810, NM(897), SITE(60783)), Value(4.0), Value((-32.0)), Value(24.0), TX(6001), TX(6003), made(SHAPE(1112), {Value(3.0), Value(50.0)})}; invoke(t93795, NM(2511), SITE(60784), t93796, uint32_t(7)); }); });
return undefined;
}
// back 5991
Value w6664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46184 = c[0]; Value S37_46185 = c[1]; 
(void)({ const Value t94929 = p_46184; ({ const Value t94930[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5389), TX(5919), Value(1.4)}; invoke(t94929, NM(278), SITE(61507), t94930, uint32_t(5)); }); });
(void)({ const Value t94931 = p_46184; ({ const Value t94932[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t94933 = p_46184; ({ const Value t94934[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6208), TX(6209)}; invoke(t94933, NM(1060), SITE(61508), t94934, uint32_t(6)); }); }), TX(6210)}; invoke(t94931, NM(278), SITE(61509), t94932, uint32_t(4)); }); });
for (Walk t94935(listed({Value((-1.0)), Value(1.0)})); t94935.next();) { Value m3_46188 = t94935.now();
(void)({ const Value t94936 = p_46184; ({ const Value t94937[] = {listed({Value((num(m3_46188) * 128.0)), Value((-80.0)), Value((num(m3_46188) * 104.0)), Value((-62.0)), Value((num(m3_46188) * 112.0)), Value(72.0), Value((num(m3_46188) * 118.0)), Value(90.0), Value((num(m3_46188) * 140.0)), Value(66.0)}), Value(0.0), TX(6211), TX(6212), Value(1.2)}; invoke(t94936, NM(278), SITE(61510), t94937, uint32_t(5)); }); });
}
(void)({ const Value t94938 = p_46184; ({ const Value t94939[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6213), TX(6212), Value(1.2)}; invoke(t94938, NM(278), SITE(61511), t94939, uint32_t(5)); }); });
(void)({ const Value t94940 = p_46184; ({ const Value t94941[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6214), TX(6212), Value(1.2)}; invoke(t94940, NM(278), SITE(61512), t94941, uint32_t(5)); }); });
(void)({ const Value t94942[] = {Value(40.0), Value(function(w6665, "", 2, {p_46184, S37_46185, self}, 2))}; call(G.rowOf_135, undefined, t94942, uint32_t(2)); });
double n3_46186 = ({ Value t94943 = get(S37_46185, NM(288), SITE(61513)); (num(t94943) / num(get(S37_46185, NM(2530), SITE(61514)))); }); Value e_46187 = ({ const Value t94944 = p_46184; ({ const Value t94945[] = {S37_46185, Value((192.0 / n3_46186)), Value(8.0)}; invoke(t94944, NM(304), SITE(61515), t94945, uint32_t(3)); }); });
{ Value i_46191 = Value(0.0);
for (; less(i_46191, Value(n3_46186), 2); (void)(i_46191 = add(i_46191, e_46187))) {
{
double f3_46192 = (num(i_46191) / n3_46186);
(void)({ const Value t94947 = p_46184; ({ const Value t94948[] = {Value(({ double t94950 = ({ Value t94949 = i_46191; (num(t94949) * num(get(S37_46185, NM(2530), SITE(61516)))); }); (t94950 / num(get(S37_46185, NM(2506), SITE(61517)))); })), ({ const Value t94951 = self; ({ const Value t94952[] = {Value(f3_46192)}; invoke(t94951, NM(83), SITE(61518), t94952, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t94954 = ({ Value t94953 = i_46191; (num(t94953) * num(get(S37_46185, NM(2530), SITE(61519)))); }); less(Value(t94954), get(S37_46185, NM(1095), SITE(61520)), 3); }) ? TX(6215) : TX(6216)), ({ Obj* t94955 = object(2); copyInto(t94955, G.SQUARE_129); t94955->put(NM(122), Value(0.12)); Value{t94955}; })}; invoke(t94947, NM(2503), SITE(61521), t94948, uint32_t(6)); }); });
}
} }
(void)({ const Value t94956 = p_46184; ({ const Value t94957[] = {add(TX(5168), get(S37_46185, NM(2506), SITE(61522))), Value(84.0), Value(21.0), Value(8.0), TX(6217)}; invoke(t94956, NM(593), SITE(61523), t94957, uint32_t(5)); }); });
return undefined;
}
// on 7258
Value w6798(const Call& c) { Globals& G = *now_; (void)c;     Value p_46807 = c[0]; Value v_46808 = c[1]; Value t_46809 = c[2]; Value c2_46810 = c[3]; Value D9_46811 = c[4]; 

(void)f6799(v_46808, p_46807);
if (truthy(get(D9_46811, NM(94), SITE(62815)))) {
return undefined;
}
double q2_46814 = ({ Value t96414 = get(v_46808, NM(0), SITE(62816)); (num(t96414) / num(get(v_46808, NM(288), SITE(62817)))); }); double R3_46815 = 9.2;
(void)({ const Value t96415 = p_46807; ({ const Value t96416[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6374)}; invoke(t96415, NM(47), SITE(62818), t96416, uint32_t(5)); }); });
(void)({ const Value t96417[] = {p_46807, Value(0.0), Value(0.0), Value((R3_46815 - 0.9)), Value(R3_46815), f6801(({ Value t96418 = get(v_46808, NM(1095), SITE(62819)); (num(t96418) / num(get(v_46808, NM(288), SITE(62820)))); })), f6801(1.0), TX(5513)}; call(G.wedge_177, undefined, t96417, uint32_t(8)); });
{ double i_46825 = 0.0;
for (; ({ double t96420 = i_46825; (t96420 <= (num(get(v_46808, NM(288), SITE(62821))) / 500.0)); }); (i_46825 = (i_46825 + 1.0))) {
{
Value g2_46826 = f6801(({ double t96421 = (i_46825 * 500.0); (t96421 / num(get(v_46808, NM(288), SITE(62822)))); })); double C6_46827 = std::cos(num(g2_46826)); double s3_46828 = std::sin(num(g2_46826)); bool b_46829 = (Jmod(i_46825, 2.0) == 0.0);
(void)({ const Value t96422 = p_46807; ({ const Value t96423[] = {(({ double t96424 = (i_46825 * 500.0); less(Value(t96424), get(v_46808, NM(1095), SITE(62823)), 3); }) ? TX(6355) : TX(5842)), Value((b_46829 ? 0.32 : 0.18)), Value((C6_46827 * R3_46815)), Value((s3_46828 * R3_46815)), Value((C6_46827 * (R3_46815 - (b_46829 ? 1.3 : 0.9)))), Value((s3_46828 * (R3_46815 - (b_46829 ? 1.3 : 0.9))))}; invoke(t96422, NM(48), SITE(62824), t96423, uint32_t(6)); }); });
if (b_46829) {
(void)({ const Value t96425 = p_46807; ({ const Value t96426[] = {Value((i_46825 / 2.0)), Value((C6_46827 * 6.8)), Value((s3_46828 * 6.8)), Value(1.35), (({ double t96427 = (i_46825 * 500.0); less(Value(t96427), get(v_46808, NM(1095), SITE(62825)), 3); }) ? TX(6355) : TX(5842)), G.LEAN_163}; invoke(t96425, NM(2435), SITE(62826), t96426, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96428 = p_46807; ({ const Value t96429[] = {get(v_46808, NM(35), SITE(62827)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t96430 = get(v_46808, NM(0), SITE(62828)); less(t96430, get(v_46808, NM(1095), SITE(62829)), 1); }) ? TX(5839) : TX(265)), G.LEAN_163}; invoke(t96428, NM(2435), SITE(62830), t96429, uint32_t(6)); }); });
(void)({ const Value t96431 = p_46807; ({ const Value t96432[] = {get(v_46808, NM(897), SITE(62831)), Value(0.0), Value(3.2), Value(2.2), TX(265), G.LEAN_163}; invoke(t96431, NM(2435), SITE(62832), t96432, uint32_t(6)); }); });
(void)({ const Value t96433 = p_46807; ({ const Value t96434[] = {get(G.U_21, NM(115), SITE(62833)), Value(0.0), Value(5.7), Value(1.0), TX(1665)}; invoke(t96433, NM(2549), SITE(62834), t96434, uint32_t(5)); }); });
Value g_46816 = f6801(q2_46814); double C5_46817 = std::cos(num(g_46816)); double s2_46818 = std::sin(num(g_46816));
(void)({ const Value t96435 = p_46807; ({ const Value t96436[] = {TX(5288), Value(0.5), Value((C5_46817 * 4.6)), Value((s2_46818 * 4.6)), Value((C5_46817 * 8.9)), Value((s2_46818 * 8.9))}; invoke(t96435, NM(48), SITE(62835), t96436, uint32_t(6)); }); });
return undefined;
}
// function 8178
Value w6914(const Call& c) { (void)c;     Value a2_47308 = c[0]; Value b_47309 = c[1]; 
return Value(({ Value t97764 = element(b_47309, 1.0); (num(t97764) - num(element(a2_47308, 1.0))); }));
}
// whirlUp 8956
Value w7003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47712 = c[0]; Value X_47713 = c[1]; Value v_47714 = c[2]; Value rate_47715 = c[3]; Value z_47716 = c[4]; Value wide4_47717 = c[5]; 
if ((less(lengthOf(get(self, NM(183), SITE(64865)), SITE(64866)), Value(44.0), 1) || !truthy(get(self, NM(1455), SITE(64867))))) {
return undefined;
}
Value R3_47718 = ({ Value t98650 = get(K_47712, NM(372), SITE(64868)); element(t98650, get(K_47712, NM(373), SITE(64869))); }); double many4_47719 = ({ double t98657 = ({ double t98655 = ({ Value t98654 = ({ const Value t98651 = get(R3_47718, NM(219), SITE(64870)); truthy(t98651) ? t98651 : Value(0.0); }); (num(t98654) * num(({ const Value t98652[] = {Value(({ double t98653 = (num(get(K_47712, NM(280), SITE(64871))) * 1.6); (t98653 + (0.16 * (1.0 - num(get(K_47712, NM(276), SITE(64872)))))); }))}; call(G.clamp4_220, undefined, t98652, uint32_t(1)); }))); }); (t98655 * (1.0 - num(get(K_47712, NM(332), SITE(64873))))); }); (t98657 * (1.0 - num(({ const Value t98656[] = {Value((num(get(get(K_47712, NM(120), SITE(64874)), NM(488), SITE(64875))) * 2.0))}; call(G.clamp4_220, undefined, t98656, uint32_t(1)); })))); });
if (truthy(({ const Value t98662 = ({ const bool t98658 = (many4_47719 < 0.04); t98658 ? Value(t98658) : get(get(K_47712, NM(120), SITE(64876)), NM(453), SITE(64877)); }); truthy(t98662) ? t98662 : Value(({ Value t98661 = call(G.rnd_282, undefined, nullptr, uint32_t(0)); less(t98661, Value(({ double t98660 = ((num(rate_47715) * many4_47719) * 0.016); (t98660 * num(({ const Value t98659[] = {Value((std::fabs(num(v_47714)) / 30.0))}; call(G.clamp4_220, undefined, t98659, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t98663 = get(self, NM(183), SITE(64878)); ({ const Value t98664[] = {made(SHAPE(1217), {X_47713, Value((0.1 + (0.35 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), add(z_47716, Value((((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_47717)))), Value((num(v_47714) * (0.25 + (0.4 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t98666 = (2.6 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))); (t98666 * num(({ const Value t98665[] = {Value((std::fabs(num(v_47714)) / 30.0))}; call(G.clamp4_220, undefined, t98665, uint32_t(1)); }))); }))), Value((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t98663, NM(2), SITE(64879), t98664, uint32_t(1)); }); });
return undefined;
}
// flush 10823
Value w7084(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_420) {
{
(void)(G.held_420 = false);
(void)({ const Value t99288 = get(G.P2_404, NM(165), SITE(65339)); ({ const Value t99289[] = {G.c_406, G.px_423, G.py_424}; invoke(t99288, NM(226), SITE(65340), t99289, uint32_t(3)); }); });
(void)(G.ax_421 = G.px_423);
(void)(G.ay_422 = G.py_424);
}
}
return undefined;
}
// beginPath 10919
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_419 = (G.held_420 = false));
(void)(G.x0_407 = (G.y0_408 = Value(1000000000.0)));
(void)(G.x1_409 = (G.y1_410 = Value((-1000000000.0))));
(void)({ const Value t99312 = get(G.P2_404, NM(159), SITE(65356)); ({ const Value t99313[] = {self}; invoke(t99312, NM(226), SITE(65357), t99313, uint32_t(1)); }); });
return undefined;
}
// strandkorb 12209
Value w7194(const Call& c) { Globals& G = *now_; (void)c;     Value K_48732 = c[0]; Value q2_48733 = c[1]; Value T4_48734 = c[2]; 
if (less(get(get(K_48732, NM(120), SITE(66311)), NM(104), SITE(66312)), Value(9.0), 0)) {
return undefined;
}
double n3_48735 = (5.0 + double(i32((num(({ const Value t100589 = T4_48734; ({ const Value t100590[] = {Value(1.0)}; invoke(t100589, NM(126), SITE(66313), t100590, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48736 = 0.0;
for (; (e_48736 < n3_48735); (e_48736 = (e_48736 + 1.0))) {
{
Value X_48737 = ({ Value t100594 = ({ Value t100592 = get(T4_48734, NM(83), SITE(66314)); add(t100592, Value(((e_48736 - (n3_48735 / 2.0)) * 4.4))); }); add(t100594, Value((2.0 * num(({ const Value t100593[] = {get(q2_48733, NM(110), SITE(66315)), Value(e_48736)}; call(G.hash_224, undefined, t100593, uint32_t(2)); }))))); }); const Value t100597 = listOf(({ const Value t100595 = T4_48734; ({ const Value t100596[] = {X_48737}; invoke(t100595, NM(53), SITE(66316), t100596, uint32_t(1)); }); })); Value x_48738 = element(t100597, 0.0); Value y_48739 = element(t100597, 1.0); double m3_48740 = (num(get(T4_48734, NM(235), SITE(66317))) * 1.1); Value P14_48741 = ({ const Value t100598[] = {K_48732, x_48738, y_48739, Value(m3_48740), get(T4_48734, NM(239), SITE(66318)), Value((less(({ const Value t100599[] = {get(q2_48733, NM(110), SITE(66319)), Value(e_48736), Value(1.0)}; call(G.hash_224, undefined, t100599, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_463, undefined, t100598, uint32_t(6)); }); Value stripe_48742 = ({ Value t100601 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t100601, double(i32((num(({ const Value t100600[] = {get(q2_48733, NM(110), SITE(66320)), Value(e_48736), Value(2.0)}; call(G.hash_224, undefined, t100600, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t100602 = 0.8; set(get(K_48732, NM(128), SITE(66321)), NM(162), Value(t100602), SITE(66322)); t100602; });
(void)({ const Value t100603 = P14_48741; ({ const Value t100604[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t100605 = T4_48734; ({ const Value t100606[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t100605, NM(161), SITE(66323), t100606, uint32_t(1)); }); })}; invoke(t100603, NM(245), SITE(66324), t100604, uint32_t(2)); }); });
(void)({ const Value t100607 = P14_48741; ({ const Value t100608[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t100609 = T4_48734; ({ const Value t100610[] = {stripe_48742}; invoke(t100609, NM(161), SITE(66325), t100610, uint32_t(1)); }); })}; invoke(t100607, NM(245), SITE(66326), t100608, uint32_t(2)); }); });
}
} }
return undefined;
}
// cross 12242
Value w7199(const Call& c) { (void)c;     Value P14_48765 = c[0]; Value a2_48766 = c[1]; Value b_48767 = c[2]; Value t100633 = c[3]; if (t100633.undef()) t100633 = Value(2.6); Value h4_48768 = t100633; 
return ({ const Value t100634 = P14_48765; ({ const Value t100635[] = {listed({listed({listed({a2_48766, Value((num(b_48767) - 0.4))}), listed({a2_48766, add(b_48767, h4_48768)})}), listed({listed({Value((num(a2_48766) - (num(h4_48768) * 0.3))), add(b_48767, Value((num(h4_48768) * 0.64)))}), listed({add(a2_48766, Value((num(h4_48768) * 0.3))), add(b_48767, Value((num(h4_48768) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_48765, NM(235), SITE(66343))))))}; invoke(t100634, NM(246), SITE(66344), t100635, uint32_t(3)); }); });
}
// P14 13715
Value f7322(double t_49490, Value z_49484, double z2_49486, Value i_49479, double up6_49485, Value K_49478, double w_49487) { Globals& G = *now_; 
Value Z6_49491 = ({ const Value t102559[] = {z_49484, Value(z2_49486), Value(t_49490)}; call(G.mix3_221, undefined, t102559, uint32_t(3)); }); Value X_49492 = ({ Value t102560 = add(get(i_49479, NM(77), SITE(67563)), Value(((up6_49485 * 150.0) * t_49490))); add(t102560, Value(((26.0 * std::sin(num(add(Value((t_49490 * 7.0)), get(i_49479, NM(106), SITE(67564)))))) * t_49490))); });
return listed({({ const Value t102561 = K_49478; ({ const Value t102562[] = {X_49492, Z6_49491}; invoke(t102561, NM(296), SITE(67565), t102562, uint32_t(2)); }); }), ({ const Value t102563 = K_49478; ({ const Value t102564[] = {add(({ const Value t102565 = get(K_49478, NM(78), SITE(67566)); ({ const Value t102566[] = {X_49492, Z6_49491}; invoke(t102565, NM(53), SITE(67567), t102566, uint32_t(2)); }); }), Value(1.0)), Z6_49491}; invoke(t102563, NM(297), SITE(67568), t102564, uint32_t(2)); }); }), Value((({ double t102567 = (w_49487 * num(get(K_49478, NM(181), SITE(67569)))); (t102567 / num(add(Z6_49491, get(K_49478, NM(285), SITE(67570))))); }) * (0.7 + (0.3 * std::cos((t_49490 * 5.0))))))});
}
// solarfield 15851
Value w7440(const Call& c) { Globals& G = *now_; (void)c;     Value K_50453 = c[0]; Value i_50454 = c[1]; Value T4_50455 = c[2]; 
double n3_50456 = 5.0;
{ double e_50458 = (n3_50456 - 1.0);
for (; (e_50458 >= 0.0); (e_50458 = (e_50458 - 1.0))) {
{
Value z_50459 = ({ Value t105592 = get(i_50454, NM(108), SITE(69659)); add(t105592, Value((e_50458 * 9.0))); }); double m3_50460 = ({ Value t105593 = get(K_50453, NM(181), SITE(69660)); (num(t105593) / num(add(z_50459, get(K_50453, NM(285), SITE(69661))))); }); Value y_50461 = ({ const Value t105594 = K_50453; ({ const Value t105595[] = {({ const Value t105596 = get(K_50453, NM(78), SITE(69662)); ({ const Value t105597[] = {get(i_50454, NM(77), SITE(69663)), z_50459}; invoke(t105596, NM(53), SITE(69664), t105597, uint32_t(2)); }); }), z_50459}; invoke(t105594, NM(297), SITE(69665), t105595, uint32_t(2)); }); }); Value P15_50462 = f126(K_50453, ({ Obj* t105598 = object(4); copyInto(t105598, T4_50455); t105598->put(NM(235), Value(m3_50460)); t105598->put(NM(83), ({ const Value t105599 = K_50453; ({ const Value t105600[] = {get(i_50454, NM(77), SITE(69666)), z_50459}; invoke(t105599, NM(296), SITE(69667), t105600, uint32_t(2)); }); })); t105598->put(NM(8), y_50461); Value{t105598}; }), undefined); double W8_50463 = (66.0 + (12.0 * num(({ const Value t105601 = T4_50455; ({ const Value t105602[] = {Value(1.0)}; invoke(t105601, NM(126), SITE(69668), t105602, uint32_t(1)); }); }))));
(void)({ const Value t105603 = P15_50462; ({ const Value t105604[] = {({ const Value t105605 = global(NM(154), SITE(69669)); ({ const Value t105606[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7441, "", 2, {Value(W8_50463)}, 2))}; invoke(t105605, NM(100), SITE(69670), t105606, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t105603, NM(246), SITE(69671), t105604, uint32_t(3)); }); });
Value g_50464 = ({ const Value t105607 = K_50453; ({ const Value t105608[] = {({ const Value t105609 = K_50453; ({ const Value t105610[] = {({ const Value t105611 = K_50453; ({ const Value t105612[] = {({ const Value t105613 = get(K_50453, NM(171), SITE(69672)); ({ const Value t105614[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t105613, NM(267), SITE(69673), t105614, uint32_t(1)); }); }), get(get(K_50453, NM(171), SITE(69674)), NM(274), SITE(69675)), Value((0.22 + (0.3 * num(get(get(K_50453, NM(171), SITE(69676)), NM(282), SITE(69677))))))}; invoke(t105611, NM(234), SITE(69678), t105612, uint32_t(3)); }); }), get(get(K_50453, NM(171), SITE(69679)), NM(78), SITE(69680)), Value((0.4 * num(get(get(K_50453, NM(171), SITE(69681)), NM(203), SITE(69682)))))}; invoke(t105609, NM(234), SITE(69683), t105610, uint32_t(3)); }); })}; invoke(t105607, NM(233), SITE(69684), t105608, uint32_t(1)); }); });
(void)({ const Value t105615 = P15_50462; ({ const Value t105616[] = {listed({listed({Value((-W8_50463)), Value(0.7)}), listed({Value(((-W8_50463) + 0.8)), Value(2.7)}), listed({Value((W8_50463 + 0.8)), Value(2.7)}), listed({Value(W8_50463), Value(0.7)})}), (less(get(K_50453, NM(332), SITE(69685)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_50464)}; invoke(t105615, NM(245), SITE(69686), t105616, uint32_t(2)); }); });
if ((m3_50460 > 1.2)) {
(void)({ const Value t105617 = P15_50462; ({ const Value t105618[] = {({ Arr* t105619 = array(2); spread(t105619, ({ const Value t105620 = global(NM(154), SITE(69687)); ({ const Value t105621[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7442, "", 2, {Value(W8_50463)}, 2))}; invoke(t105620, NM(100), SITE(69688), t105621, uint32_t(2)); }); })); t105619->push(listed({listed({Value(((-W8_50463) + 0.4)), Value(1.7)}), listed({Value((W8_50463 + 0.4)), Value(1.7)})})); Value{t105619}; }), ({ const Value t105622 = K_50453; ({ const Value t105623[] = {G.WHITE2_391, Value(0.28)}; invoke(t105622, NM(233), SITE(69689), t105623, uint32_t(2)); }); }), Value(0.6)}; invoke(t105617, NM(246), SITE(69690), t105618, uint32_t(3)); }); });
}
}
} }
Value P14_50457 = f126(K_50453, T4_50455, undefined);
(void)({ const Value t105624 = P14_50457; ({ const Value t105625[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t105624, NM(82), SITE(69691), t105625, uint32_t(5)); }); });
return undefined;
}
// hole 19677
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51842 = c[0]; 
Value h4_51843 = ({ const Value t109100 = G.holes_680; ({ const Value t109101[] = {q2_51842}; invoke(t109100, NM(176), SITE(71815), t109101, uint32_t(1)); }); });
if (!truthy(h4_51843)) {
{
(void)(h4_51843 = construct(global(NM(369), SITE(71816)), nullptr, uint32_t(0)));
(void)({ const Value t109102 = h4_51843; ({ const Value t109103[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t109102, NM(214), SITE(71817), t109103, uint32_t(4)); }); });
(void)({ const Value t109104 = h4_51843; ({ const Value t109105[] = {q2_51842}; invoke(t109104, NM(2674), SITE(71818), t109105, uint32_t(1)); }); });
(void)({ const Value t109106 = G.holes_680; ({ const Value t109107[] = {q2_51842, h4_51843}; invoke(t109106, NM(179), SITE(71819), t109107, uint32_t(2)); }); });
}
}
return h4_51843;
}
// soon2 20981
Value w7758(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_52042 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_52047 = c[0]; Value f3_52048 = c[1]; 
return ({ const Value t109627 = get(self, NM(1941), SITE(72263)); ({ const Value t109628[] = {made(SHAPE(1309), {o_52047, Value(({ double t109630 = (0.45 + (1.3 * num(({ const Value t109629 = self; invoke(t109629, NM(1267), SITE(72264), nullptr, uint32_t(0)); })))); (t109630 + (num(n3_52042->v) * 0.5)); })), f3_52048})}; invoke(t109627, NM(2), SITE(72265), t109628, uint32_t(1)); }); });
}
// rest 21574
Value w7812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52272 = c[0]; Value t_52273 = c[1]; 
Value T4_52274 = get(self, NM(828), SITE(72918)); Value S37_52275 = get(self, NM(2707), SITE(72919)); Value M7_52276 = get(self, NM(608), SITE(72920)); Value here3_52278 = ({ const Value t110258[] = {get(T4_52274, NM(183), SITE(72921))}; construct(global(NM(454), SITE(72922)), t110258, uint32_t(1)); }); Value drop3_52279 = Value(function(w7814, "drop3", 1, {M7_52276, t_52273, self}, 2));
for (Walk t110259(({ const Value t110260 = M7_52276; invoke(t110260, NM(442), SITE(72923), nullptr, uint32_t(0)); })); t110259.next();) { Value o_52283 = t110259.now();
if (truthy(({ const Value t110267 = ({ const Value t110266 = ({ const bool t110263 = !truthy(({ const Value t110261 = here3_52278; ({ const Value t110262[] = {o_52283}; invoke(t110261, NM(57), SITE(72924), t110262, uint32_t(1)); }); })); t110263 ? Value(t110263) : get(o_52283, NM(523), SITE(72925)); }); truthy(t110266) ? t110266 : ({ const Value t110264 = S37_52275; ({ const Value t110265[] = {o_52283}; invoke(t110264, NM(57), SITE(72926), t110265, uint32_t(1)); }); }); }); truthy(t110267) ? t110267 : Value((f7813(o_52283, T4_52274) > 470.0)); }))) {
(void)({ const Value t110268[] = {o_52283}; call(drop3_52279, undefined, t110268, uint32_t(1)); });
}
}
Value wait_52280 = ({ const Value t110271 = ({ const Value t110269 = get(T4_52274, NM(183), SITE(72927)); ({ const Value t110270[] = {Value(function(w7815, "", 1, {S37_52275, M7_52276, T4_52274}, 2))}; invoke(t110269, NM(52), SITE(72928), t110270, uint32_t(1)); }); }); ({ const Value t110272[] = {Value(function(w7816, "", 2, {T4_52274}, 2))}; invoke(t110271, NM(67), SITE(72929), t110272, uint32_t(1)); }); });
(void)({ const Value t110275 = ({ const Value t110273 = get(self, NM(12), SITE(72930)); ({ const Value t110274[] = {Value(function(w7817, "", 1, {out10_52272, t_52273, self}, 2))}; invoke(t110273, NM(52), SITE(72931), t110274, uint32_t(1)); }); }); set(self, NM(12), t110275, SITE(72932)); t110275; });
for (Walk t110276(wait_52280); t110276.next();) { Value o_52288 = t110276.now();
{
if (!truthy(lengthOf(get(self, NM(470), SITE(72933)), SITE(72934)))) {
{
Value far7_52289 = null;
for (Walk t110277(({ const Value t110278 = M7_52276; invoke(t110278, NM(442), SITE(72935), nullptr, uint32_t(0)); })); t110277.next();) { Value q2_52290 = t110277.now();
if ((!truthy(far7_52289) || ({ double t110279 = f7813(q2_52290, T4_52274); (t110279 > f7813(far7_52289, T4_52274)); }))) {
(void)(far7_52289 = q2_52290);
}
}
if (truthy(({ const Value t110281 = far7_52289; !truthy(t110281) ? t110281 : Value(({ double t110280 = f7813(far7_52289, T4_52274); (t110280 > (f7813(o_52288, T4_52274) + 40.0)); })); }))) {
(void)({ const Value t110282[] = {far7_52289}; call(drop3_52279, undefined, t110282, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t110283 = M7_52276; ({ const Value t110284[] = {o_52288, ({ const Value t110285 = get(self, NM(470), SITE(72936)); invoke(t110285, NM(242), SITE(72937), nullptr, uint32_t(0)); })}; invoke(t110283, NM(179), SITE(72938), t110284, uint32_t(2)); }); });
}
}
for (Walk t110286(M7_52276); t110286.next();) { const Value t110287 = listOf(t110286.now()); Value o_52291 = element(t110287, 0.0); Value id_52292 = element(t110287, 1.0);
{
double full_52293 = ({ Value t110288 = get(o_52291, NM(591), SITE(72939)); (num(t110288) / Jmax(5.0, num(get(o_52291, NM(167), SITE(72940))))); }); Value pull2_52294 = ({ Value t110291 = ({ const Value t110289 = get(o_52291, NM(95), SITE(72941)); truthy(t110289) ? t110289 : Value(0.0); }); add(t110291, Value((full_52293 * Jpow(({ Value t110290 = get(o_52291, NM(167), SITE(72942)); (num(t110290) / num(get(o_52291, NM(13), SITE(72943)))); }), 3.0)))); });
(void)({ const Value t110292 = out10_52272; ({ const Value t110293[] = {made(SHAPE(1320), {id_52292, ({ const Value t110294[] = {o_52291}; call(G.rush_746, undefined, t110294, uint32_t(1)); }), Value(({ Value t110295 = get(o_52291, NM(77), SITE(72944)); (num(t110295) - num(get(T4_52274, NM(77), SITE(72945)))); })), ({ const Value t110296 = get(T4_52274, NM(1331), SITE(72946)); ({ const Value t110297[] = {o_52291}; invoke(t110296, NM(84), SITE(72947), t110297, uint32_t(1)); }); }), Value(({ Value t110298 = get(o_52291, NM(167), SITE(72948)); (num(t110298) * num(get(o_52291, NM(114), SITE(72949)))); })), ({ const Value t110299[] = {Value((num(pull2_52294) / full_52293)), Value(0.04), Value(1.0)}; call(G.clamp4_220, undefined, t110299, uint32_t(3)); })})}; invoke(t110292, NM(2), SITE(72950), t110293, uint32_t(1)); }); });
}
}
return undefined;
}
// halfOf 22310
Value w7874(const Call& c) { (void)c;     Value o_52617 = c[0]; 
return Value((equal(get(o_52617, NM(135), SITE(73899)), TX(1969)) ? 0.3 : (truthy(({ const Value t111147 = ({ const Value t111145 = regex(TX(6661), ""); ({ const Value t111146[] = {get(o_52617, NM(135), SITE(73896))}; invoke(t111145, NM(210), SITE(73897), t111146, uint32_t(1)); }); }); truthy(t111147) ? t111147 : Value(less(get(o_52617, NM(58), SITE(73898)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_52617, NM(590), SITE(73895))) ? 1.27 : 0.95))));
}
// find 22426
Value w7892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52700 = c[0]; Value t_52701 = c[1]; Value me_52702 = c[2]; Value W8_52703 = c[3]; Value t111272 = c[4]; if (t111272.undef()) t111272 = ({ const Value t111273 = self; ({ const Value t111274[] = {o_52700, t_52701, me_52702, W8_52703}; invoke(t111273, NM(74), SITE(74006), t111274, uint32_t(4)); }); }); Value list5_52704 = t111272; 
Value E2_52705 = ({ const Value t111275 = self; ({ const Value t111276[] = {o_52700, W8_52703}; invoke(t111275, NM(1303), SITE(74007), t111276, uint32_t(2)); }); }); Value h4_52706 = ({ const Value t111277[] = {o_52700}; call(G.halfOf_798, undefined, t111277, uint32_t(1)); }); Value z0_52707 = ({ const Value t111278 = self; ({ const Value t111279[] = {o_52700}; invoke(t111278, NM(108), SITE(74008), t111279, uint32_t(1)); }); }); Value lo_52708 = add(add(get(E2_52705, NM(1052), SITE(74009)), h4_52706), Value(0.05)); double hi_52709 = ((num(get(E2_52705, NM(621), SITE(74010))) - num(h4_52706)) - 0.05);
if (less(Value(hi_52709), lo_52708, 0)) {
return null;
}
for (Walk t111280(listed({Value(G.GAP_799), Value(G.TIGHT_800)})); t111280.next();) { Value gap3_52710 = t111280.now();
{
Box* best2_52711 = box(null);
Value at14_52712 = Value(function(w7893, "at14", 2, {lo_52708, Value(hi_52709), o_52700, z0_52707, h4_52706, list5_52704, gap3_52710, E2_52705, me_52702, Value(reinterpret_cast<uint64_t>(best2_52711), 0), self}, 2));
{ double l_52718 = 0.0;
for (; ({ double t111282 = l_52718; (t111282 < std::floor(num(add(get(get(E2_52705, NM(551), SITE(74011)), NM(115), SITE(74012)), Value(0.02))))); }); (l_52718 = (l_52718 + 1.0))) {
(void)({ const Value t111283[] = {Value(({ double t111285 = G.OURS_228; (t111285 + ({ double t111284 = G.LANE_227; (t111284 * l_52718); })); })), Value(0.0)}; call(at14_52712, undefined, t111283, uint32_t(2)); });
} }
{ double l_52719 = 0.0;
for (; ({ double t111287 = l_52719; (t111287 < std::floor(num(add(get(get(E2_52705, NM(551), SITE(74013)), NM(235), SITE(74014)), Value(0.02))))); }); (l_52719 = (l_52719 + 1.0))) {
(void)({ const Value t111288[] = {({ Value t111291 = ({ const Value t111289[] = {get(E2_52705, NM(551), SITE(74015))}; call(G.base_234, undefined, t111289, uint32_t(1)); }); add(t111291, Value(({ double t111290 = G.LANE_227; (t111290 * l_52719); }))); }), Value(0.0)}; call(at14_52712, undefined, t111288, uint32_t(2)); });
} }
(void)({ const Value t111292[] = {z0_52707, Value(0.0)}; call(at14_52712, undefined, t111292, uint32_t(2)); });
(void)({ const Value t111293[] = {lo_52708, Value(0.2)}; call(at14_52712, undefined, t111293, uint32_t(2)); });
(void)({ const Value t111294[] = {Value(hi_52709), Value(0.2)}; call(at14_52712, undefined, t111294, uint32_t(2)); });
for (Walk t111295(list5_52704); t111295.next();) { Value e_52720 = t111295.now();
{
(void)({ const Value t111296[] = {Value(((num(get(e_52720, NM(95), SITE(74016))) - num(h4_52706)) - num(gap3_52710))), Value(0.12)}; call(at14_52712, undefined, t111296, uint32_t(2)); });
(void)({ const Value t111297[] = {add(add(get(e_52720, NM(96), SITE(74017)), h4_52706), gap3_52710), Value(0.12)}; call(at14_52712, undefined, t111297, uint32_t(2)); });
}
}
if (truthy(best2_52711->v)) {
return best2_52711->v;
}
}
}
return null;
}
// y 22588
Value w7916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52810 = c[0]; Value t111527 = c[1]; if (t111527.undef()) t111527 = get(get(self, NM(828), SITE(74217)), NM(467), SITE(74218)); Value q2_52811 = t111527; 
return Value(({ Value t111529 = ({ const Value t111528[] = {q2_52811, out10_52810}; call(G.oursAt_236, undefined, t111528, uint32_t(2)); }); (num(t111529) / G.LANE_227); }));
}
// twin 23523
Value w7989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53271 = c[0]; 
Value same_53272 = Value(function(w7990, "same", 1, {o_53271}, 2));
return ({ const Value t112963 = ({ const Value t112959 = get(self, NM(183), SITE(75728)); ({ const Value t112960[] = {same_53272}; invoke(t112959, NM(55), SITE(75729), t112960, uint32_t(1)); }); }); truthy(t112963) ? t112963 : ({ const Value t112961 = get(self, NM(926), SITE(75730)); ({ const Value t112962[] = {same_53272}; invoke(t112961, NM(55), SITE(75731), t112962, uint32_t(1)); }); }); });
}
// function 24365
Value w8022(const Call& c) { (void)c;   const Value o_53573 = c.fn->held_()[0];  Value x_53612 = c[0]; 
return Value(((((less(get(x_53612, NM(114), SITE(77443)), Value(0.0), 1) && !truthy(get(x_53612, NM(523), SITE(77444)))) && less(get(x_53612, NM(53), SITE(77445)), Value(0.4), 1)) && (({ Value t114316 = get(o_53573, NM(77), SITE(77446)); (num(t114316) - num(get(x_53612, NM(77), SITE(77447)))); }) > (-8.0))) && ({ double t114319 = ({ Value t114317 = get(o_53573, NM(77), SITE(77448)); (num(t114317) - num(get(x_53612, NM(77), SITE(77449)))); }); (t114319 < (60.0 + (num(({ Value t114318 = get(o_53573, NM(167), SITE(77450)); add(t114318, get(x_53612, NM(167), SITE(77451))); })) * 5.0))); })));
}
// wait 24821
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value t_53697 = c[0]; 
return made(SHAPE(1359), {Value((0.03 * num(({ const Value t114478[] = {Value((num(t_53697) * 0.5))}; call(G.sin2_844, undefined, t114478, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114479[] = {Value((num(t_53697) * 0.35))}; call(G.sin2_844, undefined, t114479, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_858, Value((0.12 * num(({ const Value t114480[] = {Value((num(t_53697) * 0.4))}; call(G.sin2_844, undefined, t114480, uint32_t(1)); }))))});
}
// wai 24978
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value t_53801 = c[0]; 
return made(SHAPE(1388), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t114663[] = {t_53801, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_855, undefined, t114663, uint32_t(4)); })))), Value((0.1 * num(({ const Value t114664[] = {t_53801, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_855, undefined, t114664, uint32_t(4)); }))))});
}
// inside12 29723
Value f8330(Value S37_54498, Value k_54501) { 
return lengthOf(({ const Value t116082 = get(S37_54498, NM(183), SITE(78577)); ({ const Value t116083[] = {Value(function(w8331, "", 1, {k_54501}, 2))}; invoke(t116082, NM(52), SITE(78578), t116083, uint32_t(1)); }); }), SITE(78579));
}
// beside5 30536
Value w8377(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_54644 = c.fn->held_()[0]; const Value l_54650 = c.fn->held_()[1];  Value x_54665 = c[0]; 
return ({ const Value t116749 = get(self, NM(183), SITE(79067)); ({ const Value t116750[] = {Value(function(w8378, "", 1, {x_54665, len2_54644, l_54650}, 2))}; invoke(t116749, NM(55), SITE(79068), t116750, uint32_t(1)); }); });
}
// breed 34997
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55006 = c[0]; 
return ({ const Value t118066 = S37_55006; ({ const Value t118067[] = {({ const Value t118069 = ({ Value t118068 = G.DOGS2_1126; element(t118068, get(get(S37_55006, NM(937), SITE(80248)), NM(78), SITE(80249))); }); truthy(t118069) ? t118069 : get(G.DOGS2_1126, NM(536), SITE(80250)); })}; invoke(t118066, NM(917), SITE(80251), t118067, uint32_t(1)); }); });
}
// function 35946
Value w8530(const Call& c) { (void)c;     Value a2_55171 = c[0]; 
return ({ const Value t119369 = a2_55171; ({ const Value t119370[] = {Value(1.0)}; invoke(t119369, NM(922), SITE(81169), t119370, uint32_t(1)); }); });
}
// function 36075
static Sleeper g8546(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55214 = c[0]; 
Value a2_55215 = ({ const Value t119611 = S37_55214; ({ const Value t119612[] = {TX(684), ({ const Value t119613 = S37_55214; ({ const Value t119614[] = {TX(12), TX(9)}; invoke(t119613, NM(917), SITE(81345), t119614, uint32_t(2)); }); })}; invoke(t119611, NM(918), SITE(81346), t119612, uint32_t(2)); }); });
(void)({ const Value t119615 = TX(780); set(a2_55215, NM(458), t119615, SITE(81347)); t119615; });
(void)({ const Value t119616 = TX(780); set(a2_55215, NM(113), t119616, SITE(81348)); t119616; });
(void)({ const Value t119619 = (truthy(({ const Value t119617 = S37_55214; ({ const Value t119618[] = {Value(0.5)}; invoke(t119617, NM(221), SITE(81349), t119618, uint32_t(1)); }); })) ? TX(693) : ({ 0.0; undefined; })); set(a2_55215, NM(57), t119619, SITE(81350)); t119619; });
(void)({ const Value t119620 = S37_55214; ({ const Value t119621[] = {TX(1162), Value((-24.0)), a2_55215}; invoke(t119620, NM(900), SITE(81351), t119621, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119622 = a2_55215; ({ const Value t119623[] = {get(get(S37_55214, NM(927), SITE(81352)), NM(859), SITE(81353)), get(G.Z_1125, NM(341), SITE(81354)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t119622, NM(916), SITE(81355), t119623, uint32_t(3)); }); })});
(void)({ const double t119624 = 0.0; set(a2_55215, NM(458), Value(t119624), SITE(81356)); t119624; });
(void)(co_await Each{({ const Value t119625 = a2_55215; ({ const Value t119626[] = {TX(686), Value(2.6)}; invoke(t119625, NM(920), SITE(81357), t119626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119627 = a2_55215; invoke(t119627, NM(447), SITE(81358), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37841
Value w8696(const Call& c) { (void)c;   const Value late3_55667 = c.fn->held_()[0];  Value q2_55682 = c[0]; 
return Value(!truthy(({ const Value t121450 = late3_55667; ({ const Value t121451[] = {q2_55682}; invoke(t121450, NM(57), SITE(82920), t121451, uint32_t(1)); }); })));
}
// function 38016
Value w8732(const Call& c) { (void)c;   const Value K_55829 = c.fn->held_()[0]; const Value a2_55827 = c.fn->held_()[1]; const Value X_55830 = c.fn->held_()[2]; const double m3_55831 = num(c.fn->held_()[3]);   
return ({ Value t121764 = ({ const Value t121756 = K_55829; ({ const Value t121757[] = {X_55830, get(a2_55827, NM(108), SITE(83190))}; invoke(t121756, NM(296), SITE(83191), t121757, uint32_t(2)); }); }); f1487(K_55829, a2_55827, t121764, ({ const Value t121758 = K_55829; ({ const Value t121759[] = {({ Value t121763 = ({ const Value t121760 = get(K_55829, NM(119), SITE(83192)); ({ const Value t121761[] = {X_55830}; invoke(t121760, NM(40), SITE(83193), t121761, uint32_t(1)); }); }); add(t121763, ({ const Value t121762 = get(a2_55827, NM(632), SITE(83194)); truthy(t121762) ? t121762 : Value(0.0); })); }), get(a2_55827, NM(108), SITE(83195))}; invoke(t121758, NM(297), SITE(83196), t121759, uint32_t(2)); }); }), m3_55831); });
}
// clothes 38045
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value K_55855 = c[0]; Value a2_55856 = c[1]; 
return (!truthy(({ const Value t121844[] = {K_55855, a2_55856}; call(G.outside_1181, undefined, t121844, uint32_t(2)); })) ? null : (truthy(get(a2_55856, NM(944), SITE(83272))) ? ({ const Value t121842 = ({ const Value t121839[] = {({ Value t121840 = G.BEASTS_950; element(t121840, get(a2_55856, NM(944), SITE(83270))); })}; call(G.DRESS_1035, undefined, t121839, uint32_t(1)); }); !truthy(t121842) ? t121842 : ({ const Value t121841[] = {get(a2_55856, NM(49), SITE(83271))}; call(G.coat_1036, undefined, t121841, uint32_t(1)); }); }) : ({ const Value t121843[] = {K_55855, a2_55856}; call(G.outfit_1038, undefined, t121843, uint32_t(2)); })));
}
// tripod 38201
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value K_55950 = c[0]; Value a2_55951 = c[1]; Value x_55952 = c[2]; Value y_55953 = c[3]; Value m3_55954 = c[4]; Value t_55955 = c[5]; Value line8_55956 = c[6]; 
Value P14_55957 = ({ const Value t121985[] = {K_55950, a2_55951, x_55952, y_55953, m3_55954, line8_55956}; call(G.pen2_1184, undefined, t121985, uint32_t(6)); });
for (Walk t121986(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t121986.next();) { Value q2_55958 = t121986.now();
(void)({ const Value t121987 = P14_55957; ({ const Value t121988[] = {listed({listed({q2_55958, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t121989[] = {TX(6781)}; call(t_55955, undefined, t121989, uint32_t(1)); }), Value(0.035)}; invoke(t121987, NM(48), SITE(83345), t121988, uint32_t(3)); }); });
}
(void)({ const Value t121990 = P14_55957; ({ const Value t121991[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t121992[] = {TX(6782)}; call(t_55955, undefined, t121992, uint32_t(1)); })}; invoke(t121990, NM(82), SITE(83346), t121991, uint32_t(5)); }); });
(void)({ const Value t121993 = P14_55957; ({ const Value t121994[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t121995[] = {TX(6783)}; call(t_55955, undefined, t121995, uint32_t(1)); })}; invoke(t121993, NM(82), SITE(83347), t121994, uint32_t(5)); }); });
return undefined;
}
// stream 38224
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value K_55984 = c[0]; Value a2_55985 = c[1]; Value x_55986 = c[2]; Value y_55987 = c[3]; Value m3_55988 = c[4]; Value t_55989 = c[5]; 
Value P14_55990 = ({ const Value t122032[] = {K_55984, a2_55985, x_55986, y_55987, m3_55988}; call(G.pen2_1184, undefined, t122032, uint32_t(5)); });
(void)({ const Value t122033 = P14_55990; ({ const Value t122034[] = {listed({listed({Value(0.0), ({ const Value t122035 = get(a2_55985, NM(182), SITE(83364)); truthy(t122035) ? t122035 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t122036 = get(a2_55985, NM(182), SITE(83365)); truthy(t122036) ? t122036 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t122037 = K_55984; ({ const Value t122038[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t122037, NM(233), SITE(83366), t122038, uint32_t(2)); }); }), Value(0.012)}; invoke(t122033, NM(48), SITE(83367), t122034, uint32_t(3)); }); });
return undefined;
}
// function 40032
Value w8876(const Call& c) { (void)c;   const Value i_56717 = c.fn->held_()[0];  Value t_56718 = c[0]; 
Value m3_56719 = ({ const Value t123602 = t_56718; ({ const Value t123603[] = {regex(TX(6833), "")}; invoke(t123602, NM(1043), SITE(84523), t123603, uint32_t(1)); }); });
if (!truthy(m3_56719)) {
throw Thrown{({ const Value t123604[] = {add(add(add(TX(6834), i_56717), TX(2758)), t_56718)}; call(global(NM(1488), SITE(84524)), undefined, t123604, uint32_t(1)); })};
}
return listed({element(m3_56719, 2.0), made(SHAPE(1485), {(truthy(element(m3_56719, 1.0)) ? TX(203) : (equal(element(m3_56719, 3.0), TX(1389)) ? TX(6835) : (equal(element(m3_56719, 3.0), TX(522)) ? TX(6836) : TX(1441)))), Value(({ double t123605 = (truthy(element(m3_56719, 4.0)) ? num(element(m3_56719, 4.0)) : 1.0); (t123605 * (equal(element(m3_56719, 3.0), TX(1372)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56719, 3.0), TX(1395)))})});
}
// soft2 40872
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56768 = c[0]; Value b_56769 = c[1]; Value v_56770 = c[2]; 
(void)(v_56770 = ({ const Value t123676[] = {Value(({ double t123677 = (num(v_56770) - num(a2_56768)); (t123677 / (num(b_56769) - num(a2_56768))); }))}; call(G.clamp7_1232, undefined, t123676, uint32_t(1)); }));
return Value(({ double t123679 = ({ Value t123678 = v_56770; (num(t123678) * num(v_56770)); }); (t123679 * (3.0 - (2.0 * num(v_56770)))); }));
}
// function 44756
Value w8995(const Call& c) { (void)c;     Value q2_57161 = c[0]; 
return ({ const Value t124481[] = {q2_57161, Value(16.0)}; call(global(NM(1104), SITE(84982)), undefined, t124481, uint32_t(2)); });
}
// drum 46144
Value w9049(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1532;
}
// pick3 46213
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value l_57215 = c[0]; Value u_57216 = c[1]; 
return element(l_57215, ({ const Value t124572[] = {Value((num(lengthOf(l_57215, SITE(85022))) - 1.0)), Value(double(i32((num(u_57216) * num(lengthOf(l_57215, SITE(85023))))) | i32(0.0)))}; call(G.min9_1344, undefined, t124572, uint32_t(2)); }));
}
// show 48117
Value w9283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58325 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_58412 = c[0]; Value d_58413 = c[1]; 
if (truthy(get(d_58413, NM(1147), SITE(85898)))) {
{
if (!truthy(get(q2_58412, NM(1271), SITE(85899)))) {
{
Value e_58414 = ({ Value t126615 = get(q2_58412, NM(616), SITE(85900)); Value t126616 = get(q2_58412, NM(1151), SITE(85901)); Value t126617 = get(q2_58412, NM(672), SITE(85902)); f1715(t126615, t126616, t126617, get(q2_58412, NM(236), SITE(85903))); });
(void)({ const Value t126618 = get(e_58414, NM(672), SITE(85904)); set(q2_58412, NM(672), t126618, SITE(85905)); t126618; });
(void)({ const Value t126619 = get(e_58414, NM(236), SITE(85906)); set(q2_58412, NM(236), t126619, SITE(85907)); t126619; });
}
}
(void)({ const Value t126620 = get(q2_58412, NM(236), SITE(85908)); ({ const Value t126621[] = {get(d_58413, NM(1147), SITE(85909)), Value(0.0), Value(0.0)}; invoke(t126620, NM(627), SITE(85910), t126621, uint32_t(3)); }); });
}
}
if (truthy(get(q2_58412, NM(1271), SITE(85911)))) {
{
(void)({ const bool t126622 = false; set(q2_58412, NM(1271), Value(t126622), SITE(85912)); t126622; });
(void)({ const Value t126626 = (truthy(({ const Value t126625 = get(_Heaven_58325->v, NM(947), SITE(85914)); truthy(t126625) ? t126625 : Value(({ Value t126624 = get(self, NM(115), SITE(85915)); less(t126624, add(({ const Value t126623 = get(self, NM(2601), SITE(85916)); truthy(t126623) ? t126623 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(123), SITE(85913))); set(q2_58412, NM(1202), t126626, SITE(85917)); t126626; });
}
}
(void)({ const Value t126627 = get(d_58413, NM(115), SITE(85918)); set(q2_58412, NM(115), t126627, SITE(85919)); t126627; });
(void)({ const Value t126628 = get(self, NM(115), SITE(85920)); set(q2_58412, NM(53), t126628, SITE(85921)); t126628; });
(void)({ const Value t126629 = get(self, NM(123), SITE(85922)); set(q2_58412, NM(2873), t126629, SITE(85923)); t126629; });
if (less(get(d_58413, NM(851), SITE(85924)), Value(1.0), 3)) {
{
(void)({ const Value t126630 = get(q2_58412, NM(96), SITE(85925)); set(q2_58412, NM(95), t126630, SITE(85926)); t126630; });
(void)({ const Value t126631 = null; set(q2_58412, NM(96), t126631, SITE(85927)); t126631; });
({ const Value t126632 = q2_58412; const Value t126634 = get(t126632, NM(2641), SITE(85928)); const double t126635 = (num(t126634) + 1.0); set(t126632, NM(2641), Value(t126635), SITE(85929)); t126635; });
(void)({ const Value t126636 = self; const Value t126638 = get(t126636, NM(1441), SITE(85930)); const double t126639 = (num(t126638) - ({ Value t126640 = get(q2_58412, NM(616), SITE(85931)); (num(t126640) * num(get(q2_58412, NM(1151), SITE(85932)))); })); set(t126636, NM(1441), Value(t126639), SITE(85933)); t126639; });
}
}
return undefined;
}
// function 48651
Value w9302(const Call& c) { (void)c;     Value e_58506 = c[0]; 
return Value(less(element(e_58506, 1.0), Value(0.0), 1));
}
// heavyOf 50174
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value o_59146 = c[0]; 
return (({ Value t129151 = get(o_59146, NM(450), SITE(88013)); equal(t129151, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t129143[] = {Value(({ double t129150 = ({ double t129149 = ({ double t129148 = ({ double t129146 = (1.05 * num(({ const Value t129144[] = {Value(({ Value t129145 = get(o_59146, NM(103), SITE(88006)); (num(t129145) * (1.0 - num(get(o_59146, NM(887), SITE(88007))))); })), Value(0.2), Value(1.0)}; call(G.ease_223, undefined, t129144, uint32_t(3)); }))); (t129146 + (0.3 * num(get(o_59146, NM(450), SITE(88008))))); }); (t129148 + ({ double t129147 = (0.42 * num(get(o_59146, NM(1162), SITE(88009)))); (t129147 * (1.0 - num(get(o_59146, NM(1343), SITE(88010))))); })); }); (t129149 + (0.5 * num(get(o_59146, NM(1253), SITE(88011))))); }); (t129150 + (0.4 * num(get(o_59146, NM(1343), SITE(88012))))); }))}; call(G.clamp4_220, undefined, t129143, uint32_t(1)); }));
}
// stones 50912
Value w9476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59837 = c[0]; Value A3_59838 = c[1]; 
const Value t130387 = K_59837; needObject(t130387); Value c2_59839 = get(t130387, NM(128), SITE(89111)); Value box10_59840 = get(t130387, NM(82), SITE(89112)); Value css12_59841 = get(t130387, NM(233), SITE(89113)); Value mixc16_59842 = get(t130387, NM(234), SITE(89114)); Value L3_59843 = get(t130387, NM(171), SITE(89115)); Value here3_59844 = get(t130387, NM(120), SITE(89116)); Value f3_59845 = get(t130387, NM(181), SITE(89117)); Value dz_59846 = get(t130387, NM(285), SITE(89118)); Value WHITE32_59847 = get(t130387, NM(1021), SITE(89119)); Value PX_59848 = get(t130387, NM(296), SITE(89120)); Value PY_59849 = get(t130387, NM(297), SITE(89121)); Value world_59850 = get(t130387, NM(119), SITE(89122)); Value time_59851 = get(t130387, NM(123), SITE(89123)); Value h4_59852 = get(here3_59844, NM(1253), SITE(89124)); Value own8_59853 = ({ const Value t130388 = get(get(K_59837, NM(121), SITE(89125)), NM(167), SITE(89126)); truthy(t130388) ? t130388 : Value(0.0); }); Value speed_59854 = ({ Value t130391 = ({ const Value t130389 = self; ({ const Value t130390[] = {own8_59853}; invoke(t130389, NM(1123), SITE(89127), t130390, uint32_t(1)); }); }); add(t130391, get(here3_59844, NM(273), SITE(89128))); }); double climb_59855 = (num(own8_59853) * num(({ const Value t130392 = get(here3_59844, NM(391), SITE(89129)); truthy(t130392) ? t130392 : Value(0.0); }))); Value sky2_59856 = ({ const Value t130393 = self; ({ const Value t130394[] = {K_59837}; invoke(t130393, NM(2940), SITE(89130), t130394, uint32_t(1)); }); }); double big3_59857 = ({ double t130396 = std::sqrt((({ Value t130395 = get(box10_59840, NM(4), SITE(89131)); (num(t130395) * num(get(box10_59840, NM(182), SITE(89132)))); }) / 100000.0)); (t130396 * num(get(self, NM(893), SITE(89133)))); }); double fall3_59858 = 14.0; double fast_59859 = (fall3_59858 / 8.5); Value expo_59860 = ({ const Value t130397[] = {Value((1.15 * num(({ const Value t130398 = get(self, NM(956), SITE(89134)); truthy(t130398) ? t130398 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_220, undefined, t130397, uint32_t(3)); }); Value ice_59861 = ({ const Value t130399[] = {get(L3_59843, NM(48), SITE(89135)), WHITE32_59847, Value(0.75)}; call(mixc16_59842, undefined, t130399, uint32_t(3)); });
(void)({ const Value t130400 = TX(82); set(c2_59839, NM(157), t130400, SITE(89136)); t130400; });
for (Walk t130401(listed({listed({Value(((120.0 * num(h4_59852)) * big3_59857)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_59852)) * big3_59857)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t130401.next();) { const Value t130402 = listOf(t130401.now()); Value n3_59865 = element(t130402, 0.0); Value z0_59866 = element(t130402, 1.0); Value z1_59867 = element(t130402, 2.0); Value w_59868 = element(t130402, 3.0); Value al_59869 = element(t130402, 4.0);
{
(void)({ const Value t130403 = c2_59839; invoke(t130403, NM(159), SITE(89137), nullptr, uint32_t(0)); });
double N8_59870 = Jround((num(n3_59865) * num(({ const Value t130404 = sky2_59856; ({ const Value t130405[] = {Value((num(add(z0_59866, z1_59867)) / 2.0))}; invoke(t130404, NM(1612), SITE(89138), t130405, uint32_t(1)); }); }))));
{ double i_59871 = 0.0;
for (; (i_59871 < N8_59870); (i_59871 = (i_59871 + 1.0))) {
{
double k_59872 = (0.75 + (0.5 * num(({ const Value t130407[] = {Value(63.0), Value(i_59871), z0_59866}; call(G.hash_224, undefined, t130407, uint32_t(3)); })))); Value p_59873 = ({ const Value t130408 = sky2_59856; ({ const Value t130409[] = {add(z0_59866, Value(({ double t130411 = (num(z1_59867) - num(z0_59866)); (t130411 * num(({ const Value t130410[] = {Value(61.0), Value(i_59871), z0_59866}; call(G.hash_224, undefined, t130410, uint32_t(3)); }))); }))), ({ const Value t130412[] = {Value(62.0), Value(i_59871), z0_59866}; call(G.hash_224, undefined, t130412, uint32_t(3)); }), add(add(Value((i_59871 * 200.0)), z0_59866), Value(13.0)), Value((fast_59859 * k_59872)), Value(0.0), Value(0.0)}; invoke(t130408, NM(53), SITE(89139), t130409, uint32_t(6)); }); });
if (!truthy(p_59873)) {
continue;
}
double dx_59874 = ({ double t130413 = (num(speed_59854) * num(expo_59860)); (t130413 * num(get(p_59873, NM(235), SITE(89140)))); }); double dy_59875 = ({ double t130414 = (((fall3_59858 * k_59872) + climb_59855) * num(expo_59860)); (t130414 * num(get(p_59873, NM(235), SITE(89141)))); }); Value l_59876 = ({ const Value t130415[] = {Value(dx_59874), Value(dy_59875), Value(34.0)}; call(G.cut_1476, undefined, t130415, uint32_t(3)); });
(void)({ const Value t130416 = c2_59839; ({ const Value t130417[] = {get(p_59873, NM(7), SITE(89142)), get(p_59873, NM(8), SITE(89143))}; invoke(t130416, NM(166), SITE(89144), t130417, uint32_t(2)); }); });
(void)({ const Value t130418 = c2_59839; ({ const Value t130419[] = {({ Value t130420 = get(p_59873, NM(7), SITE(89145)); add(t130420, Value((dx_59874 * num(l_59876)))); }), Value(({ Value t130421 = get(p_59873, NM(8), SITE(89146)); (num(t130421) - (dy_59875 * num(l_59876))); }))}; invoke(t130418, NM(165), SITE(89147), t130419, uint32_t(2)); }); });
}
} }
(void)({ const Value t130423 = ({ const Value t130422[] = {ice_59861, Value((num(al_59869) * (0.5 + (0.5 * num(get(L3_59843, NM(263), SITE(89148)))))))}; call(css12_59841, undefined, t130422, uint32_t(2)); }); set(c2_59839, NM(158), t130423, SITE(89149)); t130423; });
(void)({ const Value t130424 = w_59868; set(c2_59839, NM(162), t130424, SITE(89150)); t130424; });
(void)({ const Value t130425 = c2_59839; invoke(t130425, NM(163), SITE(89151), nullptr, uint32_t(0)); });
}
}
double P14_59862 = (((num(get(box10_59840, NM(4), SITE(89152))) * 62.0) / num(f3_59845)) + 6.0);
(void)({ const Value t130426 = c2_59839; invoke(t130426, NM(159), SITE(89153), nullptr, uint32_t(0)); });
{ double i_59880 = 0.0; double n3_59881 = Jround(({ double t130429 = ((90.0 * num(h4_59852)) * big3_59857); (t130429 * Jmax(1.0, (P14_59862 / ({ Value t130428 = get(K_59837, NM(118), SITE(89154)); (num(t130428) - num(get(K_59837, NM(117), SITE(89155)))); })))); }));
for (; (i_59880 < n3_59881); (i_59880 = (i_59880 + 1.0))) {
{
double top2_59882 = (0.06 + (0.42 * Jpow(num(({ const Value t130430[] = {Value(64.0), Value(i_59880)}; call(G.hash_224, undefined, t130430, uint32_t(2)); })), 2.0))); double T4_59883 = (2.0 * std::sqrt(((2.0 * top2_59882) / 9.81))); Value u_59884 = ({ double t130432 = (num(time_59851) / (T4_59883 + 0.25)); add(Value(t130432), ({ const Value t130431[] = {Value(65.0), Value(i_59880)}; call(G.hash_224, undefined, t130431, uint32_t(2)); })); }); double j_59885 = std::floor(num(u_59884)); double t_59886 = ((num(u_59884) - j_59885) * (T4_59883 + 0.25));
if ((t_59886 > T4_59883)) {
continue;
}
double z_59887 = (23.0 + (16.0 * num(({ const Value t130433[] = {Value(66.0), Value(i_59880), Value(j_59885)}; call(G.hash_224, undefined, t130433, uint32_t(3)); })))); Value X_59888 = ({ Value t130439 = ({ Value t130436 = get(K_59837, NM(117), SITE(89156)); add(t130436, Value(Jmod((Jmod(({ double t130435 = (num(({ const Value t130434[] = {Value(67.0), Value(i_59880), Value(j_59885)}; call(G.hash_224, undefined, t130434, uint32_t(3)); })) * P14_59862); (t130435 - num(get(K_59837, NM(117), SITE(89157)))); }), P14_59862) + P14_59862), P14_59862))); }); add(t130439, Value((({ double t130438 = (num(({ const Value t130437[] = {Value(68.0), Value(i_59880), Value(j_59885)}; call(G.hash_224, undefined, t130437, uint32_t(3)); })) - 0.5); (t130438 + (num(get(here3_59844, NM(273), SITE(89158))) * 0.04)); }) * t_59886))); }); double m3_59889 = (num(f3_59845) / num(add(Value(z_59887), dz_59846)));
(void)({ Value t130444 = ({ const Value t130440[] = {X_59888, Value(z_59887)}; call(PX_59848, undefined, t130440, uint32_t(2)); }); f9477(t130444, ({ const Value t130441[] = {Value((num(add(({ const Value t130442 = world_59850; ({ const Value t130443[] = {X_59888}; invoke(t130442, NM(40), SITE(89159), t130443, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_59882)) * t_59886)))) - ((4.905 * t_59886) * t_59886))), Value(z_59887)}; call(PY_59849, undefined, t130441, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_59889)), c2_59839); });
}
} }
Value B12_59864 = ({ Value t130445 = G.ART_1313; element(t130445, get(get(K_59837, NM(121), SITE(89160)), NM(56), SITE(89161))); });
if (truthy(({ const Value t130446 = B12_59864; !truthy(t130446) ? t130446 : Value(less(lengthOf(B12_59864, SITE(89162)), Value(2.9), 1)); }))) {
{ double i_59890 = 0.0; double n3_59891 = Jround((16.0 * num(h4_59852)));
for (; (i_59890 < n3_59891); (i_59890 = (i_59890 + 1.0))) {
{
double top2_59892 = (0.1 + (0.5 * num(({ const Value t130448[] = {Value(71.0), Value(i_59890)}; call(G.hash_224, undefined, t130448, uint32_t(2)); })))); double vy_59893 = std::sqrt(((2.0 * 9.81) * top2_59892)); double T4_59894 = (0.42 + (0.2 * num(({ const Value t130449[] = {Value(72.0), Value(i_59890)}; call(G.hash_224, undefined, t130449, uint32_t(2)); })))); Value u_59895 = ({ double t130451 = (num(time_59851) / T4_59894); add(Value(t130451), ({ const Value t130450[] = {Value(73.0), Value(i_59890)}; call(G.hash_224, undefined, t130450, uint32_t(2)); })); }); double j_59896 = std::floor(num(u_59895)); double t_59897 = ((num(u_59895) - j_59896) * T4_59894); double q2_59898 = (num(({ const Value t130452[] = {Value(74.0), Value(i_59890), Value(j_59896)}; call(G.hash_224, undefined, t130452, uint32_t(3)); })) - 0.5); double y_59899 = ({ Value t130454 = get(B12_59864, NM(40), SITE(89163)); (num(t130454) * num(((q2_59898 > 0.2) ? ({ const Value t130453[] = {Value(0.7), Value(0.56), Value(((q2_59898 - 0.2) / 0.3))}; call(G.mix3_221, undefined, t130453, uint32_t(3)); }) : Value(((q2_59898 > 0.08) ? 0.84 : ((q2_59898 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t130461 = ({ Value t130459 = get(A3_59838, NM(1185), SITE(89164)); add(t130459, Value(({ double t130458 = ({ double t130457 = ({ double t130456 = (q2_59898 * num(get(A3_59838, NM(58), SITE(89165)))); (t130456 + (((num(({ const Value t130455[] = {Value(75.0), Value(i_59890), Value(j_59896)}; call(G.hash_224, undefined, t130455, uint32_t(3)); })) - 0.5) * 1.6) * t_59897)); }); (t130457 - (((num(speed_59854) * 0.35) * t_59897) * t_59897)); }); (t130458 * num(get(A3_59838, NM(844), SITE(89166)))); }))); }); double t130462 = ({ Value t130460 = get(A3_59838, NM(1497), SITE(89167)); (num(t130460) - (Jmax(0.0, ((y_59899 + (vy_59893 * t_59897)) - ((4.905 * t_59897) * t_59897))) * num(get(A3_59838, NM(844), SITE(89168))))); }); f9477(t130461, Value(t130462), Jmax(0.6, (0.015 * num(get(A3_59838, NM(844), SITE(89169))))), c2_59839); });
}
} }
}
(void)({ const Value t130464 = ({ const Value t130463[] = {ice_59861, Value((0.9 * (0.45 + (0.55 * num(get(L3_59843, NM(263), SITE(89170)))))))}; call(css12_59841, undefined, t130463, uint32_t(2)); }); set(c2_59839, NM(25), t130464, SITE(89171)); t130464; });
(void)({ const Value t130465 = c2_59839; invoke(t130465, NM(161), SITE(89172), nullptr, uint32_t(0)); });
(void)({ const Value t130466 = c2_59839; invoke(t130466, NM(159), SITE(89173), nullptr, uint32_t(0)); });
for (Walk t130467(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t130467.next();) { Value z_59900 = t130467.now();
{
double m3_59901 = (num(f3_59845) / num(add(z_59900, dz_59846))); double G16_59902 = 0.42;
if (less(get(K_59837, NM(370), SITE(89174)), Value(14.0), 1)) {
break;
}
{ double i_59903 = std::floor((num(get(K_59837, NM(117), SITE(89175))) / G16_59902));
for (; ({ double t130469 = i_59903; (t130469 <= (num(get(K_59837, NM(118), SITE(89176))) / G16_59902)); }); (i_59903 = (i_59903 + 1.0))) {
{
Value q2_59904 = ({ const Value t130470[] = {get(world_59850, NM(106), SITE(89177)), Value(double(i32((2150.0 + (num(z_59900) * 10.0))) | i32(0.0))), Value(i_59903)}; call(G.hash_224, undefined, t130470, uint32_t(3)); });
if (less(q2_59904, Value((0.75 * num(h4_59852))), 1)) {
continue;
}
double X_59905 = ({ double t130471 = (i_59903 * G16_59902); (t130471 + ((G16_59902 * num(q2_59904)) * 1.3)); }); double r_59906 = Jmax(0.45, (0.012 * m3_59901));
(void)({ const Value t130472 = c2_59839; ({ const Value t130473[] = {Value((num(({ const Value t130474[] = {Value(X_59905), z_59900}; call(PX_59848, undefined, t130474, uint32_t(2)); })) - r_59906)), Value((num(({ const Value t130475[] = {({ const Value t130476 = world_59850; ({ const Value t130477[] = {Value(X_59905)}; invoke(t130476, NM(40), SITE(89178), t130477, uint32_t(1)); }); }), add(z_59900, Value((0.8 * (num(({ const Value t130478[] = {get(world_59850, NM(106), SITE(89179)), Value(2151.0), Value(i_59903), z_59900}; call(G.hash_224, undefined, t130478, uint32_t(4)); })) - 0.5))))}; call(PY_59849, undefined, t130475, uint32_t(2)); })) - r_59906)), Value((2.0 * r_59906)), Value((1.6 * r_59906))}; invoke(t130472, NM(214), SITE(89180), t130473, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130480 = ({ const Value t130479[] = {ice_59861, Value((0.55 * (0.45 + (0.55 * num(get(L3_59843, NM(263), SITE(89181)))))))}; call(css12_59841, undefined, t130479, uint32_t(2)); }); set(c2_59839, NM(25), t130480, SITE(89182)); t130480; });
(void)({ const Value t130481 = c2_59839; invoke(t130481, NM(161), SITE(89183), nullptr, uint32_t(0)); });
(void)({ const Value t130482 = TX(666); set(c2_59839, NM(157), t130482, SITE(89184)); t130482; });
return undefined;
}
// function 52207
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60514 = c[0]; 
for (Walk t131941(listed({Value((-0.8)), Value(0.8)})); t131941.next();) { Value a2_60515 = t131941.now();
(void)({ const Value t131942 = p3_60514; ({ const Value t131943[] = {listed({listed({a2_60515, Value(0.0)}), listed({a2_60515, Value(0.9)})}), TX(1636), Value(0.04)}; invoke(t131942, NM(183), SITE(90046), t131943, uint32_t(3)); }); });
}
(void)({ const Value t131944 = p3_60514; ({ const Value t131945[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1710), G.INK4_1558, Value(0.02)}; invoke(t131944, NM(126), SITE(90047), t131945, uint32_t(7)); }); });
(void)({ const Value t131946 = p3_60514; ({ const Value t131947[] = {TX(7212), Value(0.0), Value(0.7), Value(0.36), TX(7213)}; invoke(t131946, NM(122), SITE(90048), t131947, uint32_t(5)); }); });
return undefined;
}
// clamp11 52896
Value w9671(const Call& c) { (void)c;     Value x_60702 = c[0]; Value t132324 = c[1]; if (t132324.undef()) t132324 = Value(0.0); Value a2_60703 = t132324; Value t132325 = c[2]; if (t132325.undef()) t132325 = Value(1.0); Value b_60704 = t132325; 
return (less(x_60702, a2_60703, 0) ? a2_60703 : (less(x_60702, b_60704, 1) ? b_60704 : x_60702));
}
// at14 59270
double f9804(double u_61386, double w_61381, Value n3_61380) { Globals& G = *now_; 
return (((w_61381 * Jmin(1.0, (0.5 + (u_61386 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_61386 - 0.22) / 0.78), 2.0) * double((u_61386 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t133673[] = {n3_61380, Value(double(i32((u_61386 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t133673, uint32_t(3)); })) - 0.5))));
}
// snowy3 61135
Value w10000(const Call& c) { (void)c;     Value K_62446 = c[0]; 
return Value(less(get(K_62446, NM(332), SITE(92771)), Value(0.4), 1));
}
// gelato 61194
Value w10010(const Call& c) { Globals& G = *now_; (void)c;     Value K_62497 = c[0]; Value q2_62498 = c[1]; Value T4_62499 = c[2]; 
if ((!truthy(({ const Value t136325[] = {K_62497}; call(G.warm6_1854, undefined, t136325, uint32_t(1)); })) || less(get(get(K_62497, NM(120), SITE(92813)), NM(103), SITE(92814)), Value(0.3), 1))) {
return undefined;
}
Value P14_62500 = f126(K_62497, T4_62499, undefined);
(void)({ const Value t136326[] = {P14_62500, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1859, undefined, t136326, uint32_t(6)); });
for (Walk t136327(listed({Value((-0.8)), Value(0.8)})); t136327.next();) { Value a2_62501 = t136327.now();
(void)({ const Value t136328 = P14_62500; ({ const Value t136329[] = {a2_62501, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t136328, NM(231), SITE(92815), t136329, uint32_t(4)); }); });
}
(void)({ const Value t136330[] = {P14_62500, TX(7350), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1862, undefined, t136330, uint32_t(6)); });
if (truthy(({ const Value t136331[] = {K_62497}; call(G.out4_1853, undefined, t136331, uint32_t(1)); }))) {
{
(void)({ const Value t136332[] = {K_62497, q2_62498, Value((-2.0)), made(SHAPE(1593), {Value(1.0), TX(2097)})}; call(G.one3_1856, undefined, t136332, uint32_t(4)); });
{ double e_62502 = 0.0;
for (; (e_62502 < 4.0); (e_62502 = (e_62502 + 1.0))) {
(void)({ const Value t136334 = K_62497; ({ const Value t136335[] = {({ Value t136336 = add(get(q2_62498, NM(77), SITE(92816)), Value(2.2)); add(t136336, Value((e_62502 * 0.95))); }), get(q2_62498, NM(108), SITE(92817)), (truthy(double(i32(e_62502) & i32(1.0))) ? ({ const Value t136337[] = {K_62497, ({ Value t136338 = get(q2_62498, NM(110), SITE(92818)); add(t136338, Value(e_62502)); }), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t136337, uint32_t(3)); }) : ({ Obj* t136339 = object(3); copyInto(t136339, ({ const Value t136340 = K_62497; ({ const Value t136341[] = {({ Value t136342 = get(q2_62498, NM(110), SITE(92819)); add(t136342, Value(e_62502)); })}; invoke(t136340, NM(353), SITE(92820), t136341, uint32_t(1)); }); })); t136339->put(NM(114), Value((-1.0))); t136339->put(NM(57), ((e_62502 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t136339}; }))}; invoke(t136334, NM(125), SITE(92821), t136335, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// solar 62909
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value K_63195 = c[0]; Value i_63196 = c[1]; Value T4_63197 = c[2]; 
const Value t137982 = K_63195; needObject(t137982); Value c2_63198 = get(t137982, NM(128), SITE(93750)); Value css12_63199 = get(t137982, NM(233), SITE(93751)); Value L3_63200 = get(t137982, NM(171), SITE(93752)); Value sun_63201 = get(L3_63200, NM(262), SITE(93753));
(void)({ const double t137983 = 0.8; set(get(K_63195, NM(128), SITE(93754)), NM(162), Value(t137983), SITE(93755)); t137983; });
{ double j_63202 = 0.0;
for (; (j_63202 < 3.0); (j_63202 = (j_63202 + 1.0))) {
{
Value x_63203 = ({ const Value t137985 = K_63195; ({ const Value t137986[] = {({ Value t137990 = ({ Value t137987 = get(i_63196, NM(77), SITE(93756)); add(t137987, Value(((j_63202 - 1.0) * 900.0))); }); add(t137990, Value((200.0 * num(({ const Value t137988 = T4_63197; ({ const Value t137989[] = {Value(j_63202)}; invoke(t137988, NM(126), SITE(93757), t137989, uint32_t(1)); }); }))))); }), get(i_63196, NM(108), SITE(93758))}; invoke(t137985, NM(296), SITE(93759), t137986, uint32_t(2)); }); }); Value P14_63204 = ({ const Value t137991[] = {K_63195, x_63203, get(T4_63197, NM(8), SITE(93760)), Value((num(get(T4_63197, NM(235), SITE(93761))) * 1.5)), get(T4_63197, NM(48), SITE(93762))}; call(G.pen4_1889, undefined, t137991, uint32_t(5)); });
(void)({ const Value t137995 = ({ const Value t137992[] = {({ const Value t137993 = K_63195; ({ const Value t137994[] = {get(L3_63200, NM(274), SITE(93763)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_63200, NM(263), SITE(93764)))))}; invoke(t137993, NM(234), SITE(93765), t137994, uint32_t(3)); }); }), Value(0.7)}; call(css12_63199, undefined, t137992, uint32_t(2)); }); set(c2_63198, NM(25), t137995, SITE(93766)); t137995; });
{ double e_63205 = 0.0;
for (; (e_63205 < 26.0); (e_63205 = (e_63205 + 1.0))) {
{
double a2_63206 = ((e_63205 - 12.5) * 22.0);
(void)({ const Value t137997 = c2_63198; ({ const Value t137998[] = {({ const Value t137999 = P14_63204; ({ const Value t138000[] = {Value(a2_63206)}; invoke(t137999, NM(83), SITE(93767), t138000, uint32_t(1)); }); }), ({ const Value t138001 = P14_63204; ({ const Value t138002[] = {Value(((-1.0) - (6.0 * num(({ const Value t138003[] = {Value(e_63205), Value(3.0)}; call(G.hash_224, undefined, t138003, uint32_t(2)); })))))}; invoke(t138001, NM(241), SITE(93768), t138002, uint32_t(1)); }); }), Value((15.0 * num(get(P14_63204, NM(235), SITE(93769))))), Value(1.1)}; invoke(t137997, NM(44), SITE(93770), t137998, uint32_t(4)); }); });
}
} }
(void)({ const Value t138004 = P14_63204; ({ const Value t138005[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t138006 = T4_63197; ({ const Value t138007[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t138006, NM(240), SITE(93771), t138007, uint32_t(1)); }); })}; invoke(t138004, NM(245), SITE(93772), t138005, uint32_t(2)); }); });
(void)({ const Value t138008 = P14_63204; ({ const Value t138009[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_63201, Value(0.2), 1) ? ({ const Value t138010[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_63201))))}; call(css12_63199, undefined, t138010, uint32_t(2)); }) : ({ const Value t138011 = T4_63197; ({ const Value t138012[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t138011, NM(240), SITE(93773), t138012, uint32_t(1)); }); }))}; invoke(t138008, NM(82), SITE(93774), t138009, uint32_t(5)); }); });
if (less(sun_63201, Value(0.2), 1)) {
(void)({ const Value t138013[] = {K_63195, x_63203, ({ const Value t138014 = P14_63204; ({ const Value t138015[] = {Value(131.0)}; invoke(t138014, NM(241), SITE(93775), t138015, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_63201)))}; call(G.glow_1890, undefined, t138013, uint32_t(6)); });
}
(void)({ const Value t138016 = T4_63197; ({ const Value t138017[] = {Value(({ double t138020 = ((j_63202 - 1.0) * 900.0); (t138020 + (200.0 * num(({ const Value t138018 = T4_63197; ({ const Value t138019[] = {Value(j_63202)}; invoke(t138018, NM(126), SITE(93776), t138019, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t138016, NM(1095), SITE(93777), t138017, uint32_t(2)); }); });
}
} }
return undefined;
}
// share 63883
Value w10262(const Call& c) { (void)c;     Value K_63830 = c[0]; Value k_63831 = c[1]; 
return Value(function(w10263, "", 1, {K_63830, k_63831}, 2));
}
// typeOf 64504
Value w10305(const Call& c) { (void)c;     Value K_63998 = c[0]; Value t_63999 = c[1]; 
return get(({ const Value t140108 = get(K_63998, NM(119), SITE(95105)); ({ const Value t140109[] = {Value((num(({ Value t140110 = get(t_63999, NM(77), SITE(95106)); add(t140110, get(t_63999, NM(75), SITE(95107))); })) / 2.0))}; invoke(t140108, NM(87), SITE(95108), t140109, uint32_t(1)); }); }), NM(89), SITE(95109));
}
// greatsOf 64505
Value w10306(const Call& c) { Globals& G = *now_; (void)c;     Value world_64000 = c[0]; Value t_64001 = c[1]; 
return (truthy(get(t_64001, NM(94), SITE(95110))) ? Value(array()) : ({ const Value t140111[] = {made(SHAPE(1630), {world_64000}), t_64001}; call(G.greats_1980, undefined, t140111, uint32_t(2)); }));
}
// slotgate 66022
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value K_64449 = c[0]; Value i_64450 = c[1]; Value T4_64451 = c[2]; 
Value P14_64452 = ({ const Value t140975[] = {K_64449, T4_64451, made(SHAPE(183), {Value((less(({ const Value t140976 = T4_64451; ({ const Value t140977[] = {Value(1.0)}; invoke(t140976, NM(126), SITE(95596), t140977, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140975, uint32_t(3)); }); Value s2_64453 = get(i_64450, NM(106), SITE(95597)); Value top2_64454 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_64455 = 0.0;
for (; (e_64455 <= 26.0); (e_64455 = (e_64455 + 1.0))) {
{
double u_64456 = (e_64455 / 26.0);
(void)({ const Value t140979 = top2_64454; ({ const Value t140980[] = {listed({Value(((-62.0) + (124.0 * u_64456))), Value(({ double t140987 = ({ double t140985 = ({ double t140983 = ({ double t140981 = (11.0 + (3.0 * std::sin(num(add(Value((u_64456 * 7.0)), s2_64453))))); (t140981 + (2.4 * std::sin(((u_64456 * 17.0) + (num(s2_64453) * 2.0))))); }); (t140983 * num(({ const Value t140982[] = {Value(u_64456), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t140982, uint32_t(3)); }))); }); (t140985 * (1.0 - num(({ const Value t140984[] = {Value(u_64456), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t140984, uint32_t(3)); })))); }); (t140987 + (1.1 * num(({ const Value t140986[] = {s2_64453, Value(e_64455)}; call(G.hash_224, undefined, t140986, uint32_t(2)); })))); }))})}; invoke(t140979, NM(2), SITE(95598), t140980, uint32_t(1)); }); });
}
} }
(void)({ const Value t140988 = top2_64454; ({ const Value t140989[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t140988, NM(2), SITE(95599), t140989, uint32_t(1)); }); });
(void)({ const Value t140990[] = {K_64449, P14_64452, top2_64454, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2051, undefined, t140990, uint32_t(6)); });
(void)({ const Value t140991 = get(K_64449, NM(128), SITE(95600)); invoke(t140991, NM(31), SITE(95601), nullptr, uint32_t(0)); });
(void)({ const Value t140992 = P14_64452; ({ const Value t140993[] = {({ const Value t140994 = top2_64454; ({ const Value t140995[] = {Value(function(w10417, "", 1, {}, 2))}; invoke(t140994, NM(16), SITE(95602), t140995, uint32_t(1)); }); })}; invoke(t140992, NM(244), SITE(95603), t140993, uint32_t(1)); }); });
(void)({ const Value t140996 = get(K_64449, NM(128), SITE(95604)); invoke(t140996, NM(290), SITE(95605), nullptr, uint32_t(0)); });
(void)({ const Value t140997 = P14_64452; ({ const Value t140998[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t140997, NM(245), SITE(95606), t140998, uint32_t(3)); }); });
(void)({ const Value t140999 = P14_64452; ({ const Value t141000[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t141001 = K_64449; ({ const Value t141002[] = {({ const Value t141003 = get(K_64449, NM(171), SITE(95607)); ({ const Value t141004[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t141003, NM(267), SITE(95608), t141004, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_64449, NM(171), SITE(95609)), NM(263), SITE(95610))))))}; invoke(t141001, NM(233), SITE(95611), t141002, uint32_t(2)); }); }), Value(false)}; invoke(t140999, NM(245), SITE(95612), t141000, uint32_t(3)); }); });
(void)({ const Value t141005 = get(K_64449, NM(128), SITE(95613)); invoke(t141005, NM(38), SITE(95614), nullptr, uint32_t(0)); });
(void)({ const Value t141006[] = {K_64449, i_64450, Value((num(get(i_64450, NM(108), SITE(95615))) - 1.0)), listed({listed({Value((-17.0)), TX(1284), TX(7501)}), listed({Value((-24.0)), TX(1284), TX(7501)}), listed({Value(16.0), TX(6546), TX(7741)})})}; call(G.cars2_2046, undefined, t141006, uint32_t(4)); });
(void)({ const Value t141007[] = {K_64449, i_64450, Value((num(get(i_64450, NM(108), SITE(95616))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1638), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(187), {Value(1.0), TX(72)})}), listed({Value(2.6), made(SHAPE(1637), {TX(959), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1639), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2045, undefined, t141007, uint32_t(4)); });
(void)({ const Value t141008 = P14_64452; ({ const Value t141009[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t141008, NM(82), SITE(95617), t141009, uint32_t(5)); }); });
(void)({ const Value t141010 = P14_64452; ({ const Value t141011[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t141010, NM(82), SITE(95618), t141011, uint32_t(5)); }); });
(void)({ const Value t141012 = P14_64452; ({ const Value t141013[] = {TX(7742), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t141012, NM(37), SITE(95619), t141013, uint32_t(4)); }); });
return undefined;
}
// function 66553
Value w10460(const Call& c) { (void)c;   const Value a2_64738 = c.fn->held_()[0];  Value e_64739 = c[0]; 
return listed({listed({Value((num(a2_64738) - (0.6 * std::cos((num(e_64739) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_64739) * 1.047)))))}), listed({add(a2_64738, Value((0.6 * std::cos((num(e_64739) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_64739) * 1.047)))))})});
}
// function 67064
Value w10509(const Call& c) { (void)c;   const double a2_65063 = num(c.fn->held_()[0]); const Value h4_65065 = c.fn->held_()[1]; const double w_65064 = num(c.fn->held_()[2]);  Value __65066 = c[0]; Value k_65067 = c[1]; 
return listed({listed({Value(a2_65063), Value(((num(k_65067) * num(h4_65065)) / 6.0))}), listed({Value((a2_65063 + w_65064)), Value(((num(k_65067) * num(h4_65065)) / 6.0))})});
}
// cairns 67478
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65356 = c[0]; Value q2_65357 = c[1]; Value T4_65358 = c[2]; 
Value P14_65359 = f126(K_65356, T4_65358, undefined);
for (Walk t143487(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t143487.next();) { const Value t143488 = listOf(t143487.now()); Value a2_65360 = element(t143488, 0.0); Value n3_65361 = element(t143488, 1.0);
{ double e_65362 = 0.0;
for (; less(Value(e_65362), n3_65361, 0); (e_65362 = (e_65362 + 1.0))) {
(void)({ const Value t143490 = P14_65359; ({ const Value t143491[] = {add(a2_65360, Value((0.06 * std::sin(num(add(Value((e_65362 * 3.0)), a2_65360)))))), Value((0.1 + (e_65362 * 0.17))), Value((0.3 - (e_65362 * 0.033))), Value(0.1), (truthy(double(i32(e_65362) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t143490, NM(248), SITE(97190), t143491, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t143495 = ({ const Value t143492[] = {K_65356}; call(G.out5_2062, undefined, t143492, uint32_t(1)); }); !truthy(t143495) ? t143495 : Value(less(({ const Value t143493 = T4_65358; ({ const Value t143494[] = {Value(2.0)}; invoke(t143493, NM(126), SITE(97191), t143494, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t143496[] = {K_65356, q2_65357, Value(2.6), made(SHAPE(1637), {TX(625), Value((-1.0)), Value(2.0)})}; call(G.one4_2065, undefined, t143496, uint32_t(4)); });
}
return undefined;
}
// jetwatchers 67980
Value w10620(const Call& c) { Globals& G = *now_; (void)c;     Value K_65655 = c[0]; Value q2_65656 = c[1]; Value T4_65657 = c[2]; 
Value P14_65658 = f126(K_65655, T4_65657, undefined);
(void)({ const Value t144231[] = {K_65655, q2_65656, Value((-5.0)), TX(312), Value(7.0), TX(7770)}; call(G.lying2_2070, undefined, t144231, uint32_t(6)); });
(void)({ const Value t144232 = P14_65658; ({ const Value t144233[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_65658, NM(239), SITE(97634)), Value(1.0)}; invoke(t144232, NM(246), SITE(97635), t144233, uint32_t(3)); }); });
(void)({ const Value t144234 = P14_65658; ({ const Value t144235[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t144234, NM(247), SITE(97636), t144235, uint32_t(6)); }); });
(void)({ const Value t144236[] = {K_65655, q2_65656, Value(0.8), made(SHAPE(1652), {Value(1.0), TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t144236, uint32_t(4)); });
(void)({ const Value t144237[] = {K_65655, q2_65656, Value(3.6), made(SHAPE(187), {Value(1.0), TX(624)}), Value(1.0)}; call(G.one4_2065, undefined, t144237, uint32_t(5)); });
(void)({ const Value t144238[] = {K_65655, q2_65656, Value(5.0), made(SHAPE(1284), {Value(1.0), TX(866)}), Value(2.0)}; call(G.one4_2065, undefined, t144238, uint32_t(5)); });
return undefined;
}
// plain2 69314
Value w10739(const Call& c) { (void)c;     const Value t146158 = c[0]; needObject(t146158); Value t146159 = get(t146158, NM(197), SITE(98843)); if (t146159.undef()) t146159 = Value(420.0); Value near13_66377 = t146159; Value t146160 = get(t146158, NM(337), SITE(98844)); if (t146160.undef()) t146160 = Value(1000.0); Value far7_66378 = t146160; Value t146161 = get(t146158, NM(2151), SITE(98845)); if (t146161.undef()) t146161 = Value(0.016); Value fan3_66379 = t146161; Value t146162 = get(t146158, NM(4), SITE(98846)); if (t146162.undef()) t146162 = Value(9000.0); Value w_66380 = t146162; Value t146163 = get(t146158, NM(65), SITE(98847)); if (t146163.undef()) t146163 = Value(1.0); Value rough_66381 = t146163; Value t146164 = get(t146158, NM(84), SITE(98848)); if (t146164.undef()) t146164 = Value(0.0); Value side7_66382 = t146164; Value t146165 = get(t146158, NM(3009), SITE(98849)); if (t146165.undef()) t146165 = Value(0.0); Value crag2_66383 = t146165; 
return Value(function(w10740, "", 5, {side7_66382, rough_66381, fan3_66379, crag2_66383, near13_66377, far7_66378, w_66380}, 2));
}
// roofbags 70175
Value w10827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66731 = c[0]; Value a2_66732 = c[1]; Value b_66733 = c[2]; Value y_66734 = c[3]; 
Value x_66735 = a2_66732;
{ double i_66736 = 0.0;
for (; ({ Value t146617 = x_66735; less(t146617, Value((num(b_66733) - 0.3)), 0); }); (i_66736 = (i_66736 + 1.0))) {
{
double w_66737 = (0.42 + (0.4 * num(({ const Value t146618[] = {Value(i_66736), Value(5.0)}; call(G.hash_224, undefined, t146618, uint32_t(2)); })))); double h4_66738 = (0.26 + (0.34 * num(({ const Value t146619[] = {Value(i_66736), Value(6.0)}; call(G.hash_224, undefined, t146619, uint32_t(2)); }))));
(void)({ const Value t146620 = c2_66731; ({ const Value t146621[] = {x_66735, add(y_66734, Value(0.05)), Value(Jmin(w_66737, (num(b_66733) - num(x_66735)))), Value(h4_66738)}; invoke(t146620, NM(214), SITE(98967), t146621, uint32_t(4)); }); });
if (less(({ const Value t146622[] = {Value(i_66736), Value(7.0)}; call(G.hash_224, undefined, t146622, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t146623 = c2_66731; ({ const Value t146624[] = {add(x_66735, Value(0.06)), add(add(y_66734, Value(0.05)), Value(h4_66738)), Value((w_66737 * 0.6)), Value(0.2)}; invoke(t146623, NM(214), SITE(98968), t146624, uint32_t(4)); }); });
}
(void)(x_66735 = add(x_66735, Value((w_66737 + 0.03))));
}
} }
(void)({ const Value t146625 = c2_66731; ({ const Value t146626[] = {a2_66732, add(y_66734, Value(0.05))}; invoke(t146625, NM(166), SITE(98969), t146626, uint32_t(2)); }); });
(void)({ const Value t146627 = c2_66731; ({ const Value t146628[] = {b_66733, add(y_66734, Value(0.05))}; invoke(t146627, NM(165), SITE(98970), t146628, uint32_t(2)); }); });
return Value(true);
}
// lodge 71036
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value K_67391 = c[0]; Value i_67392 = c[1]; Value T4_67393 = c[2]; 
if (!truthy(({ const Value t148264[] = {K_67391, i_67392, Value((-44.0)), Value(44.0)}; call(G.wide2_2179, undefined, t148264, uint32_t(4)); }))) {
return undefined;
}
Value P14_67394 = ({ const Value t148265[] = {K_67391, i_67392, T4_67393}; call(G.at5_2178, undefined, t148265, uint32_t(3)); }); Value th2_67395 = ({ const Value t148266 = T4_67393; ({ const Value t148267[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t148266, NM(240), SITE(100017), t148267, uint32_t(1)); }); }); Value wood4_67396 = ({ const Value t148268 = T4_67393; ({ const Value t148269[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t148268, NM(240), SITE(100018), t148269, uint32_t(1)); }); }); Value n3_67397 = ({ const Value t148270[] = {K_67391, get(i_67392, NM(106), SITE(100019))}; call(G.lamp4_2142, undefined, t148270, uint32_t(2)); });
for (Walk t148271(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t148271.next();) { Value x_67398 = t148271.now();
{
(void)({ const Value t148272 = P14_67394; ({ const Value t148273[] = {Value((num(x_67398) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_67396}; invoke(t148272, NM(82), SITE(100020), t148273, uint32_t(5)); }); });
(void)({ const Value t148274 = P14_67394; ({ const Value t148275[] = {listed({listed({Value((num(x_67398) - 2.5)), Value(0.5)}), listed({Value((num(x_67398) - 2.6)), Value(2.4)}), listed({x_67398, Value(3.7)}), listed({add(x_67398, Value(2.6)), Value(2.4)}), listed({add(x_67398, Value(2.5)), Value(0.5)})}), ({ const Value t148276 = K_67391; ({ const Value t148277[] = {({ const Value t148278 = K_67391; ({ const Value t148279[] = {({ const Value t148280 = K_67391; ({ const Value t148281[] = {({ const Value t148282 = get(K_67391, NM(171), SITE(100021)); ({ const Value t148283[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t148282, NM(267), SITE(100022), t148283, uint32_t(1)); }); }), get(get(K_67391, NM(171), SITE(100023)), NM(78), SITE(100024)), Value((0.16 * (1.0 - num(n3_67397))))}; invoke(t148280, NM(234), SITE(100025), t148281, uint32_t(3)); }); }), G.WARM10_2147, Value((0.55 * num(n3_67397)))}; invoke(t148278, NM(234), SITE(100026), t148279, uint32_t(3)); }); })}; invoke(t148276, NM(233), SITE(100027), t148277, uint32_t(1)); }); })}; invoke(t148274, NM(245), SITE(100028), t148275, uint32_t(2)); }); });
(void)({ const Value t148284 = P14_67394; ({ const Value t148285[] = {listed({listed({Value((num(x_67398) - 0.6)), Value(0.5)}), listed({x_67398, Value(2.6)}), listed({add(x_67398, Value(0.6)), Value(0.5)})}), ({ const Value t148286 = T4_67393; ({ const Value t148287[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t148286, NM(240), SITE(100029), t148287, uint32_t(1)); }); })}; invoke(t148284, NM(245), SITE(100030), t148285, uint32_t(2)); }); });
}
}
(void)({ const Value t148288 = P14_67394; ({ const Value t148289[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_67396}; invoke(t148288, NM(82), SITE(100031), t148289, uint32_t(5)); }); });
(void)({ const Value t148290 = P14_67394; ({ const Value t148291[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t148292 = K_67391; ({ const Value t148293[] = {({ const Value t148294 = K_67391; ({ const Value t148295[] = {({ const Value t148296 = K_67391; ({ const Value t148297[] = {({ const Value t148298 = get(K_67391, NM(171), SITE(100032)); ({ const Value t148299[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t148298, NM(267), SITE(100033), t148299, uint32_t(1)); }); }), get(get(K_67391, NM(171), SITE(100034)), NM(78), SITE(100035)), Value((0.16 * (1.0 - num(n3_67397))))}; invoke(t148296, NM(234), SITE(100036), t148297, uint32_t(3)); }); }), G.WARM10_2147, Value((0.75 * num(n3_67397)))}; invoke(t148294, NM(234), SITE(100037), t148295, uint32_t(3)); }); })}; invoke(t148292, NM(233), SITE(100038), t148293, uint32_t(1)); }); })}; invoke(t148290, NM(82), SITE(100039), t148291, uint32_t(5)); }); });
(void)({ const Value t148300 = P14_67394; ({ const Value t148301[] = {({ const Value t148302 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t148303[] = {Value(function(w10964, "", 1, {}, 2))}; invoke(t148302, NM(16), SITE(100040), t148303, uint32_t(1)); }); }), wood4_67396, Value(Jmax(1.3, (0.24 * num(get(P14_67394, NM(235), SITE(100041))))))}; invoke(t148300, NM(246), SITE(100042), t148301, uint32_t(3)); }); });
(void)({ const Value t148304 = P14_67394; ({ const Value t148305[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_67395}; invoke(t148304, NM(245), SITE(100043), t148305, uint32_t(2)); }); });
(void)({ const Value t148306 = P14_67394; ({ const Value t148307[] = {({ const Value t148308 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t148309[] = {Value(function(w10965, "", 1, {}, 2))}; invoke(t148308, NM(16), SITE(100044), t148309, uint32_t(1)); }); }), ({ const Value t148310[] = {K_67391}; call(G.SKIRT_2175, undefined, t148310, uint32_t(1)); }), Value(0.8)}; invoke(t148306, NM(246), SITE(100045), t148307, uint32_t(3)); }); });
{ double j_67401 = 0.0;
for (; (j_67401 < 4.0); (j_67401 = (j_67401 + 1.0))) {
(void)({ const Value t148312 = K_67391; ({ const Value t148313[] = {Value(({ double t148314 = (num(get(i_67392, NM(77), SITE(100046))) - 9.0); (t148314 + (j_67401 * 5.0)); })), Value((num(get(i_67392, NM(108), SITE(100047))) - 1.0)), ({ Obj* t148315 = object(5); copyInto(t148315, ({ const Value t148316 = K_67391; ({ const Value t148317[] = {Value(Jmod(num(({ Value t148318 = get(i_67392, NM(106), SITE(100048)); add(t148318, Value(j_67401)); })), 71.0))}; invoke(t148316, NM(353), SITE(100049), t148317, uint32_t(1)); }); })); t148315->put(NM(113), TX(866)); t148315->put(NM(538), TX(928)); t148315->put(NM(143), Value((truthy(double(i32(j_67401) & i32(1.0))) ? 2.0 : 0.0))); t148315->put(NM(144), TX(1977)); Value{t148315}; })}; invoke(t148312, NM(125), SITE(100050), t148313, uint32_t(3)); }); });
} }
(void)({ const Value t148319 = K_67391; ({ const Value t148320[] = {made(SHAPE(434), {TX(237), add(get(i_67392, NM(77), SITE(100051)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1975), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67392, NM(108), SITE(100052))) - 2.0)), get(get(K_67391, NM(119), SITE(100053)), NM(40), SITE(100054))}; invoke(t148319, NM(1473), SITE(100055), t148320, uint32_t(3)); }); });
if (less(n3_67397, Value(0.01), 1)) {
for (Walk t148321(listed({Value((-15.0)), Value(15.0)})); t148321.next();) { Value x_67402 = t148321.now();
(void)({ const Value t148322[] = {K_67391, ({ const Value t148323 = P14_67394; ({ const Value t148324[] = {x_67402}; invoke(t148323, NM(83), SITE(100056), t148324, uint32_t(1)); }); }), ({ const Value t148325 = P14_67394; ({ const Value t148326[] = {Value(2.2)}; invoke(t148325, NM(241), SITE(100057), t148326, uint32_t(1)); }); }), Value((3.0 * num(get(P14_67394, NM(235), SITE(100058))))), G.WARM10_2147, Value((0.5 * num(n3_67397)))}; call(G.glow_1890, undefined, t148322, uint32_t(6)); });
}
}
(void)({ double t148327 = (num(get(i_67392, NM(77), SITE(100059))) - 18.5); Value t148328 = get(i_67392, NM(108), SITE(100060)); Value t148329 = get(i_67392, NM(106), SITE(100061)); f2606(K_67391, TX(73), Value(t148327), t148328, Value(9.0), t148329, get(T4_67393, NM(240), SITE(100062)), undefined, undefined); });
return undefined;
}
// windpump 71094
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value K_67429 = c[0]; Value i_67430 = c[1]; Value T4_67431 = c[2]; 
if (!truthy(({ const Value t148414[] = {K_67429, i_67430, Value((-16.0)), Value(16.0)}; call(G.wide2_2179, undefined, t148414, uint32_t(4)); }))) {
return undefined;
}
Value P14_67432 = ({ const Value t148415[] = {K_67429, i_67430, T4_67431}; call(G.at5_2178, undefined, t148415, uint32_t(3)); });
(void)({ const Value t148416[] = {K_67429, P14_67432, get(T4_67431, NM(240), SITE(100130)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t148417 = T4_67431; ({ const Value t148418[] = {Value(1.0)}; invoke(t148417, NM(126), SITE(100131), t148418, uint32_t(1)); }); })))))}; call(G.pumpWheel_2181, undefined, t148416, uint32_t(5)); });
(void)({ const Value t148419[] = {K_67429, P14_67432, get(T4_67431, NM(240), SITE(100132)), Value(2.4), Value(7.0)}; call(G.dam_2182, undefined, t148419, uint32_t(5)); });
(void)({ const Value t148420 = P14_67432; ({ const Value t148421[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_67431, NM(48), SITE(100133)), Value(1.4)}; invoke(t148420, NM(246), SITE(100134), t148421, uint32_t(3)); }); });
(void)({ const Value t148422 = P14_67432; ({ const Value t148423[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t148424 = T4_67431; ({ const Value t148425[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t148424, NM(240), SITE(100135), t148425, uint32_t(1)); }); })}; invoke(t148422, NM(82), SITE(100136), t148423, uint32_t(5)); }); });
Value k_67433 = (equal(get(get(K_67429, NM(120), SITE(100137)), NM(376), SITE(100138)), TX(7985)) ? TX(1235) : TX(1156));
(void)({ const Value t148426[] = {K_67429, ({ const Value t148427[] = {K_67429, get(i_67430, NM(106), SITE(100139)), Value((-2.0))}; call(G.day10_2141, undefined, t148427, uint32_t(3)); }), Value(function(w10972, "", 0, {K_67429, k_67433, i_67430}, 2))}; call(G.show_2143, undefined, t148426, uint32_t(3)); });
(void)({ Value t148428 = add(get(i_67430, NM(77), SITE(100140)), Value(12.0)); Value t148429 = get(i_67430, NM(108), SITE(100141)); Value t148430 = get(i_67430, NM(106), SITE(100142)); f2606(K_67429, TX(2037), t148428, t148429, Value(5.0), t148430, get(T4_67431, NM(240), SITE(100143)), undefined, undefined); });
return undefined;
}
// q2 71594
Value f11017(double a2_67755, double h4_67756, double x_67749, double d_67751, double k_67753, double b_67750) { 
return listed({Value((x_67749 + ((a2_67755 * d_67751) * k_67753))), Value((b_67750 + (h4_67756 * k_67753)))});
}
// cloth 72336
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67949 = c[0]; 
const Value t150038 = S37_67949; needObject(t150038); Value P14_67950 = get(t150038, NM(630), SITE(101209));
(void)({ const Value t150039 = P14_67950; ({ const Value t150040[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_67949, NM(618), SITE(101210)), get(S37_67949, NM(811), SITE(101211))}; invoke(t150039, NM(246), SITE(101212), t150040, uint32_t(3)); }); });
(void)({ const Value t150041 = S37_67949; ({ const Value t150042[] = {Value(function(w11078, "", 0, {S37_67949}, 2))}; invoke(t150041, NM(1032), SITE(101213), t150042, uint32_t(1)); }); });
(void)({ const Value t150043[] = {S37_67949, Value(2.6)}; call(G.seller_2215, undefined, t150043, uint32_t(2)); });
(void)({ const Value t150044[] = {S37_67949, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2216, undefined, t150044, uint32_t(2)); });
(void)({ const Value t150045 = S37_67949; ({ const Value t150046[] = {Value(0.0), Value(2.3)}; invoke(t150045, NM(1545), SITE(101214), t150046, uint32_t(2)); }); });
return undefined;
}
// set6 72904
Value w11153(const Call& c) { (void)c;     Value n3_68220 = c[0]; Value f3_68221 = c[1]; 
return ({ const Value t150823 = global(NM(154), SITE(101696)); ({ const Value t150824[] = {made(SHAPE(11), {n3_68220}), Value(function(w11154, "", 2, {f3_68221}, 2))}; invoke(t150823, NM(100), SITE(101697), t150824, uint32_t(2)); }); });
}
// reed 73074
Value w11181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151043[] = {Value(5.0), G.reed2_2262}; call(G.set6_2246, undefined, t151043, uint32_t(2)); });
}
// pagoda 73859
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_68508 = c[0]; Value i_68509 = c[1]; Value T4_68510 = c[2]; 
const Value t151354 = T4_68510; needObject(t151354); Value r_68511 = get(t151354, NM(126), SITE(101973)); double n3_68512 = (less(({ const Value t151355[] = {Value(1.0)}; call(r_68511, undefined, t151355, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_68513 = ({ Value t151357 = get(T4_68510, NM(235), SITE(101974)); (num(t151357) * (1.0 + (0.4 * num(({ const Value t151356[] = {Value(2.0)}; call(r_68511, undefined, t151356, uint32_t(1)); }))))); }); Value P14_68514 = ({ const Value t151358[] = {K_68508, get(T4_68510, NM(83), SITE(101975)), add(get(T4_68510, NM(8), SITE(101976)), Value(1.0)), Value(m3_68513), get(T4_68510, NM(48), SITE(101977))}; call(G.pen5_2238, undefined, t151358, uint32_t(5)); }); Value wall4_68515 = ({ const Value t151359 = T4_68510; ({ const Value t151360[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t151359, NM(240), SITE(101978), t151360, uint32_t(1)); }); }); Value roof4_68516 = ({ const Value t151361 = T4_68510; ({ const Value t151362[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t151361, NM(240), SITE(101979), t151362, uint32_t(1)); }); }); Value red_68517 = ({ const Value t151363 = T4_68510; ({ const Value t151364[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t151363, NM(240), SITE(101980), t151364, uint32_t(1)); }); }); const Value t151365 = K_68508; needObject(t151365); Value c2_68518 = get(t151365, NM(128), SITE(101981));
(void)({ const double t151366 = 0.9; set(c2_68518, NM(162), Value(t151366), SITE(101982)); t151366; });
(void)({ const Value t151367 = P14_68514; ({ const Value t151368[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t151369 = T4_68510; ({ const Value t151370[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t151369, NM(240), SITE(101983), t151370, uint32_t(1)); }); })}; invoke(t151367, NM(82), SITE(101984), t151368, uint32_t(5)); }); });
for (Walk t151371(listed({Value((-1.0)), Value(1.0)})); t151371.next();) { Value d_68521 = t151371.now();
{
(void)({ const Value t151372 = P14_68514; ({ const Value t151373[] = {Value(((num(d_68521) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_68515}; invoke(t151372, NM(82), SITE(101985), t151373, uint32_t(5)); }); });
(void)({ const Value t151374 = P14_68514; ({ const Value t151375[] = {listed({listed({Value(((num(d_68521) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_68521) * 15.0) - 5.0)), Value(3.1), Value(((num(d_68521) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_68521) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_68521) * 15.0) + 5.0)), Value(3.1), Value(((num(d_68521) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_68521) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_68521) * 15.0) - 5.4)), Value(2.7)})}), roof4_68516}; invoke(t151374, NM(481), SITE(101986), t151375, uint32_t(2)); }); });
}
}
Box* y_68519 = box(Value(1.2)); Box* w_68520 = box(Value(5.4));
{ double e_68522 = 0.0;
for (; (e_68522 < n3_68512); (e_68522 = (e_68522 + 1.0))) {
{
double h4_68523 = (3.0 - (e_68522 * 0.16));
(void)({ const Value t151377 = P14_68514; ({ const Value t151378[] = {Value((-num(w_68520->v))), y_68519->v, Value((num(w_68520->v) * 2.0)), Value(h4_68523), wall4_68515}; invoke(t151377, NM(82), SITE(101987), t151378, uint32_t(5)); }); });
(void)({ const Value t151379 = P14_68514; ({ const Value t151380[] = {Value(((-num(w_68520->v)) * 0.32)), add(y_68519->v, Value(0.2)), Value((num(w_68520->v) * 0.64)), Value((h4_68523 * 0.72)), ({ const Value t151381[] = {K_68508, ({ const Value t151382[] = {Value((20.0 + e_68522))}; call(r_68511, undefined, t151382, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151381, uint32_t(3)); })}; invoke(t151379, NM(82), SITE(101988), t151380, uint32_t(5)); }); });
if ((m3_68513 > 2.0)) {
(void)({ const Value t151383 = P14_68514; ({ const Value t151384[] = {({ const Value t151385 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t151386[] = {Value(function(w11203, "", 1, {Value(reinterpret_cast<uint64_t>(w_68520), 0), Value(reinterpret_cast<uint64_t>(y_68519), 0), Value(h4_68523)}, 2))}; invoke(t151385, NM(16), SITE(101989), t151386, uint32_t(1)); }); }), red_68517, Value(Jmax(1.0, (0.2 * m3_68513)))}; invoke(t151383, NM(246), SITE(101990), t151384, uint32_t(3)); }); });
}
(void)({ const Value t151387 = P14_68514; ({ const Value t151388[] = {listed({listed({Value(((-num(w_68520->v)) - 2.2)), add(add(y_68519->v, Value(h4_68523)), Value(0.9))}), listed({Value(((-num(w_68520->v)) - 0.6)), add(add(y_68519->v, Value(h4_68523)), Value(0.1)), Value(((-num(w_68520->v)) + 0.5)), add(add(y_68519->v, Value(h4_68523)), Value(1.5))}), listed({Value((num(w_68520->v) - 0.5)), add(add(y_68519->v, Value(h4_68523)), Value(1.5))}), listed({add(w_68520->v, Value(0.6)), add(add(y_68519->v, Value(h4_68523)), Value(0.1)), add(w_68520->v, Value(2.2)), add(add(y_68519->v, Value(h4_68523)), Value(0.9))}), listed({add(w_68520->v, Value(0.8)), Value((num(add(y_68519->v, Value(h4_68523))) - 0.3))}), listed({Value(((-num(w_68520->v)) - 0.8)), Value((num(add(y_68519->v, Value(h4_68523))) - 0.3))})}), roof4_68516}; invoke(t151387, NM(481), SITE(101991), t151388, uint32_t(2)); }); });
(void)(y_68519->v = add(y_68519->v, Value((h4_68523 + 1.3))));
(void)(w_68520->v = Value((num(w_68520->v) * 0.84)));
}
} }
(void)({ const Value t151389 = P14_68514; ({ const Value t151390[] = {listed({listed({listed({Value(0.0), y_68519->v}), listed({Value(0.0), add(y_68519->v, Value(4.0))})})}), ({ const Value t151391 = T4_68510; ({ const Value t151392[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151391, NM(240), SITE(101992), t151392, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_68513)))}; invoke(t151389, NM(246), SITE(101993), t151390, uint32_t(3)); }); });
(void)({ const Value t151393 = P14_68514; ({ const Value t151394[] = {Value(0.0), add(y_68519->v, Value(1.4)), Value(0.5), ({ const Value t151395 = T4_68510; ({ const Value t151396[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151395, NM(240), SITE(101994), t151396, uint32_t(1)); }); })}; invoke(t151393, NM(231), SITE(101995), t151394, uint32_t(4)); }); });
if (less(get(get(K_68508, NM(171), SITE(101996)), NM(203), SITE(101997)), Value(0.01), 1)) {
{
(void)({ const Value t151397[] = {K_68508, ({ const Value t151398 = P14_68514; ({ const Value t151399[] = {Value(0.0)}; invoke(t151398, NM(83), SITE(101998), t151399, uint32_t(1)); }); }), ({ const Value t151400 = P14_68514; ({ const Value t151401[] = {Value((num(y_68519->v) * 0.5))}; invoke(t151400, NM(241), SITE(101999), t151401, uint32_t(1)); }); }), Value(((num(y_68519->v) * 0.6) * m3_68513)), G.WARM12_2229, Value((0.14 * num(get(get(K_68508, NM(171), SITE(102000)), NM(203), SITE(102001)))))}; call(G.glow2_2239, undefined, t151397, uint32_t(6)); });
}
}
return undefined;
}
// function 74353
Value w11233(const Call& c) { (void)c;   const Value K_68840 = c.fn->held_()[0]; const Value i_68841 = c.fn->held_()[1];  Value X_68855 = c[0]; 
return ({ const Value t152561 = get(K_68840, NM(78), SITE(102762)); ({ const Value t152562[] = {X_68855, Value((num(get(i_68841, NM(108), SITE(102763))) - 2.0))}; invoke(t152561, NM(53), SITE(102764), t152562, uint32_t(2)); }); });
}
// hammocks 74551
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_69001 = c[0]; Value q2_69002 = c[1]; Value T4_69003 = c[2]; 
const Value t153001 = T4_69003; needObject(t153001); Value r_69004 = get(t153001, NM(126), SITE(103028)); Value m3_69005 = get(t153001, NM(235), SITE(103029)); Value P14_69006 = ({ const Value t153002[] = {K_69001, get(T4_69003, NM(7), SITE(103030)), get(T4_69003, NM(8), SITE(103031)), m3_69005, get(T4_69003, NM(239), SITE(103032))}; call(G.pen5_2238, undefined, t153002, uint32_t(5)); }); Value f3_69007 = get(T4_69003, NM(161), SITE(103033)); const Value t153003 = K_69001; needObject(t153003); Value c2_69008 = get(t153003, NM(128), SITE(103034)); Value time_69009 = get(t153003, NM(123), SITE(103035));
(void)({ const Value t153004 = T4_69003; ({ const Value t153005[] = {get(T4_69003, NM(7), SITE(103036)), get(T4_69003, NM(8), SITE(103037)), Value(3.0)}; invoke(t153004, NM(315), SITE(103038), t153005, uint32_t(3)); }); });
(void)({ const double t153006 = 0.9; set(c2_69008, NM(162), Value(t153006), SITE(103039)); t153006; });
(void)({ const Value t153007 = P14_69006; ({ const Value t153008[] = {({ const Value t153009 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t153010[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t153009, NM(16), SITE(103040), t153010, uint32_t(1)); }); }), ({ const Value t153011[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_69007, undefined, t153011, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_69005))))}; invoke(t153007, NM(246), SITE(103041), t153008, uint32_t(3)); }); });
(void)({ const Value t153012 = P14_69006; ({ const Value t153013[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t153014[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_69007, undefined, t153014, uint32_t(1)); })}; invoke(t153012, NM(245), SITE(103042), t153013, uint32_t(2)); }); });
{ double j_69011 = 0.0;
for (; (j_69011 < 2.0); (j_69011 = (j_69011 + 1.0))) {
{
double a2_69012 = ((-3.0) + (j_69011 * 2.2)); double sw_69013 = (0.06 * std::sin(({ double t153016 = (num(time_69009) * 0.9); (t153016 + (j_69011 * 2.0)); }))); bool on13_69014 = less(({ const Value t153017[] = {Value((3.0 + j_69011))}; call(r_69004, undefined, t153017, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t153018 = P14_69006; ({ const Value t153019[] = {listed({listed({Value(a2_69012), Value(1.6)}), listed({Value(((a2_69012 + 1.1) + sw_69013)), Value((on13_69014 ? 0.3 : 0.62)), Value((a2_69012 + 2.2)), Value(1.6)}), listed({Value(((a2_69012 + 1.1) + sw_69013)), Value((on13_69014 ? 0.06 : 0.4)), Value(a2_69012), Value(1.6)})}), ({ const Value t153020[] = {({ Value t153022 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t153022, Jmod(double(i32(num(({ Value t153021 = get(q2_69002, NM(110), SITE(103043)); add(t153021, Value(j_69011)); }))) & i32(255.0)), 3.0)); })}; call(f3_69007, undefined, t153020, uint32_t(1)); })}; invoke(t153018, NM(481), SITE(103044), t153019, uint32_t(2)); }); });
if (on13_69014) {
{
(void)({ const Value t153023 = P14_69006; ({ const Value t153024[] = {listed({listed({Value((a2_69012 + 0.5)), Value(1.12)}), listed({Value(((a2_69012 + 1.1) + sw_69013)), Value(0.62), Value((a2_69012 + 1.62)), Value(1.0)})}), null, ({ const Value t153025[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_69007, undefined, t153025, uint32_t(1)); })}; invoke(t153023, NM(481), SITE(103045), t153024, uint32_t(3)); }); });
(void)({ const Value t153026 = P14_69006; ({ const Value t153027[] = {Value((a2_69012 + 0.46)), Value(1.17), Value(0.13), ({ const Value t153028[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69007, undefined, t153028, uint32_t(1)); })}; invoke(t153026, NM(231), SITE(103046), t153027, uint32_t(4)); }); });
(void)({ const Value t153029 = P14_69006; ({ const Value t153030[] = {listed({listed({listed({Value((a2_69012 + 1.6)), Value(1.0)}), listed({Value((a2_69012 + 1.95)), Value(1.2)})})}), ({ const Value t153031[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69007, undefined, t153031, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69005))))}; invoke(t153029, NM(246), SITE(103047), t153030, uint32_t(3)); }); });
if (less(m3_69005, Value(7.0), 1)) {
(void)({ const Value t153032[] = {K_69001, ({ const Value t153033 = P14_69006; ({ const Value t153034[] = {Value((a2_69012 + 0.46))}; invoke(t153033, NM(83), SITE(103048), t153034, uint32_t(1)); }); }), ({ const Value t153035 = P14_69006; ({ const Value t153036[] = {Value(0.0)}; invoke(t153035, NM(241), SITE(103049), t153036, uint32_t(1)); }); }), m3_69005, Value(1.36), Value(0.2)}; call(G.cone4_2279, undefined, t153032, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t153037 = P14_69006; ({ const Value t153038[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t153039[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_69007, undefined, t153039, uint32_t(1)); })}; invoke(t153037, NM(82), SITE(103050), t153038, uint32_t(5)); }); });
(void)({ const Value t153040 = P14_69006; ({ const Value t153041[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t153042 = K_69001; ({ const Value t153043[] = {({ const Value t153044 = K_69001; ({ const Value t153045[] = {({ const Value t153046 = get(K_69001, NM(171), SITE(103051)); ({ const Value t153047[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t153046, NM(267), SITE(103052), t153047, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(get(K_69001, NM(171), SITE(103053)), NM(203), SITE(103054)))))}; invoke(t153044, NM(234), SITE(103055), t153045, uint32_t(3)); }); })}; invoke(t153042, NM(233), SITE(103056), t153043, uint32_t(1)); }); })}; invoke(t153040, NM(82), SITE(103057), t153041, uint32_t(5)); }); });
(void)({ const Value t153048[] = {K_69001, add(get(q2_69002, NM(77), SITE(103058)), Value(5.0)), get(q2_69002, NM(108), SITE(103059)), get(q2_69002, NM(110), SITE(103060))}; call(G.scoot_2296, undefined, t153048, uint32_t(4)); });
return undefined;
}
// waterlights 74841
Value w11274(const Call& c) { Globals& G = *now_; (void)c;     Value K_69229 = c[0]; Value q2_69230 = c[1]; Value T4_69231 = c[2]; 
const Value t153631 = K_69229; needObject(t153631); Value c2_69232 = get(t153631, NM(128), SITE(103485)); Value css12_69233 = get(t153631, NM(233), SITE(103486)); Value L3_69234 = get(t153631, NM(171), SITE(103487)); Value lev_69235 = ({ const Value t153632[] = {K_69229}; call(G.level_2288, undefined, t153632, uint32_t(1)); }); double full_69236 = (less(get(get(get(K_69229, NM(321), SITE(103488)), NM(325), SITE(103489)), NM(204), SITE(103490)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_69237 = 0.0;
for (; (j_69237 < 44.0); (j_69237 = (j_69237 + 1.0))) {
{
double z_69238 = (82.0 + (90.0 * num(({ const Value t153634[] = {get(q2_69230, NM(110), SITE(103491)), Value(j_69237)}; call(G.hash_224, undefined, t153634, uint32_t(2)); })))); double X_69239 = (num(({ Value t153637 = get(q2_69230, NM(77), SITE(103492)); add(t153637, Value(Jmod(({ double t153636 = (num(({ const Value t153635[] = {get(q2_69230, NM(110), SITE(103493)), Value(j_69237), Value(1.0)}; call(G.hash_224, undefined, t153635, uint32_t(3)); })) * 150.0); (t153636 + (num(get(K_69229, NM(123), SITE(103494))) * 0.5)); }), 150.0))); })) - 75.0); Value x_69240 = ({ const Value t153638 = K_69229; ({ const Value t153639[] = {Value(X_69239), Value(z_69238)}; invoke(t153638, NM(296), SITE(103495), t153639, uint32_t(2)); }); }); Value y_69241 = ({ const Value t153640 = K_69229; ({ const Value t153641[] = {lev_69235, Value(z_69238)}; invoke(t153640, NM(297), SITE(103496), t153641, uint32_t(2)); }); }); double w_69242 = (1.4 + (100.0 / z_69238));
if (((less(x_69240, get(get(K_69229, NM(82), SITE(103497)), NM(7), SITE(103498)), 0) || less(x_69240, get(K_69229, NM(300), SITE(103499)), 1)) || less(({ const Value t153642[] = {get(q2_69230, NM(110), SITE(103500)), Value(j_69237), Value(2.0)}; call(G.hash_224, undefined, t153642, uint32_t(3)); }), Value(full_69236), 1))) {
continue;
}
double p_69243 = (0.75 + (0.25 * std::sin(({ double t153643 = (num(get(K_69229, NM(123), SITE(103501))) * 5.0); (t153643 + (j_69237 * 3.0)); })))); Value col_69244 = ({ Value t153644 = listed({G.WARM12_2229, get(G.NEON3_2233, NM(805), SITE(103502)), get(G.NEON3_2233, NM(894), SITE(103503)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t153644, double(i32(j_69237) & i32(3.0))); });
(void)({ const Value t153646 = ({ const Value t153645[] = {col_69244, Value(((0.16 * num(get(L3_69234, NM(203), SITE(103504)))) * p_69243))}; call(css12_69233, undefined, t153645, uint32_t(2)); }); set(c2_69232, NM(25), t153646, SITE(103505)); t153646; });
(void)({ const Value t153647 = c2_69232; ({ const Value t153648[] = {Value((num(x_69240) - (w_69242 * 1.7))), Value((num(y_69241) - (w_69242 * 1.6))), Value((w_69242 * 3.4)), Value((w_69242 * 2.6))}; invoke(t153647, NM(44), SITE(103506), t153648, uint32_t(4)); }); });
(void)({ const Value t153652 = ({ const Value t153649[] = {({ const Value t153650 = K_69229; ({ const Value t153651[] = {col_69244, G.WHITE12_2228, Value(0.3)}; invoke(t153650, NM(234), SITE(103507), t153651, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_69234, NM(203), SITE(103508)))) * p_69243))}; call(css12_69233, undefined, t153649, uint32_t(2)); }); set(c2_69232, NM(25), t153652, SITE(103509)); t153652; });
(void)({ const Value t153653 = c2_69232; ({ const Value t153654[] = {Value((num(x_69240) - (w_69242 / 2.0))), Value((num(y_69241) - w_69242)), Value(w_69242), Value(w_69242)}; invoke(t153653, NM(44), SITE(103510), t153654, uint32_t(4)); }); });
(void)({ const Value t153656 = ({ const Value t153655[] = {col_69244, Value((0.3 * num(get(L3_69234, NM(203), SITE(103511)))))}; call(css12_69233, undefined, t153655, uint32_t(2)); }); set(c2_69232, NM(25), t153656, SITE(103512)); t153656; });
(void)({ const Value t153657 = c2_69232; ({ const Value t153658[] = {Value((num(x_69240) - (w_69242 * 0.3))), add(y_69241, Value(0.8)), Value((w_69242 * 0.6)), Value((w_69242 * 2.4))}; invoke(t153657, NM(44), SITE(103513), t153658, uint32_t(4)); }); });
}
} }
(void)({ T4_69231; undefined; });
return undefined;
}
// function 75022
Value w11288(const Call& c) { (void)c;   const double hop2_69365 = num(c.fn->held_()[0]);  Value e_69370 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_69370) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_69370) * 0.55))), Value((1.55 + ((hop2_69365 * 0.2) * num(e_69370))))})});
}
// tapper 76982
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70213 = c[0]; Value q2_70214 = c[1]; Value T4_70215 = c[2]; 
Value f3_70216 = get(T4_70215, NM(161), SITE(105264)); const Value t156495 = K_70213; needObject(t156495); Value L3_70217 = get(t156495, NM(171), SITE(105265)); const Value t156497 = listOf(({ const Value t156496[] = {K_70213, get(q2_70214, NM(77), SITE(105266)), get(q2_70214, NM(108), SITE(105267))}; call(G.foot4_2280, undefined, t156496, uint32_t(3)); })); Value x_70218 = element(t156497, 0.0); Value y_70219 = element(t156497, 1.0); Value m3_70220 = element(t156497, 2.0); Value P14_70221 = ({ const Value t156498[] = {K_70213, x_70218, y_70219, m3_70220, get(T4_70215, NM(239), SITE(105268))}; call(G.pen5_2238, undefined, t156498, uint32_t(5)); });
(void)({ const Value t156499 = K_70213; ({ const Value t156500[] = {get(q2_70214, NM(77), SITE(105269)), get(q2_70214, NM(108), SITE(105270)), ({ Obj* t156501 = object(4); copyInto(t156501, ({ const Value t156502 = K_70213; ({ const Value t156503[] = {get(q2_70214, NM(110), SITE(105271))}; invoke(t156502, NM(353), SITE(105272), t156503, uint32_t(1)); }); })); t156501->put(NM(113), TX(625)); t156501->put(NM(114), Value(1.0)); t156501->put(NM(143), Value(1.0)); Value{t156501}; })}; invoke(t156499, NM(125), SITE(105273), t156500, uint32_t(3)); }); });
(void)({ const Value t156504 = P14_70221; ({ const Value t156505[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t156506[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70216, undefined, t156506, uint32_t(1)); })}; invoke(t156504, NM(245), SITE(105274), t156505, uint32_t(2)); }); });
(void)({ const Value t156507 = P14_70221; ({ const Value t156508[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t156509[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70216, undefined, t156509, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_70220))))}; invoke(t156507, NM(246), SITE(105275), t156508, uint32_t(3)); }); });
{ double e_70222 = 0.0;
for (; (e_70222 < 6.0); (e_70222 = (e_70222 + 1.0))) {
(void)({ const Value t156511 = P14_70221; ({ const Value t156512[] = {Value(((-1.7) + (e_70222 * 1.0))), Value(({ double t156515 = (9.9 + (1.5 * std::sin((((e_70222 + 0.5) / 6.0) * M_PI)))); (t156515 + (0.4 * num(({ const Value t156513 = T4_70215; ({ const Value t156514[] = {Value((20.0 + e_70222))}; invoke(t156513, NM(126), SITE(105276), t156514, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t156516 = T4_70215; ({ const Value t156517[] = {Value((30.0 + e_70222))}; invoke(t156516, NM(126), SITE(105277), t156517, uint32_t(1)); }); }))))), ({ const Value t156518[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_70216, undefined, t156518, uint32_t(1)); }), Value(false)}; invoke(t156511, NM(231), SITE(105278), t156512, uint32_t(5)); }); });
} }
(void)({ const Value t156519 = P14_70221; ({ const Value t156520[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t156521[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_70216, undefined, t156521, uint32_t(1)); }), Value(1.4)}; invoke(t156519, NM(246), SITE(105279), t156520, uint32_t(3)); }); });
(void)({ const Value t156522 = P14_70221; ({ const Value t156523[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t156524[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_70216, undefined, t156524, uint32_t(1)); })}; invoke(t156522, NM(82), SITE(105280), t156523, uint32_t(5)); }); });
(void)({ const Value t156525 = P14_70221; ({ const Value t156526[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t156527[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_70216, undefined, t156527, uint32_t(1)); })}; invoke(t156525, NM(245), SITE(105281), t156526, uint32_t(2)); }); });
if (less(({ const Value t156528 = T4_70215; ({ const Value t156529[] = {Value(1.0)}; invoke(t156528, NM(126), SITE(105282), t156529, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156530 = K_70213; ({ const Value t156531[] = {made(SHAPE(434), {TX(1160), Value((num(get(q2_70214, NM(77), SITE(105283))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t156533 = G.BIKES_2292; element(t156533, ({ double t156532 = Jmod(num(get(q2_70214, NM(110), SITE(105284))), 7.0); (t156532 + ((Jmod(num(get(q2_70214, NM(110), SITE(105285))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70214, NM(108), SITE(105286)), ({ const Value t156534[] = {K_70213, q2_70214}; call(G.verge3_2335, undefined, t156534, uint32_t(2)); })}; invoke(t156530, NM(1473), SITE(105287), t156531, uint32_t(3)); }); });
}
if (less(get(L3_70217, NM(203), SITE(105288)), Value(0.01), 1)) {
{
(void)({ const Value t156535[] = {K_70213, ({ const Value t156536 = P14_70221; ({ const Value t156537[] = {Value(0.55)}; invoke(t156536, NM(83), SITE(105289), t156537, uint32_t(1)); }); }), ({ const Value t156538 = P14_70221; ({ const Value t156539[] = {Value(1.3)}; invoke(t156538, NM(241), SITE(105290), t156539, uint32_t(1)); }); }), Value((1.9 * num(m3_70220))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_70217, NM(203), SITE(105291)))))}; call(G.glow2_2239, undefined, t156535, uint32_t(6)); });
(void)({ const Value t156540[] = {K_70213, P14_70221, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2289, undefined, t156540, uint32_t(6)); });
}
}
return undefined;
}
// band5 77547
Value f11439(Value j_70454, Value raw_70448) { Globals& G = *now_; 
return ({ const Value t156979 = G.LOTS2_2368; ({ const Value t156980[] = {Value(function(w11440, "", 1, {raw_70448, j_70454}, 2))}; invoke(t156979, NM(500), SITE(105534), t156980, uint32_t(1)); }); });
}
// function 77852
Value w11458(const Call& c) { (void)c;     Value __70582 = c[0]; Value e_70583 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70583) * 2.0)))}), listed({Value((134.0 - (num(e_70583) * 13.0))), Value(15.0)})});
}
// function 77929
Value w11466(const Call& c) { (void)c;   const Value K_70630 = c.fn->held_()[0]; const Value i_70631 = c.fn->held_()[1];   
{ double e_70643 = 0.0;
for (; (e_70643 < 3.0); (e_70643 = (e_70643 + 1.0))) {
(void)({ Value t157600 = ({ Value t157598 = add(get(i_70631, NM(77), SITE(105900)), Value(27.0)); add(t157598, Value((e_70643 * 1.3))); }); double t157601 = (num(get(i_70631, NM(108), SITE(105901))) - 1.6); Value t157602 = ({ Value t157599 = get(i_70631, NM(106), SITE(105902)); add(t157599, Value(e_70643)); }); f2880(K_70630, t157600, Value(t157601), t157602, (truthy(double(i32(e_70643) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// marabout 77989
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_70695 = c[0]; Value i_70696 = c[1]; Value T4_70697 = c[2]; 
Value P14_70698 = ({ const Value t157740[] = {K_70695, T4_70697, Value(1.0), Value(1.0)}; call(G.P02_2347, undefined, t157740, uint32_t(4)); }); Value w_70699 = ({ const Value t157741 = T4_70697; ({ const Value t157742[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t157741, NM(240), SITE(105963), t157742, uint32_t(1)); }); });
(void)({ const Value t157743 = P14_70698; ({ const Value t157744[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_70699}; invoke(t157743, NM(82), SITE(105964), t157744, uint32_t(5)); }); });
for (Walk t157745(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t157745.next();) { Value a2_70700 = t157745.now();
(void)({ const Value t157746 = P14_70698; ({ const Value t157747[] = {listed({listed({a2_70700, Value(3.6)}), listed({add(a2_70700, Value(0.1)), Value(4.1)}), listed({add(a2_70700, Value(0.35)), Value(4.4)}), listed({add(a2_70700, Value(0.6)), Value(4.1)}), listed({add(a2_70700, Value(0.7)), Value(3.6)})}), w_70699}; invoke(t157746, NM(245), SITE(105965), t157747, uint32_t(2)); }); });
}
(void)({ const Value t157748 = P14_70698; ({ const Value t157749[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_70699}; invoke(t157748, NM(481), SITE(105966), t157749, uint32_t(2)); }); });
(void)({ const Value t157750 = P14_70698; ({ const Value t157751[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t157752 = T4_70697; ({ const Value t157753[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t157752, NM(240), SITE(105967), t157753, uint32_t(1)); }); })}; invoke(t157750, NM(231), SITE(105968), t157751, uint32_t(4)); }); });
(void)({ const Value t157754 = P14_70698; ({ const Value t157755[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t157756 = T4_70697; ({ const Value t157757[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t157756, NM(240), SITE(105969), t157757, uint32_t(1)); }); })}; invoke(t157754, NM(481), SITE(105970), t157755, uint32_t(2)); }); });
(void)({ const Value t157758 = P14_70698; ({ const Value t157759[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_70699}; invoke(t157758, NM(82), SITE(105971), t157759, uint32_t(5)); }); });
(void)({ const Value t157760 = P14_70698; ({ const Value t157761[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_70699}; invoke(t157760, NM(82), SITE(105972), t157761, uint32_t(5)); }); });
(void)({ Value t157762 = add(get(i_70696, NM(77), SITE(105973)), Value(7.0)); Value t157763 = add(get(i_70696, NM(108), SITE(105974)), Value(1.0)); double t157764 = double(i32(num(get(i_70696, NM(106), SITE(105975)))) & i32(7.0)); f2606(K_70695, TX(7983), t157762, t157763, Value(5.0), Value(t157764), get(T4_70697, NM(240), SITE(105976)), undefined, undefined); });
if (less(get(get(K_70695, NM(171), SITE(105977)), NM(203), SITE(105978)), Value(0.01), 1)) {
(void)({ const Value t157765[] = {K_70695, P14_70698, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2346, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t157765, uint32_t(6)); });
}
return undefined;
}
// function 78010
Value w11475(const Call& c) { (void)c;   const Value K_70701 = c.fn->held_()[0]; const Value i_70702 = c.fn->held_()[1];   
{ double e_70712 = 0.0;
for (; (e_70712 < 10.0); (e_70712 = (e_70712 + 1.0))) {
(void)({ double t157798 = ({ double t157794 = ({ double t157792 = (num(get(i_70702, NM(77), SITE(105989))) - 28.0); (t157792 + (e_70712 * 6.0)); }); (t157794 + (1.6 * std::sin(({ double t157793 = (num(get(K_70701, NM(123), SITE(105990))) * 0.13); (t157793 + (e_70712 * 2.0)); })))); }); double t157799 = (num(get(i_70702, NM(108), SITE(105991))) - 1.6); Value t157800 = ({ Value t157795 = get(i_70702, NM(106), SITE(105992)); add(t157795, Value(e_70712)); }); double t157801 = ((std::cos(({ double t157796 = (num(get(K_70701, NM(123), SITE(105993))) * 0.13); (t157796 + (e_70712 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2881(K_70701, Value(t157798), Value(t157799), t157800, Value(t157801), (truthy(Jmod(e_70712, 3.0)) ? Value(({ double t157797 = (num(get(K_70701, NM(123), SITE(105994))) * 2.2); (t157797 + e_70712); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t157802 = K_70701; ({ const Value t157803[] = {TX(7959), add(get(i_70702, NM(77), SITE(105995)), Value(33.0)), Value((num(get(i_70702, NM(108), SITE(105996))) - 1.0)), made(SHAPE(1787), {Value((-1.0)), get(K_70701, NM(123), SITE(105997)), TX(8096)})}; invoke(t157802, NM(944), SITE(105998), t157803, uint32_t(4)); }); });
(void)({ const Value t157804 = K_70701; ({ const Value t157805[] = {TX(7959), add(get(i_70702, NM(77), SITE(105999)), Value(35.6)), Value((num(get(i_70702, NM(108), SITE(106000))) - 0.6)), made(SHAPE(1788), {Value(1.0), add(get(K_70701, NM(123), SITE(106001)), Value(2.0)), TX(8097), Value(0.8)})}; invoke(t157804, NM(944), SITE(106002), t157805, uint32_t(4)); }); });
return undefined;
}
// species 79010
Value w11578(const Call& c) { (void)c;     Value r_71296 = c[0]; 
return (less(r_71296, Value(0.22), 0) ? listed({TX(8120), Value(2.4), Value(4.4)}) : (less(r_71296, Value(0.4), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71296, Value(0.56), 0) ? listed({TX(7990), Value(9.0), Value(17.0)}) : (less(r_71296, Value(0.7), 0) ? listed({TX(7958), Value(1.4), Value(2.3)}) : (less(r_71296, Value(0.8), 0) ? listed({TX(73), Value(4.0), Value(7.0)}) : (less(r_71296, Value(0.88), 0) ? listed({TX(7980), Value(1.4), Value(3.0)}) : listed({TX(8115), Value(1.8), Value(3.6)})))))));
}
// function 80171
Value w11645(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71437 = c.fn->held_()[0];   
return ({ const Value t159740[] = {S37_71437, Value(2.6), Value(1.0), made(SHAPE(4), {TX(59), Value((-1.0))})}; call(G.sit_2414, undefined, t159740, uint32_t(4)); });
}
// function 80466
Value w11694(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71645 = c.fn->held_()[0]; const Value X_71641 = c.fn->held_()[1];  Value q2_71653 = c[0]; 
return ({ const Value t160189[] = {({ const Value t160190[] = {sd_71645, Value(610.0), Value((num(add(X_71641, q2_71653)) / 1700.0))}; call(G.noise_225, undefined, t160190, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_223, undefined, t160189, uint32_t(3)); });
}
// stilthouse 82263
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K_72197 = c[0]; Value i_72198 = c[1]; Value T4_72199 = c[2]; 
const Value t161476 = T4_72199; needObject(t161476); Value r_72200 = get(t161476, NM(126), SITE(108113)); Value P14_72201 = ({ const Value t161477[] = {K_72197, i_72198, T4_72199}; call(G.float_2478, undefined, t161477, uint32_t(3)); }); double w_72202 = (9.0 + (3.0 * num(({ const Value t161478[] = {Value(1.0)}; call(r_72200, undefined, t161478, uint32_t(1)); })))); Value q2_72203 = ({ const Value t161479 = T4_72199; ({ const Value t161480[] = {({ Value t161481 = G.CONCH_2475; element(t161481, Jmod(num(get(i_72198, NM(106), SITE(108114))), 6.0)); })}; invoke(t161479, NM(240), SITE(108115), t161480, uint32_t(1)); }); }); Value wood4_72204 = ({ const Value t161482 = T4_72199; ({ const Value t161483[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t161482, NM(240), SITE(108116), t161483, uint32_t(1)); }); });
(void)({ const Value t161484 = P14_72201; ({ const Value t161485[] = {({ const Value t161488 = ({ const Value t161486 = global(NM(154), SITE(108117)); ({ const Value t161487[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11804, "", 2, {Value(w_72202)}, 2))}; invoke(t161486, NM(100), SITE(108118), t161487, uint32_t(2)); }); }); ({ const Value t161489[] = {listed({listed({listed({Value((((-w_72202) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_72202 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t161488, NM(386), SITE(108119), t161489, uint32_t(1)); }); }), wood4_72204, Value(Jmax(1.1, (0.22 * num(get(P14_72201, NM(235), SITE(108120))))))}; invoke(t161484, NM(246), SITE(108121), t161485, uint32_t(3)); }); });
(void)({ const Value t161490 = P14_72201; ({ const Value t161491[] = {Value((((-w_72202) / 2.0) - 2.6)), Value(3.3), Value((w_72202 + 5.2)), Value(0.4), wood4_72204}; invoke(t161490, NM(82), SITE(108122), t161491, uint32_t(5)); }); });
(void)({ const Value t161492 = P14_72201; ({ const Value t161493[] = {listed({listed({listed({Value((((-w_72202) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_72202) / 2.0)), Value(4.7)})}), listed({listed({Value((w_72202 / 2.0)), Value(4.7)}), listed({Value(((w_72202 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_72202) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_72202) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_72202 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_72202 / 2.0) + 2.6)), Value(4.7)})})}), wood4_72204}; invoke(t161492, NM(246), SITE(108123), t161493, uint32_t(2)); }); });
(void)({ const Value t161494 = P14_72201; ({ const Value t161495[] = {Value(((-w_72202) / 2.0)), Value(3.7), Value(w_72202), Value(3.2), q2_72203}; invoke(t161494, NM(82), SITE(108124), t161495, uint32_t(5)); }); });
(void)({ const Value t161496 = P14_72201; ({ const Value t161497[] = {listed({listed({Value((((-w_72202) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_72202) * 0.3)), Value(9.2)}), listed({Value((w_72202 * 0.3)), Value(9.2)}), listed({Value(((w_72202 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t161498 = T4_72199; ({ const Value t161499[] = {({ Value t161500 = G.TIN3_2474; element(t161500, Jmod(num(get(i_72198, NM(106), SITE(108125))), 3.0)); })}; invoke(t161498, NM(240), SITE(108126), t161499, uint32_t(1)); }); })}; invoke(t161496, NM(245), SITE(108127), t161497, uint32_t(2)); }); });
(void)({ const Value t161501 = P14_72201; ({ const Value t161502[] = {Value(((-w_72202) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161503[] = {K_72197, ({ const Value t161504[] = {Value(2.0)}; call(r_72200, undefined, t161504, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161503, uint32_t(2)); })}; invoke(t161501, NM(82), SITE(108128), t161502, uint32_t(5)); }); });
(void)({ const Value t161505 = P14_72201; ({ const Value t161506[] = {Value((w_72202 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161507[] = {K_72197, ({ const Value t161508[] = {Value(3.0)}; call(r_72200, undefined, t161508, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161507, uint32_t(2)); })}; invoke(t161505, NM(82), SITE(108129), t161506, uint32_t(5)); }); });
(void)({ const Value t161509 = P14_72201; ({ const Value t161510[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t161511 = T4_72199; ({ const Value t161512[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t161511, NM(240), SITE(108130), t161512, uint32_t(1)); }); })}; invoke(t161509, NM(82), SITE(108131), t161510, uint32_t(5)); }); });
(void)({ const Value t161513[] = {K_72197, P14_72201, Value(((w_72202 / 2.0) + 6.0)), Value(5.0), ({ const Value t161514 = T4_72199; ({ const Value t161515[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161514, NM(240), SITE(108132), t161515, uint32_t(1)); }); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2463, undefined, t161513, uint32_t(6)); });
{ double e_72207 = 0.0;
for (; (e_72207 < 5.0); (e_72207 = (e_72207 + 1.0))) {
{
(void)({ Value t161522 = get(K_72197, NM(128), SITE(108137)); ({ const Value t161521 = ({ const Value t161517 = K_72197; ({ const Value t161518[] = {({ const Value t161519 = K_72197; ({ const Value t161520[] = {get(get(K_72197, NM(171), SITE(108133)), NM(78), SITE(108134)), G.BLACK14_2467, Value(0.2)}; invoke(t161519, NM(234), SITE(108135), t161520, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_72207)))}; invoke(t161517, NM(233), SITE(108136), t161518, uint32_t(2)); }); }); set(t161522, NM(25), t161521, SITE(108138)); t161521; }); });
double d_72208 = ({ double t161525 = ((num(({ const Value t161523[] = {Value((30.0 + e_72207))}; call(r_72200, undefined, t161523, uint32_t(1)); })) - 0.5) * 1.6); (t161525 + (0.25 * std::sin(({ double t161524 = (num(get(K_72197, NM(123), SITE(108139))) * 0.7); (t161524 + (e_72207 * 1.9)); })))); }); double g_72209 = ((w_72202 + 3.0) - (e_72207 * 1.1));
(void)({ const Value t161526 = get(K_72197, NM(128), SITE(108140)); ({ const Value t161527[] = {({ const Value t161528 = P14_72201; ({ const Value t161529[] = {Value((d_72208 - (g_72209 / 2.0)))}; invoke(t161528, NM(83), SITE(108141), t161529, uint32_t(1)); }); }), ({ const Value t161530 = P14_72201; ({ const Value t161531[] = {Value(((-0.1) - (e_72207 * 0.42)))}; invoke(t161530, NM(241), SITE(108142), t161531, uint32_t(1)); }); }), Value((g_72209 * num(get(P14_72201, NM(235), SITE(108143))))), Value((0.26 * num(get(P14_72201, NM(235), SITE(108144)))))}; invoke(t161526, NM(44), SITE(108145), t161527, uint32_t(4)); }); });
}
} }
return undefined;
}
// ends2 83748
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value land_73090 = c[0]; Value X_73091 = c[1]; Value end_73092 = c[2]; Value more7_73093 = c[3]; 
for (Walk t164273(get(land_73090, NM(178), SITE(109925))); t164273.next();) { Value i_73094 = t164273.now();
{
double d_73095 = std::fabs((num(X_73091) - num(get(i_73094, NM(77), SITE(109926)))));
if ((less(get(i_73094, NM(108), SITE(109927)), Value(95.0), 0) && (d_73095 < 110.0))) {
(void)(end_73092 = ({ const Value t164274[] = {end_73092, (truthy(({ Value t164278 = G.DOCKS_2552; element(t164278, get(i_73094, NM(85), SITE(109930))); })) ? Value(({ Value t164276 = end_73092; Jmin(num(t164276), num(({ Value t164275 = G.DOCKS_2552; element(t164275, get(i_73094, NM(85), SITE(109928))); }))); })) : (truthy(more7_73093) ? Value(({ Value t164277 = end_73092; Jmax(num(t164277), num(add(get(i_73094, NM(108), SITE(109929)), more7_73093))); })) : end_73092)), Value((1.0 - num(({ const Value t164279[] = {Value(d_73095), Value(46.0), Value(110.0)}; call(G.ease_223, undefined, t164279, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t164274, uint32_t(3)); }));
}
}
}
return end_73092;
}
// dominopark 84534
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value K_73322 = c[0]; Value i_73323 = c[1]; Value T4_73324 = c[2]; 
Value P14_73325 = ({ const Value t164830[] = {K_73322, i_73323, T4_73324}; call(G.PT3_2541, undefined, t164830, uint32_t(3)); }); Value mat5_73326 = ({ const Value t164831[] = {K_73322}; call(G.near6_2235, undefined, t164831, uint32_t(1)); }); Value post2_73327 = ({ const Value t164832[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_73326, undefined, t164832, uint32_t(1)); }); Value tile_73328 = ({ const Value t164833[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73326, undefined, t164833, uint32_t(1)); });
(void)({ const Value t164834 = P14_73325; ({ const Value t164835[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t164836[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_73326, undefined, t164836, uint32_t(1)); })}; invoke(t164834, NM(82), SITE(110211), t164835, uint32_t(5)); }); });
(void)({ const Value t164837 = P14_73325; ({ const Value t164838[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t164839[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_73326, undefined, t164839, uint32_t(1)); })}; invoke(t164837, NM(82), SITE(110212), t164838, uint32_t(5)); }); });
(void)({ const Value t164840 = P14_73325; ({ const Value t164841[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t164842[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73326, undefined, t164842, uint32_t(1)); }), Value(false)}; invoke(t164840, NM(231), SITE(110213), t164841, uint32_t(5)); }); });
(void)({ const Value t164843 = P14_73325; ({ const Value t164844[] = {({ const Value t164845 = global(NM(154), SITE(110214)); ({ const Value t164846[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w11971, "", 2, {}, 2))}; invoke(t164845, NM(100), SITE(110215), t164846, uint32_t(2)); }); }), ({ const Value t164847[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73326, undefined, t164847, uint32_t(1)); }), Value(1.4)}; invoke(t164843, NM(246), SITE(110216), t164844, uint32_t(3)); }); });
(void)({ const Value t164848 = P14_73325; ({ const Value t164849[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t164850[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_73326, undefined, t164850, uint32_t(1)); })}; invoke(t164848, NM(481), SITE(110217), t164849, uint32_t(2)); }); });
(void)({ const Value t164851 = P14_73325; ({ const Value t164852[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t164853[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_73326, undefined, t164853, uint32_t(1)); }), Value(2.4)}; invoke(t164851, NM(246), SITE(110218), t164852, uint32_t(3)); }); });
{ double e_73334 = 0.0;
for (; (e_73334 < 6.0); (e_73334 = (e_73334 + 1.0))) {
(void)({ const Value t164855 = P14_73325; ({ const Value t164856[] = {listed({listed({Value((2.0 + (e_73334 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_73334 * 2.4))), Value((2.2 + double(i32(e_73334) & i32(1.0)))), Value((4.4 + (e_73334 * 2.4))), Value(0.5)})}), ({ const Value t164857[] = {({ Value t164858 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t164858, double(i32(e_73334) & i32(1.0))); })}; call(mat5_73326, undefined, t164857, uint32_t(1)); }), Value(false)}; invoke(t164855, NM(481), SITE(110219), t164856, uint32_t(3)); }); });
} }
for (Walk t164859(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t164859.next();) { Value a2_73335 = t164859.now();
(void)({ const Value t164860 = P14_73325; ({ const Value t164861[] = {listed({listed({listed({a2_73335, Value(0.3)}), listed({a2_73335, Value(4.0)})})}), post2_73327, Value(Jmax(1.6, (0.34 * num(get(P14_73325, NM(235), SITE(110220))))))}; invoke(t164860, NM(246), SITE(110221), t164861, uint32_t(3)); }); });
}
(void)({ const Value t164862 = P14_73325; ({ const Value t164863[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_73328}; invoke(t164862, NM(245), SITE(110222), t164863, uint32_t(2)); }); });
if (less(get(P14_73325, NM(235), SITE(110223)), Value(3.0), 1)) {
(void)({ const Value t164864 = P14_73325; ({ const Value t164865[] = {({ const Value t164866 = global(NM(154), SITE(110224)); ({ const Value t164867[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11972, "", 2, {}, 2))}; invoke(t164866, NM(100), SITE(110225), t164867, uint32_t(2)); }); }), ({ const Value t164868[] = {K_73322, Value(0.14)}; call(G.dark2_2542, undefined, t164868, uint32_t(2)); }), Value(0.8)}; invoke(t164864, NM(246), SITE(110226), t164865, uint32_t(3)); }); });
}
double H6_73329 = 58.4; bool on13_73330 = ((less(get(get(K_73322, NM(121), SITE(110227)), NM(122), SITE(110228)), Value(8.0), 1) && less(get(get(K_73322, NM(121), SITE(110229)), NM(122), SITE(110230)), Value(21.0), 0)) && less(get(get(K_73322, NM(120), SITE(110231)), NM(103), SITE(110232)), Value(0.4), 0));
{ double e_73338 = 0.0;
for (; (e_73338 < 5.0); (e_73338 = (e_73338 + 1.0))) {
{
double a2_73339 = ((-16.0) + (e_73338 * 8.0));
(void)({ const Value t164870 = P14_73325; ({ const Value t164871[] = {Value((a2_73339 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t164872[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_73326, undefined, t164872, uint32_t(1)); })}; invoke(t164870, NM(82), SITE(110233), t164871, uint32_t(5)); }); });
(void)({ const Value t164873 = P14_73325; ({ const Value t164874[] = {listed({listed({listed({Value(a2_73339), Value(0.2)}), listed({Value(a2_73339), Value(0.9)})})}), post2_73327, Value(2.0)}; invoke(t164873, NM(246), SITE(110234), t164874, uint32_t(3)); }); });
if (on13_73330) {
{
(void)({ const Value t164875[] = {K_73322, P14_73325, Value((num(add(get(i_73323, NM(77), SITE(110235)), Value(a2_73339))) - 1.15)), Value(H6_73329), ({ Obj* t164876 = object(6); copyInto(t164876, ({ const Value t164877 = K_73322; ({ const Value t164878[] = {({ Value t164879 = get(i_73323, NM(106), SITE(110236)); add(t164879, Value((e_73338 * 4.0))); })}; invoke(t164877, NM(353), SITE(110237), t164878, uint32_t(1)); }); })); t164876->put(NM(113), TX(866)); t164876->put(NM(538), TX(928)); t164876->put(NM(114), Value(1.0)); t164876->put(NM(143), Value(double(i32(e_73338) & i32(1.0)))); t164876->put(NM(144), TX(8335)); Value{t164876}; })}; call(G.folkAt_2547, undefined, t164875, uint32_t(5)); });
(void)({ const Value t164880[] = {K_73322, P14_73325, add(add(get(i_73323, NM(77), SITE(110238)), Value(a2_73339)), Value(1.15)), Value(H6_73329), ({ Obj* t164881 = object(6); copyInto(t164881, ({ const Value t164882 = K_73322; ({ const Value t164883[] = {add(({ Value t164884 = get(i_73323, NM(106), SITE(110239)); add(t164884, Value((e_73338 * 4.0))); }), Value(1.0))}; invoke(t164882, NM(353), SITE(110240), t164883, uint32_t(1)); }); })); t164881->put(NM(113), TX(866)); t164881->put(NM(538), TX(928)); t164881->put(NM(114), Value((-1.0))); t164881->put(NM(143), Value(1.0)); t164881->put(NM(144), TX(7800)); Value{t164881}; })}; call(G.folkAt_2547, undefined, t164880, uint32_t(5)); });
if (truthy(Jmod(e_73338, 2.0))) {
(void)({ const Value t164885[] = {K_73322, P14_73325, add(add(get(i_73323, NM(77), SITE(110241)), Value(a2_73339)), Value(2.6)), Value((H6_73329 + 0.4)), ({ Obj* t164886 = object(2); copyInto(t164886, ({ const Value t164887 = K_73322; ({ const Value t164888[] = {add(({ Value t164889 = get(i_73323, NM(106), SITE(110242)); add(t164889, Value((e_73338 * 4.0))); }), Value(2.0))}; invoke(t164887, NM(353), SITE(110243), t164888, uint32_t(1)); }); })); t164886->put(NM(114), Value((-1.0))); Value{t164886}; })}; call(G.folkAt_2547, undefined, t164885, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t164890 = P14_73325; ({ const Value t164891[] = {TX(8336), Value(0.0), Value(4.5), Value(0.8), ({ const Value t164892 = K_73322; ({ const Value t164893[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t164892, NM(233), SITE(110244), t164893, uint32_t(2)); }); })}; invoke(t164890, NM(37), SITE(110245), t164891, uint32_t(5)); }); });
(void)({ const Value t164894[] = {K_73322, P14_73325, ({ const Value t164895 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t164896[] = {Value(function(w11973, "", 1, {}, 2))}; invoke(t164895, NM(16), SITE(110246), t164896, uint32_t(1)); }); }), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t164894, uint32_t(6)); });
return undefined;
}
// function 84539
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value __73331 = c[0]; Value e_73332 = c[1]; 
double a2_73333 = ({ double t164897 = (num(e_73332) / 10.0); (t164897 * G.TAU43_2531); });
return listed({listed({Value(((-14.0) + (std::cos(a2_73333) * 1.3))), Value((2.0 + (std::sin(a2_73333) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_73333) * 1.65))), Value((2.0 + (std::sin(a2_73333) * 1.65)))})});
}
// function 86086
Value w12127(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74330 = c.fn->held_()[0]; const Value K_74329 = c.fn->held_()[1]; const double z_74331 = num(c.fn->held_()[2]);  Value i_74334 = c[0]; Value X_74335 = c[1]; Value m3_74336 = c[2]; 
double b_74337 = std::floor(({ Value t168014 = add(X_74335, Value(9.0)); (num(t168014) / G.BLOCK_2595); })); Value kind3_74338 = ({ const Value t168015[] = {sd_74330, Value(b_74337)}; call(G.kindOf4_2597, undefined, t168015, uint32_t(2)); });
if (truthy(({ const Value t168024 = ({ const bool t168022 = (!truthy(({ const Value t168016[] = {K_74329, add(X_74335, Value(9.0))}; call(G.isCity_2599, undefined, t168016, uint32_t(2)); })) || !truthy(({ const Value t168017[] = {K_74329, add(X_74335, Value(9.0))}; call(G.inTown_2598, undefined, t168017, uint32_t(2)); }))); t168022 ? Value(t168022) : ({ const Value t168021 = ({ const bool t168019 = equal(kind3_74338, TX(8369)); !t168019 ? Value(t168019) : ({ const Value t168018[] = {K_74329, Value(((b_74337 * G.BLOCK_2595) + 72.0)), Value(40.0)}; call(G.free_2601, undefined, t168018, uint32_t(3)); }); }); !truthy(t168021) ? t168021 : ({ const Value t168020[] = {K_74329, Value(((b_74337 * G.BLOCK_2595) + 72.0)), Value(150.0)}; call(G.inTown_2598, undefined, t168020, uint32_t(3)); }); }); }); truthy(t168024) ? t168024 : Value(!truthy(({ const Value t168023[] = {K_74329, add(X_74335, Value(9.0)), Value(10.0)}; call(G.free_2601, undefined, t168023, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_74338, TX(94))) {
{
if ((Jmod(Jmod((Jmod(num(i_74334), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2990(K_74329, i_74334, X_74335, m3_74336);
}
return undefined;
}
}
(void)({ const double t168025 = 0.9; set(get(K_74329, NM(128), SITE(111923)), NM(162), Value(t168025), SITE(111924)); t168025; });
(void)({ Value t168036 = ({ const Value t168026[] = {K_74329, ({ const Value t168027 = K_74329; ({ const Value t168028[] = {X_74335, Value(z_74331)}; invoke(t168027, NM(296), SITE(111925), t168028, uint32_t(2)); }); }), add(({ const Value t168029 = K_74329; ({ const Value t168030[] = {({ const Value t168031 = get(K_74329, NM(119), SITE(111926)); ({ const Value t168032[] = {add(X_74335, Value(9.0))}; invoke(t168031, NM(40), SITE(111927), t168032, uint32_t(1)); }); }), Value(z_74331)}; invoke(t168029, NM(297), SITE(111928), t168030, uint32_t(2)); }); }), Value(2.0)), m3_74336, ({ const Value t168033 = K_74329; ({ const Value t168034[] = {get(K_74329, NM(48), SITE(111929)), Value(0.7)}; invoke(t168033, NM(233), SITE(111930), t168034, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t168026, uint32_t(5)); }); Value t168037 = Value(function(w12128, "", 1, {sd_74330, i_74334}, 2)); f2931(K_74329, t168036, t168037, ({ const Value t168035[] = {K_74329}; call(G.near6_2235, undefined, t168035, uint32_t(1)); }), i_74334, Value(18.0), X_74335); });
(void)({ const Value t168038[] = {K_74329, i_74334, X_74335, m3_74336}; call(G.terrace3_2607, undefined, t168038, uint32_t(4)); });
return undefined;
}
// r 87877
Value f12283(double i_74859, Value sd_74853) { Globals& G = *now_; 
return ({ const Value t168903[] = {sd_74853, Value(8.0), Value(i_74859)}; call(G.hash_224, undefined, t168903, uint32_t(3)); });
}
// furnace 87923
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74886 = c[0]; Value w_74887 = c[1]; Value h4_74888 = c[2]; Value sd_74889 = c[3]; 
Value st4_74890 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t168936 = B12_74886; ({ const Value t168937[] = {listed({listed({Value(((-num(w_74887)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_74887)) * 0.34)), Value((num(h4_74888) * 0.5))}), listed({Value(((-num(w_74887)) * 0.16)), Value((num(h4_74888) * 0.7))}), listed({Value(((-num(w_74887)) * 0.14)), h4_74888}), listed({Value((num(w_74887) * 0.14)), h4_74888}), listed({Value((num(w_74887) * 0.16)), Value((num(h4_74888) * 0.7))}), listed({Value((num(w_74887) * 0.34)), Value((num(h4_74888) * 0.5))}), listed({Value((num(w_74887) * 0.3)), Value(0.0)})}), st4_74890}; invoke(t168936, NM(245), SITE(112508), t168937, uint32_t(2)); }); });
(void)({ const Value t168938 = B12_74886; ({ const Value t168939[] = {Value(((-num(w_74887)) * 0.34)), Value(0.0), Value((num(w_74887) * 0.68)), Value((num(h4_74888) * 0.7)), Value(0.4)}; invoke(t168938, NM(15), SITE(112509), t168939, uint32_t(5)); }); });
(void)({ const Value t168940 = B12_74886; ({ const Value t168941[] = {Value(((-num(w_74887)) * 0.2)), Value((num(h4_74888) * 0.08)), Value((num(w_74887) * 0.4)), Value((num(h4_74888) * 0.1)), ({ const Value t168942[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2678, undefined, t168942, uint32_t(2)); }), Value(0.0)}; invoke(t168940, NM(82), SITE(112510), t168941, uint32_t(6)); }); });
(void)({ const Value t168943 = B12_74886; ({ const Value t168944[] = {Value(0.0), Value((num(h4_74888) * 0.13)), Value((num(w_74887) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t168943, NM(314), SITE(112511), t168944, uint32_t(5)); }); });
{ double i_74891 = 0.0;
for (; (i_74891 < 4.0); (i_74891 = (i_74891 + 1.0))) {
(void)({ const Value t168946 = B12_74886; ({ const Value t168947[] = {listed({listed({Value(((-num(w_74887)) * 0.33)), Value((num(h4_74888) * (0.26 + (0.07 * i_74891))))}), listed({Value((num(w_74887) * 0.33)), Value((num(h4_74888) * (0.26 + (0.07 * i_74891))))})}), null, Value(0.0), Value(0.5)}; invoke(t168946, NM(48), SITE(112512), t168947, uint32_t(4)); }); });
} }
(void)({ const Value t168948 = B12_74886; ({ const Value t168949[] = {listed({listed({Value(((-num(w_74887)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_74887)) * 0.5)), Value((num(h4_74888) * 0.8))}), listed({Value(((-num(w_74887)) * 0.14)), Value((num(h4_74888) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t168948, NM(48), SITE(112513), t168949, uint32_t(3)); }); });
(void)({ const Value t168950 = B12_74886; ({ const Value t168951[] = {listed({listed({Value((num(w_74887) * 0.5)), Value(0.0)}), listed({Value((num(w_74887) * 0.5)), Value((num(h4_74888) * 0.66))}), listed({Value((num(w_74887) * 0.2)), Value((num(h4_74888) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t168950, NM(48), SITE(112514), t168951, uint32_t(3)); }); });
(void)({ const Value t168952 = B12_74886; ({ const Value t168953[] = {Value((num(w_74887) * 0.26)), Value(0.0), Value((num(w_74887) * 0.26)), Value((num(h4_74888) * 0.3)), element(G.STONE3_2687, 3.0)}; invoke(t168952, NM(82), SITE(112515), t168953, uint32_t(5)); }); });
(void)({ const Value t168954 = B12_74886; ({ const Value t168955[] = {Value((num(w_74887) * 0.28)), Value((num(w_74887) * 0.5)), Value(1.0), Value((num(h4_74888) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_74889, Value(0.8)}; invoke(t168954, NM(1603), SITE(112516), t168955, uint32_t(10)); }); });
(void)({ const Value t168956 = B12_74886; ({ const Value t168957[] = {listed({listed({Value(((-num(w_74887)) * 0.14)), h4_74888}), listed({Value(((-num(w_74887)) * 0.14)), add(h4_74888, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t168956, NM(48), SITE(112517), t168957, uint32_t(3)); }); });
return undefined;
}
// slide 88330
Value w12333(const Call& c) { (void)c;     Value B12_75169 = c[0]; 
(void)({ const Value t169548 = B12_75169; ({ const Value t169549[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169548, NM(48), SITE(112743), t169549, uint32_t(3)); }); });
(void)({ const Value t169550 = B12_75169; ({ const Value t169551[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169550, NM(48), SITE(112744), t169551, uint32_t(3)); }); });
{ double y_75170 = 0.4;
for (; (y_75170 < 3.4); (void)(y_75170 = (y_75170 + 0.36))) {
(void)({ const Value t169553 = B12_75169; ({ const Value t169554[] = {listed({listed({Value((-2.0)), Value(y_75170)}), listed({Value((-1.2)), Value(y_75170)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t169553, NM(48), SITE(112745), t169554, uint32_t(3)); }); });
} }
(void)({ const Value t169555 = B12_75169; ({ const Value t169556[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t169555, NM(82), SITE(112746), t169556, uint32_t(5)); }); });
(void)({ const Value t169557 = B12_75169; ({ const Value t169558[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t169557, NM(245), SITE(112747), t169558, uint32_t(2)); }); });
(void)({ const Value t169559 = B12_75169; ({ const Value t169560[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t169559, NM(48), SITE(112748), t169560, uint32_t(3)); }); });
(void)({ const Value t169561 = B12_75169; ({ const Value t169562[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t169561, NM(48), SITE(112749), t169562, uint32_t(3)); }); });
return undefined;
}
// dive 88700
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75364 = c[0]; 
(void)({ const Value t170082 = E2_75364; ({ const Value t170083[] = {TX(8493), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t170082, NM(448), SITE(113099), t170083, uint32_t(5)); }); });
if ((!truthy(get(E2_75364, NM(263), SITE(113100))) || less(get(E2_75364, NM(921), SITE(113101)), Value(0.3), 0))) {
return undefined;
}
double T4_75365 = 9.0; double u_75366 = Jmod(num(({ Value t170086 = get(E2_75364, NM(122), SITE(113102)); add(t170086, Value((5.0 * num(({ const Value t170084 = E2_75364; ({ const Value t170085[] = {Value(4.0)}; invoke(t170084, NM(126), SITE(113103), t170085, uint32_t(1)); }); }))))); })), T4_75365); double F6_75367 = 3.9;
Value o_75368 = made(SHAPE(1859), {Value(1.0), TX(2131), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_75366 < 2.4)) {
(void)({ const Value t170087 = E2_75364; ({ const Value t170088[] = {Value(1.0), ({ const Value t170089[] = {Value((-0.4)), Value(2.0), ({ const Value t170090[] = {Value((u_75366 / 1.6))}; call(G.clamp4_220, undefined, t170090, uint32_t(1)); })}; call(G.mix3_221, undefined, t170089, uint32_t(3)); }), ({ Obj* t170091 = object(5); copyInto(t170091, o_75368); t170091->put(NM(113), ((u_75366 < 1.6) ? ({ 0.0; undefined; }) : TX(790))); t170091->put(NM(111), ((u_75366 < 1.6) ? Value((u_75366 * 5.0)) : ({ 0.0; undefined; }))); t170091->put(NM(114), Value(1.0)); t170091->put(NM(632), Value(7.55)); Value{t170091}; })}; invoke(t170087, NM(907), SITE(113104), t170088, uint32_t(3)); }); });
} else {
if ((u_75366 < (2.4 + F6_75367))) {
{
double q2_75369 = (u_75366 - 2.4); double y_75370 = ((7.55 + (1.2 * q2_75369)) - (((G.G8_2699 / 2.0) * q2_75369) * q2_75369)); const Value t170092 = get(E2_75364, NM(986), SITE(113105)); needObject(t170092); Value c2_75371 = get(t170092, NM(128), SITE(113106));
if ((y_75370 > (-0.6))) {
{
(void)({ const Value t170093 = c2_75371; invoke(t170093, NM(31), SITE(113107), nullptr, uint32_t(0)); });
(void)({ const Value t170094 = c2_75371; ({ const Value t170095[] = {({ const Value t170096 = get(E2_75364, NM(630), SITE(113108)); ({ const Value t170097[] = {Value((2.1 + (0.5 * q2_75369)))}; invoke(t170096, NM(83), SITE(113109), t170097, uint32_t(1)); }); }), ({ const Value t170098 = get(E2_75364, NM(630), SITE(113110)); ({ const Value t170099[] = {Value((y_75370 + 0.9))}; invoke(t170098, NM(241), SITE(113111), t170099, uint32_t(1)); }); })}; invoke(t170094, NM(180), SITE(113112), t170095, uint32_t(2)); }); });
(void)({ const Value t170100 = c2_75371; ({ const Value t170101[] = {Value((((q2_75369 / F6_75367) * M_PI) * 3.0))}; invoke(t170100, NM(553), SITE(113113), t170101, uint32_t(1)); }); });
(void)({ const Value t170102 = E2_75364; ({ const Value t170103[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_75364, NM(235), SITE(113114))))), ({ Obj* t170104 = object(3); copyInto(t170104, o_75368); t170104->put(NM(113), TX(790)); t170104->put(NM(114), Value(1.0)); Value{t170104}; })}; invoke(t170102, NM(1593), SITE(113115), t170103, uint32_t(4)); }); });
(void)({ const Value t170105 = c2_75371; invoke(t170105, NM(38), SITE(113116), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t170106 = E2_75364; ({ const Value t170107[] = {Value(2.0), Value((-1.6)), ({ Obj* t170108 = object(3); copyInto(t170108, o_75368); t170108->put(NM(113), TX(60)); t170108->put(NM(114), Value(1.0)); Value{t170108}; })}; invoke(t170106, NM(907), SITE(113117), t170107, uint32_t(3)); }); });
return undefined;
}
// set 90533
Value w12467(const Call& c) { (void)c;      
return Value(true);
}
// space 90552
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value y_75584 = c[0]; 
return ({ const Value t170448[] = {G.LOW7_2785, G.TOP3_2784, ({ const Value t170449[] = {y_75584, Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t170449, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t170448, uint32_t(3)); });
}
// boardWord 91708
Value w12525(const Call& c) { (void)c;     Value q2_75799 = c[0]; Value S37_75800 = c[1]; Value i_75801 = c[2]; Value k_75802 = c[3]; Value time_75803 = c[4]; 
bool pump_75804 = (std::fabs(num(element(get(S37_75800, NM(217), SITE(113596)), i_75801))) > 0.012);
return ({ Value t170924 = ({ Value t170923 = add(k_75802, Value(Jround(({ Value t170921 = element(get(S37_75800, NM(221), SITE(113597)), i_75801); (num(t170921) * (equal(k_75802, TX(2168)) ? 1013.0 : 300.0)); })))); add(t170923, (pump_75804 ? ({ Value t170922 = add(TX(2396), Value(Jsign(num(element(get(S37_75800, NM(217), SITE(113598)), i_75801))))); add(t170922, (equal(k_75802, TX(2168)) ? Value((Jmod((num(time_75803) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t170924, (less(element(get(S37_75800, NM(1589), SITE(113599)), i_75801), Value(0.3), 1) ? TX(2100) : TX(2))); });
}
// crash 91884
Value w12538(const Call& c) { Globals& G = *now_; (void)c;     Value K_75913 = c[0]; Value i_75914 = c[1]; Value T4_75915 = c[2]; 
const Value t171231 = K_75913; needObject(t171231); Value c2_75916 = get(t171231, NM(128), SITE(113794)); Value L3_75917 = get(t171231, NM(171), SITE(113795)); Value time_75918 = get(t171231, NM(123), SITE(113796)); Value P14_75919 = ({ const Value t171232[] = {K_75913, i_75914, T4_75915}; call(G.begin2_2897, undefined, t171232, uint32_t(3)); }); Value mat5_75920 = ({ const Value t171233[] = {K_75913, T4_75915}; call(G.matOf_2914, undefined, t171233, uint32_t(2)); }); Value n3_75921 = get(L3_75917, NM(203), SITE(113797)); double d_75922 = (truthy(double(i32(num(get(i_75914, NM(106), SITE(113798)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_75924 = ({ const Value t171234 = K_75913; ({ const Value t171235[] = {get(i_75914, NM(108), SITE(113799)), get(K_75913, NM(364), SITE(113800))}; invoke(t171234, NM(284), SITE(113801), t171235, uint32_t(2)); }); }); Value low9_75925 = ({ const Value t171236 = K_75913; ({ const Value t171237[] = {({ const Value t171238 = K_75913; ({ const Value t171239[] = {dust2_75924, G.BLACK18_2842, Value(0.42)}; invoke(t171238, NM(234), SITE(113802), t171239, uint32_t(3)); }); })}; invoke(t171236, NM(233), SITE(113803), t171237, uint32_t(1)); }); }); Value high4_75926 = ({ const Value t171240 = K_75913; ({ const Value t171241[] = {({ const Value t171242 = K_75913; ({ const Value t171243[] = {dust2_75924, G.WHITE20_2841, Value(0.12)}; invoke(t171242, NM(234), SITE(113804), t171243, uint32_t(3)); }); })}; invoke(t171240, NM(233), SITE(113805), t171241, uint32_t(1)); }); });
(void)({ const double t171244 = 0.9; set(c2_75916, NM(162), Value(t171244), SITE(113806)); t171244; });
(void)({ const Value t171245 = P14_75919; ({ const Value t171246[] = {listed({listed({Value(f12539((-150.0), d_75922)), Value(0.0)}), listed({Value(f12539((-96.0), d_75922)), Value(1.4), Value(f12539((-46.0), d_75922)), Value(8.0)}), listed({Value(f12539((-34.0), d_75922)), Value(4.0), Value(f12539((-30.0), d_75922)), Value(0.0)})}), high4_75926}; invoke(t171245, NM(481), SITE(113807), t171246, uint32_t(2)); }); });
(void)({ const Value t171247 = P14_75919; ({ const Value t171248[] = {listed({listed({Value(f12539((-138.0), d_75922)), Value(0.1)}), listed({Value(f12539((-90.0), d_75922)), Value(1.2), Value(f12539((-44.0), d_75922)), Value(5.4)}), listed({Value(f12539((-36.0), d_75922)), Value(2.0), Value(f12539((-32.0), d_75922)), Value(0.1)})}), low9_75925, Value(false)}; invoke(t171247, NM(481), SITE(113808), t171248, uint32_t(3)); }); });
(void)({ const Value t171249 = c2_75916; invoke(t171249, NM(31), SITE(113809), nullptr, uint32_t(0)); });
(void)({ const Value t171250 = c2_75916; invoke(t171250, NM(159), SITE(113810), nullptr, uint32_t(0)); });
(void)({ const Value t171251 = c2_75916; ({ const Value t171252[] = {({ const Value t171253 = P14_75919; ({ const Value t171254[] = {Value((-90.0))}; invoke(t171253, NM(83), SITE(113811), t171254, uint32_t(1)); }); }), ({ const Value t171255 = P14_75919; ({ const Value t171256[] = {Value(70.0)}; invoke(t171255, NM(241), SITE(113812), t171256, uint32_t(1)); }); }), Value((180.0 * num(get(P14_75919, NM(235), SITE(113813))))), Value((70.0 * num(get(P14_75919, NM(235), SITE(113814)))))}; invoke(t171251, NM(214), SITE(113815), t171252, uint32_t(4)); }); });
(void)({ const Value t171257 = c2_75916; invoke(t171257, NM(290), SITE(113816), nullptr, uint32_t(0)); });
(void)({ const Value t171258 = c2_75916; ({ const Value t171259[] = {({ const Value t171260 = P14_75919; ({ const Value t171261[] = {Value(f12539(4.0, d_75922))}; invoke(t171260, NM(83), SITE(113817), t171261, uint32_t(1)); }); }), ({ const Value t171262 = P14_75919; ({ const Value t171263[] = {Value(6.0)}; invoke(t171262, NM(241), SITE(113818), t171263, uint32_t(1)); }); })}; invoke(t171258, NM(180), SITE(113819), t171259, uint32_t(2)); }); });
(void)({ const Value t171264 = c2_75916; ({ const Value t171265[] = {Value(((-0.34) * d_75922))}; invoke(t171264, NM(553), SITE(113820), t171265, uint32_t(1)); }); });
double R3_75927 = (42.0 * num(get(P14_75919, NM(235), SITE(113821)))); Value g_75928 = ({ const Value t171266 = c2_75916; ({ const Value t171267[] = {Value(0.0), Value(((-R3_75927) * 0.32)), Value(0.0), Value((R3_75927 * 0.24))}; invoke(t171266, NM(265), SITE(113822), t171267, uint32_t(4)); }); });
(void)({ const Value t171268 = g_75928; ({ const Value t171269[] = {Value(0.0), ({ const Value t171270 = K_75913; ({ const Value t171271[] = {({ const Value t171272 = K_75913; ({ const Value t171273[] = {({ const Value t171274 = mat5_75920; ({ const Value t171275[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t171274, NM(1628), SITE(113823), t171275, uint32_t(1)); }); }), G.WHITE20_2841, Value((0.25 * num(get(L3_75917, NM(263), SITE(113824)))))}; invoke(t171272, NM(234), SITE(113825), t171273, uint32_t(3)); }); })}; invoke(t171270, NM(233), SITE(113826), t171271, uint32_t(1)); }); })}; invoke(t171268, NM(43), SITE(113827), t171269, uint32_t(2)); }); });
(void)({ const Value t171276 = g_75928; ({ const Value t171277[] = {Value(0.55), ({ const Value t171278 = K_75913; ({ const Value t171279[] = {({ const Value t171280 = mat5_75920; ({ const Value t171281[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t171280, NM(1628), SITE(113828), t171281, uint32_t(1)); }); })}; invoke(t171278, NM(233), SITE(113829), t171279, uint32_t(1)); }); })}; invoke(t171276, NM(43), SITE(113830), t171277, uint32_t(2)); }); });
(void)({ const Value t171282 = g_75928; ({ const Value t171283[] = {Value(0.62), ({ const Value t171284 = K_75913; ({ const Value t171285[] = {({ const Value t171286 = mat5_75920; ({ const Value t171287[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t171286, NM(1628), SITE(113831), t171287, uint32_t(1)); }); })}; invoke(t171284, NM(233), SITE(113832), t171285, uint32_t(1)); }); })}; invoke(t171282, NM(43), SITE(113833), t171283, uint32_t(2)); }); });
(void)({ const Value t171288 = g_75928; ({ const Value t171289[] = {Value(1.0), ({ const Value t171290 = K_75913; ({ const Value t171291[] = {({ const Value t171292 = mat5_75920; ({ const Value t171293[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t171292, NM(1628), SITE(113834), t171293, uint32_t(1)); }); })}; invoke(t171290, NM(233), SITE(113835), t171291, uint32_t(1)); }); })}; invoke(t171288, NM(43), SITE(113836), t171289, uint32_t(2)); }); });
(void)({ const Value t171294 = c2_75916; invoke(t171294, NM(159), SITE(113837), nullptr, uint32_t(0)); });
(void)({ const Value t171295 = c2_75916; ({ const Value t171296[] = {Value((-R3_75927)), Value(0.0)}; invoke(t171295, NM(166), SITE(113838), t171296, uint32_t(2)); }); });
(void)({ const Value t171297 = c2_75916; ({ const Value t171298[] = {Value(((-R3_75927) * 0.7)), Value(((-R3_75927) * 0.13)), Value(((-R3_75927) * 0.5)), Value(((-R3_75927) * 0.2)), Value(((-R3_75927) * 0.3)), Value(((-R3_75927) * 0.22))}; invoke(t171297, NM(213), SITE(113839), t171298, uint32_t(6)); }); });
(void)({ const Value t171299 = c2_75916; ({ const Value t171300[] = {Value(((-R3_75927) * 0.22)), Value(((-R3_75927) * 0.38)), Value((R3_75927 * 0.22)), Value(((-R3_75927) * 0.38)), Value((R3_75927 * 0.3)), Value(((-R3_75927) * 0.22))}; invoke(t171299, NM(213), SITE(113840), t171300, uint32_t(6)); }); });
(void)({ const Value t171301 = c2_75916; ({ const Value t171302[] = {Value((R3_75927 * 0.5)), Value(((-R3_75927) * 0.2)), Value((R3_75927 * 0.7)), Value(((-R3_75927) * 0.13)), Value(R3_75927), Value(0.0)}; invoke(t171301, NM(213), SITE(113841), t171302, uint32_t(6)); }); });
(void)({ const Value t171303 = c2_75916; ({ const Value t171304[] = {Value((R3_75927 * 0.6)), Value((R3_75927 * 0.15)), Value((R3_75927 * 0.3)), Value((R3_75927 * 0.2)), Value(0.0), Value((R3_75927 * 0.2))}; invoke(t171303, NM(213), SITE(113842), t171304, uint32_t(6)); }); });
(void)({ const Value t171305 = c2_75916; ({ const Value t171306[] = {Value(((-R3_75927) * 0.3)), Value((R3_75927 * 0.2)), Value(((-R3_75927) * 0.6)), Value((R3_75927 * 0.15)), Value((-R3_75927)), Value(0.0)}; invoke(t171305, NM(213), SITE(113843), t171306, uint32_t(6)); }); });
(void)({ const Value t171307 = c2_75916; invoke(t171307, NM(164), SITE(113844), nullptr, uint32_t(0)); });
(void)({ const Value t171308 = g_75928; set(c2_75916, NM(25), t171308, SITE(113845)); t171308; });
(void)({ const Value t171309 = c2_75916; invoke(t171309, NM(161), SITE(113846), nullptr, uint32_t(0)); });
(void)({ const Value t171312 = ({ const Value t171310 = K_75913; ({ const Value t171311[] = {get(K_75913, NM(48), SITE(113847)), Value(0.85)}; invoke(t171310, NM(233), SITE(113848), t171311, uint32_t(2)); }); }); set(c2_75916, NM(158), t171312, SITE(113849)); t171312; });
(void)({ const Value t171313 = c2_75916; invoke(t171313, NM(163), SITE(113850), nullptr, uint32_t(0)); });
(void)({ const Value t171314 = c2_75916; invoke(t171314, NM(159), SITE(113851), nullptr, uint32_t(0)); });
(void)({ const Value t171315 = c2_75916; ({ const Value t171316[] = {Value(((-R3_75927) * 0.3)), Value(((-R3_75927) * 0.22))}; invoke(t171315, NM(166), SITE(113852), t171316, uint32_t(2)); }); });
(void)({ const Value t171317 = c2_75916; ({ const Value t171318[] = {Value(0.0), Value(((-R3_75927) * 0.15)), Value((R3_75927 * 0.3)), Value(((-R3_75927) * 0.22))}; invoke(t171317, NM(212), SITE(113853), t171318, uint32_t(4)); }); });
(void)({ const Value t171319 = c2_75916; ({ const Value t171320[] = {Value((-R3_75927)), Value(0.0)}; invoke(t171319, NM(166), SITE(113854), t171320, uint32_t(2)); }); });
(void)({ const Value t171321 = c2_75916; ({ const Value t171322[] = {Value(0.0), Value((R3_75927 * 0.1)), Value(R3_75927), Value(0.0)}; invoke(t171321, NM(212), SITE(113855), t171322, uint32_t(4)); }); });
{ double e_75932 = 0.0;
for (; (e_75932 < 9.0); (e_75932 = (e_75932 + 1.0))) {
{
double u_75933 = ((e_75932 - 4.0) / 4.6);
(void)({ const Value t171324 = c2_75916; ({ const Value t171325[] = {Value(((R3_75927 * u_75933) * 0.34)), Value((((-R3_75927) * 0.19) + ((R3_75927 * 0.04) * (1.0 - (u_75933 * u_75933)))))}; invoke(t171324, NM(166), SITE(113856), t171325, uint32_t(2)); }); });
(void)({ const Value t171326 = c2_75916; ({ const Value t171327[] = {Value(((R3_75927 * u_75933) * 0.86)), Value(((R3_75927 * 0.03) * (1.0 - (u_75933 * u_75933))))}; invoke(t171326, NM(165), SITE(113857), t171327, uint32_t(2)); }); });
}
} }
(void)({ const double t171328 = 0.7; set(c2_75916, NM(162), Value(t171328), SITE(113858)); t171328; });
(void)({ const Value t171333 = ({ const Value t171329 = K_75913; ({ const Value t171330[] = {({ const Value t171331 = K_75913; ({ const Value t171332[] = {get(K_75913, NM(48), SITE(113859)), G.BLACK18_2842, Value(0.3)}; invoke(t171331, NM(234), SITE(113860), t171332, uint32_t(3)); }); }), Value(0.5)}; invoke(t171329, NM(233), SITE(113861), t171330, uint32_t(2)); }); }); set(c2_75916, NM(158), t171333, SITE(113862)); t171333; });
(void)({ const Value t171334 = c2_75916; invoke(t171334, NM(163), SITE(113863), nullptr, uint32_t(0)); });
(void)({ const Value t171335 = c2_75916; invoke(t171335, NM(159), SITE(113864), nullptr, uint32_t(0)); });
(void)({ const Value t171336 = c2_75916; ({ const Value t171337[] = {Value((R3_75927 * 0.34)), Value(((-R3_75927) * 0.12))}; invoke(t171336, NM(166), SITE(113865), t171337, uint32_t(2)); }); });
(void)({ const Value t171338 = c2_75916; ({ const Value t171339[] = {Value((R3_75927 * 0.5)), Value(((-R3_75927) * 0.15))}; invoke(t171338, NM(165), SITE(113866), t171339, uint32_t(2)); }); });
(void)({ const Value t171340 = c2_75916; ({ const Value t171341[] = {Value((R3_75927 * 0.58)), Value(((-R3_75927) * 0.05))}; invoke(t171340, NM(165), SITE(113867), t171341, uint32_t(2)); }); });
(void)({ const Value t171342 = c2_75916; ({ const Value t171343[] = {Value((R3_75927 * 0.47)), Value(((-R3_75927) * 0.01))}; invoke(t171342, NM(165), SITE(113868), t171343, uint32_t(2)); }); });
(void)({ const Value t171344 = c2_75916; ({ const Value t171345[] = {Value((R3_75927 * 0.4)), Value(((-R3_75927) * 0.05))}; invoke(t171344, NM(165), SITE(113869), t171345, uint32_t(2)); }); });
(void)({ const Value t171346 = c2_75916; invoke(t171346, NM(164), SITE(113870), nullptr, uint32_t(0)); });
(void)({ const Value t171349 = ({ const Value t171347 = K_75913; ({ const Value t171348[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t171347, NM(233), SITE(113871), t171348, uint32_t(1)); }); }); set(c2_75916, NM(25), t171349, SITE(113872)); t171349; });
(void)({ const Value t171350 = c2_75916; invoke(t171350, NM(161), SITE(113873), nullptr, uint32_t(0)); });
double a2_75929 = (0.3 + ({ double t171351 = (0.22 * std::sin((num(time_75918) * 0.31))); (t171351 * std::sin((num(time_75918) * 0.083))); }));
{ double e_75934 = 0.0;
for (; (e_75934 < 7.0); (e_75934 = (e_75934 + 1.0))) {
{
double u_75935 = ((e_75934 - 3.0) / 3.4); Value q2_75936 = ({ const Value t171353[] = {Value((a2_75929 + (0.6 * ((std::sin(({ double t171354 = (num(time_75918) * 0.5); (t171354 - e_75934); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_220, undefined, t171353, uint32_t(1)); });
(void)({ const Value t171357 = ({ const Value t171355 = K_75913; ({ const Value t171356[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_75936}; invoke(t171355, NM(233), SITE(113874), t171356, uint32_t(2)); }); }); set(c2_75916, NM(25), t171357, SITE(113875)); t171357; });
(void)({ const Value t171358 = c2_75916; ({ const Value t171359[] = {Value((((R3_75927 * u_75935) * 0.8) - 1.2)), Value((((R3_75927 * 0.035) * (1.0 - (u_75935 * u_75935))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t171358, NM(44), SITE(113876), t171359, uint32_t(4)); }); });
if (less(n3_75921, Value(0.1), 1)) {
(void)({ const Value t171360[] = {K_75913, Value(((R3_75927 * u_75935) * 0.8)), Value((R3_75927 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_75936)) * num(n3_75921)))}; call(G.glow2_2239, undefined, t171360, uint32_t(6)); });
}
}
} }
(void)({ const Value t171361 = c2_75916; invoke(t171361, NM(38), SITE(113877), nullptr, uint32_t(0)); });
(void)({ const Value t171362 = P14_75919; ({ const Value t171363[] = {listed({listed({Value(f12539((-52.0), d_75922)), Value(0.0)}), listed({Value(f12539((-34.0), d_75922)), Value(11.0), Value(f12539((-8.0), d_75922)), Value(5.6)}), listed({Value(f12539(12.0, d_75922)), Value(2.2), Value(f12539(34.0, d_75922)), Value(7.4)}), listed({Value(f12539(52.0, d_75922)), Value(9.0), Value(f12539(70.0, d_75922)), Value(0.0)})}), ({ const Value t171364 = K_75913; ({ const Value t171365[] = {dust2_75924}; invoke(t171364, NM(233), SITE(113878), t171365, uint32_t(1)); }); }), Value(false)}; invoke(t171362, NM(481), SITE(113879), t171363, uint32_t(3)); }); });
(void)({ const Value t171366 = P14_75919; ({ const Value t171367[] = {listed({listed({Value(f12539((-52.0), d_75922)), Value(0.0)}), listed({Value(f12539((-34.0), d_75922)), Value(11.0), Value(f12539((-8.0), d_75922)), Value(5.6)}), listed({Value(f12539(12.0, d_75922)), Value(2.2), Value(f12539(34.0, d_75922)), Value(7.4)}), listed({Value(f12539(52.0, d_75922)), Value(9.0), Value(f12539(70.0, d_75922)), Value(0.0)})}), null}; invoke(t171366, NM(481), SITE(113880), t171367, uint32_t(2)); }); });
Value posts3_75930 = Value(array());
{ double e_75937 = (-6.0);
for (; (e_75937 <= 6.0); (e_75937 = (e_75937 + 1.0))) {
(void)({ const Value t171369 = posts3_75930; ({ const Value t171370[] = {listed({listed({Value((e_75937 * 13.0)), Value(0.0)}), listed({Value((e_75937 * 13.0)), Value(1.7)})})}; invoke(t171369, NM(2), SITE(113881), t171370, uint32_t(1)); }); });
} }
(void)({ const Value t171371 = P14_75919; ({ const Value t171372[] = {posts3_75930, ({ const Value t171373[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_75920, undefined, t171373, uint32_t(1)); }), Value(1.4)}; invoke(t171371, NM(246), SITE(113882), t171372, uint32_t(3)); }); });
(void)({ const Value t171374 = P14_75919; ({ const Value t171375[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t171376[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_75920, undefined, t171376, uint32_t(1)); }), Value(0.9)}; invoke(t171374, NM(246), SITE(113883), t171375, uint32_t(3)); }); });
for (Walk t171377(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t171377.next();) { Value X_75938 = t171377.now();
{
(void)({ const Value t171378 = P14_75919; ({ const Value t171379[] = {listed({listed({listed({X_75938, Value(0.0)}), listed({X_75938, Value(10.0)})})}), null, Value(1.1)}; invoke(t171378, NM(246), SITE(113884), t171379, uint32_t(3)); }); });
(void)({ const Value t171380 = P14_75919; ({ const Value t171381[] = {Value((num(X_75938) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t171382[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_75920, undefined, t171382, uint32_t(1)); })}; invoke(t171380, NM(82), SITE(113885), t171381, uint32_t(5)); }); });
if (less(n3_75921, Value(0.02), 1)) {
{
(void)({ const Value t171383[] = {K_75913, ({ const Value t171384 = P14_75919; ({ const Value t171385[] = {X_75938}; invoke(t171384, NM(83), SITE(113886), t171385, uint32_t(1)); }); }), ({ const Value t171386 = P14_75919; ({ const Value t171387[] = {Value(10.0)}; invoke(t171386, NM(241), SITE(113887), t171387, uint32_t(1)); }); }), Value((13.0 * num(get(P14_75919, NM(235), SITE(113888))))), G.COOL2_2681, Value((0.8 * num(n3_75921)))}; call(G.glow2_2239, undefined, t171383, uint32_t(6)); });
(void)({ const Value t171390 = ({ const Value t171388 = K_75913; ({ const Value t171389[] = {G.COOL2_2681, Value((0.1 * num(n3_75921)))}; invoke(t171388, NM(233), SITE(113889), t171389, uint32_t(2)); }); }); set(c2_75916, NM(25), t171390, SITE(113890)); t171390; });
(void)({ const Value t171391 = c2_75916; invoke(t171391, NM(159), SITE(113891), nullptr, uint32_t(0)); });
(void)({ const Value t171392 = c2_75916; ({ const Value t171393[] = {({ const Value t171394 = P14_75919; ({ const Value t171395[] = {X_75938}; invoke(t171394, NM(83), SITE(113892), t171395, uint32_t(1)); }); }), ({ const Value t171396 = P14_75919; ({ const Value t171397[] = {Value(10.0)}; invoke(t171396, NM(241), SITE(113893), t171397, uint32_t(1)); }); })}; invoke(t171392, NM(166), SITE(113894), t171393, uint32_t(2)); }); });
(void)({ const Value t171398 = c2_75916; ({ const Value t171399[] = {({ const Value t171400 = P14_75919; ({ const Value t171401[] = {Value(((num(X_75938) * 0.4) - 18.0))}; invoke(t171400, NM(83), SITE(113895), t171401, uint32_t(1)); }); }), ({ const Value t171402 = P14_75919; ({ const Value t171403[] = {Value(0.0)}; invoke(t171402, NM(241), SITE(113896), t171403, uint32_t(1)); }); })}; invoke(t171398, NM(165), SITE(113897), t171399, uint32_t(2)); }); });
(void)({ const Value t171404 = c2_75916; ({ const Value t171405[] = {({ const Value t171406 = P14_75919; ({ const Value t171407[] = {Value(((num(X_75938) * 0.4) + 16.0))}; invoke(t171406, NM(83), SITE(113898), t171407, uint32_t(1)); }); }), ({ const Value t171408 = P14_75919; ({ const Value t171409[] = {Value(0.0)}; invoke(t171408, NM(241), SITE(113899), t171409, uint32_t(1)); }); })}; invoke(t171404, NM(165), SITE(113900), t171405, uint32_t(2)); }); });
(void)({ const Value t171410 = c2_75916; invoke(t171410, NM(161), SITE(113901), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t171411 = P14_75919; ({ const Value t171412[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t171413[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75920, undefined, t171413, uint32_t(1)); })}; invoke(t171411, NM(481), SITE(113902), t171412, uint32_t(2)); }); });
(void)({ const Value t171414 = P14_75919; ({ const Value t171415[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t171416 = K_75913; ({ const Value t171417[] = {({ const Value t171418 = K_75913; ({ const Value t171419[] = {({ const Value t171420 = mat5_75920; ({ const Value t171421[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t171420, NM(1628), SITE(113903), t171421, uint32_t(1)); }); }), G.WARM18_2680, Value((0.9 * num(n3_75921)))}; invoke(t171418, NM(234), SITE(113904), t171419, uint32_t(3)); }); })}; invoke(t171416, NM(233), SITE(113905), t171417, uint32_t(1)); }); })}; invoke(t171414, NM(82), SITE(113906), t171415, uint32_t(5)); }); });
for (Walk t171422(listed({listed({Value((-40.0)), TX(2194)}), listed({Value(44.0), TX(2194)}), listed({Value(84.0), TX(2202)})})); t171422.next();) { const Value t171423 = listOf(t171422.now()); Value X_75939 = element(t171423, 0.0); Value k_75940 = element(t171423, 1.0);
(void)({ const Value t171424 = K_75913; ({ const Value t171425[] = {made(SHAPE(477), {k_75940, add(Value(Jmod(num(get(i_75914, NM(106), SITE(113907))), 90.0)), X_75939), add(get(i_75914, NM(77), SITE(113908)), X_75939), Value((less(X_75939, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7770), Value(0.0), Value(1.0)}), Value((num(get(i_75914, NM(108), SITE(113909))) - 6.0)), Value(function(w12540, "", 1, {K_75913, i_75914}, 2))}; invoke(t171424, NM(1473), SITE(113910), t171425, uint32_t(3)); }); });
}
{ double e_75942 = 0.0;
for (; (e_75942 < 6.0); (e_75942 = (e_75942 + 1.0))) {
(void)({ const Value t171427[] = {K_75913, Value(({ double t171430 = ({ double t171428 = (num(get(i_75914, NM(77), SITE(113911))) - 22.0); (t171428 + (e_75942 * 9.4)); }); (t171430 + (1.5 * std::sin(({ double t171429 = (num(time_75918) * 0.1); (t171429 + e_75942); })))); })), Value((num(get(i_75914, NM(108), SITE(113912))) - 9.0)), made(SHAPE(1873), {Value((truthy(double(i32(e_75942) & i32(1.0))) ? (-1.0) : 1.0)), ((e_75942 == 2.0) ? TX(625) : ({ 0.0; undefined; })), element(G.HUE2_2906, 2.0)})}; call(G.standing_2843, undefined, t171427, uint32_t(4)); });
} }
return undefined;
}
// glowAt 92493
Value w12579(const Call& c) { (void)c;     Value K_76205 = c[0]; Value X_76206 = c[1]; Value Y_76207 = c[2]; Value r_76208 = c[3]; Value q2_76209 = c[4]; Value a2_76210 = c[5]; 
const Value t172258 = K_76205; needObject(t172258); Value c2_76211 = get(t172258, NM(128), SITE(114370)); Value g_76212 = ({ const Value t172259 = c2_76211; ({ const Value t172260[] = {X_76206, Y_76207, Value(0.0), X_76206, Y_76207, r_76208}; invoke(t172259, NM(42), SITE(114371), t172260, uint32_t(6)); }); });
(void)({ const Value t172261 = g_76212; ({ const Value t172262[] = {Value(0.0), ({ const Value t172263 = K_76205; ({ const Value t172264[] = {q2_76209, a2_76210}; invoke(t172263, NM(233), SITE(114372), t172264, uint32_t(2)); }); })}; invoke(t172261, NM(43), SITE(114373), t172262, uint32_t(2)); }); });
(void)({ const Value t172265 = g_76212; ({ const Value t172266[] = {Value(1.0), ({ const Value t172267 = K_76205; ({ const Value t172268[] = {q2_76209, Value(0.0)}; invoke(t172267, NM(233), SITE(114374), t172268, uint32_t(2)); }); })}; invoke(t172265, NM(43), SITE(114375), t172266, uint32_t(2)); }); });
(void)({ const Value t172269 = g_76212; set(c2_76211, NM(25), t172269, SITE(114376)); t172269; });
(void)({ const Value t172270 = c2_76211; ({ const Value t172271[] = {Value((num(X_76206) - num(r_76208))), Value((num(Y_76207) - num(r_76208))), Value((2.0 * num(r_76208))), Value((2.0 * num(r_76208)))}; invoke(t172270, NM(44), SITE(114377), t172271, uint32_t(4)); }); });
return undefined;
}
// function 93624
Value w12660(const Call& c) { (void)c;   const Value g_76667 = c.fn->held_()[0];  Value q2_76668 = c[0]; 
return ({ const Value t173410[] = {q2_76668}; call(g_76667, undefined, t173410, uint32_t(1)); });
}
// species 93700
Value w12671(const Call& c) { (void)c;      
return listed({TX(8533), Value(0.7), Value(3.4)});
}
// chigi 94111
Value w12719(const Call& c) { (void)c;     Value K_76913 = c[0]; Value P14_76914 = c[1]; Value x_76915 = c[2]; Value R3_76916 = c[3]; Value y_76917 = c[4]; Value col_76918 = c[5]; Value t173812 = c[6]; if (t173812.undef()) t173812 = Value(1.0); Value k_76919 = t173812; 
(void)({ const Value t173813 = P14_76914; ({ const Value t173814[] = {({ const Value t173815 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t173816[] = {Value(function(w12720, "", 1, {x_76915, R3_76916, k_76919, y_76917}, 2))}; invoke(t173815, NM(472), SITE(115300), t173816, uint32_t(1)); }); }), col_76918, Value(Jmax(1.0, ({ double t173817 = (0.16 * num(k_76919)); (t173817 * num(get(P14_76914, NM(235), SITE(115301)))); })))}; invoke(t173813, NM(246), SITE(115302), t173814, uint32_t(3)); }); });
double n3_76920 = 5.0;
{ double i_76922 = 0.0;
for (; (i_76922 < n3_76920); (i_76922 = (i_76922 + 1.0))) {
(void)({ const Value t173819 = P14_76914; ({ const Value t173820[] = {Value(({ Value t173821 = add(x_76915, Value((((i_76922 - ((n3_76920 - 1.0) / 2.0)) * num(R3_76916)) * 0.34))); (num(t173821) - (0.3 * num(k_76919))); })), add(y_76917, Value(0.22)), Value((0.6 * num(k_76919))), Value((0.28 * num(k_76919))), col_76918, Value(less(get(P14_76914, NM(235), SITE(115303)), Value(8.0), 1))}; invoke(t173819, NM(82), SITE(115304), t173820, uint32_t(6)); }); });
} }
return undefined;
}
// chaRow 94249
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77062 = c[0]; 
Value l_77063 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_77064 = (5.0 + Jmod(num(s2_77062), 3.0)); double p_77065 = (3.0 * num(({ const Value t174056[] = {s2_77062, Value(7.0)}; call(G.hash_224, undefined, t174056, uint32_t(2)); })));
{ double i_77066 = 0.0;
for (; (i_77066 <= 44.0); (i_77066 = (i_77066 + 1.0))) {
{
double a2_77067 = (M_PI * (1.0 - (i_77066 / 44.0))); double k_77068 = ({ double t174059 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_77064 * a2_77067) + p_77065))))) + (0.035 * (num(({ const Value t174058[] = {s2_77062, Value(i_77066)}; call(G.hash_224, undefined, t174058, uint32_t(2)); })) - 0.5))); (t174059 + (truthy(double(i32(i_77066) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_77069 = std::cos(a2_77067);
(void)({ const Value t174060 = l_77063; ({ const Value t174061[] = {listed({Value((((Jsign(q2_77069) * Jpow(std::fabs(q2_77069), 0.85)) * 0.72) * k_77068)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_77067), 0.72)) * k_77068)))})}; invoke(t174060, NM(2), SITE(115391), t174061, uint32_t(1)); }); });
}
} }
(void)({ const Value t174062 = l_77063; ({ const Value t174063[] = {listed({Value(0.54), Value(0.0)})}; invoke(t174062, NM(2), SITE(115392), t174063, uint32_t(1)); }); });
return l_77063;
}
// lovehotel 97258
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_77786 = c[0]; Value i_77787 = c[1]; Value T4_77788 = c[2]; 
Value P14_77789 = ({ const Value t175494[] = {K_77786, T4_77788}; call(G.at6_3069, undefined, t175494, uint32_t(2)); }); Value f3_77790 = ({ const Value t175495[] = {K_77786}; call(G.near6_2235, undefined, t175495, uint32_t(1)); }); Value s2_77791 = get(i_77787, NM(106), SITE(116103)); Value q2_77792 = ({ Value t175497 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t175497, ({ const Value t175496[] = {s2_77791, Value(3.0)}; call(G.mod2_3016, undefined, t175496, uint32_t(2)); })); }); Value wall4_77793 = ({ const Value t175498[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_77790, undefined, t175498, uint32_t(1)); }); Value top2_77794 = ({ const Value t175499[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_77790, undefined, t175499, uint32_t(1)); });
(void)({ const Value t175500 = P14_77789; ({ const Value t175501[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_77793}; invoke(t175500, NM(82), SITE(116104), t175501, uint32_t(5)); }); });
(void)({ const Value t175502[] = {K_77786, P14_77789, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_77791, made(SHAPE(534), {Value(0.34), Value(0.5)})}; call(G.panes4_2969, undefined, t175502, uint32_t(10)); });
for (Walk t175503(listed({Value((-13.0)), Value(13.0)})); t175503.next();) { Value x_77795 = t175503.now();
{
(void)({ const Value t175504 = P14_77789; ({ const Value t175505[] = {Value((num(x_77795) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_77793}; invoke(t175504, NM(82), SITE(116105), t175505, uint32_t(5)); }); });
(void)({ const Value t175506 = P14_77789; ({ const Value t175507[] = {listed({listed({Value((num(x_77795) - 3.0)), Value(17.0)}), listed({x_77795, Value(24.0)}), listed({add(x_77795, Value(3.0)), Value(17.0)})}), top2_77794}; invoke(t175506, NM(245), SITE(116106), t175507, uint32_t(2)); }); });
}
}
(void)({ const Value t175508 = P14_77789; ({ const Value t175509[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_77793}; invoke(t175508, NM(82), SITE(116107), t175509, uint32_t(5)); }); });
(void)({ const Value t175510 = P14_77789; ({ const Value t175511[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_77794}; invoke(t175510, NM(245), SITE(116108), t175511, uint32_t(2)); }); });
{ double e_77796 = 0.0;
for (; (e_77796 < 8.0); (e_77796 = (e_77796 + 1.0))) {
(void)({ const Value t175513 = P14_77789; ({ const Value t175514[] = {Value(((-12.0) + (e_77796 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_77793, Value(false)}; invoke(t175513, NM(82), SITE(116109), t175514, uint32_t(6)); }); });
} }
(void)({ const Value t175515[] = {K_77786, P14_77789, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8576), q2_77792, Value(object())}; call(G.plate3_2968, undefined, t175515, uint32_t(9)); });
(void)({ const Value t175516[] = {K_77786, P14_77789, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_77792, Value(1.4)}; call(G.tube4_2240, undefined, t175516, uint32_t(5)); });
return undefined;
}
// ricework 98415
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K_78552 = c[0]; Value q2_78553 = c[1]; Value T4_78554 = c[2]; 
const Value t177695 = listOf(({ const Value t177693[] = {({ const Value t177694[] = {K_78552}; call(G.dayOf2_2950, undefined, t177694, uint32_t(1)); })}; call(G.crop2_2956, undefined, t177693, uint32_t(1)); })); Value k_78555 = element(t177695, 0.0); double dir_78556 = (less(({ const Value t177696 = T4_78554; ({ const Value t177697[] = {Value(1.0)}; invoke(t177696, NM(126), SITE(117256), t177697, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177701 = listOf(({ const Value t177698[] = {get(K_78552, NM(123), SITE(117257)), Value(0.8), Value(44.0), Value((num(({ const Value t177699 = T4_78554; ({ const Value t177700[] = {Value(2.0)}; invoke(t177699, NM(126), SITE(117258), t177700, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3013, undefined, t177698, uint32_t(5)); })); Value u_78557 = element(t177701, 0.0); Value a2_78558 = element(t177701, 1.0); Value X_78559 = ({ Value t177702 = get(q2_78553, NM(77), SITE(117259)); add(t177702, Value((dir_78556 * num(u_78557)))); }); Value P14_78560 = ({ const Value t177703[] = {K_78552, ({ const Value t177704 = K_78552; ({ const Value t177705[] = {X_78559, get(q2_78553, NM(108), SITE(117260))}; invoke(t177704, NM(296), SITE(117261), t177705, uint32_t(2)); }); }), add(({ const Value t177706 = K_78552; ({ const Value t177707[] = {({ const Value t177708 = get(K_78552, NM(78), SITE(117262)); ({ const Value t177709[] = {X_78559, get(q2_78553, NM(108), SITE(117263))}; invoke(t177708, NM(53), SITE(117264), t177709, uint32_t(2)); }); }), get(q2_78553, NM(108), SITE(117265))}; invoke(t177706, NM(297), SITE(117266), t177707, uint32_t(2)); }); }), Value(1.0)), get(T4_78554, NM(235), SITE(117267)), get(T4_78554, NM(239), SITE(117268)), Value(dir_78556)}; call(G.pen6_2953, undefined, t177703, uint32_t(6)); }); Value f3_78561 = ({ const Value t177710[] = {K_78552}; call(G.near6_2235, undefined, t177710, uint32_t(1)); }); Value g_78562 = get(get(K_78552, NM(128), SITE(117269)), NM(45), SITE(117270));
(void)({ const double t177711 = 0.9; set(get(K_78552, NM(128), SITE(117271)), NM(162), Value(t177711), SITE(117272)); t177711; });
if ((equal(k_78555, TX(43)) || (equal(k_78555, TX(1984)) && less(({ const Value t177712[] = {K_78552}; call(G.dayOf2_2950, undefined, t177712, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_78563 = 0.0;
for (; (j_78563 < 2.0); (j_78563 = (j_78563 + 1.0))) {
(void)({ const Value t177714 = K_78552; ({ const Value t177715[] = {({ Value t177716 = get(q2_78553, NM(77), SITE(117273)); add(t177716, Value((j_78563 * 3.0))); }), get(q2_78553, NM(108), SITE(117274)), ({ Obj* t177717 = object(7); copyInto(t177717, ({ const Value t177718 = K_78552; ({ const Value t177719[] = {({ Value t177720 = get(q2_78553, NM(110), SITE(117275)); add(t177720, Value(j_78563)); })}; invoke(t177718, NM(353), SITE(117276), t177719, uint32_t(1)); }); })); t177717->put(NM(143), Value(2.0)); t177717->put(NM(144), TX(8630)); t177717->put(NM(113), TX(625)); t177717->put(NM(123), Value(({ double t177721 = (num(get(K_78552, NM(123), SITE(117277))) * 0.3); (t177721 + j_78563); }))); t177717->put(NM(114), Value((truthy(j_78563) ? 1.0 : (-1.0)))); t177717->put(NM(131), TX(8631)); Value{t177717}; })}; invoke(t177714, NM(125), SITE(117278), t177715, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t177723 = get(K_78552, NM(128), SITE(117279)); ({ const double t177722 = (num(g_78562) * num(a2_78558)); set(t177723, NM(45), Value(t177722), SITE(117280)); t177722; }); });
if ((equal(k_78555, TX(57)) || equal(k_78555, TX(36)))) {
{
(void)({ const Value t177724 = P14_78560; ({ const Value t177725[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t177726[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_78561, undefined, t177726, uint32_t(1)); })}; invoke(t177724, NM(82), SITE(117281), t177725, uint32_t(5)); }); });
(void)({ const Value t177727 = P14_78560; ({ const Value t177728[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t177729[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78561, undefined, t177729, uint32_t(1)); }), Value(1.4)}; invoke(t177727, NM(246), SITE(117282), t177728, uint32_t(3)); }); });
(void)({ const Value t177730 = P14_78560; ({ const Value t177731[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t177732[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78561, undefined, t177732, uint32_t(1)); })}; invoke(t177730, NM(231), SITE(117283), t177731, uint32_t(4)); }); });
(void)({ const Value t177733 = P14_78560; ({ const Value t177734[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t177735[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78561, undefined, t177735, uint32_t(1)); })}; invoke(t177733, NM(231), SITE(117284), t177734, uint32_t(4)); }); });
(void)({ const Value t177736 = P14_78560; ({ const Value t177737[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t177738[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_78561, undefined, t177738, uint32_t(1)); })}; invoke(t177736, NM(245), SITE(117285), t177737, uint32_t(2)); }); });
(void)({ const Value t177739 = get(K_78552, NM(128), SITE(117286)); invoke(t177739, NM(31), SITE(117287), nullptr, uint32_t(0)); });
(void)({ const Value t177740 = get(K_78552, NM(128), SITE(117288)); ({ const Value t177741[] = {Value(0.0), Value(((-0.5) * num(get(T4_78554, NM(235), SITE(117289)))))}; invoke(t177740, NM(180), SITE(117290), t177741, uint32_t(2)); }); });
(void)({ const Value t177742 = K_78552; ({ const Value t177743[] = {X_78559, get(q2_78553, NM(108), SITE(117291)), ({ Obj* t177744 = object(5); copyInto(t177744, ({ const Value t177745 = K_78552; ({ const Value t177746[] = {get(q2_78553, NM(110), SITE(117292))}; invoke(t177745, NM(353), SITE(117293), t177746, uint32_t(1)); }); })); t177744->put(NM(143), Value(2.0)); t177744->put(NM(144), TX(8630)); t177744->put(NM(113), TX(866)); t177744->put(NM(114), Value(dir_78556)); Value{t177744}; })}; invoke(t177742, NM(125), SITE(117294), t177743, uint32_t(3)); }); });
(void)({ const Value t177747 = get(K_78552, NM(128), SITE(117295)); invoke(t177747, NM(38), SITE(117296), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t177748 = P14_78560; ({ const Value t177749[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t177750[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_78561, undefined, t177750, uint32_t(1)); })}; invoke(t177748, NM(82), SITE(117297), t177749, uint32_t(5)); }); });
(void)({ const Value t177751 = P14_78560; ({ const Value t177752[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t177753[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78561, undefined, t177753, uint32_t(1)); })}; invoke(t177751, NM(82), SITE(117298), t177752, uint32_t(5)); }); });
(void)({ const Value t177754 = P14_78560; ({ const Value t177755[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t177756[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_78561, undefined, t177756, uint32_t(1)); })}; invoke(t177754, NM(82), SITE(117299), t177755, uint32_t(5)); }); });
(void)({ const Value t177757 = P14_78560; ({ const Value t177758[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t177759[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_78561, undefined, t177759, uint32_t(1)); })}; invoke(t177757, NM(245), SITE(117300), t177758, uint32_t(2)); }); });
(void)({ const Value t177760 = P14_78560; ({ const Value t177761[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t177762[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_78561, undefined, t177762, uint32_t(1)); })}; invoke(t177760, NM(82), SITE(117301), t177761, uint32_t(5)); }); });
(void)({ const Value t177763 = P14_78560; ({ const Value t177764[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t177765[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_78561, undefined, t177765, uint32_t(1)); }), Value(2.0)}; invoke(t177763, NM(246), SITE(117302), t177764, uint32_t(3)); }); });
}
}
(void)({ const Value t177766 = g_78562; set(get(K_78552, NM(128), SITE(117303)), NM(45), t177766, SITE(117304)); t177766; });
return undefined;
}
// function 98665
Value w13006(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78752 = c.fn->held_()[0]; const Value q2_78753 = c.fn->held_()[1]; const Value T4_78754 = c.fn->held_()[2];  Value X_78755 = c[0]; Value d_78756 = c[1]; Value u_78757 = c[2]; 
(void)({ const Value t178254 = K_78752; ({ const Value t178255[] = {X_78755, get(q2_78753, NM(108), SITE(117592)), ({ Obj* t178256 = object(8); copyInto(t178256, ({ const Value t178257 = K_78752; ({ const Value t178258[] = {get(q2_78753, NM(110), SITE(117593))}; invoke(t178257, NM(353), SITE(117594), t178258, uint32_t(1)); }); })); t178256->put(NM(130), ({ Value t178259 = listed({TX(8646), TX(8647), TX(8648)}); element(t178259, double(i32(Jmod(num(get(q2_78753, NM(110), SITE(117595))), 3.0)) | i32(0.0))); })); t178256->put(NM(131), TX(1971)); t178256->put(NM(143), Value(1.0)); t178256->put(NM(144), ({ Value t178260 = listed({TX(8646), TX(8647), TX(8648)}); element(t178260, double(i32(Jmod(num(get(q2_78753, NM(110), SITE(117596))), 3.0)) | i32(0.0))); })); t178256->put(NM(113), TX(62)); t178256->put(NM(111), ({ const Value t178261[] = {u_78757}; call(G.step3_3113, undefined, t178261, uint32_t(1)); })); t178256->put(NM(114), d_78756); Value{t178256}; })}; invoke(t178254, NM(125), SITE(117597), t178255, uint32_t(3)); }); });
Value P14_78758 = ({ const Value t178262[] = {K_78752, ({ const Value t178263 = K_78752; ({ const Value t178264[] = {X_78755, get(q2_78753, NM(108), SITE(117598))}; invoke(t178263, NM(296), SITE(117599), t178264, uint32_t(2)); }); }), ({ const Value t178265 = K_78752; ({ const Value t178266[] = {({ const Value t178267 = get(K_78752, NM(119), SITE(117600)); ({ const Value t178268[] = {X_78755}; invoke(t178267, NM(40), SITE(117601), t178268, uint32_t(1)); }); }), get(q2_78753, NM(108), SITE(117602))}; invoke(t178265, NM(297), SITE(117603), t178266, uint32_t(2)); }); }), get(T4_78754, NM(235), SITE(117604)), get(T4_78754, NM(239), SITE(117605)), d_78756}; call(G.pen6_2953, undefined, t178262, uint32_t(6)); }); Value f3_78759 = ({ const Value t178269[] = {K_78752}; call(G.near6_2235, undefined, t178269, uint32_t(1)); });
(void)({ const Value t178270 = P14_78758; ({ const Value t178271[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t178272[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_78759, undefined, t178272, uint32_t(1)); }), Value(1.4)}; invoke(t178270, NM(246), SITE(117606), t178271, uint32_t(3)); }); });
{ double e_78760 = 0.0;
for (; (e_78760 < 3.0); (e_78760 = (e_78760 + 1.0))) {
(void)({ const Value t178274 = P14_78758; ({ const Value t178275[] = {Value(0.56), Value((0.2 + (e_78760 * 0.36))), Value((0.66 - (0.1 * double(i32(e_78760) & i32(1.0))))), Value(0.34), ({ const Value t178276[] = {({ const Value t178277[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t178278[] = {get(q2_78753, NM(110), SITE(117607)), Value(e_78760)}; call(G.hash_224, undefined, t178278, uint32_t(2)); })}; call(G.rgb7_2957, undefined, t178277, uint32_t(3)); })}; call(f3_78759, undefined, t178276, uint32_t(1)); })}; invoke(t178274, NM(82), SITE(117608), t178275, uint32_t(5)); }); });
} }
(void)({ const Value t178279 = P14_78758; ({ const Value t178280[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t178281[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78759, undefined, t178281, uint32_t(1)); }), Value(false)}; invoke(t178279, NM(231), SITE(117609), t178280, uint32_t(5)); }); });
(void)({ const Value t178282 = P14_78758; ({ const Value t178283[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t178284[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78759, undefined, t178284, uint32_t(1)); }), Value(false)}; invoke(t178282, NM(231), SITE(117610), t178283, uint32_t(5)); }); });
return undefined;
}
// open6 99625
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value w_79298 = c[0]; Value X_79299 = c[1]; 
if (!truthy(({ Value t179709; t179709 = ({ const Value t179710 = w_79298; if (t179710.none()) goto L179708; get(t179710, NM(74), SITE(118404)); }); L179708: t179709; }))) {
return Value(0.0);
}
Value m3_79300 = ({ const Value t179711 = G.VIEWS_3163; ({ const Value t179712[] = {w_79298}; invoke(t179711, NM(176), SITE(118405), t179712, uint32_t(1)); }); });
if (!truthy(m3_79300)) {
(void)({ const Value t179713 = G.VIEWS_3163; ({ const Value t179714[] = {w_79298, (m3_79300 = construct(global(NM(396), SITE(118406)), nullptr, uint32_t(0)))}; invoke(t179713, NM(179), SITE(118407), t179714, uint32_t(2)); }); });
}
double k_79301 = std::floor((num(X_79299) / 2000.0));
Value l_79302 = ({ const Value t179715 = m3_79300; ({ const Value t179716[] = {Value(k_79301)}; invoke(t179715, NM(176), SITE(118408), t179716, uint32_t(1)); }); });
if (!truthy(l_79302)) {
{
if (less(get(m3_79300, NM(177), SITE(118409)), Value(60.0), 1)) {
(void)({ const Value t179717 = m3_79300; invoke(t179717, NM(178), SITE(118410), nullptr, uint32_t(0)); });
}
(void)({ const Value t179718 = m3_79300; ({ const Value t179719[] = {Value(k_79301), (l_79302 = ({ const Value t179722 = ({ const Value t179720 = w_79298; ({ const Value t179721[] = {Value(((k_79301 * 2000.0) - 1100.0)), Value(((k_79301 * 2000.0) + 3100.0)), TX(41)}; invoke(t179720, NM(74), SITE(118411), t179721, uint32_t(3)); }); }); ({ const Value t179723[] = {Value(function(w13108, "", 1, {}, 2))}; invoke(t179722, NM(16), SITE(118412), t179723, uint32_t(1)); }); }))}; invoke(t179718, NM(179), SITE(118413), t179719, uint32_t(2)); }); });
}
}
double o_79303 = 0.0;
for (Walk t179724(l_79302); t179724.next();) { Value s2_79305 = t179724.now();
(void)(o_79303 = ({ double t179726 = o_79303; Jmax(t179726, (1.0 - num(({ const Value t179725[] = {Value(std::fabs((num(X_79299) - num(s2_79305)))), Value(330.0), Value(1050.0)}; call(G.ease_223, undefined, t179725, uint32_t(3)); })))); }));
}
return Value(o_79303);
}
// species 99983
Value w13127(const Call& c) { (void)c;     Value r_79378 = c[0]; 
return (less(r_79378, Value(0.3), 0) ? listed({TX(2293), Value(4.0), Value(8.0)}) : (less(r_79378, Value(0.56), 0) ? listed({TX(2254), Value(6.0), Value(12.0)}) : (less(r_79378, Value(0.78), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79378, Value(0.9), 0) ? listed({TX(8537), Value(6.0), Value(11.0)}) : listed({TX(2330), Value(10.0), Value(16.0)})))));
}
// run9 100540
Value w13164(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79492 = c.fn->held_()[0]; Box* run__79506 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_79504 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_79535 = restArgs(c, 0); 
if (!truthy(get(at14_79492, NM(292), SITE(118650)))) {
return ({ Arr* t180098 = array(1); spread(t180098, a2_79535); const Value t180098r = call(run__79506->v, undefined, t180098->a, uint32_t(t180098->n)); keep(t180098); t180098r; });
}
Value l_79536 = Value(array()); Value was_79537 = ({ const Value t180099[] = {l_79536}; call(G.vent_344, undefined, t180099, uint32_t(1)); }); const Value t180100 = listOf(a2_79535); Value m4_79538 = element(t180100, 3.0); Value ox2_79539 = element(t180100, 4.0); Value oy2_79540 = element(t180100, 5.0); Value k2_79541 = element(t180100, 6.0); Value t180101 = element(t180100, 7.0); if (t180101.undef()) t180101 = k2_79541; Value k22_79542 = t180101;
{ Finally fin_180102([&] {
(void)({ const Value t180103[] = {was_79537}; call(G.vent_344, undefined, t180103, uint32_t(1)); });
});
{
(void)({ Arr* t180104 = array(1); spread(t180104, a2_79535); const Value t180104r = call(run__79506->v, undefined, t180104->a, uint32_t(t180104->n)); keep(t180104); t180104r; });
}
}
(void)(plumes_79504->v = ({ const Value t180107 = ({ const Value t180105 = l_79536; ({ const Value t180106[] = {Value(function(w13165, "", 1, {k2_79541, ox2_79539, m4_79538, oy2_79540, k22_79542}, 2))}; invoke(t180105, NM(16), SITE(118651), t180106, uint32_t(1)); }); }); ({ const Value t180108[] = {Value(function(w13166, "", 1, {}, 2))}; invoke(t180107, NM(52), SITE(118652), t180108, uint32_t(1)); }); }));
return undefined;
}
// size2 100596
Value f13173(double q2_79574, Value most_79511) { Globals& G = *now_; 
return ({ const Value t180154 = ({ const Value t180152 = G.STEPS2_3197; ({ const Value t180153[] = {Value(function(w13174, "", 1, {Value(q2_79574)}, 2))}; invoke(t180152, NM(355), SITE(118699), t180153, uint32_t(1)); }); }); truthy(t180154) ? t180154 : most_79511; });
}
// disc 102802
Value w13294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80158 = c[0]; Value y_80159 = c[1]; Value r_80160 = c[2]; Value d_80161 = c[3]; Value c2_80162 = c[4]; Value t180966 = c[5]; if (t180966.undef()) t180966 = Value(3.0); Value k_80163 = t180966; 
if (!truthy(get(self, NM(1698), SITE(119293)))) {
{
(void)({ const Value t180967 = self; ({ const Value t180968[] = {listed({listed({Value((num(X_80158) - num(r_80160))), Value((num(y_80159) - num(r_80160))), d_80161}), listed({add(X_80158, r_80160), Value((num(y_80159) - num(r_80160))), d_80161}), listed({add(X_80158, r_80160), add(y_80159, r_80160), d_80161}), listed({Value((num(X_80158) - num(r_80160))), add(y_80159, r_80160), d_80161})}), c2_80162, k_80163}; invoke(t180967, NM(641), SITE(119294), t180968, uint32_t(3)); }); });
(void)({ const double t180970 = 1.0; set(({ Value t180969 = get(self, NM(181), SITE(119295)); element(t180969, (num(lengthOf(get(self, NM(181), SITE(119296)), SITE(119297))) - 1.0)); }), NM(112), Value(t180970), SITE(119298)); t180970; });
return undefined;
}
}
double a2_80164 = (num(r_80160) * 0.414);
(void)({ const Value t180971 = self; ({ const Value t180972[] = {listed({listed({Value((num(X_80158) - a2_80164)), Value((num(y_80159) - num(r_80160))), d_80161}), listed({add(X_80158, Value(a2_80164)), Value((num(y_80159) - num(r_80160))), d_80161}), listed({add(X_80158, r_80160), Value((num(y_80159) - a2_80164)), d_80161}), listed({Value((num(X_80158) - num(r_80160))), Value((num(y_80159) - a2_80164)), d_80161})}), c2_80162, k_80163}; invoke(t180971, NM(641), SITE(119299), t180972, uint32_t(3)); }); });
(void)({ const Value t180973 = self; ({ const Value t180974[] = {Value((num(X_80158) - num(r_80160))), add(X_80158, r_80160), Value((num(y_80159) - a2_80164)), add(y_80159, Value(a2_80164)), d_80161, c2_80162, k_80163}; invoke(t180973, NM(341), SITE(119300), t180974, uint32_t(7)); }); });
(void)({ const Value t180975 = self; ({ const Value t180976[] = {listed({listed({Value((num(X_80158) - num(r_80160))), add(y_80159, Value(a2_80164)), d_80161}), listed({add(X_80158, r_80160), add(y_80159, Value(a2_80164)), d_80161}), listed({add(X_80158, Value(a2_80164)), add(y_80159, r_80160), d_80161}), listed({Value((num(X_80158) - a2_80164)), add(y_80159, r_80160), d_80161})}), c2_80162, k_80163}; invoke(t180975, NM(641), SITE(119301), t180976, uint32_t(3)); }); });
return undefined;
}
// flag 103005
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80320 = c[0]; Value d_80321 = c[1]; Value h4_80322 = c[2]; Value c2_80323 = c[3]; Value t181305 = c[4]; if (t181305.undef()) t181305 = c2_80323; Value c22_80324 = t181305; 
(void)({ const Value t181306 = self; ({ const Value t181307[] = {X_80320, d_80321}; invoke(t181306, NM(53), SITE(119478), t181307, uint32_t(2)); }); });
(void)({ const Value t181308 = self; ({ const Value t181309[] = {X_80320, d_80321, Value(0.0), h4_80322, Value(0.07), get(G.C2_3305, NM(1696), SITE(119479))}; invoke(t181308, NM(460), SITE(119480), t181309, uint32_t(6)); }); });
{ double i_80325 = 0.0;
for (; (i_80325 < 3.0); (i_80325 = (i_80325 + 1.0))) {
(void)({ const Value t181311 = self; ({ const Value t181312[] = {listed({listed({add(X_80320, Value((i_80325 * 0.55))), Value(({ double t181313 = (num(h4_80322) - 1.0); (t181313 + (0.06 * double(i32(i_80325) & i32(1.0)))); })), d_80321}), listed({add(X_80320, Value(((i_80325 + 1.0) * 0.55))), Value(({ double t181314 = (num(h4_80322) - 1.0); (t181314 + (0.06 * double(i32((i_80325 + 1.0)) & i32(1.0)))); })), d_80321}), listed({add(X_80320, Value(((i_80325 + 1.0) * 0.55))), Value(({ double t181315 = (num(h4_80322) - 0.05); (t181315 + (0.06 * double(i32((i_80325 + 1.0)) & i32(1.0)))); })), d_80321}), listed({add(X_80320, Value((i_80325 * 0.55))), Value(({ double t181316 = (num(h4_80322) - 0.05); (t181316 + (0.06 * double(i32(i_80325) & i32(1.0)))); })), d_80321})}), ({ const Value t181317[] = {((i_80325 == 1.0) ? c22_80324 : c2_80323), Value((1.0 - (0.06 * i_80325)))}; call(G.dim6_3304, undefined, t181317, uint32_t(2)); })}; invoke(t181311, NM(641), SITE(119481), t181312, uint32_t(2)); }); });
} }
return undefined;
}
// line8 103573
Value f13374(Value X_80779, Value Y_80780, double d_80781, double y02_80782, double y12_80783, double sag_80784, double w_80785, Value c2_80786, Value K_80748) { 
double m3_80787 = (num(add(X_80779, Y_80780)) / 2.0); double y_80788 = (((y02_80782 + y12_80783) / 2.0) - sag_80784);
(void)({ const Value t182199 = K_80748; ({ const Value t182200[] = {X_80779, Value(y02_80782), Value(d_80781), Value(m3_80787), Value(y_80788), Value(d_80781), Value(w_80785), c2_80786}; invoke(t182199, NM(573), SITE(119873), t182200, uint32_t(8)); }); });
(void)({ const Value t182201 = K_80748; ({ const Value t182202[] = {Value(m3_80787), Value(y_80788), Value(d_80781), Y_80780, Value(y12_80783), Value(d_80781), Value(w_80785), c2_80786}; invoke(t182201, NM(573), SITE(119874), t182202, uint32_t(8)); }); });
return undefined;
}
// function 106614
Value w13738(const Call& c) { (void)c;   Box* d_82639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_82640 = c[0]; 
(void)(d_82639->v = get(get(K_82640, NM(171), SITE(122002)), NM(203), SITE(122003)));
return Value(1.0);
}
// near 108353
Value w13852(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3516;
}
// rightAt 110515
Value w13951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83426 = c[0]; Value z_83427 = c[1]; 
return ({ Value t187463 = get(self, NM(4), SITE(123367)); Value t187464 = get(self, NM(78), SITE(123368)); f751(t187463, t187464, X_83426, z_83427, get(self, NM(325), SITE(123369))); });
}
// W8 110903
Value f14026(Value e_83833, Value o_83834) { 
return listed({Value(Jmod(num(get(e_83833, NM(77), SITE(124186))), 4000.0)), o_83834});
}
// function 110998
Value w14055(const Call& c) { (void)c;     Value i_83903 = c[0]; 
return Value((equal(get(i_83903, NM(56), SITE(124310)), TX(40)) || (equal(get(i_83903, NM(56), SITE(124311)), TX(41)) && ({ Value t188404 = get(i_83903, NM(106), SITE(124312)); !equal(t188404, ({ 0.0; undefined; })); }))));
}
// function 111147
Value w14080(const Call& c) { (void)c;   Box* X_84071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84074 = c[0]; 
return Value((({ Value t188762 = X_84071->v; less(t188762, Value((num(get(q2_84074, NM(95), SITE(124547))) - 5.0)), 1); }) && ({ Value t188763 = X_84071->v; less(t188763, add(get(q2_84074, NM(96), SITE(124548)), Value(5.0)), 0); })));
}
// function 112036
Value w14216(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85015 = c[0]; 
return ({ const Value t190523 = self; ({ const Value t190524[] = {k_85015}; invoke(t190523, NM(3202), SITE(126437), t190524, uint32_t(1)); }); });
}
// function 112630
Value w14281(const Call& c) { (void)c;     Value __85310 = c[0]; Value i_85311 = c[1]; 
return Value(double(i32(num(i_85311)) & i32(1.0)));
}
// nose 114772
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85631 = c[0]; 
Value d_85632 = ({ const Value t192326[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3627, undefined, t192326, uint32_t(7)); });
(void)({ const Value t192327 = P14_85631; ({ const Value t192328[] = {d_85632, TX(1423)}; invoke(t192327, NM(181), SITE(127669), t192328, uint32_t(2)); }); });
(void)({ const Value t192329 = P14_85631; ({ const Value t192330[] = {d_85632, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192329, NM(236), SITE(127670), t192330, uint32_t(4)); }); });
(void)({ const Value t192331[] = {P14_85631, ({ const Value t192332[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3627, undefined, t192332, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3650, undefined, t192331, uint32_t(4)); });
for (Walk t192333(listed({Value(80.5), Value(89.5)})); t192333.next();) { Value y_85633 = t192333.now();
(void)({ const Value t192334 = P14_85631; ({ const Value t192335[] = {glue({TX(8873), y_85633, TX(8874), y_85633}), Value(2.0), TX(1423), Value(0.9)}; invoke(t192334, NM(183), SITE(127671), t192335, uint32_t(4)); }); });
}
{ double x_85634 = 9.0;
for (; (x_85634 < 54.0); (void)(x_85634 = (x_85634 + 9.0))) {
(void)({ const Value t192337 = P14_85631; ({ const Value t192338[] = {glue({TX(1643), Value(x_85634), TX(8875), Value(x_85634), TX(8876)}), Value(0.7), TX(2525), Value(0.8)}; invoke(t192337, NM(1799), SITE(127672), t192338, uint32_t(4)); }); });
} }
(void)({ Value t192340 = ({ const Value t192339[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3625, undefined, t192339, uint32_t(5)); }); f4563(P14_85631, t192340, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192341 = P14_85631; ({ const Value t192342[] = {TX(1857), ({ const Value t192343[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3624, undefined, t192343, uint32_t(6)); })}; invoke(t192341, NM(257), SITE(127673), t192342, uint32_t(2)); }); });
(void)({ const Value t192344 = P14_85631; ({ const Value t192345[] = {({ const Value t192346[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t192346, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t192344, NM(96), SITE(127674), t192345, uint32_t(3)); }); });
(void)({ const Value t192347 = P14_85631; ({ const Value t192348[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t192347, NM(570), SITE(127675), t192348, uint32_t(4)); }); });
return undefined;
}
// nose 116690
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85948 = c[0]; 
(void)f4599(P14_85948, made(SHAPE(2060), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2542), listed({Value(50.0), Value(88.0), TX(1423)}), Value(function(w14522, "lamps", 1, {}, 0)), TX(39), Value(1.0)}));
(void)({ const Value t194384 = P14_85948; ({ const Value t194385[] = {({ const Value t194386[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3625, undefined, t194386, uint32_t(5)); }), TX(2555)}; invoke(t194384, NM(181), SITE(128242), t194385, uint32_t(2)); }); });
(void)({ const Value t194387 = P14_85948; ({ const Value t194388[] = {({ const Value t194389[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3625, undefined, t194389, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194387, NM(236), SITE(128243), t194388, uint32_t(4)); }); });
(void)({ const Value t194390 = P14_85948; ({ const Value t194391[] = {({ const Value t194392[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3625, undefined, t194392, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194390, NM(181), SITE(128244), t194391, uint32_t(2)); }); });
{ double x_85951 = 12.0;
for (; (x_85951 < 96.0); (void)(x_85951 = (x_85951 + 21.0))) {
(void)({ const Value t194394 = P14_85948; ({ const Value t194395[] = {({ const Value t194396[] = {Value(x_85951), Value(308.0), Value(3.0)}; call(G.ov_3626, undefined, t194396, uint32_t(3)); }), (truthy(Jmod(x_85951, 2.0)) ? TX(1426) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t194394, NM(96), SITE(128245), t194395, uint32_t(2)); }); });
} }
(void)({ const Value t194397 = P14_85948; ({ const Value t194398[] = {({ const Value t194399[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3625, undefined, t194399, uint32_t(5)); }), TX(2555), Value(0.9)}; invoke(t194397, NM(181), SITE(128246), t194398, uint32_t(3)); }); });
return undefined;
}
// first 118279
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86263 = c[0]; 
(void)({ const Value t196321 = P14_86263; ({ const Value t196322[] = {TX(9117), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t196321, NM(181), SITE(128886), t196322, uint32_t(3)); }); });
(void)({ const Value t196323 = P14_86263; ({ const Value t196324[] = {TX(9118), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t196323, NM(181), SITE(128887), t196324, uint32_t(3)); }); });
(void)({ const Value t196325 = P14_86263; ({ const Value t196326[] = {({ const Value t196327[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3624, undefined, t196327, uint32_t(5)); }), TX(2555)}; invoke(t196325, NM(96), SITE(128888), t196326, uint32_t(2)); }); });
(void)({ const Value t196328 = P14_86263; ({ const Value t196329[] = {({ const Value t196330[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3624, undefined, t196330, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196328, NM(1800), SITE(128889), t196329, uint32_t(4)); }); });
return undefined;
}
// function 118918
Value w14700(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86390 = c.fn->held_()[0];   
Value p_86391 = ({ const Value t196956[] = {t_86390}; call(G.pts2_3753, undefined, t196956, uint32_t(1)); }); Value q2_86392 = ({ const Value t196960 = ({ const Value t196959 = ({ const Value t196957 = p_86391; ({ const Value t196958[] = {Value(function(w14701, "", 1, {}, 2))}; invoke(t196957, NM(52), SITE(129069), t196958, uint32_t(1)); }); }); invoke(t196959, NM(201), SITE(129070), nullptr, uint32_t(0)); }); ({ const Value t196961[] = {Value(function(w14702, "", 1, {}, 2))}; invoke(t196960, NM(16), SITE(129071), t196961, uint32_t(1)); }); });
return f4619(({ Arr* t196962 = array(2); spread(t196962, p_86391); spread(t196962, q2_86392); Value{t196962}; }), Value(true));
}
// at14 121086
Value f14776(Value i_86950, Value shut3_86944, Value a2_86943, Value n3_86945) { 
return (truthy(shut3_86944) ? element(a2_86943, Jmod(num(add(i_86950, n3_86945)), num(n3_86945))) : element(a2_86943, Jmax(0.0, Jmin((num(n3_86945) - 1.0), num(i_86950)))));
}
// t 121121
Value f14789(Value m3_87003, Value n3_87004, Value o_87005, Value c2_87006, Value q2_86993, Value p_86992, double l_86997) { 
return (truthy(c2_87006) ? listed({Value(({ Value t201486 = element(q2_86993, 0.0); (num(t201486) - num(element(p_86992, 0.0))); })), Value(({ Value t201487 = element(q2_86993, 1.0); (num(t201487) - num(element(p_86992, 1.0))); }))}) : listed({Value((({ double t201490 = ({ Value t201488 = element(o_87005, 0.0); (num(t201488) - num(element(m3_87003, 0.0))); }); (t201490 / ({ double t201489 = f14788(m3_87003, n3_87004); (t201489 + f14788(n3_87004, o_87005)); })); }) * l_86997)), Value((({ double t201493 = ({ Value t201491 = element(o_87005, 1.0); (num(t201491) - num(element(m3_87003, 1.0))); }); (t201493 / ({ double t201492 = f14788(m3_87003, n3_87004); (t201492 + f14788(n3_87004, o_87005)); })); }) * l_86997))}));
}
// front 121794
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87225 = c[0]; 
(void)({ const Value t202862 = P14_87225; ({ const Value t202863[] = {({ const Value t202864[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3784, undefined, t202864, uint32_t(4)); }), TX(1424)}; invoke(t202862, NM(181), SITE(131100), t202863, uint32_t(2)); }); });
(void)({ const Value t202865 = P14_87225; ({ const Value t202866[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t202865, NM(539), SITE(131101), t202866, uint32_t(3)); }); });
(void)({ const Value t202867 = P14_87225; ({ const Value t202868[] = {({ const Value t202869[] = {G.E56f_3813}; call(G.half2_3779, undefined, t202869, uint32_t(1)); }), TX(1446)}; invoke(t202867, NM(181), SITE(131102), t202868, uint32_t(2)); }); });
(void)({ const Value t202870[] = {P14_87225, ({ const Value t202871[] = {TX(10284)}; call(G.half2_3779, undefined, t202871, uint32_t(1)); }), ({ const Value t202872[] = {TX(10285)}; call(G.half2_3779, undefined, t202872, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3788, undefined, t202870, uint32_t(5)); });
(void)({ const Value t202873 = P14_87225; ({ const Value t202874[] = {({ const Value t202875[] = {TX(10286)}; call(G.shut_3781, undefined, t202875, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t202873, NM(96), SITE(131103), t202874, uint32_t(3)); }); });
(void)({ const Value t202876 = P14_87225; ({ const Value t202877[] = {({ const Value t202878[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3784, undefined, t202878, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t202876, NM(181), SITE(131104), t202877, uint32_t(3)); }); });
Value b_87226 = ({ const Value t202879[] = {TX(10287)}; call(G.half2_3779, undefined, t202879, uint32_t(1)); });
(void)({ const Value t202880 = P14_87225; ({ const Value t202881[] = {b_87226}; invoke(t202880, NM(181), SITE(131105), t202881, uint32_t(1)); }); });
(void)({ const Value t202882 = P14_87225; ({ const Value t202883[] = {b_87226, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.18), TX(1766), Value(0.42)}), listed({Value(0.4), TX(1766), Value(0.04)}), listed({Value(0.62), TX(1355), Value(0.05)}), listed({Value(0.66), TX(1355), Value(0.4)}), listed({Value(0.86), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202882, NM(236), SITE(131106), t202883, uint32_t(4)); }); });
(void)({ const Value t202884 = P14_87225; ({ const Value t202885[] = {b_87226, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.09), TX(1766), Value(0.2)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.91), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t202884, NM(1798), SITE(131107), t202885, uint32_t(4)); }); });
(void)({ const Value t202886 = P14_87225; ({ const Value t202887[] = {({ const Value t202888[] = {TX(10288)}; call(G.half2_3779, undefined, t202888, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202886, NM(181), SITE(131108), t202887, uint32_t(3)); }); });
(void)({ const Value t202889 = P14_87225; ({ const Value t202890[] = {({ const Value t202891[] = {TX(10289)}; call(G.run4_3782, undefined, t202891, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t202889, NM(1799), SITE(131109), t202890, uint32_t(4)); }); });
(void)({ const Value t202892 = P14_87225; ({ const Value t202893[] = {({ const Value t202894[] = {TX(10290)}; call(G.arch2_3780, undefined, t202894, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t202892, NM(183), SITE(131110), t202893, uint32_t(4)); }); });
(void)({ const Value t202895 = P14_87225; ({ const Value t202896[] = {({ const Value t202897[] = {TX(10291)}; call(G.run4_3782, undefined, t202897, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.75)}; invoke(t202895, NM(1799), SITE(131111), t202896, uint32_t(4)); }); });
(void)({ const Value t202898 = P14_87225; ({ const Value t202899[] = {({ const Value t202900[] = {TX(10292)}; call(G.run4_3782, undefined, t202900, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.28)}; invoke(t202898, NM(1799), SITE(131112), t202899, uint32_t(4)); }); });
(void)({ const Value t202901 = P14_87225; ({ const Value t202902[] = {({ const Value t202903[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3783, undefined, t202903, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202901, NM(236), SITE(131113), t202902, uint32_t(4)); }); });
Value lid6_87227 = ({ const Value t202904[] = {TX(10293)}; call(G.shut_3781, undefined, t202904, uint32_t(1)); });
(void)({ const Value t202905 = P14_87225; ({ const Value t202906[] = {lid6_87227, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202905, NM(1800), SITE(131114), t202906, uint32_t(4)); }); });
(void)({ const Value t202907 = P14_87225; ({ const Value t202908[] = {lid6_87227, Value(0.5), TX(2498), Value(0.75)}; invoke(t202907, NM(1799), SITE(131115), t202908, uint32_t(4)); }); });
if (truthy(({ const Value t202909[] = {P14_87225}; call(G.LIT4_3794, undefined, t202909, uint32_t(1)); }))) {
{
(void)({ const Value t202910 = P14_87225; ({ const Value t202911[] = {({ const Value t202912[] = {TX(10294)}; call(G.shut_3781, undefined, t202912, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202910, NM(1800), SITE(131116), t202911, uint32_t(4)); }); });
(void)({ const Value t202913 = P14_87225; ({ const Value t202914[] = {({ const Value t202915[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3783, undefined, t202915, uint32_t(3)); }), TX(1424)}; invoke(t202913, NM(96), SITE(131117), t202914, uint32_t(2)); }); });
(void)({ const Value t202916 = P14_87225; ({ const Value t202917[] = {TX(180), ({ const Value t202918[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3783, undefined, t202918, uint32_t(3)); })}; invoke(t202916, NM(257), SITE(131118), t202917, uint32_t(2)); }); });
}
} else {
(void)({ Value t202920; t202920 = ({ const Value t202921 = get(get(P14_87225, NM(112), SITE(131119)), NM(476), SITE(131120)); if (t202921.none()) goto L202919; ({ const Value t202922[] = {made(SHAPE(2047), {TX(180), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t202921, NM(2), SITE(131121), t202922, uint32_t(1)); }); }); L202919: t202920; });
}
(void)({ const Value t202923 = P14_87225; ({ const Value t202924[] = {({ const Value t202925[] = {TX(10295)}; call(G.arch2_3780, undefined, t202925, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.8)}; invoke(t202923, NM(183), SITE(131122), t202924, uint32_t(4)); }); });
(void)({ const Value t202926 = P14_87225; ({ const Value t202927[] = {({ const Value t202928[] = {TX(10296)}; call(G.half2_3779, undefined, t202928, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202926, NM(236), SITE(131123), t202927, uint32_t(4)); }); });
Value lamp8_87228 = TX(10297);
(void)({ const Value t202929 = P14_87225; ({ const Value t202930[] = {({ const Value t202931[] = {TX(10298)}; call(G.shut_3781, undefined, t202931, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t202929, NM(96), SITE(131124), t202930, uint32_t(3)); }); });
(void)({ const Value t202932 = P14_87225; ({ const Value t202933[] = {TX(1857), ({ const Value t202934[] = {lamp8_87228}; call(G.shut_3781, undefined, t202934, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t202932, NM(257), SITE(131125), t202933, uint32_t(3)); }); });
(void)({ const Value t202935 = P14_87225; ({ const Value t202936[] = {TX(8808), ({ const Value t202937[] = {TX(10299)}; call(G.shut_3781, undefined, t202937, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t202935, NM(257), SITE(131126), t202936, uint32_t(3)); }); });
for (Walk t202938(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t202938.next();) { Value x_87229 = t202938.now();
(void)({ const Value t202939 = P14_87225; ({ const Value t202940[] = {glue({TX(1643), x_87229, TX(10300)}), Value(0.3), TX(2525), Value(0.5)}; invoke(t202939, NM(1799), SITE(131127), t202940, uint32_t(4)); }); });
}
(void)({ const Value t202941 = P14_87225; ({ const Value t202942[] = {({ const Value t202943[] = {TX(10301)}; call(G.half2_3779, undefined, t202943, uint32_t(1)); }), TX(1424)}; invoke(t202941, NM(181), SITE(131128), t202942, uint32_t(2)); }); });
(void)({ const Value t202944 = P14_87225; ({ const Value t202945[] = {({ const Value t202946[] = {TX(10302)}; call(G.half2_3779, undefined, t202946, uint32_t(1)); }), TX(2503)}; invoke(t202944, NM(181), SITE(131129), t202945, uint32_t(2)); }); });
(void)({ const Value t202947 = P14_87225; ({ const Value t202948[] = {({ const Value t202949[] = {TX(10303)}; call(G.arch2_3780, undefined, t202949, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t202947, NM(183), SITE(131130), t202948, uint32_t(4)); }); });
(void)({ const Value t202950 = P14_87225; ({ const Value t202951[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t202950, NM(570), SITE(131131), t202951, uint32_t(4)); }); });
(void)({ const Value t202952 = P14_87225; ({ const Value t202953[] = {({ const Value t202954[] = {TX(10304)}; call(G.shut_3781, undefined, t202954, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t202952, NM(96), SITE(131132), t202953, uint32_t(2)); }); });
(void)({ const Value t202955 = P14_87225; ({ const Value t202956[] = {({ const Value t202957[] = {TX(10305)}; call(G.run4_3782, undefined, t202957, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.75)}; invoke(t202955, NM(1799), SITE(131133), t202956, uint32_t(4)); }); });
return undefined;
}
// front 122227
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87285 = c[0]; 
(void)({ const Value t203793 = P14_87285; ({ const Value t203794[] = {({ const Value t203795[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3784, undefined, t203795, uint32_t(4)); }), TX(1424)}; invoke(t203793, NM(181), SITE(131404), t203794, uint32_t(2)); }); });
(void)({ const Value t203796 = P14_87285; ({ const Value t203797[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t203796, NM(539), SITE(131405), t203797, uint32_t(3)); }); });
(void)({ const Value t203798 = P14_87285; ({ const Value t203799[] = {({ const Value t203800[] = {TX(10492)}; call(G.half2_3779, undefined, t203800, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2503)})})}; invoke(t203798, NM(236), SITE(131406), t203799, uint32_t(4)); }); });
(void)({ const Value t203801[] = {P14_87285, ({ const Value t203802[] = {G.E59f_3819}; call(G.half2_3779, undefined, t203802, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3786, undefined, t203801, uint32_t(6)); });
(void)({ const Value t203803[] = {P14_87285, ({ const Value t203804[] = {TX(10493)}; call(G.half2_3779, undefined, t203804, uint32_t(1)); }), ({ const Value t203805[] = {TX(10494)}; call(G.half2_3779, undefined, t203805, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3788, undefined, t203803, uint32_t(5)); });
(void)({ const Value t203806 = P14_87285; ({ const Value t203807[] = {({ const Value t203808[] = {TX(10495)}; call(G.shut_3781, undefined, t203808, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203806, NM(96), SITE(131407), t203807, uint32_t(3)); }); });
(void)({ const Value t203809 = P14_87285; ({ const Value t203810[] = {({ const Value t203811[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3784, undefined, t203811, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203809, NM(181), SITE(131408), t203810, uint32_t(3)); }); });
(void)({ const Value t203812 = P14_87285; ({ const Value t203813[] = {({ const Value t203814[] = {TX(10496)}; call(G.run4_3782, undefined, t203814, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203812, NM(183), SITE(131409), t203813, uint32_t(4)); }); });
(void)({ const Value t203815 = P14_87285; ({ const Value t203816[] = {({ const Value t203817[] = {TX(10497)}; call(G.run4_3782, undefined, t203817, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203815, NM(183), SITE(131410), t203816, uint32_t(4)); }); });
(void)({ const Value t203818 = P14_87285; ({ const Value t203819[] = {({ const Value t203820[] = {TX(10498)}; call(G.half2_3779, undefined, t203820, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203818, NM(236), SITE(131411), t203819, uint32_t(4)); }); });
(void)({ const Value t203821 = P14_87285; ({ const Value t203822[] = {({ const Value t203823[] = {TX(10499)}; call(G.run4_3782, undefined, t203823, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.75)}; invoke(t203821, NM(1799), SITE(131412), t203822, uint32_t(4)); }); });
(void)({ const Value t203824 = P14_87285; ({ const Value t203825[] = {({ const Value t203826[] = {TX(10500)}; call(G.run4_3782, undefined, t203826, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.4)}; invoke(t203824, NM(1799), SITE(131413), t203825, uint32_t(4)); }); });
(void)({ const Value t203827 = P14_87285; ({ const Value t203828[] = {({ const Value t203829[] = {TX(10501)}; call(G.shut_3781, undefined, t203829, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203827, NM(1800), SITE(131414), t203828, uint32_t(4)); }); });
(void)({ const Value t203830 = P14_87285; ({ const Value t203831[] = {({ const Value t203832[] = {TX(10502)}; call(G.arch2_3780, undefined, t203832, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t203830, NM(183), SITE(131415), t203831, uint32_t(4)); }); });
(void)({ const Value t203833 = P14_87285; ({ const Value t203834[] = {({ const Value t203835[] = {TX(10503)}; call(G.half2_3779, undefined, t203835, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t203833, NM(181), SITE(131416), t203834, uint32_t(3)); }); });
Value o_87286 = TX(10504);
(void)({ const Value t203836 = P14_87285; ({ const Value t203837[] = {({ const Value t203838[] = {o_87286}; call(G.shut_3781, undefined, t203838, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203836, NM(96), SITE(131417), t203837, uint32_t(3)); }); });
(void)({ const Value t203839 = P14_87285; ({ const Value t203840[] = {TX(8808), ({ const Value t203841[] = {TX(10505)}; call(G.shut_3781, undefined, t203841, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t203839, NM(257), SITE(131418), t203840, uint32_t(3)); }); });
(void)({ const Value t203842 = P14_87285; ({ const Value t203843[] = {TX(180), ({ const Value t203844[] = {TX(10506)}; call(G.shut_3781, undefined, t203844, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t203842, NM(257), SITE(131419), t203843, uint32_t(3)); }); });
(void)({ const Value t203845 = P14_87285; ({ const Value t203846[] = {({ const Value t203847[] = {TX(10506)}; call(G.shut_3781, undefined, t203847, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203845, NM(1800), SITE(131420), t203846, uint32_t(4)); }); });
(void)({ const Value t203848 = P14_87285; ({ const Value t203849[] = {TX(1857), ({ const Value t203850[] = {TX(10507)}; call(G.shut_3781, undefined, t203850, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t203848, NM(257), SITE(131421), t203849, uint32_t(3)); }); });
for (Walk t203851(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t203851.next();) { Value x_87287 = t203851.now();
(void)({ const Value t203852 = P14_87285; ({ const Value t203853[] = {glue({TX(1643), x_87287, TX(10508)}), Value(0.25), TX(2503), Value(0.4)}; invoke(t203852, NM(1799), SITE(131422), t203853, uint32_t(4)); }); });
}
(void)({ const Value t203854 = P14_87285; ({ const Value t203855[] = {({ const Value t203856[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3783, undefined, t203856, uint32_t(3)); }), Value(0.35), TX(2503), Value(0.3)}; invoke(t203854, NM(1799), SITE(131423), t203855, uint32_t(4)); }); });
for (Walk t203857(listed({Value(36.0), Value(39.6)})); t203857.next();) { Value x_87288 = t203857.now();
(void)({ const Value t203858 = P14_87285; ({ const Value t203859[] = {glue({TX(1643), x_87288, TX(10509), Value((less(x_87288, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2503), Value(0.4)}; invoke(t203858, NM(1799), SITE(131424), t203859, uint32_t(4)); }); });
}
(void)({ const Value t203860 = P14_87285; ({ const Value t203861[] = {({ const Value t203862[] = {TX(10510)}; call(G.half2_3779, undefined, t203862, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.86), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203860, NM(236), SITE(131425), t203861, uint32_t(4)); }); });
(void)({ const Value t203863 = P14_87285; ({ const Value t203864[] = {({ const Value t203865[] = {TX(10511)}; call(G.arch2_3780, undefined, t203865, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.8)}; invoke(t203863, NM(183), SITE(131426), t203864, uint32_t(4)); }); });
for (Walk t203866(listed({Value(53.6), Value(50.4), Value(47.0)})); t203866.next();) { Value y_87289 = t203866.now();
(void)({ const Value t203867 = P14_87285; ({ const Value t203868[] = {({ const Value t203869[] = {glue({TX(9419), y_87289, TX(10512), y_87289, TX(10487), Value((num(y_87289) - 1.0))})}; call(G.arch2_3780, undefined, t203869, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t203867, NM(183), SITE(131427), t203868, uint32_t(4)); }); });
}
(void)({ const Value t203870 = P14_87285; ({ const Value t203871[] = {({ const Value t203872[] = {TX(10513)}; call(G.half2_3779, undefined, t203872, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2503)}), listed({Value(0.5), TX(1424)}), listed({Value(1.0), TX(1424)})})}; invoke(t203870, NM(236), SITE(131428), t203871, uint32_t(4)); }); });
(void)({ const Value t203873 = P14_87285; ({ const Value t203874[] = {({ const Value t203875[] = {TX(10513)}; call(G.half2_3779, undefined, t203875, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t203873, NM(183), SITE(131429), t203874, uint32_t(4)); }); });
(void)({ const Value t203876 = P14_87285; ({ const Value t203877[] = {TX(10514), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t203876, NM(183), SITE(131430), t203877, uint32_t(4)); }); });
(void)({ const Value t203878 = P14_87285; ({ const Value t203879[] = {({ const Value t203880[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3783, undefined, t203880, uint32_t(3)); }), TX(1416)}; invoke(t203878, NM(96), SITE(131431), t203879, uint32_t(2)); }); });
(void)({ const Value t203881 = P14_87285; ({ const Value t203882[] = {({ const Value t203883[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3783, undefined, t203883, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t203881, NM(1800), SITE(131432), t203882, uint32_t(4)); }); });
(void)({ const Value t203884 = P14_87285; ({ const Value t203885[] = {({ const Value t203886[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3783, undefined, t203886, uint32_t(3)); }), TX(1424)}; invoke(t203884, NM(96), SITE(131433), t203885, uint32_t(2)); }); });
(void)({ const Value t203887 = P14_87285; ({ const Value t203888[] = {({ const Value t203889[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3783, undefined, t203889, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t203887, NM(96), SITE(131434), t203888, uint32_t(2)); }); });
(void)({ const Value t203890 = P14_87285; ({ const Value t203891[] = {({ const Value t203892[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3783, undefined, t203892, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t203890, NM(1800), SITE(131435), t203891, uint32_t(4)); }); });
(void)({ const Value t203893 = P14_87285; ({ const Value t203894[] = {TX(10515), Value(0.25), TX(2503), Value(0.5)}; invoke(t203893, NM(1799), SITE(131436), t203894, uint32_t(4)); }); });
(void)({ const Value t203895 = P14_87285; ({ const Value t203896[] = {({ const Value t203897[] = {TX(10516)}; call(G.shut_3781, undefined, t203897, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1424)})})}; invoke(t203895, NM(1800), SITE(131437), t203896, uint32_t(4)); }); });
(void)({ const Value t203898 = P14_87285; ({ const Value t203899[] = {({ const Value t203900[] = {TX(10516)}; call(G.shut_3781, undefined, t203900, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t203898, NM(1799), SITE(131438), t203899, uint32_t(4)); }); });
(void)({ const Value t203901 = P14_87285; ({ const Value t203902[] = {({ const Value t203903[] = {TX(10517)}; call(G.half2_3779, undefined, t203903, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203901, NM(236), SITE(131439), t203902, uint32_t(4)); }); });
(void)({ const Value t203904 = P14_87285; ({ const Value t203905[] = {({ const Value t203906[] = {TX(10518)}; call(G.arch2_3780, undefined, t203906, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t203904, NM(183), SITE(131440), t203905, uint32_t(4)); }); });
(void)({ const Value t203907 = P14_87285; ({ const Value t203908[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t203907, NM(570), SITE(131441), t203908, uint32_t(4)); }); });
(void)({ const Value t203909 = P14_87285; ({ const Value t203910[] = {({ const Value t203911[] = {TX(10519)}; call(G.run4_3782, undefined, t203911, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t203909, NM(1799), SITE(131442), t203910, uint32_t(4)); }); });
return undefined;
}
// function 123498
Value w14887(const Call& c) { (void)c;   const Value w_87516 = c.fn->held_()[0]; const Value p_87510 = c.fn->held_()[1];  Value j_87517 = c[0]; 
return Value((Jround((num(({ const Value t206289 = w_87516; ({ const Value t206290[] = {Value(function(w14888, "", 3, {p_87510, j_87517}, 2)), Value(0.0)}; invoke(t206289, NM(498), SITE(132236), t206290, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// rear 126915
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88425 = c[0]; 
Value D9_88426 = ({ const Value t212020[] = {G.B36_3896}; call(G.sym_3830, undefined, t212020, uint32_t(1)); });
(void)({ const Value t212021 = P14_88425; ({ const Value t212022[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t212021, NM(539), SITE(134494), t212022, uint32_t(3)); }); });
(void)({ const Value t212023[] = {P14_88425, Value(130.0), Value(14.0), Value(38.0)}; call(G.under7_3836, undefined, t212023, uint32_t(4)); });
(void)({ const Value t212024 = P14_88425; ({ const Value t212025[] = {({ const Value t212026[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3833, undefined, t212026, uint32_t(5)); }), TX(2524)}; invoke(t212024, NM(96), SITE(134495), t212025, uint32_t(2)); }); });
(void)({ const Value t212027 = P14_88425; ({ const Value t212028[] = {({ const Value t212029[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3833, undefined, t212029, uint32_t(5)); }), TX(1424)}; invoke(t212027, NM(96), SITE(134496), t212028, uint32_t(2)); }); });
(void)({ const Value t212030 = P14_88425; ({ const Value t212031[] = {({ const Value t212032[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3833, undefined, t212032, uint32_t(5)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t212030, NM(1799), SITE(134497), t212031, uint32_t(4)); }); });
(void)({ const Value t212033 = P14_88425; ({ const Value t212034[] = {D9_88426}; invoke(t212033, NM(181), SITE(134498), t212034, uint32_t(1)); }); });
(void)({ const Value t212035[] = {P14_88425, D9_88426, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3834, undefined, t212035, uint32_t(5)); });
Value W8_88427 = TX(12101);
(void)({ const Value t212036 = P14_88425; ({ const Value t212037[] = {TX(12102), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t212036, NM(1800), SITE(134499), t212037, uint32_t(4)); }); });
(void)({ const Value t212038 = P14_88425; ({ const Value t212039[] = {TX(12103), Value(0.6), TX(1416), Value(0.55)}; invoke(t212038, NM(1799), SITE(134500), t212039, uint32_t(4)); }); });
(void)({ const Value t212040[] = {P14_88425, W8_88427, TX(12104), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3837, undefined, t212040, uint32_t(6)); });
(void)({ const Value t212041 = P14_88425; ({ const Value t212042[] = {W8_88427, Value(1.0), TX(1423), Value(0.95)}; invoke(t212041, NM(183), SITE(134501), t212042, uint32_t(4)); }); });
(void)({ const Value t212043 = P14_88425; ({ const Value t212044[] = {W8_88427, Value(0.3), TX(2498), Value(0.45)}; invoke(t212043, NM(183), SITE(134502), t212044, uint32_t(4)); }); });
Value L3_88428 = TX(12105);
(void)({ const Value t212045 = P14_88425; ({ const Value t212046[] = {L3_88428, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t212045, NM(236), SITE(134503), t212046, uint32_t(4)); }); });
(void)({ const Value t212047 = P14_88425; ({ const Value t212048[] = {TX(12106), Value(0.5), TX(2498), Value(0.85)}; invoke(t212047, NM(1799), SITE(134504), t212048, uint32_t(4)); }); });
(void)({ const Value t212049 = P14_88425; ({ const Value t212050[] = {TX(12107), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212049, NM(236), SITE(134505), t212050, uint32_t(4)); }); });
Value cap4_88429 = TX(12108);
(void)({ const Value t212051 = P14_88425; ({ const Value t212052[] = {cap4_88429, TX(1423)}; invoke(t212051, NM(181), SITE(134506), t212052, uint32_t(2)); }); });
(void)({ const Value t212053 = P14_88425; ({ const Value t212054[] = {cap4_88429, Value(0.4), TX(2498), Value(0.7)}; invoke(t212053, NM(183), SITE(134507), t212054, uint32_t(4)); }); });
(void)({ const Value t212055 = P14_88425; ({ const Value t212056[] = {TX(12109), Value(0.5), TX(2525), Value(0.8)}; invoke(t212055, NM(183), SITE(134508), t212056, uint32_t(4)); }); });

(void)({ const Value t212057 = P14_88425; ({ const Value t212058[] = {f15048(1.0), TX(1423)}; invoke(t212057, NM(181), SITE(134509), t212058, uint32_t(2)); }); });
(void)({ const Value t212059 = P14_88425; ({ const Value t212060[] = {f15048(1.1), Value(0.35), TX(2498), Value(0.7)}; invoke(t212059, NM(183), SITE(134510), t212060, uint32_t(4)); }); });
(void)({ const Value t212061 = P14_88425; ({ const Value t212062[] = {f15048(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t212061, NM(181), SITE(134511), t212062, uint32_t(2)); }); });
(void)({ const Value t212063 = P14_88425; ({ const Value t212064[] = {f15048(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212063, NM(236), SITE(134512), t212064, uint32_t(4)); }); });

(void)({ const Value t212065 = P14_88425; ({ const Value t212066[] = {f15049(0.9), TX(1423)}; invoke(t212065, NM(96), SITE(134513), t212066, uint32_t(2)); }); });
(void)({ const Value t212067 = P14_88425; ({ const Value t212068[] = {f15049(1.0), Value(0.3), TX(2498), Value(0.8)}; invoke(t212067, NM(1799), SITE(134514), t212068, uint32_t(4)); }); });
(void)({ const Value t212069 = P14_88425; ({ const Value t212070[] = {f15049(0.1), TX(1424)}; invoke(t212069, NM(96), SITE(134515), t212070, uint32_t(2)); }); });
(void)({ const Value t212071 = P14_88425; ({ const Value t212072[] = {TX(46), f15049((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t212071, NM(257), SITE(134516), t212072, uint32_t(3)); }); });
(void)({ const Value t212073 = P14_88425; ({ const Value t212074[] = {TX(12110), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t212073, NM(1799), SITE(134517), t212074, uint32_t(4)); }); });
{ double x_88436 = 18.0;
for (; (x_88436 < 80.0); (void)(x_88436 = (x_88436 + 2.4))) {
(void)({ const Value t212076 = P14_88425; ({ const Value t212077[] = {glue({TX(1643), Value(x_88436), TX(11334), Value(x_88436), TX(12111)}), Value(0.2), TX(8806), Value(0.5)}; invoke(t212076, NM(1799), SITE(134518), t212077, uint32_t(4)); }); });
} }
(void)({ const Value t212078 = P14_88425; ({ const Value t212079[] = {({ const Value t212080[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3832, undefined, t212080, uint32_t(3)); }), TX(2542)}; invoke(t212078, NM(181), SITE(134519), t212079, uint32_t(2)); }); });
(void)({ const Value t212081 = P14_88425; ({ const Value t212082[] = {({ const Value t212083[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3832, undefined, t212083, uint32_t(3)); }), TX(1424)}; invoke(t212081, NM(181), SITE(134520), t212082, uint32_t(2)); }); });
Value V3_88432 = ({ const Value t212084[] = {TX(12112)}; call(G.sym_3830, undefined, t212084, uint32_t(1)); });
(void)({ const Value t212085 = P14_88425; ({ const Value t212086[] = {V3_88432, TX(1446)}; invoke(t212085, NM(181), SITE(134521), t212086, uint32_t(2)); }); });
(void)({ const Value t212087 = P14_88425; ({ const Value t212088[] = {V3_88432, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212087, NM(236), SITE(134522), t212088, uint32_t(4)); }); });
(void)({ const Value t212089 = P14_88425; ({ const Value t212090[] = {({ const Value t212091[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3832, undefined, t212091, uint32_t(4)); }), TX(1423)}; invoke(t212089, NM(96), SITE(134523), t212090, uint32_t(2)); }); });
(void)({ const Value t212092 = P14_88425; ({ const Value t212093[] = {({ const Value t212094[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3832, undefined, t212094, uint32_t(4)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t212092, NM(1799), SITE(134524), t212093, uint32_t(4)); }); });
(void)({ const Value t212095 = P14_88425; ({ const Value t212096[] = {({ const Value t212097[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3832, undefined, t212097, uint32_t(4)); }), TX(2525)}; invoke(t212095, NM(96), SITE(134525), t212096, uint32_t(2)); }); });
(void)({ const Value t212098 = P14_88425; ({ const Value t212099[] = {TX(2517), ({ const Value t212100[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3832, undefined, t212100, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t212098, NM(257), SITE(134526), t212099, uint32_t(3)); }); });
Value M7_88433 = ({ const Value t212101[] = {TX(12113)}; call(G.sym_3830, undefined, t212101, uint32_t(1)); });
(void)({ const Value t212102 = P14_88425; ({ const Value t212103[] = {M7_88433, TX(1423)}; invoke(t212102, NM(181), SITE(134527), t212103, uint32_t(2)); }); });
(void)({ const Value t212104 = P14_88425; ({ const Value t212105[] = {M7_88433, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2498), Value(0.8)}), listed({Value(0.2), TX(2525), Value(0.7)}), listed({Value(0.42), TX(2498), Value(0.4)}), listed({Value(0.56), TX(2525), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212104, NM(236), SITE(134528), t212105, uint32_t(4)); }); });
(void)({ const Value t212106 = P14_88425; ({ const Value t212107[] = {M7_88433, Value(0.4), TX(2498), Value(0.8)}; invoke(t212106, NM(183), SITE(134529), t212107, uint32_t(4)); }); });
(void)({ const Value t212108 = P14_88425; ({ const Value t212109[] = {TX(12114), Value(0.4), TX(2498), Value(0.45)}; invoke(t212108, NM(1799), SITE(134530), t212109, uint32_t(4)); }); });
(void)({ const Value t212110 = P14_88425; ({ const Value t212111[] = {({ const Value t212112[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3833, undefined, t212112, uint32_t(5)); }), TX(1424)}; invoke(t212110, NM(181), SITE(134531), t212111, uint32_t(2)); }); });
(void)({ const Value t212113 = P14_88425; ({ const Value t212114[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t212113, NM(570), SITE(134532), t212114, uint32_t(4)); }); });
(void)({ const Value t212115 = P14_88425; ({ const Value t212116[] = {TX(12115), TX(1423)}; invoke(t212115, NM(96), SITE(134533), t212116, uint32_t(2)); }); });
(void)({ const Value t212117 = P14_88425; ({ const Value t212118[] = {TX(12116), Value(0.4), TX(2498), Value(0.7)}; invoke(t212117, NM(1799), SITE(134534), t212118, uint32_t(4)); }); });
(void)({ const Value t212119 = P14_88425; ({ const Value t212120[] = {TX(12117), Value(0.5), TX(2525), Value(0.7)}; invoke(t212119, NM(1799), SITE(134535), t212120, uint32_t(4)); }); });
return undefined;
}
// T44 129776
Value w15146(const Call& c) { (void)c;     Value P14_89123 = c[0]; 
return ({ const Value t217391 = get(get(P14_89123, NM(112), SITE(136456)), NM(565), SITE(136457)); truthy(t217391) ? t217391 : (truthy(get(get(P14_89123, NM(112), SITE(136458)), NM(1054), SITE(136459))) ? TX(2555) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// rear 129999
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89178 = c[0]; 
(void)({ const Value t217788 = P14_89178; ({ const Value t217789[] = {({ const Value t217790[] = {TX(13229)}; call(G.half2_3779, undefined, t217790, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217788, NM(181), SITE(136611), t217789, uint32_t(2)); }); });
(void)({ const Value t217791 = P14_89178; ({ const Value t217792[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t217791, NM(539), SITE(136612), t217792, uint32_t(3)); }); });
for (Walk t217793(listed({Value(1.0), Value((-1.0))})); t217793.next();) { Value s2_89183 = t217793.now();
{
Value d_89184 = ({ const Value t217794[] = {glue({Value((num(s2_89183) * 17.0)), TX(13230), Value((num(s2_89183) * 21.0)), TX(13231), Value((num(s2_89183) * 57.0)), TX(13232), Value((num(s2_89183) * 59.0)), TX(13233)})}; call(G.shut_3781, undefined, t217794, uint32_t(1)); });
(void)({ const Value t217795 = P14_89178; ({ const Value t217796[] = {d_89184, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217795, NM(236), SITE(136613), t217796, uint32_t(4)); }); });
}
}
(void)({ const Value t217797 = P14_89178; ({ const Value t217798[] = {TX(13234), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t217797, NM(1799), SITE(136614), t217798, uint32_t(4)); }); });
Value G16_89179 = ({ const Value t217799[] = {TX(13235)}; call(G.half2_3779, undefined, t217799, uint32_t(1)); });
(void)({ const Value t217800 = P14_89178; ({ const Value t217801[] = {G16_89179, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t217800, NM(181), SITE(136615), t217801, uint32_t(2)); }); });
(void)({ const Value t217802 = P14_89178; ({ const Value t217803[] = {G16_89179, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217802, NM(236), SITE(136616), t217803, uint32_t(4)); }); });
(void)({ const Value t217804 = P14_89178; ({ const Value t217805[] = {G16_89179, Value(0.5), TX(1424), Value(0.8)}; invoke(t217804, NM(183), SITE(136617), t217805, uint32_t(4)); }); });
(void)({ const Value t217806 = P14_89178; ({ const Value t217807[] = {({ const Value t217808[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3784, undefined, t217808, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217806, NM(181), SITE(136618), t217807, uint32_t(2)); }); });
(void)({ const Value t217809 = P14_89178; ({ const Value t217810[] = {({ const Value t217811[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3784, undefined, t217811, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217809, NM(183), SITE(136619), t217810, uint32_t(4)); }); });
for (Walk t217812(listed({Value((-6.8)), Value(6.8)})); t217812.next();) { Value x_89185 = t217812.now();
for (Walk t217813(listed({Value(26.4), Value(34.6)})); t217813.next();) { Value y_89186 = t217813.now();
(void)({ const Value t217814 = P14_89178; ({ const Value t217815[] = {({ const Value t217816[] = {x_89185, y_89186, Value(0.8)}; call(G.ov2_3783, undefined, t217816, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t217814, NM(181), SITE(136620), t217815, uint32_t(2)); }); });
}
}
(void)({ const Value t217817 = P14_89178; ({ const Value t217818[] = {TX(13236), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217817, NM(1799), SITE(136621), t217818, uint32_t(4)); }); });
(void)({ const Value t217819 = P14_89178; ({ const Value t217820[] = {TX(13237), Value(0.5), TX(1575), Value(0.3)}; invoke(t217819, NM(1799), SITE(136622), t217820, uint32_t(4)); }); });
(void)({ const Value t217821 = P14_89178; ({ const Value t217822[] = {TX(13238), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t217821, NM(1799), SITE(136623), t217822, uint32_t(4)); }); });
Value C5_89180 = ({ const Value t217823[] = {TX(13239)}; call(G.shut_3781, undefined, t217823, uint32_t(1)); });
(void)({ const Value t217824 = P14_89178; ({ const Value t217825[] = {C5_89180, TX(1446)}; invoke(t217824, NM(96), SITE(136624), t217825, uint32_t(2)); }); });
(void)({ const Value t217826 = P14_89178; ({ const Value t217827[] = {C5_89180, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.08)})})}; invoke(t217826, NM(1800), SITE(136625), t217827, uint32_t(4)); }); });
(void)({ const Value t217828 = P14_89178; ({ const Value t217829[] = {({ const Value t217830[] = {TX(13240)}; call(G.run4_3782, undefined, t217830, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.8)}; invoke(t217828, NM(1799), SITE(136626), t217829, uint32_t(4)); }); });
Value D9_89181 = ({ const Value t217831[] = {TX(13241)}; call(G.half2_3779, undefined, t217831, uint32_t(1)); });
(void)({ const Value t217832 = P14_89178; ({ const Value t217833[] = {D9_89181, TX(1446)}; invoke(t217832, NM(181), SITE(136627), t217833, uint32_t(2)); }); });
(void)({ const Value t217834 = P14_89178; ({ const Value t217835[] = {D9_89181, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.12), TX(1416), Value(0.1)}), listed({Value(0.34), TX(1355), Value(0.14)}), listed({Value(0.42), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t217834, NM(236), SITE(136628), t217835, uint32_t(4)); }); });
(void)({ const Value t217836 = P14_89178; ({ const Value t217837[] = {D9_89181, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.1), TX(1575), Value(0.1)}), listed({Value(0.2), TX(1424), Value(0.12)}), listed({Value(0.3), TX(1424), Value(0.16)}), listed({Value(0.42), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.14)}), listed({Value(0.58), TX(1575), Value(0.08)}), listed({Value(0.7), TX(1424), Value(0.16)}), listed({Value(0.8), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217836, NM(1798), SITE(136629), t217837, uint32_t(4)); }); });
(void)({ const Value t217838 = P14_89178; ({ const Value t217839[] = {({ const Value t217840[] = {TX(13242)}; call(G.run4_3782, undefined, t217840, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217838, NM(183), SITE(136630), t217839, uint32_t(4)); }); });
(void)({ const Value t217841 = P14_89178; ({ const Value t217842[] = {({ const Value t217843[] = {TX(13243)}; call(G.run4_3782, undefined, t217843, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217841, NM(183), SITE(136631), t217842, uint32_t(4)); }); });
Value L3_89182 = ({ const Value t217844[] = {TX(13244)}; call(G.half2_3779, undefined, t217844, uint32_t(1)); });
(void)({ const Value t217845 = P14_89178; ({ const Value t217846[] = {L3_89182, TX(1446)}; invoke(t217845, NM(181), SITE(136632), t217846, uint32_t(2)); }); });
(void)({ const Value t217847 = P14_89178; ({ const Value t217848[] = {L3_89182, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217847, NM(236), SITE(136633), t217848, uint32_t(4)); }); });
(void)({ const Value t217849 = P14_89178; ({ const Value t217850[] = {({ const Value t217851[] = {TX(13245)}; call(G.run4_3782, undefined, t217851, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217849, NM(183), SITE(136634), t217850, uint32_t(4)); }); });
(void)({ const Value t217852 = P14_89178; ({ const Value t217853[] = {({ const Value t217854[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov2_3783, undefined, t217854, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t217852, NM(96), SITE(136635), t217853, uint32_t(2)); }); });
(void)({ const Value t217855 = P14_89178; ({ const Value t217856[] = {TX(46), ({ const Value t217857[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3783, undefined, t217857, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t217855, NM(257), SITE(136636), t217856, uint32_t(3)); }); });
(void)({ const Value t217858 = P14_89178; ({ const Value t217859[] = {TX(1857), ({ const Value t217860[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov2_3783, undefined, t217860, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t217858, NM(257), SITE(136637), t217859, uint32_t(3)); }); });
(void)({ const Value t217861 = P14_89178; ({ const Value t217862[] = {({ const Value t217863[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov2_3783, undefined, t217863, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t217861, NM(1799), SITE(136638), t217862, uint32_t(4)); }); });
(void)({ const Value t217864 = P14_89178; ({ const Value t217865[] = {({ const Value t217866[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3783, undefined, t217866, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t217864, NM(1800), SITE(136639), t217865, uint32_t(4)); }); });
(void)({ const Value t217867 = P14_89178; ({ const Value t217868[] = {({ const Value t217869[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t217869, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217867, NM(181), SITE(136640), t217868, uint32_t(2)); }); });
(void)({ const Value t217870 = P14_89178; ({ const Value t217871[] = {TX(1593), ({ const Value t217872[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3784, undefined, t217872, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t217870, NM(257), SITE(136641), t217871, uint32_t(3)); }); });
if (!truthy(get(get(P14_89178, NM(112), SITE(136642)), NM(976), SITE(136643)))) {
{
(void)({ const Value t217873 = P14_89178; ({ const Value t217874[] = {TX(13246), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t217873, NM(181), SITE(136644), t217874, uint32_t(2)); }); });
Value W8_89187 = TX(13247);
(void)({ const Value t217875 = P14_89178; ({ const Value t217876[] = {W8_89187, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217875, NM(181), SITE(136645), t217876, uint32_t(2)); }); });
(void)({ const Value t217877 = P14_89178; ({ const Value t217878[] = {W8_89187, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(0.9), TX(1575), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217877, NM(236), SITE(136646), t217878, uint32_t(4)); }); });
(void)({ const Value t217879 = P14_89178; ({ const Value t217880[] = {TX(13248), Value(0.5), TX(1424), Value(0.8)}; invoke(t217879, NM(183), SITE(136647), t217880, uint32_t(4)); }); });
(void)({ const Value t217881 = P14_89178; ({ const Value t217882[] = {TX(13249), TX(1446)}; invoke(t217881, NM(96), SITE(136648), t217882, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 130103
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89207 = c[0]; 
Value N8_89208 = ({ const Value t217987[] = {TX(13273)}; call(G.shut_3781, undefined, t217987, uint32_t(1)); });
(void)({ const Value t217988 = P14_89207; ({ const Value t217989[] = {N8_89208, TX(1446)}; invoke(t217988, NM(181), SITE(136688), t217989, uint32_t(2)); }); });
(void)({ const Value t217990 = P14_89207; ({ const Value t217991[] = {N8_89208, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217990, NM(236), SITE(136689), t217991, uint32_t(4)); }); });
(void)({ const Value t217992 = P14_89207; ({ const Value t217993[] = {({ const Value t217994[] = {TX(13274)}; call(G.run4_3782, undefined, t217994, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t217992, NM(183), SITE(136690), t217993, uint32_t(4)); }); });
for (Walk t217995(listed({Value((-92.0)), Value(32.0)})); t217995.next();) { Value x_89209 = t217995.now();
{
(void)({ const Value t217996 = P14_89207; ({ const Value t217997[] = {({ const Value t217998[] = {glue({Value((num(x_89209) - 14.0)), TX(9591), Value((num(x_89209) - 8.0)), TX(13275), x_89209, TX(13276), add(x_89209, Value(8.0)), TX(13277), add(x_89209, Value(12.0)), TX(13278)})}; call(G.shut_3781, undefined, t217998, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217996, NM(236), SITE(136691), t217997, uint32_t(4)); }); });
{ double i_89210 = 0.0;
for (; (i_89210 < 4.0); (i_89210 = (i_89210 + 1.0))) {
(void)({ const Value t218000 = P14_89207; ({ const Value t218001[] = {glue({TX(1643), Value((num(x_89209) - 7.0)), TX(1), Value(((-15.2) - (i_89210 * 1.1))), TX(2495), add(x_89209, Value(7.0)), TX(1), Value(((-15.4) - (i_89210 * 1.1)))}), Value(0.4), TX(1424), Value(0.55)}; invoke(t218000, NM(183), SITE(136692), t218001, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t218002 = P14_89207; ({ const Value t218003[] = {TX(13279), Value(1.1), TX(1424), Value(1.0)}; invoke(t218002, NM(183), SITE(136693), t218003, uint32_t(4)); }); });
(void)({ const Value t218004 = P14_89207; ({ const Value t218005[] = {TX(13280), Value(0.3), TX(2525), Value(0.5)}; invoke(t218004, NM(183), SITE(136694), t218005, uint32_t(4)); }); });
return undefined;
}
// plain9 130479
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89403 = c[0]; Value L3_89404 = c[1]; Value X_89405 = c[2]; Value t218703 = c[3]; if (t218703.undef()) t218703 = Value(object()); Value o_89406 = t218703; 
const Value t218705 = listOf(({ const Value t218704[] = {P14_89403, L3_89404, X_89405, o_89406}; call(G.gap2_3953, undefined, t218704, uint32_t(4)); })); Value x_89407 = element(t218705, 0.0); Value y_89408 = element(t218705, 1.0); double a2_89409 = (num(x_89407) * num(({ const Value t218706 = get(o_89406, NM(2500), SITE(136939)); !t218706.none() ? t218706 : Value(0.66); }))); double b_89410 = (num(x_89407) * num(({ const Value t218707 = get(o_89406, NM(1713), SITE(136940)); !t218707.none() ? t218707 : Value(0.46); }))); Value q2_89411 = ({ const Value t218708 = get(o_89406, NM(224), SITE(136941)); !t218708.none() ? t218708 : Value(0.0); });
if (truthy(({ const Value t218709 = get(o_89406, NM(13), SITE(136942)); truthy(t218709) ? t218709 : get(get(P14_89403, NM(112), SITE(136943)), NM(381), SITE(136944)); }))) {
(void)({ const Value t218710[] = {P14_89403, ({ const Value t218711[] = {Value(a2_89409), q2_89411, Value(b_89410), Value((num(y_89408) - 2.0)), ({ const Value t218712 = get(o_89406, NM(3240), SITE(136945)); truthy(t218712) ? t218712 : Value(0.0); })}; call(G.between4_3964, undefined, t218711, uint32_t(5)); }), q2_89411, y_89408, ({ const Value t218713 = get(o_89406, NM(13), SITE(136946)); truthy(t218713) ? t218713 : Value(0.05); })}; call(G.raise_3956, undefined, t218710, uint32_t(5)); });
}
(void)({ const Value t218714[] = {P14_89403, ({ const Value t218715[] = {Value(a2_89409), q2_89411, Value(b_89410), Value((num(y_89408) - 2.0)), ({ const Value t218716 = get(o_89406, NM(3240), SITE(136947)); truthy(t218716) ? t218716 : Value(0.0); })}; call(G.two5_3962, undefined, t218715, uint32_t(5)); }), ({ const Value t218717 = get(o_89406, NM(181), SITE(136948)); !t218717.none() ? t218717 : Value(0.3); })}; call(G.fold_3955, undefined, t218714, uint32_t(3)); });
if (truthy(get(o_89406, NM(3241), SITE(136949)))) {
(void)({ const Value t218718[] = {P14_89403, Value((num(x_89407) * 0.42)), get(o_89406, NM(3241), SITE(136950))}; call(G.jets_3961, undefined, t218718, uint32_t(3)); });
}
return listed({x_89407, y_89408});
}
// function 131077
Value w15278(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89816 = c.fn->held_()[0]; Box* u_89823 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_89817 = c.fn->held_()[2]; const Value n3_89819 = c.fn->held_()[3];  Value p_89825 = c[0]; Value i_89826 = c[1]; 
Value d_89827 = ({ const Value t219623[] = {({ const Value t219624[] = {element(l_89816, ({ double t219625 = (num(lengthOf(l_89816, SITE(137147))) - 1.0); Jmin(t219625, num(add(i_89826, Value(1.0)))); })), element(l_89816, Jmax(0.0, (num(i_89826) - 1.0)))}; call(G.sub_3973, undefined, t219624, uint32_t(2)); })}; call(G.unit_3976, undefined, t219623, uint32_t(1)); });
(void)(u_89823->v = ({ const Value t219626[] = {(truthy(u_89823->v) ? ({ const Value t219627[] = {u_89823->v, ({ const Value t219628 = d_89827; ({ const Value t219629[] = {Value(function(w15279, "", 1, {Value(reinterpret_cast<uint64_t>(u_89823), 0), d_89827}, 2))}; invoke(t219628, NM(16), SITE(137148), t219629, uint32_t(1)); }); })}; call(G.sub_3973, undefined, t219627, uint32_t(2)); }) : ((std::fabs(num(element(d_89827, 1.0))) < 0.8) ? ({ const Value t219630[] = {d_89827, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3975, undefined, t219630, uint32_t(2)); }) : ({ const Value t219631[] = {d_89827, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3975, undefined, t219631, uint32_t(2)); })))}; call(G.unit_3976, undefined, t219626, uint32_t(1)); }));
Value w_89828 = ({ const Value t219632[] = {d_89827, u_89823->v}; call(G.cross4_3975, undefined, t219632, uint32_t(2)); }); Value q2_89829 = (truthy(({ const Value t219633 = global(NM(154), SITE(137149)); ({ const Value t219634[] = {r_89817}; invoke(t219633, NM(1464), SITE(137150), t219634, uint32_t(1)); }); })) ? element(r_89817, i_89826) : r_89817);
return made(SHAPE(2106), {p_89825, d_89827, q2_89829, ({ const Value t219635 = global(NM(154), SITE(137151)); ({ const Value t219636[] = {made(SHAPE(11), {n3_89819}), Value(function(w15280, "", 2, {n3_89819, Value(reinterpret_cast<uint64_t>(u_89823), 0), w_89828}, 2))}; invoke(t219635, NM(100), SITE(137152), t219636, uint32_t(2)); }); })});
}
// function 131640
Value w15356(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220195; t220195 = ({ const Value t220196 = G.spare2_3990; if (t220196.none()) goto L220194; invoke(t220196, NM(3256), SITE(137710), nullptr, uint32_t(0)); }); L220194: t220195; });
(void)({ Value t220198; t220198 = ({ const Value t220199 = G.spare22_3991; if (t220199.none()) goto L220197; invoke(t220199, NM(3256), SITE(137711), nullptr, uint32_t(0)); }); L220197: t220198; });
(void)(G.spare2_3990 = (G.spare22_3991 = null));
return undefined;
}
// constructor 132043
Value w15400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220719 = ({ const Value t220718[] = {Value(6000.0)}; construct(G.Heap_3585, t220718, uint32_t(1)); }); set(self, NM(171), t220719, SITE(138179)); t220719; });
(void)({ const Value t220720 = Value(array()); set(self, NM(258), t220720, SITE(138180)); t220720; });
return self;
}
// draw 132557
Value w15454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90662 = c[0]; Value K_90663 = c[1]; Value st4_90664 = c[2]; Value s2_90665 = c[3]; 
(void)({ const double t221525 = 0.0; set(self, NM(3276), Value(t221525), SITE(138740)); t221525; });
(void)({ const Value t221526 = self; ({ const Value t221527[] = {A3_90662, K_90663, s2_90665}; invoke(t221526, NM(2646), SITE(138741), t221527, uint32_t(3)); }); });
const Value t221529 = ({ const Value t221528 = get(self, NM(312), SITE(138742)); !truthy(t221528) ? t221528 : made(SHAPE(2131), {get(self, NM(312), SITE(138743)), get(A3_90662, NM(4), SITE(138744))}); }); needObject(t221529); Value gl_90666 = get(t221529, NM(312), SITE(138745)); Value w_90667 = get(t221529, NM(4), SITE(138746)); Value here3_90668 = get(K_90663, NM(120), SITE(138747)); Value q2_90669 = made(SHAPE(2132), {get(st4_90664, NM(122), SITE(138748)), ({ const Value t221530 = get(here3_90668, NM(103), SITE(138749)); truthy(t221530) ? t221530 : Value(0.0); }), get(here3_90668, NM(104), SITE(138750)), Value(1.0)}); Value l_90670 = (truthy(get(A3_90662, NM(325), SITE(138754))) ? ({ Value t221531 = add(s2_90665, Value(1.0)); Value t221532 = add(s2_90665, Value(G.FAR11_4032)); Value t221533 = get(st4_90664, NM(123), SITE(138751)); f4646(w_90667, t221531, t221532, t221533, get(st4_90664, NM(122), SITE(138752))); }) : ({ Value t221534 = add(s2_90665, Value(1.0)); Value t221535 = add(s2_90665, Value(G.FAR11_4032)); f31(w_90667, t221534, t221535, get(st4_90664, NM(123), SITE(138753)), q2_90669); }));
if (!truthy(lengthOf(l_90670, SITE(138755)))) {
{
if (truthy(({ const Value t221540 = get(self, NM(122), SITE(138756)); !truthy(t221540) ? t221540 : Value((({ const Value t221536 = self; const Value t221538 = get(t221536, NM(1858), SITE(138757)); const double t221539 = (num(t221538) + 1.0); set(t221536, NM(1858), Value(t221539), SITE(138758)); t221539; }) > 1200.0)); }))) {
(void)({ const Value t221541 = self; invoke(t221541, NM(911), SITE(138759), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t221542 = 0.0; set(self, NM(1858), Value(t221542), SITE(138760)); t221542; });
Value key7_90671 = ({ Value t221544 = ({ Value t221543 = get(get(w_90667, NM(78), SITE(138761)), NM(49), SITE(138762)); add(t221543, (less(get(q2_90669, NM(104), SITE(138764)), Value(21.0), 1) ? TX(522) : (less(get(q2_90669, NM(104), SITE(138763)), Value(8.0), 0) ? TX(1597) : TX(2)))); }); add(t221544, (less(get(q2_90669, NM(103), SITE(138765)), Value(0.25), 1) ? TX(1390) : TX(2))); });
if (!truthy(get(self, NM(122), SITE(138766)))) {
{
(void)({ const Value t221549 = ({ const Value t221545 = gl_90666; ({ const Value t221546[] = {Value(({ double t221547 = G.W6_4026; (t221547 * G.COLS4_4030); })), Value(({ double t221548 = G.H5_4027; (t221548 * G.KINDS_312); }))}; invoke(t221545, NM(1319), SITE(138767), t221546, uint32_t(2)); }); }); set(self, NM(122), t221549, SITE(138768)); t221549; });
(void)({ const double t221550 = 0.0; set(self, NM(115), Value(t221550), SITE(138769)); t221550; });
(void)({ const Value t221551 = key7_90671; set(self, NM(193), t221551, SITE(138770)); t221551; });
}
}
if ((!equal(key7_90671, get(self, NM(193), SITE(138771))) && ({ Value t221552 = get(self, NM(115), SITE(138772)); less(t221552, Value((G.KINDS_312 * 2.0)), 3); }))) {
{
(void)({ const Value t221553 = key7_90671; set(self, NM(193), t221553, SITE(138773)); t221553; });
(void)({ const double t221554 = 0.0; set(self, NM(115), Value(t221554), SITE(138774)); t221554; });
(void)({ const double t221555 = 1.0; set(self, NM(1634), Value(t221555), SITE(138775)); t221555; });
}
}
if (({ Value t221556 = get(self, NM(115), SITE(138776)); less(t221556, Value(G.KINDS_312), 0); })) {
{
(void)({ const Value t221557 = self; ({ const Value t221558[] = {get(w_90667, NM(78), SITE(138777)), Value(({ const Value t221559 = self; const double t221561 = num(get(t221559, NM(115), SITE(138778))); const double t221562 = (t221561 + 1.0); set(t221559, NM(115), Value(t221562), SITE(138779)); t221561; })), q2_90669}; invoke(t221557, NM(1378), SITE(138780), t221558, uint32_t(3)); }); });
if (({ Value t221563 = get(self, NM(115), SITE(138781)); equal(t221563, Value(G.KINDS_312)); })) {
{
(void)({ const double t221564 = (G.KINDS_312 * 2.0); set(self, NM(115), Value(t221564), SITE(138782)); t221564; });
(void)({ const double t221565 = 0.0; set(self, NM(1634), Value(t221565), SITE(138783)); t221565; });
}
}
}
}
if ((({ Value t221566 = get(self, NM(115), SITE(138784)); less(t221566, Value(G.KINDS_312), 0); }) && !truthy(get(self, NM(1634), SITE(138785))))) {
return Value(0.0);
}
const Value t221567 = A3_90662; needObject(t221567); Value T4_90672 = get(t221567, NM(1430), SITE(138786)); Value eye4_90673 = get(t221567, NM(802), SITE(138787)); Value d_90674 = get(self, NM(217), SITE(138788));
for (Walk t221568(l_90670); t221568.next();) { Value p_90678 = t221568.now();
{
Value e_90679 = ({ const Value t221569 = T4_90672; ({ const Value t221570[] = {get(p_90678, NM(83), SITE(138789)), Value(object())}; invoke(t221569, NM(53), SITE(138790), t221570, uint32_t(2)); }); });
(void)({ const double t221574 = ({ Value t221573 = ({ Value t221572 = get(e_90679, NM(7), SITE(138791)); add(t221572, Value(({ double t221571 = std::cos(num(get(e_90679, NM(95), SITE(138792)))); (t221571 * num(get(p_90678, NM(112), SITE(138793)))); }))); }); (num(t221573) - num(element(eye4_90673, 0.0))); }); set(p_90678, NM(7), Value(t221574), SITE(138794)); t221574; });
(void)({ const double t221578 = ({ Value t221577 = ({ const Value t221575 = w_90667; ({ const Value t221576[] = {get(p_90678, NM(83), SITE(138795))}; invoke(t221575, NM(40), SITE(138796), t221576, uint32_t(1)); }); }); (num(t221577) - num(element(eye4_90673, 1.0))); }); set(p_90678, NM(8), Value(t221578), SITE(138797)); t221578; });
(void)({ const double t221582 = ({ Value t221581 = ({ Value t221580 = get(e_90679, NM(108), SITE(138798)); add(t221580, Value(({ double t221579 = std::sin(num(get(e_90679, NM(95), SITE(138799)))); (t221579 * num(get(p_90678, NM(112), SITE(138800)))); }))); }); (num(t221581) - num(element(eye4_90673, 2.0))); }); set(p_90678, NM(4), Value(t221582), SITE(138801)); t221582; });
(void)({ const double t221584 = ({ Value t221583 = get(p_90678, NM(7), SITE(138802)); Jhypot(num(t221583), num(get(p_90678, NM(4), SITE(138803)))); }); set(p_90678, NM(337), Value(t221584), SITE(138804)); t221584; });
(void)({ const double t221586 = ({ double t221585 = std::sin(num(get(e_90679, NM(95), SITE(138805)))); (t221585 * num(get(p_90678, NM(114), SITE(138806)))); }); set(p_90678, NM(963), Value(t221586), SITE(138807)); t221586; });
(void)({ const double t221588 = ({ double t221587 = (-std::cos(num(get(e_90679, NM(95), SITE(138808))))); (t221587 * num(get(p_90678, NM(114), SITE(138809)))); }); set(p_90678, NM(3278), Value(t221588), SITE(138810)); t221588; });
}
}
(void)({ const Value t221589 = l_90670; ({ const Value t221590[] = {Value(function(w15455, "", 2, {}, 2))}; invoke(t221589, NM(67), SITE(138811), t221590, uint32_t(1)); }); });
double j_90675 = 0.0;
if (({ Value t221591 = lengthOf(l_90670, SITE(138812)); less(t221591, Value(G.MOST13_4031), 1); })) {
(void)({ const Value t221592 = l_90670; ({ const Value t221593[] = {Value(0.0), Value(({ Value t221594 = lengthOf(l_90670, SITE(138813)); (num(t221594) - G.MOST13_4031); }))}; invoke(t221592, NM(318), SITE(138814), t221593, uint32_t(2)); }); });
}
for (Walk t221595(l_90670); t221595.next();) { Value p_90682 = t221595.now();
{
if ((({ Value t221596 = get(p_90682, NM(337), SITE(138815)); less(t221596, Value(G.FAR11_4032), 1); }) || less(get(p_90682, NM(337), SITE(138816)), Value(1.4), 0))) {
continue;
}
Value a2_90683 = ({ const Value t221597 = get(p_90682, NM(337), SITE(138817)); truthy(t221597) ? t221597 : Value(1.0); }); double ex_90684 = ((-num(get(p_90682, NM(7), SITE(138818)))) / num(a2_90683)); double ez_90685 = ((-num(get(p_90682, NM(4), SITE(138819)))) / num(a2_90683)); double to_90686 = ({ double t221598 = (num(get(p_90682, NM(963), SITE(138820))) * ex_90684); (t221598 + (num(get(p_90682, NM(3278), SITE(138821))) * ez_90685)); }); double step4_90687 = (({ Value t221600 = get(p_90682, NM(111), SITE(138823)); equal(t221600, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t221599 = get(p_90682, NM(111), SITE(138822)); (num(t221599) / G.TAU59_4033); }), 1.0) + 1.0), 1.0)); double cx_90688 = (-ez_90685); double cz_90689 = ex_90684;
Value f3_90690 = undefined; double flip4_90691 = 1.0;
if (({ Value t221601 = get(p_90682, NM(111), SITE(138824)); equal(t221601, ({ 0.0; undefined; })); })) {
{
(void)(f3_90690 = Value(20.0));
(void)(flip4_90691 = ((({ double t221602 = (num(get(p_90682, NM(963), SITE(138825))) * cx_90688); (t221602 + (num(get(p_90682, NM(3278), SITE(138826))) * cz_90689)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_90686) > 0.8) && !equal(get(p_90682, NM(113), SITE(138827)), TX(58)))) {
(void)(f3_90690 = Value(21.0));
}
}
} else {
if ((to_90686 > 0.74)) {
(void)(f3_90690 = Value(std::floor((step4_90687 * 6.0))));
} else {
if ((to_90686 < (-0.74))) {
(void)(f3_90690 = Value((6.0 + std::floor((step4_90687 * 6.0)))));
} else {
{
(void)(f3_90690 = Value((12.0 + std::floor((step4_90687 * 8.0)))));
(void)(flip4_90691 = ((({ double t221603 = (num(get(p_90682, NM(963), SITE(138828))) * cx_90688); (t221603 + (num(get(p_90682, NM(3278), SITE(138829))) * cz_90689)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t221604 = f3_90690; set(p_90682, NM(181), t221604, SITE(138830)); t221604; });
(void)({ const double t221605 = flip4_90691; set(p_90682, NM(983), Value(t221605), SITE(138831)); t221605; });
double u0_90692 = ({ Value t221606 = add(f3_90690, Value(0.02)); (num(t221606) / G.COLS4_4030); }); double u1_90693 = ({ Value t221607 = add(f3_90690, Value(0.98)); (num(t221607) / G.COLS4_4030); }); double v0_90694 = ({ Value t221608 = get(p_90682, NM(115), SITE(138832)); (num(t221608) / G.KINDS_312); }); double v1_90695 = ({ Value t221609 = add(get(p_90682, NM(115), SITE(138833)), Value(1.0)); (num(t221609) / G.KINDS_312); }); double x02_90696 = ((-G.WIDE12_4029) / 2.0); double x12_90697 = (G.WIDE12_4029 / 2.0); double y02_90698 = ({ double t221610 = ((-5.0) / G.H5_4027); (t221610 * G.HIGH2_4028); }); double y12_90699 = ({ double t221612 = G.HIGH2_4028; (t221612 - ({ double t221611 = (5.0 / G.H5_4027); (t221611 * G.HIGH2_4028); })); });
for (Walk t221613(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221613.next();) { const Value t221614 = listOf(t221613.now()); Value u_90700 = element(t221614, 0.0); Value v_90701 = element(t221614, 1.0);
{
double X_90702 = (truthy(u_90700) ? x12_90697 : x02_90696);
(void)({ double t221617 = ({ const double t221615 = j_90675; j_90675 = (t221615 + 1.0); t221615; }); ({ const Value t221616 = add(get(p_90682, NM(7), SITE(138834)), Value((cx_90688 * X_90702))); put(d_90674, Value(t221617), t221616); t221616; }); });
(void)({ double t221621 = ({ const double t221619 = j_90675; j_90675 = (t221619 + 1.0); t221619; }); ({ const Value t221620 = ({ Value t221618 = get(p_90682, NM(8), SITE(138835)); add(t221618, Value((truthy(v_90701) ? y02_90698 : y12_90699))); }); put(d_90674, Value(t221621), t221620); t221620; }); });
(void)({ double t221624 = ({ const double t221622 = j_90675; j_90675 = (t221622 + 1.0); t221622; }); ({ const Value t221623 = add(get(p_90682, NM(4), SITE(138836)), Value((cz_90689 * X_90702))); put(d_90674, Value(t221624), t221623); t221623; }); });
(void)({ double t221628 = ({ const double t221626 = j_90675; j_90675 = (t221626 + 1.0); t221626; }); ({ const double t221627 = (({ double t221625 = (truthy(u_90700) ? 1.0 : 0.0); (t221625 == ((flip4_90691 > 0.0) ? 1.0 : 0.0)); }) ? u1_90693 : u0_90692); put(d_90674, Value(t221628), Value(t221627)); t221627; }); });
(void)({ double t221631 = ({ const double t221629 = j_90675; j_90675 = (t221629 + 1.0); t221629; }); ({ const double t221630 = (truthy(v_90701) ? v1_90695 : v0_90694); put(d_90674, Value(t221631), Value(t221630)); t221630; }); });
}
}
}
}
if (!truthy(j_90675)) {
return Value(0.0);
}
(void)({ const Value t221632 = self; ({ const Value t221633[] = {A3_90662, l_90670}; invoke(t221632, NM(3279), SITE(138837), t221633, uint32_t(2)); }); });
(void)({ const Value t221634 = gl_90666; ({ const Value t221635[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221634, NM(179), SITE(138838), t221635, uint32_t(2)); }); });
Value D9_90676 = ({ const Value t221639 = ({ Value t221637; t221637 = ({ const Value t221638 = get(gl_90666, NM(3269), SITE(138839)); if (t221638.none()) goto L221636; get(t221638, NM(3270), SITE(138840)); }); L221636: t221637; }); truthy(t221639) ? t221639 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_90677 = ({ Value t221642 = ({ const Value t221640[] = {w_90667, s2_90665}; call(G.glowOf2_318, undefined, t221640, uint32_t(2)); }); (num(t221642) * num(({ const Value t221641 = get(get(K_90663, NM(171), SITE(138841)), NM(203), SITE(138842)); truthy(t221641) ? t221641 : Value(0.0); }))); });
(void)({ const Value t221643 = gl_90666; ({ const Value t221644[] = {TX(2995), (truthy(get(A3_90662, NM(325), SITE(138845))) ? ({ const Value t221645 = get(A3_90662, NM(325), SITE(138843)); ({ const Value t221646[] = {s2_90665}; invoke(t221645, NM(332), SITE(138844), t221646, uint32_t(1)); }); }) : listed({add(element(D9_90676, 0.0), Value((0.4 * g_90677))), add(element(D9_90676, 1.0), Value((0.335 * g_90677))), add(element(D9_90676, 2.0), Value((0.25 * g_90677)))}))}; invoke(t221643, NM(179), SITE(138846), t221644, uint32_t(2)); }); });
(void)({ const Value t221647 = gl_90666; ({ const Value t221648[] = {TX(13393), listed({Value(0.0), Value(1.0), Value(G.FAR11_4032), Value(0.0)})}; invoke(t221647, NM(179), SITE(138847), t221648, uint32_t(2)); }); });
(void)({ const Value t221649 = gl_90666; ({ const Value t221650[] = {get(self, NM(122), SITE(138848))}; invoke(t221649, NM(917), SITE(138849), t221650, uint32_t(1)); }); });
(void)({ const Value t221651 = gl_90666; ({ const Value t221652[] = {TX(2420), d_90674, Value(j_90675)}; invoke(t221651, NM(787), SITE(138850), t221652, uint32_t(3)); }); });
return lengthOf(l_90670, SITE(138851));
}
// trail 133495
Value w15522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_91180 = c[0]; Value p_91181 = c[1]; Value v_91182 = c[2]; const Value t222944 = c[3]; needObject(t222944); Value len2_91183 = get(t222944, NM(58), SITE(140098)); Value w_91184 = get(t222944, NM(4), SITE(140099)); Value much2_91185 = get(t222944, NM(218), SITE(140100)); Value col_91186 = get(t222944, NM(173), SITE(140101)); Value time_91187 = get(t222944, NM(123), SITE(140102)); Value wind_91188 = get(t222944, NM(273), SITE(140103)); Value t222945 = get(t222944, NM(428), SITE(140104)); if (t222945.undef()) t222945 = Value(1.0); Value high4_91189 = t222945; Value t222946 = get(t222944, NM(106), SITE(140105)); if (t222946.undef()) t222946 = Value(0.0); Value seed2_91190 = t222946; 
double speed_91191 = ({ Value t222947 = element(v_91182, 0.0); Jhypot(num(t222947), num(element(v_91182, 2.0))); });
if ((less(much2_91185, Value(0.02), 0) || (speed_91191 < 5.0))) {
return undefined;
}
double N8_91192 = 11.0; double life_91193 = (0.95 + (0.35 * num(high4_91189))); double dx_91194 = (num(element(v_91182, 0.0)) / speed_91191); double dz_91195 = (num(element(v_91182, 2.0)) / speed_91191);
{ Box* i_91196 = box(Value(0.0));
for (bool t222948 = false;; t222948 = true) { if (t222948) { i_91196 = box(i_91196->v); (i_91196->v = Value((num(i_91196->v) + 1.0)));
 } if (!less(i_91196->v, Value(N8_91192), 0)) break;
{
double u_91198 = ({ double t222950 = ({ double t222949 = (num(time_91187) / life_91193); (t222949 * (0.85 + (0.3 * f15523(1.0, i_91196, seed2_91190)))); }); (t222950 + f15523(2.0, i_91196, seed2_91190)); }); double k_91199 = std::floor(u_91198); double q2_91200 = (u_91198 - k_91199); Value h22_91201 = ({ const Value t222951 = Value(function(w15524, "", 1, {}, 2)); ({ const Value t222952[] = {Value((std::sin(num(add(Value(((k_91199 * 7.13) + (num(i_91196->v) * 3.1))), seed2_91190))) * 9137.3))}; call(t222951, undefined, t222952, uint32_t(1)); }); }); double age2_91202 = (q2_91200 * life_91193); double back5_91203 = (({ double t222953 = (num(len2_91183) * 0.5); (t222953 * (truthy(Jmod(num(i_91196->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_91191 * age2_91202) * (1.0 - (0.32 * std::exp(((-age2_91202) * 3.0)))))); double side7_91204 = ({ double t222955 = ({ double t222954 = ((truthy(double(i32(num(i_91196->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_91184)); (t222954 * (0.32 + (0.25 * num(h22_91201)))); }); (t222955 + (((num(h22_91201) - 0.5) * age2_91202) * 2.2)); }); double up6_91205 = (0.12 + ((num(high4_91189) * (0.35 + (0.75 * num(h22_91201)))) * (1.0 - std::exp(((-age2_91202) * 3.2)))));
(void)({ const Value t222956 = self; ({ const Value t222957[] = {Value(({ double t222958 = ((num(element(p_91181, 0.0)) - (dx_91194 * back5_91203)) - (dz_91195 * side7_91204)); (t222958 + ((num(element(wind_91188, 0.0)) * age2_91202) * 0.55)); })), add(element(p_91181, 1.0), Value(up6_91205)), Value(({ double t222959 = ((num(element(p_91181, 2.0)) - (dz_91195 * back5_91203)) + (dx_91194 * side7_91204)); (t222959 + ((num(element(wind_91188, 2.0)) * age2_91202) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_91202, 0.75))) * (0.65 + (0.35 * num(high4_91189))))), col_91186, Value((((num(much2_91185) * 0.3) * Jpow((1.0 - q2_91200), 1.4)) * Jmin(1.0, (q2_91200 * 9.0))))}; invoke(t222956, NM(706), SITE(140106), t222957, uint32_t(6)); }); });
}
} }
(void)({ id_91180; undefined; });
return undefined;
}
// wire 134077
Value w15574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91435 = c[0]; 
Value o_91436 = Value(object());
for (Keys t223485(st4_91435); t223485.next();) { Value k_91440 = t223485.now();
{
Value v_91441 = element(st4_91435, k_91440);
if (((equal(Value(kindOf(v_91441)), TX(1754)) || equal(Value(kindOf(v_91441)), TX(100))) || equal(Value(kindOf(v_91441)), TX(13433)))) {
(void)({ const Value t223486 = v_91441; put(o_91436, k_91440, t223486); t223486; });
}
}
}
Value W8_91437 = get(get(self, NM(4), SITE(140465)), NM(410), SITE(140466)); Value H6_91438 = get(get(self, NM(986), SITE(140467)), NM(120), SITE(140468)); Value here3_91439 = Value(object());
for (Walk t223487(G.AIR6_4116); t223487.next();) { Value k_91442 = t223487.now();
if (({ Value t223488 = element(H6_91438, k_91442); !equal(t223488, ({ 0.0; undefined; })); })) {
(void)({ const Value t223489 = element(H6_91438, k_91442); put(here3_91439, k_91442, t223489); t223489; });
}
}
if (truthy(get(st4_91435, NM(410), SITE(140469)))) {
(void)({ const Value t223490 = get(st4_91435, NM(410), SITE(140470)); set(o_91436, NM(410), t223490, SITE(140471)); t223490; });
}
if (truthy(get(st4_91435, NM(2870), SITE(140472)))) {
(void)({ const Value t223491 = get(st4_91435, NM(2870), SITE(140473)); set(o_91436, NM(2870), t223491, SITE(140474)); t223491; });
}
(void)({ const Value t223492 = here3_91439; set(o_91436, NM(120), t223492, SITE(140475)); t223492; });
(void)({ const Value t223497 = (truthy(W8_91437) ? made(SHAPE(2152), {({ const Value t223493 = get(W8_91437, NM(56), SITE(140476)); truthy(t223493) ? t223493 : TX(2); }), ({ const Value t223494 = get(W8_91437, NM(937), SITE(140477)); truthy(t223494) ? t223494 : TX(2); }), ({ const Value t223495 = get(W8_91437, NM(851), SITE(140478)); !t223495.none() ? t223495 : Value(1.0); }), ({ Obj* t223496 = object(1); copyInto(t223496, get(W8_91437, NM(2871), SITE(140479))); Value{t223496}; })}) : made(SHAPE(2152), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_91436, NM(321), t223497, SITE(140480)); t223497; });
return o_91436;
}
// lights 134587
Value w15621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91682 = c[0]; Value K_91683 = c[1]; Value L3_91684 = c[2]; Value s2_91685 = c[3]; Value time_91686 = c[4]; 
Value dark5_91687 = get(L3_91684, NM(203), SITE(141499)); Value T4_91688 = get(self, NM(1430), SITE(141500));
for (Walk t224531(near13_91682); t224531.next();) { Value q2_91689 = t224531.now();
{
Value O2_91690 = listed({get(q2_91689, NM(7), SITE(141501)), get(q2_91689, NM(8), SITE(141502)), get(q2_91689, NM(108), SITE(141503))});
Value Q0_91692 = null;
for (Walk t224532(get(q2_91689, NM(258), SITE(141504))); t224532.next();) { Value l_91694 = t224532.now();
{
Value on13_91695 = (truthy(get(l_91694, NM(1679), SITE(141505))) ? Value(1.0) : ({ const Value t224533[] = {dark5_91687, Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t224533, uint32_t(3)); }));
if (less(on13_91695, Value(0.02), 0)) {
continue;
}
(void)({ const Value t224534 = self; ({ const Value t224535[] = {f15622(get(l_91694, NM(221), SITE(141506)), O2_91690), get(l_91694, NM(126), SITE(141507)), get(l_91694, NM(128), SITE(141508)), Value((num(get(l_91694, NM(95), SITE(141509))) * num(on13_91695)))}; invoke(t224534, NM(259), SITE(141510), t224535, uint32_t(4)); }); });
if (truthy(get(self, NM(822), SITE(141511)))) {
(void)({ const Value t224536 = self; ({ const Value t224537[] = {f15622(get(l_91694, NM(221), SITE(141512)), O2_91690), Value(Jmin(0.34, (num(get(l_91694, NM(126), SITE(141513))) * 0.3))), get(l_91694, NM(128), SITE(141514)), Value(((num(get(l_91694, NM(95), SITE(141515))) * num(on13_91695)) * 0.75)), get(self, NM(822), SITE(141516))}; invoke(t224536, NM(1455), SITE(141517), t224537, uint32_t(5)); }); });
}
if (truthy(get(l_91694, NM(1674), SITE(141518)))) {
{
Value S37_91696 = ({ Value t224538 = Q0_91692; if (!truthy(t224538)) { t224538 = ({ const Value t224539 = T4_91688; ({ const Value t224540[] = {get(q2_91689, NM(77), SITE(141519)), Value(object())}; invoke(t224539, NM(53), SITE(141520), t224540, uint32_t(2)); }); }); Q0_91692 = t224538; } t224538; }); Value sl_91697 = ({ const Value t224542 = l_91694; Value t224541 = get(t224542, NM(636), SITE(141521)); if (!truthy(t224541)) { t224541 = ({ const Value t224543 = Value(function(w15623, "", 0, {l_91694, S37_91696, T4_91688, q2_91689}, 2)); call(t224543, undefined, nullptr, uint32_t(0)); }); set(t224542, NM(636), t224541, SITE(141522)); } t224541; }); Value y_91698 = f15622(get(l_91694, NM(1674), SITE(141523)), O2_91690);
(void)({ const Value t224544 = y_91698; const Value t224545 = Value(1.0); const Value t224546 = element(t224544, t224545); const Value t224547 = add(t224546, Value(0.05)); put(t224544, t224545, t224547); t224547; });
(void)({ const Value t224548 = self; ({ const Value t224549[] = {y_91698, Value((truthy(get(l_91694, NM(3119), SITE(141524))) ? 4.6 : 9.0)), get(l_91694, NM(128), SITE(141525)), Value((num(({ const Value t224550 = get(l_91694, NM(3119), SITE(141526)); !t224550.none() ? t224550 : Value(0.34); })) * num(on13_91695))), sl_91697}; invoke(t224548, NM(824), SITE(141527), t224549, uint32_t(5)); }); });
if (truthy(get(l_91694, NM(266), SITE(141528)))) {
(void)({ const Value t224551 = self; ({ const Value t224552[] = {f15622(get(l_91694, NM(221), SITE(141529)), O2_91690), y_91698, get(l_91694, NM(128), SITE(141530)), on13_91695}; invoke(t224551, NM(1024), SITE(141531), t224552, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t224553(get(q2_91689, NM(879), SITE(141532))); t224553.next();) { Value p_91702 = t224553.now();
if ((less(get(K_91683, NM(1312), SITE(141533)), Value(0.1), 1) && less(dark5_91687, Value(0.2), 1))) {
{
Value e_91703 = f15622(get(p_91702, NM(221), SITE(141534)), O2_91690); double d_91704 = ({ double t224556 = ({ Value t224554 = element(e_91703, 0.0); (num(t224554) - num(element(get(self, NM(802), SITE(141535)), 0.0))); }); Jhypot(t224556, ({ Value t224555 = element(e_91703, 2.0); (num(t224555) - num(element(get(self, NM(802), SITE(141536)), 2.0))); })); });
if (((d_91704 > 8.0) && (d_91704 < 260.0))) {
{
double a2_91705 = ({ double t224559 = ({ double t224557 = (0.9 * num(dark5_91687)); (t224557 * num(get(K_91683, NM(1312), SITE(141537)))); }); (t224559 * (1.0 - num(({ const Value t224558[] = {Value(d_91704), Value(120.0), Value(260.0)}; call(G.ease_223, undefined, t224558, uint32_t(3)); })))); });
(void)({ const Value t224560 = self; ({ const Value t224561[] = {e_91703, Value((0.16 + (d_91704 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_91705)}; invoke(t224560, NM(824), SITE(141538), t224561, uint32_t(4)); }); });
if (truthy(get(self, NM(822), SITE(141539)))) {
(void)({ const Value t224562 = self; ({ const Value t224563[] = {e_91703, Value((0.05 + (d_91704 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_91705 * 0.6)), get(self, NM(822), SITE(141540))}; invoke(t224562, NM(1455), SITE(141541), t224563, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t224564(({ const Value t224565 = get(q2_91689, NM(3184), SITE(141542)); truthy(t224565) ? t224565 : Value(array()); })); t224564.next();) { Value m3_91706 = t224564.now();
{
Value n3_91707 = ({ const Value t224571 = ({ Value t224567; t224567 = ({ const Value t224568 = get(self, NM(4), SITE(141543)); const Value t224569 = get(t224568, NM(1652), SITE(141544)); if (t224569.none()) goto L224566; ({ const Value t224570[] = {get(m3_91706, NM(77), SITE(141545))}; call(t224569, t224568, t224570, uint32_t(1)); }); }); L224566: t224567; }); !t224571.none() ? t224571 : Value(0.0); });
(void)({ const Value t224572 = self; ({ const Value t224573[] = {f15622(element(get(m3_91706, NM(221), SITE(141546)), n3_91707), O2_91690), Value(0.55), ({ Value t224574 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t224574, (equal(n3_91707, Value(2.0)) ? 0.0 : (equal(n3_91707, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t224572, NM(259), SITE(141547), t224573, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_91685; undefined; });
(void)({ time_91686; undefined; });
return undefined;
}
// mix11 134838
Value w15646(const Call& c) { (void)c;     Value a2_91897 = c[0]; Value b_91898 = c[1]; Value t_91899 = c[2]; 
return add(a2_91897, Value(((num(b_91898) - num(a2_91897)) * num(t_91899))));
}
// tube7 135826
Value f15745(Value t_92308, double w_92309, Value P14_92305, Value D9_92304) { 
(void)({ const Value t226403 = P14_92305; ({ const Value t226404[] = {({ const Value t226405 = D9_92304; ({ const Value t226406[] = {t_92308, Value(false)}; invoke(t226405, NM(221), SITE(142586), t226406, uint32_t(2)); }); }), Value((w_92309 + 0.6)), TX(1424), Value(0.35)}; invoke(t226403, NM(183), SITE(142587), t226404, uint32_t(4)); }); });
(void)({ const Value t226407 = P14_92305; ({ const Value t226408[] = {({ const Value t226409 = D9_92304; ({ const Value t226410[] = {t_92308, Value(false)}; invoke(t226409, NM(221), SITE(142588), t226410, uint32_t(2)); }); }), Value(w_92309), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t226407, NM(183), SITE(142589), t226408, uint32_t(4)); }); });
(void)({ const Value t226411 = P14_92305; ({ const Value t226412[] = {({ const Value t226413 = D9_92304; ({ const Value t226414[] = {t_92308, Value(false)}; invoke(t226413, NM(221), SITE(142590), t226414, uint32_t(2)); }); }), Value((w_92309 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t226411, NM(183), SITE(142591), t226412, uint32_t(4)); }); });
(void)({ const Value t226415 = P14_92305; ({ const Value t226416[] = {({ const Value t226417 = D9_92304; ({ const Value t226418[] = {t_92308, Value(false)}; invoke(t226417, NM(221), SITE(142592), t226418, uint32_t(2)); }); }), Value((w_92309 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t226415, NM(183), SITE(142593), t226416, uint32_t(4)); }); });
return undefined;
}
// door 136071
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92353 = c[0]; 
(void)({ const Value t226673 = D9_92353; ({ const Value t226674[] = {({ const Value t226675 = D9_92353; ({ const Value t226676[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226675, NM(15), SITE(142713), t226676, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t226673, NM(181), SITE(142714), t226674, uint32_t(4)); }); });
(void)({ const Value t226677 = D9_92353; ({ const Value t226678[] = {({ const Value t226679 = D9_92353; ({ const Value t226680[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226679, NM(15), SITE(142715), t226680, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.25)})}), Value(2.0)}; invoke(t226677, NM(236), SITE(142716), t226678, uint32_t(3)); }); });
(void)({ const Value t226681 = D9_92353; ({ const Value t226682[] = {({ const Value t226683 = D9_92353; ({ const Value t226684[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t226683, NM(15), SITE(142717), t226684, uint32_t(4)); }); }), G.BLACK21_4136, Value(1.0), Value(2.0)}; invoke(t226681, NM(181), SITE(142718), t226682, uint32_t(4)); }); });
for (Walk t226685(listed({Value(8.8), Value(10.6), Value(12.4)})); t226685.next();) { Value h4_92354 = t226685.now();
(void)({ const Value t226686 = D9_92353; ({ const Value t226687[] = {listed({listed({Value(6.4), h4_92354}), listed({Value(13.6), h4_92354})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t226686, NM(183), SITE(142719), t226687, uint32_t(5)); }); });
}
(void)({ const Value t226688 = D9_92353; ({ const Value t226689[] = {({ const Value t226690 = D9_92353; ({ const Value t226691[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t226690, NM(15), SITE(142720), t226691, uint32_t(4)); }); }), TX(2542)}; invoke(t226688, NM(181), SITE(142721), t226689, uint32_t(2)); }); });
(void)({ const Value t226692 = D9_92353; ({ const Value t226693[] = {({ const Value t226694 = D9_92353; ({ const Value t226695[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t226694, NM(15), SITE(142722), t226695, uint32_t(4)); }); }), TX(1424)}; invoke(t226692, NM(181), SITE(142723), t226693, uint32_t(2)); }); });
(void)({ const Value t226696 = D9_92353; ({ const Value t226697[] = {({ const Value t226698 = D9_92353; ({ const Value t226699[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t226698, NM(82), SITE(142724), t226699, uint32_t(5)); }); }), TX(1423), Value(0.9), Value(1.2)}; invoke(t226696, NM(181), SITE(142725), t226697, uint32_t(4)); }); });
(void)({ const Value t226700 = D9_92353; ({ const Value t226701[] = {TX(13623), G.BLACK21_4136, Value(1.0), Value(5.0)}; invoke(t226700, NM(181), SITE(142726), t226701, uint32_t(4)); }); });
(void)({ const Value t226702 = D9_92353; ({ const Value t226703[] = {TX(13624), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t226702, NM(183), SITE(142727), t226703, uint32_t(5)); }); });
(void)({ const Value t226704 = D9_92353; ({ const Value t226705[] = {({ const Value t226706 = D9_92353; ({ const Value t226707[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t226706, NM(82), SITE(142728), t226707, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226704, NM(181), SITE(142729), t226705, uint32_t(4)); }); });
(void)({ const Value t226708 = D9_92353; ({ const Value t226709[] = {TX(13625), Value(0.4), TX(1424), Value(0.6)}; invoke(t226708, NM(183), SITE(142730), t226709, uint32_t(4)); }); });
(void)({ const Value t226710[] = {D9_92353, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4137, undefined, t226710, uint32_t(4)); });
return undefined;
}
// door 136156
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92367 = c[0]; 
(void)({ const Value t226788 = D9_92367; ({ const Value t226789[] = {TX(13637), Value(0.9), TX(1423), Value(0.95)}; invoke(t226788, NM(183), SITE(142767), t226789, uint32_t(4)); }); });
(void)({ const Value t226790 = D9_92367; ({ const Value t226791[] = {TX(13638), Value(0.3), TX(1424), Value(0.7)}; invoke(t226790, NM(183), SITE(142768), t226791, uint32_t(4)); }); });
(void)({ const Value t226792 = D9_92367; ({ const Value t226793[] = {TX(13639), Value(0.8), TX(1423), Value(0.9)}; invoke(t226792, NM(183), SITE(142769), t226793, uint32_t(4)); }); });
(void)({ const Value t226794 = D9_92367; ({ const Value t226795[] = {TX(13640), Value(0.3), TX(1424), Value(0.7)}; invoke(t226794, NM(183), SITE(142770), t226795, uint32_t(4)); }); });
(void)({ const Value t226796 = D9_92367; ({ const Value t226797[] = {({ const Value t226798 = D9_92367; ({ const Value t226799[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t226798, NM(15), SITE(142771), t226799, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226796, NM(181), SITE(142772), t226797, uint32_t(4)); }); });
(void)({ const Value t226800 = D9_92367; ({ const Value t226801[] = {TX(13641), Value(1.4), TX(1423), Value(1.0), Value(3.0)}; invoke(t226800, NM(183), SITE(142773), t226801, uint32_t(5)); }); });
(void)({ const Value t226802 = D9_92367; ({ const Value t226803[] = {TX(13642), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226802, NM(183), SITE(142774), t226803, uint32_t(5)); }); });
(void)({ const Value t226804[] = {D9_92367, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1423)}; call(G.crank4_4141, undefined, t226804, uint32_t(6)); });
(void)({ const Value t226805 = D9_92367; ({ const Value t226806[] = {TX(13643), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t226805, NM(181), SITE(142775), t226806, uint32_t(4)); }); });
(void)({ const Value t226807 = D9_92367; ({ const Value t226808[] = {TX(13644), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t226807, NM(183), SITE(142776), t226808, uint32_t(5)); }); });
return undefined;
}
// door 136345
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92399 = c[0]; 
(void)({ const Value t227018 = D9_92399; ({ const Value t227019[] = {TX(13449), Value(0.5), TX(1424), Value(0.7)}; invoke(t227018, NM(183), SITE(142876), t227019, uint32_t(4)); }); });
{ double k_92401 = (-20.0);
for (; (k_92401 < 80.0); (void)(k_92401 = (k_92401 + 3.0))) {
{
(void)({ const Value t227021 = D9_92399; ({ const Value t227022[] = {listed({listed({Value(k_92401), Value(6.0)}), listed({Value((k_92401 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227021, NM(183), SITE(142877), t227022, uint32_t(4)); }); });
(void)({ const Value t227023 = D9_92399; ({ const Value t227024[] = {listed({listed({Value((k_92401 + 24.0)), Value(6.0)}), listed({Value(k_92401), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227023, NM(183), SITE(142878), t227024, uint32_t(4)); }); });
}
} }
Value I2_92400 = TX(13675);
(void)({ const Value t227025 = D9_92399; ({ const Value t227026[] = {I2_92400, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t227025, NM(181), SITE(142879), t227026, uint32_t(2)); }); });
(void)({ const Value t227027 = D9_92399; ({ const Value t227028[] = {I2_92400, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t227027, NM(47), SITE(142880), t227028, uint32_t(4)); }); });
(void)({ const Value t227029 = D9_92399; ({ const Value t227030[] = {TX(13676), Value(0.7), TX(1424), Value(1.0), Value(3.0)}; invoke(t227029, NM(183), SITE(142881), t227030, uint32_t(5)); }); });
(void)({ const Value t227031 = D9_92399; ({ const Value t227032[] = {TX(13677), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t227031, NM(183), SITE(142882), t227032, uint32_t(5)); }); });
(void)({ const Value t227033[] = {D9_92399, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4144, undefined, t227033, uint32_t(6)); });
(void)({ const Value t227034 = D9_92399; ({ const Value t227035[] = {TX(13678), Value(0.4), TX(1424), Value(0.8)}; invoke(t227034, NM(183), SITE(142883), t227035, uint32_t(4)); }); });
for (Walk t227036(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t227036.next();) { const Value t227037 = listOf(t227036.now()); Value b_92402 = element(t227037, 0.0); Value h4_92403 = element(t227037, 1.0);
(void)({ const Value t227038 = D9_92399; ({ const Value t227039[] = {({ const Value t227040 = D9_92399; ({ const Value t227041[] = {b_92402, h4_92403, Value(0.8)}; invoke(t227040, NM(15), SITE(142884), t227041, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t227038, NM(181), SITE(142885), t227039, uint32_t(3)); }); });
}
return undefined;
}
// clamp14 136567
Value w15783(const Call& c) { (void)c;     Value x_92435 = c[0]; Value t227269 = c[1]; if (t227269.undef()) t227269 = Value(0.0); Value a2_92436 = t227269; Value t227270 = c[2]; if (t227270.undef()) t227270 = Value(1.0); Value b_92437 = t227270; 
return (less(x_92435, a2_92436, 0) ? a2_92436 : (less(x_92435, b_92437, 1) ? b_92437 : x_92435));
}
// function 136919
Value w15827(const Call& c) { (void)c;   const Value cx_92618 = c.fn->held_()[0]; Box* q2_92582 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_92619 = num(c.fn->held_()[2]);  Value X_92636 = c[0]; 
return listed({add(cx_92618, Value((num(X_92636) * num(get(q2_92582->v, NM(135), SITE(143644)))))), Value(cy_92619), Value((10.0 * num(get(q2_92582->v, NM(135), SITE(143645)))))});
}
// broken 138993
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93414 = c[0]; Value dt_93415 = c[1]; Value v_93416 = c[2]; 
Value g_93417 = get(self, NM(3154), SITE(145256)); Value x_93418 = get(self, NM(222), SITE(145257)); Value e_93419 = add(x_93418, get(get(self, NM(128), SITE(145258)), NM(1910), SITE(145259))); Value c2_93420 = get(self, NM(1976), SITE(145260));
if (truthy(get(self, NM(2016), SITE(145261)))) {
{
Value b_93422 = get(self, NM(2016), SITE(145262));
(void)({ const Value t230136 = b_93422; const Value t230138 = get(t230136, NM(122), SITE(145263)); const Value t230139 = add(t230138, dt_93415); set(t230136, NM(122), t230139, SITE(145264)); t230139; });
double s3_93423 = std::exp(({ double t230140 = (-num(get(b_93422, NM(122), SITE(145265)))); (t230140 * (equal(get(b_93422, NM(1017), SITE(145266)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_93423 > 0.04)) {
{ Value n3_93424 = ({ const Value t230142 = self; ({ const Value t230143[] = {Value(0.0), Value(((equal(get(b_93422, NM(1017), SITE(145267)), Value(3.0)) ? 12.0 : 34.0) * s3_93423)), dt_93415}; invoke(t230142, NM(2792), SITE(145268), t230143, uint32_t(3)); }); });
for (; truthy(({ const double t230144 = num(n3_93424); n3_93424 = Value((t230144 - 1.0)); t230144; })); ) {
(void)({ const Value t230145 = self; ({ const Value t230146[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_93419, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t230148 = get(g_93417, NM(428), SITE(145269)); (num(t230148) * num(({ const Value t230147[] = {Value(0.3), Value(0.7)}; call(G.between3_3466, undefined, t230147, uint32_t(2)); }))); })), Value(({ double t230149 = (num(v_93416) * 0.8); (t230149 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230150[] = {Value(0.6), Value(1.8)}; call(G.between3_3466, undefined, t230150, uint32_t(2)); }), ({ const Value t230151[] = {Value(1.2), Value(2.6)}; call(G.between3_3466, undefined, t230151, uint32_t(2)); }), Value((0.8 + (s3_93423 * 0.5)))}; invoke(t230145, NM(792), SITE(145270), t230146, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_93422, NM(1017), SITE(145271)), Value(1.0)) && less(v_93416, Value(2.0), 1)) && less(get(b_93422, NM(122), SITE(145272)), Value(0.15), 1)) && less(get(b_93422, NM(122), SITE(145273)), Value(2.6), 0)) && ({ Value t230152 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230152, Value(((16.0 * std::exp(((-num(get(b_93422, NM(122), SITE(145274)))) * 0.9))) * num(dt_93415))), 0); }))) {
(void)({ const Value t230153 = self; ({ const Value t230154[] = {get(G.BIT_3472, NM(3156), SITE(145275)), e_93419, Value(0.25), Value((num(v_93416) * num(({ const Value t230155[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t230155, uint32_t(2)); })))), ({ const Value t230156[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3466, undefined, t230156, uint32_t(2)); }), ({ const Value t230157[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t230157, uint32_t(2)); }), Value(0.03)}; invoke(t230153, NM(3155), SITE(145276), t230154, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2191), SITE(145277)), Value(0.0), 1) && less(v_93416, Value(0.5), 1))) {
{
(void)({ const Value t230160 = ({ const Value t230158 = self; ({ const Value t230159[] = {get(self, NM(3431), SITE(145278)), e_93419, Value((0.35 + (0.5 * num(get(self, NM(2191), SITE(145279)))))), Value(1.0)}; invoke(t230158, NM(754), SITE(145280), t230159, uint32_t(4)); }); }); set(self, NM(3431), t230160, SITE(145281)); t230160; });
(void)({ const double t230162 = Jmax(0.0, ({ Value t230161 = get(self, NM(2191), SITE(145282)); (num(t230161) - (num(dt_93415) * 0.12)); })); set(self, NM(2191), Value(t230162), SITE(145283)); t230162; });
if ((less(get(self, NM(2191), SITE(145284)), Value(0.3), 1) && ({ Value t230163 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230163, Value((num(dt_93415) * 20.0)), 0); }))) {
(void)({ const Value t230164 = self; ({ const Value t230165[] = {Value(3.0), Value((num(e_93419) - 0.5)), Value(0.1), Value((num(v_93416) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t230164, NM(792), SITE(145285), t230165, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(82), SITE(145286)))) {
{
Value b_93425 = get(self, NM(82), SITE(145287));
(void)({ const Value t230166 = b_93425; const Value t230168 = get(t230166, NM(122), SITE(145288)); const Value t230169 = add(t230168, dt_93415); set(t230166, NM(122), t230169, SITE(145289)); t230169; });
if ((((equal(get(b_93425, NM(1017), SITE(145290)), Value(2.0)) && !truthy(get(b_93425, NM(3443), SITE(145291)))) && less(get(b_93425, NM(122), SITE(145292)), Value(3.0), 0)) && less(v_93416, Value(1.5), 1))) {
{
double a2_93426 = (num(get(self, NM(123), SITE(145293))) * 26.0);
(void)({ const double t230170 = (0.06 + (0.1 * std::fabs(std::sin(a2_93426)))); set(b_93425, NM(8), Value(t230170), SITE(145294)); t230170; });
if ((std::sin(a2_93426) < 0.3)) {
{ Value n3_93427 = ({ const Value t230172 = self; ({ const Value t230173[] = {Value(1.0), Value(90.0), dt_93415}; invoke(t230172, NM(2792), SITE(145295), t230173, uint32_t(3)); }); });
for (; truthy(({ const double t230174 = num(n3_93427); n3_93427 = Value((t230174 - 1.0)); t230174; })); ) {
(void)({ const Value t230175 = self; ({ const Value t230176[] = {add(x_93418, Value((num(get(self, NM(1116), SITE(145296))) * 0.62))), Value(0.03), Value((num(v_93416) * num(({ const Value t230177[] = {Value(0.5), Value(0.9)}; call(G.between3_3466, undefined, t230177, uint32_t(2)); })))), ({ const Value t230178[] = {Value(0.5), Value(3.2)}; call(G.between3_3466, undefined, t230178, uint32_t(2)); }), ({ const Value t230179[] = {Value(0.2), Value(0.5)}; call(G.between3_3466, undefined, t230179, uint32_t(2)); })}; invoke(t230175, NM(3159), SITE(145297), t230176, uint32_t(5)); }); });
} }
}
(void)({ const Value t230182 = ({ const Value t230180 = self; ({ const Value t230181[] = {get(self, NM(1805), SITE(145298)), add(x_93418, Value((num(get(self, NM(1116), SITE(145299))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t230180, NM(754), SITE(145300), t230181, uint32_t(4)); }); }); set(self, NM(1805), t230182, SITE(145301)); t230182; });
}
} else {
(void)({ const double t230183 = 0.05; set(b_93425, NM(8), Value(t230183), SITE(145302)); t230183; });
}
}
}
if (less(get(self, NM(3418), SITE(145303)), Value(0.0), 1)) {
{
(void)({ const Value t230184 = self; const Value t230186 = get(t230184, NM(3418), SITE(145304)); const double t230187 = (num(t230186) - (num(dt_93415) * 0.5)); set(t230184, NM(3418), Value(t230187), SITE(145305)); t230187; });
{ Value n3_93428 = ({ const Value t230189 = self; ({ const Value t230190[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3418), SITE(145306)))))), dt_93415}; invoke(t230189, NM(2792), SITE(145307), t230190, uint32_t(3)); }); });
for (; truthy(({ const double t230191 = num(n3_93428); n3_93428 = Value((t230191 - 1.0)); t230191; })); ) {
(void)({ const Value t230192 = self; ({ const Value t230193[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t230195 = add(x_93418, Value(({ Value t230194 = get(self, NM(1116), SITE(145308)); (num(t230194) * (equal(get(self, NM(1842), SITE(145309)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t230195, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t230196 = (num(v_93416) * 0.7); (t230196 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t230197[] = {Value(0.1), Value(0.9)}; call(G.between3_3466, undefined, t230197, uint32_t(2)); }), ({ const Value t230198[] = {Value(1.2), Value(2.2)}; call(G.between3_3466, undefined, t230198, uint32_t(2)); }), Value(1.1)}; invoke(t230192, NM(792), SITE(145310), t230193, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2066), SITE(145311)))) {
{
Value b_93429 = get(self, NM(2066), SITE(145312));
(void)({ const Value t230199 = b_93429; const Value t230201 = get(t230199, NM(122), SITE(145313)); const Value t230202 = add(t230201, dt_93415); set(t230199, NM(122), t230202, SITE(145314)); t230202; });
if ((less(v_93416, Value(1.5), 1) && !truthy(c2_93420))) {
{
Value wx_93430 = add(x_93418, (truthy(get(b_93429, NM(53), SITE(145317))) ? get(g_93417, NM(359), SITE(145315)) : get(g_93417, NM(552), SITE(145316))));
{ Value n3_93431 = ({ const Value t230204 = self; ({ const Value t230205[] = {Value(2.0), Value((num(({ const Value t230206[] = {Value((num(v_93416) / 25.0))}; call(G.clamp18_4203, undefined, t230206, uint32_t(1)); })) * 70.0)), dt_93415}; invoke(t230204, NM(2792), SITE(145318), t230205, uint32_t(3)); }); });
for (; truthy(({ const double t230207 = num(n3_93431); n3_93431 = Value((t230207 - 1.0)); t230207; })); ) {
(void)({ const Value t230208 = self; ({ const Value t230209[] = {Value((num(wx_93430) - 0.05)), Value(0.03), Value((num(v_93416) * num(({ const Value t230210[] = {Value(0.4), Value(0.85)}; call(G.between3_3466, undefined, t230210, uint32_t(2)); })))), ({ const Value t230211[] = {Value(0.4), Value(4.0)}; call(G.between3_3466, undefined, t230211, uint32_t(2)); }), ({ const Value t230212[] = {Value(0.2), Value(0.55)}; call(G.between3_3466, undefined, t230212, uint32_t(2)); })}; invoke(t230208, NM(3159), SITE(145319), t230209, uint32_t(5)); }); });
} }
if (({ Value t230214 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230214, Value(((num(dt_93415) * num(({ const Value t230213[] = {Value((num(v_93416) / 15.0))}; call(G.clamp18_4203, undefined, t230213, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t230215 = self; ({ const Value t230216[] = {get(G.BIT_3472, NM(1167), SITE(145320)), wx_93430, Value(0.3), Value((num(v_93416) * num(({ const Value t230217[] = {Value(0.4), Value(0.9)}; call(G.between3_3466, undefined, t230217, uint32_t(2)); })))), ({ const Value t230218[] = {Value(1.0), Value(4.0)}; call(G.between3_3466, undefined, t230218, uint32_t(2)); }), ({ const Value t230219[] = {Value(0.06), Value(0.26)}; call(G.between3_3466, undefined, t230219, uint32_t(2)); }), Value(0.045)}; invoke(t230215, NM(3155), SITE(145321), t230216, uint32_t(7)); }); });
}
{ Value n3_93432 = ({ const Value t230221 = self; ({ const Value t230222[] = {Value(3.0), Value(14.0), dt_93415}; invoke(t230221, NM(2792), SITE(145322), t230222, uint32_t(3)); }); });
for (; truthy(({ const double t230223 = num(n3_93432); n3_93432 = Value((t230223 - 1.0)); t230223; })); ) {
(void)({ const Value t230224 = self; ({ const Value t230225[] = {Value(0.0), wx_93430, Value(0.08), Value((num(v_93416) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t230224, NM(792), SITE(145323), t230225, uint32_t(7)); }); });
} }
(void)({ const Value t230228 = ({ const Value t230226 = self; ({ const Value t230227[] = {get(self, NM(3430), SITE(145324)), wx_93430, Value(0.7), Value(2.0)}; invoke(t230226, NM(754), SITE(145325), t230227, uint32_t(4)); }); }); set(self, NM(3430), t230228, SITE(145326)); t230228; });
}
}
}
}
if (less(get(self, NM(3416), SITE(145327)), Value(0.0), 3)) {
{
(void)({ const Value t230229 = self; const Value t230231 = get(t230229, NM(3416), SITE(145328)); const Value t230232 = add(t230231, dt_93415); set(t230229, NM(3416), t230232, SITE(145329)); t230232; });
double s3_93433 = std::exp(((-num(get(self, NM(3416), SITE(145330)))) * 0.3));
if (((s3_93433 > 0.08) && less(get(t_93414, NM(2317), SITE(145331)), Value(0.0), 1))) {
{ Value n3_93434 = ({ const Value t230234 = self; ({ const Value t230235[] = {Value(6.0), Value((42.0 * s3_93433)), dt_93415}; invoke(t230234, NM(2792), SITE(145332), t230235, uint32_t(3)); }); });
for (; truthy(({ const double t230236 = num(n3_93434); n3_93434 = Value((t230236 - 1.0)); t230236; })); ) {
(void)({ const Value t230237 = self; ({ const Value t230238[] = {Value(3.0), Value((1.6 + s3_93433)), Value(1.1), Value(1.3)}; invoke(t230237, NM(3440), SITE(145333), t230238, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_93414, NM(2510), SITE(145334)), Value(114.0), 1) && !truthy(({ const Value t230239 = G.AIR_4; ({ const Value t230240[] = {get(self, NM(110), SITE(145335))}; invoke(t230239, NM(57), SITE(145336), t230240, uint32_t(1)); }); }))) && !truthy(c2_93420))) {
{ Value n3_93435 = ({ const Value t230242 = self; ({ const Value t230243[] = {Value(6.0), Value((10.0 + ((num(get(t_93414, NM(2510), SITE(145337))) - 114.0) * 2.0))), dt_93415}; invoke(t230242, NM(2792), SITE(145338), t230243, uint32_t(3)); }); });
for (; truthy(({ const double t230244 = num(n3_93435); n3_93435 = Value((t230244 - 1.0)); t230244; })); ) {
(void)({ const Value t230245 = self; ({ const Value t230246[] = {Value(1.0), add(x_93418, (({ Value t230247 = get(get(self, NM(128), SITE(145342)), NM(1910), SITE(145343)); less(t230247, Value((num(get(self, NM(1116), SITE(145344))) * 0.45)), 1); }) ? Value((num(get(g_93417, NM(532), SITE(145339))) - 0.35)) : get(get(self, NM(128), SITE(145340)), NM(1910), SITE(145341)))), Value((num(get(g_93417, NM(428), SITE(145345))) * 0.55)), add(v_93416, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t230248[] = {Value(1.5), Value(3.0)}; call(G.between3_3466, undefined, t230248, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t230245, NM(792), SITE(145346), t230246, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(909), SITE(145347)), Value(0.0), 1)) {
{
(void)({ const Value t230249 = self; const Value t230251 = get(t230249, NM(909), SITE(145348)); const double t230252 = (num(t230251) - (num(dt_93415) * 0.3)); set(t230249, NM(909), Value(t230252), SITE(145349)); t230252; });
{ Value n3_93436 = ({ const Value t230254 = self; ({ const Value t230255[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(909), SITE(145350)))))), dt_93415}; invoke(t230254, NM(2792), SITE(145351), t230255, uint32_t(3)); }); });
for (; truthy(({ const double t230256 = num(n3_93436); n3_93436 = Value((t230256 - 1.0)); t230256; })); ) {
(void)({ const Value t230257 = self; ({ const Value t230258[] = {Value((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_93419, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_93417, NM(428), SITE(145352))) * 0.6)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230259[] = {Value(1.5), Value(3.0)}; call(G.between3_3466, undefined, t230259, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t230257, NM(792), SITE(145353), t230258, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3427), SITE(145354)))) {
(void)({ const Value t230261 = ({ const Value t230260 = get(t_93414, NM(1204), SITE(145355)); truthy(t230260) ? t230260 : Value(0.0); }); set(self, NM(1316), t230261, SITE(145356)); t230261; });
}
double s2_93421 = ({ const double t230265 = ({ Value t230264 = ({ const Value t230262 = get(t_93414, NM(1204), SITE(145357)); truthy(t230262) ? t230262 : Value(0.0); }); Jmin(num(t230264), ({ Value t230263 = get(self, NM(1316), SITE(145358)); (num(t230263) * (1.0 - num(get(self, NM(3427), SITE(145359))))); })); }); set(self, NM(1204), Value(t230265), SITE(145360)); t230265; });
if ((s2_93421 > 0.02)) {
{
{ Value n3_93437 = ({ const Value t230267 = self; ({ const Value t230268[] = {Value(7.0), Value((8.0 + (34.0 * s2_93421))), dt_93415}; invoke(t230267, NM(2792), SITE(145361), t230268, uint32_t(3)); }); });
for (; truthy(({ const double t230269 = num(n3_93437); n3_93437 = Value((t230269 - 1.0)); t230269; })); ) {
(void)({ const Value t230270 = self; ({ const Value t230271[] = {Value(2.0), add(e_93419, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_93421))))), Value((num(get(g_93417, NM(428), SITE(145362))) * (0.5 + (0.4 * s2_93421)))), Value(({ double t230272 = (num(v_93416) * 0.6); (t230272 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t230273[] = {Value(1.6), Value(3.2)}; call(G.between3_3466, undefined, t230273, uint32_t(2)); }), ({ const Value t230274[] = {Value(1.6), Value(3.0)}; call(G.between3_3466, undefined, t230274, uint32_t(2)); }), Value((0.7 + s2_93421))}; invoke(t230270, NM(792), SITE(145363), t230271, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(695), SITE(145364))) && less(v_93416, Value(0.5), 0)) && less(get(t_93414, NM(1753), SITE(145365)), Value(4.0), 3))) {
(void)({ const Value t230275 = self; ({ const Value t230276[] = {x_93418}; invoke(t230275, NM(3450), SITE(145366), t230276, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t230282 = ({ const bool t230277 = less(get(self, NM(3427), SITE(145367)), Value(0.9), 1); !t230277 ? Value(t230277) : get(self, NM(695), SITE(145368)); }); !truthy(t230282) ? t230282 : Value(less(({ const Value t230278 = self; const Value t230280 = get(t230278, NM(3426), SITE(145369)); const Value t230281 = add(t230280, dt_93415); set(t230278, NM(3426), t230281, SITE(145370)); t230281; }), Value(14.0), 0)); }))) {
{ Value n3_93438 = ({ const Value t230284 = self; ({ const Value t230285[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3426), SITE(145371)))) / 4.5)))), dt_93415}; invoke(t230284, NM(2792), SITE(145372), t230285, uint32_t(3)); }); });
for (; truthy(({ const double t230286 = num(n3_93438); n3_93438 = Value((t230286 - 1.0)); t230286; })); ) {
(void)({ const Value t230287 = self; ({ const Value t230288[] = {Value(1.0), add(e_93419, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_93417, NM(428), SITE(145373))) * 0.6)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t230289[] = {Value(0.8), Value(1.6)}; call(G.between3_3466, undefined, t230289, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t230287, NM(792), SITE(145374), t230288, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 141087
Value w16143(const Call& c) { Globals& G = *now_; (void)c;   const Value v_94542 = c.fn->held_()[0]; const double kin3_94533 = num(c.fn->held_()[1]);  Value n3_94544 = c[0]; Value k_94545 = c[1]; 
return add(n3_94544, Value(((({ Value t233224 = element(v_94542, k_94545); (num(t233224) * num(element(G.LAMPS_288, k_94545))); }) - num(n3_94544)) * kin3_94533)));
}
// body3 141239
Value f16163(Value i_94608, Value k_94609, Value year_94610, Value coat3_94611, Value id_94612) { Globals& G = *now_; 
Value A3_94613 = element(G.ART_1313, i_94608); double mid5_94614 = (num(({ Value t233376 = get(A3_94613, NM(532), SITE(148314)); add(t233376, get(A3_94613, NM(534), SITE(148315))); })) / 2.0); Value ax2_94615 = get(A3_94613, NM(580), SITE(148316));
return made(SHAPE(2234), {id_94612, k_94609, lengthOf(A3_94613, SITE(148317)), Value((equal(k_94609, TX(1226)) ? 0.5 : ((equal(k_94609, TX(1285)) || equal(k_94609, TX(2970))) ? 2.5 : (equal(k_94609, TX(3881)) ? 1.3 : 1.8)))), get(A3_94613, NM(40), SITE(148318)), Value((num(get(({ const Value t233377 = ax2_94615; ({ const Value t233378[] = {Value((-1.0))}; invoke(t233377, NM(53), SITE(148319), t233378, uint32_t(1)); }); }), NM(7), SITE(148320))) - mid5_94614)), Value((num(get(element(ax2_94615, 0.0), NM(7), SITE(148321))) - mid5_94614)), get(({ const Value t233379 = ax2_94615; ({ const Value t233380[] = {Value((-1.0))}; invoke(t233379, NM(53), SITE(148322), t233380, uint32_t(1)); }); }), NM(126), SITE(148323)), year_94610, coat3_94611});
}
// constructor 142046
Value w16240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94915 = c[0]; Value app_94916 = c[1]; 
(void)({ const Value t234449 = el2_94915; set(self, NM(324), t234449, SITE(149333)); t234449; });
(void)({ const Value t234450 = app_94916; set(self, NM(3520), t234450, SITE(149334)); t234450; });
(void)({ const Value t234451 = TX(13829); set(el2_94915, NM(2348), t234451, SITE(149335)); t234451; });
(void)({ const Value t234452 = get(el2_94915, NM(3539), SITE(149336)); set(self, NM(74), t234452, SITE(149337)); t234452; });
(void)({ const Value t234453 = get(el2_94915, NM(2361), SITE(149338)); set(self, NM(82), t234453, SITE(149339)); t234453; });
(void)({ Value t234455 = get(self, NM(74), SITE(149340)); ({ const Value t234454 = Value(function(w16241, "", 1, {app_94916, self}, 2)); set(t234455, NM(3540), t234454, SITE(149341)); t234454; }); });
(void)({ const Value t234456 = self; invoke(t234456, NM(3541), SITE(149342), nullptr, uint32_t(0)); });
return self;
}
// refresh 142367
Value w16288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_95060 = ({ const Value t234951 = self; invoke(t234951, NM(928), SITE(149896), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(787), SITE(149897)))) {
(void)({ const Value t234952 = get(self, NM(481), SITE(149898)); ({ const Value t234953[] = {car3_95060, get(car3_95060, NM(1917), SITE(149899)), get(car3_95060, NM(2307), SITE(149900))}; invoke(t234952, NM(179), SITE(149901), t234953, uint32_t(3)); }); });
}
(void)({ const Value t234954 = self; invoke(t234954, NM(2505), SITE(149902), nullptr, uint32_t(0)); });
(void)({ const Value t234955 = self; invoke(t234955, NM(3557), SITE(149903), nullptr, uint32_t(0)); });
return undefined;
}
// count 142862
Value w16319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(937), SITE(150163)), NM(3602), SITE(150164)))) {
{
(void)({ const bool t235262 = true; set(get(self, NM(937), SITE(150165)), NM(3602), Value(t235262), SITE(150166)); t235262; });
({ const Value t235263 = self; const Value t235265 = get(t235263, NM(336), SITE(150167)); const double t235266 = (num(t235265) + 1.0); set(t235263, NM(336), Value(t235266), SITE(150168)); t235266; });
}
}
return undefined;
}
// function 143007
Value w16330(const Call& c) { (void)c;     Value p_95162 = c[0]; 
return Value(less(get(p_95162, NM(3603), SITE(150343)), Value(1.0), 1));
}
// function 143885
Value w16621(const Call& c) { (void)c;     Value e_95652 = c[0]; 
return Value(1.0);
}
// function 143958
Value w16645(const Call& c) { (void)c;     Value e_95681 = c[0]; 
return Value((({ double t238069 = ({ Value t238066 = ({ const Value t238062 = e_95681; ({ const Value t238063[] = {TX(1854), TX(13993)}; invoke(t238062, NM(53), SITE(152126), t238063, uint32_t(2)); }); }); (num(t238066) * num(({ const Value t238064 = e_95681; ({ const Value t238065[] = {Value((-2.0)), Value(3.0)}; invoke(t238064, NM(377), SITE(152127), t238065, uint32_t(2)); }); }))); }); (t238069 * num(({ const Value t238067 = e_95681; ({ const Value t238068[] = {Value(78.0), Value(265.0)}; invoke(t238067, NM(395), SITE(152128), t238068, uint32_t(2)); }); }))); }) * 0.7));
}
// function 144000
Value w16686(const Call& c) { (void)c;     Value e_95722 = c[0]; 
return Value(({ Value t238380 = ({ Value t238377 = ({ Value t238376 = get(e_95722, NM(326), SITE(152291)); add(t238376, Value((0.7 * num(get(e_95722, NM(3658), SITE(152292)))))); }); add(t238377, Value((0.5 * num(get(e_95722, NM(3657), SITE(152293)))))); }); (num(t238380) * (truthy(({ const Value t238378 = e_95722; ({ const Value t238379[] = {TX(52)}; invoke(t238378, NM(53), SITE(152294), t238379, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 144040
Value w16723(const Call& c) { (void)c;     Value e_95759 = c[0]; 
return Value((({ Value t238598 = ({ const Value t238594 = e_95759; ({ const Value t238595[] = {TX(182), TX(52), TX(3327), TX(199)}; invoke(t238594, NM(53), SITE(152421), t238595, uint32_t(4)); }); }); (num(t238598) * ({ double t238597 = ({ double t238596 = (0.9 * num(get(e_95759, NM(263), SITE(152422)))); (t238596 + (0.7 * num(get(e_95759, NM(3658), SITE(152423))))); }); (t238597 + (0.25 * num(get(e_95759, NM(326), SITE(152424))))); })); }) * 0.8));
}
// function 144047
Value w16728(const Call& c) { (void)c;     Value e_95764 = c[0]; 
return Value((({ Value t238630 = ({ const Value t238626 = e_95764; ({ const Value t238627[] = {TX(52), TX(182), TX(1854)}; invoke(t238626, NM(53), SITE(152440), t238627, uint32_t(3)); }); }); (num(t238630) * num(({ const Value t238628 = e_95764; ({ const Value t238629[] = {Value((-2.0)), Value(3.0)}; invoke(t238628, NM(377), SITE(152441), t238629, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144080
Value w16767(const Call& c) { (void)c;     Value e_95803 = c[0]; 
return ({ const Value t238932 = e_95803; ({ const Value t238933[] = {TX(199)}; invoke(t238932, NM(53), SITE(152602), t238933, uint32_t(1)); }); });
}
// where 144995
Value w16891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96245 = c[0]; Value L3_96246 = c[1]; Value look7_96247 = c[2]; 
double dx_96248 = (({ Value t240672 = get(q2_96245, NM(7), SITE(154187)); (num(t240672) - num(({ const Value t240671 = ({ Value t240669; t240669 = ({ const Value t240670 = get(L3_96246, NM(844), SITE(154188)); if (t240670.none()) goto L240668; get(t240670, NM(7), SITE(154189)); }); L240668: t240669; }); !t240671.none() ? t240671 : Value(0.0); }))); }) - num(look7_96247)); double d_96249 = Jhypot(dx_96248, 13.0);
return listed({({ const Value t240673[] = {Value((dx_96248 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4420, undefined, t240673, uint32_t(3)); }), Value(((-20.0) * std::log10((d_96249 / 13.0))))});
}
// tune 145145
Value w16902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96294 = c[0]; 
bool close3_96295 = less(get(self, NM(197), SITE(154362)), Value(0.02), 1); Value soon2_96296 = ({ const bool t240854 = close3_96295; t240854 ? Value(t240854) : ({ const Value t240852 = listed({TX(206), TX(205), TX(2741), TX(26), TX(204), TX(656), TX(657), TX(658)}); ({ const Value t240853[] = {state4_96294}; invoke(t240852, NM(277), SITE(154363), t240853, uint32_t(1)); }); }); }); Value m3_96297 = get(self, NM(937), SITE(154364));
if (less(get(self, NM(2327), SITE(154365)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t240858 = ({ const bool t240855 = !truthy(m3_96297); !t240855 ? Value(t240855) : soon2_96296; }); !truthy(t240858) ? t240858 : Value(({ Value t240857 = get(self, NM(122), SITE(154366)); less(t240857, ({ const Value t240856 = get(self, NM(3716), SITE(154367)); !t240856.none() ? t240856 : Value((-1.0)); }), 1); })); }))) {
{
Value k_96298 = ({ const Value t240859 = self; invoke(t240859, NM(917), SITE(154368), nullptr, uint32_t(0)); });
if (!truthy(k_96298)) {
return undefined;
}
Value l_96299 = ({ const Value t240860 = get(element(get(self, NM(3701), SITE(154369)), k_96298), NM(431), SITE(154370)); truthy(t240860) ? t240860 : listed({Value(0.0)}); });
(void)({ const Value t240863 = made(SHAPE(2328), {k_96298, (truthy(get(self, NM(1326), SITE(154373))) ? Value(0.0) : element(l_96299, double(i32(({ Value t240862 = ({ const Value t240861 = self; invoke(t240861, NM(1267), SITE(154371), nullptr, uint32_t(0)); }); (num(t240862) * num(lengthOf(l_96299, SITE(154372)))); })) | i32(0.0)))), Value(true)}); set(self, NM(937), t240863, SITE(154374)); t240863; });
(void)({ const bool t240864 = false; set(self, NM(1326), Value(t240864), SITE(154375)); t240864; });
if (truthy(({ const Value t240865 = self; invoke(t240865, NM(3623), SITE(154376), nullptr, uint32_t(0)); }))) {
(void)({ const Value t240866 = self; ({ const Value t240867[] = {add(TX(14107), k_96298)}; invoke(t240866, NM(1206), SITE(154377), t240867, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t240868 = m3_96297; !truthy(t240868) ? t240868 : Value(close3_96295); }))) {
{
(void)({ const Value t240869 = null; set(self, NM(926), t240869, SITE(154378)); t240869; });
if (truthy(get(m3_96297, NM(854), SITE(154379)))) {
{
if (truthy(({ const Value t240871 = get(self, NM(182), SITE(154380)); !truthy(t240871) ? t240871 : Value(!truthy(({ const Value t240870 = self; invoke(t240870, NM(787), SITE(154381), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t240872 = false; set(m3_96297, NM(854), Value(t240872), SITE(154382)); t240872; });
(void)({ const Value t240873 = get(self, NM(122), SITE(154383)); set(m3_96297, NM(100), t240873, SITE(154384)); t240873; });
(void)({ const double t240877 = ({ Value t240876 = ({ Value t240875 = get(self, NM(122), SITE(154385)); add(t240875, get(({ Value t240874 = get(self, NM(3701), SITE(154386)); element(t240874, get(m3_96297, NM(135), SITE(154387))); }), NM(77), SITE(154388))); }); (num(t240876) - num(get(m3_96297, NM(53), SITE(154389)))); }); set(m3_96297, NM(504), Value(t240877), SITE(154390)); t240877; });
(void)({ Value t240879; t240879 = ({ const Value t240880 = self; const Value t240881 = get(t240880, NM(1907), SITE(154391)); if (t240881.none()) goto L240878; ({ const Value t240882[] = {made(SHAPE(2329), {get(self, NM(122), SITE(154392)), get(m3_96297, NM(135), SITE(154393)), get(m3_96297, NM(53), SITE(154394))})}; call(t240881, t240880, t240882, uint32_t(1)); }); }); L240878: t240879; });
(void)({ const Value t240883 = self; ({ const Value t240884[] = {m3_96297}; invoke(t240883, NM(913), SITE(154395), t240884, uint32_t(1)); }); });
}
} else {
if (({ Value t240885 = get(self, NM(122), SITE(154396)); less(t240885, add(get(m3_96297, NM(504), SITE(154397)), Value(1.4)), 1); })) {
{
(void)({ const Value t240886 = null; set(self, NM(937), t240886, SITE(154398)); t240886; });
(void)({ const bool t240887 = true; set(self, NM(1326), Value(t240887), SITE(154399)); t240887; });
}
}
}
}
} else {
if (truthy(({ const Value t240889 = ({ const Value t240888 = m3_96297; !truthy(t240888) ? t240888 : Value(!close3_96295); }); !truthy(t240889) ? t240889 : Value(!truthy(get(m3_96297, NM(854), SITE(154400)))); }))) {
{
(void)({ const Value t240891 = self; Value t240890 = get(t240891, NM(926), SITE(154401)); if (t240890.none()) { t240890 = get(self, NM(122), SITE(154403)); set(t240891, NM(926), t240890, SITE(154402)); } t240890; });
if ((({ Value t240892 = get(self, NM(122), SITE(154404)); (num(t240892) - num(get(self, NM(926), SITE(154405)))); }) > 2.5)) {
{
(void)({ const Value t240893 = self; ({ const Value t240894[] = {Value(0.5)}; invoke(t240893, NM(3706), SITE(154406), t240894, uint32_t(1)); }); });
(void)({ const Value t240895 = null; set(self, NM(926), t240895, SITE(154407)); t240895; });
}
}
}
}
}
}
return undefined;
}
// hum 145244
Value w16918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96344 = c[0]; Value t241016 = c[1]; if (t241016.undef()) t241016 = Value((-44.0)); Value dB_96345 = t241016; Value t241017 = c[2]; if (t241017.undef()) t241017 = Value(3600.0); Value top2_96346 = t241017; 
if ((!truthy(get(self, NM(119), SITE(154526))) || !truthy(get(self, NM(2325), SITE(154527))))) {
return null;
}
if (!truthy(get(self, NM(1873), SITE(154528)))) {
{
if (!truthy(get(self, NM(1958), SITE(154529)))) {
(void)({ const Value t241018 = self; ({ const Value t241019[] = {({ const Value t241020 = get(self, NM(78), SITE(154530)); !t241020.none() ? t241020 : TX(35); })}; invoke(t241018, NM(567), SITE(154531), t241019, uint32_t(1)); }); });
}
return null;
}
}
Value l_96347 = ({ const Value t241021 = self; ({ const Value t241022[] = {k_96344}; invoke(t241021, NM(902), SITE(154532), t241022, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_96347, SITE(154533))) || !truthy(({ const Value t241023 = self; invoke(t241023, NM(787), SITE(154534), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_96348 = get(self, NM(1986), SITE(154535)); Value b_96349 = Value(object());
(void)({ const Value t241026 = ({ const Value t241024 = self; ({ const Value t241025[] = {element(l_96347, 0.0)}; invoke(t241024, NM(3641), SITE(154536), t241025, uint32_t(1)); }); }); ({ const Value t241027[] = {Value(function(w16919, "", 1, {b_96349, c2_96348, l_96347, top2_96346, dB_96345, self}, 2))}; invoke(t241026, NM(1217), SITE(154537), t241027, uint32_t(1)); }); });
return Value(function(w16921, "", 0, {b_96349, self}, 2));
}
// air 145963
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t242067; t242067 = ({ const Value t242068 = get(self, NM(74), SITE(155555)); if (t242068.none()) goto L242066; lengthOf(t242068, SITE(155556)); }); L242066: t242067; }))) {
return null;
}
double t_96658 = ({ Value t242071 = ({ Value t242070 = ({ const Value t242069 = self; invoke(t242069, NM(1993), SITE(155557), nullptr, uint32_t(0)); }); add(t242070, get(self, NM(106), SITE(155558))); }); Jmod(num(t242071), num(get(self, NM(270), SITE(155559)))); }); Value q2_96659 = ({ const Value t242072 = get(self, NM(74), SITE(155560)); ({ const Value t242073[] = {Value(function(w16991, "", 1, {Value(t_96658)}, 2))}; invoke(t242072, NM(1710), SITE(155561), t242073, uint32_t(1)); }); });
return made(SHAPE(2345), {q2_96659, Value(({ double t242074 = (t_96658 - num(get(q2_96659, NM(53), SITE(155562)))); (t242074 - G.GAP3_4437); }))});
}
// function 146252
static Sleeper g17035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96766 = c.fn->held_()[0]; const Value take3_96770 = c.fn->held_()[1];  
Value P14_96805 = get(self, NM(630), SITE(155963)); Value id_96806 = ({ Value t242545; t242545 = ({ const Value t242546 = P14_96805; if (t242546.none()) goto L242544; get(t242546, NM(49), SITE(155964)); }); L242544: t242545; });
if ((!truthy(P14_96805) || ({ Value t242547 = get(P14_96805, NM(2111), SITE(155965)); !equal(t242547, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t242549; t242549 = ({ const Value t242550 = P14_96805; if (t242550.none()) goto L242548; get(t242550, NM(2111), SITE(155966)); }); L242548: t242549; }))) {
co_return undefined;
}
}
}
(void)({ const bool t242551 = false; set(P14_96805, NM(2111), Value(t242551), SITE(155967)); t242551; });
Value j_96807 = (co_await Wait{({ const Value t242553 = ({ const Value t242552[] = {f17027(add(id_96806, TX(14123)))}; call(global(NM(1206), SITE(155968)), undefined, t242552, uint32_t(1)); }); ({ const Value t242554[] = {Value(function(w17036, "", 0, {}, 2))}; invoke(t242553, NM(2592), SITE(155969), t242554, uint32_t(1)); }); })});
if (((!truthy(({ Value t242556; t242556 = ({ const Value t242557 = j_96807; if (t242557.none()) goto L242555; get(t242557, NM(1213), SITE(155970)); }); L242555: t242556; })) || !truthy(call(on13_96766, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(630), SITE(155971)), P14_96805))) {
co_return undefined;
}
Value d_96808 = (co_await Wait{({ const Value t242558 = j_96807; invoke(t242558, NM(1214), SITE(155972), nullptr, uint32_t(0)); })}); Value files_96809 = ({ const Value t242559 = get(d_96808, NM(531), SITE(155973)); truthy(t242559) ? t242559 : listed({add(id_96806, TX(13988))}); }); Value all6_96810 = ({ const Value t242560 = global(NM(50), SITE(155974)); ({ const Value t242561[] = {({ const Value t242562 = get(d_96808, NM(3571), SITE(155975)); truthy(t242562) ? t242562 : d_96808; })}; invoke(t242560, NM(51), SITE(155976), t242561, uint32_t(1)); }); });
{ Box* i_96812 = box(Value(0.0));
for (bool t242563 = false;; t242563 = true) { if (t242563) { i_96812 = box(i_96812->v); (i_96812->v = Value((num(i_96812->v) + 1.0)));
 } if (!({ Value t242564 = i_96812->v; less(t242564, lengthOf(files_96809, SITE(155977)), 0); })) break;
if (truthy(call(on13_96766, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242565[] = {id_96806, element(files_96809, i_96812->v), ({ const Value t242566 = all6_96810; ({ const Value t242567[] = {Value(function(w17037, "", 1, {Value(reinterpret_cast<uint64_t>(i_96812), 0)}, 2))}; invoke(t242566, NM(52), SITE(155978), t242567, uint32_t(1)); }); }), ({ const Value t242568 = get(d_96808, NM(1587), SITE(155979)); truthy(t242568) ? t242568 : Value(24000.0); })}; call(take3_96770, undefined, t242565, uint32_t(4)); })});
}
} }
Value g_96811 = element(get(self, NM(167), SITE(155980)), id_96806);
(void)eraseAt(get(self, NM(167), SITE(155981)), id_96806);
if ((!truthy(g_96811) || !equal(get(self, NM(630), SITE(155982)), P14_96805))) {
co_return undefined;
}
(void)({ const bool t242569 = true; set(P14_96805, NM(2111), Value(t242569), SITE(155983)); t242569; });
for (Walk t242570(({ const Value t242572 = global(NM(50), SITE(155984)); ({ const Value t242573[] = {g_96811}; invoke(t242572, NM(51), SITE(155985), t242573, uint32_t(1)); }); })); t242570.next();) { const Value t242571 = listOf(t242570.now()); Value k_96814 = element(t242571, 0.0); Value l_96815 = element(t242571, 1.0);
for (Walk t242574(l_96815); t242574.next();) { Value c2_96816 = t242574.now();
{
Value q2_96817 = ({ Value t242576; t242576 = ({ const Value t242577 = element(get(P14_96805, NM(2201), SITE(155986)), k_96814); if (t242577.none()) goto L242575; ({ const Value t242578[] = {Value(function(w17038, "", 1, {c2_96816}, 2))}; invoke(t242577, NM(355), SITE(155987), t242578, uint32_t(1)); }); }); L242575: t242576; });
if (truthy(q2_96817)) {
(void)({ const Value t242579 = global(NM(50), SITE(155988)); ({ const Value t242580[] = {q2_96817, made(SHAPE(2353), {get(c2_96816, NM(58), SITE(155989)), Value(false)})}; invoke(t242579, NM(427), SITE(155990), t242580, uint32_t(2)); }); });
} else {
if (truthy(get(P14_96805, NM(94), SITE(155991)))) {
(void)({ const Value t242584 = ({ const Value t242582 = get(P14_96805, NM(2201), SITE(155992)); const Value t242583 = k_96814; Value t242581 = element(t242582, t242583); if (!truthy(t242581)) { t242581 = Value(array()); put(t242582, t242583, t242581); } t242581; }); ({ const Value t242585[] = {c2_96816}; invoke(t242584, NM(2), SITE(155993), t242585, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 146454
Value w17100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_96967 = restArgs(c, 0); 
if (truthy(({ const Value t242982 = ({ const bool t242975 = (!truthy(get(self, NM(1873), SITE(156275))) || !truthy(get(get(self, NM(179), SITE(156276)), NM(2281), SITE(156277)))); t242975 ? Value(t242975) : ({ const Value t242974 = self; invoke(t242974, NM(921), SITE(156278), nullptr, uint32_t(0)); }); }); truthy(t242982) ? t242982 : Value(({ double t242981 = ({ Value t242977 = ({ const Value t242976 = global(NM(1026), SITE(156279)); invoke(t242976, NM(937), SITE(156280), nullptr, uint32_t(0)); }); (num(t242977) - num(get(self, NM(2098), SITE(156281)))); }); (t242981 < ({ double t242980 = (num(({ Value t242978 = G.IDLE2_4452; element(t242978, get(get(self, NM(179), SITE(156282)), NM(2281), SITE(156283))); })) * 1000.0); (t242980 * (0.7 + (num(({ const Value t242979 = self; invoke(t242979, NM(1267), SITE(156284), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t242987 = ({ const Value t242983 = groups_96967; ({ const Value t242984[] = {TX(60)}; invoke(t242983, NM(277), SITE(156285), t242984, uint32_t(1)); }); }); !truthy(t242987) ? t242987 : ({ const Value t242985 = self; ({ const Value t242986[] = {TX(60), Value(0.3)}; invoke(t242985, NM(3755), SITE(156286), t242986, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t242992 = ({ Value t242989; t242989 = get(({ const Value t242990 = get(self, NM(630), SITE(156287)); if (t242990.none()) goto L242988; get(t242990, NM(2201), SITE(156288)); }), NM(2063), SITE(156289)); L242988: t242989; }); !truthy(t242992) ? t242992 : Value(less(({ const Value t242991 = self; invoke(t242991, NM(1267), SITE(156290), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_96969 = ({ const Value t242993 = self; ({ const Value t242994[] = {TX(14128)}; invoke(t242993, NM(3257), SITE(156291), t242994, uint32_t(1)); }); });
if (truthy(c2_96969)) {
{
(void)({ const Value t242995 = self; ({ const Value t242996[] = {listed({c2_96969}), Value(false), get(get(self, NM(630), SITE(156292)), NM(49), SITE(156293))}; invoke(t242995, NM(888), SITE(156294), t242996, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_96968 = ({ const Value t242997 = groups_96967; ({ const Value t242998[] = {Value(function(w17101, "", 1, {self}, 2))}; invoke(t242997, NM(52), SITE(156295), t242998, uint32_t(1)); }); });
if (truthy(lengthOf(g_96968, SITE(156296)))) {
{
Value n3_96971 = ({ const Value t242999 = g_96968; ({ const Value t243000[] = {Value(function(w17102, "", 1, {self}, 2))}; invoke(t242999, NM(16), SITE(156297), t243000, uint32_t(1)); }); });
double r_96972 = ({ Value t243004 = ({ const Value t243001 = self; invoke(t243001, NM(1267), SITE(156298), nullptr, uint32_t(0)); }); (num(t243004) * num(({ const Value t243002 = n3_96971; ({ const Value t243003[] = {Value(function(w17105, "", 2, {}, 2)), Value(0.0)}; invoke(t243002, NM(498), SITE(156299), t243003, uint32_t(2)); }); }))); }); double j_96973 = 0.0;
while ((({ double t243005 = j_96973; (t243005 < (num(lengthOf(g_96968, SITE(156300))) - 1.0)); }) && ((r_96972 = ({ double t243006 = r_96972; (t243006 - num(element(n3_96971, j_96973))); })) > 0.0))) {
(j_96973 = (j_96973 + 1.0));
}
Value k_96974 = element(g_96968, j_96973); Value who4_96975 = ({ const Value t243007 = self; ({ const Value t243008[] = {k_96974}; invoke(t243007, NM(3754), SITE(156301), t243008, uint32_t(1)); }); }); Value c2_96976 = ({ const Value t243009 = self; ({ const Value t243010[] = {who4_96975, k_96974}; invoke(t243009, NM(917), SITE(156302), t243010, uint32_t(2)); }); });
if (truthy(c2_96976)) {
(void)({ const Value t243011 = self; ({ const Value t243012[] = {listed({c2_96976}), Value(false), who4_96975}; invoke(t243011, NM(888), SITE(156303), t243012, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t243014 = ({ const Value t243013 = global(NM(1026), SITE(156304)); invoke(t243013, NM(937), SITE(156305), nullptr, uint32_t(0)); }); set(self, NM(2098), t243014, SITE(156306)); t243014; });
}
return undefined;
}
// share 147920
Value w17221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_97564 = c[0]; 
Value h4_97565 = get(self, NM(120), SITE(157936));
if (truthy(({ const bool t244924 = !truthy(h4_97565); t244924 ? Value(t244924) : get(self, NM(350), SITE(157937)); }))) {
return Value(1.0);
}
Value g_97566 = ({ const Value t244925[] = {v_97564, ({ const Value t244926 = get(h4_97565, NM(1851), SITE(157938)); truthy(t244926) ? t244926 : Value(0.0); })}; call(G.wetShare_4356, undefined, t244925, uint32_t(2)); });
(void)(g_97566 = ({ Value t244930 = g_97566; add(t244930, Value(({ double t244929 = ({ double t244927 = Jmin(num(g_97566), 0.1); (t244927 - num(g_97566)); }); (t244929 * num(({ const Value t244928[] = {get(h4_97565, NM(2902), SITE(157939)), Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t244928, uint32_t(3)); }))); }))); }));
return ({ Value t244933 = g_97566; add(t244933, Value(({ double t244932 = ({ double t244931 = Jmin(num(g_97566), 0.04); (t244931 - num(g_97566)); }); (t244932 * num(get(h4_97565, NM(2875), SITE(157940)))); }))); });
}
// function 148230
Value w17263(const Call& c) { (void)c;     Value q2_97868 = c[0]; 
return get(q2_97868, NM(101), SITE(158549));
}
// air 148872
Value w17333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98269 = c[0]; 
double q2_98270 = (num(v_98269) / Jmax(6.0, num(({ const Value t246437 = get(self, NM(3785), SITE(159286)); truthy(t246437) ? t246437 : Value(20.0); }))));
return Value(({ double t246440 = ({ double t246439 = Jmin(num(get(self, NM(3782), SITE(159287))), 0.35); (t246439 * num(({ const Value t246438[] = {Value((num(v_98269) / 6.0))}; call(G.clamp24_4508, undefined, t246438, uint32_t(1)); }))); }); (t246440 + (Jmax(0.0, (num(get(self, NM(3782), SITE(159288))) - 0.35)) * Jmin(1.2, (q2_98270 * q2_98270)))); }));
}
// step 149073
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246725 = c[0]; needObject(t246725); Value v_98330 = get(t246725, NM(167), SITE(159556)); Value dt_98331 = get(t246725, NM(2410), SITE(159557)); Value lead_98332 = get(t246725, NM(924), SITE(159558)); Value t246726 = get(t246725, NM(1860), SITE(159559)); if (t246726.undef()) t246726 = Value(0.0); Value gas_98333 = t246726; Value t246727 = get(t246725, NM(188), SITE(159560)); if (t246727.undef()) t246727 = Value(0.0); Value foot8_98334 = t246727; Value t246728 = get(t246725, NM(2378), SITE(159561)); if (t246728.undef()) t246728 = Value(0.0); Value cruise_98335 = t246728; Value pedal2_98336 = get(t246725, NM(544), SITE(159562)); Value t246729 = get(t246725, NM(2396), SITE(159563)); if (t246729.undef()) t246729 = Value(Jmax(num(foot8_98334), num(get(self, NM(96), SITE(159564))))); Value brakes2_98337 = t246729; Value t246730 = get(t246725, NM(1642), SITE(159565)); if (t246730.undef()) t246730 = Value(0.05); Value late3_98338 = t246730; 
if (!less(dt_98331, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159567))) ? get(self, NM(922), SITE(159566)) : null);
}
(void)({ const Value t246731 = self; ({ const Value t246732[] = {v_98330, dt_98331, ({ const Value t246733 = pedal2_98336; !t246733.none() ? t246733 : get(self, NM(236), SITE(159568)); }), brakes2_98337}; invoke(t246731, NM(1967), SITE(159569), t246732, uint32_t(4)); }); });
Value again3_98339 = get(self, NM(1377), SITE(159570)); Value stop2_98340 = Value(function(w17343, "stop2", 0, {again3_98339, foot8_98334, self}, 2));
Value waits_98341 = ({ const Value t246735 = ({ const Value t246734 = get(self, NM(101), SITE(159571)); !truthy(t246734) ? t246734 : Value(less(get(self, NM(1377), SITE(159572)), Value(0.0), 1)); }); !truthy(t246735) ? t246735 : lead_98332; });
if (((((less(foot8_98334, Value(0.05), 1) || less(gas_98333, Value(0.5), 3)) || (less(v_98330, Value(0.5), 0) && !truthy(waits_98341))) || (less(v_98330, Value((truthy(get(self, NM(101), SITE(159573))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t246737; t246737 = ({ const Value t246738 = lead_98332; if (t246738.none()) goto L246736; get(t246738, NM(341), SITE(159574)); }); L246736: t246737; })))) || !truthy(lead_98332))) {
return (truthy(get(self, NM(101), SITE(159577))) ? (less(foot8_98334, Value(0.05), 1) ? ({ ({ const double t246739 = 0.0; set(self, NM(1377), Value(t246739), SITE(159575)); t246739; }); ({ const Value t246740 = self; invoke(t246740, NM(178), SITE(159576), nullptr, uint32_t(0)); }); (null); }) : call(stop2_98340, undefined, nullptr, uint32_t(0))) : null);
}
double rel_98342 = (num(v_98330) - num(get(lead_98332, NM(167), SITE(159578)))); double air_98343 = Jmax(4.0, (2.5 + (num(v_98330) * 1.5))); Value d_98344 = get(lead_98332, NM(217), SITE(159579)); double from3_98345 = ((air_98343 + (Jmax(0.0, rel_98342) * 3.2)) + ((rel_98342 * rel_98342) / 5.0));
if (!truthy(get(self, NM(101), SITE(159580)))) {
{
if (((!(less(gas_98333, Value(0.05), 1) || less(cruise_98335, Value(0.0), 1)) || ((rel_98342 < 0.3) && less(d_98344, Value(((num(v_98330) * 0.8) + 2.0)), 1))) || less(d_98344, Value(from3_98345), 1))) {
return null;
}
(void)({ const bool t246741 = true; set(self, NM(101), Value(t246741), SITE(159581)); t246741; });
(void)({ const Value t246742 = cruise_98335; set(self, NM(1377), t246742, SITE(159582)); t246742; });
(void)({ const double t246743 = Jmax(num(v_98330), (num(cruise_98335) / 3.6)); set(self, NM(1394), Value(t246743), SITE(159583)); t246743; });
(void)({ const Value t246745 = (less(gas_98333, Value(0.05), 1) ? gas_98333 : Value(Jmin(0.3, num(({ const Value t246744 = pedal2_98336; !t246744.none() ? t246744 : Value(0.15); }))))); set(self, NM(236), t246745, SITE(159584)); t246745; });
(void)({ const Value t246749 = ({ Value t246748 = get(self, NM(236), SITE(159585)); add(t246748, ({ const Value t246746[] = {Value(({ double t246747 = (num(get(self, NM(3787), SITE(159586))) * 0.8); (t246747 / num(get(self, NM(2859), SITE(159587)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp24_4508, undefined, t246746, uint32_t(3)); })); }); set(self, NM(110), t246749, SITE(159588)); t246749; });
(void)({ const double t246750 = 0.0; set(self, NM(96), Value(t246750), SITE(159589)); t246750; });
if (less(cruise_98335, Value(0.0), 1)) {
{
(void)({ const Value t246751 = listed({TX(4887)}); set(self, NM(1971), t246751, SITE(159590)); t246751; });
}
}
}
} else {
if ((less(d_98344, Value(Jmax(((air_98343 * 1.7) + 6.0), (from3_98345 + 12.0))), 1) || (!truthy(get(self, NM(1377), SITE(159591))) && less(gas_98333, Value(0.05), 0)))) {
return call(stop2_98340, undefined, nullptr, uint32_t(0));
}
}
double need3_98346 = ((rel_98342 > 0.0) ? ((rel_98342 * rel_98342) / (2.0 * Jmax(0.5, (num(d_98344) - 2.5)))) : 0.0); double soon2_98347 = (rel_98342 + (num(get(self, NM(95), SITE(159592))) * num(late3_98338))); double P14_98348 = Jmin(0.3, (1.3 / num(get(self, NM(2859), SITE(159593))))); Value hold4_98349 = ({ const Value t246752[] = {Value(({ double t246753 = ((-num(get(self, NM(3787), SITE(159594)))) * 0.8); (t246753 / num(get(self, NM(2859), SITE(159595)))); })), Value(0.0), Value(0.35)}; call(G.clamp24_4508, undefined, t246752, uint32_t(3)); }); Value a2_98350 = ({ const Value t246754[] = {Value((((num(d_98344) - air_98343) * 0.16) - (soon2_98347 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp24_4508, undefined, t246754, uint32_t(3)); }); Value want_98351 = ((need3_98346 > 1.4) ? Value((-Jmin(7.0, (need3_98346 * 1.15)))) : a2_98350); double slow5_98352 = (num(get(self, NM(3787), SITE(159596))) - num(want_98351));
if ((less(want_98351, Value((-0.5)), 0) || (((slow5_98352 > 0.1) && less(get(self, NM(236), SITE(159597)), Value(0.005), 0)) && less(want_98351, Value(0.0), 0)))) {
{
(void)({ const Value t246755 = self; const Value t246757 = get(t246755, NM(96), SITE(159598)); const Value t246758 = add(t246757, ({ const Value t246759[] = {Value(({ Value t246761 = ({ const Value t246760[] = {Value(Jmax((((-num(want_98351)) - 0.4) * 0.1), (slow5_98352 * 0.1)))}; call(G.clamp24_4508, undefined, t246760, uint32_t(1)); }); (num(t246761) - num(get(self, NM(96), SITE(159599)))); })), Value(((-num(dt_98331)) * 1.6)), Value((num(dt_98331) * ((need3_98346 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp24_4508, undefined, t246759, uint32_t(3)); })); set(t246755, NM(96), t246758, SITE(159600)); t246758; });
(void)({ const double t246763 = Jmax(0.0, ({ Value t246762 = get(self, NM(236), SITE(159601)); (num(t246762) - (num(dt_98331) * 2.5)); })); set(self, NM(236), Value(t246763), SITE(159602)); t246763; });
(void)({ const double t246765 = Jmax(0.0, ({ Value t246764 = get(self, NM(110), SITE(159603)); (num(t246764) - (num(dt_98331) * 0.25)); })); set(self, NM(110), Value(t246765), SITE(159604)); t246765; });
}
} else {
{
(void)({ const double t246767 = Jmax(0.0, ({ Value t246766 = get(self, NM(96), SITE(159605)); (num(t246766) - (num(dt_98331) * 1.6)); })); set(self, NM(96), Value(t246767), SITE(159606)); t246767; });
(void)({ const Value t246770 = ({ const Value t246768[] = {({ Value t246769 = get(self, NM(110), SITE(159607)); add(t246769, Value((((num(want_98351) * num(dt_98331)) * P14_98348) * 0.3))); }), Value((-num(hold4_98349))), Value(0.5)}; call(G.clamp24_4508, undefined, t246768, uint32_t(3)); }); set(self, NM(110), t246770, SITE(159608)); t246770; });
Value g_98354 = ({ const Value t246771[] = {({ Value t246772 = add(hold4_98349, get(self, NM(110), SITE(159609))); add(t246772, Value((num(want_98351) * P14_98348))); }), Value(0.0), Value((truthy(get(self, NM(1377), SITE(159610))) ? 0.6 : Jmax(num(gas_98333), 0.05)))}; call(G.clamp24_4508, undefined, t246771, uint32_t(3)); });
(void)({ const Value t246773 = self; const Value t246775 = get(t246773, NM(236), SITE(159611)); const Value t246776 = add(t246775, ({ const Value t246777[] = {Value((num(g_98354) - num(get(self, NM(236), SITE(159612))))), Value(((-num(dt_98331)) * 1.8)), Value((num(dt_98331) * Jmax(0.15, (P14_98348 * 4.1))))}; call(G.clamp24_4508, undefined, t246777, uint32_t(3)); })); set(t246773, NM(236), t246776, SITE(159613)); t246776; });
}
}
if (truthy(({ const Value t246779 = ({ const Value t246778 = waits_98341; !truthy(t246778) ? t246778 : Value(less(get(lead_98332, NM(167), SITE(159614)), Value(1.0), 0)); }); !truthy(t246779) ? t246779 : Value(((less(v_98330, Value(4.0), 0) && less(d_98344, Value(7.0), 0)) || (less(v_98330, Value(0.3), 0) && less(d_98344, Value(14.0), 0)))); }))) {
{
Value p_98355 = (less(v_98330, Value(0.3), 0) ? Value(0.35) : ({ const Value t246780[] = {Value((0.12 + ((6.5 - num(d_98344)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp24_4508, undefined, t246780, uint32_t(3)); }));
(void)({ const double t246783 = ({ Value t246782 = get(self, NM(96), SITE(159615)); Jmax(num(t246782), Jmin(num(p_98355), num(({ Value t246781 = get(self, NM(96), SITE(159616)); add(t246781, Value((num(dt_98331) * 2.0))); })))); }); set(self, NM(96), Value(t246783), SITE(159617)); t246783; });
(void)({ const double t246785 = ({ const double t246784 = 0.0; set(self, NM(110), Value(t246784), SITE(159618)); t246784; }); set(self, NM(236), Value(t246785), SITE(159619)); t246785; });
}
}
Value act5_98353 = ({ const Value t246786 = get(self, NM(1971), SITE(159620)); truthy(t246786) ? t246786 : Value(array()); });
(void)({ const Value t246787 = null; set(self, NM(1971), t246787, SITE(159621)); t246787; });
return ({ const Value t246788 = made(SHAPE(2397), {get(self, NM(96), SITE(159622)), get(self, NM(236), SITE(159623)), Value(true), act5_98353}); set(self, NM(922), t246788, SITE(159624)); t246788; });
}
// function 150569
Value w17504(const Call& c) { Globals& G = *now_; (void)c;     Value b_98936 = c[0]; 
return ({ const Value t248913 = get(b_98936, NM(3811), SITE(162042)); truthy(t248913) ? t248913 : Value(({ Value t248912 = get(b_98936, NM(495), SITE(162043)); less(t248912, Value(G.ON_4554), 1); })); });
}
// step 150781
Value w17526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98999 = c[0]; Value dt_99000 = c[1]; Value t249070 = c[2]; if (t249070.undef()) t249070 = Value(object()); const Value t249071 = t249070; needObject(t249071); Value t249072 = get(t249071, NM(101), SITE(162188)); if (t249072.undef()) t249072 = Value(true); Value on13_99001 = t249072; Value t249073 = get(t249071, NM(412), SITE(162189)); if (t249073.undef()) t249073 = null; Value road6_99002 = t249073; 
(void)({ const Value t249074 = self; const Value t249076 = get(t249074, NM(828), SITE(162190)); const Value t249077 = add(t249076, dt_99000); set(t249074, NM(828), t249077, SITE(162191)); t249077; });
if ((!truthy(get(get(self, NM(736), SITE(162192)), NM(101), SITE(162193))) || !truthy(get(self, NM(1392), SITE(162194))))) {
{
(void)({ const Value t249078 = null; set(self, NM(35), t249078, SITE(162195)); t249078; });
return ({ const Value t249079 = self; ({ const Value t249080[] = {Value(0.0), Value(0.0)}; invoke(t249079, NM(2313), SITE(162196), t249080, uint32_t(2)); }); });
}
}
Value s2_99003 = Value(0.0); Value w_99004 = Value(0.0);
if (truthy(({ const Value t249081 = on13_99001; !truthy(t249081) ? t249081 : t_98999; }))) {
{
double g_99005 = Jround(num(({ const Value t249082 = get(t_98999, NM(35), SITE(162197)); truthy(t249082) ? t249082 : Value(0.0); })));
if ((((!equal(get(self, NM(35), SITE(162198)), null) && !equal(Value(g_99005), get(self, NM(35), SITE(162199)))) && !(g_99005 == 0.0)) && less(get(t_98999, NM(2317), SITE(162200)), Value(0.0), 1))) {
{
double hard_99008 = ({ Value t249089 = ({ const Value t249083[] = {Value(({ Value t249086 = ({ const Value t249084 = get(t_98999, NM(0), SITE(162201)); truthy(t249084) ? t249084 : Value(0.0); }); (num(t249086) / num(({ const Value t249085 = get(t_98999, NM(1839), SITE(162202)); truthy(t249085) ? t249085 : Value(7000.0); }))); }))}; call(G.clamp28_4557, undefined, t249083, uint32_t(1)); }); (num(t249089) * (0.4 + (0.6 * num(({ const Value t249087[] = {({ const Value t249088 = get(t_98999, NM(544), SITE(162203)); truthy(t249088) ? t249088 : Value(0.0); })}; call(G.clamp28_4557, undefined, t249087, uint32_t(1)); }))))); });
(void)({ const Value t249090 = self; ({ const Value t249091[] = {Value((55.0 + (40.0 * hard_99008))), Value((0.22 + (0.5 * hard_99008))), Value((0.15 + (0.3 * hard_99008)))}; invoke(t249090, NM(856), SITE(162204), t249091, uint32_t(3)); }); });
}
}
(void)({ const double t249092 = g_99005; set(self, NM(35), Value(t249092), SITE(162205)); t249092; });
bool go4_99006 = (equal(get(t_98999, NM(1753), SITE(162206)), Value(2.0)) && !equal(get(self, NM(1753), SITE(162207)), Value(2.0)));
(void)({ const Value t249093 = get(t_98999, NM(1753), SITE(162208)); set(self, NM(1753), t249093, SITE(162209)); t249093; });
if (go4_99006) {
(void)({ const Value t249094 = self; ({ const Value t249095[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t249094, NM(856), SITE(162210), t249095, uint32_t(3)); }); });
}
(void)({ const Value t249096 = ({ const Value t249098 = self; ({ const Value t249099[] = {t_98999, dt_99000, road6_99002}; invoke(t249098, NM(3857), SITE(162211), t249099, uint32_t(3)); }); }); const Value t249097 = listOf(t249096); s2_99003 = element(t249097, 0.0); w_99004 = element(t249097, 1.0); t249096; });
(void)({ const Value t249102 = (less(({ Value t249101 = s2_99003; add(t249101, w_99004); }), Value(0.1), 1) ? add(get(self, NM(151), SITE(162212)), dt_99000) : Value(Jmax(0.0, ({ Value t249100 = get(self, NM(151), SITE(162213)); (num(t249100) - (num(dt_99000) * 2.0)); })))); set(self, NM(151), t249102, SITE(162214)); t249102; });
double k_99007 = (1.0 - (0.45 * num(({ const Value t249103[] = {Value(((num(get(self, NM(151), SITE(162215))) - 1.5) / 3.0))}; call(G.clamp28_4557, undefined, t249103, uint32_t(1)); }))));
(void)(s2_99003 = Value((num(s2_99003) * k_99007)));
(void)(w_99004 = Value((num(w_99004) * k_99007)));
}
} else {
(void)({ const Value t249104 = null; set(self, NM(35), t249104, SITE(162216)); t249104; });
}
(void)({ const Value t249107 = ({ const Value t249105 = get(self, NM(2775), SITE(162217)); ({ const Value t249106[] = {Value(function(w17527, "", 1, {self}, 2))}; invoke(t249105, NM(52), SITE(162218), t249106, uint32_t(1)); }); }); set(self, NM(2775), t249107, SITE(162219)); t249107; });
for (Walk t249108(get(self, NM(2775), SITE(162220))); t249108.next();) { Value h4_99010 = t249108.now();
if (({ Value t249109 = get(h4_99010, NM(95), SITE(162221)); less(t249109, get(self, NM(828), SITE(162222)), 2); })) {
{
(void)(s2_99003 = Value(({ Value t249110 = s2_99003; Jmax(num(t249110), num(get(h4_99010, NM(77), SITE(162223)))); })));
(void)(w_99004 = Value(({ Value t249111 = w_99004; Jmax(num(t249111), num(get(h4_99010, NM(4), SITE(162224)))); })));
}
}
}
(void)({ const Value t249112 = self; ({ const Value t249113[] = {({ const Value t249114[] = {Value(({ Value t249115 = s2_99003; (num(t249115) * num(get(self, NM(1392), SITE(162225)))); }))}; call(G.clamp28_4557, undefined, t249114, uint32_t(1)); }), ({ const Value t249116[] = {Value(({ Value t249117 = w_99004; (num(t249117) * num(get(self, NM(1392), SITE(162226)))); }))}; call(G.clamp28_4557, undefined, t249116, uint32_t(1)); })}; invoke(t249112, NM(2313), SITE(162227), t249113, uint32_t(2)); }); });
return undefined;
}
// tease 151620
Value w17596(const Call& c) { (void)c;      
return TX(14539);
}
// log 151827
Value w17659(const Call& c) { (void)c;      
return TX(14823);
}
// grown2 152721
Value w17856(const Call& c) { (void)c;     Value x_99372 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t249439 = get(x_99372, NM(236), SITE(162664)); !t249439.none() ? t249439 : Value(1.0); })))));
}
// lastRuns 152932
Value w17903(const Call& c) { (void)c;     Value car3_99461 = c[0]; Value t249596 = c[1]; if (t249596.undef()) t249596 = Value(2.0); Value dist_99462 = t249596; Value t249597 = c[2]; if (t249597.undef()) t249597 = TX(2); Value ground5_99463 = t249597; 
return ({ const Value t249602 = ({ const Value t249600 = ({ const Value t249598 = get(car3_99461, NM(1907), SITE(162781)); ({ const Value t249599[] = {Value(function(w17904, "", 1, {dist_99462, ground5_99463, car3_99461}, 2))}; invoke(t249598, NM(52), SITE(162782), t249599, uint32_t(1)); }); }); ({ const Value t249601[] = {Value((-5.0))}; invoke(t249600, NM(211), SITE(162783), t249601, uint32_t(1)); }); }); ({ const Value t249603[] = {Value(function(w17905, "", 1, {}, 2))}; invoke(t249602, NM(16), SITE(162784), t249603, uint32_t(1)); }); });
}
// function 152932
Value w17905(const Call& c) { (void)c;     Value l_99465 = c[0]; 
return get(l_99465, NM(2047), SITE(162789));
}
// mid5 152934
Value f17907(Value l2_99473) { 
return ({ Value t249633 = ({ const Value t249631 = ({ Arr* t249630 = array(1); spread(t249630, l2_99473); Value{t249630}; }); ({ const Value t249632[] = {Value(function(w17908, "", 2, {}, 2))}; invoke(t249631, NM(67), SITE(162805), t249632, uint32_t(1)); }); }); element(t249633, std::floor(((num(lengthOf(l2_99473, SITE(162806))) - 1.0) / 2.0))); });
}
// win 153433
Value w17994(const Call& c) { (void)c;      
return made(SHAPE(2463), {TX(1403), Value(1.0), TX(15367)});
}
// function 153517
Value w18068(const Call& c) { (void)c;     Value x_99674 = c[0]; 
return Value(!truthy(get(x_99674, NM(1871), SITE(163091))));
}
// jobShow 153565
Value w18083(const Call& c) { (void)c;     Value s2_99689 = c[0]; 
return ({ const Value t250028 = get(s2_99689, NM(1032), SITE(163110)); truthy(t250028) ? t250028 : null; });
}
// shift 153641
Value w18089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99698 = c[0]; 
(void)({ const Value t250042[] = {s2_99698}; call(G.free2_4787, undefined, t250042, uint32_t(1)); });
(void)({ const Value t250043[] = {Value(less(get(s2_99698, NM(2019), SITE(163120)), Value(3.0), 0)), TX(15420)}; call(G.need2_4786, undefined, t250043, uint32_t(2)); });
(void)({ const Value t250044[] = {s2_99698}; call(G.evening_4788, undefined, t250044, uint32_t(1)); });
({ const Value t250045 = s2_99698; const Value t250047 = get(t250045, NM(2019), SITE(163121)); const double t250048 = (num(t250047) + 1.0); set(t250045, NM(2019), Value(t250048), SITE(163122)); t250048; });
(void)f4979(s2_99698, ({ const Value t250049[] = {s2_99698}; call(G.shiftPay_4712, undefined, t250049, uint32_t(1)); }), TX(3596));
return undefined;
}
// function 153757
Value w18115(const Call& c) { (void)c;   const Value id_99760 = c.fn->held_()[0];  Value x_99764 = c[0]; 
return Value(({ Value t250272 = get(x_99764, NM(49), SITE(163296)); equal(t250272, Value(num(id_99760))); }));
}
// function 153777
Value w18118(const Call& c) { (void)c;   const Value c2_99767 = c.fn->held_()[0];  Value g_99770 = c[0]; 
return Value(({ Value t250300 = get(g_99770, NM(928), SITE(163309)); !equal(t250300, get(c2_99767, NM(49), SITE(163310))); }));
}
// function 154288
Value w18165(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99891 = c.fn->held_()[0];  Value c3_99925 = c[0]; 
return Value((!truthy(get(c3_99925, NM(1909), SITE(163855))) && ({ Value t251061 = get(c3_99925, NM(922), SITE(163856)); less(t251061, ({ const Value t251060[] = {s2_99891}; call(G.stamp2_4713, undefined, t251060, uint32_t(1)); }), 2); })));
}
// foeOf 154534
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value x_100027 = c[0]; 
Value l_100028 = ({ const Value t251315 = G.GROUPC_4814; ({ const Value t251316[] = {Value(function(w18212, "", 1, {}, 2))}; invoke(t251315, NM(52), SITE(164091), t251316, uint32_t(1)); }); }); Value n3_100029 = ({ const Value t251317 = l_100028; ({ const Value t251318[] = {x_100027}; invoke(t251317, NM(357), SITE(164092), t251318, uint32_t(1)); }); });
return ((less(n3_100029, Value(0.0), 3) && less(lengthOf(l_100028, SITE(164094)), Value(1.0), 1)) ? element(l_100028, ({ Value t251319 = add(n3_100029, Value(1.0)); Jmod(num(t251319), num(lengthOf(l_100028, SITE(164093)))); })) : element(G.SHOWPAIR_4813, x_100027));
}
// place6 155487
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100096 = c[0]; 
for (Walk t251456(listed({TX(3574), TX(3329), TX(15371)})); t251456.next();) { Value c2_100097 = t251456.now();
{
Value l_100098 = f4995(s2_100096, c2_100097); Value k_100099 = ({ const Value t251457 = l_100098; ({ const Value t251458[] = {Value(function(w18242, "", 1, {}, 2))}; invoke(t251457, NM(500), SITE(164203), t251458, uint32_t(1)); }); });
if (less(k_100099, Value(0.0), 3)) {
return glue({({ const Value t251459[] = {add(k_100099, Value(1.0))}; call(G.nth_4831, undefined, t251459, uint32_t(1)); }), TX(3467), get(element(G.CLASSES_4646, c2_100097), NM(64), SITE(164204))});
}
}
}
return TX(2);
}
// function 155597
Value w18279(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100169 = c[0]; 
return ({ const Value t251690[] = {glue({TX(15732), ({ const Value t251691[] = {get(c2_100169, NM(110), SITE(164494))}; call(G.the_4620, undefined, t251691, uint32_t(1)); })}), listed({TX(2858), get(c2_100169, NM(49), SITE(164495))}), made(SHAPE(2489), {glue({get(get(c2_100169, NM(1909), SITE(164496)), NM(12), SITE(164497)), TX(2941), (less(get(get(c2_100169, NM(1909), SITE(164498)), NM(12), SITE(164499)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2856)}), Value(1.0)})}; call(G.ch_4856, undefined, t251690, uint32_t(3)); });
}
// function 155597
Value w18284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100174 = c[0]; 
return ({ const Value t251703[] = {get(c2_100174, NM(110), SITE(164511))}; call(G.roadable_4686, undefined, t251703, uint32_t(1)); });
}
// function 155767
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     const Value t252819 = listOf(c[0]); Value k_100390 = element(t252819, 0.0); Value m3_100391 = element(t252819, 1.0); 
const Value t252822 = listOf(({ const Value t252820 = k_100390; ({ const Value t252821[] = {TX(2794)}; invoke(t252820, NM(20), SITE(165646), t252821, uint32_t(1)); }); })); Value i_100392 = element(t252822, 0.0); Value d_100393 = element(t252822, 1.0);
return glue({({ const Value t252823[] = {Value(num(i_100392))}; call(G.carName_4616, undefined, t252823, uint32_t(1)); }), TX(2673), (equal(d_100393, TX(1408)) ? TX(3464) : TX(3465)), TX(2673), ({ const Value t252824[] = {get(m3_100391, NM(2047), SITE(165647)), Value(3.0)}; call(G.sec5_4601, undefined, t252824, uint32_t(2)); })});
}
// known 155814
Value w18412(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100427 = c[0]; 
return ({ const Value t252906 = G.TALE_4866; ({ const Value t252907[] = {s2_100427}; invoke(t252906, NM(1871), SITE(165722), t252907, uint32_t(1)); }); });
}
// function 157250
Value w18577(const Call& c) { (void)c;     Value c2_100855 = c[0]; 
return ({ const Value t254121 = c2_100855; ({ const Value t254122[] = {TX(3898), Value(function(w18578, "", 1, {c2_100855}, 2))}; invoke(t254121, NM(2207), SITE(167106), t254122, uint32_t(2)); }); });
}
// function 157258
Value w18583(const Call& c) { (void)c;     Value c2_100870 = c[0]; 
if (truthy(({ Value t254136; t254136 = ({ const Value t254137 = get(get(c2_100870, NM(77), SITE(167133)), NM(1442), SITE(167134)); if (t254137.none()) goto L254135; ({ const Value t254138[] = {TX(3899)}; invoke(t254137, NM(277), SITE(167135), t254138, uint32_t(1)); }); }); L254135: t254136; }))) {
return undefined;
}
(void)({ const Value t254139 = get(c2_100870, NM(1490), SITE(167136)); ({ const Value t254140[] = {get(c2_100870, NM(7), SITE(167137)), made(SHAPE(2567), {Value((1200.0 + (900.0 * std::sin((num(get(c2_100870, NM(122), SITE(167138))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t254139, NM(3764), SITE(167139), t254140, uint32_t(2)); }); });
return undefined;
}
// tugs 157340
Value w18595(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100899 = c[0]; Value b_100900 = c[1]; 
Value l_100901 = Value(array());
{ double q2_100902 = (M_PI / 14.0);
for (; ({ double t254196 = q2_100902; (t254196 < (num(b_100900) - 0.3)); }); (void)(q2_100902 = ({ double t254194 = q2_100902; (t254194 + (G.TAU28_1485 / 7.0)); }))) {
if (less(Value(q2_100902), a2_100899, 3)) {
(void)({ const Value t254197 = l_100901; ({ const Value t254198[] = {Value(q2_100902)}; invoke(t254197, NM(2), SITE(167185), t254198, uint32_t(1)); }); });
}
} }
return l_100901;
}
// function 158241
Value w18727(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101164 = c.fn->held_()[0];  Value p2_101170 = c[0]; 
(void)({ const Value t254897[] = {p2_101170, made(SHAPE(767), {get(c2_101164, NM(122), SITE(167659))})}; call(G.mouse_1545, undefined, t254897, uint32_t(2)); });
(void)({ const Value t254898 = p2_101170; ({ const Value t254899[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4256), TX(3980), Value(0.003)}; invoke(t254898, NM(126), SITE(167660), t254899, uint32_t(7)); }); });
return undefined;
}
// answer 158310
Value w18741(const Call& c) { (void)c;     Value shop2_101235 = c[0]; Value id_101236 = c[1]; Value n3_101237 = c[2]; Value S37_101238 = c[3]; 
if ((equal(id_101236, TX(910)) || equal(id_101236, TX(3943)))) {
{
(void)({ const Value t255013[] = {TX(6735)}; call(S37_101238, undefined, t255013, uint32_t(1)); });
if ((equal(n3_101237, Value(3.0)) && !truthy(get(shop2_101235, NM(2034), SITE(167774))))) {
(void)({ const Value t255014 = shop2_101235; ({ const Value t255015[] = {TX(2878), TX(16358), Value(0.6)}; invoke(t255014, NM(3932), SITE(167775), t255015, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101236, TX(3936))) {
{
(void)({ const Value t255016[] = {TX(4401), Value((-6.0))}; call(S37_101238, undefined, t255016, uint32_t(2)); });
if ((!truthy(get(shop2_101235, NM(2034), SITE(167776))) && equal(n3_101237, Value(1.0)))) {
(void)({ const Value t255017 = shop2_101235; ({ const Value t255018[] = {TX(2878), TX(16359), Value(0.5)}; invoke(t255017, NM(3932), SITE(167777), t255018, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101236, TX(3940))) {
{
(void)({ const Value t255019[] = {TX(3930), Value((-8.0))}; call(S37_101238, undefined, t255019, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101236, TX(3941))) {
{
(void)({ const Value t255020[] = {TX(1132), Value((-6.0))}; call(S37_101238, undefined, t255020, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_101236, TX(3939)) || equal(id_101236, TX(3937)))) {
{
(void)({ const Value t255021[] = {TX(16360)}; call(S37_101238, undefined, t255021, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t255022 = id_101236; ({ const Value t255023[] = {TX(1334)}; invoke(t255022, NM(354), SITE(167778), t255023, uint32_t(1)); }); }))) {
{
(void)({ const Value t255024[] = {TX(296)}; call(S37_101238, undefined, t255024, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 158585
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101363 = c[0]; 
const Value t255371 = c2_101363; needObject(t255371); Value P14_101364 = get(t255371, NM(630), SITE(168006)); Value w_101365 = ({ const Value t255372[] = {TX(2878), get(P14_101364, NM(447), SITE(168007))}; construct(G.Way2_4924, t255372, uint32_t(2)); });
(void)({ const Value t255383 = ({ const Value t255381 = ({ const Value t255379 = ({ const Value t255377 = ({ const Value t255375 = ({ const Value t255373 = w_101365; ({ const Value t255374[] = {Value(1.0)}; invoke(t255373, NM(641), SITE(168008), t255374, uint32_t(1)); }); }); ({ const Value t255376[] = {TX(925), Value(4.2), made(SHAPE(104), {TX(693)})}; invoke(t255375, NM(920), SITE(168009), t255376, uint32_t(3)); }); }); ({ const Value t255378[] = {TX(988), Value(2.0)}; invoke(t255377, NM(920), SITE(168010), t255378, uint32_t(2)); }); }); ({ const Value t255380[] = {TX(920), Value(2.4), made(SHAPE(107), {TX(4308), TX(4061)})}; invoke(t255379, NM(920), SITE(168011), t255380, uint32_t(3)); }); }); ({ const Value t255382[] = {TX(816), Value(1.4)}; invoke(t255381, NM(920), SITE(168012), t255382, uint32_t(2)); }); }); invoke(t255383, NM(75), SITE(168013), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101365, NM(122), SITE(168014)), listed({listed({Value(5.6), TX(2878), TX(16380)})}), Value(array()), Value(function(w18797, "at", 1, {w_101365}, 2))});
}
// idle 158632
Value w18826(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6864;
}
// homeOf 159191
Value w18895(const Call& c) { (void)c;     Value s2_101500 = c[0]; 
return made(SHAPE(2590), {Value(Jround(num(({ const Value t255684 = get(s2_101500, NM(1966), SITE(168308)); !t255684.none() ? t255684 : Value(25.0); })))), ({ Obj* t255685 = object(1); copyInto(t255685, get(s2_101500, NM(35), SITE(168309))); Value{t255685}; }), lengthOf(({ const Value t255686 = get(s2_101500, NM(2032), SITE(168310)); truthy(t255686) ? t255686 : Value(array()); }), SITE(168311)), lengthOf(({ const Value t255687 = global(NM(50), SITE(168312)); ({ const Value t255688[] = {({ const Value t255689 = get(s2_101500, NM(1010), SITE(168313)); truthy(t255689) ? t255689 : Value(object()); })}; invoke(t255687, NM(442), SITE(168314), t255688, uint32_t(1)); }); }), SITE(168315)), ({ const Value t255694 = ({ const Value t255693 = ({ Value t255691; t255691 = ({ const Value t255692 = get(s2_101500, NM(1081), SITE(168316)); if (t255692.none()) goto L255690; get(t255692, NM(1964), SITE(168317)); }); L255690: t255691; }); truthy(t255693) ? t255693 : Value(array()); }); ({ const Value t255695[] = {Value(function(w18896, "", 1, {}, 2))}; invoke(t255694, NM(16), SITE(168318), t255695, uint32_t(1)); }); }), ({ const Value t255700 = ({ const Value t255699 = ({ Value t255697; t255697 = ({ const Value t255698 = get(s2_101500, NM(1081), SITE(168319)); if (t255698.none()) goto L255696; get(t255698, NM(1359), SITE(168320)); }); L255696: t255697; }); truthy(t255699) ? t255699 : Value(array()); }); ({ const Value t255701[] = {Value(function(w18897, "", 1, {}, 2))}; invoke(t255700, NM(16), SITE(168321), t255701, uint32_t(1)); }); }), ({ const Value t255706 = ({ Value t255703; t255703 = lengthOf(({ const Value t255704 = get(s2_101500, NM(1389), SITE(168322)); if (t255704.none()) goto L255702; ({ const Value t255705[] = {Value(function(w18898, "", 1, {}, 2))}; invoke(t255704, NM(52), SITE(168323), t255705, uint32_t(1)); }); }), SITE(168324)); L255702: t255703; }); truthy(t255706) ? t255706 : Value(0.0); })});
}
// function 160672
Value w19107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102063 = c[0]; 
(void)({ const Value t257399 = p2_102063; ({ const Value t257400[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4388), G.INK13_5082, Value(0.004)}; invoke(t257399, NM(126), SITE(169400), t257400, uint32_t(7)); }); });
return undefined;
}
// function 162403
Value w19267(const Call& c) { (void)c;   const Value u_102483 = c.fn->held_()[0]; const Value t_102480 = c.fn->held_()[1];  Value p_102484 = c[0]; 
return ({ const Value t258222 = p_102484; ({ const Value t258223[] = {u_102483, Value(0.0), Value(function(w19268, "", 1, {t_102480}, 2))}; invoke(t258222, NM(431), SITE(170002), t258223, uint32_t(3)); }); });
}
// at 162438
Value w19279(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102516 = c.fn->held_()[0];  Value t_102517 = c[0]; 
return made(SHAPE(2587), {({ const Value t258329 = w_102516; ({ const Value t258330[] = {t_102517}; invoke(t258329, NM(53), SITE(170083), t258330, uint32_t(1)); }); }), made(SHAPE(2638), {Value((0.06 * (1.0 - num(({ const Value t258331[] = {t_102517, Value(2.0), Value(3.0)}; call(G.S23_5168, undefined, t258331, uint32_t(3)); })))))})});
}
// at 162453
Value w19283(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102530 = c.fn->held_()[0]; const double x_102529 = num(c.fn->held_()[1]); const double d_102528 = num(c.fn->held_()[2]); const Value G16_102527 = c.fn->held_()[3]; const Value t0_102531 = c.fn->held_()[4];  Value t_102532 = c[0]; 
Value m3_102533 = ({ const Value t258377 = w_102530; ({ const Value t258378[] = {t_102532}; invoke(t258377, NM(53), SITE(170122), t258378, uint32_t(1)); }); });
if (equal(get(m3_102533, NM(113), SITE(170123)), TX(4357))) {
(void)f5321(m3_102533, Value((x_102529 - (d_102528 * 0.5))), get(G16_102527, NM(2176), SITE(170124)), undefined);
}
return made(SHAPE(2629), {m3_102533, made(SHAPE(2639), {Value(({ Value t258381 = ({ const Value t258379[] = {t_102532, Value(0.2), Value(0.8)}; call(G.S23_5168, undefined, t258379, uint32_t(3)); }); (num(t258381) * (1.0 - num(({ const Value t258380[] = {t_102532, Value((num(get(w_102530, NM(122), SITE(170125))) - 1.4)), Value((num(get(w_102530, NM(122), SITE(170126))) - 0.7))}; call(G.S23_5168, undefined, t258380, uint32_t(3)); })))); })), Value((truthy(({ const Value t258382[] = {t_102532, Value((num(t0_102531) - 0.5)), add(t0_102531, Value(4.0))}; call(G.on9_5169, undefined, t258382, uint32_t(3)); })) ? (0.005 * std::sin((num(t_102532) * 77.0))) : 0.0))})});
}
// function 162484
Value w19290(const Call& c) { (void)c;   const Value x_102551 = c.fn->held_()[0]; const Value t_102555 = c.fn->held_()[1]; const Value t0_102553 = c.fn->held_()[2]; const bool shut3_102557 = truthy(c.fn->held_()[3]);  Value p_102558 = c[0]; 
return ({ const Value t258433 = p_102558; ({ const Value t258434[] = {Value((num(x_102551) - 0.5)), Value(0.0), Value(function(w19291, "", 1, {t_102555, t0_102553, Value(shut3_102557)}, 2))}; invoke(t258433, NM(431), SITE(170171), t258434, uint32_t(3)); }); });
}
// function 162535
Value w19307(const Call& c) { Globals& G = *now_; (void)c;     Value k_102602 = c[0]; 
return Value(equal(element(element(G.STORIES3_5172, k_102602), 0.0), TX(2879)));
}
// save 163349
Value w19409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259391; t259391 = ({ const Value t259392 = get(self, NM(2187), SITE(171063)); const Value t259393 = get(t259392, NM(31), SITE(171064)); if (t259393.none()) goto L259390; ({ const Value t259394[] = {get(self, NM(2621), SITE(171065))}; call(t259393, t259392, t259394, uint32_t(1)); }); }); L259390: t259391; });
return undefined;
}
// function 163846
Value w19494(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103125 = num(c.fn->held_()[0]);  Value p3_103128 = c[0]; 
(void)({ const Value t260436 = p3_103128; ({ const Value t260437[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_103125))}), listed({Value(0.02), Value((std::fabs(w_103125) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_103125) - 0.04))})}), ({ const Value t260441 = ({ Value t260439; t260439 = ({ const Value t260440 = get(get(get(self, NM(928), SITE(172132)), NM(1144), SITE(172133)), NM(91), SITE(172134)); if (t260440.none()) goto L260438; get(t260440, NM(1956), SITE(172135)); }); L260438: t260439; }); truthy(t260441) ? t260441 : TX(4004); })}; invoke(t260436, NM(221), SITE(172136), t260437, uint32_t(2)); }); });
return undefined;
}
// away 164320
Value w19595(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103377 = c[0]; Value t_103378 = c[1]; 
return Value((truthy(({ const Value t261065[] = {G16_103377}; call(G.pushed2_5242, undefined, t261065, uint32_t(1)); })) ? ({ double t261064 = ((-0.95) * num(({ const Value t261063[] = {Value(Jmin(1.0, (num(t_103378) / 1.2)))}; call(G.ease21_5225, undefined, t261063, uint32_t(1)); }))); (t261064 * Jmax(0.0, (num(t_103378) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_103378)), 2.0))));
}
// cam 165254
Value w19728(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103838 = c[0]; 
Value l_103839 = ({ const Value t262104 = G.lot3_5320; ({ const Value t262105[] = {c2_103838}; invoke(t262104, NM(798), SITE(173345), t262105, uint32_t(1)); }); }); Value e_103840 = ({ const Value t262106 = G.lot3_5320; ({ const Value t262107[] = {l_103839}; invoke(t262106, NM(75), SITE(173346), t262107, uint32_t(1)); }); }); double f3_103841 = Jmin(1.0, ({ Value t262108 = get(c2_103838, NM(167), SITE(173347)); (num(t262108) / num(add(e_103840, Value(2.4)))); }));
if (truthy(get(c2_103838, NM(450), SITE(173348)))) {
return made(SHAPE(197), {Value((num(e_103840) / 2.0)), Value(f3_103841)});
}
Value at14_103842 = ({ const Value t262109 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t262110[] = {Value(function(w19729, "", 2, {l_103839, c2_103838}, 2)), Value(0.0)}; invoke(t262109, NM(498), SITE(173349), t262110, uint32_t(2)); }); }); Value u_103843 = ({ const Value t262111[] = {get(c2_103838, NM(122), SITE(173350)), Value((G.SIGN3_5318 + 0.1)), Value((G.SIGN3_5318 + 1.9))}; call(G.st_5283, undefined, t262111, uint32_t(3)); }); double z_103844 = Jmax(0.6, f3_103841);
return made(SHAPE(197), {({ const Value t262112[] = {at14_103842, ({ const Value t262113[] = {Value((num(get(element(l_103839, 3.0), NM(235), SITE(173351))) - 0.6)), Value(0.0), e_103840}; call(G.clamp46_5280, undefined, t262113, uint32_t(3)); }), u_103843}; call(G.mix34_5281, undefined, t262112, uint32_t(3)); }), ({ const Value t262114[] = {Value(1.0), Value(z_103844), u_103843}; call(G.mix34_5281, undefined, t262114, uint32_t(3)); })});
}
// box 165429
Value w19752(const Call& c) { (void)c;     Value v_103932 = c[0]; 
return listed({Value((((-num(v_103932)) / 2.0) - 0.5)), Value(((num(v_103932) / 2.0) + 1.8))});
}
// put 166777
Value w19920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104635 = c[0]; 
Value say5_104636 = glue({(truthy(lengthOf(get(d_104635, NM(2042), SITE(175113)), SITE(175114))) ? add(({ const Value t264293 = ({ const Value t264291 = get(d_104635, NM(2042), SITE(175110)); ({ const Value t264292[] = {Value(function(w19921, "", 1, {d_104635}, 2))}; invoke(t264291, NM(16), SITE(175111), t264292, uint32_t(1)); }); }); ({ const Value t264294[] = {TX(2673)}; invoke(t264293, NM(17), SITE(175112), t264294, uint32_t(1)); }); }), TX(2755)) : TX(2)), TX(17169), ({ const Value t264295 = d_104635; ({ const Value t264296[] = {get(d_104635, NM(937), SITE(175115))}; invoke(t264295, NM(883), SITE(175116), t264296, uint32_t(1)); }); })});
(void)({ const Value t264297 = get(self, NM(82), SITE(175117)); ({ const Value t264298[] = {TX(4815), say5_104636}; invoke(t264297, NM(2353), SITE(175118), t264298, uint32_t(2)); }); });
if (({ Value t264302 = ({ Value t264300; t264300 = ({ const Value t264301 = get(self, NM(217), SITE(175119)); if (t264301.none()) goto L264299; get(t264301, NM(193), SITE(175120)); }); L264299: t264300; }); equal(t264302, get(d_104635, NM(193), SITE(175121))); })) {
{
(void)({ const Value t264303 = d_104635; set(self, NM(217), t264303, SITE(175122)); t264303; });
(void)({ const Value t264304 = self; invoke(t264304, NM(2273), SITE(175123), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t264305 = self; ({ const Value t264306[] = {d_104635, ({ Value t264308 = get(d_104635, NM(100), SITE(175124)); f5977(t264308, ({ const Value t264307[] = {get(d_104635, NM(2042), SITE(175125))}; call(G.slipsOf_5380, undefined, t264307, uint32_t(1)); })); }), lengthOf(get(d_104635, NM(2042), SITE(175126)), SITE(175127))}; invoke(t264305, NM(1186), SITE(175128), t264306, uint32_t(3)); }); });
return undefined;
}
// function 166778
Value w19921(const Call& c) { (void)c;   const Value d_104635 = c.fn->held_()[0];  const Value t264309 = listOf(c[0]); Value k_104637 = element(t264309, 0.0); Value v_104638 = element(t264309, 1.0); 
return glue({({ const Value t264310 = d_104635; ({ const Value t264311[] = {k_104637}; invoke(t264310, NM(230), SITE(175129), t264311, uint32_t(1)); }); }), TX(197), (less(v_104638, Value(0.0), 1) ? TX(23) : TX(24)), TX(197), ({ const Value t264312 = d_104635; ({ const Value t264313[] = {Value(std::fabs(num(v_104638)))}; invoke(t264312, NM(883), SITE(175130), t264313, uint32_t(1)); }); })});
}
// function 166882
Value w19934(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_104676 = c.fn->held_()[0]; const double gap3_104677 = num(c.fn->held_()[1]); const Value p_104674 = c.fn->held_()[2]; const Value size2_104678 = c.fn->held_()[3];  const Value t264474 = listOf(c[0]); Value at14_104679 = element(t264474, 0.0); Value what_104680 = element(t264474, 1.0); Value v_104681 = element(t264474, 2.0); Value i_104682 = c[1]; 
double u_104683 = (num(get(self, NM(122), SITE(175264))) - num(at14_104679));
if ((u_104683 <= 0.0)) {
return undefined;
}
double a2_104684 = ({ double t264476 = ({ double t264475 = (G.WIDE13_5367 / 2.0); (t264475 + ((num(i_104682) - ((num(n3_104676) - 1.0) / 2.0)) * gap3_104677)); }); (t264476 - (less(n3_104676, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_104685 = ({ Value t264480 = ({ const Value t264477 = self; ({ const Value t264478[] = {Value(a2_104684)}; invoke(t264477, NM(48), SITE(175265), t264478, uint32_t(1)); }); }); add(t264480, Value((0.14 * (1.0 - num(({ const Value t264479[] = {Value(u_104683), Value(0.0), Value(0.24)}; call(G.st3_5365, undefined, t264479, uint32_t(3)); })))))); }); double sway2_104686 = (truthy(get(self, NM(523), SITE(175266))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_104683))) * std::cos((u_104683 * 8.5))) * (truthy(Jmod(num(i_104682), 2.0)) ? 1.0 : (-1.0)))); const Value t264481 = listOf(G.SLIP_5374); Value w_104687 = element(t264481, 0.0); Value h4_104688 = element(t264481, 1.0); double lean5_104689 = ((num(({ const Value t264482[] = {Value(8.0), i_104682}; call(G.hash_224, undefined, t264482, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t264483 = p_104674; ({ const Value t264484[] = {Value((a2_104684 + 0.004)), Value((num(y_104685) - 0.004)), Value(function(w19935, "", 1, {w_104687, h4_104688}, 2)), Value((sway2_104686 + lean5_104689))}; invoke(t264483, NM(431), SITE(175267), t264484, uint32_t(4)); }); });
(void)({ const Value t264485 = p_104674; ({ const Value t264486[] = {Value(a2_104684), y_104685, Value(function(w19936, "", 1, {w_104687, h4_104688, i_104682, what_104680, size2_104678, v_104681, self}, 2)), Value((sway2_104686 + lean5_104689))}; invoke(t264485, NM(431), SITE(175268), t264486, uint32_t(4)); }); });
return undefined;
}
// function 166931
Value w19949(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104728 = num(c.fn->held_()[0]); const double H6_104729 = num(c.fn->held_()[1]); const double r_104730 = num(c.fn->held_()[2]); const Value q2_104720 = c.fn->held_()[3]; const Value tip2_104727 = c.fn->held_()[4]; const Value arm3_104721 = c.fn->held_()[5];  Value p4_104735 = c[0]; 
return ({ const Value t264590 = p4_104735; ({ const Value t264591[] = {Value((-W8_104728)), Value(0.0), Value(function(w19950, "", 1, {Value(H6_104729), Value(W8_104728), Value(r_104730), q2_104720, tip2_104727, arm3_104721, self}, 2))}; invoke(t264590, NM(431), SITE(175319), t264591, uint32_t(3)); }); });
}
// moth 166988
Value w19955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104749 = c[0]; 
double u_104750 = ({ Value t264668 = get(self, NM(122), SITE(175393)); (num(t264668) - num(get(get(self, NM(630), SITE(175394)), NM(2279), SITE(175395)))); });
if (((u_104750 < 0.0) || (u_104750 > 2.7))) {
return undefined;
}
double a2_104751 = ((((G.TIN5_5370 + 0.2) + (0.06 * std::sin((u_104750 * 3.1)))) - (0.13 * u_104750)) + (0.012 * std::sin((u_104750 * 11.0)))); double b_104752 = ((0.07 + (0.15 * u_104750)) + (0.022 * std::sin((u_104750 * 7.3)))); double f3_104753 = std::fabs(std::sin((u_104750 * 19.0)));
(void)({ const Value t264669 = p_104749; ({ const Value t264670[] = {Value(a2_104751), Value(b_104752), Value(function(w19956, "", 1, {Value(f3_104753)}, 2)), Value((0.3 * std::sin((u_104750 * 5.0))))}; invoke(t264669, NM(431), SITE(175396), t264670, uint32_t(4)); }); });
return undefined;
}
// function 168632
Value w20205(const Call& c) { Globals& G = *now_; (void)c;     Value p4_105596 = c[0]; 
(void)({ const Value t266863 = p4_105596; ({ const Value t266864[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17500), G.INK20_5408, Value(0.0025)}; invoke(t266863, NM(216), SITE(176357), t266864, uint32_t(7)); }); });
for (Walk t266865(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t266865.next();) { Value y_105597 = t266865.now();
(void)({ const Value t266866 = p4_105596; ({ const Value t266867[] = {Value(0.0), Value((num(y_105597) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17501), Value(0.002)}; invoke(t266866, NM(175), SITE(176358), t266867, uint32_t(7)); }); });
}
(void)({ const Value t266868 = p4_105596; ({ const Value t266869[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17502), Value(0.006)}; invoke(t266868, NM(183), SITE(176359), t266869, uint32_t(3)); }); });
return undefined;
}
// over 169350
Value w20291(const Call& c) { (void)c;     Value p_105935 = c[0]; 
return ({ const Value t267552 = p_105935; ({ const Value t267553[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t267552, NM(314), SITE(176775), t267553, uint32_t(5)); }); });
}
// function 169534
Value w20324(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106012 = c[0]; 
(void)({ const Value t267808 = p2_106012; ({ const Value t267809[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4066), G.INK21_5463, Value(0.004), Value(0.001)}; invoke(t267808, NM(126), SITE(176901), t267809, uint32_t(8)); }); });
(void)({ const Value t267810 = p2_106012; ({ const Value t267811[] = {TX(17654), Value(0.1), Value(0.025), Value(0.03), TX(17581)}; invoke(t267810, NM(122), SITE(176902), t267811, uint32_t(5)); }); });
return undefined;
}
// garage 169789
Value w20370(const Call& c) { (void)c;     Value q2_106108 = c[0]; 
return made(SHAPE(1032), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1911), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4184), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w20371, "back", 3, {}, 2)), Value(function(w20372, "live", 3, {}, 2)), Value(function(w20376, "over", 3, {}, 2))});
}
// function 169969
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106188 = c[0]; 
return ({ const Value t268415[] = {p2_106188}; call(G.pegboard_1528, undefined, t268415, uint32_t(1)); });
}
// boards10 170360
Value w20456(const Call& c) { Globals& G = *now_; (void)c;     Value p_106336 = c[0]; Value w_106337 = c[1]; Value h4_106338 = c[2]; Value t268848 = c[3]; if (t268848.undef()) t268848 = TX(17293); Value c2_106339 = t268848; 
(void)({ const Value t268849 = p_106336; ({ const Value t268850[] = {Value((-0.1)), Value((-0.2)), add(w_106337, Value(0.2)), add(h4_106338, Value(0.4)), c2_106339, Value(0.0)}; invoke(t268849, NM(126), SITE(177342), t268850, uint32_t(6)); }); });
{ double i_106340 = 0.0;
for (; (i_106340 < 6.0); (i_106340 = (i_106340 + 1.0))) {
{
(void)({ const Value t268852 = p_106336; ({ const Value t268853[] = {listed({listed({Value((-0.1)), Value((((num(h4_106338) * i_106340) / 5.0) - 0.02))}), listed({add(w_106337, Value(0.1)), Value((((num(h4_106338) * i_106340) / 5.0) - 0.02))})}), TX(17831), Value(0.003)}; invoke(t268852, NM(183), SITE(177343), t268853, uint32_t(3)); }); });
{ double n3_106341 = 0.0;
for (; (n3_106341 < 7.0); (n3_106341 = (n3_106341 + 1.0))) {
(void)({ const Value t268855 = p_106336; ({ const Value t268856[] = {listed({listed({Value((num(({ const Value t268857[] = {Value(i_106340), Value(n3_106341)}; call(G.hash_224, undefined, t268857, uint32_t(2)); })) * num(w_106337))), Value(({ double t268860 = (((num(h4_106338) * i_106340) / 5.0) + 0.02); (t268860 + ({ double t268859 = (0.1 * num(h4_106338)); (t268859 * num(({ const Value t268858[] = {Value(n3_106341), Value(i_106340)}; call(G.hash_224, undefined, t268858, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t268861[] = {Value(i_106340), Value(n3_106341)}; call(G.hash_224, undefined, t268861, uint32_t(2)); })) * num(w_106337)) + 0.12)), Value(({ double t268864 = (((num(h4_106338) * i_106340) / 5.0) + 0.02); (t268864 + ({ double t268863 = (0.1 * num(h4_106338)); (t268863 * num(({ const Value t268862[] = {Value(n3_106341), Value(i_106340)}; call(G.hash_224, undefined, t268862, uint32_t(2)); }))); })); }))})}), TX(17832), Value(0.0016)}; invoke(t268855, NM(183), SITE(177344), t268856, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// bracket 170653
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106550 = c[0]; 
return ({ const Value t269385[] = {Value(0.74), Value(0.0), Value(function(w20523, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1911), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3930), Value((-16.0)), Value(0.5)})}), Value(function(w20524, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269385, uint32_t(4)); });
}
// function 171014
Value w20600(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_106793 = c.fn->held_()[0]; const Value a2_106794 = c.fn->held_()[1]; const Value o_106795 = c.fn->held_()[2];  Value p2_106796 = c[0]; 
return ({ const Value t269952[] = {p2_106796, Value(0.0), who4_106793, ({ Obj* t269953 = object(6); copyInto(t269953, ({ const Value t269954[] = {who4_106793}; call(G.LOOK7_5470, undefined, t269954, uint32_t(1)); })); t269953->put(NM(113), TX(60)); t269953->put(NM(122), Value((num(a2_106794) * 7.0))); t269953->put(NM(114), Value((less(a2_106794, Value(1.05), 0) ? 1.0 : (-1.0)))); t269953->put(NM(315), Value(0.0)); copyInto(t269953, o_106795); Value{t269953}; })}; call(G.man2_5418, undefined, t269952, uint32_t(4)); });
}
// laughnear 171063
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106827 = c[0]; 
return ({ const Value t270018[] = {Value(1.7), Value(0.0), Value(function(w20612, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4720), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20613, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270018, uint32_t(4)); });
}
// open 171695
Value w20722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_4876, NM(1513), SITE(178695)))) {
{
(void)({ const Value t270914 = get(G.Runs_4876, NM(1513), SITE(178696)); set(self, NM(1513), t270914, SITE(178697)); t270914; });
(void)({ const Value t270915 = TX(2); set(G.Runs_4876, NM(1513), t270915, SITE(178698)); t270915; });
}
}
(void)({ const Value t270918 = ({ const Value t270916 = get(get(self, NM(3520), SITE(178699)), NM(1516), SITE(178700)); ({ const Value t270917[] = {TX(4795), null}; invoke(t270916, NM(176), SITE(178701), t270917, uint32_t(2)); }); }); set(self, NM(77), t270918, SITE(178702)); t270918; });
if (truthy(({ const Value t270920 = get(self, NM(77), SITE(178703)); !truthy(t270920) ? t270920 : Value(({ Value t270919 = get(get(self, NM(77), SITE(178704)), NM(167), SITE(178705)); !equal(t270919, Value(G.VERSION_4592)); })); }))) {
(void)({ const Value t270921 = f5172(get(self, NM(77), SITE(178706))); set(self, NM(77), t270921, SITE(178707)); t270921; });
}
if (truthy(get(self, NM(77), SITE(178708)))) {
(void)f5166(get(self, NM(77), SITE(178709)));
}
(void)({ const Value t270922 = self; invoke(t270922, NM(898), SITE(178710), nullptr, uint32_t(0)); });
(void)({ const Value t270923 = listed({TX(2885)}); set(self, NM(53), t270923, SITE(178711)); t270923; });
if (truthy(({ Value t270925; t270925 = ({ const Value t270927 = ({ const Value t270926 = get(self, NM(77), SITE(178712)); if (t270926.none()) goto L270924; get(t270926, NM(2030), SITE(178713)); }); if (t270927.none()) goto L270924; get(t270927, NM(1288), SITE(178714)); }); L270924: t270925; }))) {
{
(void)eraseName(get(get(self, NM(77), SITE(178715)), NM(2030), SITE(178716)), NM(1288));
(void)({ const Value t270929 = ({ Value t270928 = get(self, NM(77), SITE(178717)); f5122(t270928, made(SHAPE(2861), {null, Value(0.0)})); }); set(self, NM(77), t270929, SITE(178718)); t270929; });
(void)({ const Value t270930 = self; invoke(t270930, NM(31), SITE(178719), nullptr, uint32_t(0)); });
(void)({ const Value t270931 = TX(18112); set(self, NM(1513), t270931, SITE(178720)); t270931; });
}
}
(void)({ const Value t270932 = null; set(self, NM(301), t270932, SITE(178721)); t270932; });
(void)({ const Value t270933 = self; invoke(t270933, NM(2098), SITE(178722), nullptr, uint32_t(0)); });
(void)({ const Value t270934 = get(self, NM(4020), SITE(178723)); invoke(t270934, NM(931), SITE(178724), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(77), SITE(178725)))) {
(void)({ const Value t270935 = self; invoke(t270935, NM(1870), SITE(178726), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(509), SITE(178727)), NM(101), SITE(178728)))) {
(void)({ const Value t270936 = get(self, NM(509), SITE(178729)); invoke(t270936, NM(831), SITE(178730), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2337), SITE(178731)), NM(101), SITE(178732)))) {
(void)({ const Value t270937 = get(self, NM(2337), SITE(178733)); invoke(t270937, NM(831), SITE(178734), nullptr, uint32_t(0)); });
}
(void)({ const Value t270938 = self; invoke(t270938, NM(307), SITE(178735), nullptr, uint32_t(0)); });
return undefined;
}
// function 172044
Value w20763(const Call& c) { (void)c;   const Value e_107157 = c.fn->held_()[0];  Value c2_107169 = c[0]; 
return Value(({ Value t271435 = get(c2_107169, NM(49), SITE(179333)); equal(t271435, get(get(e_107157, NM(236), SITE(179334)), NM(928), SITE(179335))); }));
}
// function 172175
Value w20831(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107309 = c[0]; 
return ({ const Value t271918 = self; ({ const Value t271919[] = {c2_107309}; invoke(t271918, NM(1378), SITE(179799), t271919, uint32_t(1)); }); });
}
// function 172236
Value w20855(const Call& c) { (void)c;     Value l_107384 = c[0]; 
return Value(equal(get(l_107384, NM(1017), SITE(179986)), TX(3018)));
}
// function 172246
Value w20864(const Call& c) { Globals& G = *now_; (void)c;     const Value t272117 = listOf(c[0]); Value a2_107401 = element(t272117, 0.0); Value b_107402 = element(t272117, 1.0); 
return glue({TX(18332), (equal(a2_107401, TX(15923)) ? TX(633) : TX(2)), TX(18333), ({ const Value t272118[] = {a2_107401}; call(G.h3_5539, undefined, t272118, uint32_t(1)); }), TX(18334), ({ const Value t272119[] = {b_107402}; call(G.h3_5539, undefined, t272119, uint32_t(1)); }), TX(2695)});
}
// read5 172391
Value w20912(const Call& c) { (void)c;     Value f3_107491 = c[0]; 
return ({ const Value t272478 = ({ const Value t272476[] = {({ const Value t272477[] = {glue({TX(18386), f3_107491, TX(14123)}), TX(13384)}; construct(global(NM(3253), SITE(180351)), t272477, uint32_t(2)); })}; call(global(NM(1206), SITE(180350)), undefined, t272476, uint32_t(1)); }); ({ const Value t272479[] = {Value(function(w20913, "", 1, {}, 2))}; invoke(t272478, NM(1217), SITE(180352), t272479, uint32_t(1)); }); });
}
// by3 173239
bool f20982(double over21_107601, Value room8_107602, double m3_107598) { 
return (over21_107601 > Jmin(m3_107598, (num(room8_107602) / 2.0)));
}
// function 173242
Value w20983(const Call& c) { (void)c;   Box* id_107591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_107589 = c.fn->held_()[1]; const Value n3_107603 = c.fn->held_()[2]; Box* gone2_107593 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_107590 = c.fn->held_()[4]; const Value el2_107586 = c.fn->held_()[5]; const Value up6_107588 = c.fn->held_()[6];  Value e_107604 = c[0]; 
if (({ Value t273036 = get(e_107604, NM(2355), SITE(180875)); equal(t273036, id_107591->v); })) {
{
if (truthy(({ const Value t273039 = ({ const Value t273038 = ({ const Value t273037 = out10_107589; !truthy(t273037) ? t273037 : Value(equal(n3_107603, TX(4806))); }); !truthy(t273038) ? t273038 : Value(!truthy(gone2_107593->v)); }); !truthy(t273039) ? t273039 : call(can5_107590, undefined, nullptr, uint32_t(0)); }))) {
(void)f20979(true, gone2_107593, el2_107586, out10_107589);
}
(void)(id_107591->v = null);
(void)({ const Value t273040 = get(el2_107586, NM(18), SITE(180876)); ({ const Value t273041[] = {TX(2951)}; invoke(t273040, NM(2372), SITE(180877), t273041, uint32_t(1)); }); });
if (!truthy(gone2_107593->v)) {
(void)({ Value t273043; t273043 = ({ const Value t273044 = up6_107588; if (t273044.none()) goto L273042; call(t273044, undefined, nullptr, uint32_t(0)); }); L273042: t273043; });
}
}
}
return undefined;
}
// function 173551
Value w21019(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273265[] = {Value(true)}; call(G.horn2_5694, undefined, t273265, uint32_t(1)); });
}
// lampUp 173567
Value w21027(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t273296 = 0.0; set(G.lamps2_5698, NM(428), Value(t273296), SITE(181141)); t273296; });
return undefined;
}
// crank6 173687
Value w21047(const Call& c) { Globals& G = *now_; (void)c;     Value v_107657 = c[0]; 
(void)(G.cranking_5720 = v_107657);
if (truthy(v_107657)) {
(void)({ const Value t273380 = G.host3_5560; ({ const Value t273381[] = {TX(2725), made(SHAPE(1048), {Value(72.0), Value((truthy(get(G.S36_5579, NM(1719), SITE(181226))) ? num(get(get(G.S36_5579, NM(2323), SITE(181224)), NM(4048), SITE(181225))) : 0.0))})}; invoke(t273380, NM(2313), SITE(181227), t273381, uint32_t(2)); }); });
}
(void)({ const Value t273382 = G.host3_5560; ({ const Value t273383[] = {TX(1144), made(SHAPE(61), {v_107657})}; invoke(t273382, NM(2313), SITE(181228), t273383, uint32_t(2)); }); });
return undefined;
}
// function 173793
Value w21075(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107670 = c.fn->held_()[0];   
(void)(G.woke_5743 = ({ const Value t273472 = global(NM(1026), SITE(181313)); invoke(t273472, NM(937), SITE(181314), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273475 = equal(q2_107670, TX(13791)); !t273475 ? Value(t273475) : ({ const Value t273473 = get(G.body2_5553, NM(18), SITE(181315)); ({ const Value t273474[] = {TX(4747)}; invoke(t273473, NM(2342), SITE(181316), t273474, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174199
Value w21182(const Call& c) { (void)c;   const Value o_107820 = c.fn->held_()[0];  Value k_107822 = c[0]; 
return listed({k_107822, element(o_107820, k_107822)});
}
// covered 174717
Value w21269(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_5774));
}
// alive 174723
Value w21274(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t274514; t274514 = ({ const Value t274515 = get(G.host3_5560, NM(1986), SITE(182305)); if (t274515.none()) goto L274513; get(t274515, NM(520), SITE(182306)); }); L274513: t274514; }), TX(13991)));
}
// on 174836
Value w21298(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_5848, NM(101), SITE(182388));
}
// function 174879
Value w21326(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274666 = G.host3_5560; ({ const Value t274667[] = {TX(3029)}; invoke(t274666, NM(2313), SITE(182406), t274667, uint32_t(1)); }); });
}
// function 175059
Value w21347(const Call& c) { Globals& G = *now_; (void)c;     Value v_107942 = c[0]; Value ix_107943 = c[1]; Value nr_107944 = c[2]; 
if ((Jmod(num(nr_107944), 2.0) == 0.0)) {
(void)({ const Value t274738 = G.traces_5568; ({ const Value t274739[] = {v_107942, ix_107943, Value(equal(get(G.S36_5579, NM(1017), SITE(182462)), TX(2201)))}; invoke(t274738, NM(2), SITE(182463), t274739, uint32_t(3)); }); });
}
Value t_107945 = element(v_107942, get(ix_107943, NM(122), SITE(182464))); Value k_107946 = element(v_107942, get(ix_107943, NM(1824), SITE(182465))); double goal_107947 = (less(get(G.U_21, NM(135), SITE(182466)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_107945, get(G.trip2_5860, NM(122), SITE(182467)), 0)) {
(void)({ const double t274740 = 0.0; set(G.trip2_5860, NM(1136), Value(t274740), SITE(182468)); t274740; });
}
if (less(k_107946, Value(1.0), 0)) {
{
(void)({ const double t274741 = 0.0; set(G.trip2_5860, NM(1136), Value(t274741), SITE(182469)); t274741; });
(void)({ const double t274742 = 0.0; set(G.trip2_5860, NM(13), Value(t274742), SITE(182470)); t274742; });
}
} else {
{
if (!truthy(get(G.trip2_5860, NM(1136), SITE(182471)))) {
{
(void)({ const Value t274743 = t_107945; set(G.trip2_5860, NM(1136), t274743, SITE(182472)); t274743; });
(void)({ const Value t274744 = null; set(G.trip2_5860, NM(937), t274744, SITE(182473)); t274744; });
}
}
if ((looseEqual(get(G.trip2_5860, NM(937), SITE(182474)), null) && less(k_107946, Value(goal_107947), 3))) {
(void)({ Value t274750 = G.trip2_5860; ({ const double t274749 = ({ Value t274748 = (less(get(G.trip2_5860, NM(135), SITE(182479)), Value(goal_107947), 0) ? ({ Value t274747 = get(G.trip2_5860, NM(122), SITE(182475)); add(t274747, Value(({ double t274746 = ({ double t274745 = (num(t_107945) - num(get(G.trip2_5860, NM(122), SITE(182476)))); (t274745 * (goal_107947 - num(get(G.trip2_5860, NM(135), SITE(182477))))); }); (t274746 / Jmax(0.001, (num(k_107946) - num(get(G.trip2_5860, NM(135), SITE(182478)))))); }))); }) : t_107945); (num(t274748) - num(get(G.trip2_5860, NM(1136), SITE(182480)))); }); set(t274750, NM(937), Value(t274749), SITE(182481)); t274749; }); });
}
(void)({ Value t274752 = G.trip2_5860; ({ const double t274751 = Jmax(num(get(G.trip2_5860, NM(13), SITE(182482))), num(k_107946)); set(t274752, NM(13), Value(t274751), SITE(182483)); t274751; }); });
}
}
(void)({ const Value t274753 = t_107945; set(G.trip2_5860, NM(122), t274753, SITE(182484)); t274753; });
(void)({ const Value t274754 = k_107946; set(G.trip2_5860, NM(135), t274754, SITE(182485)); t274754; });
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w36, "townfolk.js:32 function"},
{(const void*)w144, "germanykit.js:24 panes"},
{(const void*)f249, "alpsview.js:114 form2"},
{(const void*)f376, "road.js:32 prev"},
{(const void*)f418, "road.js:184 lanes2"}, {(const void*)w418, "road.js:184 lanes2"},
{(const void*)f490, "roadcars.js:135 under2"},
{(const void*)w563, "figure.js:205 foil"},
{(const void*)f670, "fauna.js:185 locks2"},
{(const void*)w688, "fauna.js:218 function"},
{(const void*)w852, "restplace.js:36 function"},
{(const void*)f853, "restplace.js:38 stay"},
{(const void*)f879, "restplace.js:61 dark5"},
{(const void*)w923, "stationlocal.js:63 when"},
{(const void*)w928, "stationlocal.js:64 function"},
{(const void*)w974, "stationlocal.js:94 function"},
{(const void*)g1133, "stationwild.js:28 function"}, {(const void*)w1133, "stationwild.js:28 function"},
{(const void*)g1217, "stationwild.js:61 function"}, {(const void*)w1217, "stationwild.js:61 function"},
{(const void*)g1287, "stationrest.js:62 function"}, {(const void*)w1287, "stationrest.js:62 function"},
{(const void*)g1340, "stationmoonrest.js:30 function"}, {(const void*)w1340, "stationmoonrest.js:30 function"},
{(const void*)w1351, "stationmoonrest.js:35 function"},
{(const void*)f1472, "stationway.js:30 side7"},
{(const void*)f1485, "stationlife.js:233 shadow"},
{(const void*)w1508, "africabeasts.js:102 function"},
{(const void*)w1623, "carart.js:1300 function"},
{(const void*)f1664, "carart.js:1409 polish"},
{(const void*)f1668, "carart.js:1415 rimOf"},
{(const void*)f1728, "clouds.js:191 still12"},
{(const void*)f1741, "clouds.js:248 h4"},
{(const void*)f1803, "roadcut.js:26 thick"},
{(const void*)w1830, "groundwork.js:22 function"},
{(const void*)f1913, "roadpaint.js:83 grass3"}, {(const void*)w1913, "roadpaint.js:83 grass3"},
{(const void*)f1958, "light.js:167 w"},
{(const void*)w2007, "roadview.js:343 forest"},
{(const void*)f2045, "roadview.js:422 inner2"},
{(const void*)f2090, "roadview.js:490 fill"}, {(const void*)w2090, "roadview.js:490 fill"},
{(const void*)f2092, "roadview.js:491 put6"}, {(const void*)w2092, "roadview.js:491 put6"},
{(const void*)f2236, "roadview.js:173 tone3"}, {(const void*)w2236, "roadview.js:173 tone3"},
{(const void*)w2273, "roadview.js:272 function"},
{(const void*)w2306, "roadview.js:557 function"},
{(const void*)f2400, "nevadaview.js:76 tint4"},
{(const void*)w2451, "nevadaview.js:333 function"},
{(const void*)f2455, "nevadaland.js:40 strata"},
{(const void*)f2485, "nevadaland.js:90 h4"},
{(const void*)f2500, "nevadaland.js:128 skyline2"},
{(const void*)w2559, "nevadacity.js:127 function"},
{(const void*)w2563, "nevadacity.js:132 function"},
{(const void*)w2636, "africaview.js:97 function"},
{(const void*)w2642, "africaview.js:109 function"},
{(const void*)w2716, "asiaview.js:103 function"},
{(const void*)w2747, "asiaview.js:147 function"},
{(const void*)f2977, "floridaplaces.js:122 p"},
{(const void*)w2995, "grains.js:13 function"},
{(const void*)w3006, "moonlock.js:48 function"},
{(const void*)f3143, "mooncity.js:142 belt"},
{(const void*)f3162, "mooncity.js:175 r"},
{(const void*)w3222, "mooncity.js:234 function"},
{(const void*)f3283, "moonlockview.js:93 strip5"},
{(const void*)f3300, "moonlockview.js:127 gateFace"},
{(const void*)w3312, "moonrest.js:16 function"},
{(const void*)f3383, "japankit.js:141 hi"},
{(const void*)w3448, "japantokyo.js:97 function"},
{(const void*)f3513, "japantokyo.js:204 plazaCell"}, {(const void*)w3513, "japantokyo.js:204 plazaCell"},
{(const void*)w3623, "japanroad.js:7 centre"},
{(const void*)w3628, "japanroad.js:21 function"},
{(const void*)w3702, "gallery.js:17 function"},
{(const void*)w3998, "form3.js:120 function"},
{(const void*)w4140, "storypeople.js:35 function"},
{(const void*)f4143, "storypeople.js:36 sc"},
{(const void*)w4200, "meet.js:82 function"},
{(const void*)w4349, "skin.js:32 function"},
{(const void*)w4362, "solid.js:9 function"},
{(const void*)w4372, "solid.js:11 function"},
{(const void*)w4499, "solid.js:100 function"},
{(const void*)w4534, "solid.js:141 function"},
{(const void*)f4663, "rear.js:23 line8"},
{(const void*)f4713, "scene.js:233 y"},
{(const void*)w4717, "crash.js:129 P14"},
{(const void*)f4912, "builder.js:93 late3"}, {(const void*)w4912, "builder.js:93 late3"},
{(const void*)f4947, "story.js:578 put6"},
{(const void*)w5091, "career.js:716 function"},
{(const void*)w5143, "career.js:845 function"},
{(const void*)w5310, "shopmarta.js:19 function"},
{(const void*)f5437, "shopdrive.js:28 still9"}, {(const void*)w5437, "shopdrive.js:28 still9"},
{(const void*)w5458, "shopdrive.js:40 function"},
{(const void*)w5640, "shopshed.js:219 function"},
{(const void*)w5713, "shopshed.js:280 function"},
{(const void*)f5714, "shopshed.js:283 mostly"},
{(const void*)w5785, "shopacts.js:48 function"},
{(const void*)f5859, "shopacts.js:181 actFor"},
{(const void*)f6003, "storyart.js:153 DAWN"},
{(const void*)f6023, "main.js:93 sets"}, {(const void*)w6023, "main.js:93 sets"},
{(const void*)f6072, "main.js:469 sitIn"},
{(const void*)w6173, "draw.js:123 function"},
{(const void*)w6225, "draw.js:232 setCar"},
{(const void*)w6268, "dials2.js:24 back"},
{(const void*)f6298, "dials2.js:100 Q2"},
{(const void*)w6367, "dials2.js:293 max"},
{(const void*)w6387, "dials2.js:340 function"},
{(const void*)w6453, "dials.js:32 snail"},
{(const void*)w6553, "dials.js:193 live"},
{(const void*)w6587, "dials.js:289 live"},
{(const void*)w6664, "dials.js:418 back"},
{(const void*)w6798, "clocks.js:150 on"},
{(const void*)w6914, "report.js:37 function"},
{(const void*)w7003, "motion.js:111 whirlUp"},
{(const void*)w7084, "form.js:10 flush"},
{(const void*)w7088, "form.js:37 beginPath"},
{(const void*)w7194, "germanyview.js:128 strandkorb"},
{(const void*)w7199, "germanchurches.js:7 cross"},
{(const void*)f7322, "alpsview.js:72 P14"},
{(const void*)w7440, "germanysights.js:99 solarfield"},
{(const void*)w7694, "edgelight.js:3 hole"},
{(const void*)w7758, "roadhorn.js:67 soon2"},
{(const void*)w7812, "roadfast.js:80 rest"},
{(const void*)w7874, "roadroom.js:8 halfOf"},
{(const void*)w7892, "roadroom.js:41 find"},
{(const void*)w7916, "roadhand.js:15 y"},
{(const void*)w7989, "traffic.js:41 twin"},
{(const void*)w8022, "traffic.js:190 function"},
{(const void*)w8037, "figure.js:11 wait"},
{(const void*)w8123, "figure.js:99 wai"},
{(const void*)f8330, "stationroom.js:47 inside12"},
{(const void*)w8377, "roadstop.js:129 beside5"},
{(const void*)w8475, "stationplays.js:14 breed"},
{(const void*)w8530, "stationplays.js:101 function"},
{(const void*)g8546, "stationplays.js:109 function"}, {(const void*)w8546, "stationplays.js:109 function"},
{(const void*)w8696, "stationlife.js:177 function"},
{(const void*)w8732, "stationlife.js:219 function"},
{(const void*)w8742, "stationlife.js:232 clothes"},
{(const void*)w8761, "stationlife.js:255 tripod"},
{(const void*)w8765, "stationlife.js:258 stream"},
{(const void*)w8876, "carlines.js:66 function"},
{(const void*)w8890, "bodylight.js:5 soft2"},
{(const void*)w8995, "carart.js:1336 function"},
{(const void*)w9049, "shopthings.js:1 drum"},
{(const void*)w9086, "roadage.js:40 pick3"},
{(const void*)w9283, "clouds.js:158 show"},
{(const void*)w9302, "weather.js:79 function"},
{(const void*)w9419, "weatherview.js:27 heavyOf"},
{(const void*)w9476, "weatherview.js:169 stones"},
{(const void*)w9635, "shopwrecks.js:110 function"},
{(const void*)w9671, "roadpaint.js:6 clamp11"},
{(const void*)f9804, "alpssights.js:10 at14"},
{(const void*)w10000, "alpslittles.js:4 snowy3"},
{(const void*)w10010, "alpslittles.js:19 gelato"},
{(const void*)w10150, "nevadaview.js:198 solar"},
{(const void*)w10262, "nevadaland.js:23 share"},
{(const void*)w10305, "nevadaland.js:144 typeOf"},
{(const void*)w10306, "nevadaland.js:144 greatsOf"},
{(const void*)w10416, "nevadasights.js:51 slotgate"},
{(const void*)w10460, "nevadasights.js:104 function"},
{(const void*)w10509, "nevadasights.js:159 function"},
{(const void*)w10567, "nevadalittles.js:66 cairns"},
{(const void*)w10620, "nevadalittles.js:131 jetwatchers"},
{(const void*)w10739, "nevada.js:7 plain2"},
{(const void*)w10827, "africahouses.js:58 roofbags"},
{(const void*)w10963, "africaview.js:32 lodge"},
{(const void*)w10971, "africaview.js:38 windpump"},
{(const void*)f11017, "africaview.js:80 q2"},
{(const void*)w11077, "africamarket.js:17 cloth"},
{(const void*)w11153, "asiaview.js:33 set6"},
{(const void*)w11181, "asiaview.js:53 reed"},
{(const void*)w11202, "asiaview.js:212 pagoda"},
{(const void*)w11233, "asiaview.js:287 function"},
{(const void*)w11250, "asiaview.js:311 hammocks"},
{(const void*)w11274, "asiaview.js:348 waterlights"},
{(const void*)w11288, "asiaview.js:371 function"},
{(const void*)w11402, "asiaplaces.js:239 tapper"},
{(const void*)f11439, "africaplaces.js:94 band5"},
{(const void*)w11458, "africaplaces.js:138 function"},
{(const void*)w11466, "africaplaces.js:146 function"},
{(const void*)w11473, "africaplaces.js:154 marabout"},
{(const void*)w11475, "africaplaces.js:156 function"},
{(const void*)w11578, "africa.js:75 species"},
{(const void*)w11645, "asiabazaar.js:35 function"},
{(const void*)w11694, "asia.js:18 function"},
{(const void*)w11803, "floridaview.js:178 stilthouse"},
{(const void*)w11935, "floridaplaces.js:23 ends2"},
{(const void*)w11970, "floridaplaces.js:161 dominopark"},
{(const void*)w11971, "floridaplaces.js:161 function"},
{(const void*)w12127, "floridacity.js:44 function"},
{(const void*)f12283, "moonstamp.js:68 r"},
{(const void*)w12287, "moonstamp.js:73 furnace"},
{(const void*)w12333, "moontown.js:56 slide"},
{(const void*)w12382, "moontown.js:113 dive"},
{(const void*)w12467, "mooncity.js:244 set"},
{(const void*)w12469, "moonsky.js:8 space"},
{(const void*)w12525, "moonlockview.js:130 boardWord"},
{(const void*)w12538, "moonsights.js:24 crash"},
{(const void*)w12579, "moonrest.js:7 glowAt"},
{(const void*)w12660, "dreamview.js:192 function"},
{(const void*)w12671, "dream.js:21 species"},
{(const void*)w12719, "japankit.js:71 chigi"},
{(const void*)w12741, "japankit.js:98 chaRow"},
{(const void*)w12868, "japanplaces.js:38 lovehotel"},
{(const void*)w12979, "japanlittles.js:67 ricework"},
{(const void*)w13006, "japanlittles.js:91 function"},
{(const void*)w13107, "japan.js:18 open6"},
{(const void*)w13127, "japan.js:73 species"},
{(const void*)w13164, "stamps.js:22 run9"},
{(const void*)f13173, "stamps.js:27 size2"},
{(const void*)w13294, "sites.js:29 disc"},
{(const void*)w13315, "sites.js:59 flag"},
{(const void*)f13374, "sites.js:138 line8"},
{(const void*)w13738, "moon.js:180 function"},
{(const void*)w13852, "meet.js:1 near"},
{(const void*)w13951, "scene.js:43 rightAt"},
{(const void*)f14026, "scene.js:120 W8"},
{(const void*)w14055, "scene.js:139 function"},
{(const void*)w14080, "scene.js:166 function"},
{(const void*)w14216, "scene.js:336 function"},
{(const void*)w14281, "pen.js:40 function"},
{(const void*)w14381, "traffic.js:174 nose"},
{(const void*)w14521, "traffic.js:421 nose"},
{(const void*)w14636, "traffic.js:618 first"},
{(const void*)w14700, "eight.js:13 function"},
{(const void*)f14776, "young.js:7 at14"},
{(const void*)f14789, "young.js:16 t"},
{(const void*)w14824, "young.js:237 front"},
{(const void*)w14839, "young.js:400 front"},
{(const void*)w14887, "street.js:5 function"},
{(const void*)w15047, "cars3.js:42 rear"},
{(const void*)w15146, "groupc.js:9 T44"},
{(const void*)w15157, "groupc.js:84 rear"},
{(const void*)w15159, "groupc.js:118 bonnet"},
{(const void*)w15187, "hoods.js:31 plain9"},
{(const void*)w15278, "out.js:29 function"},
{(const void*)w15356, "mirror.js:24 function"},
{(const void*)w15400, "moonview.js:7 constructor"},
{(const void*)w15454, "folk.js:27 draw"},
{(const void*)w15522, "fall.js:35 trail"},
{(const void*)w15574, "view.js:29 wire"},
{(const void*)w15621, "view.js:106 lights"},
{(const void*)w15646, "room.js:9 mix11"},
{(const void*)f15745, "eight.js:94 tube7"},
{(const void*)w15760, "icons.js:66 door"},
{(const void*)w15764, "cars3.js:20 door"},
{(const void*)w15773, "cars2.js:21 door"},
{(const void*)w15783, "cab.js:6 clamp14"},
{(const void*)w15827, "cab.js:72 function"},
{(const void*)w15995, "scene.js:464 broken"},
{(const void*)w16143, "ride.js:65 function"},
{(const void*)f16163, "strip.js:28 body3"},
{(const void*)w16240, "garage.js:18 constructor"},
{(const void*)w16288, "garage.js:88 refresh"},
{(const void*)w16319, "crowd.js:98 count"},
{(const void*)w16330, "crowd.js:140 function"},
{(const void*)w16621, "surroundlife.js:210 function"},
{(const void*)w16645, "surround.js:42 function"},
{(const void*)w16686, "surround.js:84 function"},
{(const void*)w16723, "surround.js:123 function"},
{(const void*)w16728, "surround.js:129 function"},
{(const void*)w16767, "surround.js:163 function"},
{(const void*)w16891, "station.js:86 where"},
{(const void*)w16902, "station.js:117 tune"},
{(const void*)w16918, "station.js:140 hum"},
{(const void*)w16990, "radio.js:38 air"},
{(const void*)g17035, "announcer.js:64 function"}, {(const void*)w17035, "announcer.js:64 function"},
{(const void*)w17100, "announcer.js:117 idle"},
{(const void*)w17221, "venue.js:69 share"},
{(const void*)w17263, "venue.js:127 function"},
{(const void*)w17333, "roadaid.js:13 air"},
{(const void*)w17342, "roadaid.js:64 step"},
{(const void*)w17504, "pad.js:45 function"},
{(const void*)w17526, "rumble.js:28 step"},
{(const void*)w17596, "story.js:127 tease"},
{(const void*)w17659, "story.js:248 log"},
{(const void*)w17856, "career.js:113 grown2"},
{(const void*)w17903, "career.js:238 lastRuns"},
{(const void*)w17905, "career.js:238 function"},
{(const void*)f17907, "career.js:240 mid5"},
{(const void*)w17994, "career.js:460 win"},
{(const void*)w18068, "career.js:501 function"},
{(const void*)w18083, "career.js:531 jobShow"},
{(const void*)w18089, "career.js:548 shift"},
{(const void*)w18115, "career.js:561 function"},
{(const void*)w18118, "career.js:562 function"},
{(const void*)w18165, "career.js:618 function"},
{(const void*)w18211, "career.js:687 foeOf"},
{(const void*)w18241, "career.js:907 place6"},
{(const void*)w18279, "career.js:967 function"},
{(const void*)w18284, "career.js:967 function"},
{(const void*)w18392, "career.js:1047 function"},
{(const void*)w18412, "career.js:1065 known"},
{(const void*)w18577, "shopmarta.js:40 function"},
{(const void*)w18583, "shopmarta.js:43 function"},
{(const void*)w18595, "shopway.js:15 tugs"},
{(const void*)w18727, "shopollie.js:110 function"},
{(const void*)w18741, "shopollie.js:126 answer"},
{(const void*)w18796, "shopollie.js:187 function"},
{(const void*)w18826, "shophome.js:1 idle"},
{(const void*)w18895, "shophome.js:8 homeOf"},
{(const void*)w19107, "shopshed.js:102 function"},
{(const void*)w19267, "shoplife.js:37 function"},
{(const void*)w19279, "shoplife.js:41 at"},
{(const void*)w19283, "shoplife.js:43 at"},
{(const void*)w19290, "shoplife.js:45 function"},
{(const void*)w19307, "shoplife.js:52 function"},
{(const void*)w19409, "shop.js:24 save"},
{(const void*)w19494, "shop.js:107 function"},
{(const void*)w19595, "shopdeal.js:81 away"},
{(const void*)w19728, "firstplaces.js:106 cam"},
{(const void*)w19752, "firstplaces.js:142 box"},
{(const void*)w19920, "tin.js:70 put"},
{(const void*)w19921, "tin.js:71 function"},
{(const void*)w19934, "tin.js:97 function"},
{(const void*)w19949, "tin.js:110 function"},
{(const void*)w19955, "tin.js:118 moth"},
{(const void*)w20205, "weekcard.js:191 function"},
{(const void*)w20291, "storyart.js:69 over"},
{(const void*)w20324, "storyart.js:93 function"},
{(const void*)w20370, "storyart.js:117 garage"},
{(const void*)w20402, "storyart.js:131 function"},
{(const void*)w20456, "storyart.js:163 boards10"},
{(const void*)w20522, "storyart.js:192 bracket"},
{(const void*)w20600, "storyart.js:218 function"},
{(const void*)w20611, "storyart.js:223 laughnear"},
{(const void*)w20722, "careerview.js:75 open"},
{(const void*)w20763, "careerview.js:140 function"},
{(const void*)w20831, "careerview.js:203 function"},
{(const void*)w20855, "careerview.js:243 function"},
{(const void*)w20864, "careerview.js:250 function"},
{(const void*)w20912, "main.js:20 read5"},
{(const void*)f20982, "main.js:222 by3"},
{(const void*)w20983, "main.js:223 function"},
{(const void*)w21019, "main.js:268 function"},
{(const void*)w21027, "main.js:271 lampUp"},
{(const void*)w21047, "main.js:286 crank6"},
{(const void*)w21075, "main.js:299 function"},
{(const void*)w21182, "main.js:403 function"},
{(const void*)w21269, "main.js:478 covered"},
{(const void*)w21274, "main.js:478 alive"},
{(const void*)w21298, "main.js:498 on"},
{(const void*)w21326, "main.js:500 function"},
{(const void*)w21347, "main.js:531 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
