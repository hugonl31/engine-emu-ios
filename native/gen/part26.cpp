#include "game.hpp"
// panes 10527
Value w144(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7926 = num(c.fn->held_()[0]); const Value X_7932 = c.fn->held_()[1]; const Value dir_7927 = c.fn->held_()[2]; const Value Y_7933 = c.fn->held_()[3]; const Value c2_7921 = c.fn->held_()[4]; const Value css12_7922 = c.fn->held_()[5]; const Value mixc16_7923 = c.fn->held_()[6]; const Value L3_7924 = c.fn->held_()[7]; const Value col_7937 = c.fn->held_()[8]; const Value x_7928 = c.fn->held_()[9]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_7929 = num(c.fn->held_()[11]); const Value mat5_7931 = c.fn->held_()[12];  Value a2_8016 = c[0]; Value b_8017 = c[1]; Value nx_8018 = c[2]; Value ny_8019 = c[3]; Value dx_8020 = c[4]; Value dy_8021 = c[5]; Value w_8022 = c[6]; Value h4_8023 = c[7]; Value t1296 = c[8]; if (t1296.undef()) t1296 = Value(1.0); Value seed2_8024 = t1296; Value t1297 = c[9]; if (t1297.undef()) t1297 = Value(object()); Value q2_8025 = t1297; 
if (((m3_7926 * num(w_8022)) < 0.34)) {
return undefined;
}
bool big3_8026 = ((num(nx_8018) * num(ny_8019)) > 14.0); double G16_8027 = (big3_8026 ? 7.0 : (num(nx_8018) * num(ny_8019))); double W8_8028 = Jmax(0.9, (num(w_8022) * m3_7926)); double H6_8029 = Jmax(0.9, (num(h4_8023) * m3_7926)); Value at14_8030 = Value(array());
{ double e_8031 = 0.0;
for (; ({ double t1299 = e_8031; (t1299 < (num(nx_8018) * num(ny_8019))); }); (e_8031 = (e_8031 + 1.0))) {
if ((!truthy(get(q2_8025, NM(60), SITE(847))) || ({ Value t1301 = ({ const Value t1300[] = {seed2_8024, Value(500.0), Value(e_8031)}; call(G.hash_226, undefined, t1300, uint32_t(3)); }); less(t1301, get(q2_8025, NM(60), SITE(848)), 0); }))) {
(void)({ const Value t1302 = at14_8030; ({ const Value t1303[] = {listed({f127(({ Value t1304 = add(a2_8016, Value((Jmod(e_8031, num(nx_8018)) * num(dx_8020)))); add(t1304, (less(dir_7927, Value(0.0), 0) ? w_8022 : Value(0.0))); }), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(add(add(b_8017, Value((double(i32((e_8031 / num(nx_8018))) | i32(0.0)) * num(dy_8021)))), h4_8023), y_7929, m3_7926)), Value((big3_8026 ? double(i32((num(({ const Value t1305[] = {seed2_8024, Value(501.0), Value(e_8031)}; call(G.hash_226, undefined, t1305, uint32_t(3)); })) * G16_8027)) | i32(0.0)) : e_8031))})}; invoke(t1302, NM(2), SITE(849), t1303, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at14_8030, SITE(850)))) {
return undefined;
}
(void)({ const Value t1306 = c2_7921; invoke(t1306, NM(159), SITE(851), nullptr, uint32_t(0)); });
for (Walk t1307(at14_8030); t1307.next();) { const Value t1308 = listOf(t1307.now()); Value u_8032 = element(t1308, 0.0); Value v_8033 = element(t1308, 1.0);
(void)({ const Value t1309 = c2_7921; ({ const Value t1310[] = {u_8032, v_8033, Value(W8_8028), Value(H6_8029)}; invoke(t1309, NM(214), SITE(852), t1310, uint32_t(4)); }); });
}
(void)({ const Value t1316 = ({ const Value t1311[] = {({ const Value t1312[] = {({ const Value t1313 = L3_7924; ({ const Value t1314[] = {({ const Value t1315 = get(q2_8025, NM(266), SITE(853)); truthy(t1315) ? t1315 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1313, NM(267), SITE(854), t1314, uint32_t(1)); }); }), get(L3_7924, NM(78), SITE(855)), Value(0.3)}; call(mixc16_7923, undefined, t1312, uint32_t(3)); })}; call(css12_7922, undefined, t1311, uint32_t(1)); }); set(c2_7921, NM(25), t1316, SITE(856)); t1316; });
(void)({ const Value t1317 = c2_7921; invoke(t1317, NM(161), SITE(857), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1318 = get(q2_8025, NM(268), SITE(858)); !truthy(t1318) ? t1318 : Value(((m3_7926 * num(w_8022)) > 5.0)); }))) {
{
(void)({ const Value t1319 = f129(get(q2_8025, NM(268), SITE(859)), mat5_7931); set(c2_7921, NM(158), t1319, SITE(860)); t1319; });
(void)({ const double t1320 = Jmax(0.7, (0.09 * m3_7926)); set(c2_7921, NM(162), Value(t1320), SITE(861)); t1320; });
(void)({ const Value t1321 = c2_7921; invoke(t1321, NM(163), SITE(862), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_7924, NM(203), SITE(863)), Value(0.01), 0)) {
return undefined;
}
{ double g_8034 = 0.0;
for (; (g_8034 < G16_8027); (g_8034 = (g_8034 + 1.0))) {
{
Value on13_8035 = (truthy(get(q2_8025, NM(270), SITE(866))) ? ({ const Value t1323 = L3_7924; ({ const Value t1324[] = {({ const Value t1325[] = {seed2_8024, Value(502.0)}; call(G.hash_226, undefined, t1325, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1323, NM(101), SITE(864), t1324, uint32_t(4)); }); }) : ({ const Value t1326 = L3_7924; ({ const Value t1327[] = {({ const Value t1328[] = {seed2_8024, Value(503.0), Value(g_8034)}; call(G.hash_226, undefined, t1328, uint32_t(3)); }), ({ const Value t1329[] = {seed2_8024, Value(504.0), Value(g_8034)}; call(G.hash_226, undefined, t1329, uint32_t(3)); })}; invoke(t1326, NM(269), SITE(865), t1327, uint32_t(2)); }); }));
if (less(on13_8035, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1330 = c2_7921; invoke(t1330, NM(159), SITE(867), nullptr, uint32_t(0)); });
for (Walk t1331(at14_8030); t1331.next();) { const Value t1332 = listOf(t1331.now()); Value u_8036 = element(t1332, 0.0); Value v_8037 = element(t1332, 1.0); Value e_8038 = element(t1332, 2.0);
if (equal(e_8038, Value(g_8034))) {
(void)({ const Value t1333 = c2_7921; ({ const Value t1334[] = {u_8036, v_8037, Value(W8_8028), Value(H6_8029)}; invoke(t1333, NM(214), SITE(868), t1334, uint32_t(4)); }); });
}
}
(void)({ const Value t1338 = ({ const Value t1335[] = {({ const Value t1336 = get(q2_8025, NM(271), SITE(869)); truthy(t1336) ? t1336 : G.WARM4_394; }), Value((num(({ const Value t1337 = get(q2_8025, NM(272), SITE(870)); truthy(t1337) ? t1337 : Value(0.9); })) * num(on13_8035)))}; call(css12_7922, undefined, t1335, uint32_t(2)); }); set(c2_7921, NM(25), t1338, SITE(871)); t1338; });
(void)({ const Value t1339 = c2_7921; invoke(t1339, NM(161), SITE(872), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// area5 16888
Value f277(Value l_9230, Value q2_9231, Value c2_9204, Value X_9214, Value Yb_9215, Value x_9200, Value m3_9202, Value y_9201) { 
(void)({ const Value t3867 = c2_9204; invoke(t3867, NM(159), SITE(2444), nullptr, uint32_t(0)); });
{ double i_9232 = 0.0;
for (; ({ double t3869 = i_9232; less(Value(t3869), lengthOf(l_9230, SITE(2445)), 0); }); (i_9232 = (i_9232 + 1.0))) {
(void)({ const Value t3870 = c2_9204; const Value t3871 = element(t3870, (truthy(i_9232) ? TX(102) : TX(103))); ({ const Value t3872[] = {f275(element(element(l_9230, i_9232), 0.0), x_9200, m3_9202), Value(f276(element(element(l_9230, i_9232), 1.0), y_9201, m3_9202))}; call(t3871, t3870, t3872, uint32_t(2)); }); });
} }
(void)({ const Value t3873 = c2_9204; invoke(t3873, NM(164), SITE(2446), nullptr, uint32_t(0)); });
(void)({ const Value t3874 = q2_9231; set(c2_9204, NM(25), t3874, SITE(2447)); t3874; });
(void)({ const Value t3875 = c2_9204; invoke(t3875, NM(161), SITE(2448), nullptr, uint32_t(0)); });
(void)({ const Value t3876 = c2_9204; invoke(t3876, NM(163), SITE(2449), nullptr, uint32_t(0)); });
return undefined;
}
// gab 16902
Value f279(double a2_9240, double w2_9241, double H6_9242, double R3_9243, Value wall4_9244, Value roof4_9245, Value walls2_9218, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207, Value c2_9204, Value X_9214, Value Yb_9215, Value x_9200, Value m3_9202, Value y_9201) { 
(void)({ const Value t3881 = walls2_9218; ({ const Value t3882[] = {listed({Value(a2_9240), Value(w2_9241), Value(H6_9242), Value(R3_9243)})}; invoke(t3881, NM(2), SITE(2451), t3882, uint32_t(1)); }); });
(void)({ Value t3883 = listed({listed({Value(a2_9240), Value(0.0)}), listed({Value(a2_9240), Value(H6_9242)}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value((H6_9242 + R3_9243))}), listed({Value((a2_9240 + w2_9241)), Value(H6_9242)}), listed({Value((a2_9240 + w2_9241)), Value(0.0)})}); f277(t3883, f273(wall4_9244, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3884 = listed({listed({Value((a2_9240 - 0.5)), Value((H6_9242 - 0.4))}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value(((H6_9242 + R3_9243) + 0.5))}), listed({Value(((a2_9240 + w2_9241) + 0.5)), Value((H6_9242 - 0.4))}), listed({Value((a2_9240 + (w2_9241 / 2.0))), Value(((H6_9242 + R3_9243) - 0.8))})}); f277(t3884, f274(roof4_9245, K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
return undefined;
}
// townhouse 16996
Value f280(Value K_9251, Value x_9252, Value y_9253, double m3_9254, Value o_9255) { Globals& G = *now_; 
Value T4_9256 = made(SHAPE(33), {x_9252, y_9253, Value(m3_9254), ({ const Value t3886 = get(o_9255, NM(240), SITE(2452)); truthy(t3886) ? t3886 : ({ const Value t3885[] = {K_9251}; call(G.near_464, undefined, t3885, uint32_t(1)); }); }), get(K_9251, NM(239), SITE(2453)), Value(function(w281, "r", 1, {o_9255}, 2))}); Value r_9257 = get(T4_9256, NM(126), SITE(2454)); Value P14_9258 = f126(K_9251, T4_9256, undefined); const Value t3887 = K_9251; needObject(t3887); Value c2_9259 = get(t3887, NM(128), SITE(2455)); Value css12_9260 = get(t3887, NM(233), SITE(2456)); Value mixc16_9261 = get(t3887, NM(234), SITE(2457)); Value L3_9262 = get(t3887, NM(171), SITE(2458)); Value k_9263 = get(o_9255, NM(91), SITE(2459)); Value w_9264 = get(o_9255, NM(4), SITE(2460)); Value fl_9265 = get(o_9255, NM(264), SITE(2461)); double g0_9266 = (truthy(get(o_9255, NM(360), SITE(2462))) ? 3.7 : (equal(k_9263, TX(156)) ? 3.9 : 3.2)); double f0_9267 = (equal(k_9263, TX(156)) ? 3.6 : (equal(k_9263, TX(157)) ? 3.3 : 2.95)); double H6_9268 = ({ double t3888 = (g0_9266 + ((num(fl_9265) - 1.0) * f0_9267)); (t3888 + (equal(k_9263, TX(156)) ? 1.0 : 0.5)); }); Value pal_9269 = ({ const Value t3889 = element(G.P__610, k_9263); truthy(t3889) ? t3889 : get(G.P__610, NM(378), SITE(2463)); }); Value wall4_9270 = element(pal_9269, (({ Value t3893 = get(o_9255, NM(379), SITE(2469)); !equal(t3893, ({ 0.0; undefined; })); }) ? ({ const Value t3890[] = {get(get(K_9251, NM(119), SITE(2464)), NM(106), SITE(2465)), get(o_9255, NM(379), SITE(2466)), lengthOf(pal_9269, SITE(2467))}; call(G.shade_616, undefined, t3890, uint32_t(3)); }) : Value(double(i32(({ Value t3892 = ({ const Value t3891[] = {Value(1.0)}; call(r_9257, undefined, t3891, uint32_t(1)); }); (num(t3892) * num(lengthOf(pal_9269, SITE(2468)))); })) | i32(0.0))))); bool brick2_9271 = (less(element(wall4_9270, 0.0), Value(180.0), 0) && less(element(wall4_9270, 2.0), Value(90.0), 0)); Value roof4_9272 = (truthy(({ const Value t3898 = element(G.ROOFS2_611, k_9263); !truthy(t3898) ? t3898 : ({ const bool t3897 = less(({ const Value t3896[] = {Value(2.0)}; call(r_9257, undefined, t3896, uint32_t(1)); }), Value(0.75), 0); t3897 ? Value(t3897) : get(o_9255, NM(380), SITE(2470)); }); })) ? element(G.ROOFS2_611, k_9263) : ({ Value t3895 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t3895, double(i32((num(({ const Value t3894[] = {Value(2.0)}; call(r_9257, undefined, t3894, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_9273 = (brick2_9271 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t3899 = wall4_9270; ({ const Value t3900[] = {Value(function(w282, "", 1, {}, 2))}; invoke(t3899, NM(16), SITE(2471), t3900, uint32_t(1)); }); })); Value form2_9274 = get(o_9255, NM(381), SITE(2472));
(void)({ const Value t3901 = P14_9258; ({ const Value t3902[] = {Value(0.0), Value((-0.3)), w_9264, Value((H6_9268 + 0.3)), wall4_9270}; invoke(t3901, NM(82), SITE(2473), t3902, uint32_t(5)); }); });
if (!truthy(get(o_9255, NM(360), SITE(2474)))) {
(void)({ const Value t3903 = P14_9258; ({ const Value t3904[] = {Value(0.0), Value((-0.3)), w_9264, Value((brick2_9271 ? 0.9 : 1.1)), ({ const Value t3905 = wall4_9270; ({ const Value t3906[] = {Value(function(w283, "", 1, {}, 2))}; invoke(t3905, NM(16), SITE(2475), t3906, uint32_t(1)); }); }), Value(false)}; invoke(t3903, NM(82), SITE(2476), t3904, uint32_t(6)); }); });
}
bool behind6_9275 = ((equal(form2_9274, TX(158)) || equal(form2_9274, TX(159))) || equal(form2_9274, TX(160)));
if (behind6_9275) {
(void)f284(form2_9274, r_9257, P14_9258, w_9264, H6_9268, behind6_9275, o_9255);
}
if (equal(form2_9274, TX(158))) {
{
double R3_9290 = (num(w_9264) * (0.42 + (0.16 * num(({ const Value t3907[] = {Value(3.0)}; call(r_9257, undefined, t3907, uint32_t(1)); })))));
(void)({ const Value t3908 = P14_9258; ({ const Value t3909[] = {listed({listed({Value(0.0), Value(H6_9268)}), listed({Value((num(w_9264) / 2.0)), Value((H6_9268 + R3_9290))}), listed({w_9264, Value(H6_9268)})}), wall4_9270}; invoke(t3908, NM(245), SITE(2477), t3909, uint32_t(2)); }); });
double q2_9291 = (R3_9290 / (num(w_9264) / 2.0));
(void)({ const Value t3910 = P14_9258; ({ const Value t3911[] = {listed({listed({Value((-0.4)), Value((H6_9268 - (0.4 * q2_9291)))}), listed({Value((num(w_9264) / 2.0)), Value((H6_9268 + R3_9290))}), listed({add(w_9264, Value(0.4)), Value((H6_9268 - (0.4 * q2_9291)))}), listed({add(w_9264, Value(0.4)), Value(((H6_9268 - (0.4 * q2_9291)) + 0.45))}), listed({Value((num(w_9264) / 2.0)), Value(((H6_9268 + R3_9290) + 0.6))}), listed({Value((-0.4)), Value(((H6_9268 - (0.4 * q2_9291)) + 0.45))})}), ({ const Value t3912 = P14_9258; ({ const Value t3913[] = {roof4_9272}; invoke(t3912, NM(249), SITE(2478), t3913, uint32_t(1)); }); })}; invoke(t3910, NM(245), SITE(2479), t3911, uint32_t(2)); }); });
(void)({ const Value t3914 = P14_9258; ({ const Value t3915[] = {Value(((num(w_9264) / 2.0) - 0.5)), Value((H6_9268 + (R3_9290 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_9255, NM(106), SITE(2480)), Value(9.0))}; invoke(t3914, NM(254), SITE(2481), t3915, uint32_t(9)); }); });
if (less(w_9264, Value(8.4), 1)) {
(void)({ const Value t3916 = P14_9258; ({ const Value t3917[] = {Value((num(w_9264) * 0.28)), Value((H6_9268 + 0.5)), Value(2.0), Value(1.0), Value((num(w_9264) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_9255, NM(106), SITE(2482)), Value(8.0))}; invoke(t3916, NM(254), SITE(2483), t3917, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_9274, TX(159))) {
{
Value l_9292 = listed({listed({Value(0.0), Value(H6_9268)})}); double n3_9293 = (4.0 + double(i32((num(({ const Value t3918[] = {Value(3.0)}; call(r_9257, undefined, t3918, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R3_9294 = (num(w_9264) * 0.62);
{ double e_9296 = 0.0;
for (; (e_9296 < n3_9293); (e_9296 = (e_9296 + 1.0))) {
{
double a2_9297 = (({ double t3920 = (num(w_9264) / 2.0); (t3920 * e_9296); }) / n3_9293); double b_9298 = (H6_9268 + ((R3_9294 * (e_9296 + 1.0)) / n3_9293));
(void)({ const Value t3921 = l_9292; ({ const Value t3922[] = {listed({Value(a2_9297), Value(b_9298)}), listed({Value((({ double t3923 = (num(w_9264) / 2.0); (t3923 * (e_9296 + 1.0)); }) / n3_9293)), Value(b_9298)})}; invoke(t3921, NM(2), SITE(2484), t3922, uint32_t(2)); }); });
}
} }
Value m22_9295 = ({ const Value t3926 = ({ const Value t3924 = l_9292; ({ const Value t3925[] = {Value(function(w285, "", 1, {w_9264}, 2))}; invoke(t3924, NM(16), SITE(2485), t3925, uint32_t(1)); }); }); invoke(t3926, NM(201), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t3927 = P14_9258; ({ const Value t3928[] = {({ Arr* t3929 = array(2); spread(t3929, l_9292); spread(t3929, m22_9295); Value{t3929}; }), wall4_9270}; invoke(t3927, NM(245), SITE(2487), t3928, uint32_t(2)); }); });
(void)({ const Value t3930 = P14_9258; ({ const Value t3931[] = {Value((num(w_9264) * 0.3)), Value((H6_9268 + 0.6)), Value(2.0), Value(1.0), Value((num(w_9264) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_9255, NM(106), SITE(2488)), Value(9.0)), made(SHAPE(30), {trim_9273})}; invoke(t3930, NM(254), SITE(2489), t3931, uint32_t(10)); }); });
(void)({ const Value t3932 = P14_9258; ({ const Value t3933[] = {Value(((num(w_9264) / 2.0) - 0.45)), Value((H6_9268 + (R3_9294 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_9255, NM(106), SITE(2490)), Value(8.0)), made(SHAPE(30), {trim_9273})}; invoke(t3932, NM(254), SITE(2491), t3933, uint32_t(10)); }); });
}
} else {
if (equal(form2_9274, TX(160))) {
{
double R3_9301 = (num(w_9264) * 0.56);
(void)({ const Value t3934 = P14_9258; ({ const Value t3935[] = {listed({listed({Value((-0.1)), Value(H6_9268)}), listed({Value(0.2), Value((H6_9268 + 0.9))}), listed({Value((num(w_9264) * 0.16)), Value((H6_9268 + 1.2))}), listed({Value((num(w_9264) * 0.2)), Value((H6_9268 + (R3_9301 * 0.5)))}), listed({Value((num(w_9264) * 0.3)), Value((H6_9268 + (R3_9301 * 0.62)))}), listed({Value((num(w_9264) * 0.36)), Value((H6_9268 + (R3_9301 * 0.9)))}), listed({Value((num(w_9264) / 2.0)), Value((H6_9268 + R3_9301))}), listed({Value((num(w_9264) * 0.64)), Value((H6_9268 + (R3_9301 * 0.9)))}), listed({Value((num(w_9264) * 0.7)), Value((H6_9268 + (R3_9301 * 0.62)))}), listed({Value((num(w_9264) * 0.8)), Value((H6_9268 + (R3_9301 * 0.5)))}), listed({Value((num(w_9264) * 0.84)), Value((H6_9268 + 1.2))}), listed({Value((num(w_9264) - 0.2)), Value((H6_9268 + 0.9))}), listed({add(w_9264, Value(0.1)), Value(H6_9268)})}), wall4_9270}; invoke(t3934, NM(245), SITE(2492), t3935, uint32_t(2)); }); });
(void)({ const Value t3936 = P14_9258; ({ const Value t3937[] = {listed({listed({listed({Value(0.2), Value((H6_9268 + 0.9))}), listed({Value((num(w_9264) - 0.2)), Value((H6_9268 + 0.9))})}), listed({listed({Value((num(w_9264) * 0.2)), Value((H6_9268 + (R3_9301 * 0.5)))}), listed({Value((num(w_9264) * 0.8)), Value((H6_9268 + (R3_9301 * 0.5)))})})}), trim_9273, Value(Jmax(1.0, (0.16 * m3_9254)))}; invoke(t3936, NM(246), SITE(2493), t3937, uint32_t(3)); }); });
(void)({ const Value t3938 = P14_9258; ({ const Value t3939[] = {Value((num(w_9264) * 0.3)), Value((H6_9268 + 1.4)), Value(2.0), Value(1.0), Value((num(w_9264) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_9255, NM(106), SITE(2494)), Value(9.0))}; invoke(t3938, NM(254), SITE(2495), t3939, uint32_t(9)); }); });
(void)({ const Value t3940 = P14_9258; ({ const Value t3941[] = {Value((num(w_9264) / 2.0)), Value((H6_9268 + (R3_9301 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t3940, NM(231), SITE(2496), t3941, uint32_t(4)); }); });
}
} else {
if (equal(form2_9274, TX(161))) {
{
double R3_9302 = 3.6;
(void)({ const Value t3942 = P14_9258; ({ const Value t3943[] = {listed({listed({Value((-0.2)), Value(H6_9268)}), listed({Value(0.7), Value((H6_9268 + (R3_9302 * 0.72)))}), listed({Value(1.8), Value((H6_9268 + R3_9302))}), listed({Value((num(w_9264) - 1.8)), Value((H6_9268 + R3_9302))}), listed({Value((num(w_9264) - 0.7)), Value((H6_9268 + (R3_9302 * 0.72)))}), listed({add(w_9264, Value(0.2)), Value(H6_9268)})}), ({ const Value t3944 = P14_9258; ({ const Value t3945[] = {roof4_9272}; invoke(t3944, NM(249), SITE(2497), t3945, uint32_t(1)); }); })}; invoke(t3942, NM(245), SITE(2498), t3943, uint32_t(2)); }); });
{ double e_9303 = 0.0;
for (; ({ double t3947 = e_9303; (t3947 < Jmax(2.0, double(i32((num(w_9264) / 4.0)) | i32(0.0)))); }); (e_9303 = (e_9303 + 1.0))) {
{
double a2_9304 = (({ double t3948 = (num(w_9264) * (e_9303 + 0.5)); (t3948 / Jmax(2.0, double(i32((num(w_9264) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t3949 = P14_9258; ({ const Value t3950[] = {Value(a2_9304), Value((H6_9268 + 0.5)), Value(1.6), Value(1.7), trim_9273}; invoke(t3949, NM(82), SITE(2499), t3950, uint32_t(5)); }); });
(void)({ const Value t3951 = P14_9258; ({ const Value t3952[] = {Value((a2_9304 + 0.3)), Value((H6_9268 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t3953 = add(get(o_9255, NM(106), SITE(2500)), Value(20.0)); add(t3953, Value(e_9303)); })}; invoke(t3951, NM(254), SITE(2501), t3952, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_9274, TX(162))) {
{
(void)({ const Value t3954 = P14_9258; ({ const Value t3955[] = {Value((-0.15)), Value(H6_9268), add(w_9264, Value(0.3)), Value(0.55), trim_9273}; invoke(t3954, NM(82), SITE(2502), t3955, uint32_t(5)); }); });
}
} else {
{
Value R3_9305 = ({ const Value t3957 = get(o_9255, NM(380), SITE(2503)); truthy(t3957) ? t3957 : Value((2.6 + (2.0 * num(({ const Value t3956[] = {Value(3.0)}; call(r_9257, undefined, t3956, uint32_t(1)); }))))); }); double hip_9306 = (equal(form2_9274, TX(163)) ? 2.2 : 0.3);
(void)({ const Value t3958 = P14_9258; ({ const Value t3959[] = {listed({listed({Value((-0.4)), Value((H6_9268 - 0.15))}), listed({Value(hip_9306), add(Value(H6_9268), R3_9305)}), listed({Value((num(w_9264) - hip_9306)), add(Value(H6_9268), R3_9305)}), listed({add(w_9264, Value(0.4)), Value((H6_9268 - 0.15))})}), ({ const Value t3960 = P14_9258; ({ const Value t3961[] = {roof4_9272}; invoke(t3960, NM(249), SITE(2504), t3961, uint32_t(1)); }); })}; invoke(t3958, NM(245), SITE(2505), t3959, uint32_t(2)); }); });
if ((less(({ const Value t3962[] = {Value(4.0)}; call(r_9257, undefined, t3962, uint32_t(1)); }), Value(0.6), 0) && less(R3_9305, Value(2.7), 1))) {
{ double e_9307 = 0.0;
for (; ({ double t3964 = e_9307; (t3964 < Jmax(1.0, double(i32((num(w_9264) / 5.0)) | i32(0.0)))); }); (e_9307 = (e_9307 + 1.0))) {
{
double n3_9308 = Jmax(1.0, double(i32((num(w_9264) / 5.0)) | i32(0.0))); double a2_9309 = (((num(w_9264) * (e_9307 + 0.5)) / n3_9308) - 0.8);
(void)({ const Value t3965 = P14_9258; ({ const Value t3966[] = {listed({listed({Value(a2_9309), Value((H6_9268 + 0.7))}), listed({Value(a2_9309), Value((H6_9268 + 1.9))}), listed({Value((a2_9309 + 0.8)), Value((H6_9268 + 2.6))}), listed({Value((a2_9309 + 1.6)), Value((H6_9268 + 1.9))}), listed({Value((a2_9309 + 1.6)), Value((H6_9268 + 0.7))})}), wall4_9270}; invoke(t3965, NM(245), SITE(2506), t3966, uint32_t(2)); }); });
(void)({ const Value t3967 = P14_9258; ({ const Value t3968[] = {Value((a2_9309 + 0.35)), Value((H6_9268 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t3969 = add(get(o_9255, NM(106), SITE(2507)), Value(20.0)); add(t3969, Value(e_9307)); })}; invoke(t3967, NM(254), SITE(2508), t3968, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_9275) {
(void)f284(form2_9274, r_9257, P14_9258, w_9264, H6_9268, behind6_9275, o_9255);
}
double nx_9277 = Jmax(2.0, Jround((num(w_9264) / (equal(k_9263, TX(156)) ? 2.5 : 2.7)))); double d_9278 = (num(w_9264) / nx_9277); double ww_9279 = (equal(k_9263, TX(156)) ? 1.15 : 1.05); double wh_9280 = (equal(k_9263, TX(156)) ? 2.0 : (equal(k_9263, TX(39)) ? 1.6 : 1.45)); double a0_9281 = ((d_9278 - ww_9279) / 2.0); double b0_9282 = (truthy(get(o_9255, NM(360), SITE(2509))) ? (g0_9266 + 0.55) : 1.15); Value rows3_9283 = (truthy(get(o_9255, NM(360), SITE(2510))) ? Value((num(fl_9265) - 1.0)) : fl_9265); bool near__9284 = (m3_9254 > 4.0); double door4_9285 = (truthy(get(o_9255, NM(360), SITE(2511))) ? (-1.0) : double(i32(nx_9277) >> (u32(1.0) & 31))); Value frame5_9286 = made(SHAPE(30), {(near__9284 ? trim_9273 : Value(0.0))});
if (less(rows3_9283, Value(0.0), 1)) {
{
if ((door4_9285 < 0.0)) {
(void)({ const Value t3970 = P14_9258; ({ const Value t3971[] = {Value(a0_9281), Value(b0_9282), Value(nx_9277), rows3_9283, Value(d_9278), Value(f0_9267), Value(ww_9279), Value(wh_9280), get(o_9255, NM(106), SITE(2512)), frame5_9286}; invoke(t3970, NM(254), SITE(2513), t3971, uint32_t(10)); }); });
} else {
{
if (less(rows3_9283, Value(1.0), 1)) {
(void)({ const Value t3972 = P14_9258; ({ const Value t3973[] = {Value(a0_9281), Value((b0_9282 + f0_9267)), Value(nx_9277), Value((num(rows3_9283) - 1.0)), Value(d_9278), Value(f0_9267), Value(ww_9279), Value(wh_9280), get(o_9255, NM(106), SITE(2514)), frame5_9286}; invoke(t3972, NM(254), SITE(2515), t3973, uint32_t(10)); }); });
}
if (truthy(door4_9285)) {
(void)({ const Value t3974 = P14_9258; ({ const Value t3975[] = {Value(a0_9281), Value(b0_9282), Value(door4_9285), Value(1.0), Value(d_9278), Value(f0_9267), Value(ww_9279), Value(wh_9280), add(get(o_9255, NM(106), SITE(2516)), Value(3.0)), frame5_9286}; invoke(t3974, NM(254), SITE(2517), t3975, uint32_t(10)); }); });
}
if ((nx_9277 > (door4_9285 + 1.0))) {
(void)({ const Value t3976 = P14_9258; ({ const Value t3977[] = {Value((a0_9281 + (d_9278 * (door4_9285 + 1.0)))), Value(b0_9282), Value(((nx_9277 - door4_9285) - 1.0)), Value(1.0), Value(d_9278), Value(f0_9267), Value(ww_9279), Value(wh_9280), add(get(o_9255, NM(106), SITE(2518)), Value(5.0)), frame5_9286}; invoke(t3976, NM(254), SITE(2519), t3977, uint32_t(10)); }); });
}
}
}
if (near__9284) {
{
Value shut3_9310 = (({ Value t3983 = ({ const Value t3980[] = {Value(7.0)}; call(r_9257, undefined, t3980, uint32_t(1)); }); less(t3983, ({ const Value t3982 = ({ const Value t3981 = get(o_9255, NM(382), SITE(2520)); !t3981.none() ? t3981 : element(made(SHAPE(34), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_9263); }); !t3982.none() ? t3982 : Value(0.0); }), 0); }) ? ({ Value t3979 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t3979, double(i32((num(({ const Value t3978[] = {Value(8.0)}; call(r_9257, undefined, t3978, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_9311 = 0.0;
for (; less(Value(f3_9311), rows3_9283, 0); (f3_9311 = (f3_9311 + 1.0))) {
{ double e_9312 = 0.0;
for (; (e_9312 < nx_9277); (e_9312 = (e_9312 + 1.0))) {
{
if ((!truthy(f3_9311) && (e_9312 == door4_9285))) {
continue;
}
double a2_9313 = (a0_9281 + (e_9312 * d_9278)); double b_9314 = (b0_9282 + (f3_9311 * f0_9267));
if (truthy(shut3_9310)) {
{
(void)({ const Value t3986 = P14_9258; ({ const Value t3987[] = {Value((a2_9313 - 0.52)), Value(b_9314), Value(0.44), Value(wh_9280), shut3_9310, Value(false)}; invoke(t3986, NM(82), SITE(2521), t3987, uint32_t(6)); }); });
(void)({ const Value t3988 = P14_9258; ({ const Value t3989[] = {Value(((a2_9313 + ww_9279) + 0.08)), Value(b_9314), Value(0.44), Value(wh_9280), shut3_9310, Value(false)}; invoke(t3988, NM(82), SITE(2522), t3989, uint32_t(6)); }); });
}
}
if ((equal(k_9263, TX(156)) && less(({ const Value t3990[] = {Value(9.0)}; call(r_9257, undefined, t3990, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t3991 = P14_9258; ({ const Value t3992[] = {Value((a2_9313 - 0.2)), Value(((b_9314 + wh_9280) + 0.08)), Value((ww_9279 + 0.4)), Value(0.2), trim_9273, Value(false)}; invoke(t3991, NM(82), SITE(2523), t3992, uint32_t(6)); }); });
if ((f3_9311 == 0.0)) {
(void)({ const Value t3993 = P14_9258; ({ const Value t3994[] = {listed({listed({Value((a2_9313 - 0.25)), Value(((b_9314 + wh_9280) + 0.3))}), listed({Value((a2_9313 + (ww_9279 / 2.0))), Value(((b_9314 + wh_9280) + 0.75))}), listed({Value(((a2_9313 + ww_9279) + 0.25)), Value(((b_9314 + wh_9280) + 0.3))})}), trim_9273, Value(false)}; invoke(t3993, NM(245), SITE(2524), t3994, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_9251, NM(332), SITE(2525)), Value(0.3), 0) && less(get(L3_9262, NM(263), SITE(2526)), Value(0.1), 1)) && less(get(K_9251, NM(276), SITE(2527)), Value(0.4), 0)) && ({ Value t3997 = ({ const Value t3995[] = {get(o_9255, NM(106), SITE(2528)), Value(e_9312), Value(f3_9311)}; call(G.hash_226, undefined, t3995, uint32_t(3)); }); less(t3997, ({ const Value t3996 = element(made(SHAPE(35), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_9263); truthy(t3996) ? t3996 : Value(0.1); }), 0); }))) {
(void)({ const Value t3998 = P14_9258; ({ const Value t3999[] = {Value((a2_9313 - 0.12)), Value((b_9314 - 0.26)), Value((ww_9279 + 0.24)), Value(0.26), ({ Value t4001 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4001, double(i32((num(({ const Value t4000[] = {get(o_9255, NM(106), SITE(2529)), Value(f3_9311)}; call(G.hash_226, undefined, t4000, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t3998, NM(82), SITE(2530), t3999, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__9284) {
{
if (((equal(k_9263, TX(156)) || (equal(k_9263, TX(39)) && less(({ const Value t4002[] = {Value(10.0)}; call(r_9257, undefined, t4002, uint32_t(1)); }), Value(0.5), 0))) || equal(k_9263, TX(157)))) {
(void)({ const Value t4003 = P14_9258; ({ const Value t4004[] = {listed({listed({listed({Value(0.0), Value(g0_9266)}), listed({w_9264, Value(g0_9266)})}), listed({listed({Value(0.0), Value((H6_9268 - 0.25))}), listed({w_9264, Value((H6_9268 - 0.25))})})}), trim_9273, Value(Jmax(1.2, (0.22 * m3_9254)))}; invoke(t4003, NM(246), SITE(2531), t4004, uint32_t(3)); }); });
}
if (((equal(k_9263, TX(156)) && less(({ const Value t4005[] = {Value(11.0)}; call(r_9257, undefined, t4005, uint32_t(1)); }), Value(0.55), 0)) && less(fl_9265, Value(3.0), 1))) {
{ Box* f3_9315 = box(Value(1.0));
for (bool t4006 = false;; t4006 = true) { if (t4006) { f3_9315 = box(f3_9315->v); (f3_9315->v = Value((num(f3_9315->v) + 1.0)));
 } if (!less(f3_9315->v, fl_9265, 0)) break;
{
double a2_9316 = ((num(w_9264) * 0.5) - 1.7);
(void)({ const Value t4007 = P14_9258; ({ const Value t4008[] = {Value(a2_9316), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4007, NM(82), SITE(2532), t4008, uint32_t(5)); }); });
(void)({ const Value t4009 = P14_9258; ({ const Value t4010[] = {({ const Value t4013 = ({ const Value t4011 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4012[] = {Value(function(w286, "", 1, {Value(a2_9316), Value(g0_9266), Value(reinterpret_cast<uint64_t>(f3_9315), 0), Value(f0_9267)}, 2))}; invoke(t4011, NM(16), SITE(2533), t4012, uint32_t(1)); }); }); ({ const Value t4014[] = {listed({listed({listed({Value(a2_9316), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 1.15))}), listed({Value((a2_9316 + 3.4)), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 1.15))})})})}; invoke(t4013, NM(386), SITE(2534), t4014, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4009, NM(246), SITE(2535), t4010, uint32_t(3)); }); });
}
} }
}
if ((equal(k_9263, TX(164)) && less(({ const Value t4015[] = {Value(11.0)}; call(r_9257, undefined, t4015, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_9318 = (g0_9266 + 0.05);
(void)({ const Value t4016 = P14_9258; ({ const Value t4017[] = {Value((num(w_9264) * 0.12)), Value(b_9318), Value((num(w_9264) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4016, NM(82), SITE(2536), t4017, uint32_t(5)); }); });
if ((less(get(K_9251, NM(332), SITE(2537)), Value(0.3), 0) && less(get(L3_9262, NM(263), SITE(2538)), Value(0.1), 1))) {
(void)({ const Value t4018 = P14_9258; ({ const Value t4019[] = {Value((num(w_9264) * 0.12)), Value((b_9318 + 0.9)), Value((num(w_9264) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4018, NM(82), SITE(2539), t4019, uint32_t(6)); }); });
}
}
}
if (equal(k_9263, TX(157))) {
{
double n22_9319 = Jmax(1.0, Jround((nx_9277 * 0.45))); double e0_9320 = double(i32((nx_9277 - n22_9319)) >> (u32(1.0) & 31)); double x02_9321 = ((e0_9320 * d_9278) + 0.12); double x12_9322 = (((e0_9320 + n22_9319) * d_9278) - 0.12); Value W8_9323 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_9324 = ({ const Value t4020 = wall4_9270; ({ const Value t4021[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t4020, NM(16), SITE(2540), t4021, uint32_t(1)); }); }); double thin2_9325 = Jmax(0.8, (0.05 * m3_9254));
{ double f3_9327 = (truthy(get(o_9255, NM(360), SITE(2541))) ? 1.0 : 0.0);
for (; less(Value(f3_9327), fl_9265, 0); (f3_9327 = (f3_9327 + 1.0))) {
{
double b_9328 = (truthy(f3_9327) ? ((g0_9266 + ((f3_9327 - 1.0) * f0_9267)) + 0.15) : 0.3); double t_9329 = (f0_9267 - 0.45); Value l_9330 = listed({listed({Value(x02_9321), Value((b_9328 + t_9329))}), listed({Value(x02_9321), Value(((b_9328 + t_9329) - 0.3))})}); double N8_9331 = (n22_9319 * 4.0);
(void)({ const Value t4023 = P14_9258; ({ const Value t4024[] = {Value(x02_9321), Value(b_9328), Value((x12_9322 - x02_9321)), Value(t_9329), deep4_9324, Value(false)}; invoke(t4023, NM(82), SITE(2542), t4024, uint32_t(6)); }); });
{ double e_9332 = 0.0;
for (; (e_9332 < n22_9319); (e_9332 = (e_9332 + 1.0))) {
if (truthy(({ const double t4026 = f3_9327; truthy(t4026) ? Value(t4026) : Value(!((e0_9320 + e_9332) == door4_9285)); }))) {
(void)({ const Value t4027 = P14_9258; ({ const Value t4028[] = {Value((((e0_9320 + e_9332) * d_9278) + a0_9281)), Value((b_9328 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_9279), Value((t_9329 - 0.75)), ({ Value t4030 = ({ Value t4029 = add(get(o_9255, NM(106), SITE(2543)), Value(40.0)); add(t4029, Value((f3_9327 * 5.0))); }); add(t4030, Value(e_9332)); }), made(SHAPE(30), {W8_9323})}; invoke(t4027, NM(254), SITE(2544), t4028, uint32_t(10)); }); });
}
} }
{ double e_9333 = 0.0;
for (; (e_9333 < n22_9319); (e_9333 = (e_9333 + 1.0))) {
if (truthy(({ const double t4032 = f3_9327; truthy(t4032) ? Value(t4032) : Value(!((e0_9320 + e_9333) == door4_9285)); }))) {
{
double q2_9334 = Jmax(x02_9321, ((e0_9320 + e_9333) * d_9278)); double v_9335 = Jmin(x12_9322, (((e0_9320 + e_9333) + 1.0) * d_9278));
(void)({ const Value t4033 = P14_9258; ({ const Value t4034[] = {Value(q2_9334), Value(b_9328), Value((v_9335 - q2_9334)), Value(0.9), W8_9323, Value(false)}; invoke(t4033, NM(82), SITE(2545), t4034, uint32_t(6)); }); });
(void)({ const Value t4035 = P14_9258; ({ const Value t4036[] = {({ const Value t4037 = global(NM(154), SITE(2546)); ({ const Value t4038[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w288, "", 2, {Value(q2_9334), Value(v_9335), Value(b_9328)}, 2))}; invoke(t4037, NM(100), SITE(2547), t4038, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin2_9325)}; invoke(t4035, NM(246), SITE(2548), t4036, uint32_t(3)); }); });
}
}
} }
{ double e_9338 = 0.0;
for (; (e_9338 <= n22_9319); (e_9338 = (e_9338 + 1.0))) {
(void)({ const Value t4040 = P14_9258; ({ const Value t4041[] = {Value((num(({ const Value t4042[] = {Value(((e0_9320 + e_9338) * d_9278)), Value((x02_9321 + 0.08)), Value((x12_9322 - 0.08))}; call(G.clamp4_222, undefined, t4042, uint32_t(3)); })) - 0.08)), Value(b_9328), Value(0.16), Value(t_9329), W8_9323, Value(false)}; invoke(t4040, NM(82), SITE(2549), t4041, uint32_t(6)); }); });
} }
{ double e_9339 = 0.0;
for (; (e_9339 < N8_9331); (e_9339 = (e_9339 + 1.0))) {
{ double i_9340 = 1.0;
for (; (i_9340 <= 4.0); (i_9340 = (i_9340 + 1.0))) {
(void)({ const Value t4045 = l_9330; ({ const Value t4046[] = {listed({Value((x02_9321 + (((x12_9322 - x02_9321) * ({ double t4047 = e_9339; (t4047 + (i_9340 / 4.0)); })) / N8_9331))), Value((((b_9328 + t_9329) - 0.3) - (0.16 * std::sin(((i_9340 / 4.0) * M_PI)))))})}; invoke(t4045, NM(2), SITE(2550), t4046, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4048 = l_9330; ({ const Value t4049[] = {listed({Value(x12_9322), Value((b_9328 + t_9329))})}; invoke(t4048, NM(2), SITE(2551), t4049, uint32_t(1)); }); });
(void)({ const Value t4050 = P14_9258; ({ const Value t4051[] = {l_9330, W8_9323, Value(false)}; invoke(t4050, NM(245), SITE(2552), t4051, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_9263, TX(164)) && less(({ const Value t4052[] = {Value(12.0)}; call(r_9257, undefined, t4052, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4053 = P14_9258; ({ const Value t4054[] = {Value((num(w_9264) * 0.42)), Value((H6_9268 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4053, NM(82), SITE(2553), t4054, uint32_t(5)); }); });
(void)({ const Value t4055 = P14_9258; ({ const Value t4056[] = {Value(((num(w_9264) * 0.42) + 0.95)), Value((H6_9268 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4055, NM(231), SITE(2554), t4056, uint32_t(5)); }); });
(void)({ const Value t4057 = P14_9258; ({ const Value t4058[] = {listed({listed({Value(((num(w_9264) * 0.42) + 0.3)), Value((H6_9268 - 2.6))}), listed({Value(((num(w_9264) * 0.42) + 0.95)), Value((H6_9268 - 1.7))}), listed({Value(((num(w_9264) * 0.42) + 1.6)), Value((H6_9268 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4057, NM(245), SITE(2555), t4058, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_9255, NM(360), SITE(2556)))) {
{
Value names6_9341 = ({ const Value t4061 = ({ const Value t4060 = ({ const Value t4059 = get(o_9255, NM(387), SITE(2557)); truthy(t4059) ? t4059 : element(G.trades_615, k_9263); }); truthy(t4060) ? t4060 : element(G.SHOPS_612, k_9263); }); truthy(t4061) ? t4061 : get(G.SHOPS_612, NM(270), SITE(2558)); }); Value t0_9342 = element(names6_9341, (({ Value t4067 = get(o_9255, NM(379), SITE(2564)); !equal(t4067, ({ 0.0; undefined; })); }) ? ({ Value t4064 = ({ double t4063 = ({ Value t4062 = get(o_9255, NM(379), SITE(2559)); Jmod(num(t4062), num(lengthOf(names6_9341, SITE(2560)))); }); add(Value(t4063), lengthOf(names6_9341, SITE(2561))); }); Jmod(num(t4064), num(lengthOf(names6_9341, SITE(2562)))); }) : double(i32(({ Value t4066 = ({ const Value t4065[] = {Value(13.0)}; call(r_9257, undefined, t4065, uint32_t(1)); }); (num(t4066) * num(lengthOf(names6_9341, SITE(2563)))); })) | i32(0.0)))); Value t_9343 = (truthy(({ const Value t4072 = regex(TX(165), ""); ({ const Value t4073[] = {t0_9342}; invoke(t4072, NM(210), SITE(2569), t4073, uint32_t(1)); }); })) ? ({ Value t4071 = G.INNS_614; element(t4071, Jmod((Jmod(({ double t4070 = (std::floor(({ Value t4069 = ({ const Value t4068 = get(o_9255, NM(379), SITE(2565)); truthy(t4068) ? t4068 : Value(0.0); }); (num(t4069) / num(lengthOf(names6_9341, SITE(2566)))); })) * 3.0); (t4070 + double(i32(num(get(get(K_9251, NM(119), SITE(2567)), NM(106), SITE(2568)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_9342); double open__9344 = ({ double t4083 = ({ Value t4080 = ({ const Value t4074 = L3_9262; ({ const Value t4075[] = {({ const Value t4076[] = {Value(14.0)}; call(r_9257, undefined, t4076, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4074, NM(101), SITE(2570), t4075, uint32_t(4)); }); }); (num(t4080) * (1.0 - (0.8 * num(({ const Value t4077[] = {get(K_9251, NM(102), SITE(2571)), add(Value(22.0), ({ const Value t4078[] = {Value(15.0)}; call(r_9257, undefined, t4078, uint32_t(1)); })), add(Value(22.1), ({ const Value t4079[] = {Value(15.0)}; call(r_9257, undefined, t4079, uint32_t(1)); }))}; call(G.ease_225, undefined, t4077, uint32_t(3)); }))))); }); (t4083 * (({ Value t4082 = get(K_9251, NM(102), SITE(2572)); less(t4082, add(Value(5.0), ({ const Value t4081[] = {Value(15.0)}; call(r_9257, undefined, t4081, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_9345 = ({ Value t4085 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4085, double(i32((num(({ const Value t4084[] = {Value(16.0)}; call(r_9257, undefined, t4084, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4086 = P14_9258; ({ const Value t4087[] = {Value(0.0), Value((-0.3)), w_9264, Value((g0_9266 + 0.1)), (brick2_9271 ? ({ const Value t4088 = wall4_9270; ({ const Value t4089[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t4088, NM(16), SITE(2573), t4089, uint32_t(1)); }); }) : ({ const Value t4090 = wall4_9270; ({ const Value t4091[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t4090, NM(16), SITE(2574), t4091, uint32_t(1)); }); }))}; invoke(t4086, NM(82), SITE(2575), t4087, uint32_t(5)); }); });
Value G16_9346 = ({ const Value t4092[] = {({ const Value t4093[] = {({ const Value t4094 = L3_9262; ({ const Value t4095[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4094, NM(267), SITE(2576), t4095, uint32_t(1)); }); }), G.WARM4_394, Value((0.62 * open__9344))}; call(mixc16_9261, undefined, t4093, uint32_t(3)); })}; call(css12_9260, undefined, t4092, uint32_t(1)); });
(void)({ const Value t4096 = P14_9258; ({ const Value t4097[] = {Value(0.6), Value(0.5), Value((num(w_9264) * 0.52)), Value(2.2), G16_9346}; invoke(t4096, NM(82), SITE(2577), t4097, uint32_t(5)); }); });
(void)({ const Value t4098 = P14_9258; ({ const Value t4099[] = {Value(((num(w_9264) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G16_9346}; invoke(t4098, NM(82), SITE(2578), t4099, uint32_t(5)); }); });
if (less(w_9264, Value(9.0), 1)) {
(void)({ const Value t4100 = P14_9258; ({ const Value t4101[] = {Value(((num(w_9264) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9264) * 0.48) - 3.2)), Value(2.2), G16_9346}; invoke(t4100, NM(82), SITE(2579), t4101, uint32_t(5)); }); });
}
if (near__9284) {
{
(void)({ const Value t4102[] = {K_9251, P14_9258, Value(0.6), Value(0.5), Value((num(w_9264) * 0.52)), Value(2.2), made(SHAPE(36), {t_9343, add(get(o_9255, NM(106), SITE(2580)), Value(1.0)), Value(open__9344)})}; call(G.goods_5970, undefined, t4102, uint32_t(7)); });
if (less(w_9264, Value(9.0), 1)) {
(void)({ const Value t4103[] = {K_9251, P14_9258, Value(((num(w_9264) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9264) * 0.48) - 3.2)), Value(2.2), made(SHAPE(36), {t_9343, add(get(o_9255, NM(106), SITE(2581)), Value(2.0)), Value(open__9344)})}; call(G.goods_5970, undefined, t4103, uint32_t(7)); });
}
(void)({ const Value t4104 = P14_9258; ({ const Value t4105[] = {listed({listed({listed({Value((0.6 + (num(w_9264) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_9264) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4104, NM(246), SITE(2582), t4105, uint32_t(3)); }); });
}
}
if (less(({ const Value t4106[] = {Value(17.0)}; call(r_9257, undefined, t4106, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4107 = P14_9258; ({ const Value t4108[] = {Value(0.3), Value(3.36), Value((num(w_9264) - 0.6)), Value(0.7), q2_9345}; invoke(t4107, NM(82), SITE(2583), t4108, uint32_t(5)); }); });
{ double e_9349 = 0.0;
for (; (e_9349 < 8.0); (e_9349 = (e_9349 + 1.0))) {
(void)({ const Value t4110 = P14_9258; ({ const Value t4111[] = {listed({listed({Value((0.4 + (({ double t4112 = (num(w_9264) - 0.8); (t4112 * e_9349); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4113 = (num(w_9264) - 0.8); (t4113 * (e_9349 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4114 = (num(w_9264) - 0.2); (t4114 * (e_9349 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4115 = (num(w_9264) - 0.2); (t4115 * e_9349); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_9349) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_9345), Value(false)}; invoke(t4110, NM(245), SITE(2584), t4111, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4116 = P14_9258; ({ const Value t4117[] = {Value(0.3), Value(2.85), Value((num(w_9264) - 0.6)), Value(0.75), q2_9345}; invoke(t4116, NM(82), SITE(2585), t4117, uint32_t(5)); }); });
}
(void)({ const Value t4120 = ({ const Value t4118 = K_9251; ({ const Value t4119[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_9254) * 1.9)))), Value(700.0)}; invoke(t4118, NM(283), SITE(2586), t4119, uint32_t(2)); }); }); set(c2_9259, NM(24), t4120, SITE(2587)); t4120; });
if (({ Value t4123 = get(({ const Value t4121 = c2_9259; ({ const Value t4122[] = {t_9343}; invoke(t4121, NM(26), SITE(2588), t4122, uint32_t(1)); }); }), NM(27), SITE(2589)); less(t4123, Value(((num(w_9264) * m3_9254) - 8.0)), 0); })) {
{
(void)({ const Value t4124 = TX(11); set(c2_9259, NM(28), t4124, SITE(2590)); t4124; });
(void)({ const Value t4126 = ({ const Value t4125[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_9262, NM(263), SITE(2591))), open__9344))))}; call(css12_9260, undefined, t4125, uint32_t(2)); }); set(c2_9259, NM(25), t4126, SITE(2592)); t4126; });
(void)({ const Value t4127 = c2_9259; ({ const Value t4128[] = {t_9343, ({ const Value t4129 = P14_9258; ({ const Value t4130[] = {Value((num(w_9264) / 2.0))}; invoke(t4129, NM(83), SITE(2593), t4130, uint32_t(1)); }); }), ({ const Value t4131 = P14_9258; ({ const Value t4132[] = {Value((less(({ const Value t4133[] = {Value(17.0)}; call(r_9257, undefined, t4133, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4131, NM(241), SITE(2594), t4132, uint32_t(1)); }); })}; invoke(t4127, NM(29), SITE(2595), t4128, uint32_t(3)); }); });
(void)({ const Value t4134 = TX(12); set(c2_9259, NM(28), t4134, SITE(2596)); t4134; });
}
}
}
} else {
{
double a2_9350 = ((d_9278 * double(i32(nx_9277) >> (u32(1.0) & 31))) + ((d_9278 - 1.2) / 2.0));
(void)({ const Value t4135 = P14_9258; ({ const Value t4136[] = {Value(a2_9350), Value(0.0), Value(1.2), Value(2.2), ({ Value t4138 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4138, double(i32((num(({ const Value t4137[] = {Value(18.0)}; call(r_9257, undefined, t4137, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4135, NM(82), SITE(2597), t4136, uint32_t(5)); }); });
if (equal(k_9263, TX(156))) {
(void)({ const Value t4139 = P14_9258; ({ const Value t4140[] = {Value((a2_9350 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4139, NM(82), SITE(2598), t4140, uint32_t(5)); }); });
}
}
}
return undefined;
}
// chimney3 17000
Value f284(Value form2_9274, Value r_9257, Value P14_9258, Value w_9264, double H6_9268, bool behind6_9275, Value o_9255) { 
if ((!equal(form2_9274, TX(162)) && less(({ const Value t4142[] = {Value(5.0)}; call(r_9257, undefined, t4142, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4143 = P14_9258; ({ const Value t4144[] = {Value((num(w_9264) * (less(({ const Value t4147[] = {Value(19.0)}; call(r_9257, undefined, t4147, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4145[] = {Value(6.0)}; call(r_9257, undefined, t4145, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4146[] = {Value(6.0)}; call(r_9257, undefined, t4146, uint32_t(1)); }))))))), Value((H6_9268 + (behind6_9275 ? (num(w_9264) * 0.2) : Jmin(2.2, (truthy(get(o_9255, NM(380), SITE(2601))) ? (num(get(o_9255, NM(380), SITE(2600))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9275 ? (2.4 + (num(w_9264) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4143, NM(82), SITE(2602), t4144, uint32_t(5)); }); });
}
return undefined;
}
// r 17174
Value f294(Value n3_9376, Value K_9368, Value g_9372) { Globals& G = *now_; 
return ({ const Value t4201[] = {get(get(K_9368, NM(119), SITE(2648)), NM(106), SITE(2649)), add(Value(1750.0), n3_9376), g_9372}; call(G.hash_226, undefined, t4201, uint32_t(3)); });
}
Value w294(const Call& c) { (void)c; const Value K_9368 = c.fn->held_()[0]; const Value g_9372 = c.fn->held_()[1]; return Value(f294(c[0], K_9368, g_9372)); }
// put6 19258
Value f323(Value kind4_9668, Value x2_9669, Value o_9670, Value c2_9494, Value items_9536) { if (missing(o_9670)) o_9670 = Value(object()); 
Value it_9671 = ({ Obj* t4861 = object(4); t4861->put(NM(56), kind4_9668); t4861->put(NM(77), add(get(c2_9494, NM(98), SITE(3029)), x2_9669)); t4861->put(NM(7), x2_9669); copyInto(t4861, o_9670); Value{t4861}; });
(void)({ const Value t4862 = items_9536; ({ const Value t4863[] = {it_9671}; invoke(t4862, NM(2), SITE(3030), t4863, uint32_t(1)); }); });
return it_9671;
}
Value w323(const Call& c) { (void)c; const Value c2_9494 = c.fn->held_()[0]; const Value items_9536 = c.fn->held_()[1]; return Value(f323(c[0], c[1], c[2], c2_9494, items_9536)); }
// end0 19468
Value f410(Value c2_9920, Box* land_9428, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
return ({ const Value t5160 = c2_9920; Value t5159 = get(t5160, NM(502), SITE(3274)); if (!truthy(t5159)) { t5159 = ({ const Value t5161[] = {land_9428->v, element(REG_9429->v, get(c2_9920, NM(89), SITE(3276))), f409(c2_9920, REG_9429, seed2_9426)}; call(G.usual_251, undefined, t5161, uint32_t(3)); }); set(t5160, NM(502), t5159, SITE(3275)); } t5159; });
}
// function 19633
Value w439(const Call& c) { (void)c;   const Value s2_10028 = c.fn->held_()[0];  Value i_10033 = c[0]; 
return Value(less(get(i_10033, NM(77), SITE(3411)), s2_10028, 1));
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
// function 31947
static Sleeper g984(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13037 = c[0]; 
Value s2_13038 = ({ const Value t15018 = S37_13037; ({ const Value t15019[] = {TX(12), TX(9)}; invoke(t15018, NM(919), SITE(9564), t15019, uint32_t(2)); }); }); Value a2_13039 = ({ const Value t15020 = S37_13037; ({ const Value t15021[] = {TX(718), s2_13038}; invoke(t15020, NM(920), SITE(9565), t15021, uint32_t(2)); }); }); Value b_13040 = ({ const Value t15022 = S37_13037; ({ const Value t15023[] = {TX(1003), get(a2_13039, NM(7), SITE(9566)), Value((num(get(S37_13037, NM(108), SITE(9567))) - 0.02))}; invoke(t15022, NM(927), SITE(9568), t15023, uint32_t(3)); }); }); double d_13041 = (equal(s2_13038, TX(12)) ? 1.0 : (-1.0));
(void)({ const Value t15025 = ({ const Value t15024 = TX(1004); set(a2_13039, NM(458), t15024, SITE(9569)); t15024; }); set(a2_13039, NM(113), t15025, SITE(9570)); t15025; });
(void)({ const double t15026 = 0.12; set(a2_13039, NM(635), Value(t15026), SITE(9571)); t15026; });
(void)({ const Value t15027 = S37_13037; ({ const Value t15028[] = {TX(1004), Value((-20.0)), a2_13039}; invoke(t15027, NM(902), SITE(9572), t15028, uint32_t(3)); }); });
Value roll4_13042 = Value(function(w985, "roll4", 1, {a2_13039, Value(d_13041), S37_13037, b_13040}, 0));
(void)(co_await Each{({ const Value t15029[] = {get(S37_13037, NM(7), SITE(9573))}; call(roll4_13042, undefined, t15029, uint32_t(1)); })});
double t_13043 = 0.0;
Value good_13044 = ({ const Value t15030 = S37_13037; ({ const Value t15031[] = {Value(0.65)}; invoke(t15030, NM(221), SITE(9574), t15031, uint32_t(1)); }); });
while ((t_13043 < 1.0)) {
{
(void)(t_13043 = ({ double t15032 = t_13043; (t15032 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15033 = a2_13039; const Value t15035 = get(t15033, NM(7), SITE(9575)); const Value t15036 = add(t15035, Value((d_13041 * 0.035))); set(t15033, NM(7), t15036, SITE(9576)); t15036; });
(void)({ const Value t15037 = get(a2_13039, NM(7), SITE(9577)); set(b_13040, NM(7), t15037, SITE(9578)); t15037; });
(void)({ const double t15039 = (0.12 + ({ double t15038 = (2.2 * t_13043); (t15038 * (1.0 - t_13043)); })); set(a2_13039, NM(635), Value(t15039), SITE(9579)); t15039; });
(void)({ const double t15041 = Jmax(0.0, ({ double t15040 = (1.9 * t_13043); (t15040 * (1.0 - t_13043)); })); set(b_13040, NM(635), Value(t15041), SITE(9580)); t15041; });
}
}
(void)({ const double t15042 = 0.0; set(b_13040, NM(635), Value(t15042), SITE(9581)); t15042; });
(void)({ const double t15043 = 0.12; set(a2_13039, NM(635), Value(t15043), SITE(9582)); t15043; });
if (!truthy(good_13044)) {
{
(void)({ const double t15044 = 0.0; set(a2_13039, NM(635), Value(t15044), SITE(9583)); t15044; });
(void)({ const double t15045 = 0.0; set(a2_13039, NM(458), Value(t15045), SITE(9584)); t15045; });
(void)({ const Value t15046 = S37_13037; ({ const Value t15047[] = {TX(967), Value((-14.0)), a2_13039}; invoke(t15046, NM(902), SITE(9585), t15047, uint32_t(3)); }); });
(void)({ const Value t15048 = b_13040; const Value t15050 = get(t15048, NM(7), SITE(9586)); const Value t15051 = add(t15050, Value((d_13041 * 1.5))); set(t15048, NM(7), t15051, SITE(9587)); t15051; });
(void)(co_await Each{({ const Value t15052 = a2_13039; ({ const Value t15053[] = {TX(1005), Value(2.2)}; invoke(t15052, NM(922), SITE(9588), t15053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15054 = a2_13039; ({ const Value t15055[] = {TX(686), Value(2.0)}; invoke(t15054, NM(922), SITE(9589), t15055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15056 = a2_13039; ({ const Value t15057[] = {get(b_13040, NM(7), SITE(9590)), get(S37_13037, NM(108), SITE(9591))}; invoke(t15056, NM(918), SITE(9592), t15057, uint32_t(2)); }); })});
(void)({ const double t15058 = 0.12; set(a2_13039, NM(635), Value(t15058), SITE(9593)); t15058; });
(void)({ const Value t15060 = ({ const Value t15059 = TX(1004); set(a2_13039, NM(458), t15059, SITE(9594)); t15059; }); set(a2_13039, NM(113), t15060, SITE(9595)); t15060; });
}
} else {
if (truthy(({ const Value t15061 = S37_13037; ({ const Value t15062[] = {Value(0.4)}; invoke(t15061, NM(221), SITE(9596), t15062, uint32_t(1)); }); }))) {
(void)({ const Value t15063 = S37_13037; ({ const Value t15064[] = {TX(791), Value((-22.0)), a2_13039}; invoke(t15063, NM(902), SITE(9597), t15064, uint32_t(3)); }); });
}
}
(void)({ const Value t15065 = S37_13037; ({ const Value t15066[] = {TX(1004), Value((-20.0)), a2_13039}; invoke(t15065, NM(902), SITE(9598), t15066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15067[] = {((d_13041 > 0.0) ? add(element(get(S37_13037, NM(322), SITE(9599)), 1.0), Value(2.0)) : Value((num(element(get(S37_13037, NM(322), SITE(9600)), 0.0)) - 2.0)))}; call(roll4_13042, undefined, t15067, uint32_t(1)); })});
co_return undefined;
}
Value w984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32392
static Sleeper g1058(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13192 = c[0]; 
Value l_13193 = ({ const Value t15960[] = {S37_13192, Value(function(w1059, "", 1, {}, 2)), Value(3.0)}; call(G.group_1109, undefined, t15960, uint32_t(3)); });
(void)({ const Value t15961 = l_13193; ({ const Value t15962[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t15961, NM(21), SITE(10245), t15962, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15963 = S37_13192; ({ Arr* t15964 = array(1); spread(t15964, ({ const Value t15965 = l_13193; ({ const Value t15966[] = {Value(function(w1061, "", 2, {S37_13192}, 2))}; invoke(t15965, NM(16), SITE(10246), t15966, uint32_t(1)); }); })); const Value t15964r = invoke(t15963, NM(270), SITE(10247), t15964->a, uint32_t(t15964->n)); keep(t15964); t15964r; }); })});
(void)(co_await Each{({ const Value t15967 = S37_13192; ({ const Value t15968[] = {({ const Value t15969 = element(l_13193, 0.0); ({ const Value t15970[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t15969, NM(922), SITE(10248), t15970, uint32_t(3)); }); }), ({ const Value t15971 = element(l_13193, 1.0); ({ const Value t15972[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t15971, NM(922), SITE(10249), t15972, uint32_t(3)); }); }), ({ const Value t15973 = element(l_13193, 2.0); ({ const Value t15974[] = {TX(797), Value(5.0), made(SHAPE(104), {TX(748)})}; invoke(t15973, NM(922), SITE(10250), t15974, uint32_t(3)); }); })}; invoke(t15967, NM(270), SITE(10251), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15975 = element(l_13193, 0.0); ({ const Value t15976[] = {TX(470), Value(2.0)}; invoke(t15975, NM(922), SITE(10252), t15976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15977 = S37_13192; ({ const Value t15978[] = {({ const Value t15979 = element(l_13193, 0.0); ({ const Value t15980[] = {TX(470), Value(3.0)}; invoke(t15979, NM(922), SITE(10253), t15980, uint32_t(2)); }); }), ({ const Value t15981 = element(l_13193, 1.0); ({ const Value t15982[] = {TX(620), Value(3.0), made(SHAPE(210), {TX(624), get(element(l_13193, 0.0), NM(114), SITE(10254))})}; invoke(t15981, NM(922), SITE(10255), t15982, uint32_t(3)); }); }), ({ const Value t15983 = element(l_13193, 2.0); ({ const Value t15984[] = {TX(792), Value(3.0)}; invoke(t15983, NM(922), SITE(10256), t15984, uint32_t(2)); }); })}; invoke(t15977, NM(270), SITE(10257), t15978, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15985 = S37_13192; ({ Arr* t15986 = array(1); spread(t15986, ({ const Value t15987 = l_13193; ({ const Value t15988[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t15987, NM(16), SITE(10258), t15988, uint32_t(1)); }); })); const Value t15986r = invoke(t15985, NM(270), SITE(10259), t15986->a, uint32_t(t15986->n)); keep(t15986); t15986r; }); })});
(void)(co_await Each{({ const Value t15989 = S37_13192; ({ Arr* t15990 = array(1); spread(t15990, ({ const Value t15991 = l_13193; ({ const Value t15992[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t15991, NM(16), SITE(10260), t15992, uint32_t(1)); }); })); const Value t15990r = invoke(t15989, NM(270), SITE(10261), t15990->a, uint32_t(t15990->n)); keep(t15990); t15990r; }); })});
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32690
Value w1105(const Call& c) { (void)c;   const Value S37_13291 = c.fn->held_()[0];  Value a2_13296 = c[0]; Value i_13297 = c[1]; 
return ({ const Value t16690 = a2_13296; ({ const Value t16691[] = {Value(({ double t16692 = (num(get(S37_13291, NM(7), SITE(10678))) - 1.5); (t16692 - (num(i_13297) * 0.75)); })), get(S37_13291, NM(108), SITE(10679))}; invoke(t16690, NM(918), SITE(10680), t16691, uint32_t(2)); }); });
}
// function 33026
static Sleeper g1145(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13392 = c[0]; 
Value o_13393 = ({ const Value t17425 = S37_13392; ({ const Value t17426[] = {TX(912), TX(12)}; invoke(t17425, NM(920), SITE(11188), t17426, uint32_t(2)); }); }); Value d_13394 = ({ const Value t17427 = S37_13392; ({ const Value t17428[] = {({ const Value t17429 = S37_13392; ({ const Value t17430[] = {TX(1134), TX(956)}; invoke(t17429, NM(919), SITE(11189), t17430, uint32_t(2)); }); }), o_13393}; invoke(t17427, NM(921), SITE(11190), t17428, uint32_t(2)); }); });
(void)({ const Value t17431 = TX(59); set(o_13393, NM(57), t17431, SITE(11191)); t17431; });
(void)({ const Value t17433 = ({ const Value t17432 = TX(735); set(o_13393, NM(113), t17432, SITE(11192)); t17432; }); set(o_13393, NM(458), t17433, SITE(11193)); t17433; });
(void)(co_await Each{({ const Value t17434 = o_13393; ({ const Value t17435[] = {get(S37_13392, NM(7), SITE(11194)), get(S37_13392, NM(108), SITE(11195)), made(SHAPE(204), {Value(true)})}; invoke(t17434, NM(918), SITE(11196), t17435, uint32_t(3)); }); })});
Value p_13395 = (co_await Each{({ const Value t17436[] = {S37_13392, d_13394, Value(1.8)}; call(G.poo_6075, undefined, t17436, uint32_t(3)); })});
(void)({ const bool t17437 = true; set(o_13393, NM(638), Value(t17437), SITE(11197)); t17437; });
(void)(co_await Each{({ const Value t17438 = o_13393; ({ const Value t17439[] = {add(get(S37_13392, NM(7), SITE(11198)), Value(1.6)), get(S37_13392, NM(108), SITE(11199)), made(SHAPE(204), {Value(true)})}; invoke(t17438, NM(918), SITE(11200), t17439, uint32_t(3)); }); })});
Value b_13396 = ({ const Value t17440 = S37_13392; ({ const Value t17441[] = {TX(684), TX(12)}; invoke(t17440, NM(920), SITE(11201), t17441, uint32_t(2)); }); });
(void)({ const Value t17442 = TX(59); set(b_13396, NM(57), t17442, SITE(11202)); t17442; });
(void)({ const Value t17444 = ({ const Value t17443 = TX(59); set(b_13396, NM(113), t17443, SITE(11203)); t17443; }); set(b_13396, NM(458), t17444, SITE(11204)); t17444; });
(void)(co_await Each{({ const Value t17445 = b_13396; ({ const Value t17446[] = {add(get(p_13395, NM(7), SITE(11205)), Value(0.05)), get(S37_13392, NM(108), SITE(11206)), made(SHAPE(204), {Value(true)})}; invoke(t17445, NM(918), SITE(11207), t17446, uint32_t(3)); }); })});
(void)({ const Value t17447 = S37_13392; ({ const Value t17448[] = {TX(984), Value((-24.0)), b_13396}; invoke(t17447, NM(902), SITE(11208), t17448, uint32_t(3)); }); });
(void)({ const double t17449 = 0.0; set(b_13396, NM(458), Value(t17449), SITE(11209)); t17449; });
(void)({ const Value t17450 = ({ 0.0; undefined; }); set(b_13396, NM(57), t17450, SITE(11210)); t17450; });
(void)({ const double t17451 = 0.0; set(p_13395, NM(935), Value(t17451), SITE(11211)); t17451; });
(void)(co_await Each{({ const Value t17452 = b_13396; ({ const Value t17453[] = {TX(926), Value(2.4)}; invoke(t17452, NM(922), SITE(11212), t17453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17454 = b_13396; ({ const Value t17455[] = {TX(765), Value(3.0)}; invoke(t17454, NM(922), SITE(11213), t17455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17456 = S37_13392; ({ const Value t17457[] = {({ const Value t17458 = b_13396; ({ const Value t17459[] = {TX(923), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17458, NM(922), SITE(11214), t17459, uint32_t(3)); }); }), ({ const Value t17460 = o_13393; ({ const Value t17461[] = {TX(792), Value(3.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17460, NM(922), SITE(11215), t17461, uint32_t(3)); }); })}; invoke(t17456, NM(270), SITE(11216), t17457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17462 = S37_13392; ({ const Value t17463[] = {({ const Value t17464 = o_13393; ({ const Value t17465[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t17464, NM(924), SITE(11217), t17465, uint32_t(2)); }); }), ({ const Value t17466 = b_13396; ({ const Value t17467[] = {Value((-1.0))}; invoke(t17466, NM(924), SITE(11218), t17467, uint32_t(1)); }); })}; invoke(t17462, NM(270), SITE(11219), t17463, uint32_t(2)); }); })});
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33125
Value w1167(const Call& c) { (void)c;     Value a2_13438 = c[0]; 
return ({ const Value t17738 = a2_13438; ({ const Value t17739[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17738, NM(924), SITE(11408), t17739, uint32_t(2)); }); });
}
// function 33991
static Sleeper g1252(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_13626 = c.fn->held_()[0]; const Value q2_13629 = c.fn->held_()[1]; const Value i_13630 = c.fn->held_()[2]; const Value S37_13623 = c.fn->held_()[3]; const Value T4_13625 = c.fn->held_()[4];  
bool flies_13631 = (equal(k_13626, TX(997)) || equal(k_13626, TX(563))); Value X_13632 = get(q2_13629, NM(7), SITE(12493));
if (flies_13631) {
{
(void)({ const Value t19328 = add(add(X_13632, Value(11.0)), i_13630); set(q2_13629, NM(7), t19328, SITE(12494)); t19328; });
(void)({ const double t19329 = 5.0; set(q2_13629, NM(635), Value(t19329), SITE(12495)); t19329; });
(void)({ const double t19330 = (-1.0); set(q2_13629, NM(114), Value(t19330), SITE(12496)); t19330; });
(void)(co_await Each{({ const Value t19331 = q2_13629; ({ const Value t19332[] = {X_13632, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t19331, NM(940), SITE(12497), t19332, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19334 = ({ Value t19333 = add(element(get(S37_13623, NM(322), SITE(12498)), 1.0), Value(1.0)); add(t19333, Value((num(i_13630) * 0.7))); }); set(q2_13629, NM(7), t19334, SITE(12499)); t19334; });
(void)(co_await Each{({ const Value t19335 = q2_13629; ({ const Value t19336[] = {X_13632, get(q2_13629, NM(108), SITE(12500)), made(SHAPE(181), {Value(1.0)})}; invoke(t19335, NM(918), SITE(12501), t19336, uint32_t(3)); }); })});
}
}
{ double n3_13633 = 0.0;
for (; (n3_13633 < 5.0); (n3_13633 = (n3_13633 + 1.0))) {
{
(void)(co_await Each{({ const Value t19338 = q2_13629; ({ const Value t19339[] = {({ Value t19342 = add(get(T4_13625, NM(7), SITE(12502)), Value(1.4)); add(t19342, ({ const Value t19340 = S37_13623; ({ const Value t19341[] = {Value(0.0), Value(1.4)}; invoke(t19340, NM(115), SITE(12503), t19341, uint32_t(2)); }); })); }), Value(({ double t19343 = (G.TZ_1084 - 0.5); (t19343 + (num(i_13630) * 0.14)); })), made(SHAPE(181), {Value(0.6)})}; invoke(t19338, NM(918), SITE(12504), t19339, uint32_t(3)); }); })});
(void)({ const double t19344 = 1.0; set(q2_13629, NM(761), Value(t19344), SITE(12505)); t19344; });
(void)(co_await Each{({ const Value t19345 = S37_13623; ({ const Value t19346[] = {({ const Value t19347 = S37_13623; ({ const Value t19348[] = {Value(1.0), Value(2.5)}; invoke(t19347, NM(115), SITE(12506), t19348, uint32_t(2)); }); })}; invoke(t19345, NM(856), SITE(12507), t19346, uint32_t(1)); }); })});
(void)({ const double t19349 = 0.0; set(q2_13629, NM(761), Value(t19349), SITE(12508)); t19349; });
}
} }
if (flies_13631) {
{
(void)(co_await Each{({ const Value t19350 = q2_13629; ({ const Value t19351[] = {add(get(q2_13629, NM(7), SITE(12509)), Value(13.0)), Value(7.0), made(SHAPE(256), {Value(false)})}; invoke(t19350, NM(940), SITE(12510), t19351, uint32_t(3)); }); })});
(void)({ const bool t19352 = true; set(q2_13629, NM(928), Value(t19352), SITE(12511)); t19352; });
}
} else {
(void)(co_await Each{({ const Value t19353 = q2_13629; ({ const Value t19354[] = {Value(1.0), made(SHAPE(181), {Value(1.6)})}; invoke(t19353, NM(924), SITE(12512), t19354, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36441
static Sleeper g1402(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14124 = c[0]; 
Value l_14125 = ({ const Value t22392[] = {S37_14124, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group4_1138, undefined, t22392, uint32_t(3)); }); Value m3_14126 = ({ const Value t22393 = S37_14124; ({ const Value t22394[] = {TX(886), TX(12)}; invoke(t22393, NM(920), SITE(14462), t22394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22395 = S37_14124; ({ Arr* t22396 = array(2); t22396->push(({ const Value t22397 = m3_14126; ({ const Value t22398[] = {Value((num(get(S37_14124, NM(7), SITE(14463))) - 3.2)), get(S37_14124, NM(108), SITE(14464)), G.slow3_1137}; invoke(t22397, NM(918), SITE(14465), t22398, uint32_t(3)); }); })); spread(t22396, ({ const Value t22399 = l_14125; ({ const Value t22400[] = {Value(function(w1403, "", 2, {S37_14124}, 2))}; invoke(t22399, NM(16), SITE(14466), t22400, uint32_t(1)); }); })); const Value t22396r = invoke(t22395, NM(270), SITE(14467), t22396->a, uint32_t(t22396->n)); keep(t22396); t22396r; }); })});
(void)({ const double t22401 = 1.0; set(m3_14126, NM(114), Value(t22401), SITE(14468)); t22401; });
Value far7_14127 = ({ const Value t22402 = l_14125; ({ const Value t22403[] = {Value(function(w1404, "", 2, {S37_14124}, 2))}; invoke(t22402, NM(16), SITE(14469), t22403, uint32_t(1)); }); });
for (Walk t22404(far7_14127); t22404.next();) { const Value t22405 = listOf(t22404.now()); Value a2_14133 = element(t22405, 0.0); Value x_14134 = element(t22405, 1.0);
{
(void)(co_await Each{({ const Value t22406[] = {S37_14124, a2_14133, x_14134, Value(0.5)}; call(G.bound_6086, undefined, t22406, uint32_t(4)); })});
(void)({ const double t22407 = (-1.0); set(a2_14133, NM(114), Value(t22407), SITE(14470)); t22407; });
(void)(co_await Each{({ const Value t22408 = a2_14133; ({ const Value t22409[] = {TX(791), Value(1.4)}; invoke(t22408, NM(922), SITE(14471), t22409, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22410 = m3_14126; ({ const Value t22411[] = {TX(974), Value(2.0)}; invoke(t22410, NM(922), SITE(14472), t22411, uint32_t(2)); }); })});
const Value t22414 = listOf(element(({ const Value t22412 = far7_14127; ({ const Value t22413[] = {Value(function(w1405, "", 2, {}, 2))}; invoke(t22412, NM(67), SITE(14473), t22413, uint32_t(1)); }); }), 0.0)); Value w_14128 = element(t22414, 0.0);
(void)(co_await Each{({ const Value t22415 = S37_14124; ({ const Value t22416[] = {({ const Value t22417 = w_14128; ({ const Value t22418[] = {TX(790), Value(2.4)}; invoke(t22417, NM(922), SITE(14474), t22418, uint32_t(2)); }); }), ({ const Value t22419 = m3_14126; ({ const Value t22420[] = {TX(816), Value(2.0)}; invoke(t22419, NM(922), SITE(14475), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(270), SITE(14476), t22416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22421 = S37_14124; ({ Arr* t22422 = array(2); t22422->push(({ const Value t22423 = m3_14126; ({ const Value t22424[] = {Value(1.0), G.slow3_1137}; invoke(t22423, NM(924), SITE(14477), t22424, uint32_t(2)); }); })); spread(t22422, ({ const Value t22425 = l_14125; ({ const Value t22426[] = {Value(function(w1406, "", 1, {}, 2))}; invoke(t22425, NM(16), SITE(14478), t22426, uint32_t(1)); }); })); const Value t22422r = invoke(t22421, NM(270), SITE(14479), t22422->a, uint32_t(t22422->n)); keep(t22422); t22422r; }); })});
co_return undefined;
}
Value w1402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36718
static Sleeper g1452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14240 = c[0]; 
Value a2_14241 = ({ const Value t23075 = S37_14240; ({ const Value t23076[] = {TX(944), TX(12)}; invoke(t23075, NM(920), SITE(14919), t23076, uint32_t(2)); }); }); Value b_14242 = ({ const Value t23077 = S37_14240; ({ const Value t23078[] = {TX(671), TX(12)}; invoke(t23077, NM(920), SITE(14920), t23078, uint32_t(2)); }); }); Value c2_14243 = ({ const Value t23079 = S37_14240; ({ const Value t23080[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_14240, NM(322), SITE(14921)), 1.0), Value(1.0)), get(S37_14240, NM(108), SITE(14922))})}; invoke(t23079, NM(921), SITE(14923), t23080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23081 = S37_14240; ({ const Value t23082[] = {({ const Value t23083 = a2_14241; ({ const Value t23084[] = {Value((num(get(S37_14240, NM(7), SITE(14924))) - 0.8)), get(S37_14240, NM(108), SITE(14925))}; invoke(t23083, NM(918), SITE(14926), t23084, uint32_t(2)); }); }), ({ const Value t23085 = b_14242; ({ const Value t23086[] = {Value((num(get(S37_14240, NM(7), SITE(14927))) - 1.9)), get(S37_14240, NM(108), SITE(14928))}; invoke(t23085, NM(918), SITE(14929), t23086, uint32_t(2)); }); })}; invoke(t23081, NM(270), SITE(14930), t23082, uint32_t(2)); }); })});
(void)({ const double t23088 = ({ const double t23087 = 1.0; set(b_14242, NM(114), Value(t23087), SITE(14931)); t23087; }); set(a2_14241, NM(114), Value(t23088), SITE(14932)); t23088; });
(void)({ const double t23089 = (-1.0); set(c2_14243, NM(114), Value(t23089), SITE(14933)); t23089; });
(void)(co_await Each{({ const Value t23090 = c2_14243; ({ const Value t23091[] = {add(get(S37_14240, NM(7), SITE(14934)), Value(1.6)), get(S37_14240, NM(108), SITE(14935)), made(SHAPE(181), {Value(1.0)})}; invoke(t23090, NM(918), SITE(14936), t23091, uint32_t(3)); }); })});
double t_14244 = 0.0;
Value x02_14245 = get(c2_14243, NM(7), SITE(14937));
while ((t_14244 < 1.0)) {
{
(void)(t_14244 = Jmin(1.0, ({ double t23092 = t_14244; (t23092 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t23093 = (num(x02_14245) - (1.7 * t_14244)); set(c2_14243, NM(7), Value(t23093), SITE(14938)); t23093; });
(void)({ const double t23095 = ({ double t23094 = ((4.0 * 1.35) * t_14244); (t23094 * (1.0 - t_14244)); }); set(c2_14243, NM(635), Value(t23095), SITE(14939)); t23095; });
}
}
(void)({ const double t23096 = 0.0; set(c2_14243, NM(635), Value(t23096), SITE(14940)); t23096; });
(void)({ const Value t23097 = S37_14240; ({ const Value t23098[] = {TX(986), Value((-22.0)), b_14242}; invoke(t23097, NM(902), SITE(14941), t23098, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23099 = S37_14240; ({ const Value t23100[] = {({ const Value t23101 = a2_14241; ({ const Value t23102[] = {TX(974), Value(2.0)}; invoke(t23101, NM(922), SITE(14942), t23102, uint32_t(2)); }); }), ({ const Value t23103 = b_14242; ({ const Value t23104[] = {TX(926), Value(2.0)}; invoke(t23103, NM(922), SITE(14943), t23104, uint32_t(2)); }); })}; invoke(t23099, NM(270), SITE(14944), t23100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23105 = a2_14241; ({ const Value t23106[] = {TX(789), Value(4.0)}; invoke(t23105, NM(922), SITE(14945), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = S37_14240; ({ const Value t23108[] = {({ const Value t23109 = c2_14243; ({ const Value t23110[] = {Value((num(element(get(S37_14240, NM(322), SITE(14946)), 0.0)) - 2.0)), get(S37_14240, NM(108), SITE(14947)), made(SHAPE(181), {Value(2.0)})}; invoke(t23109, NM(918), SITE(14948), t23110, uint32_t(3)); }); }), ({ const Value t23111 = Value(function(w1453, "", 0, {S37_14240, a2_14241}, 0)); call(t23111, undefined, nullptr, uint32_t(0)); }), ({ const Value t23112 = Value(function(w1454, "", 0, {S37_14240, b_14242}, 0)); call(t23112, undefined, nullptr, uint32_t(0)); })}; invoke(t23107, NM(270), SITE(14949), t23108, uint32_t(3)); }); })});
(void)({ const bool t23113 = true; set(c2_14243, NM(928), Value(t23113), SITE(14950)); t23113; });
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41724
Value w1556(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_15054 = c.fn->held_()[0]; const Value d_15053 = c.fn->held_()[1]; const Value tubes2_15056 = c.fn->held_()[2]; const Value tips_15055 = c.fn->held_()[3];  Value t_15066 = c[0]; Value n3_15067 = c[1]; 
if (truthy(({ Value t24973; t24973 = ({ const Value t24974 = get(out10_15054, NM(1047), SITE(16361)); if (t24974.none()) goto L24972; ({ const Value t24975[] = {n3_15067}; invoke(t24974, NM(57), SITE(16362), t24975, uint32_t(1)); }); }); L24972: t24973; }))) {
return undefined;
}
Value l_15068 = ({ const Value t24976[] = {t_15066}; call(G.nums_1282, undefined, t24976, uint32_t(1)); });
if (truthy(({ const Value t24977 = regex(TX(1374), ""); ({ const Value t24978[] = {t_15066}; invoke(t24977, NM(210), SITE(16363), t24978, uint32_t(1)); }); }))) {
{
const Value t24985 = listOf(({ const Value t24983 = ({ const Value t24981 = ({ const Value t24979 = t_15066; ({ const Value t24980[] = {Value(2.0)}; invoke(t24979, NM(211), SITE(16364), t24980, uint32_t(1)); }); }); ({ const Value t24982[] = {TX(1)}; invoke(t24981, NM(20), SITE(16365), t24982, uint32_t(1)); }); }); ({ const Value t24984[] = {global(NM(1043), SITE(16366))}; invoke(t24983, NM(16), SITE(16367), t24984, uint32_t(1)); }); })); Value x_15086 = element(t24985, 0.0); Value y_15087 = element(t24985, 1.0); Value w_15088 = element(t24985, 2.0); Value h4_15089 = element(t24985, 3.0);
(void)(l_15068 = listed({listed({Value((num(x_15086) - (num(w_15088) / 2.0))), Value((num(y_15087) - (num(h4_15089) / 2.0)))}), listed({add(x_15086, Value((num(w_15088) / 2.0))), Value((num(y_15087) - (num(h4_15089) / 2.0)))}), listed({add(x_15086, Value((num(w_15088) / 2.0))), add(y_15087, Value((num(h4_15089) / 2.0)))}), listed({Value((num(x_15086) - (num(w_15088) / 2.0))), add(y_15087, Value((num(h4_15089) / 2.0)))})}));
}
}
if (less(lengthOf(l_15068, SITE(16368)), Value(3.0), 0)) {
return undefined;
}
Value X_15069 = ({ const Value t24986 = l_15068; ({ const Value t24987[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24986, NM(16), SITE(16369), t24987, uint32_t(1)); }); }); Value Y_15070 = ({ const Value t24988 = l_15068; ({ const Value t24989[] = {Value(function(w1558, "", 1, {}, 2))}; invoke(t24988, NM(16), SITE(16370), t24989, uint32_t(1)); }); }); double x02_15071 = num(({ const Value t24990 = global(NM(14), SITE(16371)); ({ Arr* t24991 = array(1); spread(t24991, X_15069); const Value t24991r = invoke(t24990, NM(287), SITE(16372), t24991->a, uint32_t(t24991->n)); keep(t24991); t24991r; }); })); double x12_15072 = num(({ const Value t24992 = global(NM(14), SITE(16373)); ({ Arr* t24993 = array(1); spread(t24993, X_15069); const Value t24993r = invoke(t24992, NM(288), SITE(16374), t24993->a, uint32_t(t24993->n)); keep(t24993); t24993r; }); })); double y02_15073 = num(({ const Value t24994 = global(NM(14), SITE(16375)); ({ Arr* t24995 = array(1); spread(t24995, Y_15070); const Value t24995r = invoke(t24994, NM(287), SITE(16376), t24995->a, uint32_t(t24995->n)); keep(t24995); t24995r; }); })); double y12_15074 = num(({ const Value t24996 = global(NM(14), SITE(16377)); ({ Arr* t24997 = array(1); spread(t24997, Y_15070); const Value t24997r = invoke(t24996, NM(288), SITE(16378), t24997->a, uint32_t(t24997->n)); keep(t24997); t24997r; }); }));
if ((((((x12_15072 - x02_15071) > 60.0) || ((y12_15074 - y02_15073) > 13.0)) || (y12_15074 > 45.0)) || !truthy(({ const Value t24998 = get(d_15053, NM(1049), SITE(16379)); ({ const Value t24999[] = {Value(function(w1559, "", 1, {Value(x02_15071), Value(x12_15072), Value(y02_15073), Value(y12_15074)}, 2))}; invoke(t24998, NM(55), SITE(16380), t24999, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t25002 = ({ const Value t25001 = out10_15054; Value t25000 = get(t25001, NM(1047), SITE(16381)); if (!truthy(t25000)) { t25000 = construct(global(NM(454), SITE(16383)), nullptr, uint32_t(0)); set(t25001, NM(1047), t25000, SITE(16382)); } t25000; }); ({ const Value t25003[] = {n3_15067}; invoke(t25002, NM(232), SITE(16384), t25003, uint32_t(1)); }); });
double mx_15075 = ({ Value t25006 = ({ const Value t25004 = X_15069; ({ const Value t25005[] = {Value(function(w1560, "", 2, {}, 2))}; invoke(t25004, NM(498), SITE(16385), t25005, uint32_t(1)); }); }); (num(t25006) / num(lengthOf(l_15068, SITE(16386)))); }); double my_15076 = ({ Value t25009 = ({ const Value t25007 = Y_15070; ({ const Value t25008[] = {Value(function(w1561, "", 2, {}, 2))}; invoke(t25007, NM(498), SITE(16387), t25008, uint32_t(1)); }); }); (num(t25009) / num(lengthOf(l_15068, SITE(16388)))); });
double sx_15077 = 0.0; double sy_15078 = 0.0;
for (Walk t25010(l_15068); t25010.next();) { const Value t25011 = listOf(t25010.now()); Value x_15098 = element(t25011, 0.0); Value y_15099 = element(t25011, 1.0);
{
(void)(sx_15077 = ({ double t25012 = sx_15077; (t25012 + Jpow((num(x_15098) - mx_15075), 2.0)); }));
(void)(sy_15078 = ({ double t25014 = sy_15078; (t25014 + ({ double t25013 = (num(x_15098) - mx_15075); (t25013 * (num(y_15099) - my_15076)); })); }));
}
}
double lean5_15079 = Jmax((-0.7), Jmin(0.7, (truthy(sx_15077) ? ({ double t25015 = sy_15078; (t25015 / sx_15077); }) : 0.0))); double k_15080 = (1.0 / Jhypot(1.0, lean5_15079)); double nx_15081 = ((-lean5_15079) * k_15080); double ny_15082 = k_15080;
double lo_15083 = 1000000000.0; double hi_15084 = (-1000000000.0);
for (Walk t25016(l_15068); t25016.next();) { const Value t25017 = listOf(t25016.now()); Value x_15100 = element(t25017, 0.0); Value y_15101 = element(t25017, 1.0);
{
double v_15102 = ({ double t25018 = ((num(x_15100) - mx_15075) * nx_15081); (t25018 + ((num(y_15101) - my_15076) * ny_15082)); });
(void)(lo_15083 = Jmin(lo_15083, v_15102));
(void)(hi_15084 = Jmax(hi_15084, v_15102));
}
}
double yc_15085 = (my_15076 + ((x12_15072 - mx_15075) * lean5_15079));
(void)({ const Value t25019 = tubes2_15056; ({ const Value t25020[] = {made(SHAPE(293), {Value(Jmax(1.3, (({ double t25021 = hi_15084; (t25021 - lo_15083); }) * 0.36))), TX(51), ({ const Value t25022 = Value(function(w1562, "", 1, {Value(x12_15072), Value(yc_15085)}, 2)); ({ const Value t25023[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_15072))))}; call(t25022, undefined, t25023, uint32_t(1)); }); })})}; invoke(t25019, NM(2), SITE(16389), t25020, uint32_t(1)); }); });
(void)({ const Value t25024 = tips_15055; ({ const Value t25025[] = {made(SHAPE(295), {t_15066, Value(mx_15075), Value(my_15076), Value(nx_15081), Value(ny_15082), Value(lo_15083), Value(hi_15084), Value(x02_15071), Value(x12_15072)})}; invoke(t25024, NM(2), SITE(16390), t25025, uint32_t(1)); }); });
return undefined;
}
// put6 48291
Value f1732(Value r_16686, Value kind3_16687, double id_16688, double seed2_16689, Value z_16690, double m3_16691, Value X_16692, Value ww_16693, Value hh_16694, Value alt_16695, double come_16696, Value op_16697, Value p_16698, Value plane2_16699, Value t1_16700, Value f3_16621, Value yh_16620, Value dz_16622, Value box10_16617, double soon2_16640, Value right_16618, Value here3_16626, double clear2_16633, Value L3_16616, Value H6_16629, Value K_16614, Value cx_16631, Value stay_16635, Value rain2_16634, Value carX_16628, Box* SPOT2_16649, Box* drawn2_16644, Value time_16625, Value c2_16615) { Globals& G = *now_; 
Value W8_16701 = undefined; Value T4_16702 = undefined; Value y02_16703 = undefined; Value grow3_16704 = Value(1.0);
if (truthy(plane2_16699)) {
{
(void)(W8_16701 = plane2_16699);
(void)(T4_16702 = Value(((num(t1_16700) - num(element(get(r_16686, NM(122), SITE(18784)), 0.0))) * num(f3_16621))));
(void)(y02_16703 = Value((num(yh_16620) - (num(element(get(r_16686, NM(122), SITE(18785)), 0.0)) * num(f3_16621)))));
}
} else {
{
(void)(grow3_16704 = (truthy(get(r_16686, NM(1193), SITE(18786))) ? Value(1.0) : ({ const Value t28780[] = {Value(0.62), Value(1.0), Value(come_16696)}; call(G.mix3_223, undefined, t28780, uint32_t(3)); })));
(void)(W8_16701 = Value((num(ww_16693) * m3_16691)));
(void)(T4_16702 = Value((num(W8_16701) * num(hh_16694))));
(void)(y02_16703 = Value((num(yh_16620) - ({ double t28781 = (num(alt_16695) * num(f3_16621)); (t28781 / num(add(z_16690, dz_16622))); }))));
}
}
double W1_16705 = ({ Value t28782 = W8_16701; (num(t28782) * num(grow3_16704)); }); double T1_16706 = ({ Value t28783 = T4_16702; (num(t28783) * num(grow3_16704)); }); double x02_16707 = (num(X_16692) - (W1_16705 / 2.0)); Value x12_16708 = add(X_16692, Value((W1_16705 / 2.0)));
if ((less(x12_16708, Value((num(get(box10_16617, NM(7), SITE(18787))) - soon2_16640)), 0) || less(Value(x02_16707), add(right_16618, Value(soon2_16640)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16703) - T1_16706)), yh_16620, 1) || ({ Value t28784 = y02_16703; less(t28784, Value((num(get(box10_16617, NM(8), SITE(18788))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16709 = (equal(kind3_16687, TX(1592)) || equal(kind3_16687, TX(1598))); Value res_16710 = ({ const Value t28785 = get(r_16686, NM(1201), SITE(18789)); truthy(t28785) ? t28785 : Value((equal(element(G.KIN2_1430, kind3_16687), TX(1605)) ? 1.7 : (truthy(plane2_16699) ? 0.95 : 1.25))); }); Value cw_16711 = ({ const Value t28786[] = {Value((num(W8_16701) * num(res_16710))), Value((equal(kind3_16687, TX(1606)) ? 1024.0 : (truthy(plane2_16699) ? 576.0 : 512.0)))}; call(G.side2_1432, undefined, t28786, uint32_t(2)); }); Value ch2_16712 = ({ const Value t28787[] = {Value(({ double t28788 = (num(T4_16702) * num(res_16710)); (t28788 * (num(cw_16711) / Jmax(1.0, (num(W8_16701) * num(res_16710))))); })), Value(384.0)}; call(G.side2_1432, undefined, t28787, uint32_t(2)); }); double seen2_16713 = ({ double t28790 = Jmax(0.02, (Jmin(num(x12_16708), num(right_16618)) - Jmax(x02_16707, num(get(box10_16617, NM(7), SITE(18790)))))); (t28790 * Jmin(T1_16706, ({ Value t28789 = y02_16703; (num(t28789) - num(get(box10_16617, NM(8), SITE(18791)))); }))); });
Value tm_16714 = ({ const Value t28791[] = {Value(({ double t28792 = ((num(y02_16703) - (T1_16706 * 0.5)) - num(yh_16620)); (t28792 / (-num(f3_16621))); })), Value(0.02), Value(0.9)}; call(G.clamp4_222, undefined, t28791, uint32_t(3)); }); double far7_16715 = (1.0 - std::exp(({ double t28794 = (-num(z_16690)); (t28794 / Jmax(3000.0, (num(({ const Value t28793 = get(here3_16626, NM(184), SITE(18792)); truthy(t28793) ? t28793 : Value(40000.0); })) * 1.9))); })));
double al_16716 = ({ double t28800 = ({ double t28797 = ((num(op_16697) * num((truthy(({ const Value t28796 = plane2_16699; truthy(t28796) ? t28796 : get(r_16686, NM(1193), SITE(18793)); })) ? Value(come_16696) : ({ const Value t28795[] = {Value(come_16696), Value(0.0), Value(0.55)}; call(G.ease_225, undefined, t28795, uint32_t(3)); })))) * clear2_16633); (t28797 * (1.0 - ((great2_16709 ? 0.12 : (equal(kind3_16687, TX(1604)) ? 0.0 : (equal(element(G.KIN2_1430, kind3_16687), TX(1607)) ? 0.1 : (equal(element(G.KIN2_1430, kind3_16687), TX(1605)) ? 0.24 : 0.45)))) * far7_16715))); }); (t28800 * (equal(kind3_16687, TX(1604)) ? 1.0 : (truthy(({ const Value t28799 = get(r_16686, NM(1193), SITE(18796)); !truthy(t28799) ? t28799 : Value(less(get(L3_16616, NM(326), SITE(18797)), Value(0.0), 1)); })) ? (1.0 - ({ double t28798 = (0.45 * num(get(L3_16616, NM(326), SITE(18794)))); (t28798 * (1.0 - num(get(L3_16616, NM(325), SITE(18795))))); })) : 1.0))); });
Value q2_16717 = ({ const Value t28801 = H6_16629; ({ const Value t28802[] = {Value(id_16688), kind3_16687, cw_16711, ch2_16712, Value(seed2_16689), p_16698, Value(((seen2_16713 > 0.0) ? seen2_16713 : 0.01)), made(SHAPE(321), {L3_16616, K_16614, Value(al_16716), ({ const Value t28803[] = {Value(((num(X_16692) - num(cx_16631)) / num(f3_16621))), Value((-(truthy(stay_16635) ? 3.0 : 1.2))), Value((truthy(stay_16635) ? 3.0 : 1.2))}; call(G.clamp4_222, undefined, t28803, uint32_t(3)); }), tm_16714, get(r_16686, NM(1193), SITE(18798)), (truthy(get(r_16686, NM(1193), SITE(18799))) ? Value(0.0) : ({ const Value t28804[] = {Value(({ double t28806 = (0.9 * num(({ const Value t28805[] = {rain2_16634, Value(0.04), Value(0.4)}; call(G.ease_225, undefined, t28805, uint32_t(3)); }))); (t28806 + (equal(kind3_16687, TX(1592)) ? 0.1 : 0.0)); }))}; call(G.clamp4_222, undefined, t28804, uint32_t(1)); })), ({ const Value t28807[] = {Value(({ double t28808 = ((great2_16709 ? 0.42 : (equal(element(G.KIN2_1430, kind3_16687), TX(1607)) ? 0.34 : (equal(element(G.KIN2_1430, kind3_16687), TX(1605)) ? 0.46 : 0.62))) * far7_16715); (t28808 * (truthy(get(r_16686, NM(1193), SITE(18800))) ? 0.7 : 1.0)); }))}; call(G.clamp4_222, undefined, t28807, uint32_t(1)); })})}; invoke(t28801, NM(176), SITE(18801), t28802, uint32_t(8)); }); });
if (((!truthy(q2_16717) || less(x12_16708, get(box10_16617, NM(7), SITE(18802)), 0)) || less(Value(x02_16707), right_16618, 1))) {
return undefined;
}
if ((al_16716 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t28812 = ({ Value t28810; t28810 = ({ const Value t28811 = stay_16635; if (t28811.none()) goto L28809; get(t28811, NM(74), SITE(18803)); }); L28809: t28810; }); !truthy(t28812) ? t28812 : Value(!truthy(plane2_16699)); }))) {
{
(void)({ const Value t28813 = get(stay_16635, NM(74), SITE(18804)); ({ const Value t28814[] = {made(SHAPE(322), {Value(id_16688), q2_16717, Value(((num(X_16692) - num(carX_16628)) / num(f3_16621))), add(z_16690, dz_16622), alt_16695, Value((num(ww_16693) * num(grow3_16704))), Value(({ double t28815 = (num(ww_16693) * num(hh_16694)); (t28815 * num(grow3_16704)); })), Value(al_16716), get(SPOT2_16649->v, NM(221), SITE(18805)), get(SPOT2_16649->v, NM(168), SITE(18806)), Value(equal(kind3_16687, TX(1592)))})}; invoke(t28813, NM(2), SITE(18807), t28814, uint32_t(1)); }); });
(void)({ const Value t28816 = get(H6_16629, NM(1125), SITE(18808)); ({ const Value t28817[] = {listed({q2_16717, Value(x02_16707), Value((num(y02_16703) - T1_16706)), Value(W1_16705), Value(T1_16706), Value(al_16716)})}; invoke(t28816, NM(2), SITE(18809), t28817, uint32_t(1)); }); });
if (great2_16709) {
(void)({ const Value t28818 = get(H6_16629, NM(1191), SITE(18810)); ({ const Value t28819[] = {listed({kind3_16687, Value(x02_16707), Value(W1_16705), Value(al_16716)})}; invoke(t28818, NM(2), SITE(18811), t28819, uint32_t(1)); }); });
}
(drawn2_16644->v = Value((num(drawn2_16644->v) + 1.0)));
return undefined;
}
}
Value on13_16718 = ({ const Value t28820[] = {Value(((num(time_16625) - num(get(q2_16717, NM(1204), SITE(18812)))) / 1.4))}; call(G.clamp4_222, undefined, t28820, uint32_t(1)); });
if (truthy(({ const Value t28821 = get(q2_16717, NM(1205), SITE(18813)); !truthy(t28821) ? t28821 : Value(less(on13_16718, Value(1.0), 3)); }))) {
{
(void)({ const Value t28822 = H6_16629; ({ const Value t28823[] = {get(q2_16717, NM(1205), SITE(18814))}; invoke(t28822, NM(470), SITE(18815), t28823, uint32_t(1)); }); });
(void)({ const Value t28824 = null; set(q2_16717, NM(1205), t28824, SITE(18816)); t28824; });
}
}
if (truthy(({ Value t28826; t28826 = ({ const Value t28827 = get(q2_16717, NM(1205), SITE(18817)); if (t28827.none()) goto L28825; get(t28827, NM(675), SITE(18818)); }); L28825: t28826; }))) {
{
(void)({ const double t28829 = (al_16716 * (1.0 - num(({ const Value t28828[] = {on13_16718, Value(0.45), Value(1.0)}; call(G.ease_225, undefined, t28828, uint32_t(3)); })))); set(c2_16615, NM(45), Value(t28829), SITE(18819)); t28829; });
double t_16721 = f1733(get(q2_16717, NM(1205), SITE(18820)), plane2_16699, r_16686, f3_16621, T1_16706);
(void)({ const Value t28830 = c2_16615; ({ const Value t28831[] = {get(get(q2_16717, NM(1205), SITE(18821)), NM(675), SITE(18822)), Value(x02_16707), Value((num(y02_16703) - t_16721)), Value(W1_16705), Value(t_16721)}; invoke(t28830, NM(46), SITE(18823), t28831, uint32_t(5)); }); });
}
}
(void)({ const double t28833 = (al_16716 * num(({ const Value t28832[] = {on13_16718, Value(0.0), Value((truthy(get(q2_16717, NM(1205), SITE(18824))) ? 0.55 : 1.0))}; call(G.ease_225, undefined, t28832, uint32_t(3)); }))); set(c2_16615, NM(45), Value(t28833), SITE(18825)); t28833; });
{
double t_16722 = f1733(q2_16717, plane2_16699, r_16686, f3_16621, T1_16706);
(void)({ const Value t28834 = c2_16615; ({ const Value t28835[] = {get(q2_16717, NM(675), SITE(18826)), Value(x02_16707), Value((num(y02_16703) - t_16722)), Value(W1_16705), Value(t_16722)}; invoke(t28834, NM(46), SITE(18827), t28835, uint32_t(5)); }); });
}
(drawn2_16644->v = Value((num(drawn2_16644->v) + 1.0)));
if (!equal(element(G.KIN2_1430, kind3_16687), TX(1608))) {
(void)({ const Value t28836 = get(H6_16629, NM(1125), SITE(18828)); ({ const Value t28837[] = {listed({q2_16717, Value(x02_16707), Value(({ Value t28838 = y02_16703; (num(t28838) - f1733(q2_16717, plane2_16699, r_16686, f3_16621, T1_16706)); })), Value(W1_16705), Value(f1733(q2_16717, plane2_16699, r_16686, f3_16621, T1_16706)), Value(al_16716)})}; invoke(t28836, NM(2), SITE(18829), t28837, uint32_t(1)); }); });
}
if (great2_16709) {
(void)({ const Value t28839 = get(H6_16629, NM(1191), SITE(18830)); ({ const Value t28840[] = {listed({kind3_16687, Value(x02_16707), Value(W1_16705), Value(al_16716)})}; invoke(t28839, NM(2), SITE(18831), t28840, uint32_t(1)); }); });
}
if (equal(kind3_16687, TX(1592))) {
(void)f1739(K_16614, H6_16629, q2_16717, Jmod(id_16688, 100000.0), x02_16707, (num(y02_16703) - T1_16706), W1_16705, T1_16706, al_16716);
}
return undefined;
}
// h4 48429
Value f1741(double q3_16859, Value H6_16826, Box* i_16848, Value z_16825) { Globals& G = *now_; 
return ({ const Value t28984[] = {get(H6_16826, NM(106), SITE(18947)), Value((3400.0 + q3_16859)), i_16848->v, z_16825}; call(G.hash_226, undefined, t28984, uint32_t(4)); });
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
// function 64023
Value w2463(const Call& c) { (void)c;   const Value c2_22015 = c.fn->held_()[0];  const Value t40894 = listOf(c[0]); Value x_22031 = element(t40894, 0.0); Value y_22032 = element(t40894, 1.0); Value e_22033 = c[1]; 
return ({ const Value t40895 = c2_22015; const Value t40896 = element(t40895, (truthy(e_22033) ? TX(102) : TX(103))); ({ const Value t40897[] = {x_22031, y_22032}; call(t40896, t40895, t40897, uint32_t(2)); }); });
}
// r 64092
Value f2473(double q3_22127, Value sd_22110, Box* j_22117, Value n3_22099) { Globals& G = *now_; 
return ({ const Value t41022[] = {sd_22110, Value((1795.0 + q3_22127)), j_22117->v, n3_22099}; call(G.hash_226, undefined, t41022, uint32_t(4)); });
}
// X 67153
Value f2555(Value l_22689, Value x_22683, double d_22685, double y_22684) { 
return ({ const Value t42204 = l_22689; ({ const Value t42205[] = {Value(function(w2556, "", 1, {x_22683, Value(d_22685), Value(y_22684)}, 2))}; invoke(t42204, NM(16), SITE(26939), t42205, uint32_t(1)); }); });
}
// mk 69265
Value f2576(Value K2_22840, Value x_22836, Value y_22837, double m3_22819, Value z_22814, Value L3_22812, Value zr_22808, Value r_22831) { Globals& G = *now_; 
return f126(K2_22840, made(SHAPE(33), {x_22836, y_22837, Value(m3_22819), ({ const Value t42594[] = {K2_22840, z_22814}; call(G.near23_1823, undefined, t42594, uint32_t(2)); }), ({ const Value t42595 = K2_22840; ({ const Value t42596[] = {({ const Value t42597 = K2_22840; ({ const Value t42598[] = {get(K2_22840, NM(48), SITE(27195)), get(L3_22812, NM(274), SITE(27196)), ({ const Value t42599 = K2_22840; ({ const Value t42600[] = {z_22814}; invoke(t42599, NM(292), SITE(27197), t42600, uint32_t(1)); }); })}; invoke(t42597, NM(234), SITE(27198), t42598, uint32_t(3)); }); }), Value((less(zr_22808, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t42595, NM(233), SITE(27199), t42596, uint32_t(2)); }); }), r_22831}), undefined);
}
Value w2576(const Call& c) { (void)c; const Value x_22836 = c.fn->held_()[0]; const Value y_22837 = c.fn->held_()[1]; const double m3_22819 = num(c.fn->held_()[2]); const Value z_22814 = c.fn->held_()[3]; const Value L3_22812 = c.fn->held_()[4]; const Value zr_22808 = c.fn->held_()[5]; const Value r_22831 = c.fn->held_()[6]; return Value(f2576(c[0], x_22836, y_22837, m3_22819, z_22814, L3_22812, zr_22808, r_22831)); }
// camping 70833
Value f2620(Value K_23119, Value X_23120, Value z_23121, Value i_23122, Value T4_23123) { Globals& G = *now_; 
Value P14_23124 = ({ const Value t43179[] = {K_23119, X_23120, z_23121}; call(G.spot_2155, undefined, t43179, uint32_t(3)); }); Value Q2_23125 = Value(function(w2621, "Q2", 1, {K_23119, X_23120, z_23121}, 2)); Value wood4_23126 = ({ const Value t43180 = T4_23123; ({ const Value t43181[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t43180, NM(161), SITE(27548), t43181, uint32_t(1)); }); }); bool big3_23127 = less(({ const Value t43182[] = {i_23122, Value(5.0)}; call(G.hash_226, undefined, t43182, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t43183 = add(X_23120, Value(9.0)); Value t43184 = add(z_23121, Value(1.5)); f2608(K_23119, TX(1972), t43183, t43184, Value(7.0), i_23122, Value(function(w2622, "", 1, {T4_23123}, 2)), undefined, undefined); });
(void)({ const Value t43185 = K_23119; ({ const Value t43186[] = {made(SHAPE(434), {(big3_23127 ? TX(1973) : TX(1974)), X_23120, Value(1.0), Value(0.0), Value(5.2), (big3_23127 ? TX(362) : TX(1975)), Value(0.0), Value(1.0), Value(true)}), z_23121, Value(function(w2623, "", 1, {z_23121, K_23119}, 2))}; invoke(t43185, NM(1476), SITE(27549), t43186, uint32_t(3)); }); });
(void)({ const Value t43187 = P14_23124; ({ const Value t43188[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t43189 = T4_23123; ({ const Value t43190[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t43189, NM(161), SITE(27550), t43190, uint32_t(1)); }); })}; invoke(t43187, NM(245), SITE(27551), t43188, uint32_t(2)); }); });
(void)({ const Value t43191 = P14_23124; ({ const Value t43192[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_23126, Value(1.3)}; invoke(t43191, NM(246), SITE(27552), t43192, uint32_t(3)); }); });
for (Walk t43193(listed({Value((-3.9)), Value((-2.9))})); t43193.next();) { Value a2_23132 = t43193.now();
(void)({ const Value t43194 = P14_23124; ({ const Value t43195[] = {listed({listed({listed({Value((num(a2_23132) - 0.25)), Value(0.0)}), listed({add(a2_23132, Value(0.2)), Value(0.46)}), listed({Value((num(a2_23132) - 0.3)), Value(0.5)}), listed({Value((num(a2_23132) - 0.42)), Value(1.0)})}), listed({listed({add(a2_23132, Value(0.22)), Value(0.0)}), listed({Value((num(a2_23132) - 0.22)), Value(0.46)})})}), get(T4_23123, NM(239), SITE(27553)), Value(1.1)}; invoke(t43194, NM(246), SITE(27554), t43195, uint32_t(3)); }); });
}
Value nite_23128 = ({ const Value t43196[] = {K_23119, i_23122}; call(G.lamp4_2145, undefined, t43196, uint32_t(2)); });
(void)({ const Value t43197[] = {K_23119, nite_23128, Value(function(w2624, "", 0, {K_23119, P14_23124, X_23120, z_23121, i_23122}, 2))}; call(G.show_2146, undefined, t43197, uint32_t(3)); });
(void)({ const Value t43198[] = {K_23119, Value((1.0 - num(nite_23128))), Value(function(w2625, "", 0, {K_23119, X_23120, z_23121, i_23122}, 2))}; call(G.show_2146, undefined, t43198, uint32_t(3)); });
(void)({ Q2_23125; undefined; });
return undefined;
}
// isTea 73297
bool f2724(double X_23902, bool tea2_23886, Value world_23880) { 
return (tea2_23886 && less(({ const Value t44776 = world_23880; ({ const Value t44777[] = {Value(X_23902), Value(function(w2725, "", 1, {}, 2))}; invoke(t44776, NM(302), SITE(28549), t44777, uint32_t(2)); }); }), Value(0.5), 1));
}
// open11 75582
Value f2796(double X_24538, Value world_24526, Value sd_24529, Value K_24513, Value z_24514) { Globals& G = *now_; 
return ({ const Value t46264 = ({ const Value t46261 = ({ const Value t46258 = ({ const bool t46255 = (less(({ const Value t46250 = world_24526; ({ const Value t46251[] = {Value(X_24538), Value(function(w2797, "", 1, {}, 2))}; invoke(t46250, NM(302), SITE(29416), t46251, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t46252[] = {sd_24529, Value(2321.0), Value((X_24538 / 700.0))}; call(G.noise_227, undefined, t46252, uint32_t(3)); }), Value((-0.42)), 1)); !t46255 ? Value(t46255) : ({ const Value t46253 = K_24513; ({ const Value t46254[] = {Value(X_24538), Value(26.0)}; invoke(t46253, NM(305), SITE(29417), t46254, uint32_t(2)); }); }); }); !truthy(t46258) ? t46258 : Value(!truthy(({ const Value t46256 = get(K_24513, NM(197), SITE(29418)); ({ const Value t46257[] = {Value(function(w2798, "", 1, {Value(X_24538)}, 2))}; invoke(t46256, NM(55), SITE(29419), t46257, uint32_t(1)); }); }))); }); !truthy(t46261) ? t46261 : Value(less(({ const Value t46259 = get(K_24513, NM(78), SITE(29420)); ({ const Value t46260[] = {Value(X_24538), z_24514}; invoke(t46259, NM(371), SITE(29421), t46260, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t46264) ? t46264 : Value(less(({ const Value t46262 = get(K_24513, NM(78), SITE(29422)); ({ const Value t46263[] = {Value(X_24538), z_24514}; invoke(t46262, NM(306), SITE(29423), t46263, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 76057
Value w2830(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24884 = num(c.fn->held_()[0]); const double D9_24886 = num(c.fn->held_()[1]);  Value __24890 = c[0]; Value e_24891 = c[1]; 
return listed({Value((((-h4_24884) + 5.0) + ((num(e_24891) * (G.STOPS_2335 - 10.0)) / 7.0))), Value((D9_24886 + 5.0))});
}
// hut6 77477
Value f2856(Value K_25130, Value x_25131, Value y_25132, Value m3_25133, Value o_25134) { Globals& G = *now_; 
Value R3_25135 = get(get(({ const Value t47360 = get(K_25130, NM(119), SITE(29994)); ({ const Value t47361[] = {get(o_25134, NM(83), SITE(29995))}; invoke(t47360, NM(87), SITE(29996), t47361, uint32_t(1)); }); }), NM(90), SITE(29997)), NM(1414), SITE(29998));
if (!truthy(R3_25135)) {
return ({ const Value t47362 = G.view4_2198; ({ const Value t47363[] = {K_25130, x_25131, y_25132, m3_25133, o_25134}; invoke(t47362, NM(1414), SITE(29999), t47363, uint32_t(5)); }); });
}
const Value t47364 = o_25134; needObject(t47364); Value i_25136 = get(t47364, NM(110), SITE(30000)); Value n3_25137 = get(t47364, NM(115), SITE(30001)); Value z_25138 = get(t47364, NM(108), SITE(30002)); Value lit6_25139 = get(t47364, NM(204), SITE(30003)); Value P14_25140 = ({ const Value t47365[] = {K_25130, x_25131, y_25132, m3_25133, ({ const Value t47366 = K_25130; ({ const Value t47367[] = {({ const Value t47368 = K_25130; ({ const Value t47369[] = {({ const Value t47370 = K_25130; ({ const Value t47371[] = {get(get(K_25130, NM(171), SITE(30004)), NM(78), SITE(30005)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t47370, NM(234), SITE(30006), t47371, uint32_t(3)); }); }), get(get(K_25130, NM(171), SITE(30007)), NM(274), SITE(30008)), ({ const Value t47372 = K_25130; ({ const Value t47373[] = {z_25138}; invoke(t47372, NM(292), SITE(30009), t47373, uint32_t(1)); }); })}; invoke(t47368, NM(234), SITE(30010), t47369, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t47374 = K_25130; ({ const Value t47375[] = {z_25138}; invoke(t47374, NM(292), SITE(30011), t47375, uint32_t(1)); }); })))))}; invoke(t47366, NM(233), SITE(30012), t47367, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t47365, uint32_t(5)); }); Value mat5_25141 = Value(function(w2857, "mat5", 1, {K_25130, z_25138}, 2)); Value r_25142 = Value(function(w2858, "r", 1, {i_25136, n3_25137}, 2));
(void)({ const double t47376 = 0.7; set(get(K_25130, NM(128), SITE(30013)), NM(162), Value(t47376), SITE(30014)); t47376; });
(void)({ lit6_25139; undefined; });
if (equal(R3_25135, TX(2025))) {
(void)({ double t47377 = (13.0 + (5.0 * num(f2858(Value(1.0), i_25136, n3_25137)))); f2854(K_25130, P14_25140, mat5_25141, r_25142, t47377, double(i32((num(f2858(Value(2.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_25135, TX(1745))) {
{ Box* e_25145 = box(Value(0.0));
for (bool t47378 = false;; t47378 = true) { if (t47378) { e_25145 = box(e_25145->v); (e_25145->v = Value((num(e_25145->v) + 1.0)));
 } if (!({ Value t47379 = e_25145->v; less(t47379, Value((1.0 + double(i32((num(f2858(Value(3.0), i_25136, n3_25137)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q2_25146 = ({ const Value t47380[] = {K_25130, add(x_25131, Value(((num(e_25145->v) * 8.0) * num(m3_25133)))), y_25132, m3_25133, get(P14_25140, NM(239), SITE(30015))}; call(G.pen5_2241, undefined, t47380, uint32_t(5)); });
(void)({ Value t47382 = Value(function(w2859, "", 1, {r_25142, Value(reinterpret_cast<uint64_t>(e_25145), 0), i_25136, n3_25137}, 2)); double t47383 = (5.0 + (3.0 * num(f2858(add(Value(4.0), e_25145->v), i_25136, n3_25137)))); double t47384 = (3.0 + (2.6 * num(f2858(add(Value(9.0), e_25145->v), i_25136, n3_25137)))); Value t47385 = ({ Value t47381 = G.MUD_2367; element(t47381, double(i32((num(f2858(Value(20.0), i_25136, n3_25137)) * 4.0)) | i32(0.0))); }); f2855(K_25130, Q2_25146, mat5_25141, t47382, Value(t47383), Value(t47384), t47385, less(m3_25133, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t47386[] = {K_25130, P14_25140, mat5_25141, Value((num(i_25136) * 5.0)), made(SHAPE(449), {Value((-4.0)), Value((8.0 + (4.0 * num(f2858(Value(5.0), i_25136, n3_25137))))), ({ Value t47387 = G.LIME_2368; element(t47387, double(i32((num(f2858(Value(6.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); }), ({ Value t47388 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t47388, double(i32((num(f2858(Value(7.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); }), lit6_25139, Value(less(f2858(Value(8.0), i_25136, n3_25137), Value(0.5), 0))})}; call(G.tinhouse_6242, undefined, t47386, uint32_t(5)); });
}
}
return undefined;
}
Value w2856(const Call& c) { (void)c;  return Value(f2856(c[0], c[1], c[2], c[3], c[4])); }
// function 81690
Value w2903(const Call& c) { (void)c;   const Value c2_25521 = c.fn->held_()[0]; const Value PX_25525 = c.fn->held_()[1]; const double z1_25533 = num(c.fn->held_()[2]); const Value PY_25526 = c.fn->held_()[3]; const Value K_25520 = c.fn->held_()[4]; const Value world_25527 = c.fn->held_()[5];  Value X_25547 = c[0]; Value i_25548 = c[1]; 
return ({ const Value t48328 = c2_25521; const Value t48329 = element(t48328, (truthy(i_25548) ? TX(102) : TX(103))); ({ const Value t48330[] = {({ const Value t48331[] = {X_25547, Value(z1_25533)}; call(PX_25525, undefined, t48331, uint32_t(2)); }), ({ const Value t48332[] = {f2900(X_25547, K_25520, world_25527), Value(z1_25533)}; call(PY_25526, undefined, t48332, uint32_t(2)); })}; call(t48329, t48328, t48330, uint32_t(2)); }); });
}
// function 83481
Value w2937(const Call& c) { (void)c;   const double a2_25839 = num(c.fn->held_()[0]); const double w_25840 = num(c.fn->held_()[1]);  Value __25875 = c[0]; Value e_25876 = c[1]; 
return listed({listed({Value((a2_25839 + ((num(e_25876) * w_25840) / 4.0))), Value(0.5)}), listed({Value((a2_25839 + ((num(e_25876) * w_25840) / 4.0))), Value(3.1)})});
}
// function 89953
Value w3162(const Call& c) { Globals& G = *now_; (void)c;   const double w_27495 = num(c.fn->held_()[0]); const double h4_27496 = num(c.fn->held_()[1]); const double sd_27494 = num(c.fn->held_()[2]);  Value B12_27498 = c[0]; 
return ({ const Value t52837 = G.TOWER2_2700; ({ const Value t52838[] = {B12_27498, Value(w_27495), Value(h4_27496), Value(sd_27494)}; invoke(t52837, NM(261), SITE(33183), t52838, uint32_t(4)); }); });
}
// r 89970
Value f3164(double n3_27520, Value Q2_27500, double z_27513, Box* i_27516) { Globals& G = *now_; 
return ({ const Value t52913[] = {get(Q2_27500, NM(106), SITE(33223)), Value((7120.0 + n3_27520)), Value(z_27513), i_27516->v}; call(G.hash_226, undefined, t52913, uint32_t(4)); });
}
// crane 90137
Value f3177(Value K_27635, Value Q2_27636, double z_27637, double H6_27638) { Globals& G = *now_; 
if (truthy(get(K_27635, NM(1595), SITE(33420)))) {
{
(void)({ const Value t53235 = K_27635; ({ const Value t53236[] = {TX(2155), made(SHAPE(478), {Value(z_27637), Value(H6_27638)})}; invoke(t53235, NM(1595), SITE(33421), t53236, uint32_t(2)); }); });
return undefined;
}
}
const Value t53237 = K_27635; needObject(t53237); Value c2_27639 = get(t53237, NM(128), SITE(33422)); Value f3_27640 = get(t53237, NM(181), SITE(33423)); Value dz_27641 = get(t53237, NM(285), SITE(33424)); Value time_27642 = get(t53237, NM(123), SITE(33425)); double m3_27643 = (num(f3_27640) / num(add(Value(z_27637), dz_27641))); const Value t53239 = listOf(({ const Value t53238[] = {K_27635, Value(z_27637), Value(40.0)}; call(G.span3_2740, undefined, t53238, uint32_t(3)); })); Value x02_27644 = element(t53239, 0.0); Value x12_27645 = element(t53239, 1.0); double a2_27646 = Jmax(num(x02_27644), num(add(({ const Value t53240 = Q2_27636; ({ const Value t53241[] = {Value(z_27637)}; invoke(t53240, NM(95), SITE(33426), t53241, uint32_t(1)); }); }), Value(4.0)))); double b_27647 = Jmin(num(x12_27645), (num(({ const Value t53242 = Q2_27636; ({ const Value t53243[] = {Value(z_27637)}; invoke(t53242, NM(96), SITE(33427), t53243, uint32_t(1)); }); })) - 4.0));
if ((b_27647 <= a2_27646)) {
return undefined;
}

(void)({ const Value t53244 = f3179(listed({Value(146.0), Value(148.0), Value(148.0)}), K_27635); set(c2_27639, NM(158), t53244, SITE(33428)); t53244; });
(void)({ const double t53245 = Jmax(1.4, (1.5 * m3_27643)); set(c2_27639, NM(162), Value(t53245), SITE(33429)); t53245; });
(void)({ const Value t53246 = c2_27639; invoke(t53246, NM(159), SITE(33430), nullptr, uint32_t(0)); });
(void)({ const Value t53247 = c2_27639; ({ const Value t53248[] = {({ const Value t53249 = K_27635; ({ const Value t53250[] = {Value(a2_27646), Value(z_27637)}; invoke(t53249, NM(296), SITE(33431), t53250, uint32_t(2)); }); }), f3178(a2_27646, H6_27638, K_27635, Q2_27636, z_27637)}; invoke(t53247, NM(166), SITE(33432), t53248, uint32_t(2)); }); });
(void)({ const Value t53251 = c2_27639; ({ const Value t53252[] = {({ const Value t53253 = K_27635; ({ const Value t53254[] = {Value(b_27647), Value(z_27637)}; invoke(t53253, NM(296), SITE(33433), t53254, uint32_t(2)); }); }), f3178(b_27647, H6_27638, K_27635, Q2_27636, z_27637)}; invoke(t53251, NM(165), SITE(33434), t53252, uint32_t(2)); }); });
{ double X_27654 = (std::ceil((a2_27646 / 64.0)) * 64.0);
for (; (X_27654 < b_27647); (void)(X_27654 = (X_27654 + 64.0))) {
{
(void)({ const Value t53256 = c2_27639; ({ const Value t53257[] = {({ const Value t53258 = K_27635; ({ const Value t53259[] = {Value(X_27654), Value(z_27637)}; invoke(t53258, NM(296), SITE(33435), t53259, uint32_t(2)); }); }), f3178(X_27654, H6_27638, K_27635, Q2_27636, z_27637)}; invoke(t53256, NM(166), SITE(33436), t53257, uint32_t(2)); }); });
(void)({ const Value t53260 = c2_27639; ({ const Value t53261[] = {({ const Value t53262 = K_27635; ({ const Value t53263[] = {Value(X_27654), Value(z_27637)}; invoke(t53262, NM(296), SITE(33437), t53263, uint32_t(2)); }); }), f3178(X_27654, 0.0, K_27635, Q2_27636, z_27637)}; invoke(t53260, NM(165), SITE(33438), t53261, uint32_t(2)); }); });
}
} }
(void)({ const Value t53264 = c2_27639; invoke(t53264, NM(163), SITE(33439), nullptr, uint32_t(0)); });
double G16_27650 = 230.0;
{ double i_27655 = std::floor((num(x02_27644) / G16_27650));
for (; ({ double t53266 = i_27655; (t53266 <= std::ceil((num(x12_27645) / G16_27650))); }); (i_27655 = (i_27655 + 1.0))) {
{
Value r_27656 = ({ const Value t53267[] = {get(Q2_27636, NM(106), SITE(33440)), Value(7670.0), Value(double(i32(z_27637) | i32(0.0))), Value(i_27655)}; call(G.hash_226, undefined, t53267, uint32_t(4)); }); double u_27657 = std::sin(({ double t53268 = (num(time_27642) * 0.07); (t53268 + (num(r_27656) * 20.0)); })); double X_27658 = (((i_27655 + 0.5) * G16_27650) + (74.0 * u_27657)); double drop3_27659 = (H6_27638 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t53269 = (num(time_27642) * 0.11); (t53269 + (num(r_27656) * 9.0)); })))))));
if ((less(Value(X_27658), add(({ const Value t53270 = Q2_27636; ({ const Value t53271[] = {Value(z_27637)}; invoke(t53270, NM(95), SITE(33441), t53271, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27658 > (num(({ const Value t53272 = Q2_27636; ({ const Value t53273[] = {Value(z_27637)}; invoke(t53272, NM(96), SITE(33442), t53273, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_27660 = ({ const Value t53274[] = {K_27635, ({ const Value t53275 = K_27635; ({ const Value t53276[] = {Value(X_27658), Value(z_27637)}; invoke(t53275, NM(296), SITE(33443), t53276, uint32_t(2)); }); }), f3178(X_27658, H6_27638, K_27635, Q2_27636, z_27637), Value(m3_27643), ({ const Value t53277 = K_27635; ({ const Value t53278[] = {get(K_27635, NM(48), SITE(33444)), Value(0.7)}; invoke(t53277, NM(233), SITE(33445), t53278, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t53274, uint32_t(5)); });
(void)({ const double t53279 = 0.8; set(c2_27639, NM(162), Value(t53279), SITE(33446)); t53279; });
(void)({ const Value t53280 = P14_27660; ({ const Value t53281[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3179(listed({Value(222.0), Value(160.0), Value(62.0)}), K_27635)}; invoke(t53280, NM(82), SITE(33447), t53281, uint32_t(5)); }); });
(void)({ const Value t53282 = P14_27660; ({ const Value t53283[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_27659))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_27659))})})}), null, Value(1.0)}; invoke(t53282, NM(246), SITE(33448), t53283, uint32_t(3)); }); });
(void)({ const Value t53284 = P14_27660; ({ const Value t53285[] = {Value((-3.4)), Value(((-drop3_27659) - 2.8)), Value(6.8), Value(2.8), f3179(({ Value t53286 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t53286, Jmod(std::fabs(i_27655), 3.0)); }), K_27635)}; invoke(t53284, NM(82), SITE(33449), t53285, uint32_t(5)); }); });
bool on__27661 = (Jmod(num(add(Value((num(time_27642) * 0.8)), r_27656)), 1.0) < 0.3);
(void)({ const Value t53289 = ({ const Value t53287 = K_27635; ({ const Value t53288[] = {G.AMBER_2687, Value((on__27661 ? 1.0 : 0.3))}; invoke(t53287, NM(233), SITE(33450), t53288, uint32_t(2)); }); }); set(c2_27639, NM(25), t53289, SITE(33451)); t53289; });
(void)({ const Value t53290 = c2_27639; ({ const Value t53291[] = {Value((num(({ const Value t53292 = P14_27660; ({ const Value t53293[] = {Value(0.0)}; invoke(t53292, NM(83), SITE(33452), t53293, uint32_t(1)); }); })) - 1.2)), ({ const Value t53294 = P14_27660; ({ const Value t53295[] = {Value(1.8)}; invoke(t53294, NM(241), SITE(33453), t53295, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t53290, NM(44), SITE(33454), t53291, uint32_t(4)); }); });
if (on__27661) {
(void)({ const Value t53296[] = {K_27635, ({ const Value t53297 = P14_27660; ({ const Value t53298[] = {Value(0.0)}; invoke(t53297, NM(83), SITE(33455), t53298, uint32_t(1)); }); }), ({ const Value t53299 = P14_27660; ({ const Value t53300[] = {Value(1.8)}; invoke(t53299, NM(241), SITE(33456), t53300, uint32_t(1)); }); }), Value(9.0), G.AMBER_2687, Value(0.6)}; call(G.glow2_2242, undefined, t53296, uint32_t(6)); });
}
}
} }
return undefined;
}
// bent 90575
Value f3235(double v_27976, double d_27977, double g_27978) { Globals& G = *now_; if (missing(g_27978)) g_27978 = 0.0; 
Value sun_27979 = ({ const Value t53958[] = {Value((-5.2)), ({ const Value t53959[] = {Value(2.4), Value(17.0), Value(g_27978)}; call(G.mix3_223, undefined, t53959, uint32_t(3)); }), Value(d_27977)}; call(G.mix3_223, undefined, t53958, uint32_t(3)); });
return made(SHAPE(496), {Value(function(w3236, "before", 1, {sun_27979, Value(v_27976)}, 2)), Value(function(w3237, "after", 2, {Value(v_27976), Value(d_27977)}, 0))});
}
// fb2 90786
double f3254(double k_28101, double x_28102, double y_28103, Value sd_28094) { Globals& G = *now_; 
double v_28104 = 0.0; double a2_28105 = 0.55;
{ double o_28106 = 0.0;
for (; (o_28106 < 4.0); (o_28106 = (o_28106 + 1.0))) {
{
double q3_28107 = Jpow(2.0, o_28106); double u_28108 = ((std::cos(x_28102) * 2.1) * q3_28107); double z_28109 = ((std::sin(x_28102) * 2.1) * q3_28107);
(void)(v_28104 = ({ double t54243 = v_28104; (t54243 + (({ double t54242 = a2_28105; (t54242 * num(({ Value t54241 = ({ const Value t54239[] = {sd_28094, Value((k_28101 + o_28106)), Value(((u_28108 * 1.7) + ((y_28103 * 2.3) * q3_28107)))}; call(G.noise_227, undefined, t54239, uint32_t(3)); }); add(t54241, ({ const Value t54240[] = {sd_28094, Value(((k_28101 + o_28106) + 9.0)), Value((((z_28109 * 1.9) - ((y_28103 * 1.7) * q3_28107)) + 40.0))}; call(G.noise_227, undefined, t54240, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_28105 = (a2_28105 * 0.5));
}
} }
return v_28104;
}
// function 92719
Value w3326(const Call& c) { (void)c;     Value v_28739 = c[0]; 
return Value((num(v_28739) * 0.62));
}
// behindTown 96257
Value f3563(Value K_30476) { Globals& G = *now_; 
if (truthy(({ const Value t59630[] = {K_30476, listed({TX(2292)})}; call(G.looksAt_3070, undefined, t59630, uint32_t(2)); }))) {
(void)({ double t59631 = G.FZ_3018; Value t59632 = listed({TX(2292)}); f3416(K_30476, t59631, 13.0, t59632, Value(function(w3564, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59633[] = {K_30476, listed({TX(1333)})}; call(G.looksAt_3070, undefined, t59633, uint32_t(2)); }))) {
(void)({ double t59634 = G.FZ_3018; Value t59635 = listed({TX(1333)}); f3416(K_30476, t59634, 9.4, t59635, Value(function(w3565, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59636[] = {K_30476, listed({TX(157)})}; call(G.looksAt_3070, undefined, t59636, uint32_t(2)); }))) {
(void)({ double t59637 = G.FZ_3018; Value t59638 = listed({TX(157)}); f3416(K_30476, t59637, 15.0, t59638, Value(function(w3567, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 99417
Value w3646(const Call& c) { Globals& G = *now_; (void)c;   const Value z_31186 = c.fn->held_()[0]; const Value K_31184 = c.fn->held_()[1]; const Value n3_31185 = c.fn->held_()[2]; const Value i0_31187 = c.fn->held_()[3]; const Value N8_31188 = c.fn->held_()[4]; const Value x02_31189 = c.fn->held_()[5]; const Value dx_31190 = c.fn->held_()[6]; const Value SP_31191 = c.fn->held_()[7]; const Value Y_31192 = c.fn->held_()[8]; const Value A3_31193 = c.fn->held_()[9]; const Value B12_31194 = c.fn->held_()[10];   
if (truthy(({ const bool t61771 = equal(z_31186, Value(15000.0)); !t61771 ? Value(t61771) : ({ const Value t61770 = f3645(TX(2376), A3_31193, B12_31194); truthy(t61770) ? t61770 : f3645(TX(2377), A3_31193, B12_31194); }); }))) {
(void)f3377(K_31184);
}
if (truthy(({ const bool t61772 = (less(z_31186, Value(1800.0), 2) && less(z_31186, Value(95.0), 3)); !t61772 ? Value(t61772) : f3645(TX(2378), A3_31193, B12_31194); }))) {
(void)f3400(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
if (truthy(({ const Value t61773 = element(G.FIELD3_3141, z_31186); !truthy(t61773) ? t61773 : f3645(TX(1986), A3_31193, B12_31194); }))) {
(void)f3384(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
if (truthy(({ const Value t61774 = element(G.FIELD3_3141, z_31186); !truthy(t61774) ? t61774 : f3645(TX(1985), A3_31193, B12_31194); }))) {
(void)f3391(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
return undefined;
}
// mouth 101839
Value f3715(Value sc_31739, Value L3_31740, Value out10_31741, Value t_31742, Value m3_31743, Value dir_31744) { Globals& G = *now_; 
Value w_31745 = get(sc_31739, NM(4), SITE(38490)); Value B12_31746 = ({ const Value t62510[] = {w_31745, t_31742}; call(G.styleOf_3264, undefined, t62510, uint32_t(2)); }); Value C5_31747 = construct(global(NM(396), SITE(38491)), nullptr, uint32_t(0)); Value P14_31749 = f3716(Value(0.0), C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); double sd_31750 = double(i32(Jround(num(m3_31743))) & i32(1023.0)); Value wall4_31751 = ({ const Value t62511 = sc_31739; ({ const Value t62512[] = {get(B12_31746, NM(341), SITE(38492))}; invoke(t62511, NM(939), SITE(38493), t62512, uint32_t(1)); }); }); Value at14_31752 = Value(function(w3717, "at14", 2, {P14_31749, out10_31741, C5_31747, sc_31739, m3_31743, dir_31744}, 2));
Value A3_31756 = f3713(P14_31749, MISSING); double l_31757 = (({ double t62513 = (-num(get(P14_31749, NM(1665), SITE(38494)))); (t62513 - G.WING_3249); }) - 0.9); Value r_31758 = add(({ Value t62514 = get(P14_31749, NM(1666), SITE(38495)); add(t62514, Value(G.WING_3249)); }), Value(0.9)); double mid5_31759 = (num(add(Value(l_31757), r_31758)) / 2.0); double wide4_31760 = (num(r_31758) - l_31757);
double half5_31762 = ((num(({ Value t62515 = get(P14_31749, NM(1665), SITE(38496)); add(t62515, get(P14_31749, NM(1666), SITE(38497))); })) / 2.0) + 1.0); double am_31763 = (num(({ double t62516 = (-num(get(P14_31749, NM(1665), SITE(38498)))); add(Value(t62516), get(P14_31749, NM(1666), SITE(38499))); })) / 2.0); double SPRING_31764 = 2.75; double side__31765 = (half5_31762 + (num(get(B12_31746, NM(1679), SITE(38500))) * 0.5));
double top2_31766 = (G.TOP5_3251 + 0.75); Value rows3_31767 = Value(array());
{ Value y_31791 = Value(0.0);
for (; less(y_31791, Value((top2_31766 - 0.02)), 0); (void)(y_31791 = ({ Value t62517 = y_31791; add(t62517, get(B12_31746, NM(1680), SITE(38501))); }))) {
(void)({ const Value t62519 = rows3_31767; ({ const Value t62520[] = {listed({y_31791, Value(Jmin(top2_31766, num(({ Value t62521 = y_31791; add(t62521, get(B12_31746, NM(1680), SITE(38502))); }))))})}; invoke(t62519, NM(2), SITE(38503), t62520, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows3_31767, SITE(38504)), Value(1.0), 1) && ({ double t62523 = ({ Value t62522 = element(element(rows3_31767, (num(lengthOf(rows3_31767, SITE(38505))) - 1.0)), 1.0); (num(t62522) - num(element(element(rows3_31767, (num(lengthOf(rows3_31767, SITE(38506))) - 1.0)), 0.0))); }); (t62523 < (num(get(B12_31746, NM(1680), SITE(38507))) * 0.4)); }))) {
{
(void)({ const double t62524 = top2_31766; put(element(rows3_31767, (num(lengthOf(rows3_31767, SITE(38508))) - 2.0)), Value(1.0), Value(t62524)); t62524; });
(void)({ const Value t62525 = rows3_31767; invoke(t62525, NM(202), SITE(38509), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62526 = rows3_31767; ({ const Value t62527[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t62526, NM(974), SITE(38510), t62527, uint32_t(1)); }); });
(void)({ const Value t62528 = rows3_31767; ({ const Value t62529[] = {Value(function(w3722, "", 2, {B12_31746, at14_31752, wall4_31751, Value(l_31757), r_31758, Value(am_31763), Value(side__31765), Value(SPRING_31764), Value(sd_31750), L3_31740}, 2))}; invoke(t62528, NM(21), SITE(38511), t62529, uint32_t(1)); }); });
if (truthy(get(B12_31746, NM(626), SITE(38512)))) {
{
double h4_31812 = Jmin((wide4_31760 * 0.3), 5.0);
(void)({ Value t62534 = ({ const Value t62530[] = {Value((mid5_31759 - h4_31812)), Value(top2_31766)}; call(at14_31752, undefined, t62530, uint32_t(2)); }); Value t62535 = ({ const Value t62531[] = {Value((mid5_31759 + h4_31812)), Value(top2_31766)}; call(at14_31752, undefined, t62531, uint32_t(2)); }); Value t62536 = ({ const Value t62532[] = {Value((mid5_31759 + h4_31812)), Value((top2_31766 + 0.7))}; call(at14_31752, undefined, t62532, uint32_t(2)); }); Value t62537 = ({ const Value t62533[] = {Value((mid5_31759 - h4_31812)), Value((top2_31766 + 0.7))}; call(at14_31752, undefined, t62533, uint32_t(2)); }); f3720(t62534, t62535, t62536, t62537, f3719(wall4_31751, Value(90.0), 0.0, 9.0, B12_31746, sd_31750), L3_31740); });
}
}
double N8_31768 = (num(lengthOf(A3_31756, SITE(38513))) - 1.0); double ef_31770 = ((-0.45) - num(get(B12_31746, NM(924), SITE(38514))));
{ double i_31823 = 0.0;
for (; (i_31823 < N8_31768); (i_31823 = (i_31823 + 1.0))) {
{
const Value t62539 = listOf(element(A3_31756, i_31823)); Value x02_31824 = element(t62539, 0.0); Value y02_31825 = element(t62539, 1.0); const Value t62540 = listOf(element(A3_31756, (i_31823 + 1.0))); Value x12_31826 = element(t62540, 0.0); Value y12_31827 = element(t62540, 1.0); double parts4_31828 = (((i_31823 == 0.0) || (i_31823 == (N8_31768 - 1.0))) ? 3.0 : 1.0);
{ double k_31829 = 0.0;
for (; (k_31829 < parts4_31828); (k_31829 = (k_31829 + 1.0))) {
{
double u0_31830 = (k_31829 / parts4_31828); double u1_31831 = ((k_31829 + 1.0) / parts4_31828); Value a2_31832 = listed({({ const Value t62542[] = {x02_31824, x12_31826, Value(u0_31830)}; call(G.mix3_223, undefined, t62542, uint32_t(3)); }), ({ const Value t62543[] = {y02_31825, y12_31827, Value(u0_31830)}; call(G.mix3_223, undefined, t62543, uint32_t(3)); })}); Value b_31833 = listed({({ const Value t62544[] = {x02_31824, x12_31826, Value(u1_31831)}; call(G.mix3_223, undefined, t62544, uint32_t(3)); }), ({ const Value t62545[] = {y02_31825, y12_31827, Value(u1_31831)}; call(G.mix3_223, undefined, t62545, uint32_t(3)); })}); Value oa_31834 = ((parts4_31828 > 1.0) ? listed({({ Value t62547 = element(a2_31832, 0.0); add(t62547, Value(({ double t62546 = (truthy(i_31823) ? 1.0 : (-1.0)); (t62546 * num(get(B12_31746, NM(1679), SITE(38515)))); }))); }), element(a2_31832, 1.0)}) : ({ double t62548 = i_31823; f3725(t62548, get(B12_31746, NM(1679), SITE(38516)), A3_31756, am_31763, half5_31762); })); Value ob_31835 = ((parts4_31828 > 1.0) ? listed({({ Value t62550 = element(b_31833, 0.0); add(t62550, Value(({ double t62549 = (truthy(i_31823) ? 1.0 : (-1.0)); (t62549 * num(get(B12_31746, NM(1679), SITE(38517)))); }))); }), element(b_31833, 1.0)}) : ({ double t62551 = (i_31823 + 1.0); f3725(t62551, get(B12_31746, NM(1679), SITE(38518)), A3_31756, am_31763, half5_31762); })); Value c2_31836 = ({ Value t62555 = ({ const Value t62552 = sc_31739; ({ const Value t62553[] = {get(B12_31746, NM(47), SITE(38519))}; invoke(t62552, NM(939), SITE(38520), t62553, uint32_t(1)); }); }); double t62556 = (60.0 + i_31823); double t62557 = k_31829; f3719(t62555, Value(t62556), t62557, (num(({ Value t62554 = element(a2_31832, 1.0); add(t62554, element(b_31833, 1.0)); })) / 2.0), B12_31746, sd_31750); });
(void)({ Value t62562 = ({ Arr* t62558 = array(2); spread(t62558, a2_31832); t62558->push(Value(ef_31770)); const Value t62558r = call(at14_31752, undefined, t62558->a, uint32_t(t62558->n)); keep(t62558); t62558r; }); Value t62563 = ({ Arr* t62559 = array(2); spread(t62559, b_31833); t62559->push(Value(ef_31770)); const Value t62559r = call(at14_31752, undefined, t62559->a, uint32_t(t62559->n)); keep(t62559); t62559r; }); Value t62564 = ({ Arr* t62560 = array(2); spread(t62560, ob_31835); t62560->push(Value(ef_31770)); const Value t62560r = call(at14_31752, undefined, t62560->a, uint32_t(t62560->n)); keep(t62560); t62560r; }); f3720(t62562, t62563, t62564, ({ Arr* t62561 = array(2); spread(t62561, oa_31834); t62561->push(Value(ef_31770)); const Value t62561r = call(at14_31752, undefined, t62561->a, uint32_t(t62561->n)); keep(t62561); t62561r; }), c2_31836, L3_31740); });
(void)({ Value t62570 = ({ Arr* t62565 = array(2); spread(t62565, oa_31834); t62565->push(Value(ef_31770)); const Value t62565r = call(at14_31752, undefined, t62565->a, uint32_t(t62565->n)); keep(t62565); t62565r; }); Value t62571 = ({ Arr* t62566 = array(2); spread(t62566, ob_31835); t62566->push(Value(ef_31770)); const Value t62566r = call(at14_31752, undefined, t62566->a, uint32_t(t62566->n)); keep(t62566); t62566r; }); Value t62572 = ({ Arr* t62567 = array(1); spread(t62567, ob_31835); const Value t62567r = call(at14_31752, undefined, t62567->a, uint32_t(t62567->n)); keep(t62567); t62567r; }); Value t62573 = ({ Arr* t62568 = array(1); spread(t62568, oa_31834); const Value t62568r = call(at14_31752, undefined, t62568->a, uint32_t(t62568->n)); keep(t62568); t62568r; }); f3720(t62570, t62571, t62572, t62573, ({ const Value t62569[] = {c2_31836, Value(((i_31823 < (N8_31768 / 2.0)) ? 0.92 : 0.74))}; call(G.dim3_3256, undefined, t62569, uint32_t(2)); }), L3_31740); });
(void)({ const Value t62574 = L3_31740; ({ const Value t62575[] = {({ Arr* t62576 = array(2); spread(t62576, a2_31832); t62576->push(Value(ef_31770)); const Value t62576r = call(at14_31752, undefined, t62576->a, uint32_t(t62576->n)); keep(t62576); t62576r; }), ({ Arr* t62577 = array(2); spread(t62577, b_31833); t62577->push(Value(ef_31770)); const Value t62577r = call(at14_31752, undefined, t62577->a, uint32_t(t62577->n)); keep(t62577); t62577r; }), ({ Arr* t62578 = array(2); spread(t62578, b_31833); t62578->push(Value(0.02)); const Value t62578r = call(at14_31752, undefined, t62578->a, uint32_t(t62578->n)); keep(t62578); t62578r; }), ({ Arr* t62579 = array(2); spread(t62579, a2_31832); t62579->push(Value(0.02)); const Value t62579r = call(at14_31752, undefined, t62579->a, uint32_t(t62579->n)); keep(t62579); t62579r; }), ({ const Value t62580[] = {c2_31836, Value((0.55 + (0.1 * double(((i_31823 < 2.0) || (i_31823 > (N8_31768 - 3.0)))))))}; call(G.dim3_3256, undefined, t62580, uint32_t(2)); }), Value(3.0)}; invoke(t62574, NM(1626), SITE(38521), t62575, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B12_31746, NM(193), SITE(38522)))) {
{
double g_31837 = 0.55; double y_31838 = 5.7;
(void)({ Value t62588 = ({ const Value t62581[] = {Value((am_31763 - (g_31837 * 0.8))), Value((y_31838 - 0.12)), Value((ef_31770 - 0.08))}; call(at14_31752, undefined, t62581, uint32_t(3)); }); Value t62589 = ({ const Value t62582[] = {Value((am_31763 + (g_31837 * 0.8))), Value((y_31838 - 0.12)), Value((ef_31770 - 0.08))}; call(at14_31752, undefined, t62582, uint32_t(3)); }); Value t62590 = ({ const Value t62583[] = {Value((am_31763 + (g_31837 * 1.2))), add(add(Value(y_31838), get(B12_31746, NM(1679), SITE(38523))), Value(0.3)), Value((ef_31770 - 0.08))}; call(at14_31752, undefined, t62583, uint32_t(3)); }); Value t62591 = ({ const Value t62584[] = {Value((am_31763 - (g_31837 * 1.2))), add(add(Value(y_31838), get(B12_31746, NM(1679), SITE(38524))), Value(0.3)), Value((ef_31770 - 0.08))}; call(at14_31752, undefined, t62584, uint32_t(3)); }); f3720(t62588, t62589, t62590, t62591, ({ const Value t62585[] = {({ const Value t62586 = sc_31739; ({ const Value t62587[] = {get(B12_31746, NM(47), SITE(38525))}; invoke(t62586, NM(939), SITE(38526), t62587, uint32_t(1)); }); }), Value(1.06)}; call(G.dim3_3256, undefined, t62585, uint32_t(2)); }), L3_31740); });
}
}
if (truthy(get(B12_31746, NM(573), SITE(38527)))) {
{
double y_31839 = 6.55; double g_31840 = Jmin(1.7, (half5_31762 * 0.4));
(void)({ Value t62596 = ({ const Value t62592[] = {Value((am_31763 - g_31840)), Value(y_31839), Value((-0.5))}; call(at14_31752, undefined, t62592, uint32_t(3)); }); Value t62597 = ({ const Value t62593[] = {Value((am_31763 + g_31840)), Value(y_31839), Value((-0.5))}; call(at14_31752, undefined, t62593, uint32_t(3)); }); Value t62598 = ({ const Value t62594[] = {Value((am_31763 + g_31840)), Value((y_31839 + 0.85)), Value((-0.5))}; call(at14_31752, undefined, t62594, uint32_t(3)); }); Value t62599 = ({ const Value t62595[] = {Value((am_31763 - g_31840)), Value((y_31839 + 0.85)), Value((-0.5))}; call(at14_31752, undefined, t62595, uint32_t(3)); }); f3720(t62596, t62597, t62598, t62599, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_31740); });
(void)({ Value t62604 = ({ const Value t62600[] = {Value(((am_31763 - g_31840) + 0.1)), Value((y_31839 + 0.1)), Value((-0.52))}; call(at14_31752, undefined, t62600, uint32_t(3)); }); Value t62605 = ({ const Value t62601[] = {Value(((am_31763 + g_31840) - 0.1)), Value((y_31839 + 0.1)), Value((-0.52))}; call(at14_31752, undefined, t62601, uint32_t(3)); }); Value t62606 = ({ const Value t62602[] = {Value(((am_31763 + g_31840) - 0.1)), Value((y_31839 + 0.75)), Value((-0.52))}; call(at14_31752, undefined, t62602, uint32_t(3)); }); Value t62607 = ({ const Value t62603[] = {Value(((am_31763 - g_31840) + 0.1)), Value((y_31839 + 0.75)), Value((-0.52))}; call(at14_31752, undefined, t62603, uint32_t(3)); }); f3720(t62604, t62605, t62606, t62607, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_31740); });
}
}
Value cap4_31771 = ({ const Value t62608 = sc_31739; ({ const Value t62609[] = {get(B12_31746, NM(596), SITE(38528))}; invoke(t62608, NM(939), SITE(38529), t62609, uint32_t(1)); }); });
if (truthy(get(B12_31746, NM(626), SITE(38530)))) {
{
double h4_31848 = Jmin((wide4_31760 * 0.3), 5.0);
(void)f3726((l_31757 - 0.15), Value((mid5_31759 - h4_31848)), top2_31766, 0.34, cap4_31771, MISSING, MISSING, at14_31752, sc_31739, L3_31740);
(void)f3726((mid5_31759 + h4_31848), add(r_31758, Value(0.15)), top2_31766, 0.34, cap4_31771, MISSING, MISSING, at14_31752, sc_31739, L3_31740);
(void)f3726(((mid5_31759 - h4_31848) - 0.15), Value(((mid5_31759 + h4_31848) + 0.15)), (top2_31766 + 0.7), 0.34, cap4_31771, MISSING, MISSING, at14_31752, sc_31739, L3_31740);
}
} else {
(void)f3726((l_31757 - 0.15), add(r_31758, Value(0.15)), top2_31766, 0.36, cap4_31771, MISSING, MISSING, at14_31752, sc_31739, L3_31740);
}
(void)({ Value t62615 = ({ const Value t62610[] = {Value(l_31757), Value((top2_31766 - 0.32)), Value((-0.47))}; call(at14_31752, undefined, t62610, uint32_t(3)); }); Value t62616 = ({ const Value t62611[] = {r_31758, Value((top2_31766 - 0.32)), Value((-0.47))}; call(at14_31752, undefined, t62611, uint32_t(3)); }); Value t62617 = ({ const Value t62612[] = {r_31758, Value(top2_31766), Value((-0.47))}; call(at14_31752, undefined, t62612, uint32_t(3)); }); Value t62618 = ({ const Value t62613[] = {Value(l_31757), Value(top2_31766), Value((-0.47))}; call(at14_31752, undefined, t62613, uint32_t(3)); }); f3720(t62615, t62616, t62617, t62618, ({ const Value t62614[] = {wall4_31751, Value(0.72)}; call(G.dim3_3256, undefined, t62614, uint32_t(2)); }), L3_31740); });
for (Walk t62619(listed({listed({Value(l_31757), Value(0.8)}), listed({r_31758, Value(0.72)})})); t62619.next();) { const Value t62620 = listOf(t62619.now()); Value x_31849 = element(t62620, 0.0); Value k_31850 = element(t62620, 1.0);
(void)({ Value t62626 = ({ const Value t62621[] = {x_31849, Value((-1.2)), Value(0.6)}; call(at14_31752, undefined, t62621, uint32_t(3)); }); Value t62627 = ({ const Value t62622[] = {x_31849, Value((-1.2))}; call(at14_31752, undefined, t62622, uint32_t(2)); }); Value t62628 = ({ const Value t62623[] = {x_31849, Value(top2_31766)}; call(at14_31752, undefined, t62623, uint32_t(2)); }); Value t62629 = ({ const Value t62624[] = {x_31849, Value(top2_31766), Value(0.6)}; call(at14_31752, undefined, t62624, uint32_t(3)); }); f3720(t62626, t62627, t62628, t62629, ({ const Value t62625[] = {wall4_31751, k_31850}; call(G.dim3_3256, undefined, t62625, uint32_t(2)); }), L3_31740); });
}
Value E2_31773 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3250))});
for (Walk t62630(listed({Value((-1.0)), Value(1.0)})); t62630.next();) { Value side7_31851 = t62630.now();
{
double shade8_31854 = (less(side7_31851, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_31864 = 0.0;
for (; ({ double t62632 = (i_31864 + 1.0); less(Value(t62632), lengthOf(E2_31773, SITE(38531)), 0); }); (i_31864 = (i_31864 + 1.0))) {
{
Value a2_31865 = f3727(element(E2_31773, i_31864), side7_31851, w_31745, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); Value b_31866 = f3727(element(E2_31773, (i_31864 + 1.0)), side7_31851, w_31745, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); double H6_31867 = ({ Value t62633 = get(a2_31865, NM(182), SITE(38532)); Jmax(num(t62633), num(get(b_31866, NM(182), SITE(38533)))); }); double n3_31868 = (less(get(B12_31746, NM(891), SITE(38534)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_31869 = 0.0;
for (; (k_31869 < n3_31868); (k_31869 = (k_31869 + 1.0))) {
{
double u_31870 = (k_31869 / n3_31868); double v_31871 = ((k_31869 + 1.0) / n3_31868);
Value y_31873 = Value((-0.6)); double j_31874 = 0.0;
while (less(y_31873, Value(H6_31867), 0)) {
{
Value y12_31880 = (less(y_31873, Value(0.0), 0) ? Value(0.0) : ({ Value t62635 = y_31873; add(t62635, get(B12_31746, NM(1680), SITE(38535))); })); Value ha_31881 = ({ const Value t62636[] = {get(a2_31865, NM(182), SITE(38536)), get(b_31866, NM(182), SITE(38537)), Value(u_31870)}; call(G.mix3_223, undefined, t62636, uint32_t(3)); }); Value hb_31882 = ({ const Value t62637[] = {get(a2_31865, NM(182), SITE(38538)), get(b_31866, NM(182), SITE(38539)), Value(v_31871)}; call(G.mix3_223, undefined, t62637, uint32_t(3)); });
if (less(y_31873, Value(Jmax(num(ha_31881), num(hb_31882))), 0)) {
(void)({ Value t62643 = f3731(u_31870, y_31873, ha_31881, a2_31865, b_31866, side7_31851, out10_31741); Value t62644 = f3731(v_31871, y_31873, hb_31882, a2_31865, b_31866, side7_31851, out10_31741); Value t62645 = f3731(v_31871, y12_31880, hb_31882, a2_31865, b_31866, side7_31851, out10_31741); Value t62646 = f3731(u_31870, y12_31880, ha_31881, a2_31865, b_31866, side7_31851, out10_31741); f3720(t62643, t62644, t62645, t62646, ({ const Value t62638[] = {({ double t62641 = (120.0 + j_31874); double t62642 = ({ double t62640 = ({ double t62639 = (i_31864 * 2.0); (t62639 + k_31869); }); (t62640 + (less(side7_31851, Value(0.0), 1) ? 50.0 : 0.0)); }); f3719(wall4_31751, Value(t62641), t62642, Jmax(0.0, num(y_31873)), B12_31746, sd_31750); }), Value(shade8_31854)}; call(G.dim3_3256, undefined, t62638, uint32_t(2)); }), L3_31740); });
}
(void)(y_31873 = y12_31880);
(j_31874 = (j_31874 + 1.0));
}
}
}
} }
(void)({ Value t62648 = f3728(a2_31865, get(a2_31865, NM(182), SITE(38540)), (-0.1), side7_31851, out10_31741); Value t62649 = f3728(b_31866, get(b_31866, NM(182), SITE(38541)), (-0.1), side7_31851, out10_31741); Value t62650 = f3728(b_31866, add(get(b_31866, NM(182), SITE(38542)), Value(0.2)), (-0.1), side7_31851, out10_31741); Value t62651 = f3728(a2_31865, add(get(a2_31865, NM(182), SITE(38543)), Value(0.2)), (-0.1), side7_31851, out10_31741); f3720(t62648, t62649, t62650, t62651, ({ const Value t62647[] = {cap4_31771, Value((shade8_31854 + 0.06))}; call(G.dim3_3256, undefined, t62647, uint32_t(2)); }), L3_31740); });
(void)({ Value t62655 = f3728(a2_31865, add(get(a2_31865, NM(182), SITE(38544)), Value(0.2)), (-0.1), side7_31851, out10_31741); Value t62656 = f3728(b_31866, add(get(b_31866, NM(182), SITE(38545)), Value(0.2)), (-0.1), side7_31851, out10_31741); Value t62657 = f3728(b_31866, add(get(b_31866, NM(182), SITE(38546)), Value(0.2)), 0.5, side7_31851, out10_31741); Value t62658 = f3728(a2_31865, add(get(a2_31865, NM(182), SITE(38547)), Value(0.2)), 0.5, side7_31851, out10_31741); f3720(t62655, t62656, t62657, t62658, ({ const Value t62652 = sc_31739; ({ const Value t62653[] = {({ const Value t62654[] = {cap4_31771, Value(1.04)}; call(G.dim3_3256, undefined, t62654, uint32_t(2)); })}; invoke(t62652, NM(281), SITE(38548), t62653, uint32_t(1)); }); }), L3_31740); });
(void)({ Value t62660 = f3728(a2_31865, add(get(a2_31865, NM(182), SITE(38549)), Value(0.2)), 0.5, side7_31851, out10_31741); Value t62661 = f3728(b_31866, add(get(b_31866, NM(182), SITE(38550)), Value(0.2)), 0.5, side7_31851, out10_31741); Value t62662 = f3728(b_31866, Value((num(get(b_31866, NM(182), SITE(38551))) - 0.8)), 0.5, side7_31851, out10_31741); Value t62663 = f3728(a2_31865, Value((num(get(a2_31865, NM(182), SITE(38552))) - 0.8)), 0.5, side7_31851, out10_31741); f3720(t62660, t62661, t62662, t62663, ({ const Value t62659[] = {wall4_31751, Value(0.7)}; call(G.dim3_3256, undefined, t62659, uint32_t(2)); }), L3_31740); });
}
} }
Value z_31855 = f3727(Value((-G.RUN2_3250)), side7_31851, w_31745, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741);
(void)({ Value t62665 = f3728(z_31855, Value((-0.6)), (-0.1), side7_31851, out10_31741); Value t62666 = f3728(z_31855, Value((-0.6)), 0.5, side7_31851, out10_31741); Value t62667 = f3728(z_31855, add(get(z_31855, NM(182), SITE(38553)), Value(0.2)), 0.5, side7_31851, out10_31741); Value t62668 = f3728(z_31855, add(get(z_31855, NM(182), SITE(38554)), Value(0.2)), (-0.1), side7_31851, out10_31741); f3720(t62665, t62666, t62667, t62668, ({ const Value t62664[] = {wall4_31751, Value(0.95)}; call(G.dim3_3256, undefined, t62664, uint32_t(2)); }), L3_31740); });
}
}
(void)({ G.clamp4_222; undefined; });
(void)({ G.mixc6_3257; undefined; });
(void)({ G.nearOf_239; undefined; });
(void)({ G.farOf_240; undefined; });
return undefined;
}
// free4 102204
bool f3763(Value e_32167, Value s2_32168, Value list5_31904) { 
return !truthy(({ const Value t63321 = list5_31904; ({ const Value t63322[] = {Value(function(w3764, "", 1, {e_32167, s2_32168}, 2))}; invoke(t63321, NM(55), SITE(38871), t63322, uint32_t(1)); }); }));
}
// A3 102373
Value f3783(Value f3_32370, Value o_32371, double y_32372, Value R3_32326, Value H6_32335, Value out10_32330) { 
Value z_32373 = ({ const Value t63489[] = {f3_32370, o_32371, Value(0.0)}; call(R3_32326, undefined, t63489, uint32_t(3)); });
return listed({element(z_32373, 0.0), Value(((num(H6_32335) - num(get(out10_32330, NM(8), SITE(38941)))) + y_32372)), element(z_32373, 2.0)});
}
// joint3 104692
Value f3829(Value X_32679, double f3_32680, double w_32681, Value out10_32660, Value L3_32661, Value R3_32662) { if (missing(f3_32680)) f3_32680 = 0.62; if (missing(w_32681)) w_32681 = 0.06; 
return ({ const Value t64025 = out10_32660; ({ const Value t64026[] = {made(SHAPE(584), {listed({listed({X_32679, L3_32661}), listed({X_32679, R3_32662})}), Value(w_32681), listed({Value(f3_32680), Value(f3_32680), Value(f3_32680)})})}; invoke(t64025, NM(2), SITE(39243), t64026, uint32_t(1)); }); });
}
// function 104757
Value w3845(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32769 = c[0]; Value X_32770 = c[1]; Value h4_32771 = c[2]; 
if (less(({ const Value t64124[] = {Value(0.0)}; call(h4_32771, undefined, t64124, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32772 = ({ Value t64126 = add(L3_32661, Value(1.0)); add(t64126, Value((8.0 * num(({ const Value t64125[] = {Value(1.0)}; call(h4_32771, undefined, t64125, uint32_t(1)); }))))); }); Value p_32773 = Value(array());
{ double k_32774 = 0.0;
for (; (k_32774 < 5.0); (k_32774 = (k_32774 + 1.0))) {
(void)({ const Value t64128 = p_32773; ({ const Value t64129[] = {listed({add(X_32770, Value(({ double t64131 = k_32774; (t64131 * (0.7 + (1.1 * num(({ const Value t64130[] = {Value(2.0)}; call(h4_32771, undefined, t64130, uint32_t(1)); }))))); }))), add(o_32772, Value(((num(({ const Value t64132[] = {Value(3.0), Value(k_32774)}; call(h4_32771, undefined, t64132, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t64128, NM(2), SITE(39260), t64129, uint32_t(1)); }); });
} }
(void)({ const Value t64133 = out10_32660; ({ const Value t64134[] = {made(SHAPE(581), {p_32773, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t64133, NM(2), SITE(39261), t64134, uint32_t(1)); }); });
if (less(({ const Value t64135[] = {Value(4.0)}; call(h4_32771, undefined, t64135, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64136 = out10_32660; ({ const Value t64137[] = {made(SHAPE(581), {listed({element(p_32773, 2.0), listed({add(element(element(p_32773, 2.0), 0.0), Value(0.5)), ({ Value t64139 = element(element(p_32773, 2.0), 1.0); add(t64139, Value((1.2 * (less(({ const Value t64138[] = {Value(5.0)}; call(h4_32771, undefined, t64138, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_32773, 2.0), 0.0), Value(1.2)), ({ Value t64141 = element(element(p_32773, 2.0), 1.0); add(t64141, Value((1.9 * (less(({ const Value t64140[] = {Value(5.0)}; call(h4_32771, undefined, t64140, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t64136, NM(2), SITE(39262), t64137, uint32_t(1)); }); });
}
}
}
return undefined;
}
// hull32 107571
Value w3972(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_33588 = c.fn->held_()[2]; Box* col_33599 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_33578 = c.fn->held_()[4]; Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_33570 = c.fn->held_()[7]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_33661 = 12.0; Value z_33662 = add(B12_33600->v, Value((num(D9_33601->v) / 2.0))); Value xs_33664 = ({ const Value t65977 = global(NM(154), SITE(40681)); ({ const Value t65978[] = {made(SHAPE(11), {Value((N8_33661 + 1.0))}), Value(function(w3974, "", 2, {s2_33588, Value(N8_33661)}, 2))}; invoke(t65977, NM(100), SITE(40682), t65978, uint32_t(2)); }); });
{ double i_33670 = 0.0;
for (; (i_33670 < N8_33661); (i_33670 = (i_33670 + 1.0))) {
{
Value a2_33671 = element(xs_33664, i_33670); Value b_33672 = element(xs_33664, (i_33670 + 1.0)); double ha_33673 = f3973(a2_33671, s2_33588, D9_33601); double hb_33674 = f3973(b_33672, s2_33588, D9_33601); double g_33675 = Jhypot((num(b_33672) - num(a2_33671)), (hb_33674 - ha_33673)); double nx_33676 = ((ha_33673 - hb_33674) / g_33675); double nz_33677 = ((num(b_33672) - num(a2_33671)) / g_33675);
for (Walk t65980(({ const Value t65981[] = {get(s2_33588, NM(221), SITE(40683))}; call(G.pieces2_3424, undefined, t65981, uint32_t(1)); })); t65980.next();) { Value p2_33680 = t65980.now();
{
Value q2_33681 = ({ const Value t65982[] = {p2_33680, listed({a2_33671, Value(0.0)}), listed({a2_33671, Value(1.0)}), Value((-1.0))}; call(G.half_3422, undefined, t65982, uint32_t(4)); });
(void)(q2_33681 = ({ const Value t65984 = q2_33681; !truthy(t65984) ? t65984 : ({ const Value t65983[] = {q2_33681, listed({b_33672, Value(0.0)}), listed({b_33672, Value(1.0)}), Value(1.0)}; call(G.half_3422, undefined, t65983, uint32_t(4)); }); }));
if (!truthy(q2_33681)) {
continue;
}

(void)({ Value t65987 = ({ const Value t65985 = q2_33681; ({ const Value t65986[] = {Value(function(w3976, "", 1, {z_33662, Value(ha_33673), Value(hb_33674), a2_33671, b_33672}, 2))}; invoke(t65985, NM(16), SITE(40684), t65986, uint32_t(1)); }); }); double t65988 = G.SKIN7_3428; f3994(t65987, t65988, col_33599->v, f3991(Value(nx_33676), 0.0, (-nz_33677), ex_33595, eb_33596), U2_33578, undefined, V3_33570, at14_33594); });
(void)({ Value t65991 = ({ const Value t65989 = q2_33681; ({ const Value t65990[] = {Value(function(w3977, "", 1, {z_33662, Value(ha_33673), Value(hb_33674), a2_33671, b_33672}, 2))}; invoke(t65989, NM(16), SITE(40685), t65990, uint32_t(1)); }); }); double t65992 = G.SKIN7_3428; f3994(t65991, t65992, col_33599->v, f3991(Value(nx_33676), 0.0, nz_33677, ex_33595, eb_33596), U2_33578, undefined, V3_33570, at14_33594); });
}
}
Value ya_33678 = element(({ const Value t65994 = ({ const Value t65993[] = {get(s2_33588, NM(221), SITE(40686)), add(a2_33671, Value(0.01))}; call(G.span22_3407, undefined, t65993, uint32_t(2)); }); truthy(t65994) ? t65994 : listed({Value(0.0), get(s2_33588, NM(225), SITE(40687))}); }), 1.0); Value yb_33679 = element(({ const Value t65996 = ({ const Value t65995[] = {get(s2_33588, NM(221), SITE(40688)), Value((num(b_33672) - 0.01))}; call(G.span22_3407, undefined, t65995, uint32_t(2)); }); truthy(t65996) ? t65996 : listed({Value(0.0), get(s2_33588, NM(225), SITE(40689))}); }), 1.0);
(void)({ Value t65998 = listed({listed({a2_33671, ya_33678, Value((num(z_33662) - ha_33673))}), listed({b_33672, yb_33679, Value((num(z_33662) - hb_33674))}), listed({b_33672, yb_33679, add(z_33662, Value(hb_33674))}), listed({a2_33671, ya_33678, add(z_33662, Value(ha_33673))})}); double t65999 = G.PLAIN4_3431; Value t66000 = ({ const Value t65997[] = {col_33599->v, Value(0.8)}; call(G.dark3_3434, undefined, t65997, uint32_t(2)); }); f3994(t65998, t65999, t66000, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33570, at14_33594); });
}
} }
Value p_33665 = ({ const Value t66001[] = {get(s2_33588, NM(221), SITE(40690))}; call(G.ccw_3420, undefined, t66001, uint32_t(1)); });
{ double i_33686 = 0.0;
for (; ({ double t66003 = i_33686; less(Value(t66003), lengthOf(p_33665, SITE(40691)), 0); }); (i_33686 = (i_33686 + 1.0))) {
{
Value a2_33687 = element(p_33665, i_33686); Value b_33688 = element(p_33665, ({ double t66004 = (i_33686 + 1.0); Jmod(t66004, num(lengthOf(p_33665, SITE(40692)))); })); double g_33689 = ({ double t66007 = ({ Value t66005 = element(b_33688, 0.0); (num(t66005) - num(element(a2_33687, 0.0))); }); Jhypot(t66007, ({ Value t66006 = element(b_33688, 1.0); (num(t66006) - num(element(a2_33687, 1.0))); })); }); double nx_33690 = ({ double t66010 = ({ Value t66008 = element(b_33688, 1.0); (num(t66008) - num(element(a2_33687, 1.0))); }); (t66010 / ({ const double t66009 = g_33689; truthy(t66009) ? t66009 : 1.0; })); });
if (((g_33689 < 0.1) || less(({ const Value t66011[] = {Value(nx_33690)}; call(G.abs10_3404, undefined, t66011, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_33691 = f3973(element(a2_33687, 0.0), s2_33588, D9_33601); double v_33692 = f3973(element(b_33688, 0.0), s2_33588, D9_33601);
(void)({ Value t66014 = listed({listed({element(a2_33687, 0.0), element(a2_33687, 1.0), Value((num(z_33662) - w_33691))}), listed({element(a2_33687, 0.0), element(a2_33687, 1.0), add(z_33662, Value(w_33691))}), listed({element(b_33688, 0.0), element(b_33688, 1.0), add(z_33662, Value(v_33692))}), listed({element(b_33688, 0.0), element(b_33688, 1.0), Value((num(z_33662) - v_33692))})}); double t66015 = G.PLAIN4_3431; Value t66016 = ({ const Value t66012[] = {col_33599->v, Value(0.9)}; call(G.dark3_3434, undefined, t66012, uint32_t(2)); }); f3994(t66014, t66015, t66016, f3991(Value(nx_33690), (({ Value t66013 = element(a2_33687, 0.0); (num(t66013) - num(element(b_33688, 0.0))); }) / g_33689), 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
} }
return undefined;
}
// function 108121
Value w4072(const Call& c) { (void)c;     Value s2_34224 = c[0]; 
return ({ Value t66689 = get(s2_34224, NM(96), SITE(41231)); add(t66689, get(s2_34224, NM(862), SITE(41232))); });
}
// sheet 108230
Value w4094(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value out10_34285 = c.fn->held_()[1]; const Value off3_34287 = c.fn->held_()[2]; const Value sg_34291 = c.fn->held_()[3]; const Value cols_34293 = c.fn->held_()[4]; const Value sc_34283 = c.fn->held_()[5]; const Value M7_34292 = c.fn->held_()[6]; const Value lots_34297 = c.fn->held_()[7]; const Value drawn2_34289 = c.fn->held_()[8]; const Value ground5_34288 = c.fn->held_()[9];  Value x_34336 = c[0]; Value b_34337 = c[1]; 
Value q2_34338 = f4087(x_34336, b_34337, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285);
return listed({element(q2_34338, 0.0), Value(({ Value t66779 = element(f4089(x_34336, lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285), 0.0); (num(t66779) - num(get(out10_34285, NM(8), SITE(41319)))); })), element(q2_34338, 1.0)});
}
// e 108337
Value f4114(Value x_34462, Value g_34445, Value P14_34421, Value mid5_34442) { 
return listed({({ Value t66936 = element(g_34445, 0.0); add(t66936, Value(({ Value t66935 = element(get(P14_34421, NM(1724), SITE(41461)), 0.0); (num(t66935) * (num(x_34462) - num(mid5_34442))); }))); }), ({ Value t66938 = element(g_34445, 2.0); add(t66938, Value(({ Value t66937 = element(get(P14_34421, NM(1724), SITE(41462)), 1.0); (num(t66937) * (num(x_34462) - num(mid5_34442))); }))); })});
}
// at14 109816
Value f4222(Value X_35162, double h4_35163, Value A3_35153, Value m3_35156, double o_35159, Value e_35158) { 
Value p_35164 = ({ const Value t68428 = get(A3_35153, NM(1433), SITE(42377)); ({ const Value t68429[] = {add(get(m3_35156, NM(77), SITE(42378)), X_35162), Value(o_35159), Value(h4_35163)}; invoke(t68428, NM(826), SITE(42379), t68429, uint32_t(3)); }); });
return listed({Value(({ Value t68430 = element(p_35164, 0.0); (num(t68430) - num(element(e_35158, 0.0))); })), Value(({ Value t68431 = element(p_35164, 1.0); (num(t68431) - num(element(e_35158, 1.0))); })), Value(({ Value t68432 = element(p_35164, 2.0); (num(t68432) - num(element(e_35158, 2.0))); }))});
}
// any2 110267
bool f4297(Value k_35617, Value S03_35577, Value S110_35578, Value w_35575) { 
return less(({ Value t69130 = ({ Value t69129 = f4295(S03_35577, k_35617, w_35575); add(t69129, f4295(Value((num(add(S03_35577, S110_35578)) / 2.0)), k_35617, w_35575)); }); add(t69130, f4295(S110_35578, k_35617, w_35575)); }), Value(0.4), 1);
}
// bare6 112767
double f4334(Value i_35814, Value p_35815, Value least_35816, Value D9_35793) { if (missing(least_35816)) least_35816 = Value(0.16); 
if (less(element(D9_35793, add(i_35814, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_35817 = element(D9_35793, i_35814); Value v_35818 = element(D9_35793, add(i_35814, Value(1.0))); Value w_35819 = element(D9_35793, add(i_35814, Value(2.0))); double k_35820 = ({ double t69454 = ({ double t69453 = ({ double t69452 = (num(u_35817) * num(element(p_35815, 0.0))); (t69452 + (num(v_35818) * num(element(p_35815, 1.0)))); }); (t69453 + (num(w_35819) * num(element(p_35815, 2.0)))); }); (t69454 / num(element(p_35815, 3.0))); });
if (less(Value(k_35820), least_35816, 2)) {
return 0.0;
}
double a2_35821 = (num(u_35817) - (k_35820 * num(element(p_35815, 0.0)))); double b_35822 = (num(v_35818) - (k_35820 * num(element(p_35815, 1.0)))); double g_35823 = (num(w_35819) - (k_35820 * num(element(p_35815, 2.0)))); double r_35824 = (((a2_35821 * a2_35821) + (b_35822 * b_35822)) + (g_35823 * g_35823)); double far7_35825 = (less(least_35816, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_35815, 4.0)) * 0.2))); double near13_35826 = (far7_35825 * 0.52);
return ((r_35824 >= (far7_35825 * far7_35825)) ? 0.0 : ((less(Value(k_35820), add(least_35816, Value(0.16)), 3) ? 1.0 : ((k_35820 - num(least_35816)) / 0.16)) * ((r_35824 <= (near13_35826 * near13_35826)) ? 1.0 : ((far7_35825 - std::sqrt(r_35824)) / (far7_35825 - near13_35826)))));
}
// function 113123
Value w4399(const Call& c) { (void)c;   const Value s2_36178 = c.fn->held_()[0];  const Value t70558 = listOf(c[0]); Value a2_36182 = element(t70558, 0.0); Value b_36183 = element(t70558, 1.0); Value i_36184 = c[1]; 
return listed({add(a2_36182, Value((truthy(a2_36182) ? 3.0 : 0.0))), add(b_36183, Value((less(i_36184, Value((num(lengthOf(s2_36178, SITE(43670))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// uS 113308
Value f4420(Value x_36315, Value y_36316, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return listed({Value((((3.0 * kS_36114) + (num(x_36315) * kS_36114)) / S37_36106)), Value((((sideY_36115 - 3.0) - (num(y_36316) * kS_36114)) / TT_36108))});
}
// function 113357
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_36354 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1]; const Value E2_36100 = c.fn->held_()[2]; const double M7_36352 = num(c.fn->held_()[3]); const Value W8_36343 = c.fn->held_()[4]; const Value TOP13_36353 = c.fn->held_()[5]; const Value O2_36342 = c.fn->held_()[6]; Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_36346 = c.fn->held_()[8]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof4_36347 = c.fn->held_()[10]; const Value bay4_36348 = c.fn->held_()[11];  Value u_36405 = c[0]; 
Value z_36406 = add(back0_36354, Value((num(u_36405) * (num(len2_36112) - num(back0_36354))))); const Value t70696 = listOf(f4432(z_36406, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)); Value t_36407 = element(t70696, 0.0); Value b_36408 = element(t70696, 1.0); Value pl_36409 = ({ const Value t70697[] = {get(E2_36100, NM(445), SITE(43735)), Value((num(z_36406) / num(len2_36112)))}; call(G.line4_3621, undefined, t70697, uint32_t(2)); }); double d_36410 = Jmin(3.2, ((num(t_36407) - num(b_36408)) * 0.25)); Value l_36411 = Value(array());
{ double k_36413 = 0.0;
for (; (k_36413 <= M7_36352); (k_36413 = (k_36413 + 1.0))) {
{
Value y_36414 = (truthy(get(E2_36100, NM(1802), SITE(43737))) ? Value(({ double t70702 = ({ Value t70700 = add(b_36408, Value((k_36413 * 0.1))); Jmax(num(t70700), num(({ Value t70699 = get(E2_36100, NM(1802), SITE(43736)); element(t70699, k_36413); }))); }); Jmin(t70702, ({ double t70701 = (num(t_36407) - d_36410); (t70701 - ((M7_36352 - k_36413) * 0.1)); })); })) : add(b_36408, Value((({ double t70703 = ((num(t_36407) - d_36410) - num(b_36408)); (t70703 * k_36413); }) / M7_36352))));
(void)({ const Value t70704 = l_36411; ({ const Value t70705[] = {listed({f4431((num(f4425(y_36414, E2_36100)) * num(pl_36409)), y_36414, z_36406, E2_36100), y_36414, z_36406})}; invoke(t70704, NM(2), SITE(43738), t70705, uint32_t(1)); }); });
}
} }
Value we_36412 = element(element(l_36411, M7_36352), 0.0);
for (Walk t70706(TOP13_36353); t70706.next();) { Value q2_36415 = t70706.now();
(void)({ const Value t70707 = l_36411; ({ const Value t70708[] = {listed({Value((num(we_36412) * num(q2_36415))), Value((num(t_36407) - (d_36410 * Jpow(num(q2_36415), 5.0)))), z_36406})}; invoke(t70707, NM(2), SITE(43739), t70708, uint32_t(1)); }); });
}
return l_36411;
}
// function 113542
Value w4486(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value nor_36359 = c.fn->held_()[1];  const Value t70960 = listOf(c[0]); Value a2_36607 = element(t70960, 0.0); Value b_36608 = element(t70960, 1.0); 
return ({ const Value t70961[] = {element(element(nor_36359, a2_36607), b_36608)}; call(q2_36598, undefined, t70961, uint32_t(1)); });
}
// function 113619
Value w4503(const Call& c) { (void)c;   const double zH_36132 = num(c.fn->held_()[0]); const Value Ol_36120 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2];  const Value t71033 = listOf(c[0]); Value y_36736 = element(t71033, 0.0); Value e_36737 = element(t71033, 1.0); 
return listed({add(Value(zH_36132), y_36736), add(f4406(add(Value(zH_36132), y_36736), Ol_36120, len2_36112), e_36737), Value((num(f4406(add(Value(zH_36132), y_36736), Ol_36120, len2_36112)) - 2.0))});
}
// function 114699
Value w4584(const Call& c) { (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value P14_37194 = c.fn->held_()[1];   
return ({ Value t71591; t71591 = ({ const Value t71592 = q2_37186; const Value t71593 = get(t71592, NM(644), SITE(44139)); if (t71593.none()) goto L71590; ({ const Value t71594[] = {P14_37194}; call(t71593, t71592, t71594, uint32_t(1)); }); }); L71590: t71591; });
}
// over18 131204
Value f4626(Value P14_37446, Value place9_37447) { Globals& G = *now_; 
Value w_37448 = ({ Value t72371; t72371 = ({ const Value t72372 = element(G.OUT2_1583, place9_37447); if (t72372.none()) goto L72370; element(t72372, 0.0); }); L72370: t72371; });
if (equal(w_37448, TX(2043))) {
{
Value top2_37449 = TX(2582);
(void)({ const Value t72373 = P14_37446; ({ const Value t72374[] = {add(top2_37449, TX(2583)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t72373, NM(236), SITE(44464), t72374, uint32_t(4)); }); });
(void)({ const Value t72375 = P14_37446; ({ const Value t72376[] = {top2_37449, Value(0.35), TX(1424), Value(0.9)}; invoke(t72375, NM(183), SITE(44465), t72376, uint32_t(4)); }); });
(void)({ const Value t72377 = P14_37446; ({ const Value t72378[] = {TX(2584), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t72377, NM(183), SITE(44466), t72378, uint32_t(4)); }); });
}
}
if (equal(w_37448, TX(2585))) {
{
(void)({ const Value t72379 = P14_37446; ({ const Value t72380[] = {TX(2586), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t72379, NM(181), SITE(44467), t72380, uint32_t(2)); }); });
{ double q2_37451 = (-2.0);
for (; (q2_37451 <= 2.0); (q2_37451 = (q2_37451 + 1.0))) {
{
double a2_37452 = (q2_37451 * 0.7); double X_37453 = (30.0 + (std::sin(a2_37452) * 34.0)); double Y_37454 = ((-13.0) + (std::cos(a2_37452) * 34.0)); double S37_37455 = std::sin(a2_37452); double C5_37456 = std::cos(a2_37452);
(void)({ const Value t72382 = P14_37446; ({ const Value t72383[] = {glue({TX(1643), f4627(12.0, (-6.4), S37_37455, C5_37456), TX(2502), f4627(34.0, (-6.4), S37_37455, C5_37456), TX(2502), f4627(34.0, 6.4, S37_37455, C5_37456), TX(2502), f4627(12.0, 6.4, S37_37455, C5_37456), TX(2503)}), TX(2531)}; invoke(t72382, NM(181), SITE(44468), t72383, uint32_t(2)); }); });
{ double e_37460 = 14.0;
for (; (e_37460 < 34.0); (void)(e_37460 = (e_37460 + 2.4))) {
(void)({ const Value t72385 = P14_37446; ({ const Value t72386[] = {glue({TX(1643), f4627(e_37460, (-6.6), S37_37455, C5_37456), TX(2502), f4627(e_37460, 6.6, S37_37455, C5_37456)}), Value(0.8), TX(1424), Value(0.6)}; invoke(t72385, NM(183), SITE(44469), t72386, uint32_t(4)); }); });
} }
(void)({ const Value t72387 = P14_37446; ({ const Value t72388[] = {glue({TX(1643), f4627(33.0, (-6.0), S37_37455, C5_37456), TX(2502), f4627(43.0, (-7.6), S37_37455, C5_37456), TX(2502), f4627(43.0, 7.6, S37_37455, C5_37456), TX(2502), f4627(33.0, 6.0, S37_37455, C5_37456), TX(2503)}), TX(2532)}; invoke(t72387, NM(181), SITE(44470), t72388, uint32_t(2)); }); });
(void)({ const Value t72389 = P14_37446; ({ const Value t72390[] = {glue({TX(1643), f4627(33.0, (-6.0), S37_37455, C5_37456), TX(2502), f4627(43.0, (-7.6), S37_37455, C5_37456), TX(2502), f4627(43.0, 7.6, S37_37455, C5_37456), TX(2502), f4627(33.0, 6.0, S37_37455, C5_37456), TX(2503)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t72389, NM(183), SITE(44471), t72390, uint32_t(4)); }); });
(void)({ X_37453; undefined; });
(void)({ Y_37454; undefined; });
}
} }

(void)f4628(14.6, TX(1424), P14_37446);
(void)f4628(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P14_37446);
(void)f4628(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P14_37446);
{ double q2_37463 = 0.0;
for (; (q2_37463 < 12.0); (q2_37463 = (q2_37463 + 1.0))) {
{
double a2_37464 = (({ double t72392 = q2_37463; (t72392 * G.TAU58_3974); }) / 12.0); double u_37465 = (30.0 + (std::sin(a2_37464) * 11.4)); double v_37466 = ((-13.0) + (std::cos(a2_37464) * 11.4));
(void)({ const Value t72393 = P14_37446; ({ const Value t72394[] = {glue({TX(1643), Value((u_37465 - 0.6)), TX(1), Value(v_37466), TX(2587), Value((u_37465 + 0.6)), TX(1), Value(v_37466), TX(2587), Value((u_37465 - 0.6)), TX(1), Value(v_37466), TX(2503)}), TX(2549)}; invoke(t72393, NM(181), SITE(44472), t72394, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_37448, TX(2588))) {
{
(void)({ const Value t72395 = P14_37446; ({ const Value t72396[] = {TX(2589), TX(1424), Value(0.9)}; invoke(t72395, NM(181), SITE(44473), t72396, uint32_t(3)); }); });
(void)({ const Value t72397 = P14_37446; ({ const Value t72398[] = {TX(2590), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t72397, NM(236), SITE(44474), t72398, uint32_t(4)); }); });
double far7_37467 = 0.46; Value ring6_37468 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t72399(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t72399.next();) { const Value t72400 = listOf(t72399.now()); Value x_37469 = element(t72400, 0.0); Value d_37470 = element(t72400, 1.0);
{
Value at14_37471 = Value(function(w4629, "at14", 2, {x_37469, d_37470}, 2));
{ double n3_37478 = (less(d_37470, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_37478 >= 0.0); (n3_37478 = (n3_37478 - 1.0))) {
{
double k_37479 = (1.0 / (1.0 + ((n3_37478 + 0.4) * 0.2))); double X_37480 = (num(add(x_37469, Value((num(d_37470) * 8.6)))) * k_37479); double Y_37481 = ((-9.6) * k_37479);
(void)({ const Value t72402 = P14_37446; ({ const Value t72403[] = {glue({TX(1643), Value((X_37480 - ((num(d_37470) * 2.8) * k_37479))), TX(1), Value((Y_37481 - (2.8 * k_37479))), TX(2502), Value(X_37480), TX(1), Value(Y_37481), TX(2502), Value((X_37480 + ((num(d_37470) * 1.4) * k_37479))), TX(1), Value((Y_37481 + (2.2 * k_37479)))}), Value((2.6 * k_37479)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t72402, NM(183), SITE(44475), t72403, uint32_t(4)); }); });
(void)({ const Value t72404 = P14_37446; ({ const Value t72405[] = {glue({TX(1643), Value((X_37480 + ((num(d_37470) * 0.2) * k_37479))), TX(1), Value((Y_37481 + (2.3 * k_37479))), TX(2502), Value((X_37480 + ((num(d_37470) * 2.7) * k_37479))), TX(1), Value((Y_37481 + (1.7 * k_37479))), TX(2502), Value((X_37480 + ((num(d_37470) * 2.4) * k_37479))), TX(1), Value((Y_37481 + (2.9 * k_37479))), TX(2502), Value((X_37480 + ((num(d_37470) * 0.5) * k_37479))), TX(1), Value((Y_37481 + (3.1 * k_37479))), TX(2503)}), TX(1424)}; invoke(t72404, NM(181), SITE(44476), t72405, uint32_t(2)); }); });
}
} }
{
Value l_37482 = listed({({ const Value t72406[] = {Value((-7.0)), Value((-7.0)), Value(far7_37467)}; call(at14_37471, undefined, t72406, uint32_t(3)); }), ({ const Value t72407[] = {Value(7.0), Value((-7.0)), Value(far7_37467)}; call(at14_37471, undefined, t72407, uint32_t(3)); }), ({ const Value t72408[] = {Value((-7.0)), Value((-7.0))}; call(at14_37471, undefined, t72408, uint32_t(2)); }), ({ const Value t72409[] = {Value(7.0), Value((-7.0))}; call(at14_37471, undefined, t72409, uint32_t(2)); })}); Value xs_37483 = ({ const Value t72410 = l_37482; ({ const Value t72411[] = {Value(function(w4631, "", 1, {}, 2))}; invoke(t72410, NM(16), SITE(44477), t72411, uint32_t(1)); }); }); double a2_37484 = num(({ const Value t72412 = global(NM(14), SITE(44478)); ({ Arr* t72413 = array(1); spread(t72413, xs_37483); const Value t72413r = invoke(t72412, NM(287), SITE(44479), t72413->a, uint32_t(t72413->n)); keep(t72413); t72413r; }); })); double b_37485 = num(({ const Value t72414 = global(NM(14), SITE(44480)); ({ Arr* t72415 = array(1); spread(t72415, xs_37483); const Value t72415r = invoke(t72414, NM(288), SITE(44481), t72415->a, uint32_t(t72415->n)); keep(t72415); t72415r; }); })); Value hi_37486 = (({ Value t72416 = element(element(l_37482, 0.0), 0.0); less(t72416, element(element(l_37482, 1.0), 0.0), 0); }) ? listed({element(l_37482, 0.0), element(l_37482, 1.0)}) : listed({element(l_37482, 1.0), element(l_37482, 0.0)}));
(void)({ const Value t72417 = P14_37446; ({ const Value t72418[] = {glue({TX(1643), Value(a2_37484), TX(2591), f4630((less(element(element(hi_37486, 0.0), 0.0), Value((a2_37484 + 0.01)), 2) ? element(hi_37486, 0.0) : listed({Value(a2_37484), Value((-9.0))}))), TX(2502), f4630(element(hi_37486, 0.0)), TX(2502), f4630(element(hi_37486, 1.0)), TX(2502), f4630((less(element(element(hi_37486, 1.0), 0.0), Value((b_37485 - 0.01)), 3) ? element(hi_37486, 1.0) : listed({Value(b_37485), Value((-9.0))}))), TX(2502), Value(b_37485), TX(2592)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t72417, NM(181), SITE(44482), t72418, uint32_t(2)); }); });
}
{ double j_37488 = 0.0;
for (; (j_37488 < 7.0); (j_37488 = (j_37488 + 1.0))) {
{
const Value t72420 = listOf(listed({element(ring6_37468, j_37488), element(ring6_37468, (j_37488 + 1.0))})); Value a2_37489 = element(t72420, 0.0); Value b_37490 = element(t72420, 1.0); double top2_37491 = ({ double t72423 = (num(({ Value t72421 = element(a2_37489, 1.0); add(t72421, element(b_37490, 1.0)); })) / 2.0); (t72423 - (num(({ Value t72422 = element(a2_37489, 0.0); add(t72422, element(b_37490, 0.0)); })) * 0.18)); });
(void)({ const Value t72424 = P14_37446; ({ const Value t72425[] = {glue({TX(1643), f4630(({ Arr* t72426 = array(1); spread(t72426, a2_37489); const Value t72426r = call(at14_37471, undefined, t72426->a, uint32_t(t72426->n)); keep(t72426); t72426r; })), TX(2502), f4630(({ Arr* t72427 = array(1); spread(t72427, b_37490); const Value t72427r = call(at14_37471, undefined, t72427->a, uint32_t(t72427->n)); keep(t72427); t72427r; })), TX(2502), f4630(({ Arr* t72428 = array(2); spread(t72428, b_37490); t72428->push(Value(far7_37467)); const Value t72428r = call(at14_37471, undefined, t72428->a, uint32_t(t72428->n)); keep(t72428); t72428r; })), TX(2502), f4630(({ Arr* t72429 = array(2); spread(t72429, a2_37489); t72429->push(Value(far7_37467)); const Value t72429r = call(at14_37471, undefined, t72429->a, uint32_t(t72429->n)); keep(t72429); t72429r; })), TX(2503)}), ({ const Value t72430 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t72431[] = {Value(function(w4632, "", 1, {Value(top2_37491)}, 2))}; invoke(t72430, NM(16), SITE(44483), t72431, uint32_t(1)); }); })}; invoke(t72424, NM(181), SITE(44484), t72425, uint32_t(2)); }); });
}
} }
Value f3_37473 = add(add(TX(1643), ({ const Value t72434 = ({ const Value t72432 = ring6_37468; ({ const Value t72433[] = {Value(function(w4633, "", 1, {at14_37471}, 2))}; invoke(t72432, NM(16), SITE(44485), t72433, uint32_t(1)); }); }); ({ const Value t72435[] = {TX(2502)}; invoke(t72434, NM(17), SITE(44486), t72435, uint32_t(1)); }); })), TX(2503));
(void)({ const Value t72436 = P14_37446; ({ const Value t72437[] = {f3_37473, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t72436, NM(236), SITE(44487), t72437, uint32_t(4)); }); });
(void)({ const Value t72438 = P14_37446; ({ const Value t72439[] = {f3_37473, Value(0.35), TX(1424), Value(0.9)}; invoke(t72438, NM(183), SITE(44488), t72439, uint32_t(4)); }); });
for (Walk t72440(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t72440.next();) { Value q2_37494 = t72440.now();
{
const Value t72442 = listOf(({ Arr* t72441 = array(1); spread(t72441, q2_37494); const Value t72441r = call(at14_37471, undefined, t72441->a, uint32_t(t72441->n)); keep(t72441); t72441r; })); Value X_37495 = element(t72442, 0.0); Value Y_37496 = element(t72442, 1.0);
(void)({ const Value t72443 = P14_37446; ({ const Value t72444[] = {glue({TX(1643), Value((num(X_37495) - 0.4)), TX(1), Y_37496, TX(2593), add(X_37495, Value(0.4)), TX(1), Y_37496, TX(2593), Value((num(X_37495) - 0.4)), TX(1), Y_37496, TX(2503)}), TX(2549)}; invoke(t72443, NM(181), SITE(44489), t72444, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// X 133793
Value f4678(Value lat2_37732, Value d_37733, Value G16_37726, double F6_37727, double hand7_37722, Value R3_37719, double off3_37729) { Globals& G = *now_; 
return ({ Value t73015 = get(G16_37726, NM(7), SITE(44948)); add(t73015, Value(((F6_37727 * ((hand7_37722 * num(add(lat2_37732, ({ const Value t73014[] = {R3_37719, get(R3_37719, NM(7), SITE(44949)), d_37733}; call(G.lay2_4105, undefined, t73014, uint32_t(3)); })))) - off3_37729)) / num(d_37733)))); });
}
Value w4678(const Call& c) { (void)c; const Value G16_37726 = c.fn->held_()[0]; const double F6_37727 = num(c.fn->held_()[1]); const double hand7_37722 = num(c.fn->held_()[2]); const Value R3_37719 = c.fn->held_()[3]; const double off3_37729 = num(c.fn->held_()[4]); return Value(f4678(c[0], c[1], G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729)); }
// function 133807
Value w4680(const Call& c) { (void)c;     Value n3_37737 = c[0]; 
return Value((num(n3_37737) * 0.92));
}
// moment 150401
Value f4802(Value t_38543) { Globals& G = *now_; 
(void)(t_38543 = Value(({ Value t74553 = t_38543; Jmod(num(t74553), G.ROUND_4546); })));
double turn5_38544 = (21.0 * num(({ double t74560 = ({ double t74558 = ({ Value t74556 = ({ const Value t74554[] = {Value(0.7), Value(1.25), t_38543}; call(G.ease12_4544, undefined, t74554, uint32_t(3)); }); (num(t74556) - num(({ const Value t74555[] = {Value(2.0), Value(2.5), t_38543}; call(G.ease12_4544, undefined, t74555, uint32_t(3)); }))); }); (t74558 - num(({ const Value t74557[] = {Value(4.2), Value(4.75), t_38543}; call(G.ease12_4544, undefined, t74557, uint32_t(3)); }))); }); add(Value(t74560), ({ const Value t74559[] = {Value(5.5), Value(6.0), t_38543}; call(G.ease12_4544, undefined, t74559, uint32_t(3)); })); }))); double lane3_38545 = ({ Value t74563 = ({ const Value t74561[] = {Value(1.15), Value(2.05), t_38543}; call(G.ease12_4544, undefined, t74561, uint32_t(3)); }); (num(t74563) - num(({ const Value t74562[] = {Value(4.65), Value(5.55), t_38543}; call(G.ease12_4544, undefined, t74562, uint32_t(3)); }))); });
return made(SHAPE(687), {Value(turn5_38544), Value(lane3_38545), Value(((less(t_38543, Value(0.7), 1) && less(t_38543, Value(2.2), 0)) ? 1.0 : ((less(t_38543, Value(4.2), 1) && less(t_38543, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// function 151059
Value w4860(const Call& c) { (void)c;   const Value c2_38818 = c.fn->held_()[0];  Value x_38819 = c[0]; 
return Value(!truthy(({ const Value t75092 = get(get(c2_38818, NM(449), SITE(46540)), NM(860), SITE(46541)); ({ const Value t75093[] = {get(x_38819, NM(49), SITE(46542))}; invoke(t75092, NM(277), SITE(46543), t75093, uint32_t(1)); }); })));
}
// dream2 151060
Value f4866(Value s2_38827, Box* die2_38583) { Globals& G = *now_; 
Value l_38828 = ({ const Value t75103 = global(NM(50), SITE(46558)); ({ const Value t75104[] = {G.DOOMED_93}; invoke(t75103, NM(442), SITE(46559), t75104, uint32_t(1)); }); }); Value gone2_38829 = ({ const Value t75105 = get(get(s2_38827, NM(1926), SITE(46560)), NM(1932), SITE(46561)); truthy(t75105) ? t75105 : Value(array()); }); double n3_38830 = std::floor(({ Value t75108 = ({ const Value t75106[] = {({ const Value t75107 = get(s2_38827, NM(106), SITE(46562)); truthy(t75107) ? t75107 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_38583->v, undefined, t75106, uint32_t(3)); }); (num(t75108) * num(lengthOf(l_38828, SITE(46563)))); })); Value d_38831 = get(get(s2_38827, NM(1926), SITE(46564)), NM(1929), SITE(46565));
if (truthy(d_38831)) {
return listed({get(d_38831, NM(135), SITE(46566))});
}
return ({ const Value t75113 = ({ const Value t75111 = ({ const Value t75109 = l_38828; ({ const Value t75110[] = {Value(function(w4867, "", 2, {l_38828, Value(n3_38830)}, 2))}; invoke(t75109, NM(16), SITE(46567), t75110, uint32_t(1)); }); }); ({ const Value t75112[] = {Value(function(w4868, "", 1, {gone2_38829}, 2))}; invoke(t75111, NM(52), SITE(46568), t75112, uint32_t(1)); }); }); ({ const Value t75114[] = {Value(0.0), Value(2.0)}; invoke(t75113, NM(211), SITE(46569), t75114, uint32_t(2)); }); });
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
// car3 156301
Value f5224(Value more7_40001, Value p2_39988, Value i_39975, double at14_39990, double g_39991, double S37_39979, Value coat3_39976, Value A3_39978) { if (missing(more7_40001)) more7_40001 = Value(object()); 
return ({ const Value t79289 = p2_39988; ({ const Value t79290[] = {i_39975, Value(at14_39990), Value(g_39991), Value(S37_39979), ({ Obj* t79291 = object(3); t79291->put(NM(1021), coat3_39976); t79291->put(NM(1085), Value((((({ Value t79292 = get(p2_39988, NM(135), SITE(50505)); (num(t79292) * num(lengthOf(A3_39978, SITE(50506)))); }) * S37_39979) > 90.0) ? 2.0 : 1.0))); copyInto(t79291, more7_40001); Value{t79291}; })}; invoke(t79289, NM(930), SITE(50507), t79290, uint32_t(5)); }); });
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
// function 158211
Value w5403(const Call& c) { (void)c;   const Value p2_40654 = c.fn->held_()[0]; const double h4_40641 = num(c.fn->held_()[1]); const Value t_40643 = c.fn->held_()[2]; const Value d_40644 = c.fn->held_()[3];  const Value t80704 = listOf(c[0]); Value a2_40660 = element(t80704, 0.0); Value c2_40661 = element(t80704, 1.0); Value n3_40662 = c[1]; 
return ({ const Value t80705 = p2_40654; ({ const Value t80706[] = {a2_40660, Value((h4_40641 * 0.47)), Value(function(w5404, "", 1, {n3_40662, c2_40661, d_40644}, 2)), Value((std::sin(num(add(Value((num(t_40643) * 1.3)), n3_40662))) * 0.1))}; invoke(t80705, NM(431), SITE(51322), t80706, uint32_t(4)); }); });
}
// function 158453
Value w5413(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40700 = c[0]; 
return ({ const Value t80768[] = {p3_40700, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t80768, uint32_t(3)); });
}
// function 158461
Value w5417(const Call& c) { (void)c;     Value p3_40707 = c[0]; 
for (Walk t80775(listed({Value((-0.03)), Value(0.03)})); t80775.next();) { Value a2_40708 = t80775.now();
(void)({ const Value t80776 = p3_40707; ({ const Value t80777[] = {a2_40708, Value(0.018), Value(0.024), TX(4078), TX(4010), Value(0.006)}; invoke(t80776, NM(112), SITE(51384), t80777, uint32_t(6)); }); });
}
(void)({ const Value t80778 = p3_40707; ({ const Value t80779[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4010), Value(0.006)}; invoke(t80778, NM(183), SITE(51385), t80779, uint32_t(3)); }); });
return undefined;
}
// function 158495
Value w5425(const Call& c) { (void)c;   const Value X_40718 = c.fn->held_()[0]; const Value y_40726 = c.fn->held_()[1]; const Value G16_40716 = c.fn->held_()[2]; const double down5_40725 = num(c.fn->held_()[3]); const Value show4_40727 = c.fn->held_()[4]; const Value hx7_40731 = c.fn->held_()[5]; const double dir_40722 = num(c.fn->held_()[6]); const Value hy2_40732 = c.fn->held_()[7]; const bool clu_40723 = truthy(c.fn->held_()[8]); const bool fresh4_40729 = truthy(c.fn->held_()[9]); const double nose_40728 = num(c.fn->held_()[10]); const Value t_40724 = c.fn->held_()[11];  Value p_40733 = c[0]; 
(void)({ const Value t80816 = p_40733; ({ const Value t80817[] = {X_40718, Value(0.0), Value(function(w5426, "", 1, {y_40726}, 2))}; invoke(t80816, NM(431), SITE(51403), t80817, uint32_t(3)); }); });
(void)({ const Value t80818 = p_40733; ({ const Value t80819[] = {X_40718, y_40726, Value(function(w5427, "", 1, {G16_40716, Value(down5_40725)}, 2)), Value(0.0), get(G16_40716, NM(2180), SITE(51404)), Value(1.0)}; invoke(t80818, NM(431), SITE(51405), t80819, uint32_t(6)); }); });
if (truthy(show4_40727)) {
(void)({ const Value t80820 = p_40733; ({ const Value t80821[] = {add(hx7_40731, Value((dir_40722 * 0.04))), add(hy2_40732, Value(0.02)), Value(function(w5428, "", 1, {Value(clu_40723), Value(fresh4_40729)}, 2)), Value((clu_40723 ? 0.0 : (0.25 * dir_40722))), Value((clu_40723 ? 1.15 : 0.9))}; invoke(t80820, NM(431), SITE(51406), t80821, uint32_t(5)); }); });
}
if (truthy(({ const Value t80823 = ({ const Value t80822 = show4_40727; !truthy(t80822) ? t80822 : Value((nose_40728 > 0.5)); }); !truthy(t80823) ? t80823 : Value(!clu_40723); }))) {
{ double n3_40737 = 0.0;
for (; (n3_40737 < 3.0); (n3_40737 = (n3_40737 + 1.0))) {
(void)({ const Value t80825 = p_40733; ({ const Value t80826[] = {listed({listed({add(hx7_40731, Value((dir_40722 * (0.02 + (n3_40737 * 0.03))))), add(hy2_40732, Value(0.06))}), listed({add(hx7_40731, Value((dir_40722 * (0.03 + (n3_40737 * 0.03))))), ({ Value t80828 = add(hy2_40732, Value(0.1)); add(t80828, Value((0.02 * std::sin(({ double t80827 = (num(t_40724) * 6.0); (t80827 + n3_40737); }))))); })})}), TX(4083), Value(0.006)}; invoke(t80825, NM(183), SITE(51407), t80826, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 161160
Value w5669(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41492 = c.fn->held_()[0]; const bool v_41490 = truthy(c.fn->held_()[1]); const Value d_41487 = c.fn->held_()[2]; const Value G16_41489 = c.fn->held_()[3]; const Value z_41493 = c.fn->held_()[4]; const Value X_41491 = c.fn->held_()[5];  Value t_41494 = c[0]; 
Value k_41495 = ({ const Value t82922 = r_41492; ({ const Value t82923[] = {t_41494}; invoke(t82922, NM(53), SITE(52560), t82923, uint32_t(1)); }); });
if (v_41490) {
(void)({ const double t82924 = 1.0; set(k_41495, NM(667), Value(t82924), SITE(52561)); t82924; });
}
return ({ Obj* t82925 = object(2); copyInto(t82925, ({ const Value t82926[] = {d_41487, G16_41489, t_41494}; call(G.dead_5116, undefined, t82926, uint32_t(3)); })); t82925->put(NM(2190), listed({({ const Value t82927 = z_41493; ({ const Value t82928[] = {t_41494}; invoke(t82927, NM(53), SITE(52562), t82928, uint32_t(1)); }); }), k_41495, made(SHAPE(921), {TX(2880), Value((num(X_41491) - 0.05)), Value(1.0), TX(941), t_41494})})); Value{t82925}; });
}
// function 161280
Value w5715(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41619 = c[0]; 
return ({ const Value t83146[] = {p2_41619, Value(0.28)}; call(G.cheese_5093, undefined, t83146, uint32_t(2)); });
}
// function 161703
Value w5794(const Call& c) { (void)c;   const Value G16_41942 = c.fn->held_()[0];  Value p3_41956 = c[0]; 
return ({ Value t83806 = get(G16_41942, NM(110), SITE(53123)); f1767(p3_41956, t83806, made(SHAPE(835), {Value(0.0)})); });
}
// function 161705
Value w5795(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41941 = c.fn->held_()[0]; const Value t_41948 = c.fn->held_()[1];  Value p2_41957 = c[0]; 
return (equal(what_41941, TX(2728)) ? ({ const Value t83807[] = {p2_41957, made(SHAPE(851), {Value(less(t_41948, Value(2.3), 1))})}; call(G.clutch_1518, undefined, t83807, uint32_t(2)); }) : (equal(what_41941, TX(2726)) ? ({ const Value t83808 = p2_41957; ({ const Value t83809[] = {Value(0.0), Value((-0.1)), Value(function(w5796, "", 1, {t_41948}, 2))}; invoke(t83808, NM(431), SITE(53124), t83809, uint32_t(3)); }); }) : ({ const Value t83810[] = {p2_41957, t_41948}; call(G.gears_1555, undefined, t83810, uint32_t(2)); })));
}
// function 161787
Value w5819(const Call& c) { (void)c;   const Value t_42040 = c.fn->held_()[0];  Value q2_42047 = c[0]; 
return Value((less(t_42040, q2_42047, 0) ? 0.0 : std::exp(((-(num(t_42040) - num(q2_42047))) * 14.0))));
}
// at 161927
Value w5850(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42155 = c.fn->held_()[0]; const Value d_42159 = c.fn->held_()[1]; const Value G16_42158 = c.fn->held_()[2]; const Value far7_42167 = c.fn->held_()[3]; const double y02_42163 = num(c.fn->held_()[4]); const double y12_42164 = num(c.fn->held_()[5]); const double s2_42165 = num(c.fn->held_()[6]); const double away3_42168 = num(c.fn->held_()[7]); const Value mx_42166 = c.fn->held_()[8]; const double F6_42161 = num(c.fn->held_()[9]); const Value X_42162 = c.fn->held_()[10]; const double up6_42160 = num(c.fn->held_()[11]); const Value i1_42156 = c.fn->held_()[12]; const Value i2_42157 = c.fn->held_()[13];  Value t_42170 = c[0]; 
bool old3_42171 = less(t_42170, Value(3.75), 0); Value o_42172 = ({ const Value t84133[] = {t_42170, c2_42155, d_42159, Value(({ Value t84134 = (less(d_42159, Value(0.0), 1) ? get(G16_42158, NM(534), SITE(53321)) : get(G16_42158, NM(532), SITE(53322))); (num(t84134) - (num(d_42159) * 0.5)); }))}; call(G.onlooker_5160, undefined, t84133, uint32_t(4)); }); bool run9_42173 = less(t_42170, Value(10.6), 1); Value turn5_42174 = ({ const Value t84135[] = {t_42170, Value(9.7), Value(10.6)}; call(G.on8_5147, undefined, t84135, uint32_t(3)); });
if (less(t_42170, Value(8.7), 3)) {
return made(SHAPE(989), {made(SHAPE(990), {Value((truthy(turn5_42174) ? (std::sin((num(t_42170) * 24.0)) * 0.018) : (run9_42173 ? ({ double t84136 = (std::sin((num(t_42170) * 61.0)) * 0.012); (t84136 * (1.0 + (2.0 * std::exp(((-(num(t_42170) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_42173)}), listed({({ const Value t84137[] = {t_42170, c2_42155, far7_42167, d_42159}; call(G.standBack_5159, undefined, t84137, uint32_t(4)); }), o_42172}), (run9_42173 ? made(SHAPE(771), {Value((num(t_42170) - 10.6))}) : null)});
}
Value y_42175 = (old3_42171 ? ({ const Value t84138[] = {Value(y02_42163), Value(y12_42164), ({ const Value t84139[] = {t_42170, Value(0.9), Value(2.1)}; call(G.S21_5146, undefined, t84139, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84138, uint32_t(3)); }) : ({ const Value t84140[] = {Value(y12_42164), Value(y02_42163), Value((num(({ Value t84145 = ({ Value t84143 = ({ const Value t84141[] = {t_42170, Value(5.14), Value(5.5)}; call(G.S21_5146, undefined, t84141, uint32_t(3)); }); add(t84143, ({ const Value t84142[] = {t_42170, Value(5.6), Value(5.96)}; call(G.S21_5146, undefined, t84142, uint32_t(3)); })); }); add(t84145, ({ const Value t84144[] = {t_42170, Value(6.06), Value(6.42)}; call(G.S21_5146, undefined, t84144, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5142, undefined, t84140, uint32_t(3)); })); double u_42176 = ((s2_42165 * away3_42168) * num((old3_42171 ? ({ const Value t84146[] = {t_42170, Value(2.3), Value(3.6)}; call(G.S21_5146, undefined, t84146, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84147[] = {t_42170, Value(3.8), Value(5.0)}; call(G.S21_5146, undefined, t84147, uint32_t(3)); }))))))); double jack2_42177 = ((old3_42171 || less(t_42170, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t84148[] = {t_42170, Value(7.9), Value(8.5)}; call(G.S21_5146, undefined, t84148, uint32_t(3)); })) * s2_42165) * 0.5)); bool bolts2_42178 = (old3_42171 ? less(t_42170, Value(0.85), 0) : less(t_42170, Value(6.7), 1)); Value m3_42179 = made(SHAPE(991), {get(c2_42155, NM(909), SITE(53323)), add(add(mx_42166, Value(u_42176)), Value(jack2_42177)), Value((-s2_42165)), t_42170, Value(F6_42161), (bolts2_42178 ? TX(1418) : TX(4082)), (bolts2_42178 ? TX(3932) : ({ 0.0; undefined; }))});
if (bolts2_42178) {
(void)({ Value t84150 = add(X_42162, Value((s2_42165 * 0.24))); f5323(m3_42179, t84150, Value((Jmin((y02_42163 + 0.06), (F6_42161 + 1.9)) + (0.035 * num(({ const Value t84149[] = {t_42170, Value((old3_42171 ? 0.02 : 6.72))}; call(G.swing2_4923, undefined, t84149, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t84151 = add(add(X_42162, Value(u_42176)), Value((s2_42165 * 0.42))); Value t84152 = add(y_42175, Value(0.14)); f5323(m3_42179, t84151, t84152, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t84155 = ({ const Value t84153[] = {t_42170, Value(2.3), Value(3.6)}; call(G.on8_5147, undefined, t84153, uint32_t(3)); }); truthy(t84155) ? t84155 : ({ const Value t84154[] = {t_42170, Value(3.8), Value(5.0)}; call(G.on8_5147, undefined, t84154, uint32_t(3)); }); }))) {
(void)({ const double t84156 = ((-u_42176) * 4.2); set(m3_42179, NM(111), Value(t84156), SITE(53324)); t84156; });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42160)}), Value(up6_42160), Value(!truthy(up6_42160)), listed({m3_42179, o_42172}), listed({Value(function(w5851, "", 1, {X_42162, Value(u_42176), Value(jack2_42177), Value(F6_42161), Value(y02_42163), Value(y12_42164), t_42170, y_42175, Value(old3_42171), i1_42156, i2_42157, c2_42155, G16_42158}, 2))})});
}
// set7 173280
Value f6047(Value v_43005, Value key7_43000, Value el2_42999) { Globals& G = *now_; 
(void)({ const Value t86043 = v_43005; put(G.S36_5584, key7_43000, t86043); t86043; });
(void)({ const Value t86044 = get(el2_42999, NM(18), SITE(54972)); ({ const Value t86045[] = {TX(2958), Value(less(v_43005, Value(0.0), 1))}; invoke(t86044, NM(19), SITE(54973), t86045, uint32_t(2)); }); });
(void)({ Value t86047 = get(get(el2_42999, NM(2355), SITE(54974)), NM(22), SITE(54975)); ({ const Value t86046 = add(Value((num(v_43005) * 100.0)), TX(4815)); set(t86047, NM(40), t86046, SITE(54976)); t86046; }); });
(void)({ const Value t86048 = el2_42999; ({ const Value t86049[] = {TX(4816), Value(Jround((num(v_43005) * 100.0)))}; invoke(t86048, NM(2356), SITE(54977), t86049, uint32_t(2)); }); });
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6047(const Call& c) { (void)c; const Value key7_43000 = c.fn->held_()[0]; const Value el2_42999 = c.fn->held_()[1]; return Value(f6047(c[0], key7_43000, el2_42999)); }
// live 2695
Value w6389(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43706 = c.fn->held_()[0]; const Value oilT2_43702 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value fuel2_43704 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value clamp52_43700 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44651 = c[0]; Value S37_44652 = c[1]; Value D9_44653 = c[2]; Value v_44654 = c[3]; 
Value t_44655 = get(v_44654, NM(122), SITE(59071)); Value N8_44656 = TX(5668); Value hub2_44657 = TX(245);
(void)({ const Value t91019 = listed({({ const Value t91014[] = {t_44655}; call(volt2_43706, undefined, t91014, uint32_t(1)); }), ({ const Value t91015[] = {t_44655}; call(oilT2_43702, undefined, t91015, uint32_t(1)); }), ({ const Value t91016[] = {t_44655}; call(oilP2_43701, undefined, t91016, uint32_t(1)); }), ({ const Value t91017[] = {t_44655}; call(water5_43703, undefined, t91017, uint32_t(1)); }), ({ const Value t91018[] = {t_44655, D9_44653}; call(fuel2_43704, undefined, t91018, uint32_t(2)); })}); ({ const Value t91020[] = {Value(function(w6390, "", 2, {p_44651, clk2_43698, clamp52_43700, N8_44656, hub2_44657, self}, 2))}; invoke(t91019, NM(21), SITE(59072), t91020, uint32_t(1)); }); });
(void)({ const Value t91026 = listed({listed({TX(5475), ({ const Value t91021 = get(v_44654, NM(101), SITE(59073)); !truthy(t91021) ? t91021 : Value(!truthy(get(t_44655, NM(2322), SITE(59074)))); })}), listed({TX(5475), ({ const Value t91024 = ({ const Value t91022 = get(v_44654, NM(101), SITE(59075)); !truthy(t91022) ? t91022 : get(t_44655, NM(2322), SITE(59076)); }); !truthy(t91024) ? t91024 : Value(less(({ const Value t91023 = get(t_44655, NM(2481), SITE(59077)); truthy(t91023) ? t91023 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t91025 = get(v_44654, NM(101), SITE(59078)); !truthy(t91025) ? t91025 : Value(!!truthy(get(t_44655, NM(2522), SITE(59079)))); })}), listed({TX(5475), Value(!!truthy(get(t_44655, NM(552), SITE(59080))))})}); ({ const Value t91027[] = {Value(function(w6391, "", 2, {p_44651}, 2))}; invoke(t91026, NM(21), SITE(59081), t91027, uint32_t(1)); }); });
(void)f6257(p_44651, get(v_44654, NM(899), SITE(59082)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91028 = p_44651; ({ const Value t91029[] = {get(v_44654, NM(35), SITE(59083)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t91030 = v_44654; ({ const Value t91031[] = {TX(5661), TX(5599)}; invoke(t91030, NM(239), SITE(59084), t91031, uint32_t(2)); }); }), ({ Obj* t91032 = object(2); copyInto(t91032, SANS3_43712); t91032->put(NM(2461), Value(14.0)); Value{t91032}; })}; invoke(t91028, NM(2508), SITE(59085), t91029, uint32_t(6)); }); });
for (Walk t91033(listed({listed({Value((-57.0)), ({ const Value t91035[] = {Value(((-125.0) + (250.0 * num(f6262(v_44654, f6258(D9_44653, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91035, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t91036 = p_44651; ({ const Value t91037[] = {S37_44652, get(v_44654, NM(0), SITE(59086))}; invoke(t91036, NM(1385), SITE(59087), t91037, uint32_t(2)); }); })})})); t91033.next();) { const Value t91034 = listOf(t91033.now()); Value X_44667 = element(t91034, 0.0); Value w_44668 = element(t91034, 1.0);
{
(void)({ const Value t91038 = p_44651; ({ const Value t91039[] = {X_44667, Value(14.0), w_44668, TX(5209), Value(48.0), Value(3.0), N8_44656, Value(0.0)}; invoke(t91038, NM(552), SITE(59088), t91039, uint32_t(8)); }); });
(void)({ const Value t91040 = p_44651; ({ const Value t91041[] = {X_44667, Value(14.0), Value(9.4), hub2_44657}; invoke(t91040, NM(231), SITE(59089), t91041, uint32_t(4)); }); });
(void)({ const Value t91042 = p_44651; ({ const Value t91043[] = {X_44667, Value(14.0), Value(9.4), Value(0.9), TX(5659)}; invoke(t91042, NM(47), SITE(59090), t91043, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3058
Value w6427(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44891 = c[0]; Value S37_44892 = c[1]; Value D9_44893 = c[2]; 
Value W8_44894 = TX(5733); Value R3_44895 = TX(5734); Value Y_44896 = TX(5735); Value st4_44897 = made(SHAPE(1085), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t91575 = p_44891; ({ const Value t91576[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t91577 = p_44891; ({ const Value t91578[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5736), TX(5737), TX(5367)}; invoke(t91577, NM(1062), SITE(59386), t91578, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t91575, NM(82), SITE(59387), t91576, uint32_t(8)); }); });
(void)({ const Value t91579 = p_44891; ({ const Value t91580[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5341), TX(5160), Value(1.2)}; invoke(t91579, NM(82), SITE(59388), t91580, uint32_t(8)); }); });
for (Walk t91581(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t91581.next();) { const Value t91582 = listOf(t91581.now()); Value l_44899 = element(t91582, 0.0); Value w_44900 = element(t91582, 1.0);
(void)({ const Value t91583 = p_44891; ({ const Value t91584[] = {l_44899, Value((-75.0)), w_44900, Value(150.0), Value(2.0), (equal(l_44899, Value((-5.0))) ? TX(5239) : ({ const Value t91585 = p_44891; ({ const Value t91586[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5738), TX(5547)}; invoke(t91585, NM(1062), SITE(59389), t91586, uint32_t(6)); }); })), TX(1710), Value(0.8)}; invoke(t91583, NM(82), SITE(59390), t91584, uint32_t(8)); }); });
}
(void)({ const Value t91587 = p_44891; ({ const Value t91588[] = {S37_44892, Value(58.0), made(SHAPE(1114), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_44894, W8_44894, W8_44894})})}; invoke(t91587, NM(2509), SITE(59391), t91588, uint32_t(3)); }); });

(void)({ double t91589 = (num(get(S37_44892, NM(1097), SITE(59392))) - 1000.0); f6428(Value(t91589), get(S37_44892, NM(1097), SITE(59393)), Y_44896, p_44891, S37_44892); });
(void)({ Value t91590 = get(S37_44892, NM(1097), SITE(59394)); f6428(t91590, get(S37_44892, NM(288), SITE(59395)), R3_44895, p_44891, S37_44892); });
(void)({ const Value t91591 = p_44891; ({ const Value t91592[] = {S37_44892, Value(42.5), Value(10.0), W8_44894, made(SHAPE(1125), {st4_44897})}; invoke(t91591, NM(2510), SITE(59396), t91592, uint32_t(5)); }); });
(void)({ const Value t91593 = p_44891; ({ const Value t91594[] = {TX(5175), Value((-67.0)), Value((-15.0)), Value(6.8), W8_44894}; invoke(t91593, NM(596), SITE(59397), t91594, uint32_t(5)); }); });
(void)({ const Value t91595 = p_44891; ({ const Value t91596[] = {add(TX(5177), get(S37_44892, NM(2511), SITE(59398))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_44894}; invoke(t91595, NM(596), SITE(59399), t91596, uint32_t(5)); }); });
(void)({ const Value t91597 = p_44891; ({ const Value t91598[] = {TX(5739), Value((-67.0)), Value(56.0), Value(5.4), W8_44894, made(SHAPE(1128), {Value(62.0), Value(5.0)})}; invoke(t91597, NM(596), SITE(59400), t91598, uint32_t(6)); }); });
(void)({ const Value t91599[] = {p_44891, Value(67.0), Value(6.0), Value(58.0), f6258(D9_44893, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-118.0)), Value(118.0), Value(8.8), st4_44897, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_43728, undefined, t91599, uint32_t(6)); });
if (f6260(U2_43709)) {
{
Value a2_44905 = ({ const Value t91600[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6261(f6258(D9_44893, TOP13_43720, bodyOf3_43710), U2_43709)))))}; call(clk2_43698, undefined, t91600, uint32_t(1)); }); double c2_44906 = std::cos(num(a2_44905)); double s2_44907 = std::sin(num(a2_44905));
(void)({ const Value t91601 = p_44891; ({ const Value t91602[] = {R3_44895, Value(3.0), Value((67.0 + (c2_44906 * 58.0))), Value((6.0 + (s2_44907 * 58.0))), Value((67.0 + (c2_44906 * 50.0))), Value((6.0 + (s2_44907 * 50.0)))}; invoke(t91601, NM(48), SITE(59401), t91602, uint32_t(6)); }); });
}
}
(void)({ const Value t91603 = p_44891; ({ const Value t91604[] = {(f6260(U2_43709) ? TX(5740) : TX(5741)), Value(67.0), Value(29.0), Value(6.8), W8_44894}; invoke(t91603, NM(596), SITE(59402), t91604, uint32_t(5)); }); });
for (Walk t91605(get(self, NM(1154), SITE(59403))); t91605.next();) { const Value t91606 = listOf(t91605.now()); Value X_44908 = element(t91606, 0.0); Value y_44909 = element(t91606, 1.0); Value d_44910 = element(t91606, 2.0); Value hi_44911 = element(t91606, 3.0); Value lo_44912 = element(t91606, 4.0); Value n3_44913 = element(t91606, 5.0);
{
{ double k_44914 = 0.0;
for (; (k_44914 <= 8.0); (k_44914 = (k_44914 + 1.0))) {
{
Value w_44915 = ({ const Value t91608[] = {Value((num(d_44910) * (46.0 + (11.0 * k_44914))))}; call(clk2_43698, undefined, t91608, uint32_t(1)); }); double c2_44916 = std::cos(num(w_44915)); double s2_44917 = std::sin(num(w_44915)); bool e_44918 = ((k_44914 == 0.0) || (k_44914 == 8.0)); bool hot3_44919 = (equal(n3_44913, TX(1622)) ? ((k_44914 == 8.0) || (k_44914 == 0.0)) : (equal(n3_44913, TX(5157)) ? (k_44914 == 0.0) : (k_44914 == 8.0)));
(void)({ const Value t91609 = p_44891; ({ const Value t91610[] = {(hot3_44919 ? R3_44895 : W8_44894), Value((e_44918 ? 2.4 : 1.2)), add(X_44908, Value((c2_44916 * 33.0))), add(y_44909, Value((s2_44917 * 33.0))), add(X_44908, Value((c2_44916 * (e_44918 ? 27.5 : (truthy(Jmod(k_44914, 4.0)) ? 30.5 : 28.5))))), add(y_44909, Value((s2_44917 * (e_44918 ? 27.5 : (truthy(Jmod(k_44914, 4.0)) ? 30.5 : 28.5)))))}; invoke(t91609, NM(48), SITE(59404), t91610, uint32_t(6)); }); });
}
} }
(void)({ const Value t91611 = p_44891; ({ const Value t91612[] = {hi_44911, add(X_44908, Value((num(d_44910) * 32.0))), Value((num(y_44909) - 29.0)), Value(5.2), W8_44894, st4_44897}; invoke(t91611, NM(2508), SITE(59405), t91612, uint32_t(6)); }); });
(void)({ const Value t91613 = p_44891; ({ const Value t91614[] = {lo_44912, add(X_44908, Value((num(d_44910) * 32.0))), add(y_44909, Value(29.0)), Value(5.2), W8_44894, st4_44897}; invoke(t91613, NM(2508), SITE(59406), t91614, uint32_t(6)); }); });
(void)({ const Value t91615 = p_44891; ({ const Value t91616[] = {n3_44913, add(X_44908, Value((num(d_44910) * 40.0))), add(y_44909, Value(2.0)), Value(5.2), TX(5742), made(SHAPE(1128), {Value(12.0), Value(5.0)})}; invoke(t91615, NM(596), SITE(59407), t91616, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3091
Value w6430(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44920 = c.fn->held_()[2]; const Value N8_44925 = c.fn->held_()[3];  Value f3_44928 = c[0]; Value i_44929 = c[1]; 
const Value t91650 = listOf(element(get(self, NM(1154), SITE(59430)), i_44929)); Value X_44930 = element(t91650, 0.0); Value y_44931 = element(t91650, 1.0); Value d_44932 = element(t91650, 2.0); Value w_44933 = ({ const Value t91651[] = {Value((num(d_44932) * (134.0 - (88.0 * num(({ const Value t91652[] = {f3_44928, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91652, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91651, uint32_t(1)); }); double c2_44934 = std::cos(num(w_44933)); double s2_44935 = std::sin(num(w_44933));
(void)({ const Value t91653 = p_44920; ({ const Value t91654[] = {N8_44925, Value(1.9), add(X_44930, Value((c2_44934 * 17.0))), add(y_44931, Value((s2_44935 * 17.0))), add(X_44930, Value((c2_44934 * 31.5))), add(y_44931, Value((s2_44935 * 31.5)))}; invoke(t91653, NM(48), SITE(59431), t91654, uint32_t(6)); }); });
return undefined;
}
// two 4504
Value w6540(const Call& c) { (void)c;     Value D9_45553 = c[0]; 
return (equal(get(get(D9_45553, NM(930), SITE(60149)), NM(2021), SITE(60150)), TX(3028)) ? TX(5785) : TX(5147));
}
// X 5114
Value w6581(const Call& c) { (void)c;     Value f3_45778 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_45778))));
}
// pos 5963
Value w6663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46180 = c[0]; Value r_46181 = c[1]; 
Value f3_46182 = ({ const Value t94922[] = {Value((num(r_46181) / num(get(S37_46180, NM(288), SITE(61518)))))}; call(G.clamp2_98, undefined, t94922, uint32_t(1)); }); const Value t94925 = listOf(({ const Value t94923 = self; ({ const Value t94924[] = {Value((-1.0)), f3_46182}; invoke(t94923, NM(633), SITE(61519), t94924, uint32_t(2)); }); })); Value x_46183 = element(t94925, 0.0); Value y_46184 = element(t94925, 1.0);
return listed({add(add(x_46183, Value((num(({ const Value t94926[] = {Value(20.0), Value(9.0), f3_46182}; call(G.mix_100, undefined, t94926, uint32_t(3)); })) / 2.0))), Value(3.0)), y_46184, Value(1.0), Value(0.0)});
}
// cell 6076
Value w6679(const Call& c) { (void)c; Value self = c.self;    Value p_46236 = c[0]; Value f3_46237 = c[1]; Value c2_46238 = c[2]; 
(void)({ const Value t95071 = p_46236; ({ const Value t95072[] = {Value((num(({ const Value t95073 = self; ({ const Value t95074[] = {f3_46237}; invoke(t95073, NM(83), SITE(61625), t95074, uint32_t(1)); }); })) - 1.8)), ({ const Value t95075 = self; ({ const Value t95076[] = {f3_46237}; invoke(t95075, NM(830), SITE(61626), t95076, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t95077 = self; ({ const Value t95078[] = {f3_46237}; invoke(t95077, NM(830), SITE(61627), t95078, uint32_t(1)); }); })))), c2_46238}; invoke(t95071, NM(214), SITE(61628), t95072, uint32_t(5)); }); });
return undefined;
}
// live 6083
Value w6681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46242 = c[0]; Value S37_46243 = c[1]; Value D9_46244 = c[2]; Value v_46245 = c[3]; 
(void)({ const Value t95084[] = {Value(36.0), Value(function(w6682, "", 2, {v_46245, S37_46243, p_46242, self}, 2))}; call(G.rowOf_137, undefined, t95084, uint32_t(2)); });
(void)({ const Value t95085 = p_46242; ({ const Value t95086[] = {get(v_46245, NM(899), SITE(61632)), Value(88.0), Value((-46.0)), Value(44.0), TX(6241), TX(6242), made(SHAPE(1116), {Value(3.0), Value(84.0)})}; invoke(t95085, NM(2516), SITE(61633), t95086, uint32_t(7)); }); });
(void)({ const Value t95087 = p_46242; ({ const Value t95088[] = {get(v_46245, NM(2517), SITE(61634)), Value(90.0), Value((-10.0)), Value(9.6), TX(6243)}; invoke(t95087, NM(37), SITE(61635), t95088, uint32_t(5)); }); });
(void)({ const Value t95089 = p_46242; ({ const Value t95090[] = {get(v_46245, NM(35), SITE(61636)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t95091 = v_46245; ({ const Value t95092[] = {TX(6244), TX(6245)}; invoke(t95091, NM(239), SITE(61637), t95092, uint32_t(2)); }); }), TX(6240), made(SHAPE(1115), {Value(40.0)})}; invoke(t95089, NM(2516), SITE(61638), t95090, uint32_t(7)); }); });
return undefined;
}
// function 6370
Value w6709(const Call& c) { (void)c;   const Value S37_46367 = c.fn->held_()[0];  Value f3_46368 = c[0]; 
return (less(f3_46368, get(S37_46367, NM(1097), SITE(61924)), 3) ? TX(6310) : TX(6311));
}
// on 7184
Value w6795(const Call& c) { Globals& G = *now_; (void)c;     Value p_46804 = c[0]; Value v_46805 = c[1]; Value t_46806 = c[2]; 
Value I2_46807 = TX(6377); double n3_46809 = 38.0;
{ double i_46811 = 0.0;
for (; (i_46811 < n3_46809); (i_46811 = (i_46811 + 1.0))) {
(void)({ const Value t96418[] = {p_46804, Value(0.0), Value(4.2), Value((({ double t96420 = (i_46811 / n3_46809); (t96420 >= ({ Value t96419 = get(v_46805, NM(1097), SITE(62836)); (num(t96419) / num(get(v_46805, NM(288), SITE(62837)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f6796((i_46811 / n3_46809)), Value(0.012)), Value((num(f6796(((i_46811 + 1.0) / n3_46809))) - 0.012)), (({ double t96422 = (i_46811 / n3_46809); (t96422 < ({ Value t96421 = get(v_46805, NM(0), SITE(62838)); (num(t96421) / num(get(v_46805, NM(288), SITE(62839)))); })); }) ? I2_46807 : TX(6378))}; call(G.wedge_179, undefined, t96418, uint32_t(8)); });
} }
{ double i_46812 = 0.0;
for (; ({ double t96424 = i_46812; (t96424 <= (num(get(v_46805, NM(288), SITE(62840))) / 1000.0)); }); (void)(i_46812 = (i_46812 + 2.0))) {
{
Value g_46813 = f6796(({ double t96425 = (i_46812 * 1000.0); (t96425 / num(get(v_46805, NM(288), SITE(62841)))); }));
(void)({ const Value t96426 = p_46804; ({ const Value t96427[] = {Value(i_46812), Value((std::cos(num(g_46813)) * 5.9)), Value((3.8 + (std::sin(num(g_46813)) * 5.7))), Value(1.1), I2_46807}; invoke(t96426, NM(2438), SITE(62842), t96427, uint32_t(5)); }); });
}
} }
(void)({ const Value t96428 = p_46804; ({ const Value t96429[] = {get(v_46805, NM(899), SITE(62843)), Value(0.0), Value(1.4), Value(2.4), I2_46807, Value(0.0), made(SHAPE(1180), {Value(0.06)})}; invoke(t96428, NM(2516), SITE(62844), t96429, uint32_t(7)); }); });
(void)({ const Value t96430 = p_46804; ({ const Value t96431[] = {get(G.U_21, NM(115), SITE(62845)), Value(0.0), Value(3.6), Value(1.05), I2_46807}; invoke(t96430, NM(2553), SITE(62846), t96431, uint32_t(5)); }); });
(void)({ const Value t96432 = p_46804; ({ const Value t96433[] = {TX(5617), Value((-8.8)), Value((-4.6)), Value(1.5), I2_46807}; invoke(t96432, NM(1503), SITE(62847), t96433, uint32_t(5)); }); });
(void)({ const Value t96434 = p_46804; ({ const Value t96435[] = {Value(Jround(num(get(v_46805, NM(1472), SITE(62848))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_46807, Value(0.0)}; invoke(t96434, NM(2516), SITE(62849), t96435, uint32_t(6)); }); });
(void)({ const Value t96436 = p_46804; ({ const Value t96437[] = {TX(5618), Value(6.0), Value((-4.6)), Value(1.5), I2_46807}; invoke(t96436, NM(1503), SITE(62850), t96437, uint32_t(5)); }); });
(void)({ const Value t96438 = p_46804; ({ const Value t96439[] = {Value(Jround(num(get(v_46805, NM(2323), SITE(62851))))), Value(8.6), Value((-4.6)), Value(1.3), I2_46807, Value(0.0)}; invoke(t96438, NM(2516), SITE(62852), t96439, uint32_t(6)); }); });
return undefined;
}
// function 7432
Value w6825(const Call& c) { (void)c;   const Value D9_46892 = c.fn->held_()[0];  Value c2_46893 = c[0]; Value j_46894 = c[1]; 
return Value(((((!equal(j_46894, get(D9_46892, NM(913), SITE(62985))) && !truthy(get(c2_46893, NM(539), SITE(62986)))) && !truthy(get(c2_46893, NM(1962), SITE(62987)))) && (!equal(get(c2_46893, NM(135), SITE(62988)), TX(6390)) || (({ Value t96599 = get(c2_46893, NM(4), SITE(62989)); (num(t96599) * num(get(c2_46893, NM(182), SITE(62990)))); }) < 260.0))) && (equal(get(c2_46893, NM(135), SITE(62991)), TX(6390)) || ({ double t96603 = ({ double t96602 = ({ Value t96600 = get(c2_46893, NM(7), SITE(62992)); (num(t96600) - num(get(D9_46892, NM(7), SITE(62993)))); }); Jhypot(t96602, ({ Value t96601 = get(c2_46893, NM(8), SITE(62994)); (num(t96601) - num(get(D9_46892, NM(8), SITE(62995)))); })); }); (t96603 > (num(get(D9_46892, NM(126), SITE(62996))) * 0.95)); }))));
}
// trip 7541
Value w6844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_46968 = ({ Value t96743 = get(self, NM(80), SITE(63163)); (num(t96743) * num(get(G.U_21, NM(135), SITE(63164)))); });
return ((w_46968 < 1000.0) ? ({ const Value t96744 = Value(w_46968); ({ const Value t96745[] = {Value(1.0)}; invoke(t96744, NM(174), SITE(63165), t96745, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_46968)))));
}
// constructor 8384
Value w6952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t98034 = 0.0; set(self, NM(135), Value(t98034), SITE(64403)); t98034; });
(void)({ const double t98035 = 0.0; set(self, NM(635), Value(t98035), SITE(64404)); t98035; });
return self;
}
// within 9163
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value L3_47911 = c[0]; Value t98996 = c[1]; if (t98996.undef()) t98996 = null; Value w_47912 = t98996; Value t98997 = c[2]; if (t98997.undef()) t98997 = Value(0.0); Value s2_47913 = t98997; 
double k_47914 = (truthy(w_47912) ? f25(w_47912, s2_47913) : 0.0); Value q2_47915 = ({ const Value t98998 = L3_47911; ({ const Value t98999[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t98998, NM(267), SITE(65135), t98999, uint32_t(1)); }); });
return ({ const Value t99000 = G.LAMPS_290; ({ const Value t99001[] = {Value(function(w7018, "", 2, {q2_47915, Value(k_47914)}, 2))}; invoke(t99000, NM(16), SITE(65136), t99001, uint32_t(1)); }); });
}
// niche 9204
Value w7023(const Call& c) { (void)c;     Value q2_47930 = c[0]; 
return (equal(get(q2_47930, NM(85), SITE(65157)), TX(49)) ? made(SHAPE(1222), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_47930, NM(85), SITE(65156)), TX(50)) ? made(SHAPE(1222), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// n 9576
Value w7043(const Call& c) { (void)c;     Value r_47986 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t99109[] = {Value(4.0)}; call(r_47986, undefined, t99109, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// function 9958
Value w7066(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48071 = c.fn->held_()[0]; const Value G16_48072 = c.fn->held_()[1]; const Value world_48070 = c.fn->held_()[2]; const Value key7_48074 = c.fn->held_()[3]; const Value n3_48073 = c.fn->held_()[4];  Value __48076 = c[0]; Value e_48077 = c[1]; 
double a2_48078 = std::ceil((num(add(get(t_48071, NM(77), SITE(65323)), Value(170.0))) / num(G16_48072))); double b_48079 = std::floor(((num(get(t_48071, NM(75), SITE(65324))) - 190.0) / num(G16_48072)));
return Value(std::floor((a2_48078 + (((b_48079 - a2_48078) * num(({ Value t99220 = add(e_48077, Value(0.2)); add(t99220, Value((0.6 * num(({ const Value t99219[] = {get(world_48070, NM(106), SITE(65325)), add(Value(1990.0), e_48077), key7_48074, Value(double(i32(num(get(t_48071, NM(77), SITE(65326)))) | i32(0.0)))}; call(G.hash_226, undefined, t99219, uint32_t(4)); }))))); }))) / num(n3_48073)))));
}
// flush 10852
Value w7089(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_422) {
{
(void)(G.held_422 = false);
(void)({ const Value t99364 = get(G.P2_406, NM(165), SITE(65403)); ({ const Value t99365[] = {G.c_408, G.px_425, G.py_426}; invoke(t99364, NM(226), SITE(65404), t99365, uint32_t(3)); }); });
(void)(G.ax_423 = G.px_425);
(void)(G.ay_424 = G.py_426);
}
}
return undefined;
}
// winter 11395
Value w7142(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48385 = c[0]; 
return ({ const Value t99711[] = {Value(std::cos(({ double t99712 = ((num(doy_48385) - 28.0) / 365.0); (t99712 * G.TAU9_450); }))), Value(0.72), Value(0.93)}; call(G.ease_225, undefined, t99711, uint32_t(3)); });
}
// sun 11632
Value w7147(const Call& c) { (void)c;   const Value K_48391 = c.fn->held_()[0];  Value q2_48393 = c[0]; 
return ({ const Value t99731 = K_48391; ({ const Value t99732[] = {({ const Value t99733 = K_48391; ({ const Value t99734[] = {({ const Value t99735 = get(K_48391, NM(171), SITE(65740)); ({ const Value t99736[] = {q2_48393}; invoke(t99735, NM(377), SITE(65741), t99736, uint32_t(1)); }); }), get(get(K_48391, NM(171), SITE(65742)), NM(78), SITE(65743)), Value(0.14)}; invoke(t99733, NM(234), SITE(65744), t99734, uint32_t(3)); }); })}; invoke(t99731, NM(233), SITE(65745), t99732, uint32_t(1)); }); });
}
// function 11959
Value w7175(const Call& c) { (void)c;   const Value l_48628 = c.fn->held_()[0]; const Value g_48629 = c.fn->held_()[1]; const Value go4_48625 = c.fn->held_()[2]; const double up6_48627 = num(c.fn->held_()[3]);  Value j_48630 = c[0]; 
Value a2_48631 = element(l_48628, j_48630); Value b_48632 = element(g_48629, j_48630); Value m3_48633 = ({ const Value t100405 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100406[] = {Value(function(w7176, "", 1, {a2_48631, b_48632, go4_48625}, 2))}; invoke(t100405, NM(16), SITE(66177), t100406, uint32_t(1)); }); }); Value n3_48634 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t100407 = m3_48633; ({ const Value t100408[] = {Value(function(w7177, "", 2, {n3_48634, Value(up6_48627)}, 2))}; invoke(t100407, NM(16), SITE(66178), t100408, uint32_t(1)); }); });
}
// function 12283
Value w7209(const Call& c) { (void)c;   const Value u_48821 = c.fn->held_()[0]; const Value w_48819 = c.fn->held_()[1]; const Value b_48818 = c.fn->held_()[2]; const double k_48823 = num(c.fn->held_()[3]);  const Value t100735 = listOf(c[0]); Value x_48826 = element(t100735, 0.0); Value y_48827 = element(t100735, 1.0); 
return listed({add(u_48821, Value((num(x_48826) * num(w_48819)))), add(b_48818, Value(((num(y_48827) * k_48823) * 1.5)))});
}
// function 13705
Value w7320(const Call& c) { (void)c;   const Value K_49460 = c.fn->held_()[0]; const Value i_49461 = c.fn->held_()[1]; const Value P14_49463 = c.fn->held_()[2];  Value q2_49489 = c[0]; 
return Value(({ Value t102556 = element(q2_49489, 1.0); less(t102556, Value((f7317(element(q2_49489, 0.0), K_49460, i_49461, P14_49463) + 24.0)), 1); }));
}
// sag 13710
Value f7322(Value p_49493, Value q2_49494, double u2_49495, double d_49496) { Globals& G = *now_; 
return listed({({ const Value t102562[] = {element(p_49493, 0.0), element(q2_49494, 0.0), Value(u2_49495)}; call(G.mix3_223, undefined, t102562, uint32_t(3)); }), Value((num(({ const Value t102563[] = {element(p_49493, 1.0), element(q2_49494, 1.0), Value(u2_49495)}; call(G.mix3_223, undefined, t102563, uint32_t(3)); })) - (((d_49496 * 4.0) * u2_49495) * (1.0 - u2_49495))))});
}
// climbers 14764
Value w7386(const Call& c) { (void)c;     Value K_49968 = c[0]; Value q2_49969 = c[1]; 
(void)({ const Value t104119 = K_49968; ({ const Value t104120[] = {get(q2_49969, NM(77), SITE(68737)), get(q2_49969, NM(108), SITE(68738)), ({ Obj* t104121 = object(5); copyInto(t104121, ({ const Value t104122 = K_49968; ({ const Value t104123[] = {get(q2_49969, NM(110), SITE(68739))}; invoke(t104122, NM(353), SITE(68740), t104123, uint32_t(1)); }); })); t104121->put(NM(143), Value(1.0)); t104121->put(NM(144), TX(6564)); t104121->put(NM(57), TX(72)); t104121->put(NM(147), TX(380)); Value{t104121}; })}; invoke(t104119, NM(125), SITE(68741), t104120, uint32_t(3)); }); });
(void)({ const Value t104124 = K_49968; ({ const Value t104125[] = {add(get(q2_49969, NM(77), SITE(68742)), Value(1.4)), get(q2_49969, NM(108), SITE(68743)), ({ Obj* t104126 = object(6); copyInto(t104126, ({ const Value t104127 = K_49968; ({ const Value t104128[] = {add(get(q2_49969, NM(110), SITE(68744)), Value(1.0))}; invoke(t104127, NM(353), SITE(68745), t104128, uint32_t(1)); }); })); t104126->put(NM(143), Value(1.0)); t104126->put(NM(144), TX(6565)); t104126->put(NM(57), TX(72)); t104126->put(NM(114), Value((-1.0))); t104126->put(NM(147), TX(6566)); Value{t104126}; })}; invoke(t104124, NM(125), SITE(68746), t104125, uint32_t(3)); }); });
(void)({ const Value t104129 = K_49968; ({ const Value t104130[] = {made(SHAPE(434), {TX(6556), Value((num(get(q2_49969, NM(77), SITE(68747))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6567), Value(0.0), Value(1.0), Value(true)}), get(q2_49969, NM(108), SITE(68748)), get(get(K_49968, NM(119), SITE(68749)), NM(40), SITE(68750))}; invoke(t104129, NM(1476), SITE(68751), t104130, uint32_t(3)); }); });
return undefined;
}
// tourers 14823
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value K_49997 = c[0]; Value q2_49998 = c[1]; Value T4_49999 = c[2]; 
const Value t104213 = K_49997; needObject(t104213); Value c2_50000 = get(t104213, NM(128), SITE(68822));
{ double j_50001 = 0.0;
for (; (j_50001 < 4.0); (j_50001 = (j_50001 + 1.0))) {
{
Value a2_50002 = ({ const Value t104215[] = {K_49997, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t104216 = T4_49999; ({ const Value t104217[] = {Value(1.0)}; invoke(t104216, NM(126), SITE(68823), t104217, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104215, uint32_t(5)); }); double X_50003 = ({ Value t104220 = ({ Value t104218 = get(q2_49998, NM(77), SITE(68824)); add(t104218, get(a2_50002, NM(7), SITE(68825))); }); (num(t104220) - (({ Value t104219 = get(a2_50002, NM(114), SITE(68826)); (num(t104219) * j_50001); }) * 3.4)); }); const Value t104223 = listOf(({ const Value t104221 = T4_49999; ({ const Value t104222[] = {Value(X_50003)}; invoke(t104221, NM(53), SITE(68827), t104222, uint32_t(1)); }); })); Value x_50004 = element(t104223, 0.0); Value y_50005 = element(t104223, 1.0);
(void)({ const Value t104224 = K_49997; ({ const Value t104225[] = {Value(X_50003), get(q2_49998, NM(108), SITE(68828)), ({ Obj* t104226 = object(7); copyInto(t104226, ({ const Value t104227 = K_49997; ({ const Value t104228[] = {({ Value t104229 = get(q2_49998, NM(110), SITE(68829)); add(t104229, Value(j_50001)); })}; invoke(t104227, NM(353), SITE(68830), t104228, uint32_t(1)); }); })); t104226->put(NM(111), Value(({ double t104230 = (num(get(a2_50002, NM(80), SITE(68831))) * 4.0); (t104230 + j_50001); }))); t104226->put(NM(114), get(a2_50002, NM(114), SITE(68832))); t104226->put(NM(57), TX(619)); t104226->put(NM(143), Value(3.0)); t104226->put(NM(144), ({ Value t104231 = G.HATS_556; element(t104231, j_50001); })); t104226->put(NM(147), TX(381)); Value{t104226}; })}; invoke(t104224, NM(125), SITE(68833), t104225, uint32_t(3)); }); });
(void)({ const Value t104234 = ({ const Value t104232 = T4_49999; ({ const Value t104233[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t104232, NM(161), SITE(68834), t104233, uint32_t(1)); }); }); set(c2_50000, NM(158), t104234, SITE(68835)); t104234; });
(void)({ const double t104235 = 1.0; set(c2_50000, NM(162), Value(t104235), SITE(68836)); t104235; });
(void)({ const Value t104236 = c2_50000; invoke(t104236, NM(159), SITE(68837), nullptr, uint32_t(0)); });
(void)({ const Value t104237 = c2_50000; ({ const Value t104238[] = {Value((num(x_50004) - (0.85 * num(get(T4_49999, NM(235), SITE(68838)))))), add(y_50005, Value(0.4))}; invoke(t104237, NM(166), SITE(68839), t104238, uint32_t(2)); }); });
(void)({ const Value t104239 = c2_50000; ({ const Value t104240[] = {add(x_50004, Value((0.85 * num(get(T4_49999, NM(235), SITE(68840)))))), add(y_50005, Value(0.4))}; invoke(t104239, NM(165), SITE(68841), t104240, uint32_t(2)); }); });
(void)({ const Value t104241 = c2_50000; invoke(t104241, NM(163), SITE(68842), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// a2 16993
double f7549(Value q2_51209, Value sd_51204, Value n3_51206) { Globals& G = *now_; 
return double(i32((num(({ const Value t107528[] = {sd_51204, Value(1752.0), q2_51209}; call(G.hash_226, undefined, t107528, uint32_t(3)); })) * num(n3_51206))) | i32(0.0));
}
// fountain 17244
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value K_51225 = c[0]; Value X_51226 = c[1]; Value z_51227 = c[2]; Value h4_51228 = c[3]; 
double m3_51229 = ({ Value t107553 = get(K_51225, NM(181), SITE(70852)); (num(t107553) / num(add(z_51227, get(K_51225, NM(285), SITE(70853))))); }); Value P14_51230 = f126(K_51225, made(SHAPE(33), {({ const Value t107554 = K_51225; ({ const Value t107555[] = {X_51226, z_51227}; invoke(t107554, NM(296), SITE(70854), t107555, uint32_t(2)); }); }), add(({ const Value t107556 = K_51225; ({ const Value t107557[] = {({ const Value t107558 = get(K_51225, NM(119), SITE(70855)); ({ const Value t107559[] = {X_51226}; invoke(t107558, NM(40), SITE(70856), t107559, uint32_t(1)); }); }), z_51227}; invoke(t107556, NM(297), SITE(70857), t107557, uint32_t(2)); }); }), Value(2.0)), Value(m3_51229), ({ const Value t107560[] = {K_51225}; call(G.near_464, undefined, t107560, uint32_t(1)); }), get(K_51225, NM(239), SITE(70858)), Value(function(w7555, "r", 0, {h4_51228}, 2))}), undefined);
(void)({ const Value t107561 = P14_51230; ({ const Value t107562[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107561, NM(82), SITE(70859), t107562, uint32_t(5)); }); });
(void)({ const Value t107563 = P14_51230; ({ const Value t107564[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t107563, NM(255), SITE(70860), t107564, uint32_t(5)); }); });
(void)({ const Value t107565 = P14_51230; ({ const Value t107566[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107565, NM(82), SITE(70861), t107566, uint32_t(5)); }); });
(void)({ const Value t107567 = P14_51230; ({ const Value t107568[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_51229)))}; invoke(t107567, NM(246), SITE(70862), t107568, uint32_t(3)); }); });
(void)({ const Value t107569 = P14_51230; ({ const Value t107570[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t107569, NM(245), SITE(70863), t107570, uint32_t(2)); }); });
(void)({ const Value t107571 = P14_51230; ({ const Value t107572[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107571, NM(245), SITE(70864), t107572, uint32_t(2)); }); });
(void)({ const Value t107573 = P14_51230; ({ const Value t107574[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107573, NM(231), SITE(70865), t107574, uint32_t(4)); }); });
if (less(get(get(K_51225, NM(120), SITE(70866)), NM(104), SITE(70867)), Value(1.0), 1)) {
for (Walk t107575(listed({Value((-1.0)), Value(1.0)})); t107575.next();) { Value d_51231 = t107575.now();
{
(void)({ const Value t107576 = get(P14_51230, NM(128), SITE(70868)); invoke(t107576, NM(159), SITE(70869), nullptr, uint32_t(0)); });
(void)({ const Value t107577 = get(P14_51230, NM(128), SITE(70870)); ({ const Value t107578[] = {({ const Value t107579 = P14_51230; ({ const Value t107580[] = {Value((num(d_51231) * 0.5))}; invoke(t107579, NM(83), SITE(70871), t107580, uint32_t(1)); }); }), ({ const Value t107581 = P14_51230; ({ const Value t107582[] = {Value(3.6)}; invoke(t107581, NM(241), SITE(70872), t107582, uint32_t(1)); }); })}; invoke(t107577, NM(166), SITE(70873), t107578, uint32_t(2)); }); });
(void)({ const Value t107583 = get(P14_51230, NM(128), SITE(70874)); ({ const Value t107584[] = {({ const Value t107585 = P14_51230; ({ const Value t107586[] = {Value((num(d_51231) * 1.7))}; invoke(t107585, NM(83), SITE(70875), t107586, uint32_t(1)); }); }), ({ const Value t107587 = P14_51230; ({ const Value t107588[] = {Value(3.8)}; invoke(t107587, NM(241), SITE(70876), t107588, uint32_t(1)); }); }), ({ const Value t107589 = P14_51230; ({ const Value t107590[] = {Value((num(d_51231) * 2.1))}; invoke(t107589, NM(83), SITE(70877), t107590, uint32_t(1)); }); }), ({ const Value t107591 = P14_51230; ({ const Value t107592[] = {Value(1.1)}; invoke(t107591, NM(241), SITE(70878), t107592, uint32_t(1)); }); })}; invoke(t107583, NM(212), SITE(70879), t107584, uint32_t(4)); }); });
(void)({ Value t107598 = get(P14_51230, NM(128), SITE(70884)); ({ const Value t107597 = ({ const Value t107593 = K_51225; ({ const Value t107594[] = {({ const Value t107595 = K_51225; ({ const Value t107596[] = {get(get(K_51225, NM(171), SITE(70880)), NM(274), SITE(70881)), G.WHITE2_393, Value(0.5)}; invoke(t107595, NM(234), SITE(70882), t107596, uint32_t(3)); }); }), Value(0.7)}; invoke(t107593, NM(233), SITE(70883), t107594, uint32_t(2)); }); }); set(t107598, NM(158), t107597, SITE(70885)); t107597; }); });
(void)({ const double t107599 = 1.2; set(get(P14_51230, NM(128), SITE(70886)), NM(162), Value(t107599), SITE(70887)); t107599; });
(void)({ const Value t107600 = get(P14_51230, NM(128), SITE(70888)); invoke(t107600, NM(163), SITE(70889), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// beachboat 17939
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value K_51418 = c[0]; Value q2_51419 = c[1]; Value T4_51420 = c[2]; 
Value P14_51421 = f126(K_51418, T4_51420, made(SHAPE(183), {Value((less(({ const Value t107979 = T4_51420; ({ const Value t107980[] = {Value(1.0)}; invoke(t107979, NM(126), SITE(71155), t107980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_51422 = ({ Value t107983 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t107983, double(i32((num(({ const Value t107981 = T4_51420; ({ const Value t107982[] = {Value(2.0)}; invoke(t107981, NM(126), SITE(71156), t107982, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107984 = T4_51420; ({ const Value t107985[] = {get(T4_51420, NM(7), SITE(71157)), get(T4_51420, NM(8), SITE(71158)), Value(4.0)}; invoke(t107984, NM(315), SITE(71159), t107985, uint32_t(3)); }); });
(void)({ const Value t107986 = P14_51421; ({ const Value t107987[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_51422}; invoke(t107986, NM(245), SITE(71160), t107987, uint32_t(2)); }); });
(void)({ const Value t107988 = P14_51421; ({ const Value t107989[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t107988, NM(246), SITE(71161), t107989, uint32_t(3)); }); });
(void)({ const Value t107990 = P14_51421; ({ const Value t107991[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t107990, NM(82), SITE(71162), t107991, uint32_t(5)); }); });
(void)({ const Value t107992 = P14_51421; ({ const Value t107993[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_51421, NM(239), SITE(71163)), Value(0.9)}; invoke(t107992, NM(246), SITE(71164), t107993, uint32_t(3)); }); });
(void)({ const Value t107994 = P14_51421; ({ const Value t107995[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107994, NM(245), SITE(71165), t107995, uint32_t(2)); }); });
{ double e_51423 = 0.0;
for (; (e_51423 < 4.0); (e_51423 = (e_51423 + 1.0))) {
(void)({ const Value t107997 = P14_51421; ({ const Value t107998[] = {({ Arr* t107999 = array(2); t107999->push(listed({listed({Value((5.4 + (e_51423 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_51423 * 1.4))), Value(2.0)})})); spread(t107999, ((e_51423 < 3.0) ? listed({listed({listed({Value((5.4 + (e_51423 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_51423 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_51423 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t107999}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t107997, NM(246), SITE(71166), t107998, uint32_t(3)); }); });
} }
if (truthy(({ const Value t108000[] = {K_51418}; call(G.out_642, undefined, t108000, uint32_t(1)); }))) {
(void)({ const Value t108001[] = {K_51418, q2_51419, Value(5.6), made(SHAPE(1293), {TX(625), TX(6570), Value(1.0), Value(3.0), TX(381)})}; call(G.one2_644, undefined, t108001, uint32_t(4)); });
}
return undefined;
}
// species 18855
Value w7681(const Call& c) { (void)c;     Value r_51845 = c[0]; 
return (less(r_51845, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51845, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// of 19734
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value l_51885 = c[0]; Value a2_51886 = c[1]; Value b_51887 = c[2]; 
return element(l_51885, double(i32(({ Value t109186 = ({ const Value t109185[] = {Value(double(i32(num(a2_51886)) | i32(0.0))), Value(53.0), b_51887}; call(G.hash_226, undefined, t109185, uint32_t(3)); }); (num(t109186) * num(lengthOf(l_51885, SITE(71884)))); })) | i32(0.0)));
}
// sledge 20281
Value w7730(const Call& c) { (void)c;     Value c2_51968 = c[0]; Value a2_51969 = c[1]; Value b_51970 = c[2]; Value y_51971 = c[3]; 
double m3_51972 = (num(add(a2_51969, b_51970)) / 2.0);
(void)({ const Value t109348 = c2_51968; ({ const Value t109349[] = {Value((m3_51972 - 0.6)), add(y_51971, Value(0.08))}; invoke(t109348, NM(166), SITE(71961), t109349, uint32_t(2)); }); });
(void)({ const Value t109350 = c2_51968; ({ const Value t109351[] = {Value((m3_51972 + 0.4)), add(y_51971, Value(0.08))}; invoke(t109350, NM(165), SITE(71962), t109351, uint32_t(2)); }); });
(void)({ const Value t109352 = c2_51968; ({ const Value t109353[] = {Value((m3_51972 + 0.65)), add(y_51971, Value(0.1)), Value((m3_51972 + 0.6)), add(y_51971, Value(0.36))}; invoke(t109352, NM(212), SITE(71963), t109353, uint32_t(4)); }); });
(void)({ const Value t109354 = c2_51968; ({ const Value t109355[] = {Value((m3_51972 - 0.55)), add(y_51971, Value(0.3))}; invoke(t109354, NM(166), SITE(71964), t109355, uint32_t(2)); }); });
(void)({ const Value t109356 = c2_51968; ({ const Value t109357[] = {Value((m3_51972 + 0.5)), add(y_51971, Value(0.3))}; invoke(t109356, NM(165), SITE(71965), t109357, uint32_t(2)); }); });
(void)({ const Value t109358 = c2_51968; ({ const Value t109359[] = {Value((m3_51972 - 0.4)), add(y_51971, Value(0.08))}; invoke(t109358, NM(166), SITE(71966), t109359, uint32_t(2)); }); });
(void)({ const Value t109360 = c2_51968; ({ const Value t109361[] = {Value((m3_51972 - 0.4)), add(y_51971, Value(0.3))}; invoke(t109360, NM(165), SITE(71967), t109361, uint32_t(2)); }); });
(void)({ const Value t109362 = c2_51968; ({ const Value t109363[] = {Value((m3_51972 + 0.2)), add(y_51971, Value(0.08))}; invoke(t109362, NM(166), SITE(71968), t109363, uint32_t(2)); }); });
(void)({ const Value t109364 = c2_51968; ({ const Value t109365[] = {Value((m3_51972 + 0.2)), add(y_51971, Value(0.3))}; invoke(t109364, NM(165), SITE(71969), t109365, uint32_t(2)); }); });
return undefined;
}
// drive 21209
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value o_52096 = c[0]; 
return Value(({ double t109709 = ({ double t109707 = ({ double t109705 = (num(get(o_52096, NM(594), SITE(72322))) / 5.0); Jmax(t109705, G.CRAWL_767); }); Jmin(t109707, ({ Value t109706 = get(o_52096, NM(594), SITE(72323)); (num(t109706) / Jmax(0.8, num(get(o_52096, NM(167), SITE(72324))))); })); }); (t109709 * (1.0 - Jpow(({ Value t109708 = get(o_52096, NM(167), SITE(72325)); (num(t109708) / num(get(o_52096, NM(13), SITE(72326)))); }), 3.0))); }));
}
// at14 22453
Value w7898(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_52744 = c.fn->held_()[0]; const double hi_52745 = num(c.fn->held_()[1]); const Value o_52736 = c.fn->held_()[2]; const Value z0_52743 = c.fn->held_()[3]; const Value h4_52742 = c.fn->held_()[4]; const Value list5_52740 = c.fn->held_()[5]; const Value gap3_52746 = c.fn->held_()[6]; const Value E2_52741 = c.fn->held_()[7]; const Value me_52738 = c.fn->held_()[8]; Box* best2_52747 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_52749 = c[0]; Value k_52750 = c[1]; 
if ((less(z_52749, Value((num(lo_52744) - 0.000001)), 0) || less(z_52749, Value((hi_52745 + 0.000001)), 1))) {
return undefined;
}
Value slack_52751 = ({ const Value t111361 = self; ({ const Value t111362[] = {o_52736, z0_52743, z_52749, h4_52742, list5_52740, gap3_52746}; invoke(t111361, NM(210), SITE(74066), t111362, uint32_t(6)); }); });
if (truthy(({ const bool t111365 = equal(slack_52751, null); t111365 ? Value(t111365) : ({ const Value t111363 = self; ({ const Value t111364[] = {o_52736, z_52749, get(E2_52741, NM(553), SITE(74067))}; invoke(t111363, NM(2758), SITE(74068), t111364, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_52752 = (less(get(o_52736, NM(114), SITE(74071)), Value(0.0), 1) ? less(z_52749, get(E2_52741, NM(553), SITE(74069)), 1) : less(z_52749, get(E2_52741, NM(553), SITE(74070)), 0)); Value u_52753 = ({ Value t111376 = ({ Value t111373 = add(({ Value t111369 = ({ const Value t111366 = self; ({ const Value t111367[] = {o_52736, Value((num(z_52749) - num(z0_52743)))}; invoke(t111366, NM(2521), SITE(74072), t111367, uint32_t(2)); }); }); add(t111369, Value((wrong_52752 ? (0.9 + (6.0 * num(({ const Value t111368 = get(self, NM(760), SITE(74073)); truthy(t111368) ? t111368 : Value(0.0); })))) : 0.0))); }), k_52750); add(t111373, Value(((({ double t111372 = (num(z_52749) - (num(({ Value t111370 = get(me_52738, NM(95), SITE(74074)); add(t111370, get(me_52738, NM(96), SITE(74075))); })) / 2.0)); (t111372 * (num(z0_52743) - (num(({ Value t111371 = get(me_52738, NM(95), SITE(74076)); add(t111371, get(me_52738, NM(96), SITE(74077))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t111376, Value((0.4 * Jmax(0.0, (1.0 - ({ double t111375 = ({ double t111374 = (num(z_52749) - num(h4_52742)); (t111374 - num(get(me_52738, NM(96), SITE(74078)))); }); Jmax(t111375, ((num(get(me_52738, NM(95), SITE(74079))) - num(z_52749)) - num(h4_52742))); })))))); });
if ((!truthy(best2_52747->v) || less(u_52753, get(best2_52747->v, NM(853), SITE(74080)), 0))) {
(void)(best2_52747->v = made(SHAPE(1340), {z_52749, slack_52751, u_52753, Value(wrong_52752), Value(false), get(self, NM(457), SITE(74081))}));
}
return undefined;
}
// hips 24855
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value t_53741 = c[0]; 
return made(SHAPE(1366), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t114560[] = {t_53741}; call(G.sin2_846, undefined, t114560, uint32_t(1)); }))))});
}
// cough 24877
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value t_53757 = c[0]; 
double j_53758 = ({ Value t114593 = ({ const Value t114591[] = {Value(0.0), ({ const Value t114592[] = {Value((num(t_53757) * 11.0))}; call(G.sin2_846, undefined, t114592, uint32_t(1)); })}; call(G.max2_849, undefined, t114591, uint32_t(2)); }); (num(t114593) * ((Jmod(num(t_53757), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1364), {Value((0.12 + (0.16 * j_53758))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_53758))});
}
// binoc 24999
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value t_53836 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t114728[] = {Value((num(t_53836) * 0.8))}; call(G.sin2_846, undefined, t114728, uint32_t(1)); })))))});
}
// spell 26175
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value T4_53977 = c[0]; Value id_53978 = c[1]; Value every_53979 = c[2]; Value chance_53980 = c[3]; Value from3_53981 = c[4]; Value to_53982 = c[5]; Value ramp_53983 = c[6]; Value n3_53984 = c[7]; 
double u_53985 = ({ double t114968 = (num(T4_53977) / num(every_53979)); (t114968 + Jmod(({ double t114967 = (num(id_53978) * 0.37); (t114967 + (num(n3_53984) * 0.619)); }), 1.0)); }); Value i_53986 = ({ const Value t114969[] = {Value(u_53985)}; call(G.floor_876, undefined, t114969, uint32_t(1)); }); double f3_53987 = (u_53985 - num(i_53986));
return Value((less(({ const Value t114973[] = {Value(double(i32(num(id_53978)) | i32(0.0))), n3_53984, i_53986}; call(G.hash_226, undefined, t114973, uint32_t(3)); }), chance_53980, 0) ? ({ Value t114972 = ({ const Value t114970[] = {Value(f3_53987), from3_53981, add(from3_53981, ramp_53983)}; call(G.ease_225, undefined, t114970, uint32_t(3)); }); (num(t114972) * (1.0 - num(({ const Value t114971[] = {Value(f3_53987), Value((num(to_53982) - num(ramp_53983))), to_53982}; call(G.ease_225, undefined, t114971, uint32_t(3)); })))); }) : 0.0));
}
// function 29285
Value w8269(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54352 = c[0]; 
return ({ const Value t115655 = ({ const Value t115653 = get(self, NM(1432), SITE(78200)); ({ const Value t115654[] = {element(q2_54352, 0.0)}; invoke(t115653, NM(57), SITE(78201), t115654, uint32_t(1)); }); }); !truthy(t115655) ? t115655 : Value(!truthy(element(q2_54352, 2.0))); });
}
// swing 29317
Value w8276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54374 = c[0]; Value b_54375 = c[1]; Value side7_54376 = c[2]; 
double d_54377 = 99.0;
for (Walk t115683(({ const Value t115684 = get(self, NM(4), SITE(78220)); ({ const Value t115685[] = {Value((num(a2_54374) - 40.0)), add(b_54375, Value(40.0)), TX(56)}; invoke(t115684, NM(74), SITE(78221), t115685, uint32_t(3)); }); })); t115683.next();) { Value i_54378 = t115683.now();
(void)(d_54377 = ({ double t115687 = d_54377; Jmin(t115687, ({ double t115686 = (num(get(i_54378, NM(77), SITE(78222))) - num(b_54375)); Jmax(Jmax(0.0, t115686), (num(a2_54374) - num(get(i_54378, NM(75), SITE(78223))))); })); }));
}
return ((d_54377 > 26.0) ? null : ({ const Value t115688[] = {Value(0.24), ({ const Value t115689[] = {({ const Value t115690 = get(self, NM(4), SITE(78224)); ({ const Value t115691[] = {(truthy(d_54377) ? Value((num(add(a2_54374, b_54375)) / 2.0)) : a2_54374)}; invoke(t115690, NM(116), SITE(78225), t115691, uint32_t(1)); }); }), side7_54376}; call(G.railOff_983, undefined, t115689, uint32_t(2)); }), ({ const Value t115692[] = {Value(d_54377), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t115692, uint32_t(3)); })}; call(G.mix3_223, undefined, t115688, uint32_t(3)); }));
}
// function 30558
Value w8378(const Call& c) { (void)c;   const Value g_54696 = c.fn->held_()[0]; const Value lane3_54683 = c.fn->held_()[1];  Value q2_54697 = c[0]; 
return Value(((((!equal(q2_54697, g_54696) && equal(get(q2_54697, NM(519), SITE(79115)), lane3_54683)) && less(get(q2_54697, NM(122), SITE(79116)), Value(0.0), 3)) && ({ Value t116802 = get(q2_54697, NM(77), SITE(79117)); less(t116802, get(g_54696, NM(77), SITE(79118)), 1); })) && ({ Value t116803 = get(q2_54697, NM(77), SITE(79119)); less(t116803, get(g_54696, NM(914), SITE(79120)), 0); })));
}
// room8 30563
Value f8379(Value x_54699, Value l_54690, Value len2_54684, Value lane3_54683, bool rest5_54688) { 
return ({ const Value t116804 = l_54690; ({ const Value t116805[] = {Value(function(w8380, "", 1, {x_54699, len2_54684, lane3_54683, Value(rest5_54688)}, 2))}; invoke(t116804, NM(304), SITE(79121), t116805, uint32_t(1)); }); });
}
// function 35383
static Sleeper g8488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55063 = c[0]; 
Value a2_55064 = ({ const Value t118236 = S37_55063; ({ const Value t118237[] = {TX(907), TX(687)}; invoke(t118236, NM(920), SITE(80372), t118237, uint32_t(2)); }); });
(void)({ const Value t118238 = TX(626); set(a2_55064, NM(57), t118238, SITE(80373)); t118238; });
{ double i_55065 = 0.0;
for (; (i_55065 < 7.0); (i_55065 = (i_55065 + 1.0))) {
{
(void)(co_await Each{({ const Value t118240 = a2_55064; ({ const Value t118241[] = {({ Value t118244 = get(S37_55063, NM(7), SITE(80374)); add(t118244, ({ const Value t118242 = S37_55063; ({ const Value t118243[] = {Value((-3.0)), Value(3.0)}; invoke(t118242, NM(115), SITE(80375), t118243, uint32_t(2)); }); })); }), get(S37_55063, NM(108), SITE(80376)), made(SHAPE(181), {Value(0.7)})}; invoke(t118240, NM(918), SITE(80377), t118241, uint32_t(3)); }); })});
if (truthy(({ const Value t118245 = S37_55063; ({ const Value t118246[] = {Value(0.5)}; invoke(t118245, NM(221), SITE(80378), t118246, uint32_t(1)); }); }))) {
(void)({ const Value t118247 = S37_55063; ({ const Value t118248[] = {TX(627), Value((-26.0)), a2_55064}; invoke(t118247, NM(902), SITE(80379), t118248, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118249 = a2_55064; ({ const Value t118250[] = {TX(627), ({ const Value t118251 = S37_55063; ({ const Value t118252[] = {Value(3.0), Value(7.0)}; invoke(t118251, NM(115), SITE(80380), t118252, uint32_t(2)); }); })}; invoke(t118249, NM(922), SITE(80381), t118250, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t118253 = a2_55064; ({ const Value t118254[] = {TX(682), Value(3.0)}; invoke(t118253, NM(922), SITE(80382), t118254, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118255 = a2_55064; invoke(t118255, NM(447), SITE(80383), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35604
static Sleeper g8504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_55125 = c.fn->held_()[0]; const Value X_55124 = c.fn->held_()[1]; const Value b_55122 = c.fn->held_()[2];  
double t_55126 = 0.0;
while ((t_55126 < 1.0)) {
{
(void)(t_55126 = ({ double t118682 = t_55126; (t118682 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t118684 = add(x02_55125, Value(({ double t118683 = (num(X_55124) - num(x02_55125)); (t118683 * Jmin(1.0, t_55126)); }))); set(b_55122, NM(7), t118684, SITE(80706)); t118684; });
(void)({ const double t118687 = (((({ double t118686 = (4.0 * t_55126); (t118686 * (1.0 - t_55126)); }) * 1.5) > 0.0) ? (({ double t118685 = (4.0 * t_55126); (t118685 * (1.0 - t_55126)); }) * 1.5) : 0.0); set(b_55122, NM(635), Value(t118687), SITE(80707)); t118687; });
}
}
(void)({ const double t118688 = 0.0; set(b_55122, NM(635), Value(t118688), SITE(80708)); t118688; });
co_return undefined;
}
Value w8504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 37447
static Sleeper g8627(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_55526 = c[0]; Value t120808 = c[1]; if (t120808.undef()) t120808 = Value(60.0); Value most_55527 = t120808; 
Value t_55528 = Value(0.0);
while ((!truthy(call(f3_55526, undefined, nullptr, uint32_t(0))) && less(t_55528, most_55527, 0))) {
(void)(t_55528 = ({ Value t120809 = t_55528; add(t120809, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bucket 38340
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value K_56203 = c[0]; Value a2_56204 = c[1]; Value x_56205 = c[2]; Value y_56206 = c[3]; Value m3_56207 = c[4]; Value t_56208 = c[5]; Value line8_56209 = c[6]; 
return ({ const Value t122271 = ({ const Value t122270[] = {K_56203, a2_56204, x_56205, y_56206, m3_56207, line8_56209}; call(G.pen2_1186, undefined, t122270, uint32_t(6)); }); ({ const Value t122272[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t122273[] = {({ const Value t122274 = get(a2_56204, NM(149), SITE(83485)); truthy(t122274) ? t122274 : TX(365); })}; call(t_56208, undefined, t122273, uint32_t(1)); })}; invoke(t122271, NM(278), SITE(83486), t122272, uint32_t(2)); }); });
}
// num3 44130
Value w8945(const Call& c) { (void)c;     Value s2_57042 = c[0]; 
return ({ const Value t124184 = ({ const Value t124182 = s2_57042; ({ const Value t124183[] = {TX(1)}; invoke(t124182, NM(20), SITE(84814), t124183, uint32_t(1)); }); }); ({ const Value t124185[] = {global(NM(1043), SITE(84815))}; invoke(t124184, NM(16), SITE(84816), t124185, uint32_t(1)); }); });
}
// bezierCurveTo 44545
Value w8955(const Call& c) { (void)c;   Box* ox_57083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57079 = c.fn->held_()[2]; const Value B12_57081 = c.fn->held_()[3]; const Value P14_57082 = c.fn->held_()[4];  Value a3_57104 = c[0]; Value b2_57105 = c[1]; Value c2_57106 = c[2]; Value d_57107 = c[3]; Value x_57108 = c[4]; Value y_57109 = c[5]; 
(void)({ Value t124298 = add(x_57108, ox_57083->v); f8952(t124298, add(y_57109, oy_57084->v), B12_57081, P14_57082); });
(void)({ const Value t124299 = p_57079; ({ const Value t124300[] = {add(a3_57104, ox_57083->v), add(b2_57105, oy_57084->v), add(c2_57106, ox_57083->v), add(d_57107, oy_57084->v), add(x_57108, ox_57083->v), add(y_57109, oy_57084->v)}; invoke(t124299, NM(213), SITE(84864), t124300, uint32_t(6)); }); });
return undefined;
}
// function 44746
Value w8974(const Call& c) { (void)c;     Value q2_57151 = c[0]; 
Value n3_57152 = ({ const Value t124399 = ({ const Value t124398 = ({ const Value t124396 = q2_57151; ({ const Value t124397[] = {regex(TX(1398), "g")}; invoke(t124396, NM(1045), SITE(84951), t124397, uint32_t(1)); }); }); truthy(t124398) ? t124398 : Value(array()); }); ({ const Value t124400[] = {Value(function(w8975, "", 1, {}, 2))}; invoke(t124399, NM(16), SITE(84952), t124400, uint32_t(1)); }); }); Value x_57153 = ({ const Value t124401 = n3_57152; ({ const Value t124402[] = {Value(function(w8976, "", 1, {}, 2))}; invoke(t124401, NM(16), SITE(84953), t124402, uint32_t(1)); }); }); Value y_57154 = ({ const Value t124403 = n3_57152; ({ const Value t124404[] = {Value(function(w8977, "", 1, {}, 2))}; invoke(t124403, NM(16), SITE(84954), t124404, uint32_t(1)); }); });
return listed({({ const Value t124405 = global(NM(14), SITE(84955)); ({ Arr* t124406 = array(1); spread(t124406, x_57153); const Value t124406r = invoke(t124405, NM(287), SITE(84956), t124406->a, uint32_t(t124406->n)); keep(t124406); t124406r; }); }), ({ const Value t124407 = global(NM(14), SITE(84957)); ({ Arr* t124408 = array(1); spread(t124408, y_57154); const Value t124408r = invoke(t124407, NM(287), SITE(84958), t124408->a, uint32_t(t124408->n)); keep(t124408); t124408r; }); }), ({ const Value t124409 = global(NM(14), SITE(84959)); ({ Arr* t124410 = array(1); spread(t124410, x_57153); const Value t124410r = invoke(t124409, NM(288), SITE(84960), t124410->a, uint32_t(t124410->n)); keep(t124410); t124410r; }); }), ({ const Value t124411 = global(NM(14), SITE(84961)); ({ Arr* t124412 = array(1); spread(t124412, y_57154); const Value t124412r = invoke(t124411, NM(288), SITE(84962), t124412->a, uint32_t(t124412->n)); keep(t124412); t124412r; }); })});
}
// function 44779
Value w8998(const Call& c) { (void)c;     Value q2_57196 = c[0]; 
return element(q2_57196, 1.0);
}
// vivid 44782
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57197 = c[0]; 
return ({ const Value t124534 = G.VIV_1327; const Value t124535 = h4_57197; Value t124533 = element(t124534, t124535); if (t124533.none()) { t124533 = ({ const Value t124536 = Value(function(w9000, "", 0, {h4_57197}, 2)); call(t124536, undefined, nullptr, uint32_t(0)); }); put(t124534, t124535, t124533); } t124533; });
}
// hub 46181
Value w9065(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1508;
}
// h 46290
Value w9103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_57289 = c[0]; Value i_57290 = c[1]; Value t124701 = c[2]; if (t124701.undef()) t124701 = Value(0.0); Value j_57291 = t124701; 
return ({ const Value t124702[] = {get(self, NM(106), SITE(85120)), add(Value(G.SALT_1342), e_57289), i_57290, j_57291}; call(G.hash_226, undefined, t124702, uint32_t(4)); });
}
// function 46536
Value w9166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value on13_57422 = c.fn->held_()[1]; const Value near13_57408 = c.fn->held_()[2]; const Value far7_57409 = c.fn->held_()[3]; const Value j_57395 = c.fn->held_()[4]; const Value area5_57405 = c.fn->held_()[5]; const Value dusty2_57564 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57567 = c[0]; 
double X_57568 = (S03_57399 + ({ Value t125247 = ({ const Value t125246[] = {Value(0.0)}; call(h4_57567, undefined, t125246, uint32_t(1)); }); (num(t125247) * G.CELL7_1340); })); double l_57569 = (6.0 + (20.0 * Jpow(num(({ const Value t125248[] = {Value(1.0)}; call(h4_57567, undefined, t125248, uint32_t(1)); })), 1.4))); double side7_57570 = (less(({ const Value t125249[] = {Value(2.0)}; call(h4_57567, undefined, t125249, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9150(Value(X_57568), Value((X_57568 + l_57569)), free4_57407, N8_57400))) {
(void)({ const Value t125250 = self; ({ const Value t125251[] = {Value(X_57568), Value(l_57569), Value((0.25 + (0.6 * num(({ const Value t125252[] = {Value(3.0)}; call(h4_57567, undefined, t125252, uint32_t(1)); }))))), Value(side7_57570), near13_57408, far7_57409, j_57395, ({ const Value t125253[] = {Value(4.0)}; call(h4_57567, undefined, t125253, uint32_t(1)); }), Value(function(w9167, "", 1, {area5_57405, dusty2_57564, out10_57396}, 2))}; invoke(t125250, NM(2863), SITE(85369), t125251, uint32_t(9)); }); });
}
return undefined;
}
// show 48144
Value w9289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58365 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_58452 = c[0]; Value d_58453 = c[1]; 
if (truthy(get(d_58453, NM(1149), SITE(85953)))) {
{
if (!truthy(get(q2_58452, NM(1273), SITE(85954)))) {
{
Value e_58454 = ({ Value t126685 = get(q2_58452, NM(619), SITE(85955)); Value t126686 = get(q2_58452, NM(1153), SITE(85956)); Value t126687 = get(q2_58452, NM(675), SITE(85957)); f1715(t126685, t126686, t126687, get(q2_58452, NM(236), SITE(85958))); });
(void)({ const Value t126688 = get(e_58454, NM(675), SITE(85959)); set(q2_58452, NM(675), t126688, SITE(85960)); t126688; });
(void)({ const Value t126689 = get(e_58454, NM(236), SITE(85961)); set(q2_58452, NM(236), t126689, SITE(85962)); t126689; });
}
}
(void)({ const Value t126690 = get(q2_58452, NM(236), SITE(85963)); ({ const Value t126691[] = {get(d_58453, NM(1149), SITE(85964)), Value(0.0), Value(0.0)}; invoke(t126690, NM(630), SITE(85965), t126691, uint32_t(3)); }); });
}
}
if (truthy(get(q2_58452, NM(1273), SITE(85966)))) {
{
(void)({ const bool t126692 = false; set(q2_58452, NM(1273), Value(t126692), SITE(85967)); t126692; });
(void)({ const Value t126696 = (truthy(({ const Value t126695 = get(_Heaven_58365->v, NM(949), SITE(85969)); truthy(t126695) ? t126695 : Value(({ Value t126694 = get(self, NM(115), SITE(85970)); less(t126694, add(({ const Value t126693 = get(self, NM(2605), SITE(85971)); truthy(t126693) ? t126693 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(123), SITE(85968))); set(q2_58452, NM(1204), t126696, SITE(85972)); t126696; });
}
}
(void)({ const Value t126697 = get(d_58453, NM(115), SITE(85973)); set(q2_58452, NM(115), t126697, SITE(85974)); t126697; });
(void)({ const Value t126698 = get(self, NM(115), SITE(85975)); set(q2_58452, NM(53), t126698, SITE(85976)); t126698; });
(void)({ const Value t126699 = get(self, NM(123), SITE(85977)); set(q2_58452, NM(2877), t126699, SITE(85978)); t126699; });
if (less(get(d_58453, NM(853), SITE(85979)), Value(1.0), 3)) {
{
(void)({ const Value t126700 = get(q2_58452, NM(96), SITE(85980)); set(q2_58452, NM(95), t126700, SITE(85981)); t126700; });
(void)({ const Value t126701 = null; set(q2_58452, NM(96), t126701, SITE(85982)); t126701; });
({ const Value t126702 = q2_58452; const Value t126704 = get(t126702, NM(2645), SITE(85983)); const double t126705 = (num(t126704) + 1.0); set(t126702, NM(2645), Value(t126705), SITE(85984)); t126705; });
(void)({ const Value t126706 = self; const Value t126708 = get(t126706, NM(1444), SITE(85985)); const double t126709 = (num(t126708) - ({ Value t126710 = get(q2_58452, NM(619), SITE(85986)); (num(t126710) * num(get(q2_58452, NM(1153), SITE(85987)))); })); set(t126706, NM(1444), Value(t126709), SITE(85988)); t126709; });
}
}
return undefined;
}
// tiles 49462
Value w9367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58852 = c[0]; Value e_58853 = c[1]; Value c2_58854 = c[2]; Value P14_58855 = c[3]; Value t_58856 = c[4]; 
(void)({ const Value t128150 = ({ const Value t128149[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_58855, undefined, t128149, uint32_t(1)); }); set(c2_58854, NM(25), t128150, SITE(87244)); t128150; });
{ double i_58857 = 0.0;
for (; (i_58857 < 5.0); (i_58857 = (i_58857 + 1.0))) {
{
(void)({ const Value t128152 = c2_58854; invoke(t128152, NM(31), SITE(87245), nullptr, uint32_t(0)); });
(void)({ const Value t128153 = c2_58854; ({ const Value t128154[] = {Value(({ double t128156 = ((-i_58857) * 0.9); (t128156 + (0.5 * std::sin(({ double t128155 = (num(t_58856) * 2.0); (t128155 + (i_58857 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t128157 = (num(t_58856) * 1.7); (t128157 + (i_58857 * 1.3)); }))))}; invoke(t128153, NM(180), SITE(87246), t128154, uint32_t(2)); }); });
(void)({ const Value t128158 = c2_58854; ({ const Value t128159[] = {Value(({ double t128160 = (num(t_58856) * (4.0 + i_58857)); (t128160 + i_58857); }))}; invoke(t128158, NM(556), SITE(87247), t128159, uint32_t(1)); }); });
(void)({ const Value t128161 = c2_58854; invoke(t128161, NM(159), SITE(87248), nullptr, uint32_t(0)); });
(void)({ const Value t128162 = c2_58854; ({ const Value t128163[] = {Value((-0.2)), Value((-0.06))}; invoke(t128162, NM(166), SITE(87249), t128163, uint32_t(2)); }); });
(void)({ const Value t128164 = c2_58854; ({ const Value t128165[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t128164, NM(212), SITE(87250), t128165, uint32_t(4)); }); });
(void)({ const Value t128166 = c2_58854; ({ const Value t128167[] = {Value(0.2), Value(0.02)}; invoke(t128166, NM(165), SITE(87251), t128167, uint32_t(2)); }); });
(void)({ const Value t128168 = c2_58854; ({ const Value t128169[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t128168, NM(212), SITE(87252), t128169, uint32_t(4)); }); });
(void)({ const Value t128170 = c2_58854; invoke(t128170, NM(164), SITE(87253), nullptr, uint32_t(0)); });
(void)({ const Value t128171 = c2_58854; invoke(t128171, NM(161), SITE(87254), nullptr, uint32_t(0)); });
(void)({ const Value t128172 = c2_58854; invoke(t128172, NM(38), SITE(87255), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 51791
Value w9572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60347 = c.fn->held_()[0]; const Value f3_60348 = c.fn->held_()[1]; const Value d_60349 = c.fn->held_()[2]; const Value w_60350 = c.fn->held_()[3];  Value p2_60360 = c[0]; 
return ({ const Value t131589[] = {p2_60360, s2_60347, f3_60348, d_60349, w_60350}; call(G.head2_1547, undefined, t131589, uint32_t(5)); });
}
// function 52288
Value w9649(const Call& c) { (void)c;     Value n3_60567 = c[0]; 
return made(SHAPE(79), {Value((2.44 + (num(n3_60567) * 0.228))), Value(1.02)});
}
// begin 54120
Value w9732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60965 = c[0]; Value sig_60966 = c[1]; 
if (!equal(d_60965, get(self, NM(217), SITE(90565)))) {
(void)({ const Value t132777 = self; invoke(t132777, NM(178), SITE(90566), nullptr, uint32_t(0)); });
}
(void)({ const Value t132778 = d_60965; set(self, NM(217), t132778, SITE(90567)); t132778; });
(void)({ const Value t132779 = sig_60966; set(self, NM(2956), t132779, SITE(90568)); t132779; });
({ const Value t132780 = self; const Value t132782 = get(t132780, NM(115), SITE(90569)); const double t132783 = (num(t132782) + 1.0); set(t132780, NM(115), Value(t132783), SITE(90570)); t132783; });
(void)({ const double t132784 = 320000.0; set(self, NM(12), Value(t132784), SITE(90571)); t132784; });
(void)({ const double t132786 = ({ const double t132785 = 0.0; set(self, NM(329), Value(t132785), SITE(90572)); t132785; }); set(self, NM(66), Value(t132786), SITE(90573)); t132786; });
if ((Jmod(num(get(self, NM(115), SITE(90574))), 40.0) == 0.0)) {
{
for (Walk t132787(get(self, NM(235), SITE(90575))); t132787.next();) { const Value t132788 = listOf(t132787.now()); Value k_60967 = element(t132788, 0.0); Value e_60968 = element(t132788, 1.0);
if (({ double t132791 = ({ Value t132789 = get(self, NM(115), SITE(90576)); (num(t132789) - num(get(e_60968, NM(2876), SITE(90577)))); }); (t132791 > (({ Value t132790 = get(self, NM(2955), SITE(90578)); less(t132790, Value((G.MOST8_1685 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t132792 = self; ({ const Value t132793[] = {k_60967, e_60968}; invoke(t132792, NM(913), SITE(90579), t132793, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2047), SITE(90580)), NM(177), SITE(90581)), Value(4000.0), 1)) {
(void)({ const Value t132794 = get(self, NM(2047), SITE(90582)); invoke(t132794, NM(178), SITE(90583), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// seen2 54617
bool f9758(Value q2_61136, Value tall3_61137, Value tan_61132) { 
double top2_61138 = (-9.0);
{ double p_61139 = 50.0;
for (; ({ double t133202 = p_61139; (t133202 < (num(q2_61136) - 1.0)); }); (void)(p_61139 = (p_61139 * 1.05))) {
(void)(top2_61138 = ({ double t133204 = top2_61138; Jmax(t133204, num(({ const Value t133203[] = {Value(p_61139)}; call(tan_61132, undefined, t133203, uint32_t(1)); }))); }));
} }
return ({ Value t133207 = ({ const Value t133205[] = {q2_61136}; call(tan_61132, undefined, t133205, uint32_t(1)); }); less(t133207, Value(({ double t133206 = top2_61138; (t133206 - ((0.06 * num(tall3_61137)) / num(q2_61136))); })), 3); });
}
// function 59732
Value w9846(const Call& c) { Globals& G = *now_; (void)c;   const Value d_61714 = c.fn->held_()[0]; const Value i_61699 = c.fn->held_()[1]; const double deep4_61719 = num(c.fn->held_()[2]); const double h4_61708 = num(c.fn->held_()[3]);  const Value t134608 = listOf(c[0]); Value x_61731 = element(t134608, 0.0); Value y_61732 = element(t134608, 1.0); Value e_61733 = c[1]; 
return listed({add(x_61731, Value(({ double t134610 = (num(d_61714) * 4.0); (t134610 * (num(({ const Value t134609[] = {get(i_61699, NM(106), SITE(91696)), e_61733, add(d_61714, Value(11.0))}; call(G.hash_226, undefined, t134609, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_61732) - ((deep4_61719 * (0.25 + (0.9 * num(({ const Value t134611[] = {get(i_61699, NM(106), SITE(91697)), e_61733, add(d_61714, Value(12.0))}; call(G.hash_226, undefined, t134611, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_61732))) / h4_61708)))), Jmin(num(y_61732), (-20.0))))});
}
// open3 60877
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value e_62430 = c[0]; 
return ({ const Value t136277 = ({ const Value t136275[] = {e_62430}; call(G.warm5_1840, undefined, t136275, uint32_t(1)); }); !truthy(t136277) ? t136277 : ({ const Value t136276[] = {e_62430}; call(G.day2_1841, undefined, t136276, uint32_t(1)); }); });
}
// snowbar 61592
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value K_62751 = c[0]; Value q2_62752 = c[1]; Value T4_62753 = c[2]; 
Value P14_62754 = f126(K_62751, T4_62753, undefined);
(void)({ const Value t136914 = P14_62754; ({ const Value t136915[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t136914, NM(245), SITE(93176), t136915, uint32_t(2)); }); });
(void)({ const Value t136916 = P14_62754; ({ const Value t136917[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_62754, NM(239), SITE(93177)), Value(1.2)}; invoke(t136916, NM(246), SITE(93178), t136917, uint32_t(3)); }); });
(void)({ const Value t136918 = P14_62754; ({ const Value t136919[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t136918, NM(82), SITE(93179), t136919, uint32_t(5)); }); });
if ((less(get(get(K_62751, NM(120), SITE(93180)), NM(103), SITE(93181)), Value(0.4), 0) && less(get(get(K_62751, NM(171), SITE(93182)), NM(352), SITE(93183)), Value((-16.0)), 1))) {
{ double e_62755 = 0.0;
for (; (e_62755 < 7.0); (e_62755 = (e_62755 + 1.0))) {
(void)({ const Value t136921[] = {K_62751, q2_62752, Value(((-5.0) + (e_62755 * 1.6))), made(SHAPE(1610), {Value((truthy(double(i32(e_62755) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t136922 = (num(get(K_62751, NM(123), SITE(93184))) * 3.0); (t136922 + (e_62755 * 2.0)); })) > 0.7) ? TX(959) : TX(61)), (truthy(double(i32(e_62755) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; })), Value((truthy(({ const Value t136923[] = {K_62751}; call(G.snowy3_1858, undefined, t136923, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t136924 = listed({TX(6589), TX(7365), TX(6629)}); element(t136924, Jmod(e_62755, 3.0)); })}), Value(e_62755)}; call(G.one3_1859, undefined, t136921, uint32_t(5)); });
} }
}
{ double e_62756 = 0.0;
for (; (e_62756 <= 8.0); (e_62756 = (e_62756 + 1.0))) {
(void)({ const Value t136926 = P14_62754; ({ const Value t136927[] = {Value(((-4.0) + e_62756)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t136926, NM(257), SITE(93185), t136927, uint32_t(6)); }); });
} }
(void)({ const Value t136928 = P14_62754; ({ const Value t136929[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_394, Value(0.25), Value(0.5)}; invoke(t136928, NM(259), SITE(93186), t136929, uint32_t(6)); }); });
return undefined;
}
// city 62857
Value w10155(const Call& c) { Globals& G = *now_; (void)c;     Value K_63187 = c[0]; Value i_63188 = c[1]; Value T4_63189 = c[2]; 
const Value t137905 = K_63187; needObject(t137905); Value c2_63190 = get(t137905, NM(128), SITE(93718)); Value css12_63191 = get(t137905, NM(233), SITE(93719)); Value mixc16_63192 = get(t137905, NM(234), SITE(93720)); Value L3_63193 = get(t137905, NM(171), SITE(93721)); Value time_63194 = get(t137905, NM(123), SITE(93722)); const Value t137906 = T4_63189; needObject(t137906); Value r_63195 = get(t137906, NM(126), SITE(93723)); double m3_63196 = Jmax((num(get(T4_63189, NM(235), SITE(93724))) * 1.1), 0.085); double y_63197 = (({ Value t137907 = get(T4_63189, NM(8), SITE(93725)); Jmin(num(t137907), num(add(get(K_63187, NM(612), SITE(93726)), Value(1.0)))); }) + 1.0); Value P14_63198 = ({ const Value t137908[] = {K_63187, get(T4_63189, NM(83), SITE(93727)), Value(y_63197), Value(m3_63196), get(T4_63189, NM(48), SITE(93728))}; call(G.pen4_1892, undefined, t137908, uint32_t(5)); }); Value n3_63199 = get(L3_63193, NM(326), SITE(93729)); Value hz_63200 = get(T4_63189, NM(365), SITE(93730));
if (less(n3_63199, Value(0.05), 1)) {
{
double R3_63203 = (1500.0 * m3_63196); Value g_63204 = ({ const Value t137909 = c2_63190; ({ const Value t137910[] = {get(T4_63189, NM(83), SITE(93731)), Value(y_63197), Value(0.0), get(T4_63189, NM(83), SITE(93732)), Value(y_63197), Value(R3_63203)}; invoke(t137909, NM(42), SITE(93733), t137910, uint32_t(6)); }); });
(void)({ const Value t137911 = g_63204; ({ const Value t137912[] = {Value(0.0), ({ const Value t137913[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_63199)))}; call(css12_63191, undefined, t137913, uint32_t(2)); })}; invoke(t137911, NM(43), SITE(93734), t137912, uint32_t(2)); }); });
(void)({ const Value t137914 = g_63204; ({ const Value t137915[] = {Value(0.35), ({ const Value t137916[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_63199)))}; call(css12_63191, undefined, t137916, uint32_t(2)); })}; invoke(t137914, NM(43), SITE(93735), t137915, uint32_t(2)); }); });
(void)({ const Value t137917 = g_63204; ({ const Value t137918[] = {Value(1.0), ({ const Value t137919[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_63191, undefined, t137919, uint32_t(2)); })}; invoke(t137917, NM(43), SITE(93736), t137918, uint32_t(2)); }); });
(void)({ const Value t137920 = c2_63190; invoke(t137920, NM(31), SITE(93737), nullptr, uint32_t(0)); });
(void)({ const Value t137921 = c2_63190; ({ const Value t137922[] = {Value(0.0), Value(y_63197)}; invoke(t137921, NM(180), SITE(93738), t137922, uint32_t(2)); }); });
(void)({ const Value t137923 = c2_63190; ({ const Value t137924[] = {Value(1.0), Value(0.55)}; invoke(t137923, NM(155), SITE(93739), t137924, uint32_t(2)); }); });
(void)({ const Value t137925 = c2_63190; ({ const Value t137926[] = {Value(0.0), Value((-y_63197))}; invoke(t137925, NM(180), SITE(93740), t137926, uint32_t(2)); }); });
(void)({ const Value t137927 = g_63204; set(c2_63190, NM(25), t137927, SITE(93741)); t137927; });
(void)({ const Value t137928 = c2_63190; ({ const Value t137929[] = {Value((num(get(T4_63189, NM(83), SITE(93742))) - R3_63203)), Value((y_63197 - R3_63203)), Value((2.0 * R3_63203)), Value(R3_63203)}; invoke(t137928, NM(44), SITE(93743), t137929, uint32_t(4)); }); });
(void)({ const Value t137930 = c2_63190; invoke(t137930, NM(38), SITE(93744), nullptr, uint32_t(0)); });
}
}
Value body3_63201 = ({ const Value t137931[] = {({ const Value t137932[] = {({ const Value t137933[] = {({ const Value t137934 = K_63187; ({ const Value t137935[] = {get(i_63188, NM(108), SITE(93745))}; invoke(t137934, NM(284), SITE(93746), t137935, uint32_t(1)); }); }), get(L3_63193, NM(274), SITE(93747)), Value(0.3)}; call(mixc16_63192, undefined, t137933, uint32_t(3)); }), (less(get(L3_63193, NM(263), SITE(93749)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_63193, NM(78), SITE(93748))), Value(0.35)}; call(mixc16_63192, undefined, t137932, uint32_t(3)); })}; call(css12_63191, undefined, t137931, uint32_t(1)); });
(void)({ const double t137936 = 0.7; set(c2_63190, NM(162), Value(t137936), SITE(93750)); t137936; });
Value win3_63202 = Value(array());
{ double j_63205 = 0.0;
for (; (j_63205 < 22.0); (j_63205 = (j_63205 + 1.0))) {
{
double a2_63206 = ({ double t137939 = ((j_63205 - 11.0) * 46.0); (t137939 + (26.0 * num(({ const Value t137938[] = {Value(1.0), Value(j_63205)}; call(r_63195, undefined, t137938, uint32_t(2)); })))); }); double mid5_63207 = (1.0 - (std::fabs((j_63205 - 11.0)) / 11.0)); double h4_63208 = ({ double t137942 = (26.0 + (40.0 * num(({ const Value t137940[] = {Value(2.0), Value(j_63205)}; call(r_63195, undefined, t137940, uint32_t(2)); })))); (t137942 + ((110.0 * mid5_63207) * num(({ const Value t137941[] = {Value(3.0), Value(j_63205)}; call(r_63195, undefined, t137941, uint32_t(2)); })))); }); double w_63209 = (30.0 + (34.0 * num(({ const Value t137943[] = {Value(4.0), Value(j_63205)}; call(r_63195, undefined, t137943, uint32_t(2)); }))));
(void)({ const Value t137944 = P14_63198; ({ const Value t137945[] = {Value(a2_63206), Value((-6.0)), Value(w_63209), Value((h4_63208 + 6.0)), body3_63201, Value(false)}; invoke(t137944, NM(82), SITE(93751), t137945, uint32_t(6)); }); });
double k_63210 = Jmax(2.0, double(i32((h4_63208 / 16.0)) | i32(0.0)));
{ double e_63211 = 0.0;
for (; (e_63211 < k_63210); (e_63211 = (e_63211 + 1.0))) {
{ double q2_63212 = 0.0;
for (; (q2_63212 < 3.0); (q2_63212 = (q2_63212 + 1.0))) {
if (less(({ const Value t137948[] = {Value(({ double t137949 = (30.0 + (e_63211 * 3.0)); (t137949 + q2_63212); })), Value(j_63205)}; call(r_63195, undefined, t137948, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t137950 = win3_63202; ({ const Value t137951[] = {listed({Value((a2_63206 + ((w_63209 * (q2_63212 + 0.5)) / 3.0))), Value(((h4_63208 * (e_63211 + 0.7)) / k_63210)), ({ const Value t137952[] = {Value(5.0), Value(j_63205)}; call(r_63195, undefined, t137952, uint32_t(2)); })})}; invoke(t137950, NM(2), SITE(93752), t137951, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_63199, Value(0.2), 1) && less(({ const Value t137953[] = {Value(6.0), Value(j_63205)}; call(r_63195, undefined, t137953, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t137958 = ({ const Value t137954[] = {({ Value t137957 = G.NEON2_1889; element(t137957, ({ Value t137956 = G.COLS2_1922; element(t137956, double(i32((num(({ const Value t137955[] = {Value(7.0), Value(j_63205)}; call(r_63195, undefined, t137955, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_63199)))}; call(css12_63191, undefined, t137954, uint32_t(2)); }); set(c2_63190, NM(25), t137958, SITE(93753)); t137958; });
(void)({ const Value t137959 = c2_63190; ({ const Value t137960[] = {({ const Value t137961 = P14_63198; ({ const Value t137962[] = {Value(a2_63206)}; invoke(t137961, NM(83), SITE(93754), t137962, uint32_t(1)); }); }), Value((num(({ const Value t137963 = P14_63198; ({ const Value t137964[] = {Value(h4_63208)}; invoke(t137963, NM(241), SITE(93755), t137964, uint32_t(1)); }); })) - 0.6)), Value((w_63209 * m3_63196)), Value(1.3)}; invoke(t137959, NM(44), SITE(93756), t137960, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137965 = P14_63198; ({ const Value t137966[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_63201, Value(false)}; invoke(t137965, NM(245), SITE(93757), t137966, uint32_t(3)); }); });
(void)({ const Value t137967 = P14_63198; ({ const Value t137968[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t137967, NM(246), SITE(93758), t137968, uint32_t(1)); }); });
(void)({ const Value t137969 = T4_63189; ({ const Value t137970[] = {Value(94.0), Value(302.0)}; invoke(t137969, NM(1097), SITE(93759), t137970, uint32_t(2)); }); });
if (less(n3_63199, Value(0.1), 1)) {
{
(void)({ const Value t137972 = ({ const Value t137971[] = {G.WARM9_1886, Value((0.8 * num(n3_63199)))}; call(css12_63191, undefined, t137971, uint32_t(2)); }); set(c2_63190, NM(25), t137972, SITE(93760)); t137972; });
for (Walk t137973(win3_63202); t137973.next();) { const Value t137974 = listOf(t137973.now()); Value a2_63213 = element(t137974, 0.0); Value b_63214 = element(t137974, 1.0); Value q2_63215 = element(t137974, 2.0);
(void)({ const Value t137975 = c2_63190; ({ const Value t137976[] = {({ const Value t137977 = P14_63198; ({ const Value t137978[] = {a2_63213}; invoke(t137977, NM(83), SITE(93761), t137978, uint32_t(1)); }); }), ({ const Value t137979 = P14_63198; ({ const Value t137980[] = {b_63214}; invoke(t137979, NM(241), SITE(93762), t137980, uint32_t(1)); }); }), Value((less(q2_63215, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t137975, NM(44), SITE(93763), t137976, uint32_t(4)); }); });
}
(void)({ const Value t137982 = ({ const Value t137981[] = {G.WHITE9_1885, Value((0.9 * num(n3_63199)))}; call(css12_63191, undefined, t137981, uint32_t(2)); }); set(c2_63190, NM(25), t137982, SITE(93764)); t137982; });
(void)({ const Value t137983 = c2_63190; ({ const Value t137984[] = {({ const Value t137985 = P14_63198; ({ const Value t137986[] = {Value(84.0)}; invoke(t137985, NM(83), SITE(93765), t137986, uint32_t(1)); }); }), ({ const Value t137987 = P14_63198; ({ const Value t137988[] = {Value(246.0)}; invoke(t137987, NM(241), SITE(93766), t137988, uint32_t(1)); }); }), Value((20.0 * m3_63196)), Value(1.4)}; invoke(t137983, NM(44), SITE(93767), t137984, uint32_t(4)); }); });
}
}
(void)({ const Value t137989 = c2_63190; invoke(t137989, NM(159), SITE(93768), nullptr, uint32_t(0)); });
(void)({ const Value t137990 = c2_63190; ({ const Value t137991[] = {({ const Value t137992 = P14_63198; ({ const Value t137993[] = {Value((-330.0))}; invoke(t137992, NM(83), SITE(93769), t137993, uint32_t(1)); }); }), ({ const Value t137994 = P14_63198; ({ const Value t137995[] = {Value(70.0)}; invoke(t137994, NM(241), SITE(93770), t137995, uint32_t(1)); }); }), Value((66.0 * m3_63196)), Value(0.0), Value(G.TAU34_1884)}; invoke(t137990, NM(175), SITE(93771), t137991, uint32_t(5)); }); });
(void)({ const Value t137999 = (less(n3_63199, Value(0.2), 1) ? ({ const Value t137996[] = {({ Value t137998 = G.NEON2_1889; element(t137998, ({ Value t137997 = G.COLS2_1922; element(t137997, Jmod(std::floor((num(time_63194) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_63199)))}; call(css12_63191, undefined, t137996, uint32_t(2)); }) : get(T4_63189, NM(48), SITE(93772))); set(c2_63190, NM(158), t137999, SITE(93773)); t137999; });
(void)({ const double t138000 = 1.0; set(c2_63190, NM(162), Value(t138000), SITE(93774)); t138000; });
(void)({ const Value t138001 = c2_63190; invoke(t138001, NM(163), SITE(93775), nullptr, uint32_t(0)); });
{ double e_63216 = 0.0;
for (; (e_63216 < 6.0); (e_63216 = (e_63216 + 1.0))) {
{
double t_63217 = ({ double t138004 = (num(time_63194) * 0.02); (t138004 + (({ double t138003 = e_63216; (t138003 * G.TAU34_1884); }) / 12.0)); });
(void)({ const Value t138005 = c2_63190; ({ const Value t138006[] = {Value((num(({ const Value t138007 = P14_63198; ({ const Value t138008[] = {Value((-330.0))}; invoke(t138007, NM(83), SITE(93776), t138008, uint32_t(1)); }); })) - ((std::cos(t_63217) * 66.0) * m3_63196))), Value((num(({ const Value t138009 = P14_63198; ({ const Value t138010[] = {Value(70.0)}; invoke(t138009, NM(241), SITE(93777), t138010, uint32_t(1)); }); })) - ((std::sin(t_63217) * 66.0) * m3_63196)))}; invoke(t138005, NM(166), SITE(93778), t138006, uint32_t(2)); }); });
(void)({ const Value t138011 = c2_63190; ({ const Value t138012[] = {add(({ const Value t138013 = P14_63198; ({ const Value t138014[] = {Value((-330.0))}; invoke(t138013, NM(83), SITE(93779), t138014, uint32_t(1)); }); }), Value(((std::cos(t_63217) * 66.0) * m3_63196))), add(({ const Value t138015 = P14_63198; ({ const Value t138016[] = {Value(70.0)}; invoke(t138015, NM(241), SITE(93780), t138016, uint32_t(1)); }); }), Value(((std::sin(t_63217) * 66.0) * m3_63196)))}; invoke(t138011, NM(165), SITE(93781), t138012, uint32_t(2)); }); });
}
} }
(void)({ const Value t138017 = c2_63190; invoke(t138017, NM(31), SITE(93782), nullptr, uint32_t(0)); });
(void)({ const double t138018 = 0.4; set(c2_63190, NM(45), Value(t138018), SITE(93783)); t138018; });
(void)({ const Value t138019 = c2_63190; invoke(t138019, NM(163), SITE(93784), nullptr, uint32_t(0)); });
(void)({ const Value t138020 = c2_63190; invoke(t138020, NM(38), SITE(93785), nullptr, uint32_t(0)); });
(void)({ const Value t138021 = P14_63198; ({ const Value t138022[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t138021, NM(246), SITE(93786), t138022, uint32_t(1)); }); });
if (less(n3_63199, Value(0.4), 1)) {
for (Walk t138023(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t138023.next();) { const Value t138024 = listOf(t138023.now()); Value a2_63218 = element(t138024, 0.0); Value sp_63219 = element(t138024, 1.0);
{
double t_63220 = (std::sin((num(time_63194) * num(sp_63219))) * 0.5); double L1_63221 = (900.0 * m3_63196); Value x_63222 = ({ const Value t138025 = P14_63198; ({ const Value t138026[] = {a2_63218}; invoke(t138025, NM(83), SITE(93787), t138026, uint32_t(1)); }); }); Value y02_63223 = ({ const Value t138027 = P14_63198; ({ const Value t138028[] = {Value(60.0)}; invoke(t138027, NM(241), SITE(93788), t138028, uint32_t(1)); }); }); Value g_63224 = ({ const Value t138029 = c2_63190; ({ const Value t138030[] = {x_63222, y02_63223, add(x_63222, Value((std::sin(t_63220) * L1_63221))), Value((num(y02_63223) - (std::cos(t_63220) * L1_63221)))}; invoke(t138029, NM(265), SITE(93789), t138030, uint32_t(4)); }); });
(void)({ const Value t138031 = g_63224; ({ const Value t138032[] = {Value(0.0), ({ const Value t138033[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_63199)))}; call(css12_63191, undefined, t138033, uint32_t(2)); })}; invoke(t138031, NM(43), SITE(93790), t138032, uint32_t(2)); }); });
(void)({ const Value t138034 = g_63224; ({ const Value t138035[] = {Value(1.0), ({ const Value t138036[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_63191, undefined, t138036, uint32_t(2)); })}; invoke(t138034, NM(43), SITE(93791), t138035, uint32_t(2)); }); });
(void)({ const Value t138037 = g_63224; set(c2_63190, NM(25), t138037, SITE(93792)); t138037; });
(void)({ const Value t138038 = c2_63190; invoke(t138038, NM(159), SITE(93793), nullptr, uint32_t(0)); });
(void)({ const Value t138039 = c2_63190; ({ const Value t138040[] = {x_63222, y02_63223}; invoke(t138039, NM(166), SITE(93794), t138040, uint32_t(2)); }); });
(void)({ const Value t138041 = c2_63190; ({ const Value t138042[] = {add(x_63222, Value((std::sin((t_63220 - 0.03)) * L1_63221))), Value((num(y02_63223) - (std::cos((t_63220 - 0.03)) * L1_63221)))}; invoke(t138041, NM(165), SITE(93795), t138042, uint32_t(2)); }); });
(void)({ const Value t138043 = c2_63190; ({ const Value t138044[] = {add(x_63222, Value((std::sin((t_63220 + 0.03)) * L1_63221))), Value((num(y02_63223) - (std::cos((t_63220 + 0.03)) * L1_63221)))}; invoke(t138043, NM(165), SITE(93796), t138044, uint32_t(2)); }); });
(void)({ const Value t138045 = c2_63190; invoke(t138045, NM(161), SITE(93797), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hitch 63467
Value w10223(const Call& c) { (void)c;      
return undefined;
}
// devil 63495
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K_63631 = c[0]; Value q2_63632 = c[1]; Value T4_63633 = c[2]; 
const Value t139431 = K_63631; needObject(t139431); Value c2_63634 = get(t139431, NM(128), SITE(94745)); double u_63635 = Jmod(num(({ double t139434 = (num(get(K_63631, NM(123), SITE(94746))) * 0.035); add(Value(t139434), ({ const Value t139432 = T4_63633; ({ const Value t139433[] = {Value(1.0)}; invoke(t139432, NM(126), SITE(94747), t139433, uint32_t(1)); }); })); })), 1.0); Value X_63636 = add(get(q2_63632, NM(77), SITE(94748)), Value(((u_63635 - 0.5) * 260.0))); const Value t139437 = listOf(({ const Value t139435 = T4_63633; ({ const Value t139436[] = {X_63636}; invoke(t139435, NM(53), SITE(94749), t139436, uint32_t(1)); }); })); Value x_63637 = element(t139437, 0.0); Value y_63638 = element(t139437, 1.0); double life_63639 = ({ Value t139440 = ({ const Value t139438[] = {Value(u_63635), Value(0.0), Value(0.15)}; call(G.ease_225, undefined, t139438, uint32_t(3)); }); (num(t139440) * (1.0 - num(({ const Value t139439[] = {Value(u_63635), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t139439, uint32_t(3)); })))); }); double H6_63640 = ({ double t139443 = (26.0 + (40.0 * num(({ const Value t139441 = T4_63633; ({ const Value t139442[] = {Value(2.0)}; invoke(t139441, NM(126), SITE(94750), t139442, uint32_t(1)); }); })))); (t139443 * num(get(T4_63633, NM(235), SITE(94751)))); }); Value dust2_63641 = ({ const Value t139444 = K_63631; ({ const Value t139445[] = {({ const Value t139446 = K_63631; ({ const Value t139447[] = {get(q2_63632, NM(108), SITE(94752)), ({ const Value t139448 = get(K_63631, NM(171), SITE(94753)); ({ const Value t139449[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t139448, NM(267), SITE(94754), t139449, uint32_t(1)); }); })}; invoke(t139446, NM(284), SITE(94755), t139447, uint32_t(2)); }); }), get(get(K_63631, NM(171), SITE(94756)), NM(274), SITE(94757)), Value(0.22)}; invoke(t139444, NM(234), SITE(94758), t139445, uint32_t(3)); }); }); double n3_63642 = 26.0;
{ double j_63643 = 0.0;
for (; (j_63643 < n3_63642); (j_63643 = (j_63643 + 1.0))) {
{
double v_63644 = (j_63643 / n3_63642); double w_63645 = ({ double t139452 = ((1.6 + ((9.0 * v_63644) * v_63644)) + (1.2 * std::sin(({ double t139451 = (j_63643 * 1.7); (t139451 + (num(get(K_63631, NM(123), SITE(94759))) * 3.0)); })))); (t139452 * num(get(T4_63633, NM(235), SITE(94760)))); }); double sway2_63646 = ({ double t139454 = (({ double t139453 = (std::sin(((num(get(K_63631, NM(123), SITE(94761))) * 0.7) + (v_63644 * 3.2))) * 5.0); (t139453 * num(get(T4_63633, NM(235), SITE(94762)))); }) * v_63644); (t139454 + (((v_63644 * v_63644) * 9.0) * num(get(T4_63633, NM(235), SITE(94763))))); }); double a2_63647 = ({ double t139455 = (num(get(K_63631, NM(123), SITE(94764))) * 6.0); (t139455 - (j_63643 * 0.8)); });
(void)({ const Value t139458 = ({ const Value t139456 = K_63631; ({ const Value t139457[] = {dust2_63641, Value(((0.3 * life_63639) * (1.0 - (v_63644 * 0.72))))}; invoke(t139456, NM(233), SITE(94765), t139457, uint32_t(2)); }); }); set(c2_63634, NM(25), t139458, SITE(94766)); t139458; });
(void)({ const Value t139459 = c2_63634; invoke(t139459, NM(159), SITE(94767), nullptr, uint32_t(0)); });
(void)({ const Value t139460 = c2_63634; ({ const Value t139461[] = {add(add(x_63637, Value(sway2_63646)), Value(((std::cos(a2_63647) * w_63645) * 0.28))), Value((num(y_63638) - (v_63644 * H6_63640))), Value(w_63645), Value(Jmax(1.4, ((H6_63640 / n3_63642) * 1.2))), Value((0.1 * std::sin(a2_63647))), Value(0.0), Value(G.TAU34_1884)}; invoke(t139460, NM(160), SITE(94768), t139461, uint32_t(7)); }); });
(void)({ const Value t139462 = c2_63634; invoke(t139462, NM(161), SITE(94769), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t139465 = ({ const Value t139463 = K_63631; ({ const Value t139464[] = {dust2_63641, Value((0.3 * life_63639))}; invoke(t139463, NM(233), SITE(94770), t139464, uint32_t(2)); }); }); set(c2_63634, NM(25), t139465, SITE(94771)); t139465; });
(void)({ const Value t139466 = c2_63634; invoke(t139466, NM(159), SITE(94772), nullptr, uint32_t(0)); });
(void)({ const Value t139467 = c2_63634; ({ const Value t139468[] = {x_63637, y_63638, Value((7.0 * num(get(T4_63633, NM(235), SITE(94773))))), Value((1.7 * num(get(T4_63633, NM(235), SITE(94774))))), Value(0.0), Value(0.0), Value(G.TAU34_1884)}; invoke(t139467, NM(160), SITE(94775), t139468, uint32_t(7)); }); });
(void)({ const Value t139469 = c2_63634; invoke(t139469, NM(161), SITE(94776), nullptr, uint32_t(0)); });
return undefined;
}
// roof 63812
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value K_63752 = c[0]; Value i_63753 = c[1]; Value B12_63754 = c[2]; Value T4_63755 = c[3]; Value box10_63756 = c[4]; 
Value P14_63757 = ({ const Value t139756[] = {K_63752, ({ const Value t139757 = B12_63754; ({ const Value t139758[] = {Value(0.0)}; invoke(t139757, NM(83), SITE(94963), t139758, uint32_t(1)); }); }), ({ const Value t139759 = B12_63754; ({ const Value t139760[] = {Value(0.0)}; invoke(t139759, NM(241), SITE(94964), t139760, uint32_t(1)); }); }), get(B12_63754, NM(235), SITE(94965)), get(T4_63755, NM(239), SITE(94966))}; call(G.pen4_1892, undefined, t139756, uint32_t(5)); }); Value F6_63758 = ({ const Value t139761[] = {Value(22.0)}; call(box10_63756, undefined, t139761, uint32_t(1)); }); double y_63759 = 4.5; const Value t139762 = K_63752; needObject(t139762); Value c2_63761 = get(t139762, NM(128), SITE(94967)); Value L3_63762 = get(t139762, NM(171), SITE(94968)); Value acc_63763 = ({ const Value t139763 = K_63752; ({ const Value t139764[] = {({ const Value t139765 = T4_63755; ({ const Value t139766[] = {get(T4_63755, NM(867), SITE(94969))}; invoke(t139765, NM(633), SITE(94970), t139766, uint32_t(1)); }); })}; invoke(t139763, NM(233), SITE(94971), t139764, uint32_t(1)); }); });
for (Walk t139767(listed({Value((-11.5)), Value(11.5)})); t139767.next();) { Value a2_63765 = t139767.now();
(void)({ const Value t139768 = P14_63757; ({ const Value t139769[] = {Value((num(a2_63765) - 0.17)), Value(0.0), Value(0.34), Value(y_63759), f10250(listed({Value(170.0), Value(164.0), Value(150.0)}), K_63752, T4_63755)}; invoke(t139768, NM(82), SITE(94972), t139769, uint32_t(5)); }); });
}
(void)({ const Value t139770 = c2_63761; invoke(t139770, NM(159), SITE(94973), nullptr, uint32_t(0)); });
(void)({ const Value t139771 = c2_63761; ({ const Value t139772[] = {({ const Value t139773 = B12_63754; ({ const Value t139774[] = {Value((-13.0))}; invoke(t139773, NM(83), SITE(94974), t139774, uint32_t(1)); }); }), ({ const Value t139775 = B12_63754; ({ const Value t139776[] = {Value(y_63759)}; invoke(t139775, NM(241), SITE(94975), t139776, uint32_t(1)); }); })}; invoke(t139771, NM(166), SITE(94976), t139772, uint32_t(2)); }); });
(void)({ const Value t139777 = c2_63761; ({ const Value t139778[] = {({ const Value t139779 = B12_63754; ({ const Value t139780[] = {Value(13.0)}; invoke(t139779, NM(83), SITE(94977), t139780, uint32_t(1)); }); }), ({ const Value t139781 = B12_63754; ({ const Value t139782[] = {Value(y_63759)}; invoke(t139781, NM(241), SITE(94978), t139782, uint32_t(1)); }); })}; invoke(t139777, NM(165), SITE(94979), t139778, uint32_t(2)); }); });
(void)({ const Value t139783 = c2_63761; ({ const Value t139784[] = {({ const Value t139785 = F6_63758; ({ const Value t139786[] = {Value(13.0)}; invoke(t139785, NM(83), SITE(94980), t139786, uint32_t(1)); }); }), ({ const Value t139787 = F6_63758; ({ const Value t139788[] = {Value(y_63759)}; invoke(t139787, NM(241), SITE(94981), t139788, uint32_t(1)); }); })}; invoke(t139783, NM(165), SITE(94982), t139784, uint32_t(2)); }); });
(void)({ const Value t139789 = c2_63761; ({ const Value t139790[] = {({ const Value t139791 = F6_63758; ({ const Value t139792[] = {Value((-13.0))}; invoke(t139791, NM(83), SITE(94983), t139792, uint32_t(1)); }); }), ({ const Value t139793 = F6_63758; ({ const Value t139794[] = {Value(y_63759)}; invoke(t139793, NM(241), SITE(94984), t139794, uint32_t(1)); }); })}; invoke(t139789, NM(165), SITE(94985), t139790, uint32_t(2)); }); });
(void)({ const Value t139795 = c2_63761; invoke(t139795, NM(164), SITE(94986), nullptr, uint32_t(0)); });
(void)({ const Value t139802 = ({ const Value t139796 = K_63752; ({ const Value t139797[] = {({ const Value t139798 = K_63752; ({ const Value t139799[] = {({ const Value t139800 = T4_63755; ({ const Value t139801[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t139800, NM(633), SITE(94987), t139801, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_63762, NM(203), SITE(94988)))))}; invoke(t139798, NM(234), SITE(94989), t139799, uint32_t(3)); }); })}; invoke(t139796, NM(233), SITE(94990), t139797, uint32_t(1)); }); }); set(c2_63761, NM(25), t139802, SITE(94991)); t139802; });
(void)({ const Value t139803 = c2_63761; invoke(t139803, NM(161), SITE(94992), nullptr, uint32_t(0)); });
(void)({ const Value t139804 = P14_63757; ({ const Value t139805[] = {listed({listed({Value((-13.6)), Value((y_63759 - 0.1))}), listed({Value((-13.1)), Value((y_63759 + 0.85))}), listed({Value(13.1), Value((y_63759 + 0.85))}), listed({Value(13.6), Value((y_63759 - 0.1))})}), f10250(listed({Value(222.0), Value(212.0), Value(188.0)}), K_63752, T4_63755)}; invoke(t139804, NM(245), SITE(94993), t139805, uint32_t(2)); }); });
(void)({ const Value t139806 = P14_63757; ({ const Value t139807[] = {Value((-13.5)), Value((y_63759 - 0.1)), Value(27.0), Value(0.3), acc_63763, Value(false)}; invoke(t139806, NM(82), SITE(94994), t139807, uint32_t(6)); }); });
(void)({ const Value t139808[] = {K_63752, P14_63757, listed({listed({listed({Value((-13.4)), Value((y_63759 + 0.32))}), listed({Value(13.4), Value((y_63759 + 0.32))})})}), ({ Value t139810 = G.NEON2_1889; element(t139810, ({ Value t139809 = listed({TX(45), TX(2065), TX(1983)}); element(t139809, Jmod(num(get(i_63753, NM(106), SITE(94995))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1894, undefined, t139808, uint32_t(5)); });
(void)({ const Value t139811[] = {K_63752, P14_63757, ({ Value t139812 = listed({TX(7514), TX(4952), TX(7515), TX(7516)}); element(t139812, Jmod(num(get(i_63753, NM(106), SITE(94996))), 4.0)); }), Value(0.0), Value((y_63759 + 1.05)), Value(1.15), ({ Value t139814 = G.NEON2_1889; element(t139814, ({ Value t139813 = listed({TX(1983), TX(45), TX(2065)}); element(t139813, Jmod(num(get(i_63753, NM(106), SITE(94997))), 3.0)); })); }), ({ const Value t139815[] = {K_63752, get(i_63753, NM(106), SITE(94998))}; call(G.flick_1896, undefined, t139815, uint32_t(2)); })}; call(G.neonText_1895, undefined, t139811, uint32_t(8)); });
if (less(get(L3_63762, NM(203), SITE(94999)), Value(0.01), 1)) {
{
(void)({ const Value t139818 = ({ const Value t139816 = K_63752; ({ const Value t139817[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_63762, NM(203), SITE(95000))))))}; invoke(t139816, NM(233), SITE(95001), t139817, uint32_t(2)); }); }); set(c2_63761, NM(25), t139818, SITE(95002)); t139818; });
{ double e_63766 = (-10.0);
for (; (e_63766 <= 10.0); (void)(e_63766 = (e_63766 + 4.0))) {
(void)({ const Value t139820 = c2_63761; ({ const Value t139821[] = {({ const Value t139822 = B12_63754; ({ const Value t139823[] = {Value(e_63766)}; invoke(t139822, NM(83), SITE(95003), t139823, uint32_t(1)); }); }), ({ const Value t139824 = B12_63754; ({ const Value t139825[] = {Value((y_63759 - 0.2))}; invoke(t139824, NM(241), SITE(95004), t139825, uint32_t(1)); }); }), Value((1.4 * num(get(B12_63754, NM(235), SITE(95005))))), Value(1.6)}; invoke(t139820, NM(44), SITE(95006), t139821, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// controltower 66784
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64899 = c[0]; Value i_64900 = c[1]; Value T4_64901 = c[2]; 
(void)({ const Value t142331[] = {K_64899, i_64900, Value(function(w10484, "", 0, {K_64899, T4_64901, i_64900}, 2))}; call(G.rooted_2051, undefined, t142331, uint32_t(3)); });
(void)({ const Value t142332[] = {K_64899, i_64900, Value(Jmax(53.0, (num(get(i_64900, NM(108), SITE(96459))) - 5.0))), listed({listed({Value((-22.0)), TX(1284), TX(6567)}), listed({Value(4.0), TX(946), TX(7782)})})}; call(G.cars2_2049, undefined, t142332, uint32_t(4)); });
return undefined;
}
// digsite 66975
Value w10504(const Call& c) { Globals& G = *now_; (void)c;     Value K_65022 = c[0]; Value i_65023 = c[1]; Value T4_65024 = c[2]; 
Value P14_65025 = ({ const Value t142681[] = {K_65022, T4_65024, made(SHAPE(183), {Value((less(({ const Value t142682 = T4_65024; ({ const Value t142683[] = {Value(1.0)}; invoke(t142682, NM(126), SITE(96643), t142683, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142681, uint32_t(3)); });
(void)({ const Value t142684 = P14_65025; ({ const Value t142685[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t142686 = K_65022; ({ const Value t142687[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t142686, NM(281), SITE(96644), t142687, uint32_t(2)); }); })}; invoke(t142684, NM(245), SITE(96645), t142685, uint32_t(2)); }); });
(void)({ const Value t142688 = P14_65025; ({ const Value t142689[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t142688, NM(245), SITE(96646), t142689, uint32_t(3)); }); });
(void)({ const Value t142690 = P14_65025; ({ const Value t142691[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t142690, NM(246), SITE(96647), t142691, uint32_t(3)); }); });
(void)({ const Value t142692 = P14_65025; ({ const Value t142693[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_65025, NM(235), SITE(96648))))))}; invoke(t142692, NM(246), SITE(96649), t142693, uint32_t(3)); }); });
for (Walk t142694(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t142694.next();) { const Value t142695 = listOf(t142694.now()); Value a2_65026 = element(t142695, 0.0); Value b_65027 = element(t142695, 1.0);
(void)({ const Value t142696 = P14_65025; ({ const Value t142697[] = {a2_65026, b_65027, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t142696, NM(231), SITE(96650), t142697, uint32_t(5)); }); });
}
(void)({ const Value t142698 = P14_65025; ({ const Value t142699[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_65025, NM(239), SITE(96651)), Value(1.2)}; invoke(t142698, NM(246), SITE(96652), t142699, uint32_t(3)); }); });
(void)({ const Value t142700 = P14_65025; ({ const Value t142701[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t142700, NM(245), SITE(96653), t142701, uint32_t(2)); }); });
(void)({ const Value t142702 = P14_65025; ({ const Value t142703[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t142702, NM(245), SITE(96654), t142703, uint32_t(2)); }); });
(void)({ const Value t142704[] = {K_65022, i_65023, Value((num(get(i_65023, NM(108), SITE(96655))) - 1.0)), listed({listed({Value((-22.0)), TX(1284), TX(7511)}), listed({Value(21.0), TX(2056), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t142704, uint32_t(4)); });
(void)({ const Value t142705[] = {K_65022, i_65023, Value((num(get(i_65023, NM(108), SITE(96656))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6627)})}), listed({Value(5.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6627)})}), listed({Value(13.0), made(SHAPE(4), {TX(59), Value((-1.0))})})})}; call(G.people3_2048, undefined, t142705, uint32_t(4)); });
return undefined;
}
// loghill 66989
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value K_65028 = c[0]; Value i_65029 = c[1]; Value T4_65030 = c[2]; 
Value P14_65031 = ({ const Value t142706[] = {K_65028, T4_65030, made(SHAPE(183), {Value((less(({ const Value t142707 = T4_65030; ({ const Value t142708[] = {Value(1.0)}; invoke(t142707, NM(126), SITE(96657), t142708, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142706, uint32_t(3)); }); Value s2_65032 = get(i_65029, NM(106), SITE(96658));
(void)({ const Value t142709 = P14_65031; ({ const Value t142710[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t142711 = K_65028; ({ const Value t142712[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t142711, NM(281), SITE(96659), t142712, uint32_t(2)); }); })}; invoke(t142709, NM(245), SITE(96660), t142710, uint32_t(2)); }); });
(void)({ const Value t142713 = P14_65031; ({ const Value t142714[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t142713, NM(245), SITE(96661), t142714, uint32_t(3)); }); });
{ double e_65033 = 0.0;
for (; (e_65033 < 13.0); (e_65033 = (e_65033 + 1.0))) {
{
double a2_65034 = ({ double t142717 = ((-26.0) + (e_65033 * 4.4)); (t142717 + (2.0 * num(({ const Value t142716[] = {s2_65032, Value(e_65033)}; call(G.hash_226, undefined, t142716, uint32_t(2)); })))); }); double b_65035 = ((6.4 - (std::fabs(a2_65034) * 0.19)) * num(({ const Value t142718[] = {s2_65032, Value(e_65033), Value(1.0)}; call(G.hash_226, undefined, t142718, uint32_t(3)); }))); double len2_65036 = (2.0 + (5.0 * num(({ const Value t142719[] = {s2_65032, Value(e_65033), Value(2.0)}; call(G.hash_226, undefined, t142719, uint32_t(3)); })))); double t_65037 = (0.7 + (0.5 * num(({ const Value t142720[] = {s2_65032, Value(e_65033), Value(3.0)}; call(G.hash_226, undefined, t142720, uint32_t(3)); })))); double u_65038 = (0.3 * (num(({ const Value t142721[] = {s2_65032, Value(e_65033), Value(4.0)}; call(G.hash_226, undefined, t142721, uint32_t(3)); })) - 0.5));
(void)({ const Value t142722 = P14_65031; ({ const Value t142723[] = {Value(a2_65034), Value((b_65035 + (t_65037 / 2.0))), Value((a2_65034 + len2_65036)), Value(((b_65035 + (t_65037 / 2.0)) + (u_65038 * len2_65036))), Value(t_65037), ({ Value t142724 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t142724, Jmod(e_65033, 3.0)); })}; invoke(t142722, NM(247), SITE(96662), t142723, uint32_t(6)); }); });
(void)({ const Value t142725 = P14_65031; ({ const Value t142726[] = {Value(a2_65034), Value((b_65035 + (t_65037 / 2.0))), Value((t_65037 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t142725, NM(231), SITE(96663), t142726, uint32_t(4)); }); });
(void)({ const Value t142727 = P14_65031; ({ const Value t142728[] = {Value(a2_65034), Value((b_65035 + (t_65037 / 2.0))), Value((t_65037 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t142727, NM(231), SITE(96664), t142728, uint32_t(5)); }); });
}
} }
(void)({ const Value t142729[] = {K_65028, i_65029, Value((num(get(i_65029, NM(108), SITE(96665))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(210), {TX(624), Value(1.0)})})})}; call(G.people3_2048, undefined, t142729, uint32_t(4)); });
return undefined;
}
// feedlot 67050
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_65077 = c[0]; Value i_65078 = c[1]; Value T4_65079 = c[2]; 
Value P14_65080 = ({ const Value t142818[] = {K_65077, T4_65079}; call(G.kit3_2042, undefined, t142818, uint32_t(2)); });
(void)({ const Value t142819 = P14_65080; ({ const Value t142820[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t142821 = K_65077; ({ const Value t142822[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t142821, NM(281), SITE(96726), t142822, uint32_t(2)); }); }), Value(false)}; invoke(t142819, NM(245), SITE(96727), t142820, uint32_t(3)); }); });
(void)({ const Value t142823 = P14_65080; ({ const Value t142824[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t142823, NM(82), SITE(96728), t142824, uint32_t(5)); }); });
(void)({ const Value t142825 = P14_65080; ({ const Value t142826[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t142825, NM(82), SITE(96729), t142826, uint32_t(5)); }); });
{ double e_65082 = 0.0;
for (; (e_65082 < 3.0); (e_65082 = (e_65082 + 1.0))) {
{
(void)({ const Value t142828 = P14_65080; ({ const Value t142829[] = {Value((20.0 + (e_65082 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t142828, NM(255), SITE(96730), t142829, uint32_t(5)); }); });
(void)({ const Value t142830 = P14_65080; ({ const Value t142831[] = {listed({listed({Value((20.0 + (e_65082 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_65082 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_65082 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t142830, NM(245), SITE(96731), t142831, uint32_t(2)); }); });
}
} }
(void)({ const Value t142832 = P14_65080; ({ const Value t142833[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t142832, NM(246), SITE(96732), t142833, uint32_t(3)); }); });
(void)({ const Value t142834 = K_65077; ({ const Value t142835[] = {({ Obj* t142836 = object(4); copyInto(t142836, i_65078); t142836->put(NM(77), Value((num(get(i_65078, NM(77), SITE(96733))) - 22.0))); t142836->put(NM(110), get(i_65078, NM(106), SITE(96734))); t142836->put(NM(126), get(T4_65079, NM(126), SITE(96735))); Value{t142836}; }), TX(6528), made(SHAPE(1233), {Value(16.0), Value(30.0), listed({listed({TX(979)}), listed({TX(7785)}), listed({TX(953), TX(7449)}), listed({TX(7786)})})})}; invoke(t142834, NM(1447), SITE(96736), t142835, uint32_t(3)); }); });
Value l_65081 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_65083 = (-56.0);
for (; (a2_65083 <= 18.0); (void)(a2_65083 = (a2_65083 + 5.0))) {
(void)({ const Value t142838 = l_65081; ({ const Value t142839[] = {listed({listed({Value(a2_65083), Value(0.0)}), listed({Value(a2_65083), Value(1.7)})})}; invoke(t142838, NM(2), SITE(96737), t142839, uint32_t(1)); }); });
} }
(void)({ const Value t142840 = P14_65080; ({ const Value t142841[] = {l_65081, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t142840, NM(246), SITE(96738), t142841, uint32_t(3)); }); });
(void)({ const Value t142842 = P14_65080; ({ const Value t142843[] = {({ const Value t142844 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t142845[] = {Value(function(w10513, "", 1, {}, 2))}; invoke(t142844, NM(16), SITE(96739), t142845, uint32_t(1)); }); }), get(P14_65080, NM(239), SITE(96740)), Value(1.2)}; invoke(t142842, NM(246), SITE(96741), t142843, uint32_t(3)); }); });
for (Walk t142846(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t142846.next();) { Value a2_65085 = t142846.now();
{
(void)({ const Value t142847 = P14_65080; ({ const Value t142848[] = {a2_65085, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t142847, NM(257), SITE(96742), t142848, uint32_t(4)); }); });
(void)({ const Value t142849 = P14_65080; ({ const Value t142850[] = {a2_65085, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t142849, NM(259), SITE(96743), t142850, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t142851[] = {K_65077}; call(G.day6_2043, undefined, t142851, uint32_t(1)); }))) {
{ double e_65086 = 0.0;
for (; (e_65086 < 5.0); (e_65086 = (e_65086 + 1.0))) {
(void)({ Value t142863 = get(K_65077, NM(128), SITE(96744)); Value t142864 = ({ const Value t142853 = P14_65080; ({ const Value t142854[] = {Value(({ double t142856 = ((-44.0) + (e_65086 * 16.0)); (t142856 + (4.0 * std::sin(({ double t142855 = (num(get(K_65077, NM(123), SITE(96745))) * 0.1); (t142855 + e_65086); })))); }))}; invoke(t142853, NM(83), SITE(96746), t142854, uint32_t(1)); }); }); Value t142865 = ({ const Value t142857 = P14_65080; ({ const Value t142858[] = {Value((2.0 + double(i32(e_65086) & i32(1.0))))}; invoke(t142857, NM(241), SITE(96747), t142858, uint32_t(1)); }); }); double t142866 = (6.0 * num(get(P14_65080, NM(235), SITE(96748)))); Value t142867 = ({ const Value t142859 = K_65077; ({ const Value t142860[] = {get(get(K_65077, NM(171), SITE(96749)), NM(274), SITE(96750)), ({ const Value t142861 = get(K_65077, NM(171), SITE(96751)); ({ const Value t142862[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t142861, NM(267), SITE(96752), t142862, uint32_t(1)); }); }), Value(0.5)}; invoke(t142859, NM(234), SITE(96753), t142860, uint32_t(3)); }); }); f66(t142863, t142864, t142865, t142866, t142867, Value(0.1), Value(e_65086)); });
} }
}
return undefined;
}
// function 67248
Value w10542(const Call& c) { (void)c;     Value v_65229 = c[0]; 
return Value((num(v_65229) * 0.5));
}
// cairns 67491
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_65386 = c[0]; Value q2_65387 = c[1]; Value T4_65388 = c[2]; 
Value P14_65389 = f126(K_65386, T4_65388, undefined);
for (Walk t143551(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t143551.next();) { const Value t143552 = listOf(t143551.now()); Value a2_65390 = element(t143552, 0.0); Value n3_65391 = element(t143552, 1.0);
{ double e_65392 = 0.0;
for (; less(Value(e_65392), n3_65391, 0); (e_65392 = (e_65392 + 1.0))) {
(void)({ const Value t143554 = P14_65389; ({ const Value t143555[] = {add(a2_65390, Value((0.06 * std::sin(num(add(Value((e_65392 * 3.0)), a2_65390)))))), Value((0.1 + (e_65392 * 0.17))), Value((0.3 - (e_65392 * 0.033))), Value(0.1), (truthy(double(i32(e_65392) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t143554, NM(248), SITE(97238), t143555, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t143559 = ({ const Value t143556[] = {K_65386}; call(G.out5_2065, undefined, t143556, uint32_t(1)); }); !truthy(t143559) ? t143559 : Value(less(({ const Value t143557 = T4_65388; ({ const Value t143558[] = {Value(2.0)}; invoke(t143557, NM(126), SITE(97239), t143558, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t143560[] = {K_65386, q2_65387, Value(2.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(2.0)})}; call(G.one4_2068, undefined, t143560, uint32_t(4)); });
}
return undefined;
}
// limo 67586
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65449 = c[0]; Value q2_65450 = c[1]; Value T4_65451 = c[2]; 
Value P14_65452 = f126(K_65449, T4_65451, made(SHAPE(183), {Value((less(({ const Value t143677 = T4_65451; ({ const Value t143678[] = {Value(1.0)}; invoke(t143677, NM(126), SITE(97315), t143678, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143679 = T4_65451; ({ const Value t143680[] = {get(T4_65451, NM(7), SITE(97316)), get(T4_65451, NM(8), SITE(97317)), Value(4.6)}; invoke(t143679, NM(315), SITE(97318), t143680, uint32_t(3)); }); });
(void)({ const Value t143681[] = {P14_65452, Value(0.0), Value(9.2), (less(({ const Value t143682 = T4_65451; ({ const Value t143683[] = {Value(2.0)}; invoke(t143682, NM(126), SITE(97319), t143683, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(756), {Value(0.28)})}; call(G.car_2081, undefined, t143681, uint32_t(6)); });
(void)({ const Value t143684 = P14_65452; ({ const Value t143685[] = {({ const Value t143686 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t143687[] = {Value(function(w10582, "", 1, {}, 2))}; invoke(t143686, NM(16), SITE(97320), t143687, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t143684, NM(246), SITE(97321), t143685, uint32_t(3)); }); });
(void)({ const Value t143688[] = {K_65449, q2_65450, Value((5.8 * num(get(P14_65452, NM(114), SITE(97322))))), made(SHAPE(1667), {Value((-num(get(P14_65452, NM(114), SITE(97323))))), TX(7812), TX(7812), Value(1.0), TX(7812)})}; call(G.one4_2068, undefined, t143688, uint32_t(4)); });
if ((less(get(get(K_65449, NM(120), SITE(97324)), NM(103), SITE(97325)), Value(0.4), 0) && less(({ const Value t143689 = T4_65451; ({ const Value t143690[] = {Value(4.0)}; invoke(t143689, NM(126), SITE(97326), t143690, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t143691[] = {K_65449, q2_65450, Value(((-5.8) * num(get(P14_65452, NM(114), SITE(97327))))), made(SHAPE(1288), {get(P14_65452, NM(114), SITE(97328)), TX(959)}), Value(1.0)}; call(G.one4_2068, undefined, t143691, uint32_t(5)); });
(void)({ const Value t143692[] = {K_65449, q2_65450, Value(((-6.8) * num(get(P14_65452, NM(114), SITE(97329))))), made(SHAPE(187), {get(P14_65452, NM(114), SITE(97330)), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t143692, uint32_t(5)); });
}
}
return undefined;
}
// newlyweds 67598
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65454 = c[0]; Value q2_65455 = c[1]; Value T4_65456 = c[2]; 
if (less(get(get(K_65454, NM(120), SITE(97331)), NM(103), SITE(97332)), Value(0.4), 1)) {
return undefined;
}
Value P14_65457 = f126(K_65454, T4_65456, undefined);
(void)({ const Value t143693[] = {K_65454, q2_65455, Value((-0.5)), made(SHAPE(1668), {Value(1.0), TX(7508), TX(7508)})}; call(G.one4_2068, undefined, t143693, uint32_t(4)); });
(void)({ const Value t143694[] = {K_65454, q2_65455, Value(0.5), made(SHAPE(1669), {Value((-1.0)), TX(7813), TX(7813), TX(383)}), Value(1.0)}; call(G.one4_2068, undefined, t143694, uint32_t(5)); });
(void)({ const Value t143695 = P14_65457; ({ const Value t143696[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t143695, NM(245), SITE(97333), t143696, uint32_t(2)); }); });
(void)({ const Value t143697 = P14_65457; ({ const Value t143698[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t143699 = K_65454; ({ const Value t143700[] = {({ const Value t143701 = get(K_65454, NM(171), SITE(97334)); ({ const Value t143702[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t143701, NM(267), SITE(97335), t143702, uint32_t(1)); }); }), Value(0.6)}; invoke(t143699, NM(233), SITE(97336), t143700, uint32_t(2)); }); }), Value(false)}; invoke(t143697, NM(245), SITE(97337), t143698, uint32_t(3)); }); });
(void)({ const Value t143703[] = {K_65454, q2_65455, Value(2.0), made(SHAPE(1670), {Value((-1.0)), TX(358), TX(358), TX(7814), TX(625)}), Value(2.0)}; call(G.one4_2068, undefined, t143703, uint32_t(5)); });
{ double e_65458 = 0.0;
for (; (e_65458 < 3.0); (e_65458 = (e_65458 + 1.0))) {
(void)({ const Value t143705[] = {K_65454, q2_65455, Value(((-2.4) - (e_65458 * 0.9))), made(SHAPE(1606), {Value(1.0), (truthy(e_65458) ? TX(959) : TX(61)), (truthy(e_65458) ? ({ 0.0; undefined; }) : TX(624))}), Value((3.0 + e_65458))}; call(G.one4_2068, undefined, t143705, uint32_t(5)); });
} }
if (truthy(({ const Value t143706[] = {K_65454}; call(G.day7_2067, undefined, t143706, uint32_t(1)); }))) {
{ double e_65459 = 0.0;
for (; (e_65459 < 12.0); (e_65459 = (e_65459 + 1.0))) {
{
Value u_65460 = ({ Value t143708 = get(K_65454, NM(123), SITE(97338)); f58(t143708, 0.4, e_65459, Value(12.0), undefined); });
(void)({ const Value t143709 = P14_65457; ({ const Value t143710[] = {Value(((-1.4) + (2.8 * num(({ const Value t143711[] = {Value(e_65459), Value(5.0)}; call(G.hash_226, undefined, t143711, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_65460)))), Value(0.04), ({ Value t143712 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t143712, double(i32(e_65459) & i32(1.0))); }), Value(false)}; invoke(t143709, NM(231), SITE(97339), t143710, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// orecarts 68082
Value w10638(const Call& c) { (void)c;     Value K_65739 = c[0]; Value q2_65740 = c[1]; Value T4_65741 = c[2]; 
Value P14_65742 = f126(K_65739, T4_65741, undefined);
(void)({ const Value t144426 = P14_65742; ({ const Value t144427[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t144426, NM(246), SITE(97763), t144427, uint32_t(3)); }); });
{ double e_65743 = 0.0;
for (; (e_65743 < 3.0); (e_65743 = (e_65743 + 1.0))) {
{
double a2_65744 = ((-2.8) + (e_65743 * 2.3));
(void)({ const Value t144429 = P14_65742; ({ const Value t144430[] = {listed({listed({Value((a2_65744 - 0.9)), Value(0.5)}), listed({Value((a2_65744 - 1.0)), Value(1.4)}), listed({Value((a2_65744 + 1.0)), Value(1.4)}), listed({Value((a2_65744 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t144429, NM(245), SITE(97764), t144430, uint32_t(2)); }); });
(void)({ const Value t144431 = P14_65742; ({ const Value t144432[] = {listed({listed({Value((a2_65744 - 0.9)), Value(1.4)}), listed({Value((a2_65744 - 0.3)), Value(1.8)}), listed({Value((a2_65744 + 0.5)), Value(1.7)}), listed({Value((a2_65744 + 0.9)), Value(1.4)})}), ({ Value t144433 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t144433, e_65743); })}; invoke(t144431, NM(245), SITE(97765), t144432, uint32_t(2)); }); });
for (Walk t144434(listed({Value((-0.5)), Value(0.5)})); t144434.next();) { Value b_65745 = t144434.now();
(void)({ const Value t144435 = P14_65742; ({ const Value t144436[] = {add(Value(a2_65744), b_65745), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144435, NM(231), SITE(97766), t144436, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// digteam 68173
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value K_65795 = c[0]; Value q2_65796 = c[1]; Value T4_65797 = c[2]; 
Value P14_65798 = f126(K_65795, T4_65797, undefined);
(void)({ const Value t144571 = P14_65798; ({ const Value t144572[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t144571, NM(245), SITE(97852), t144572, uint32_t(2)); }); });
(void)({ const Value t144573 = P14_65798; ({ const Value t144574[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_65797, NM(235), SITE(97853))))))}; invoke(t144573, NM(246), SITE(97854), t144574, uint32_t(3)); }); });
(void)({ const Value t144575 = P14_65798; ({ const Value t144576[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t144575, NM(248), SITE(97855), t144576, uint32_t(5)); }); });
(void)({ const Value t144577[] = {P14_65798, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2075, undefined, t144577, uint32_t(5)); });
(void)({ const Value t144578[] = {K_65795, q2_65796, Value((-2.4)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6627)})}; call(G.one4_2068, undefined, t144578, uint32_t(4)); });
(void)({ const Value t144579[] = {K_65795, q2_65796, Value(2.8), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6627)}), Value(1.0)}; call(G.one4_2068, undefined, t144579, uint32_t(5)); });
(void)({ const Value t144580[] = {K_65795, q2_65796, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t144580, uint32_t(5)); });
return undefined;
}
// function 70325
Value w10863(const Call& c) { (void)c;   const Value q2_66876 = c.fn->held_()[0]; const Value K_66875 = c.fn->held_()[1];  Value X12_66880 = c[0]; 
return (less(get(q2_66876, NM(108), SITE(99097)), Value(52.0), 0) ? ({ const Value t146813 = get(K_66875, NM(119), SITE(99092)); ({ const Value t146814[] = {X12_66880}; invoke(t146813, NM(40), SITE(99093), t146814, uint32_t(1)); }); }) : ({ const Value t146815 = get(K_66875, NM(78), SITE(99094)); ({ const Value t146816[] = {X12_66880, get(q2_66876, NM(108), SITE(99095))}; invoke(t146815, NM(53), SITE(99096), t146816, uint32_t(2)); }); }));
}
// function 70544
Value w10905(const Call& c) { (void)c;   const Value K_67079 = c.fn->held_()[0]; const Value q2_67080 = c.fn->held_()[1];   
(void)({ const Value t147309 = K_67079; ({ const Value t147310[] = {add(get(q2_67080, NM(77), SITE(99405)), Value(7.0)), get(q2_67080, NM(108), SITE(99406)), ({ Obj* t147311 = object(4); copyInto(t147311, ({ const Value t147312 = K_67079; ({ const Value t147313[] = {get(q2_67080, NM(110), SITE(99407))}; invoke(t147312, NM(353), SITE(99408), t147313, uint32_t(1)); }); })); t147311->put(NM(135), Value(0.74)); t147311->put(NM(57), TX(934)); t147311->put(NM(114), Value((-1.0))); Value{t147311}; })}; invoke(t147309, NM(125), SITE(99409), t147310, uint32_t(3)); }); });
return undefined;
}
// devil 70777
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_67243 = c[0]; Value q2_67244 = c[1]; Value T4_67245 = c[2]; 
const Value t147875 = K_67243; needObject(t147875); Value c2_67246 = get(t147875, NM(128), SITE(99747)); double u_67247 = Jmod(num(({ double t147878 = (num(get(K_67243, NM(123), SITE(99748))) * 0.012); add(Value(t147878), ({ const Value t147876 = T4_67245; ({ const Value t147877[] = {Value(1.0)}; invoke(t147876, NM(126), SITE(99749), t147877, uint32_t(1)); }); })); })), 1.0); Value X_67248 = add(get(q2_67244, NM(77), SITE(99750)), Value(((u_67247 - 0.5) * 420.0))); double a2_67249 = (std::sin((u_67247 * M_PI)) * 0.5); Value x_67250 = ({ const Value t147879 = K_67243; ({ const Value t147880[] = {X_67248, get(q2_67244, NM(108), SITE(99751))}; invoke(t147879, NM(296), SITE(99752), t147880, uint32_t(2)); }); }); Value y_67251 = ({ const Value t147881 = K_67243; ({ const Value t147882[] = {({ const Value t147883 = get(K_67243, NM(78), SITE(99753)); ({ const Value t147884[] = {X_67248, get(q2_67244, NM(108), SITE(99754))}; invoke(t147883, NM(53), SITE(99755), t147884, uint32_t(2)); }); }), get(q2_67244, NM(108), SITE(99756))}; invoke(t147881, NM(297), SITE(99757), t147882, uint32_t(2)); }); }); double H6_67252 = (60.0 + (50.0 * num(({ const Value t147885 = T4_67245; ({ const Value t147886[] = {Value(2.0)}; invoke(t147885, NM(126), SITE(99758), t147886, uint32_t(1)); }); }))));
{ double j_67253 = 0.0;
for (; (j_67253 < 22.0); (j_67253 = (j_67253 + 1.0))) {
{
double h4_67254 = (j_67253 / 22.0); double w_67255 = ((1.6 + ((h4_67254 * h4_67254) * 9.0)) * num(get(T4_67245, NM(235), SITE(99759)))); double s2_67256 = ((std::sin(({ double t147888 = (num(get(K_67243, NM(123), SITE(99760))) * 5.0); (t147888 - (j_67253 * 0.9)); })) * w_67255) * 0.5);
(void)({ const Value t147897 = ({ const Value t147889 = K_67243; ({ const Value t147890[] = {({ const Value t147891 = K_67243; ({ const Value t147892[] = {({ const Value t147893 = K_67243; ({ const Value t147894[] = {get(q2_67244, NM(108), SITE(99761))}; invoke(t147893, NM(284), SITE(99762), t147894, uint32_t(1)); }); }), ({ const Value t147895 = K_67243; ({ const Value t147896[] = {get(get(K_67243, NM(171), SITE(99763)), NM(274), SITE(99764)), G.WARM10_2150, Value(0.2)}; invoke(t147895, NM(234), SITE(99765), t147896, uint32_t(3)); }); }), Value(0.5)}; invoke(t147891, NM(234), SITE(99766), t147892, uint32_t(3)); }); }), Value(((a2_67249 * 0.28) * (1.0 - (h4_67254 * 0.8))))}; invoke(t147889, NM(233), SITE(99767), t147890, uint32_t(2)); }); }); set(c2_67246, NM(25), t147897, SITE(99768)); t147897; });
(void)({ const Value t147898 = c2_67246; invoke(t147898, NM(159), SITE(99769), nullptr, uint32_t(0)); });
(void)({ const Value t147899 = c2_67246; ({ const Value t147900[] = {({ Value t147901 = add(x_67250, Value(s2_67256)); add(t147901, Value(((((h4_67254 * h4_67254) * 14.0) * num(get(T4_67245, NM(235), SITE(99770)))) * 0.8))); }), Value((num(y_67251) - ((h4_67254 * H6_67252) * num(get(T4_67245, NM(235), SITE(99771)))))), Value(w_67255), Value(((H6_67252 * num(get(T4_67245, NM(235), SITE(99772)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147899, NM(160), SITE(99773), t147900, uint32_t(7)); }); });
(void)({ const Value t147902 = c2_67246; invoke(t147902, NM(161), SITE(99774), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// goats 72422
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68019 = c[0]; 
const Value t150204 = S37_68019; needObject(t150204); Value P14_68020 = get(t150204, NM(633), SITE(101320)); Value mat5_68021 = get(t150204, NM(240), SITE(101321)); Value K_68022 = get(t150204, NM(988), SITE(101322));
if (less(({ const Value t150205 = S37_68019; ({ const Value t150206[] = {Value(1.0)}; invoke(t150205, NM(126), SITE(101323), t150206, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t150207 = (num(get(S37_68019, NM(83), SITE(101324))) - 0.4); Value t150208 = add(get(S37_68019, NM(108), SITE(101325)), Value(1.6)); f2608(K_68022, TX(2037), Value(t150207), t150208, Value(4.6), Value(double(i32(num(get(S37_68019, NM(110), SITE(101326)))) & i32(15.0))), mat5_68021, undefined, undefined); });
} else {
(void)({ const Value t150209[] = {S37_68019, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6263, undefined, t150209, uint32_t(5)); });
}
(void)({ const Value t150210 = S37_68019; ({ const Value t150211[] = {Value(function(w11095, "", 0, {K_68022, S37_68019, P14_68020, mat5_68021}, 2))}; invoke(t150210, NM(1034), SITE(101327), t150211, uint32_t(1)); }); });
(void)({ const Value t150212[] = {S37_68019, listed({Value((-2.8))})}; call(G.buyers_2219, undefined, t150212, uint32_t(2)); });
return undefined;
}
// oranges 72577
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68088 = c[0]; 
const Value t150462 = S37_68088; needObject(t150462); Value P14_68089 = get(t150462, NM(633), SITE(101472)); Value mat5_68090 = get(t150462, NM(240), SITE(101473));
(void)({ const Value t150463 = P14_68089; ({ const Value t150464[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t150465[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_68090, undefined, t150465, uint32_t(1)); })}; invoke(t150463, NM(82), SITE(101474), t150464, uint32_t(5)); }); });
for (Walk t150466(listed({Value((-1.1)), Value(0.9)})); t150466.next();) { Value a2_68091 = t150466.now();
{
(void)({ const Value t150467 = P14_68089; ({ const Value t150468[] = {a2_68091, Value(0.36), Value(0.36), get(S37_68088, NM(239), SITE(101475)), Value(false)}; invoke(t150467, NM(231), SITE(101476), t150468, uint32_t(5)); }); });
(void)({ const Value t150469 = P14_68089; ({ const Value t150470[] = {a2_68091, Value(0.36), Value(0.28), ({ const Value t150471[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_68090, undefined, t150471, uint32_t(1)); }), Value(false)}; invoke(t150469, NM(231), SITE(101477), t150470, uint32_t(5)); }); });
}
}
(void)({ const Value t150472 = P14_68089; ({ const Value t150473[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_68088, NM(621), SITE(101478)), get(S37_68088, NM(546), SITE(101479))}; invoke(t150472, NM(246), SITE(101480), t150473, uint32_t(3)); }); });
(void)({ const Value t150474 = S37_68088; ({ const Value t150475[] = {Value(function(w11117, "", 0, {S37_68088}, 2))}; invoke(t150474, NM(1034), SITE(101481), t150475, uint32_t(1)); }); });
(void)({ const Value t150476[] = {S37_68088, listed({Value((-0.6))})}; call(G.buyers_2219, undefined, t150476, uint32_t(2)); });
(void)({ const Value t150477[] = {S37_68088, Value(0.0), ({ const Value t150478 = S37_68088; ({ const Value t150479[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150478, NM(919), SITE(101482), t150479, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t150477, uint32_t(4)); });
(void)({ const Value t150480 = S37_68088; ({ const Value t150481[] = {Value(0.0), Value(2.0)}; invoke(t150480, NM(1548), SITE(101483), t150481, uint32_t(2)); }); });
return undefined;
}
// box 72849
Value w11149(const Call& c) { (void)c; Value self = c.self;    Value a2_68194 = c[0]; Value b_68195 = c[1]; Value w_68196 = c[2]; Value h4_68197 = c[3]; Value f3_68198 = c[4]; Value s2_68199 = c[5]; 
(void)({ const Value t150776 = self; ({ const Value t150777[] = {listed({listed({a2_68194, b_68195}), listed({add(a2_68194, w_68196), b_68195}), listed({add(a2_68194, w_68196), add(b_68195, h4_68197)}), listed({a2_68194, add(b_68195, h4_68197)})}), f3_68198, s2_68199}; invoke(t150776, NM(245), SITE(101672), t150777, uint32_t(3)); }); });
return undefined;
}
// reed2 73071
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68383 = c[0]; 
Value m3_68384 = Value(array());
{ double i_68385 = 0.0;
for (; (i_68385 < 11.0); (i_68385 = (i_68385 + 1.0))) {
{
double a2_68386 = ({ double t151080 = ((-0.62) + ((1.24 * i_68385) / 10.0)); (t151080 + (0.12 * (num(({ const Value t151079[] = {s2_68383, Value(i_68385)}; call(G.hash_226, undefined, t151079, uint32_t(2)); })) - 0.5))); }); double L3_68387 = (0.62 + (0.3 * num(({ const Value t151081[] = {s2_68383, Value(i_68385), Value(2.0)}; call(G.hash_226, undefined, t151081, uint32_t(3)); })))); double x_68388 = (std::sin(a2_68386) * L3_68387); double y_68389 = (std::cos(a2_68386) * L3_68387);
(void)({ const Value t151082 = m3_68384; ({ const Value t151083[] = {listed({listed({Value(((a2_68386 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_68388 * 0.55) - 0.008)), Value((y_68389 * 0.62))}), listed({Value((x_68388 * 1.12)), Value(y_68389)}), listed({Value(((x_68388 * 0.55) + 0.014)), Value((y_68389 * 0.6))}), listed({Value(((a2_68386 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t151082, NM(2), SITE(101793), t151083, uint32_t(1)); }); });
if ((Jmod(i_68385, 3.0) == 1.0)) {
(void)({ const Value t151084 = m3_68384; ({ const Value t151085[] = {({ const Value t151086[] = {add(s2_68383, Value(i_68385)), Value((x_68388 * 0.8)), Value(Jmin(0.97, (y_68389 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t151086, uint32_t(7)); }), ({ const Value t151087[] = {Value((a2_68386 * 0.08)), Value(0.0), Value((x_68388 * 0.8)), Value((y_68389 + 0.06)), Value(0.005)}; call(G.stick3_2252, undefined, t151087, uint32_t(5)); })}; invoke(t151084, NM(2), SITE(101794), t151085, uint32_t(2)); }); });
}
}
} }
return ({ const Value t151088[] = {m3_68384}; call(G.many3_2251, undefined, t151088, uint32_t(1)); });
}
// tinhouses 74105
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_68686 = c[0]; Value i_68687 = c[1]; Value T4_68688 = c[2]; 
const Value t151967 = T4_68688; needObject(t151967); Value r_68689 = get(t151967, NM(126), SITE(102361)); Value sea_68690 = get(({ Value t151970 = get(K_68686, NM(372), SITE(102362)); element(t151970, get(({ const Value t151968 = get(K_68686, NM(119), SITE(102363)); ({ const Value t151969[] = {get(i_68687, NM(77), SITE(102364)), Value(12.0)}; invoke(t151968, NM(53), SITE(102365), t151969, uint32_t(2)); }); }), NM(376), SITE(102366))); }), NM(459), SITE(102367)); Value lev_68691 = (less(({ Value t151972; t151972 = ({ const Value t151976 = get(({ Value t151975 = get(K_68686, NM(372), SITE(102368)); element(t151975, get(({ const Value t151973 = get(K_68686, NM(119), SITE(102369)); ({ const Value t151974[] = {get(i_68687, NM(77), SITE(102370)), Value(12.0)}; invoke(t151973, NM(53), SITE(102371), t151974, uint32_t(2)); }); }), NM(376), SITE(102372))); }), NM(421), SITE(102373)); if (t151976.none()) goto L151971; get(t151976, NM(422), SITE(102374)); }); L151971: t151972; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_68692 = (truthy(({ const Value t151978 = lev_68691; !truthy(t151978) ? t151978 : Value(less(get(i_68687, NM(108), SITE(102378)), Value(150.0), 1)); })) ? Value((num(({ const Value t151977[] = {get(K_68686, NM(119), SITE(102375)), get(i_68687, NM(77), SITE(102376))}; call(G.far2_477, undefined, t151977, uint32_t(2)); })) - 5.0)) : get(i_68687, NM(108), SITE(102377))); Value y_68693 = (!equal(B12_68692, get(i_68687, NM(108), SITE(102381))) ? ({ const Value t151979 = K_68686; ({ const Value t151980[] = {lev_68691, B12_68692}; invoke(t151979, NM(297), SITE(102379), t151980, uint32_t(2)); }); }) : get(T4_68688, NM(8), SITE(102380))); Value P14_68694 = ({ const Value t151981[] = {K_68686, (!equal(B12_68692, get(i_68687, NM(108), SITE(102385))) ? ({ const Value t151982 = K_68686; ({ const Value t151983[] = {get(i_68687, NM(77), SITE(102382)), B12_68692}; invoke(t151982, NM(296), SITE(102383), t151983, uint32_t(2)); }); }) : get(T4_68688, NM(83), SITE(102384))), y_68693, Value(({ Value t151984 = get(K_68686, NM(181), SITE(102386)); (num(t151984) / num(add(B12_68692, get(K_68686, NM(285), SITE(102387))))); })), get(T4_68688, NM(48), SITE(102388))}; call(G.pen5_2241, undefined, t151981, uint32_t(5)); }); double n3_68695 = (5.0 + double(i32((num(({ const Value t151985[] = {Value(1.0)}; call(r_68689, undefined, t151985, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t151986 = K_68686; needObject(t151986); Value c2_68696 = get(t151986, NM(128), SITE(102389));
(void)({ const double t151987 = 0.9; set(c2_68696, NM(162), Value(t151987), SITE(102390)); t151987; });
double a2_68697 = ((-n3_68695) * 4.6);
(void)({ const Value t151988[] = {K_68686, P14_68694, Value((a2_68697 - 3.0)), Value(12.0), Value(4.0), ({ const Value t151989 = T4_68688; ({ const Value t151990[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t151989, NM(240), SITE(102391), t151990, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151988, uint32_t(6)); });
(void)({ const Value t151991[] = {K_68686, P14_68694, Value((a2_68697 + (n3_68695 * 5.0))), Value(14.0), Value(6.0), ({ const Value t151992 = T4_68688; ({ const Value t151993[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151992, NM(240), SITE(102392), t151993, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151991, uint32_t(6)); });
{ Box* j_68698 = box(Value(0.0));
for (bool t151994 = false;; t151994 = true) { if (t151994) { j_68698 = box(j_68698->v); (j_68698->v = Value((num(j_68698->v) + 1.0)));
 } if (!less(j_68698->v, Value(n3_68695), 0)) break;
{
double w_68699 = (5.4 + (2.6 * num(({ const Value t151995[] = {add(Value(10.0), j_68698->v)}; call(r_68689, undefined, t151995, uint32_t(1)); })))); double up6_68700 = (2.5 + (0.5 * num(({ const Value t151996[] = {add(Value(16.0), j_68698->v)}; call(r_68689, undefined, t151996, uint32_t(1)); }))));
if (less(({ const Value t151997[] = {add(Value(80.0), j_68698->v)}; call(r_68689, undefined, t151997, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151998[] = {K_68686, P14_68694, Value((a2_68697 + (w_68699 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t151999[] = {add(Value(84.0), j_68698->v)}; call(r_68689, undefined, t151999, uint32_t(1)); }))))), add(Value(2.0), j_68698->v), ({ const Value t152000 = T4_68688; ({ const Value t152001[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t152000, NM(240), SITE(102393), t152001, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151998, uint32_t(6)); });
}
(void)({ double t152004 = a2_68697; Value t152005 = ({ const Value t152002 = Value(function(w11222, "", 1, {Value(reinterpret_cast<uint64_t>(j_68698), 0)}, 2)); ({ const Value t152003[] = {r_68689}; call(t152002, undefined, t152003, uint32_t(1)); }); }); Value t152006 = get(T4_68688, NM(240), SITE(102394)); f2767(K_68686, P14_68694, t152004, w_68699, up6_68700, t152005, 30.0, t152006, made(SHAPE(552), {Value(0.6)})); });
if (truthy(({ const Value t152008 = lev_68691; !truthy(t152008) ? t152008 : Value(less(({ const Value t152007[] = {add(Value(60.0), j_68698->v)}; call(r_68689, undefined, t152007, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t152009[] = {K_68686, P14_68694, Value((a2_68697 + (w_68699 * 0.5))), Value(4.4), ({ const Value t152010 = T4_68688; ({ const Value t152011[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t152010, NM(240), SITE(102395), t152011, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t152009, uint32_t(5)); });
}
(void)(a2_68697 = ({ double t152013 = a2_68697; (t152013 + ((w_68699 + 1.0) + (1.6 * num(({ const Value t152012[] = {add(Value(70.0), j_68698->v)}; call(r_68689, undefined, t152012, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_68691)) {
(void)({ const Value t152014[] = {K_68686, ({ const Value t152015 = P14_68694; ({ const Value t152016[] = {Value((((-n3_68695) * 4.6) + (n3_68695 * 4.0)))}; invoke(t152015, NM(83), SITE(102396), t152016, uint32_t(1)); }); }), add(y_68693, Value(1.0)), Value(((n3_68695 * 8.4) * num(get(P14_68694, NM(235), SITE(102397))))), Value((2.0 * num(get(P14_68694, NM(235), SITE(102398))))), Value(0.22)}; call(G.mirrorOf_2289, undefined, t152014, uint32_t(6)); });
}
if (less(get(get(K_68686, NM(171), SITE(102399)), NM(203), SITE(102400)), Value(0.01), 1)) {
{
Value l_68704 = Value(array());
{ double j_68705 = 0.0;
for (; (j_68705 < n3_68695); (j_68705 = (j_68705 + 1.0))) {
(void)({ const Value t152018 = l_68704; ({ const Value t152019[] = {listed({Value(((((-n3_68695) * 4.6) + 3.0) + (j_68705 * 8.0))), Value(4.2)})}; invoke(t152018, NM(2), SITE(102401), t152019, uint32_t(1)); }); });
} }
(void)({ const Value t152020[] = {K_68686, P14_68694, l_68704, G.KEROSENE_2278, Value(0.9), Value(2.6)}; call(G.lampRow_2292, undefined, t152020, uint32_t(6)); });
(void)({ const Value t152023 = ({ const Value t152021 = K_68686; ({ const Value t152022[] = {G.KEROSENE_2278, Value((0.2 * num(get(get(K_68686, NM(171), SITE(102402)), NM(203), SITE(102403)))))}; invoke(t152021, NM(233), SITE(102404), t152022, uint32_t(2)); }); }); set(c2_68696, NM(25), t152023, SITE(102405)); t152023; });
for (Walk t152024(l_68704); t152024.next();) { const Value t152025 = listOf(t152024.now()); Value x_68706 = element(t152025, 0.0);
(void)({ const Value t152026 = c2_68696; ({ const Value t152027[] = {Value((num(({ const Value t152028 = P14_68694; ({ const Value t152029[] = {x_68706}; invoke(t152028, NM(83), SITE(102406), t152029, uint32_t(1)); }); })) - 0.6)), add(y_68693, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t152026, NM(44), SITE(102407), t152027, uint32_t(4)); }); });
}
}
}
(void)({ sea_68690; undefined; });
return undefined;
}
// bay 74207
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_68767 = c[0]; Value i_68768 = c[1]; Value T4_68769 = c[2]; 
const Value t152229 = K_68767; needObject(t152229); Value c2_68770 = get(t152229, NM(128), SITE(102556)); Value css12_68771 = get(t152229, NM(233), SITE(102557)); Value mixc16_68772 = get(t152229, NM(234), SITE(102558)); Value L3_68773 = get(t152229, NM(171), SITE(102559)); const Value t152230 = T4_68769; needObject(t152230); Value r_68774 = get(t152230, NM(126), SITE(102560)); double m3_68775 = Jmax(num(get(T4_68769, NM(235), SITE(102561))), 0.1); double y_68776 = ({ Value t152233 = add(get(K_68767, NM(612), SITE(102562)), Value(1.2)); Jmax(num(t152233), num(({ const Value t152231 = K_68767; ({ const Value t152232[] = {Value(4.0), get(i_68768, NM(108), SITE(102563))}; invoke(t152231, NM(297), SITE(102564), t152232, uint32_t(2)); }); }))); }); Value P14_68777 = ({ const Value t152234[] = {K_68767, get(T4_68769, NM(83), SITE(102565)), Value(y_68776), Value(m3_68775), get(T4_68769, NM(48), SITE(102566))}; call(G.pen5_2241, undefined, t152234, uint32_t(5)); }); Value n3_68778 = get(L3_68773, NM(203), SITE(102567)); Value body3_68779 = ({ const Value t152235[] = {({ const Value t152236[] = {({ const Value t152237[] = {({ const Value t152238 = K_68767; ({ const Value t152239[] = {get(i_68768, NM(108), SITE(102568))}; invoke(t152238, NM(284), SITE(102569), t152239, uint32_t(1)); }); }), get(L3_68773, NM(274), SITE(102570)), Value(0.35)}; call(mixc16_68772, undefined, t152237, uint32_t(3)); }), (less(get(L3_68773, NM(263), SITE(102572)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_68773, NM(78), SITE(102571))), Value(0.4)}; call(mixc16_68772, undefined, t152236, uint32_t(3)); })}; call(css12_68771, undefined, t152235, uint32_t(1)); });
(void)({ const double t152240 = 0.7; set(c2_68770, NM(162), Value(t152240), SITE(102573)); t152240; });
if (less(n3_68778, Value(0.05), 1)) {
{
(void)({ const Value t152241 = c2_68770; invoke(t152241, NM(31), SITE(102574), nullptr, uint32_t(0)); });
(void)({ const Value t152242 = c2_68770; ({ const Value t152243[] = {get(T4_68769, NM(83), SITE(102575)), Value(y_68776)}; invoke(t152242, NM(180), SITE(102576), t152243, uint32_t(2)); }); });
(void)({ const Value t152244 = c2_68770; ({ const Value t152245[] = {Value(1.0), Value(0.25)}; invoke(t152244, NM(155), SITE(102577), t152245, uint32_t(2)); }); });
(void)({ const Value t152246[] = {K_68767, Value(0.0), Value(0.0), Value((1500.0 * m3_68775)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_68778)))}; call(G.glow2_2242, undefined, t152246, uint32_t(6)); });
(void)({ const Value t152247 = c2_68770; invoke(t152247, NM(38), SITE(102578), nullptr, uint32_t(0)); });
}
}
Value win3_68780 = Value(array());
{ double j_68781 = 0.0;
for (; (j_68781 < 34.0); (j_68781 = (j_68781 + 1.0))) {
{
double a2_68782 = ({ double t152250 = ((j_68781 - 17.0) * 42.0); (t152250 + (24.0 * num(({ const Value t152249[] = {Value(1.0), Value(j_68781)}; call(r_68774, undefined, t152249, uint32_t(2)); })))); }); double mid5_68783 = Jmax(0.0, (1.0 - (std::fabs((j_68781 - 20.0)) / 12.0))); double h4_68784 = ({ double t152253 = (14.0 + (24.0 * num(({ const Value t152251[] = {Value(2.0), Value(j_68781)}; call(r_68774, undefined, t152251, uint32_t(2)); })))); (t152253 + ((90.0 * mid5_68783) * Jpow(num(({ const Value t152252[] = {Value(3.0), Value(j_68781)}; call(r_68774, undefined, t152252, uint32_t(2)); })), 2.0))); }); double w_68785 = (20.0 + (22.0 * num(({ const Value t152254[] = {Value(4.0), Value(j_68781)}; call(r_68774, undefined, t152254, uint32_t(2)); }))));
(void)({ const Value t152255 = P14_68777; ({ const Value t152256[] = {Value(a2_68782), Value((-8.0)), Value(w_68785), Value((h4_68784 + 8.0)), body3_68779, Value((m3_68775 > 0.14))}; invoke(t152255, NM(82), SITE(102579), t152256, uint32_t(6)); }); });
{ double e_68786 = 0.0;
for (; (e_68786 < 3.0); (e_68786 = (e_68786 + 1.0))) {
(void)({ const Value t152258 = win3_68780; ({ const Value t152259[] = {listed({Value((a2_68782 + (w_68785 * num(({ const Value t152260[] = {Value((20.0 + e_68786)), Value(j_68781)}; call(r_68774, undefined, t152260, uint32_t(2)); }))))), Value((h4_68784 * num(({ const Value t152261[] = {Value((30.0 + e_68786)), Value(j_68781)}; call(r_68774, undefined, t152261, uint32_t(2)); })))), ({ const Value t152262[] = {Value((40.0 + e_68786)), Value(j_68781)}; call(r_68774, undefined, t152262, uint32_t(2)); })})}; invoke(t152258, NM(2), SITE(102580), t152259, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t152263 = c2_68770; invoke(t152263, NM(159), SITE(102581), nullptr, uint32_t(0)); });
(void)({ const Value t152264 = c2_68770; ({ const Value t152265[] = {({ const Value t152266 = P14_68777; ({ const Value t152267[] = {Value((-560.0))}; invoke(t152266, NM(83), SITE(102582), t152267, uint32_t(1)); }); }), ({ const Value t152268 = P14_68777; ({ const Value t152269[] = {Value(58.0)}; invoke(t152268, NM(241), SITE(102583), t152269, uint32_t(1)); }); }), Value((56.0 * m3_68775)), Value(0.0), Value(G.TAU39_2230)}; invoke(t152264, NM(175), SITE(102584), t152265, uint32_t(5)); }); });
(void)({ const Value t152273 = (less(n3_68778, Value(0.2), 1) ? ({ const Value t152270[] = {({ Value t152272 = G.NEON3_2236; element(t152272, ({ Value t152271 = G.COLS3_2237; element(t152271, Jmod(std::floor((num(get(K_68767, NM(123), SITE(102585))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_68778)))}; call(css12_68771, undefined, t152270, uint32_t(2)); }) : get(T4_68769, NM(48), SITE(102586))); set(c2_68770, NM(158), t152273, SITE(102587)); t152273; });
(void)({ const Value t152274 = c2_68770; invoke(t152274, NM(163), SITE(102588), nullptr, uint32_t(0)); });
if (less(n3_68778, Value(0.1), 1)) {
{
for (Walk t152275(win3_68780); t152275.next();) { const Value t152276 = listOf(t152275.now()); Value a2_68787 = element(t152276, 0.0); Value b_68788 = element(t152276, 1.0); Value q2_68789 = element(t152276, 2.0);
{
(void)({ const Value t152281 = ({ const Value t152277[] = {(less(q2_68789, Value(0.16), 0) ? ({ const Value t152280 = ({ Value t152279 = G.NEON3_2236; element(t152279, ({ Value t152278 = G.COLS3_2237; element(t152278, double(i32((num(q2_68789) * 40.0)) | i32(0.0))); })); }); truthy(t152280) ? t152280 : G.WARM12_2232; }) : G.WARM12_2232), Value((0.85 * num(n3_68778)))}; call(css12_68771, undefined, t152277, uint32_t(2)); }); set(c2_68770, NM(25), t152281, SITE(102589)); t152281; });
(void)({ const Value t152282 = c2_68770; ({ const Value t152283[] = {({ const Value t152284 = P14_68777; ({ const Value t152285[] = {a2_68787}; invoke(t152284, NM(83), SITE(102590), t152285, uint32_t(1)); }); }), ({ const Value t152286 = P14_68777; ({ const Value t152287[] = {b_68788}; invoke(t152286, NM(241), SITE(102591), t152287, uint32_t(1)); }); }), Value((less(q2_68789, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t152282, NM(44), SITE(102592), t152283, uint32_t(4)); }); });
}
}
{ double j_68790 = 0.0;
for (; (j_68790 < 26.0); (j_68790 = (j_68790 + 1.0))) {
{
Value x_68791 = ({ const Value t152289 = P14_68777; ({ const Value t152290[] = {Value(({ double t152292 = ((j_68790 - 13.0) * 56.0); (t152292 + (20.0 * num(({ const Value t152291[] = {Value(50.0), Value(j_68790)}; call(r_68774, undefined, t152291, uint32_t(2)); })))); }))}; invoke(t152289, NM(83), SITE(102593), t152290, uint32_t(1)); }); }); double l_68792 = (5.0 + (12.0 * num(({ const Value t152293[] = {Value(51.0), Value(j_68790)}; call(r_68774, undefined, t152293, uint32_t(2)); }))));
(void)({ const Value t152299 = ({ const Value t152294[] = {(less(({ const Value t152298[] = {Value(52.0), Value(j_68790)}; call(r_68774, undefined, t152298, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t152297 = G.NEON3_2236; element(t152297, ({ Value t152296 = G.COLS3_2237; element(t152296, double(i32((num(({ const Value t152295[] = {Value(53.0), Value(j_68790)}; call(r_68774, undefined, t152295, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM12_2232), Value((0.28 * num(n3_68778)))}; call(css12_68771, undefined, t152294, uint32_t(2)); }); set(c2_68770, NM(25), t152299, SITE(102594)); t152299; });
(void)({ const Value t152300 = c2_68770; ({ const Value t152301[] = {add(x_68791, Value((std::sin(({ double t152302 = (num(get(K_68767, NM(123), SITE(102595))) * 1.3); (t152302 + j_68790); })) * 0.6))), Value((y_68776 + 1.0)), Value(1.2), Value(l_68792)}; invoke(t152300, NM(44), SITE(102596), t152301, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 78083
Value w11486(const Call& c) { (void)c;     Value __70788 = c[0]; Value e_70789 = c[1]; 
return listed({Value(((-20.5) + (num(e_70789) * 6.6))), Value(2.2)});
}
// fish 80043
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71406 = c[0]; 
const Value t159548 = S37_71406; needObject(t159548); Value P14_71407 = get(t159548, NM(633), SITE(107049)); Value mat5_71408 = get(t159548, NM(240), SITE(107050)); Value K_71409 = get(t159548, NM(988), SITE(107051));
if (less(({ const Value t159549 = S37_71406; ({ const Value t159550[] = {Value(1.0)}; invoke(t159549, NM(126), SITE(107052), t159550, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159551[] = {S37_71406, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6263, undefined, t159551, uint32_t(5)); });
}
(void)({ const Value t159552 = S37_71406; ({ const Value t159553[] = {Value(function(w11630, "", 0, {P14_71407, mat5_71408, S37_71406, K_71409}, 2))}; invoke(t159552, NM(1034), SITE(107053), t159553, uint32_t(1)); }); });
(void)({ const Value t159554[] = {S37_71406, Value(0.1)}; call(G.seller2_2418, undefined, t159554, uint32_t(2)); });
(void)({ const Value t159555[] = {S37_71406, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2419, undefined, t159555, uint32_t(2)); });
(void)({ const Value t159556 = S37_71406; ({ const Value t159557[] = {Value(0.0), Value(1.85)}; invoke(t159556, NM(1548), SITE(107054), t159557, uint32_t(2)); }); });
return undefined;
}
// species 80565
Value w11707(const Call& c) { (void)c;     Value r_71704 = c[0]; 
return (less(r_71704, Value(0.34), 0) ? listed({TX(7519), Value(7.0), Value(13.0)}) : (less(r_71704, Value(0.5), 0) ? listed({TX(8154), Value(7.0), Value(12.0)}) : (less(r_71704, Value(0.72), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71704, Value(0.84), 0) ? listed({TX(8155), Value(6.0), Value(11.0)}) : listed({TX(8156), Value(8.0), Value(14.0)})))));
}
// species 80611
Value w11709(const Call& c) { (void)c;     Value r_71707 = c[0]; 
return (less(r_71707, Value(0.44), 0) ? listed({TX(7519), Value(8.0), Value(15.0)}) : (less(r_71707, Value(0.56), 0) ? listed({TX(8154), Value(7.0), Value(12.0)}) : (less(r_71707, Value(0.8), 0) ? listed({TX(1036), Value(2.6), Value(4.8)}) : listed({TX(8156), Value(7.0), Value(13.0)}))));
}
// species 80850
Value w11716(const Call& c) { (void)c;     Value r_71714 = c[0]; 
return (less(r_71714, Value(0.5), 0) ? listed({TX(7519), Value(7.0), Value(12.0)}) : (less(r_71714, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8156), Value(7.0), Value(12.0)})));
}
// species 81034
Value w11721(const Call& c) { (void)c;     Value r_71719 = c[0]; 
return (less(r_71719, Value(0.4), 0) ? listed({TX(106), Value(8.0), Value(15.0)}) : (less(r_71719, Value(0.6), 0) ? listed({TX(8159), Value(2.4), Value(4.6)}) : (less(r_71719, Value(0.8), 0) ? listed({TX(8156), Value(6.0), Value(11.0)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// biglobster 82252
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value K_72216 = c[0]; Value i_72217 = c[1]; Value T4_72218 = c[2]; 
Value P14_72219 = ({ const Value t161473[] = {K_72216, i_72217, T4_72218}; call(G.begin_2479, undefined, t161473, uint32_t(3)); }); Value mat5_72220 = ({ const Value t161474[] = {K_72216}; call(G.near6_2238, undefined, t161474, uint32_t(1)); }); Value red_72221 = ({ const Value t161475[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_72220, undefined, t161475, uint32_t(1)); }); Value dk_72222 = ({ const Value t161476[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_72220, undefined, t161476, uint32_t(1)); }); const Value t161477 = K_72216; needObject(t161477); Value L3_72223 = get(t161477, NM(171), SITE(108129));
(void)({ const Value t161478 = P14_72219; ({ const Value t161479[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t161480[] = {element(G.PASTEL_2472, 2.0)}; call(mat5_72220, undefined, t161480, uint32_t(1)); })}; invoke(t161478, NM(82), SITE(108130), t161479, uint32_t(5)); }); });
(void)({ const Value t161481 = P14_72219; ({ const Value t161482[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t161483[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72220, undefined, t161483, uint32_t(1)); })}; invoke(t161481, NM(245), SITE(108131), t161482, uint32_t(2)); }); });
(void)({ const Value t161484 = P14_72219; ({ const Value t161485[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161486[] = {K_72216, Value(0.2)}; call(G.pane3_2240, undefined, t161486, uint32_t(2)); })}; invoke(t161484, NM(82), SITE(108132), t161485, uint32_t(5)); }); });
(void)({ const Value t161487 = P14_72219; ({ const Value t161488[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t161489[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_72220, undefined, t161489, uint32_t(1)); })}; invoke(t161487, NM(82), SITE(108133), t161488, uint32_t(5)); }); });
(void)({ const Value t161490 = P14_72219; ({ const Value t161491[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161492[] = {K_72216, Value(0.6)}; call(G.pane3_2240, undefined, t161492, uint32_t(2)); })}; invoke(t161490, NM(82), SITE(108134), t161491, uint32_t(5)); }); });
(void)({ const Value t161493 = P14_72219; ({ const Value t161494[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t161495[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_72220, undefined, t161495, uint32_t(1)); })}; invoke(t161493, NM(82), SITE(108135), t161494, uint32_t(5)); }); });
(void)({ const Value t161496 = P14_72219; ({ const Value t161497[] = {TX(8242), Value(12.5), Value(3.08), Value(0.5), ({ const Value t161498 = K_72216; ({ const Value t161499[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t161498, NM(233), SITE(108136), t161499, uint32_t(1)); }); })}; invoke(t161496, NM(37), SITE(108137), t161497, uint32_t(5)); }); });
(void)({ const Value t161500 = P14_72219; ({ const Value t161501[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t161502[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_72220, undefined, t161502, uint32_t(1)); })}; invoke(t161500, NM(82), SITE(108138), t161501, uint32_t(5)); }); });
(void)({ const Value t161503 = P14_72219; ({ const Value t161504[] = {({ const Value t161505 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t161506[] = {Value(function(w11807, "", 1, {}, 2))}; invoke(t161505, NM(472), SITE(108139), t161506, uint32_t(1)); }); }), dk_72222, Value(Jmax(1.4, (0.2 * num(get(P14_72219, NM(235), SITE(108140))))))}; invoke(t161503, NM(246), SITE(108141), t161504, uint32_t(3)); }); });
(void)({ const Value t161507 = P14_72219; ({ const Value t161508[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_72221}; invoke(t161507, NM(481), SITE(108142), t161508, uint32_t(2)); }); });
(void)({ const Value t161509 = P14_72219; ({ const Value t161510[] = {({ const Value t161511 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t161512[] = {Value(function(w11808, "", 1, {}, 2))}; invoke(t161511, NM(16), SITE(108143), t161512, uint32_t(1)); }); }), ({ const Value t161513 = K_72216; ({ const Value t161514[] = {G.BLACK14_2470, Value(0.35)}; invoke(t161513, NM(233), SITE(108144), t161514, uint32_t(2)); }); }), Value(1.0)}; invoke(t161509, NM(246), SITE(108145), t161510, uint32_t(3)); }); });
(void)({ const Value t161515 = P14_72219; ({ const Value t161516[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_72221}; invoke(t161515, NM(245), SITE(108146), t161516, uint32_t(2)); }); });
(void)({ const Value t161517 = P14_72219; ({ const Value t161518[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_72221}; invoke(t161517, NM(245), SITE(108147), t161518, uint32_t(2)); }); });
(void)({ const Value t161519 = P14_72219; ({ const Value t161520[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_72222, Value(1.2)}; invoke(t161519, NM(246), SITE(108148), t161520, uint32_t(3)); }); });
(void)({ const Value t161521 = P14_72219; ({ const Value t161522[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_72221}; invoke(t161521, NM(245), SITE(108149), t161522, uint32_t(2)); }); });
(void)({ const Value t161523 = P14_72219; ({ const Value t161524[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t161525 = K_72216; ({ const Value t161526[] = {G.BLACK14_2470, Value(0.3)}; invoke(t161525, NM(233), SITE(108150), t161526, uint32_t(2)); }); }), Value(0.8)}; invoke(t161523, NM(246), SITE(108151), t161524, uint32_t(3)); }); });
(void)({ const Value t161527 = P14_72219; ({ const Value t161528[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t161529 = K_72216; ({ const Value t161530[] = {G.BLACK14_2470}; invoke(t161529, NM(233), SITE(108152), t161530, uint32_t(1)); }); }), Value(false)}; invoke(t161527, NM(231), SITE(108153), t161528, uint32_t(5)); }); });
for (Walk t161531(listed({Value((-13.0)), Value(22.0)})); t161531.next();) { Value x_72226 = t161531.now();
(void)({ double t161533 = double(i32(num(add(get(i_72217, NM(106), SITE(108154)), x_72226))) | i32(0.0)); f2912(K_72216, P14_72219, x_72226, Value(8.4), Value(t161533), ({ const Value t161532[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_72220, undefined, t161532, uint32_t(1)); }), undefined); });
}
(void)({ const Value t161534[] = {K_72216, P14_72219, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM15_2469, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t161534, uint32_t(6)); });
if (less(get(L3_72223, NM(203), SITE(108155)), Value(0.6), 0)) {
(void)({ const Value t161535 = K_72216; ({ const Value t161536[] = {Value((num(get(i_72217, NM(77), SITE(108156))) - 3.0)), Value((num(get(i_72217, NM(108), SITE(108157))) - 2.4)), ({ Obj* t161537 = object(3); copyInto(t161537, ({ const Value t161538 = K_72216; ({ const Value t161539[] = {get(i_72217, NM(106), SITE(108158))}; invoke(t161538, NM(353), SITE(108159), t161539, uint32_t(1)); }); })); t161537->put(NM(57), TX(624)); t161537->put(NM(114), Value(1.0)); Value{t161537}; })}; invoke(t161535, NM(125), SITE(108160), t161536, uint32_t(3)); }); });
}
return undefined;
}
// volley 82812
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value K_72560 = c[0]; Value q2_72561 = c[1]; Value T4_72562 = c[2]; 
Value P14_72563 = ({ const Value t162803[] = {K_72560, T4_72562}; call(G.small6_2480, undefined, t162803, uint32_t(2)); }); Value t_72564 = get(K_72560, NM(123), SITE(108900)); double u_72565 = Jmod((num(t_72564) * 0.55), 1.0); double side7_72566 = double(i32(std::floor((num(t_72564) * 0.55))) & i32(1.0)); Value x_72567 = ({ const Value t162804[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_72566) ? (1.0 - u_72565) : u_72565))}; call(G.mix3_223, undefined, t162804, uint32_t(3)); }); double y_72568 = (2.0 + (((5.4 * u_72565) * (1.0 - u_72565)) * 1.6));
(void)({ const Value t162805 = P14_72563; ({ const Value t162806[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t162807 = T4_72562; ({ const Value t162808[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t162807, NM(161), SITE(108901), t162808, uint32_t(1)); }); }), Value(1.4)}; invoke(t162805, NM(246), SITE(108902), t162806, uint32_t(3)); }); });
(void)({ const Value t162809 = P14_72563; ({ const Value t162810[] = {({ Arr* t162811 = array(2); spread(t162811, ({ const Value t162812 = global(NM(154), SITE(108903)); ({ const Value t162813[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11850, "", 2, {}, 2))}; invoke(t162812, NM(100), SITE(108904), t162813, uint32_t(2)); }); })); spread(t162811, ({ const Value t162814 = global(NM(154), SITE(108905)); ({ const Value t162815[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11851, "", 2, {}, 2))}; invoke(t162814, NM(100), SITE(108906), t162815, uint32_t(2)); }); })); Value{t162811}; }), ({ const Value t162816 = T4_72562; ({ const Value t162817[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t162816, NM(161), SITE(108907), t162817, uint32_t(1)); }); }), Value(0.7)}; invoke(t162809, NM(246), SITE(108908), t162810, uint32_t(3)); }); });
(void)({ const Value t162818 = P14_72563; ({ const Value t162819[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t162820 = T4_72562; ({ const Value t162821[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162820, NM(161), SITE(108909), t162821, uint32_t(1)); }); }), Value(1.6)}; invoke(t162818, NM(246), SITE(108910), t162819, uint32_t(3)); }); });
for (Walk t162822(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t162822.next();) { const Value t162823 = listOf(t162822.now()); Value a2_72573 = element(t162823, 0.0); Value d_72574 = element(t162823, 1.0);
{
bool hot3_72575 = (std::fabs((num(a2_72573) - num(x_72567))) < 1.6);
(void)({ const Value t162824[] = {K_72560, ({ Value t162825 = add(get(q2_72561, NM(77), SITE(108911)), a2_72573); add(t162825, Value((0.3 * std::sin(num(add(Value((num(t_72564) * 1.3)), a2_72573)))))); }), get(q2_72561, NM(108), SITE(108912)), Value(({ double t162826 = (double(i32((num(a2_72573) * 10.0)) | i32(0.0)) + 80.0); (t162826 + double(i32(num(get(q2_72561, NM(110), SITE(108913)))) & i32(7.0))); })), made(SHAPE(1810), {d_72574, TX(61), (hot3_72575 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_72565)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2486, undefined, t162824, uint32_t(5)); });
}
}
(void)({ const Value t162827 = P14_72563; ({ const Value t162828[] = {x_72567, Value(y_72568), Value(0.15), ({ const Value t162829 = T4_72562; ({ const Value t162830[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t162829, NM(161), SITE(108914), t162830, uint32_t(1)); }); })}; invoke(t162827, NM(231), SITE(108915), t162828, uint32_t(4)); }); });
return undefined;
}
// swamp 83816
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value X_73173 = c[0]; Value z_73174 = c[1]; Value base10_73175 = c[2]; Value k_73176 = c[3]; Value sd_73177 = c[4]; 
double up6_73178 = Jmax(0.0, (num(base10_73175) - 5.5)); Value q2_73179 = ({ const Value t164423[] = {sd_73177, add(Value(1440.0), k_73176), Value((num(X_73173) / ((num(z_73174) * 0.3) + 60.0)))}; call(G.noise_227, undefined, t164423, uint32_t(3)); });
return Value((less(z_73174, Value(57.0), 0) ? ((G.SWAMP_2564 + up6_73178) + 0.65) : ((less(z_73174, Value(70.0), 0) && less(({ const Value t164427[] = {sd_73177, X_73173}; call(G.slough_2568, undefined, t164427, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2564 + up6_73178) - 0.5) : ({ double t164426 = (({ double t164425 = G.SWAMP_2564; (t164425 + (up6_73178 * num(({ const Value t164424[] = {z_73174, Value(700.0), Value(90.0)}; call(G.ease_225, undefined, t164424, uint32_t(3)); })))); }) + 0.74); (t164426 + (0.4 * num(q2_73179))); }))));
}
// grandhotel 84698
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_73443 = c[0]; Value i_73444 = c[1]; Value T4_73445 = c[2]; 
Value P14_73446 = ({ const Value t165234[] = {K_73443, i_73444, T4_73445}; call(G.PT3_2544, undefined, t165234, uint32_t(3)); }); const Value t165235 = T4_73445; needObject(t165235); Value mat5_73447 = get(t165235, NM(240), SITE(110425)); Value wall4_73448 = ({ const Value t165236[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_73447, undefined, t165236, uint32_t(1)); }); Value tile_73449 = ({ const Value t165237[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_73447, undefined, t165237, uint32_t(1)); }); Value terra_73450 = ({ const Value t165238[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_73447, undefined, t165238, uint32_t(1)); }); Value dk_73451 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t165239 = P14_73446; ({ const Value t165240[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_73448}; invoke(t165239, NM(82), SITE(110426), t165240, uint32_t(5)); }); });
(void)({ const Value t165241 = P14_73446; ({ const Value t165242[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_73449}; invoke(t165241, NM(245), SITE(110427), t165242, uint32_t(2)); }); });
(void)({ const Value t165243[] = {K_73443, P14_73446, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_73451, Value(double(i32(num(get(i_73444, NM(106), SITE(110428)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2552, undefined, t165243, uint32_t(12)); });
{ double e_73452 = 0.0;
for (; (e_73452 < 17.0); (e_73452 = (e_73452 + 1.0))) {
{
double x_73453 = ((-40.0) + (e_73452 * 5.0));
if ((std::fabs(x_73453) < 7.0)) {
continue;
}
(void)({ const Value t165245 = P14_73446; ({ const Value t165246[] = {listed({listed({Value((x_73453 - 1.6)), Value(0.2)}), listed({Value((x_73453 - 1.6)), Value(2.6)}), listed({Value((x_73453 - 1.5)), Value(4.2), Value(x_73453), Value(4.3)}), listed({Value((x_73453 + 1.5)), Value(4.2), Value((x_73453 + 1.6)), Value(2.6)}), listed({Value((x_73453 + 1.6)), Value(0.2)})}), ({ const Value t165247 = K_73443; ({ const Value t165248[] = {({ const Value t165249 = K_73443; ({ const Value t165250[] = {({ const Value t165251 = get(K_73443, NM(171), SITE(110429)); ({ const Value t165252[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t165251, NM(267), SITE(110430), t165252, uint32_t(1)); }); }), G.WARM16_2536, Value((0.6 * num(get(get(K_73443, NM(171), SITE(110431)), NM(203), SITE(110432)))))}; invoke(t165249, NM(234), SITE(110433), t165250, uint32_t(3)); }); })}; invoke(t165247, NM(233), SITE(110434), t165248, uint32_t(1)); }); })}; invoke(t165245, NM(481), SITE(110435), t165246, uint32_t(2)); }); });
}
} }
(void)({ const Value t165253 = P14_73446; ({ const Value t165254[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_73450, Value(false)}; invoke(t165253, NM(82), SITE(110436), t165254, uint32_t(6)); }); });
(void)({ const Value t165255 = P14_73446; ({ const Value t165256[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_73448}; invoke(t165255, NM(82), SITE(110437), t165256, uint32_t(5)); }); });
(void)({ const Value t165257 = P14_73446; ({ const Value t165258[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_73450}; invoke(t165257, NM(481), SITE(110438), t165258, uint32_t(2)); }); });
(void)({ const Value t165259 = P14_73446; ({ const Value t165260[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t165261 = K_73443; ({ const Value t165262[] = {({ const Value t165263 = K_73443; ({ const Value t165264[] = {({ const Value t165265 = get(K_73443, NM(171), SITE(110439)); ({ const Value t165266[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t165265, NM(267), SITE(110440), t165266, uint32_t(1)); }); }), G.WARM16_2536, Value((0.75 * num(get(get(K_73443, NM(171), SITE(110441)), NM(203), SITE(110442)))))}; invoke(t165263, NM(234), SITE(110443), t165264, uint32_t(3)); }); })}; invoke(t165261, NM(233), SITE(110444), t165262, uint32_t(1)); }); })}; invoke(t165259, NM(481), SITE(110445), t165260, uint32_t(2)); }); });
(void)({ const Value t165267 = P14_73446; ({ const Value t165268[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_73449}; invoke(t165267, NM(481), SITE(110446), t165268, uint32_t(2)); }); });
(void)({ const Value t165269 = P14_73446; ({ const Value t165270[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_73448}; invoke(t165269, NM(82), SITE(110447), t165270, uint32_t(5)); }); });
(void)({ const Value t165271 = P14_73446; ({ const Value t165272[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_73449}; invoke(t165271, NM(245), SITE(110448), t165272, uint32_t(2)); }); });
for (Walk t165273(listed({Value((-1.0)), Value(1.0)})); t165273.next();) { Value d_73454 = t165273.now();
{
double x_73455 = (num(d_73454) * 17.0);
(void)({ const Value t165274 = P14_73446; ({ const Value t165275[] = {Value((x_73455 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_73448}; invoke(t165274, NM(82), SITE(110449), t165275, uint32_t(5)); }); });
(void)({ const Value t165276 = P14_73446; ({ const Value t165277[] = {Value((x_73455 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t165278[] = {K_73443, Value(0.1)}; call(G.dark2_2545, undefined, t165278, uint32_t(2)); }), Value(false)}; invoke(t165276, NM(82), SITE(110450), t165277, uint32_t(6)); }); });
{ double e_73456 = 0.0;
for (; (e_73456 < 5.0); (e_73456 = (e_73456 + 1.0))) {
(void)({ const Value t165280 = P14_73446; ({ const Value t165281[] = {Value((x_73455 - 0.8)), Value((6.0 + (e_73456 * 5.6))), Value(1.6), Value(2.6), ({ const Value t165282[] = {K_73443, ({ const Value t165283[] = {get(i_73444, NM(106), SITE(110451)), Value(e_73456), d_73454}; call(G.hash_226, undefined, t165283, uint32_t(3)); })}; call(G.pane3_2240, undefined, t165282, uint32_t(2)); }), Value(false)}; invoke(t165280, NM(82), SITE(110452), t165281, uint32_t(6)); }); });
} }
(void)({ const Value t165284 = P14_73446; ({ const Value t165285[] = {Value((x_73455 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_73450}; invoke(t165284, NM(82), SITE(110453), t165285, uint32_t(5)); }); });
(void)({ const Value t165286 = P14_73446; ({ const Value t165287[] = {listed({listed({Value((x_73455 - 1.8)), Value(34.4)}), listed({Value((x_73455 - 1.8)), Value(36.0)}), listed({Value(x_73455), Value(38.0), Value((x_73455 + 1.8)), Value(36.0)}), listed({Value((x_73455 + 1.8)), Value(34.4)})}), ({ const Value t165288[] = {K_73443, Value(0.3)}; call(G.pane3_2240, undefined, t165288, uint32_t(2)); })}; invoke(t165286, NM(481), SITE(110454), t165287, uint32_t(2)); }); });
(void)({ const Value t165289 = P14_73446; ({ const Value t165290[] = {listed({listed({Value((x_73455 - 3.8)), Value(38.0)}), listed({Value((x_73455 - 1.6)), Value(43.0)}), listed({Value(x_73455), Value(48.6)}), listed({Value((x_73455 + 1.6)), Value(43.0)}), listed({Value((x_73455 + 3.8)), Value(38.0)})}), tile_73449}; invoke(t165289, NM(245), SITE(110455), t165290, uint32_t(2)); }); });
(void)({ const Value t165291 = P14_73446; ({ const Value t165292[] = {listed({listed({listed({Value(x_73455), Value(48.6)}), listed({Value(x_73455), Value(50.6)})})}), ({ const Value t165293[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_73447, undefined, t165293, uint32_t(1)); }), Value(1.1)}; invoke(t165291, NM(246), SITE(110456), t165292, uint32_t(3)); }); });
}
}
if (less(get(get(K_73443, NM(171), SITE(110457)), NM(203), SITE(110458)), Value(0.01), 1)) {
for (Walk t165294(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t165294.next();) { Value x_73457 = t165294.now();
(void)({ const Value t165295[] = {K_73443, ({ const Value t165296 = P14_73446; ({ const Value t165297[] = {x_73457}; invoke(t165296, NM(83), SITE(110459), t165297, uint32_t(1)); }); }), ({ const Value t165298 = P14_73446; ({ const Value t165299[] = {Value(34.0)}; invoke(t165298, NM(241), SITE(110460), t165299, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73446, NM(235), SITE(110461))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_73443, NM(171), SITE(110462)), NM(203), SITE(110463)))))}; call(G.glow2_2242, undefined, t165295, uint32_t(6)); });
}
}
for (Walk t165300(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t165300.next();) { Value x_73458 = t165300.now();
(void)({ double t165303 = double(i32(num(add(get(i_73444, NM(106), SITE(110464)), x_73458))) & i32(1023.0)); Value t165304 = ({ const Value t165301 = T4_73445; ({ const Value t165302[] = {G.LEAF2_2539}; invoke(t165301, NM(240), SITE(110465), t165302, uint32_t(1)); }); }); f2912(K_73443, P14_73446, x_73458, Value(12.0), Value(t165303), t165304, (truthy(double(i32(num(x_73458)) & i32(4.0))) ? TX(2049) : TX(2059))); });
}
(void)({ const Value t165305[] = {K_73443, P14_73446, ({ const Value t165306 = global(NM(154), SITE(110466)); ({ const Value t165307[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11990, "", 2, {}, 2))}; invoke(t165306, NM(100), SITE(110467), t165307, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t165305, uint32_t(6)); });
return undefined;
}
// castnet 85649
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value K_74132 = c[0]; Value q2_74133 = c[1]; Value T4_74134 = c[2]; 
Value f3_74135 = get(T4_74134, NM(161), SITE(111613)); double t_74136 = Jmod(num(({ double t167476 = (num(get(K_74132, NM(123), SITE(111614))) * 0.16); add(Value(t167476), ({ const Value t167474 = T4_74134; ({ const Value t167475[] = {Value(1.0)}; invoke(t167474, NM(126), SITE(111615), t167475, uint32_t(1)); }); })); })), 1.0); Value P14_74137 = ({ const Value t167477[] = {K_74132, T4_74134}; call(G.S0_2585, undefined, t167477, uint32_t(2)); }); double d_74138 = (less(({ const Value t167478 = T4_74134; ({ const Value t167479[] = {Value(2.0)}; invoke(t167478, NM(126), SITE(111616), t167479, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_74140 = (less(get(q2_74133, NM(108), SITE(111617)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_74141 = less(({ const Value t167480 = get(K_74132, NM(78), SITE(111618)); ({ const Value t167481[] = {add(get(q2_74133, NM(77), SITE(111619)), Value((5.0 * d_74138))), Value(far7_74140)}; invoke(t167480, NM(53), SITE(111620), t167481, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t167482 = K_74132; ({ const Value t167483[] = {get(q2_74133, NM(77), SITE(111621)), get(q2_74133, NM(108), SITE(111622)), ({ Obj* t167484 = object(4); copyInto(t167484, ({ const Value t167485 = K_74132; ({ const Value t167486[] = {get(q2_74133, NM(110), SITE(111623))}; invoke(t167485, NM(353), SITE(111624), t167486, uint32_t(1)); }); })); t167484->put(NM(113), ((t_74136 < 0.2) ? TX(625) : ((t_74136 < 0.34) ? TX(959) : TX(61)))); t167484->put(NM(114), Value(d_74138)); t167484->put(NM(143), Value(1.0)); Value{t167484}; })}; invoke(t167482, NM(125), SITE(111625), t167483, uint32_t(3)); }); });
Value u_74142 = ({ const Value t167487[] = {Value(t_74136), Value(0.14), Value(0.34)}; call(G.ease_225, undefined, t167487, uint32_t(3)); });
if (((wet7_74141 && (t_74136 > 0.14)) && (t_74136 < 0.5))) {
{
Value zz_74144 = ({ const Value t167488[] = {get(q2_74133, NM(108), SITE(111626)), Value(far7_74140), u_74142}; call(G.mix3_223, undefined, t167488, uint32_t(3)); }); Value Q2_74145 = ({ const Value t167489[] = {K_74132, ({ const Value t167490 = K_74132; ({ const Value t167491[] = {get(q2_74133, NM(77), SITE(111627)), zz_74144}; invoke(t167490, NM(296), SITE(111628), t167491, uint32_t(2)); }); }), ({ const Value t167492[] = {get(T4_74134, NM(8), SITE(111629)), ({ const Value t167493 = K_74132; ({ const Value t167494[] = {Value(0.0), Value(far7_74140)}; invoke(t167493, NM(297), SITE(111630), t167494, uint32_t(2)); }); }), u_74142}; call(G.mix3_223, undefined, t167492, uint32_t(3)); }), Value(({ Value t167495 = get(K_74132, NM(181), SITE(111631)); (num(t167495) / num(add(zz_74144, get(K_74132, NM(285), SITE(111632))))); })), get(T4_74134, NM(239), SITE(111633))}; call(G.pen5_2241, undefined, t167489, uint32_t(5)); }); double r_74146 = (0.3 + (1.7 * num(u_74142))); double h4_74147 = (({ double t167496 = (1.6 * (1.0 - num(u_74142))); (t167496 + (2.4 * std::sin((M_PI * num(u_74142))))); }) + 0.1); double g_74148 = (1.0 - num(({ const Value t167497[] = {Value(t_74136), Value(0.4), Value(0.5)}; call(G.ease_225, undefined, t167497, uint32_t(3)); }))); double cx_74149 = (1.0 + (4.0 * num(u_74142))); Value l_74150 = ({ const Value t167498 = global(NM(154), SITE(111634)); ({ const Value t167499[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12087, "", 2, {Value(cx_74149), Value(r_74146), Value(h4_74147), Value(d_74138)}, 2))}; invoke(t167498, NM(100), SITE(111635), t167499, uint32_t(2)); }); });
(void)({ const Value t167500 = Q2_74145; ({ const Value t167501[] = {({ Arr* t167502 = array(2); t167502->push(l_74150); spread(t167502, ({ const Value t167503 = global(NM(154), SITE(111636)); ({ const Value t167504[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12088, "", 2, {Value(cx_74149), Value(h4_74147), Value(r_74146), Value(d_74138)}, 2))}; invoke(t167503, NM(100), SITE(111637), t167504, uint32_t(2)); }); })); Value{t167502}; }), ({ const Value t167505 = K_74132; ({ const Value t167506[] = {({ const Value t167507 = K_74132; ({ const Value t167508[] = {({ const Value t167509 = get(K_74132, NM(171), SITE(111638)); ({ const Value t167510[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t167509, NM(267), SITE(111639), t167510, uint32_t(1)); }); }), get(get(K_74132, NM(171), SITE(111640)), NM(78), SITE(111641)), Value((0.2 * num(get(get(K_74132, NM(171), SITE(111642)), NM(203), SITE(111643)))))}; invoke(t167507, NM(234), SITE(111644), t167508, uint32_t(3)); }); }), Value((0.8 * g_74148))}; invoke(t167505, NM(233), SITE(111645), t167506, uint32_t(2)); }); }), Value(0.9)}; invoke(t167500, NM(246), SITE(111646), t167501, uint32_t(3)); }); });
}
}
(void)({ const Value t167511 = P14_74137; ({ const Value t167512[] = {listed({listed({Value(f12086((-1.3), d_74138)), Value(0.0)}), listed({Value(f12086((-1.38), d_74138)), Value(0.42)}), listed({Value(f12086((-0.9), d_74138)), Value(0.42)}), listed({Value(f12086((-0.98), d_74138)), Value(0.0)})}), ({ const Value t167513[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74135, undefined, t167513, uint32_t(1)); })}; invoke(t167511, NM(245), SITE(111647), t167512, uint32_t(2)); }); });
return undefined;
}
// each3 85950
Value w12118(const Call& c) { (void)c;     Value K_74315 = c[0]; Value z_74316 = c[1]; Value G16_74317 = c[2]; Value f3_74318 = c[3]; 
double m3_74319 = ({ Value t167975 = get(K_74315, NM(181), SITE(111896)); (num(t167975) / num(add(z_74316, get(K_74315, NM(285), SITE(111897))))); }); double a2_74320 = (std::floor((num(({ Value t167979 = get(K_74315, NM(77), SITE(111898)); add(t167979, Value(((({ Value t167978 = get(get(K_74315, NM(82), SITE(111899)), NM(7), SITE(111900)); (num(t167978) - num(({ const Value t167976 = K_74315; ({ const Value t167977[] = {get(K_74315, NM(77), SITE(111901)), z_74316}; invoke(t167976, NM(296), SITE(111902), t167977, uint32_t(2)); }); }))); }) - 60.0) / m3_74319))); })) / num(G16_74317))) - 1.0); double b_74321 = std::ceil((num(({ Value t167983 = get(K_74315, NM(77), SITE(111903)); add(t167983, Value(((({ Value t167982 = get(K_74315, NM(300), SITE(111904)); (num(t167982) - num(({ const Value t167980 = K_74315; ({ const Value t167981[] = {get(K_74315, NM(77), SITE(111905)), z_74316}; invoke(t167980, NM(296), SITE(111906), t167981, uint32_t(2)); }); }))); }) + 60.0) / m3_74319))); })) / num(G16_74317)));
{ double i_74322 = a2_74320;
for (; (i_74322 <= b_74321); (i_74322 = (i_74322 + 1.0))) {
(void)({ const Value t167985[] = {Value(i_74322), Value((i_74322 * num(G16_74317))), Value(m3_74319)}; call(f3_74318, undefined, t167985, uint32_t(3)); });
} }
return undefined;
}
// on 87579
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74693 = c[0]; Value t168592 = c[1]; if (t168592.undef()) t168592 = Value(1.0); Value a2_74694 = t168592; Value t168593 = c[2]; if (t168593.undef()) t168593 = Value(0.3); Value idle5_74695 = t168593; 
return ({ const Value t168594[] = {(truthy(get(self, NM(115), SITE(112354))) ? v_74693 : ({ const Value t168595[] = {G.GLASS4_2692, v_74693, idle5_74695}; call(G.mixc3_2682, undefined, t168595, uint32_t(3)); })), a2_74694}; call(G.css3_2681, undefined, t168594, uint32_t(2)); });
}
// function 88070
Value w12312(const Call& c) { (void)c;     Value p_75037 = c[0]; 
return element(p_75037, 0.0);
}
// tubesAt 88892
Value w12405(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75447 = c[0]; Value z_75448 = c[1]; Value time_75449 = c[2]; Value t170241 = c[3]; if (t170241.undef()) t170241 = Value(2.0); Value many4_75450 = t170241; 
Value a2_75451 = ({ const Value t170242 = Q2_75447; ({ const Value t170243[] = {z_75448}; invoke(t170242, NM(95), SITE(113205), t170243, uint32_t(1)); }); }); Value b_75452 = ({ const Value t170244 = Q2_75447; ({ const Value t170245[] = {z_75448}; invoke(t170244, NM(96), SITE(113206), t170245, uint32_t(1)); }); }); double T4_75453 = (num(add(Value(700.0), b_75452)) - num(a2_75451)); double n3_75454 = Jmax(1.0, Jround((T4_75453 / 1600.0))); Value l_75455 = Value(array());
{ double j_75456 = 0.0;
for (; less(Value(j_75456), many4_75450, 0); (j_75456 = (j_75456 + 1.0))) {
{ double i_75457 = 0.0;
for (; (i_75457 < n3_75454); (i_75457 = (i_75457 + 1.0))) {
{
double u_75458 = (num(({ const Value t170248[] = {({ Value t170250 = ({ Value t170249 = add(time_75449, Value((j_75456 * 23.0))); add(t170249, Value(Jmod(num(get(Q2_75447, NM(106), SITE(113207))), 40.0))); }); add(t170250, Value((((i_75457 * T4_75453) / n3_75454) / 34.0))); }), Value(34.0), Value(T4_75453)}; call(G.flow_2742, undefined, t170248, uint32_t(3)); })) - 300.0);
(void)({ const Value t170251 = l_75455; ({ const Value t170252[] = {made(SHAPE(1865), {(truthy(double(i32(j_75456) & i32(1.0))) ? Value((num(b_75452) - u_75458)) : add(a2_75451, Value(u_75458))), Value((truthy(double(i32(j_75456) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_75456)})}; invoke(t170251, NM(2), SITE(113208), t170252, uint32_t(1)); }); });
}
} }
} }
return l_75455;
}
// onto3 91674
Value w12522(const Call& c) { (void)c;     Value B12_75811 = c[0]; Value f3_75812 = c[1]; 
const Value t170961 = B12_75811; needObject(t170961); Value c2_75813 = get(t170961, NM(128), SITE(113630));
(void)({ const Value t170962 = c2_75813; invoke(t170962, NM(31), SITE(113631), nullptr, uint32_t(0)); });
(void)({ const Value t170963 = c2_75813; ({ const Value t170964[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t170963, NM(155), SITE(113632), t170964, uint32_t(2)); }); });
{ Finally fin_170965([&] {
(void)({ const Value t170966 = c2_75813; invoke(t170966, NM(38), SITE(113633), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t170967[] = {c2_75813}; call(f3_75812, undefined, t170967, uint32_t(1)); });
}
}
return undefined;
}
// hx6 92704
Value w12601(const Call& c) { (void)c;     Value v_76299 = c[0]; 
return (equal(Value(kindOf(v_76299)), TX(100)) ? ({ const Value t172415 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t172416[] = {Value(function(w12602, "", 1, {v_76299}, 2))}; invoke(t172415, NM(16), SITE(114497), t172416, uint32_t(1)); }); }) : v_76299);
}
// function 93135
Value w12624(const Call& c) { (void)c;     Value __76399 = c[0]; Value e_76400 = c[1]; 
return Value((Jmod(num(e_76400), 2.0) == 0.0));
}
// L_ 93273
Value f12634(Value u_76494, Value A3_76489, Value B12_76490) { Globals& G = *now_; 
return listed({({ const Value t172958[] = {element(A3_76489, 0.0), element(B12_76490, 0.0), u_76494}; call(G.mix3_223, undefined, t172958, uint32_t(3)); }), Value(({ Value t172961 = add(({ const Value t172959[] = {element(A3_76489, 1.0), element(B12_76490, 1.0), u_76494}; call(G.mix3_223, undefined, t172959, uint32_t(3)); }), Value(1.0)); (num(t172961) - ({ double t172960 = (20.0 * num(u_76494)); (t172960 * (1.0 - num(u_76494))); })); }))});
}
// function 94839
Value w12780(const Call& c) { Globals& G = *now_; (void)c;   const Value o_77253 = c.fn->held_()[0];  Value K2_77254 = c[0]; Value P15_77255 = c[1]; 
return ({ Arr* t174424 = array(3); t174424->push(K2_77254); t174424->push(P15_77255); spread(t174424, o_77253); const Value t174424r = call(G.side3_3027, undefined, t174424->a, uint32_t(t174424->n)); keep(t174424); t174424r; });
}
// y 97350
double f12883(double u_77890, Value K_77880) { 
return ((14.0 - (5.0 * std::sin((u_77890 * M_PI)))) + (0.2 * std::sin(((num(get(K_77880, NM(123), SITE(116251))) * 0.9) + (u_77890 * 6.0)))));
}
// monkwalk 98567
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K_78683 = c[0]; Value q2_78684 = c[1]; Value T4_78685 = c[2]; 
bool still12_78686 = less(({ const Value t178065 = T4_78685; ({ const Value t178066[] = {Value(4.0)}; invoke(t178065, NM(126), SITE(117484), t178066, uint32_t(1)); }); }), Value(0.4), 0); Value one8_78687 = Value(function(w12996, "one8", 3, {K_78683, q2_78684, Value(still12_78686), T4_78685}, 2));
if (still12_78686) { (void)({ Value t178069 = get(q2_78684, NM(77), SITE(117485)); f12996(t178069, Value((less(({ const Value t178067 = T4_78685; ({ const Value t178068[] = {Value(1.0)}; invoke(t178067, NM(126), SITE(117486), t178068, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_78683, q2_78684, still12_78686, T4_78685); });
 } else { (void)({ const Value t178070[] = {K_78683, get(q2_78684, NM(77), SITE(117487)), get(q2_78684, NM(108), SITE(117488)), get(q2_78684, NM(110), SITE(117489)), Value(44.0), Value(0.9), Value(object()), one8_78687}; call(G.goes_3076, undefined, t178070, uint32_t(8)); });
 }
return undefined;
}
// lake3 99661
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value X_79355 = c[0]; Value z_79356 = c[1]; Value base10_79357 = c[2]; Value k_79358 = c[3]; Value sd_79359 = c[4]; 
Value n3_79360 = ({ const Value t179806[] = {sd_79359, k_79358, X_79355, Value(((num(z_79356) * 0.42) + 230.0)), Value(((num(z_79356) * 0.15) + 70.0)), Value(((num(z_79356) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179806, uint32_t(6)); }); double S37_79361 = (84.0 + (16.0 * num(({ const Value t179807[] = {sd_79359, Value(620.0), Value((num(X_79355) / 700.0))}; call(G.noise_227, undefined, t179807, uint32_t(3)); }))));
if (less(z_79356, Value(S37_79361), 0)) {
return ({ Value t179810 = ({ const Value t179808[] = {Value((num(base10_79357) - 0.6)), Value(0.7), ({ const Value t179809[] = {z_79356, Value(66.0), Value((S37_79361 + 4.0))}; call(G.ease_225, undefined, t179809, uint32_t(3)); })}; call(G.mix3_223, undefined, t179808, uint32_t(3)); }); add(t179810, Value((0.2 * num(n3_79360)))); });
}
if (less(z_79356, Value(1500.0), 0)) {
{
double cape2_79362 = (less(z_79356, Value(400.0), 1) ? (num(({ const Value t179811[] = {sd_79359, add(k_79358, Value(200.0)), Value((num(X_79355) / ((num(z_79356) * 0.5) + 420.0)))}; call(G.noise_227, undefined, t179811, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_79362 > 0.0) ? (((1.0 - std::exp(((-cape2_79362) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_79360)))) : (-8.0)));
}
}
return Value(({ double t179814 = (14.0 + ({ double t179813 = (less(z_79356, Value(3000.0), 1) ? 150.0 : 90.0); (t179813 * num(({ const Value t179812[] = {sd_79359, add(k_79358, Value(100.0)), X_79355, Value(((num(z_79356) * 0.3) + 300.0))}; call(G.ribs2_3161, undefined, t179812, uint32_t(4)); }))); })); (t179814 + (less(z_79356, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// near 100466
Value w13156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79488 = c[0]; 
if ((less(s2_79488, add(({ Value t180050 = get(self, NM(98), SITE(118596)); add(t180050, Value(({ Value t180049 = get(self, NM(115), SITE(118597)); (num(t180049) * G.STEP9_3188); }))); }), Value(3000.0)), 1) || less(s2_79488, Value((num(({ Value t180052 = get(self, NM(98), SITE(118598)); add(t180052, Value(({ Value t180051 = get(self, NM(235), SITE(118599)); (num(t180051) * G.STEP9_3188); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t180053 = self; ({ const Value t180054[] = {Value((num(s2_79488) - 1200.0))}; invoke(t180053, NM(3080), SITE(118600), t180054, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 101616
Value w13258(const Call& c) { (void)c;   const Value f3_79975 = c.fn->held_()[0]; const Value b_79976 = c.fn->held_()[1];  Value i_80006 = c[0]; 
return Value((num(({ Value t180884 = element(f3_79975, i_80006); add(t180884, element(b_79976, i_80006)); })) / 2.0));
}
// wing 101787
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value e_80105 = c[0]; 
return Value(({ double t180931 = G.WING_3249; (t180931 + (0.1 * Jmax(0.0, (-num(e_80105))))); }));
}
// styleOf 101831
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value w_80113 = c[0]; Value t_80114 = c[1]; 
Value id_80115 = get(get(w_80113, NM(78), SITE(119273)), NM(49), SITE(119274)); bool big3_80116 = less(get(({ const Value t180938 = w_80113; ({ const Value t180939[] = {get(t_80114, NM(77), SITE(119275))}; invoke(t180938, NM(116), SITE(119276), t180939, uint32_t(1)); }); }), NM(505), SITE(119277)), Value(0.5), 1);
return (equal(id_80115, TX(653)) ? get(G.BUILD_3263, NM(1311), SITE(119278)) : (equal(id_80115, TX(34)) ? get(G.BUILD_3263, NM(3099), SITE(119279)) : (equal(id_80115, TX(53)) ? get(G.BUILD_3263, NM(2813), SITE(119280)) : (equal(id_80115, TX(70)) ? get(G.BUILD_3263, NM(3100), SITE(119281)) : (big3_80116 ? get(G.BUILD_3263, NM(3100), SITE(119282)) : (equal(id_80115, TX(42)) ? (less(({ const Value t180940[] = {get(w_80113, NM(106), SITE(119285)), Value(1210.0), Value(double(i32(num(get(t_80114, NM(77), SITE(119286)))) | i32(0.0)))}; call(G.hash_226, undefined, t180940, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3263, NM(3000), SITE(119283)) : get(G.BUILD_3263, NM(3100), SITE(119284))) : (less(({ const Value t180941[] = {get(w_80113, NM(106), SITE(119289)), Value(1210.0), Value(double(i32(num(get(t_80114, NM(77), SITE(119290)))) | i32(0.0)))}; call(G.hash_226, undefined, t180941, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3263, NM(2666), SITE(119287)) : get(G.BUILD_3263, NM(3100), SITE(119288)))))))));
}
// P14 103246
Value f13346(double t_80559, double q2_80560, Value y_80561, Value X_80546, Value d_80547) { 
return listed({add(X_80546, Value((std::cos(t_80559) * q2_80560))), y_80561, add(d_80547, Value((std::sin(t_80559) * q2_80560)))});
}
// function 104220
Value w13428(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0];  Value q2_81114 = c[0]; 
return ({ const Value t183363 = K_81069; ({ const Value t183364[] = {q2_81114, Value(6.6), Value(3.2), Value(2.0)}; invoke(t183363, NM(3121), SITE(120454), t183364, uint32_t(4)); }); });
}
// function 106186
Value w13617(const Call& c) { (void)c;     Value f3_82039 = c[0]; 
return add(get(f3_82039, NM(1678), SITE(121550)), Value(0.5));
}
// function 106198
Value w13621(const Call& c) { (void)c;   const Value r0_82029 = c.fn->held_()[0];  Value f3_82049 = c[0]; 
return add(f13611(f3_82049), Value(0.06));
}
// function 106456
Value w13692(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0];  Value f3_82428 = c[0]; 
return add(({ const Value t185593[] = {f3_82428}; call(o_82420, undefined, t185593, uint32_t(1)); }), Value(0.7));
}
// o 106464
Value w13696(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82439 = c.fn->held_()[0]; const Value z_82441 = c.fn->held_()[1];  Value f3_82447 = c[0]; 
return ({ const Value t185619 = self; ({ const Value t185620[] = {get(Q2_82439, NM(84), SITE(121860)), f3_82447, z_82441}; invoke(t185619, NM(394), SITE(121861), t185620, uint32_t(3)); }); });
}
// spark 108778
Value w13890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83195 = c[0]; Value y_83196 = c[1]; Value vx_83197 = c[2]; Value vy_83198 = c[3]; Value life_83199 = c[4]; 
Value s2_83200 = get(self, NM(988), SITE(122848)); double i_83201 = (num(get(self, NM(3155), SITE(122849))) * 6.0);
(void)({ const double t186739 = ({ Value t186738 = add(get(self, NM(3155), SITE(122850)), Value(1.0)); Jmod(num(t186738), G.NK_3472); }); set(self, NM(3155), Value(t186739), SITE(122851)); t186739; });
(void)({ const Value t186740 = x_83195; put(s2_83200, Value(i_83201), t186740); t186740; });
(void)({ const Value t186741 = y_83196; put(s2_83200, Value((i_83201 + 1.0)), t186741); t186741; });
(void)({ const Value t186742 = vx_83197; put(s2_83200, Value((i_83201 + 2.0)), t186742); t186742; });
(void)({ const Value t186743 = vy_83198; put(s2_83200, Value((i_83201 + 3.0)), t186743); t186743; });
(void)({ const Value t186744 = life_83199; put(s2_83200, Value((i_83201 + 4.0)), t186744); t186744; });
(void)({ const Value t186745 = life_83199; put(s2_83200, Value((i_83201 + 5.0)), t186745); t186745; });
return undefined;
}
// step 109132
Value w13900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83279 = c[0]; Value t187025 = c[1]; if (t187025.undef()) t187025 = Value(object()); const Value t187026 = t187025; needObject(t187026); Value t187027 = get(t187026, NM(1756), SITE(122961)); if (t187027.undef()) t187027 = Value(0.0); Value phase2_83280 = t187027; Value t187028 = get(t187026, NM(1755), SITE(122962)); if (t187028.undef()) t187028 = Value(0.0); Value pos_83281 = t187028; Value t187029 = get(t187026, NM(167), SITE(122963)); if (t187029.undef()) t187029 = Value(0.0); Value v_83282 = t187029; Value hour_83283 = get(t187026, NM(102), SITE(122964)); Value t187030 = get(t187026, NM(790), SITE(122965)); if (t187030.undef()) t187030 = Value(true); Value live3_83284 = t187030; Value t187031 = get(t187026, NM(1704), SITE(122966)); if (t187031.undef()) t187031 = Value(200.0); Value finish2_83285 = t187031; 
if (!truthy(get(self, NM(1758), SITE(122967)))) {
return undefined;
}
(void)({ const Value t187032 = self; const Value t187034 = get(t187032, NM(122), SITE(122968)); const Value t187035 = add(t187034, dt_83279); set(t187032, NM(122), t187035, SITE(122969)); t187035; });
(void)({ const Value t187036 = hour_83283; set(self, NM(102), t187036, SITE(122970)); t187036; });
(void)({ const Value t187037 = finish2_83285; set(self, NM(283), t187037, SITE(122971)); t187037; });
if (less(phase2_83280, Value(2.0), 3)) {
{
(void)({ const bool t187038 = true; set(self, NM(1903), Value(t187038), SITE(122972)); t187038; });
(void)({ const bool t187039 = true; set(self, NM(2136), Value(t187039), SITE(122973)); t187039; });
}
} else {
if (truthy(({ const bool t187040 = equal(phase2_83280, Value(0.0)); !t187040 ? Value(t187040) : get(self, NM(2136), SITE(122974)); }))) {
{
(void)({ const bool t187041 = false; set(self, NM(2136), Value(t187041), SITE(122975)); t187041; });
(void)({ const bool t187042 = false; set(self, NM(1903), Value(t187042), SITE(122976)); t187042; });
(void)({ const Value t187043 = get(self, NM(122), SITE(122977)); set(self, NM(1138), t187043, SITE(122978)); t187043; });
}
}
}
if (truthy(({ const Value t187048 = ({ const Value t187045 = ({ const Value t187044 = live3_83284; !truthy(t187044) ? t187044 : Value(equal(phase2_83280, Value(0.0))); }); !truthy(t187045) ? t187045 : Value(!truthy(get(self, NM(1903), SITE(122979)))); }); !truthy(t187048) ? t187048 : Value((({ Value t187047 = get(self, NM(122), SITE(122980)); (num(t187047) - num(({ const Value t187046 = get(self, NM(1138), SITE(122981)); truthy(t187046) ? t187046 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t187049 = true; set(self, NM(1903), Value(t187049), SITE(122982)); t187049; });
if ((equal(get(self, NM(115), SITE(122983)), Value(0.0)) || less(({ const Value t187050[] = {get(self, NM(106), SITE(122984)), Value(72.0), get(self, NM(115), SITE(122985)), Value(Jround(num(get(self, NM(122), SITE(122986)))))}; call(G.hash_226, undefined, t187050, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t187051 = self; invoke(t187051, NM(918), SITE(122987), nullptr, uint32_t(0)); });
}
}
}
Value A3_83286 = get(self, NM(1977), SITE(122988));
(void)({ const bool t187052 = false; set(self, NM(923), Value(t187052), SITE(122989)); t187052; });
if (truthy(A3_83286)) {
{
(void)({ const Value t187053 = A3_83286; const Value t187055 = get(t187053, NM(122), SITE(122990)); const Value t187056 = add(t187055, Value((num(dt_83279) * 1.0))); set(t187053, NM(122), t187056, SITE(122991)); t187056; });
if ((less(get(A3_83286, NM(122), SITE(122992)), Value(4.0), 1) || less(phase2_83280, Value(1.0), 3))) {
(void)({ const double t187058 = Jmin(1.0, num(({ Value t187057 = get(A3_83286, NM(1022), SITE(122993)); add(t187057, Value((num(dt_83279) * 1.5))); }))); set(A3_83286, NM(1022), Value(t187058), SITE(122994)); t187058; });
}
bool left_83287 = false;
for (Walk t187059(get(A3_83286, NM(909), SITE(122995))); t187059.next();) { Value q2_83288 = t187059.now();
{
(void)({ const Value t187061 = q2_83288; Value t187060 = get(t187061, NM(235), SITE(122996)); if (t187060.none()) { t187060 = Value(0.0); set(t187061, NM(235), t187060, SITE(122997)); } t187060; });
if (!equal(get(A3_83286, NM(1273), SITE(122998)), Value(1.0))) {
(void)({ const double t187062 = 0.0; set(q2_83288, NM(235), Value(t187062), SITE(122999)); t187062; });
}
}
}
(void)({ const double t187063 = 1.0; set(A3_83286, NM(1273), Value(t187063), SITE(123000)); t187063; });
for (Walk t187064(get(A3_83286, NM(909), SITE(123001))); t187064.next();) { Value q2_83289 = t187064.now();
{
if ((({ Value t187065 = get(A3_83286, NM(122), SITE(123002)); less(t187065, get(q2_83289, NM(856), SITE(123003)), 1); }) || less(phase2_83280, Value(1.0), 3))) {
(void)({ const Value t187066 = q2_83289; const Value t187068 = get(t187066, NM(235), SITE(123004)); const Value t187069 = add(t187068, Value(({ double t187071 = ({ double t187070 = (num(dt_83279) * num(get(q2_83289, NM(167), SITE(123005)))); (t187070 * (1.0 + (0.35 * num(get(A3_83286, NM(1022), SITE(123006)))))); }); (t187071 * (less(phase2_83280, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t187066, NM(235), t187069, SITE(123007)); t187069; });
}
Value o_83290 = ({ const Value t187072 = self; ({ const Value t187073[] = {q2_83289}; invoke(t187072, NM(479), SITE(123008), t187073, uint32_t(1)); }); });
if (less(o_83290, Value(G.WAY3_3499), 0)) {
(void)(left_83287 = true);
}
if (less(o_83290, Value((({ double t187074 = G.WAY3_3499; (t187074 - G.OUT3_3493); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t187079 = get(q2_83289, NM(3164), SITE(123009)); !truthy(t187079) ? t187079 : Value(({ double t187078 = ({ Value t187077 = ({ const Value t187075 = self; ({ const Value t187076[] = {q2_83289}; invoke(t187075, NM(2011), SITE(123010), t187076, uint32_t(1)); }); }); (num(t187077) * num(get(A3_83286, NM(100), SITE(123011)))); }); (t187078 < ((-(less(get(A3_83286, NM(100), SITE(123012)), Value(0.0), 1) ? (-G.EL_3490) : G.ER_3491)) - 0.4)); })); }))) {
(void)({ const bool t187080 = true; set(self, NM(923), Value(t187080), SITE(123013)); t187080; });
}
}
}
}
}
if (truthy(({ const Value t187084 = ({ const Value t187083 = ({ const Value t187082 = ({ const Value t187081 = get(self, NM(923), SITE(123014)); !truthy(t187081) ? t187081 : Value(equal(phase2_83280, Value(0.0))); }); !truthy(t187082) ? t187082 : Value(less(pos_83281, Value((-1.0)), 1)); }); !truthy(t187083) ? t187083 : Value((std::fabs(num(v_83282)) < 0.2)); }); !truthy(t187084) ? t187084 : Value(!truthy(get(A3_83286, NM(2340), SITE(123015)))); }))) {
{
(void)({ const double t187085 = 1.0; set(A3_83286, NM(2340), Value(t187085), SITE(123016)); t187085; });
(void)({ const Value t187086 = get(self, NM(1218), SITE(123017)); ({ const Value t187087[] = {TX(919)}; invoke(t187086, NM(2), SITE(123018), t187087, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(923), SITE(123019))) && !truthy(get(A3_83286, NM(854), SITE(123020))))) {
{
(void)({ const bool t187088 = true; set(A3_83286, NM(854), Value(t187088), SITE(123021)); t187088; });
if (truthy(get(A3_83286, NM(2340), SITE(123022)))) {
(void)({ const Value t187089 = get(self, NM(1218), SITE(123023)); ({ const Value t187090[] = {TX(1596)}; invoke(t187089, NM(2), SITE(123024), t187090, uint32_t(1)); }); });
}
}
}
if (!left_83287) {
{
(void)({ Value t187092 = get(self, NM(2554), SITE(123026)); Value t187093 = get(A3_83286, NM(64), SITE(123027)); ({ const double t187091 = (-num(get(A3_83286, NM(100), SITE(123025)))); put(t187092, t187093, Value(t187091)); t187091; }); });
(void)({ const Value t187094 = null; set(self, NM(1977), t187094, SITE(123028)); t187094; });
}
}
}
}
if (equal(get(self, NM(929), SITE(123029)), TX(192))) {
{
(void)({ const Value t187095 = self; const Value t187097 = get(t187095, NM(494), SITE(123030)); const double t187098 = (num(t187097) - num(dt_83279)); set(t187095, NM(494), Value(t187098), SITE(123031)); t187098; });
if (less(get(self, NM(494), SITE(123032)), Value((-7.0)), 0)) {
{
(void)({ const double t187100 = (26.0 + (30.0 * num(({ const Value t187099[] = {get(self, NM(106), SITE(123033)), Value(73.0), Value(Jround(num(get(self, NM(122), SITE(123034)))))}; call(G.hash_226, undefined, t187099, uint32_t(3)); })))); set(self, NM(494), Value(t187100), SITE(123035)); t187100; });
}
}
if ((less(get(self, NM(494), SITE(123036)), Value(0.0), 0) && !truthy(get(self, NM(2275), SITE(123037))))) {
{
(void)({ const double t187101 = 1.0; set(self, NM(2275), Value(t187101), SITE(123038)); t187101; });
(void)({ const Value t187102 = get(self, NM(1218), SITE(123039)); ({ const Value t187103[] = {TX(120)}; invoke(t187102, NM(2), SITE(123040), t187103, uint32_t(1)); }); });
}
}
if (less(get(self, NM(494), SITE(123041)), Value(0.0), 1)) {
(void)({ const double t187104 = 0.0; set(self, NM(2275), Value(t187104), SITE(123042)); t187104; });
}
double to_83291 = ((less(get(self, NM(494), SITE(123043)), Value(0.0), 0) && less(get(self, NM(494), SITE(123044)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t187105 = self; const Value t187107 = get(t187105, NM(861), SITE(123045)); const Value t187108 = add(t187107, ({ const Value t187109[] = {Value((to_83291 - num(get(self, NM(861), SITE(123046))))), Value(((-num(dt_83279)) * 0.8)), Value((num(dt_83279) * 0.8))}; call(G.clamp4_222, undefined, t187109, uint32_t(3)); })); set(t187105, NM(861), t187108, SITE(123047)); t187108; });
}
}
return undefined;
}
// boards9 109640
Value w13910(const Call& c) { (void)c;     Value m3_83318 = c[0]; Value a2_83319 = c[1]; Value b_83320 = c[2]; 
Value l_83321 = Value(array());
{ double X_83322 = 100.0;
for (; ({ double t187183 = X_83322; (t187183 < (num(get(m3_83318, NM(1704), SITE(123108))) - 20.0)); }); (void)(X_83322 = (X_83322 + 100.0))) {
(void)({ const Value t187184 = l_83321; ({ const Value t187185[] = {listed({Value(X_83322), add(Value(X_83322), TX(1759)), Value(0.0)})}; invoke(t187184, NM(2), SITE(123109), t187185, uint32_t(1)); }); });
} }
for (Walk t187186(listed({Value(100.0), Value(50.0)})); t187186.next();) { Value q2_83323 = t187186.now();
if (({ double t187187 = (num(get(m3_83318, NM(75), SITE(123110))) - num(q2_83323)); less(Value(t187187), add(get(m3_83318, NM(1704), SITE(123111)), Value(20.0)), 1); })) {
(void)({ const Value t187188 = l_83321; ({ const Value t187189[] = {listed({Value((num(get(m3_83318, NM(75), SITE(123112))) - num(q2_83323))), add(q2_83323, TX(1759)), Value(1.0)})}; invoke(t187188, NM(2), SITE(123113), t187189, uint32_t(1)); }); });
}
}
return ({ const Value t187190 = l_83321; ({ const Value t187191[] = {Value(function(w13911, "", 1, {m3_83318, a2_83319, b_83320}, 2))}; invoke(t187190, NM(52), SITE(123114), t187191, uint32_t(1)); }); });
}
// cuts 110041
Value w13919(const Call& c) { (void)c;     Value sc_83355 = c[0]; Value out10_83356 = c[1]; Value a2_83357 = c[2]; Value b_83358 = c[3]; 
Value l_83359 = listed({a2_83357});
{ double X_83360 = ((std::floor(((num(a2_83357) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t187245 = X_83360; (t187245 < (num(b_83358) - 0.01)); }); (void)(X_83360 = (X_83360 + 10.0))) {
(void)({ const Value t187246 = l_83359; ({ const Value t187247[] = {Value(X_83360)}; invoke(t187246, NM(2), SITE(123157), t187247, uint32_t(1)); }); });
} }
(void)({ const Value t187248 = l_83359; ({ const Value t187249[] = {b_83358}; invoke(t187248, NM(2), SITE(123158), t187249, uint32_t(1)); }); });
return ({ const Value t187250 = l_83359; ({ const Value t187251[] = {Value(function(w13920, "", 1, {sc_83355, out10_83356}, 2))}; invoke(t187250, NM(16), SITE(123159), t187251, uint32_t(1)); }); });
}
// seaOf 111052
Value w14066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83964 = c[0]; 
Value W8_83965 = get(get(get(self, NM(4), SITE(124398)), NM(78), SITE(124399)), NM(334), SITE(124400)); const Value t188511 = listOf(({ const Value t188509 = get(self, NM(4), SITE(124401)); ({ const Value t188510[] = {s2_83964}; invoke(t188509, NM(400), SITE(124402), t188510, uint32_t(1)); }); })); Value a2_83966 = element(t188511, 0.0); Value b_83967 = element(t188511, 1.0); Value G16_83968 = get(get(self, NM(78), SITE(124403)), NM(372), SITE(124404)); Value own8_83969 = ({ const Value t188518 = ({ Value t188513; t188513 = ({ const Value t188514 = get(element(G16_83968, a2_83966), NM(421), SITE(124405)); if (t188514.none()) goto L188512; get(t188514, NM(291), SITE(124406)); }); L188512: t188513; }); truthy(t188518) ? t188518 : ({ Value t188516; t188516 = ({ const Value t188517 = get(element(G16_83968, b_83967), NM(421), SITE(124407)); if (t188517.none()) goto L188515; get(t188517, NM(291), SITE(124408)); }); L188515: t188516; }); });
if (truthy(own8_83969)) {
return own8_83969;
}
return (truthy(W8_83965) ? ({ const Value t188521 = ({ const Value t188520 = ({ const Value t188519 = element(W8_83965, a2_83966); truthy(t188519) ? t188519 : element(W8_83965, b_83967); }); truthy(t188520) ? t188520 : element(W8_83965, TX(2)); }); truthy(t188521) ? t188521 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t188522 = get(element(G16_83968, a2_83966), NM(421), SITE(124409)); truthy(t188522) ? t188522 : get(element(G16_83968, b_83967), NM(421), SITE(124410)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// dim12 111078
Value f14074(Value c2_84007, double k_84008) { 
return listed({Value((num(element(c2_84007, 0.0)) * k_84008)), Value((num(element(c2_84007, 1.0)) * k_84008)), Value((num(element(c2_84007, 2.0)) * k_84008))});
}
// back3 111891
Value w14197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84828 = c[0]; Value out10_84829 = c[1]; Value H6_84830 = c[2]; Value solid3_84831 = c[3]; 
Value c2_84832 = get(i_84828, NM(1729), SITE(126194)); Value V3_84833 = Value(array()); Value S37_84834 = Value(array()); Value sg_84835 = get(i_84828, NM(84), SITE(126195)); double lat2_84836 = (num(sg_84835) * (num(get(i_84828, NM(108), SITE(126196))) - 30.0)); Value hs_84837 = construct(global(NM(396), SITE(126197)), nullptr, uint32_t(0)); Value rise_84838 = Value(function(w14198, "rise", 1, {hs_84837, out10_84829, Value(lat2_84836), sg_84835, i_84828, self}, 2)); Value r0_84839 = ({ const Value t190257[] = {get(i_84828, NM(83), SITE(126198))}; call(rise_84838, undefined, t190257, uint32_t(1)); }); Value r12_84840 = ({ const Value t190258[] = {({ Value t190259 = get(i_84828, NM(83), SITE(126199)); add(t190259, get(i_84828, NM(770), SITE(126200))); })}; call(rise_84838, undefined, t190258, uint32_t(1)); }); bool level2_84841 = ((std::fabs((num(r12_84840) - num(r0_84839))) < 0.8) && (std::fabs((num(({ const Value t190260[] = {({ Value t190261 = get(i_84828, NM(83), SITE(126201)); add(t190261, Value((num(get(i_84828, NM(770), SITE(126202))) / 2.0))); })}; call(rise_84838, undefined, t190260, uint32_t(1)); })) - num(r0_84839))) < 0.8)); double n3_84842 = (level2_84841 ? std::ceil((num(get(i_84828, NM(770), SITE(126203))) / 50.0)) : std::ceil((num(get(i_84828, NM(770), SITE(126204))) / 10.0))); Value up6_84843 = (level2_84841 ? Value(function(w14199, "", 0, {r0_84839}, 2)) : rise_84838); double Y02_84844 = (num(H6_84830) - num(get(out10_84829, NM(8), SITE(126205)))); Value u_84845 = Value(function(w14200, "u", 1, {c2_84832}, 2)); Value at14_84846 = Value(function(w14201, "at14", 2, {out10_84829, Value(Y02_84844), up6_84843, self}, 2));
if (!truthy(solid3_84831)) {
{
{ double j_84866 = 0.0;
for (; (j_84866 < n3_84842); (j_84866 = (j_84866 + 1.0))) {
{
double ma_84867 = ({ double t190264 = ((-num(get(i_84828, NM(770), SITE(126206)))) / 2.0); (t190264 + (({ Value t190263 = get(i_84828, NM(770), SITE(126207)); (num(t190263) * j_84866); }) / n3_84842)); }); double mb_84868 = ({ double t190266 = ((-num(get(i_84828, NM(770), SITE(126208)))) / 2.0); (t190266 + (({ Value t190265 = get(i_84828, NM(770), SITE(126209)); (num(t190265) * (j_84866 + 1.0)); }) / n3_84842)); });
(void)({ Value t190273 = ({ const Value t190267[] = {({ Value t190269 = get(i_84828, NM(83), SITE(126210)); add(t190269, Value((({ Value t190268 = get(i_84828, NM(770), SITE(126211)); (num(t190268) * j_84866); }) / n3_84842))); }), Value(lat2_84836)}; call(at14_84846, undefined, t190267, uint32_t(2)); }); Value t190274 = ({ const Value t190270[] = {({ Value t190272 = get(i_84828, NM(83), SITE(126212)); add(t190272, Value((({ Value t190271 = get(i_84828, NM(770), SITE(126213)); (num(t190271) * (j_84866 + 1.0)); }) / n3_84842))); }), Value(lat2_84836)}; call(at14_84846, undefined, t190270, uint32_t(2)); }); Value t190275 = get(c2_84832, NM(224), SITE(126214)); Value t190276 = get(c2_84832, NM(225), SITE(126215)); double t190277 = f14200(Value((less(sg_84835, Value(0.0), 0) ? ma_84867 : (-ma_84867))), c2_84832); f14202(V3_84833, t190273, t190274, t190275, t190276, t190277, f14200(Value((less(sg_84835, Value(0.0), 0) ? mb_84868 : (-mb_84868))), c2_84832), c2_84832); });
}
} }
for (Walk t190278(({ const Value t190280 = get(c2_84832, NM(341), SITE(126216)); truthy(t190280) ? t190280 : Value(array()); })); t190278.next();) { const Value t190279 = listOf(t190278.now()); Value m3_84869 = element(t190279, 0.0); Value h4_84870 = element(t190279, 1.0); Value s2_84871 = element(t190279, 3.0);
{
if ((((num(s2_84871) * (-num(sg_84835))) < 0.0) || less(h4_84870, Value(5.0), 0))) {
continue;
}
double X_84872 = ({ Value t190282 = ({ Value t190281 = get(i_84828, NM(83), SITE(126217)); add(t190281, Value((num(get(i_84828, NM(770), SITE(126218))) / 2.0))); }); (num(t190282) - (num(sg_84835) * num(m3_84869))); }); double deep4_84873 = Jmin(24.0, (6.0 + (num(h4_84870) * 0.4)));
if ((less(Value(X_84872), get(i_84828, NM(83), SITE(126219)), 0) || less(Value(X_84872), ({ Value t190283 = get(i_84828, NM(83), SITE(126220)); add(t190283, get(i_84828, NM(770), SITE(126221))); }), 1))) {
continue;
}
(void)({ Value t190287 = ({ const Value t190284[] = {Value(X_84872), Value(lat2_84836)}; call(at14_84846, undefined, t190284, uint32_t(2)); }); Value t190288 = ({ const Value t190285[] = {Value(X_84872), Value((lat2_84836 + (num(sg_84835) * deep4_84873)))}; call(at14_84846, undefined, t190285, uint32_t(2)); }); double t190289 = Jmax(num(get(c2_84832, NM(224), SITE(126222))), (-3.0)); double t190290 = ({ Value t190286 = get(c2_84832, NM(225), SITE(126223)); Jmin(num(t190286), num(add(h4_84870, Value(0.4)))); }); double t190291 = f14200(add(m3_84869, Value((num(s2_84871) * 0.3))), c2_84832); f14202(S37_84834, t190287, t190288, Value(t190289), Value(t190290), t190291, f14200(add(m3_84869, Value(((num(s2_84871) * deep4_84873) * 0.7))), c2_84832), c2_84832); });
}
}
(void)({ const Value t190295 = ({ const Value t190292 = get(self, NM(312), SITE(126224)); ({ const Value t190293[] = {TX(2420), ({ const Value t190294[] = {V3_84833}; construct(global(NM(510), SITE(126225)), t190294, uint32_t(1)); })}; invoke(t190292, NM(1733), SITE(126226), t190293, uint32_t(2)); }); }); set(i_84828, NM(235), t190295, SITE(126227)); t190295; });
if (truthy(lengthOf(S37_84834, SITE(126228)))) {
(void)({ const Value t190299 = ({ const Value t190296 = get(self, NM(312), SITE(126229)); ({ const Value t190297[] = {TX(2420), ({ const Value t190298[] = {S37_84834}; construct(global(NM(510), SITE(126230)), t190298, uint32_t(1)); })}; invoke(t190296, NM(1733), SITE(126231), t190297, uint32_t(2)); }); }); set(i_84828, NM(253), t190299, SITE(126232)); t190299; });
}
(void)({ const bool t190300 = true; set(i_84828, NM(3203), Value(t190300), SITE(126233)); t190300; });
}
}
if ((less(get(i_84828, NM(108), SITE(126234)), Value(260.0), 0) && !truthy(solid3_84831))) {
(void)({ const Value t190301 = self; ({ const Value t190302[] = {i_84828, Value(function(w14203, "", 2, {at14_84846, i_84828, sg_84835, Value(lat2_84836)}, 2)), Value((num(get(i_84828, NM(770), SITE(126235))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_84845}; invoke(t190301, NM(3204), SITE(126236), t190302, uint32_t(6)); }); });
}
return undefined;
}
// function 112058
Value w14225(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85054 = c[0]; 
return ({ const Value t190598 = self; ({ const Value t190599[] = {k_85054}; invoke(t190598, NM(3206), SITE(126493), t190599, uint32_t(1)); }); });
}
// round8 112717
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value g_85393 = c[0]; Value y_85394 = c[1]; 
double d_85395 = ({ double t191596 = (num(element(get(g_85393, NM(8), SITE(127471)), 0.0)) - num(y_85394)); Jmax(t191596, (num(y_85394) - num(element(get(g_85393, NM(8), SITE(127472)), 1.0)))); });
return ((d_85395 <= 0.0) ? Value(1.0) : ({ const Value t191597[] = {Value((d_85395 / 11.0))}; call(G.soft8_3615, undefined, t191597, uint32_t(1)); }));
}
// lid 115274
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85747 = c[0]; 
(void)({ const Value t193019 = P14_85747; ({ const Value t193020[] = {({ const Value t193021[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3627, undefined, t193021, uint32_t(5)); }), TX(2562), Value(0.85)}; invoke(t193019, NM(181), SITE(127889), t193020, uint32_t(3)); }); });
return undefined;
}
// back 117021
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86047 = c[0]; 
(void)({ const Value t194732 = P14_86047; ({ const Value t194733[] = {({ const Value t194734[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3628, undefined, t194734, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194732, NM(183), SITE(128388), t194733, uint32_t(4)); }); });
(void)({ const Value t194735[] = {P14_86047, ({ const Value t194736[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3628, undefined, t194736, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3671, undefined, t194735, uint32_t(5)); });
for (Walk t194737(listed({Value(60.0)})); t194737.next();) { Value x_86048 = t194737.now();
(void)({ const Value t194738 = P14_86047; ({ const Value t194739[] = {glue({TX(1643), x_86048, TX(8979), x_86048, TX(9018)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194738, NM(1805), SITE(128389), t194739, uint32_t(4)); }); });
}
(void)({ const Value t194740[] = {P14_86047}; call(G.bare3_3720, undefined, t194740, uint32_t(1)); });
(void)({ const Value t194741[] = {P14_86047, Value(92.0), Value(390.0)}; call(G.tops_3707, undefined, t194741, uint32_t(3)); });
(void)({ const Value t194742 = P14_86047; ({ const Value t194743[] = {TX(8981), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194742, NM(183), SITE(128390), t194743, uint32_t(4)); }); });
return undefined;
}
// back 117306
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86111 = c[0]; 
(void)f4610(P14_86111);
(void)({ const Value t195072[] = {P14_86111, ({ const Value t195073[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3627, undefined, t195073, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3671, undefined, t195072, uint32_t(5)); });
(void)({ const Value t195074[] = {P14_86111, ({ const Value t195075[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3628, undefined, t195075, uint32_t(4)); }), Value(function(w14581, "", 0, {P14_86111}, 2))}; call(G.inside9_3635, undefined, t195074, uint32_t(3)); });
(void)({ const Value t195076 = P14_86111; ({ const Value t195077[] = {TX(9032), Value(2.2), TX(1424), Value(1.0)}; invoke(t195076, NM(183), SITE(128487), t195077, uint32_t(4)); }); });
(void)({ const Value t195078 = P14_86111; ({ const Value t195079[] = {({ const Value t195080[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t195080, uint32_t(5)); }), TX(2510)}; invoke(t195078, NM(181), SITE(128488), t195079, uint32_t(2)); }); });
(void)({ const Value t195081 = P14_86111; ({ const Value t195082[] = {({ const Value t195083[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3628, undefined, t195083, uint32_t(5)); }), TX(1424)}; invoke(t195081, NM(96), SITE(128489), t195082, uint32_t(2)); }); });
(void)({ const Value t195084 = P14_86111; ({ const Value t195085[] = {({ const Value t195086[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3628, undefined, t195086, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195084, NM(96), SITE(128490), t195085, uint32_t(3)); }); });
Value F6_86112 = ({ const Value t195087[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3628, undefined, t195087, uint32_t(5)); });
(void)({ const Value t195088 = P14_86111; ({ const Value t195089[] = {F6_86112, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t195088, NM(181), SITE(128491), t195089, uint32_t(2)); }); });
(void)({ const Value t195090 = P14_86111; ({ const Value t195091[] = {F6_86112, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t195090, NM(236), SITE(128492), t195091, uint32_t(4)); }); });
for (Walk t195092(listed({Value(34.0)})); t195092.next();) { Value x_86113 = t195092.now();
{
(void)({ const Value t195093 = P14_86111; ({ const Value t195094[] = {glue({TX(1643), x_86113, TX(9033), add(x_86113, Value(10.0)), TX(9034)}), Value(5.0), TX(2531), Value(1.0)}; invoke(t195093, NM(1805), SITE(128493), t195094, uint32_t(4)); }); });
(void)({ const Value t195095 = P14_86111; ({ const Value t195096[] = {glue({TX(1643), add(x_86113, Value(1.6)), TX(9033), add(x_86113, Value(11.6)), TX(9034)}), Value(1.2), TX(1424), Value(0.5)}; invoke(t195095, NM(1805), SITE(128494), t195096, uint32_t(4)); }); });
(void)({ const Value t195097 = P14_86111; ({ const Value t195098[] = {({ const Value t195099[] = {add(x_86113, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3629, undefined, t195099, uint32_t(3)); }), TX(2510)}; invoke(t195097, NM(96), SITE(128495), t195098, uint32_t(2)); }); });
}
}
(void)({ const Value t195100 = P14_86111; ({ const Value t195101[] = {({ const Value t195102[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3629, undefined, t195102, uint32_t(3)); }), TX(2531)}; invoke(t195100, NM(181), SITE(128496), t195101, uint32_t(2)); }); });
(void)({ const Value t195103 = P14_86111; ({ const Value t195104[] = {({ const Value t195105[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3629, undefined, t195105, uint32_t(3)); }), TX(1424)}; invoke(t195103, NM(181), SITE(128497), t195104, uint32_t(2)); }); });
(void)({ const Value t195106 = P14_86111; ({ const Value t195107[] = {TX(9035), Value(5.0), TX(2531), Value(1.0)}; invoke(t195106, NM(183), SITE(128498), t195107, uint32_t(4)); }); });
(void)({ const Value t195108 = P14_86111; ({ const Value t195109[] = {TX(9036), Value(1.2), TX(1424), Value(0.5)}; invoke(t195108, NM(183), SITE(128499), t195109, uint32_t(4)); }); });
(void)({ const Value t195110 = P14_86111; ({ const Value t195111[] = {({ const Value t195112[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3629, undefined, t195112, uint32_t(3)); }), TX(2510)}; invoke(t195110, NM(181), SITE(128500), t195111, uint32_t(2)); }); });
(void)({ const Value t195113 = P14_86111; ({ const Value t195114[] = {({ const Value t195115[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3628, undefined, t195115, uint32_t(5)); }), TX(2531)}; invoke(t195113, NM(181), SITE(128501), t195114, uint32_t(2)); }); });
(void)({ const Value t195116 = P14_86111; ({ const Value t195117[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t195116, NM(573), SITE(128502), t195117, uint32_t(4)); }); });
(void)({ const Value t195118 = P14_86111; ({ const Value t195119[] = {({ const Value t195120[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3628, undefined, t195120, uint32_t(5)); }), TX(1424)}; invoke(t195118, NM(96), SITE(128503), t195119, uint32_t(2)); }); });
(void)({ const Value t195121 = P14_86111; ({ const Value t195122[] = {TX(46), ({ const Value t195123[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3628, undefined, t195123, uint32_t(5)); })}; invoke(t195121, NM(257), SITE(128504), t195122, uint32_t(2)); }); });
(void)({ const Value t195124 = P14_86111; ({ const Value t195125[] = {TX(1857), ({ const Value t195126[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3628, undefined, t195126, uint32_t(5)); })}; invoke(t195124, NM(257), SITE(128505), t195125, uint32_t(2)); }); });
(void)({ const Value t195127[] = {P14_86111, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3673, undefined, t195127, uint32_t(7)); });
return undefined;
}
// function 118718
Value w14679(const Call& c) { (void)c;   const Value P14_86387 = c.fn->held_()[0];   
return f4603(P14_86387, 138.0, 150.0, 80.0);
}
// stalks 121184
Value w14805(const Call& c) { (void)c;     Value P14_87095 = c[0]; Value y_87096 = c[1]; Value t201637 = c[2]; if (t201637.undef()) t201637 = Value(24.0); Value l_87097 = t201637; Value t201638 = c[3]; if (t201638.undef()) t201638 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_87098 = t201638; 
(void)({ const Value t201639 = P14_87095; ({ const Value t201640[] = {glue({TX(10058), y_87096, TX(2502), Value((-num(l_87097))), TX(1), add(y_87096, Value(2.6))}), Value(1.7), col_87098, Value(1.0)}; invoke(t201639, NM(183), SITE(130704), t201640, uint32_t(4)); }); });
(void)({ const Value t201641 = P14_87095; ({ const Value t201642[] = {glue({TX(10059), y_87096, TX(2502), l_87097, TX(1), add(y_87096, Value(2.6))}), Value(1.7), col_87098, Value(1.0)}; invoke(t201641, NM(183), SITE(130705), t201642, uint32_t(4)); }); });
return undefined;
}
// bonnet 122293
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87326 = c[0]; 
Value b_87327 = ({ const Value t203981[] = {TX(10530)}; call(G.shut_3784, undefined, t203981, uint32_t(1)); });
(void)({ const Value t203982 = P14_87326; ({ const Value t203983[] = {b_87327, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203982, NM(236), SITE(131496), t203983, uint32_t(4)); }); });
(void)({ const Value t203984 = P14_87326; ({ const Value t203985[] = {({ const Value t203986[] = {TX(10531)}; call(G.run4_3785, undefined, t203986, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203984, NM(183), SITE(131497), t203985, uint32_t(4)); }); });
(void)({ const Value t203987 = P14_87326; ({ const Value t203988[] = {({ const Value t203989[] = {TX(10532)}; call(G.run4_3785, undefined, t203989, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203987, NM(183), SITE(131498), t203988, uint32_t(4)); }); });
(void)({ const Value t203990 = P14_87326; ({ const Value t203991[] = {({ const Value t203992[] = {TX(10533)}; call(G.run4_3785, undefined, t203992, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203990, NM(183), SITE(131499), t203991, uint32_t(4)); }); });
(void)({ const Value t203993 = P14_87326; ({ const Value t203994[] = {({ const Value t203995[] = {TX(10534)}; call(G.run4_3785, undefined, t203995, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203993, NM(183), SITE(131500), t203994, uint32_t(4)); }); });
return undefined;
}
// front 123374
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87510 = c[0]; 
(void)({ const Value t206125 = P14_87510; ({ const Value t206126[] = {({ const Value t206127[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206127, uint32_t(4)); }), TX(2531)}; invoke(t206125, NM(181), SITE(132205), t206126, uint32_t(2)); }); });
(void)({ const Value t206128 = P14_87510; ({ const Value t206129[] = {({ const Value t206130[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206130, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t206128, NM(236), SITE(132206), t206129, uint32_t(4)); }); });
(void)({ const Value t206131 = P14_87510; ({ const Value t206132[] = {({ const Value t206133[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206133, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t206131, NM(183), SITE(132207), t206132, uint32_t(4)); }); });
(void)({ const Value t206134[] = {P14_87510, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t206134, uint32_t(2)); });
(void)({ const Value t206135[] = {P14_87510, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206135, uint32_t(3)); });
(void)({ const Value t206136[] = {P14_87510, ({ const Value t206137[] = {TX(10915)}; call(G.half2_3782, undefined, t206137, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3801, undefined, t206136, uint32_t(4)); });
Value t_87511 = ({ const Value t206138[] = {TX(10916)}; call(G.half2_3782, undefined, t206138, uint32_t(1)); });
(void)({ const Value t206139 = P14_87510; ({ const Value t206140[] = {t_87511}; invoke(t206139, NM(181), SITE(132208), t206140, uint32_t(1)); }); });
(void)({ const Value t206141 = P14_87510; ({ const Value t206142[] = {t_87511, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206141, NM(236), SITE(132209), t206142, uint32_t(4)); }); });
(void)({ const Value t206143 = P14_87510; ({ const Value t206144[] = {t_87511, Value(0.4), TX(2505), Value(0.7)}; invoke(t206143, NM(183), SITE(132210), t206144, uint32_t(4)); }); });
(void)({ const Value t206145[] = {P14_87510, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3800, undefined, t206145, uint32_t(2)); });
(void)({ const Value t206146[] = {P14_87510, Value(138.0), Value(1.0)}; call(G.hat2_3803, undefined, t206146, uint32_t(3)); });
(void)({ const Value t206147 = P14_87510; ({ const Value t206148[] = {({ const Value t206149[] = {TX(10917)}; call(G.half2_3782, undefined, t206149, uint32_t(1)); }), TX(1424)}; invoke(t206147, NM(181), SITE(132211), t206148, uint32_t(2)); }); });
Value b_87512 = ({ const Value t206150[] = {TX(10918)}; call(G.half2_3782, undefined, t206150, uint32_t(1)); });
(void)({ const Value t206151 = P14_87510; ({ const Value t206152[] = {b_87512}; invoke(t206151, NM(181), SITE(132212), t206152, uint32_t(1)); }); });
(void)({ const Value t206153 = P14_87510; ({ const Value t206154[] = {b_87512, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t206153, NM(236), SITE(132213), t206154, uint32_t(4)); }); });
(void)({ const Value t206155 = P14_87510; ({ const Value t206156[] = {b_87512, Value(0.4), TX(1424), Value(0.6)}; invoke(t206155, NM(183), SITE(132214), t206156, uint32_t(4)); }); });
for (Walk t206157(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t206157.next();) { Value x_87516 = t206157.now();
{
(void)({ const Value t206158 = P14_87510; ({ const Value t206159[] = {glue({TX(1643), x_87516, TX(10919), x_87516, TX(10920), Value((num(x_87516) * 0.8)), TX(10921)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t206158, NM(183), SITE(132215), t206159, uint32_t(4)); }); });
(void)({ const Value t206160 = P14_87510; ({ const Value t206161[] = {glue({TX(1643), Value((num(x_87516) - 0.6)), TX(10919), Value((num(x_87516) - 0.6)), TX(10920), Value(((num(x_87516) * 0.8) - 0.6)), TX(10921)}), Value(0.8), TX(1575), Value(0.25)}; invoke(t206160, NM(183), SITE(132216), t206161, uint32_t(4)); }); });
}
}
(void)({ const Value t206162 = P14_87510; ({ const Value t206163[] = {({ const Value t206164[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3787, undefined, t206164, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206162, NM(181), SITE(132217), t206163, uint32_t(2)); }); });
{ double y_87517 = 45.0;
for (; (y_87517 < 69.0); (void)(y_87517 = (y_87517 + 2.2))) {
(void)({ const Value t206166 = P14_87510; ({ const Value t206167[] = {glue({TX(10818), ({ const Value t206168[] = {Value(y_87517)}; call(G.R_3778, undefined, t206168, uint32_t(1)); }), TX(10819)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t206166, NM(183), SITE(132218), t206167, uint32_t(4)); }); });
} }
(void)({ const Value t206169 = P14_87510; ({ const Value t206170[] = {({ const Value t206171[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3787, undefined, t206171, uint32_t(5)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t206169, NM(183), SITE(132219), t206170, uint32_t(4)); }); });
Value c2_87513 = ({ const Value t206172[] = {TX(10922)}; call(G.shut_3784, undefined, t206172, uint32_t(1)); });
(void)({ const Value t206173 = P14_87510; ({ const Value t206174[] = {c2_87513}; invoke(t206173, NM(96), SITE(132220), t206174, uint32_t(1)); }); });
(void)({ const Value t206175 = P14_87510; ({ const Value t206176[] = {c2_87513, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t206175, NM(1806), SITE(132221), t206176, uint32_t(4)); }); });
(void)({ const Value t206177 = P14_87510; ({ const Value t206178[] = {c2_87513, Value(0.4), TX(2505), Value(0.7)}; invoke(t206177, NM(1805), SITE(132222), t206178, uint32_t(4)); }); });
(void)({ const Value t206179[] = {P14_87510, ({ const Value t206180[] = {TX(10900)}; call(G.run4_3785, undefined, t206180, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3808, undefined, t206179, uint32_t(5)); });
(void)({ const Value t206181 = P14_87510; ({ const Value t206182[] = {TX(10899), Value(1.2), TX(1424), Value(1.0)}; invoke(t206181, NM(1805), SITE(132223), t206182, uint32_t(4)); }); });
(void)({ const Value t206183 = P14_87510; ({ const Value t206184[] = {({ const Value t206185[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206185, uint32_t(4)); }), TX(1424)}; invoke(t206183, NM(96), SITE(132224), t206184, uint32_t(2)); }); });
(void)({ const Value t206186 = P14_87510; ({ const Value t206187[] = {({ const Value t206188[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206188, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t206186, NM(1806), SITE(132225), t206187, uint32_t(4)); }); });
(void)({ const Value t206189[] = {P14_87510, TX(10923), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206189, uint32_t(5)); });
(void)({ const Value t206190[] = {P14_87510, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206190, uint32_t(3)); });
for (Walk t206191(listed({listed({TX(10924), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10925), Value(3.8), TX(1423)})})); t206191.next();) { const Value t206192 = listOf(t206191.now()); Value d_87518 = element(t206192, 0.0); Value w_87519 = element(t206192, 1.0); Value q2_87520 = element(t206192, 2.0);
{
(void)({ const Value t206193 = P14_87510; ({ const Value t206194[] = {d_87518, add(w_87519, Value(0.5)), TX(1424), Value(0.7)}; invoke(t206193, NM(1805), SITE(132226), t206194, uint32_t(4)); }); });
(void)({ const Value t206195 = P14_87510; ({ const Value t206196[] = {d_87518, w_87519, q2_87520, Value(1.0)}; invoke(t206195, NM(1805), SITE(132227), t206196, uint32_t(4)); }); });
(void)({ const Value t206197 = P14_87510; ({ const Value t206198[] = {d_87518, Value((num(w_87519) * 0.25)), TX(1575), Value(0.4)}; invoke(t206197, NM(1805), SITE(132228), t206198, uint32_t(4)); }); });
}
}
(void)({ const Value t206199[] = {P14_87510, Value(30.0), Value(12.0)}; call(G.tread_3807, undefined, t206199, uint32_t(3)); });
(void)({ const Value t206200 = P14_87510; ({ const Value t206201[] = {TX(10926), Value(0.9), TX(2531), Value(0.9)}; invoke(t206200, NM(1805), SITE(132229), t206201, uint32_t(4)); }); });
(void)({ const Value t206202 = P14_87510; ({ const Value t206203[] = {({ const Value t206204[] = {TX(10927)}; call(G.shut_3784, undefined, t206204, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t206202, NM(96), SITE(132230), t206203, uint32_t(2)); }); });
(void)({ const Value t206205 = P14_87510; ({ const Value t206206[] = {({ const Value t206207[] = {TX(10928)}; call(G.shut_3784, undefined, t206207, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206205, NM(96), SITE(132231), t206206, uint32_t(2)); }); });
(void)({ const Value t206208 = P14_87510; ({ const Value t206209[] = {({ const Value t206210[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3786, undefined, t206210, uint32_t(3)); }), TX(2531)}; invoke(t206208, NM(96), SITE(132232), t206209, uint32_t(2)); }); });
Value g_87514 = ({ const Value t206211[] = {TX(10929)}; call(G.half2_3782, undefined, t206211, uint32_t(1)); });
(void)({ const Value t206212 = P14_87510; ({ const Value t206213[] = {g_87514}; invoke(t206212, NM(181), SITE(132233), t206213, uint32_t(1)); }); });
(void)({ const Value t206214 = P14_87510; ({ const Value t206215[] = {g_87514, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206214, NM(236), SITE(132234), t206215, uint32_t(4)); }); });
(void)({ const Value t206216 = P14_87510; ({ const Value t206217[] = {g_87514, Value(0.4), TX(2505), Value(0.8)}; invoke(t206216, NM(183), SITE(132235), t206217, uint32_t(4)); }); });
(void)({ const Value t206218 = P14_87510; ({ const Value t206219[] = {TX(10930), Value(1.3), TX(1424), Value(1.0)}; invoke(t206218, NM(1805), SITE(132236), t206219, uint32_t(4)); }); });
(void)({ const Value t206220 = P14_87510; ({ const Value t206221[] = {({ const Value t206222[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3786, undefined, t206222, uint32_t(4)); }), TX(1424)}; invoke(t206220, NM(96), SITE(132237), t206221, uint32_t(2)); }); });
(void)({ const Value t206223 = P14_87510; ({ const Value t206224[] = {TX(1857), ({ const Value t206225[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3786, undefined, t206225, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t206223, NM(257), SITE(132238), t206224, uint32_t(3)); }); });
(void)({ const Value t206226 = P14_87510; ({ const Value t206227[] = {({ const Value t206228[] = {TX(10931)}; call(G.half2_3782, undefined, t206228, uint32_t(1)); }), TX(1424)}; invoke(t206226, NM(181), SITE(132239), t206227, uint32_t(2)); }); });
Value f3_87515 = ({ const Value t206229[] = {TX(10932)}; call(G.half2_3782, undefined, t206229, uint32_t(1)); });
(void)({ const Value t206230 = P14_87510; ({ const Value t206231[] = {f3_87515}; invoke(t206230, NM(181), SITE(132240), t206231, uint32_t(1)); }); });
(void)({ const Value t206232 = P14_87510; ({ const Value t206233[] = {f3_87515, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206232, NM(236), SITE(132241), t206233, uint32_t(4)); }); });
(void)({ const Value t206234 = P14_87510; ({ const Value t206235[] = {f3_87515, Value(0.45), TX(2505), Value(0.75)}; invoke(t206234, NM(183), SITE(132242), t206235, uint32_t(4)); }); });
(void)({ const Value t206236 = P14_87510; ({ const Value t206237[] = {TX(180), ({ const Value t206238[] = {TX(10933)}; call(G.shut_3784, undefined, t206238, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t206236, NM(257), SITE(132243), t206237, uint32_t(3)); }); });
(void)({ const Value t206239 = P14_87510; ({ const Value t206240[] = {({ const Value t206241[] = {TX(10933)}; call(G.shut_3784, undefined, t206241, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t206239, NM(1806), SITE(132244), t206240, uint32_t(4)); }); });
(void)({ const Value t206242 = P14_87510; ({ const Value t206243[] = {({ const Value t206244[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3786, undefined, t206244, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.55)}; invoke(t206242, NM(1805), SITE(132245), t206243, uint32_t(4)); }); });
(void)({ const Value t206245 = P14_87510; ({ const Value t206246[] = {TX(8818), ({ const Value t206247[] = {TX(10934)}; call(G.shut_3784, undefined, t206247, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t206245, NM(257), SITE(132246), t206246, uint32_t(3)); }); });
return undefined;
}
// dim12 124868
Value f14951(Value d_87868, double y02_87869, double y12_87870, Value s2_87871, Value P14_87862) { 
return ({ const Value t208688 = P14_87862; ({ const Value t208689[] = {d_87868, Value(y02_87869), Value(y12_87870), ({ const Value t208690 = s2_87871; ({ const Value t208691[] = {Value(function(w14952, "", 1, {}, 2))}; invoke(t208690, NM(16), SITE(133230), t208691, uint32_t(1)); }); })}; invoke(t208688, NM(236), SITE(133231), t208689, uint32_t(4)); }); });
}
// front 130287
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89287 = c[0]; 
(void)({ const Value t218338 = P14_89287; ({ const Value t218339[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218338, NM(539), SITE(136840), t218339, uint32_t(3)); }); });
if (!truthy(get(get(P14_89287, NM(112), SITE(136841)), NM(978), SITE(136842)))) {
{
(void)({ const Value t218340 = P14_89287; ({ const Value t218341[] = {({ const Value t218342[] = {TX(13313)}; call(G.run4_3785, undefined, t218342, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218340, NM(183), SITE(136843), t218341, uint32_t(4)); }); });
(void)({ const Value t218343 = P14_89287; ({ const Value t218344[] = {({ const Value t218345[] = {TX(13314)}; call(G.run4_3785, undefined, t218345, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218343, NM(183), SITE(136844), t218344, uint32_t(4)); }); });
}
}
Value B12_89288 = ({ const Value t218346[] = {G.E44_3945}; call(G.half2_3782, undefined, t218346, uint32_t(1)); });
(void)({ const Value t218347 = P14_89287; ({ const Value t218348[] = {B12_89288, TX(1446)}; invoke(t218347, NM(181), SITE(136845), t218348, uint32_t(2)); }); });
(void)({ const Value t218349 = P14_89287; ({ const Value t218350[] = {B12_89288, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218349, NM(236), SITE(136846), t218350, uint32_t(4)); }); });
(void)({ const Value t218351 = P14_89287; ({ const Value t218352[] = {B12_89288, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218351, NM(1804), SITE(136847), t218352, uint32_t(4)); }); });
(void)({ const Value t218353 = P14_89287; ({ const Value t218354[] = {({ const Value t218355[] = {TX(13332)}; call(G.half2_3782, undefined, t218355, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t218353, NM(181), SITE(136848), t218354, uint32_t(2)); }); });
if (!truthy(get(get(P14_89287, NM(112), SITE(136849)), NM(540), SITE(136850)))) {
{
(void)({ const Value t218356 = P14_89287; ({ const Value t218357[] = {({ const Value t218358[] = {TX(13333)}; call(G.half2_3782, undefined, t218358, uint32_t(1)); }), ({ const Value t218359[] = {P14_89287}; call(G.CLOTH7_3950, undefined, t218359, uint32_t(1)); })}; invoke(t218356, NM(181), SITE(136851), t218357, uint32_t(2)); }); });
Value H6_89293 = ({ const Value t218360[] = {TX(13334)}; call(G.half2_3782, undefined, t218360, uint32_t(1)); });
(void)({ const Value t218361 = P14_89287; ({ const Value t218362[] = {H6_89293, G.HELM3_3949}; invoke(t218361, NM(181), SITE(136852), t218362, uint32_t(2)); }); });
(void)({ const Value t218363 = P14_89287; ({ const Value t218364[] = {H6_89293, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218363, NM(236), SITE(136853), t218364, uint32_t(4)); }); });
(void)({ const Value t218365 = P14_89287; ({ const Value t218366[] = {({ const Value t218367[] = {TX(13335)}; call(G.half2_3782, undefined, t218367, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t218365, NM(181), SITE(136854), t218366, uint32_t(2)); }); });
(void)({ const Value t218368 = P14_89287; ({ const Value t218369[] = {({ const Value t218370[] = {TX(13336)}; call(G.half2_3782, undefined, t218370, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t218368, NM(181), SITE(136855), t218369, uint32_t(2)); }); });
(void)({ const Value t218371 = P14_89287; ({ const Value t218372[] = {({ const Value t218373[] = {TX(13336)}; call(G.half2_3782, undefined, t218373, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218371, NM(236), SITE(136856), t218372, uint32_t(4)); }); });
(void)({ const Value t218374 = P14_89287; ({ const Value t218375[] = {({ const Value t218376[] = {TX(13337)}; call(G.half2_3782, undefined, t218376, uint32_t(1)); }), G.HELM3_3949}; invoke(t218374, NM(181), SITE(136857), t218375, uint32_t(2)); }); });
(void)({ const Value t218377 = P14_89287; ({ const Value t218378[] = {({ const Value t218379[] = {TX(13337)}; call(G.half2_3782, undefined, t218379, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218377, NM(236), SITE(136858), t218378, uint32_t(4)); }); });
}
}
Value W8_89289 = ({ const Value t218380[] = {TX(13338)}; call(G.half2_3782, undefined, t218380, uint32_t(1)); });
(void)({ const Value t218381 = P14_89287; ({ const Value t218382[] = {W8_89289, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t218381, NM(181), SITE(136859), t218382, uint32_t(3)); }); });
(void)({ const Value t218383 = P14_89287; ({ const Value t218384[] = {W8_89289, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t218383, NM(236), SITE(136860), t218384, uint32_t(4)); }); });
(void)({ const Value t218385 = P14_89287; ({ const Value t218386[] = {({ const Value t218387[] = {TX(13339)}; call(G.run4_3785, undefined, t218387, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t218385, NM(183), SITE(136861), t218386, uint32_t(4)); }); });
for (Walk t218388(listed({Value(1.0), Value((-1.0))})); t218388.next();) { Value s2_89294 = t218388.now();
{
(void)({ const Value t218389 = P14_89287; ({ const Value t218390[] = {glue({TX(1643), Value((num(s2_89294) * 27.0)), TX(8939), Value((num(s2_89294) * 31.0)), TX(11876)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218389, NM(183), SITE(136862), t218390, uint32_t(4)); }); });
(void)({ const Value t218391 = P14_89287; ({ const Value t218392[] = {({ const Value t218393[] = {Value((num(s2_89294) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218393, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t218391, NM(181), SITE(136863), t218392, uint32_t(2)); }); });
(void)({ const Value t218394 = P14_89287; ({ const Value t218395[] = {({ const Value t218396[] = {Value((num(s2_89294) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218396, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t218394, NM(236), SITE(136864), t218395, uint32_t(4)); }); });
(void)({ const Value t218397 = P14_89287; ({ const Value t218398[] = {({ const Value t218399[] = {Value((num(s2_89294) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218399, uint32_t(4)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t218397, NM(183), SITE(136865), t218398, uint32_t(4)); }); });
}
}
for (Walk t218400(listed({Value(1.0), Value((-1.0))})); t218400.next();) { Value s2_89295 = t218400.now();
{
(void)({ const Value t218401[] = {P14_89287, Value((num(s2_89295) * 24.0)), Value(45.0), Value((num(s2_89295) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3947, undefined, t218401, uint32_t(6)); });
(void)({ const Value t218402[] = {P14_89287, Value((num(s2_89295) * 22.0)), Value(18.0), Value((num(s2_89295) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3947, undefined, t218402, uint32_t(6)); });
(void)({ const Value t218403[] = {P14_89287, Value((num(s2_89295) * 24.0)), Value(27.0), Value((num(s2_89295) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3947, undefined, t218403, uint32_t(6)); });
(void)({ const Value t218404[] = {P14_89287, Value((num(s2_89295) * 24.0)), Value(34.0), Value((num(s2_89295) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3947, undefined, t218404, uint32_t(6)); });
}
}
Value N8_89290 = ({ const Value t218405[] = {TX(13340)}; call(G.half2_3782, undefined, t218405, uint32_t(1)); });
(void)({ const Value t218406 = P14_89287; ({ const Value t218407[] = {N8_89290, TX(1446)}; invoke(t218406, NM(181), SITE(136866), t218407, uint32_t(2)); }); });
(void)({ const Value t218408 = P14_89287; ({ const Value t218409[] = {N8_89290, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.08)}), listed({Value(0.7), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218408, NM(236), SITE(136867), t218409, uint32_t(4)); }); });
(void)({ const Value t218410 = P14_89287; ({ const Value t218411[] = {N8_89290, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.32), TX(1575), Value(0.14)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.68), TX(1575), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218410, NM(1804), SITE(136868), t218411, uint32_t(4)); }); });
(void)({ const Value t218412 = P14_89287; ({ const Value t218413[] = {N8_89290, Value(0.3), TX(1424), Value(0.5)}; invoke(t218412, NM(183), SITE(136869), t218413, uint32_t(4)); }); });
(void)({ const Value t218414 = P14_89287; ({ const Value t218415[] = {({ const Value t218416[] = {TX(13341)}; call(G.half2_3782, undefined, t218416, uint32_t(1)); }), ({ const Value t218417[] = {P14_89287}; call(G.T44_3946, undefined, t218417, uint32_t(1)); })}; invoke(t218414, NM(181), SITE(136870), t218415, uint32_t(2)); }); });
(void)({ const Value t218418 = P14_89287; ({ const Value t218419[] = {({ const Value t218420[] = {TX(13342)}; call(G.half2_3782, undefined, t218420, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t218418, NM(181), SITE(136871), t218419, uint32_t(2)); }); });
Value L3_89291 = ({ const Value t218421[] = {TX(13343)}; call(G.half2_3782, undefined, t218421, uint32_t(1)); });
(void)({ const Value t218422 = P14_89287; ({ const Value t218423[] = {L3_89291, ({ const Value t218424[] = {P14_89287}; call(G.T44_3946, undefined, t218424, uint32_t(1)); })}; invoke(t218422, NM(181), SITE(136872), t218423, uint32_t(2)); }); });
(void)({ const Value t218425 = P14_89287; ({ const Value t218426[] = {L3_89291, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218425, NM(236), SITE(136873), t218426, uint32_t(4)); }); });
(void)({ const Value t218427 = P14_89287; ({ const Value t218428[] = {L3_89291, Value(0.3), TX(1424), Value(0.5)}; invoke(t218427, NM(183), SITE(136874), t218428, uint32_t(4)); }); });
Value M7_89292 = ({ const Value t218429[] = {TX(13344)}; call(G.half2_3782, undefined, t218429, uint32_t(1)); });
(void)({ const Value t218430 = P14_89287; ({ const Value t218431[] = {M7_89292, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t218430, NM(181), SITE(136875), t218431, uint32_t(2)); }); });
(void)({ const Value t218432 = P14_89287; ({ const Value t218433[] = {M7_89292, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t218432, NM(236), SITE(136876), t218433, uint32_t(4)); }); });
{ double x_89296 = (-18.0);
for (; (x_89296 <= 18.0); (void)(x_89296 = (x_89296 + 3.0))) {
(void)({ const Value t218435 = P14_89287; ({ const Value t218436[] = {glue({TX(1643), Value(x_89296), TX(13345)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t218435, NM(183), SITE(136877), t218436, uint32_t(4)); }); });
} }
(void)({ const Value t218437 = P14_89287; ({ const Value t218438[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t218437, NM(539), SITE(136878), t218438, uint32_t(3)); }); });
(void)({ const Value t218439 = P14_89287; ({ const Value t218440[] = {({ const Value t218441[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_3787, undefined, t218441, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218439, NM(1806), SITE(136879), t218440, uint32_t(4)); }); });
{ double y_89297 = 5.0;
for (; (y_89297 < 58.0); (void)(y_89297 = (y_89297 + 4.2))) {
for (Walk t218443(listed({Value(67.6), Value(76.0)})); t218443.next();) { Value x_89298 = t218443.now();
(void)({ const Value t218444 = P14_89287; ({ const Value t218445[] = {glue({TX(1643), x_89298, TX(1), Value(y_89297), TX(13331)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218444, NM(1805), SITE(136880), t218445, uint32_t(4)); }); });
}
} }
return undefined;
}
// slits 130484
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89405 = c[0]; Value x_89406 = c[1]; Value y02_89407 = c[2]; Value y12_89408 = c[3]; Value w_89409 = c[4]; Value n3_89410 = c[5]; Value t218711 = c[6]; if (t218711.undef()) t218711 = Value(true); Value both_89411 = t218711; Value t218712 = c[7]; if (t218712.undef()) t218712 = Value(0.0); Value slant_89412 = t218712; 
double k_89413 = (((num(y12_89408) - num(y02_89407)) / num(n3_89410)) * 0.52);
{ double i_89414 = 0.0;
for (; less(Value(i_89414), n3_89410, 0); (i_89414 = (i_89414 + 1.0))) {
{
Value y_89415 = add(y02_89407, Value(({ double t218715 = ({ double t218714 = (num(y12_89408) - num(y02_89407)); (t218714 * i_89414); }); (t218715 / Jmax(1.0, (num(n3_89410) - 1.0))); })));
(void)({ const Value t218716[] = {P14_89405, listed({listed({Value((num(x_89406) - num(w_89409))), y_89415}), listed({add(x_89406, w_89409), add(y_89415, slant_89412)}), listed({Value((num(add(x_89406, w_89409)) - 0.8)), add(add(y_89415, slant_89412), Value(k_89413))}), listed({Value(((num(x_89406) - num(w_89409)) + 0.8)), add(y_89415, Value(k_89413))})}), made(SHAPE(2083), {Value(!truthy(both_89411)), Value(Jmin(1.5, (k_89413 * 0.8))), Value(0.5)})}; call(G.hole3_3960, undefined, t218716, uint32_t(3)); });
if (truthy(get(get(P14_89405, NM(112), SITE(136987)), NM(381), SITE(136988)))) {
(void)({ const Value t218717 = P14_89405; const Value t218718 = element(t218717, (truthy(both_89411) ? TX(8824) : TX(3343))); ({ const Value t218719[] = {glue({TX(1643), ({ const Value t218720[] = {Value(((num(x_89406) - num(w_89409)) + 0.8))}; call(G.N5_3952, undefined, t218720, uint32_t(1)); }), TX(1), ({ const Value t218721[] = {add(add(y_89415, Value(k_89413)), Value(0.5))}; call(G.N5_3952, undefined, t218721, uint32_t(1)); }), TX(2502), ({ const Value t218722[] = {Value((num(add(x_89406, w_89409)) - 0.8))}; call(G.N5_3952, undefined, t218722, uint32_t(1)); }), TX(1), ({ const Value t218723[] = {add(add(add(y_89415, slant_89412), Value(k_89413)), Value(0.5))}; call(G.N5_3952, undefined, t218723, uint32_t(1)); })}), Value(Jmin(1.0, (k_89413 * 0.4))), TX(1355), Value(0.8)}; call(t218718, t218717, t218719, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// tri 131053
Value w15266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89792 = c[0]; Value n3_89793 = c[1]; Value col_89794 = c[2]; Value uv_89795 = c[3]; 
Value N8_89796 = ({ const Value t219566[] = {({ const Value t219567[] = {element(n3_89793, 0.0), element(n3_89793, 1.0)}; call(G.add9_3975, undefined, t219567, uint32_t(2)); }), element(n3_89793, 2.0)}; call(G.add9_3975, undefined, t219566, uint32_t(2)); }); Value l_89797 = (less(({ const Value t219568[] = {({ const Value t219569[] = {({ const Value t219570[] = {element(p_89792, 1.0), element(p_89792, 0.0)}; call(G.sub_3976, undefined, t219570, uint32_t(2)); }), ({ const Value t219571[] = {element(p_89792, 2.0), element(p_89792, 0.0)}; call(G.sub_3976, undefined, t219571, uint32_t(2)); })}; call(G.cross4_3978, undefined, t219569, uint32_t(2)); }), N8_89796}; call(G.dot2_3977, undefined, t219568, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t219572(l_89797); t219572.next();) { Value i_89798 = t219572.now();
(void)({ const Value t219573 = get(self, NM(74), SITE(137126)); ({ const Value t219574[] = {listed({element(p_89792, i_89798), ({ const Value t219575[] = {element(n3_89793, i_89798)}; call(G.unit_3979, undefined, t219575, uint32_t(1)); }), (truthy(uv_89795) ? element(uv_89795, i_89798) : (equal(col_89794, TX(1446)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3246), SITE(137127)), col_89794))), Value((equal(col_89794, TX(1446)) ? 1.0 : 0.0))})}; invoke(t219573, NM(2), SITE(137128), t219574, uint32_t(1)); }); });
}
return undefined;
}
// outOf 131203
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value place9_90001 = c[0]; Value tail3_90002 = c[1]; 
return (truthy(element(G.OUT2_1583, place9_90001)) ? Value(function(w15313, "", 1, {place9_90001, tail3_90002}, 2)) : null);
}
// constructor 131302
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_90010 = c[0]; 
(void)({ const Value t219868 = say5_90010; set(self, NM(967), t219868, SITE(137277)); t219868; });
(void)({ const Value t219869 = null; set(self, NM(236), t219869, SITE(137278)); t219869; });
(void)({ const Value t219870 = Value(array()); set(self, NM(3250), t219870, SITE(137279)); t219870; });
return self;
}
// function 131871
Value w15380(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90194 = c.fn->held_()[0];  const Value t220502 = listOf(c[0]); Value k_90196 = element(t220502, 0.0); Value n3_90197 = element(t220502, 3.0); 
return listed({n3_90197, (truthy(({ const Value t220504 = listed({TX(1110), TX(13400), TX(3094)}); ({ const Value t220505[] = {k_90196}; invoke(t220504, NM(277), SITE(137959), t220505, uint32_t(1)); }); })) ? ({ Value t220503 = G.DAMAGE_4005; element(t220503, element(r_90194, k_90196)); }) : (equal(k_90196, TX(40)) ? Value((1.0 - num(element(r_90194, k_90196)))) : element(r_90194, k_90196)))});
}
// function 132172
Value w15421(const Call& c) { (void)c;     Value q2_90427 = c[0]; 
return Value(equal(get(q2_90427, NM(56), SITE(138347)), TX(156)));
}
// pools 132513
Value w15455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90659 = c[0]; Value K_90660 = c[1]; Value s2_90661 = c[2]; 
Value dark5_90662 = ({ const Value t221480 = get(get(K_90660, NM(171), SITE(138714)), NM(203), SITE(138715)); truthy(t221480) ? t221480 : Value(0.0); });
if (truthy(({ const bool t221485 = less(dark5_90662, Value(0.06), 0); t221485 ? Value(t221485) : ({ const bool t221484 = !truthy(get(A3_90659, NM(325), SITE(138716))); !t221484 ? Value(t221484) : ({ const Value t221483 = get(K_90660, NM(124), SITE(138717)); truthy(t221483) ? t221483 : Value((!truthy(({ const Value t221481[] = {get(A3_90659, NM(4), SITE(138718)), add(s2_90661, Value(60.0))}; call(G.glowOf2_320, undefined, t221481, uint32_t(2)); })) && !truthy(({ const Value t221482[] = {get(A3_90659, NM(4), SITE(138719)), s2_90661}; call(G.glowOf2_320, undefined, t221482, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_90663 = (truthy(get(A3_90659, NM(325), SITE(138722))) ? ({ Value t221486 = get(A3_90659, NM(4), SITE(138720)); double t221487 = (num(s2_90661) - 4.0); f4654(t221486, t221487, add(s2_90661, Value(260.0))); }) : ({ Value t221488 = get(A3_90659, NM(4), SITE(138721)); double t221489 = (num(s2_90661) - 4.0); f42(t221488, t221489, add(s2_90661, Value(260.0))); }));
if (!truthy(lengthOf(l_90663, SITE(138723)))) {
return undefined;
}
const Value t221490 = self; needObject(t221490); Value gl_90664 = get(t221490, NM(312), SITE(138724)); Value g_90665 = get(gl_90664, NM(236), SITE(138725)); Value w_90666 = get(A3_90659, NM(4), SITE(138726)); const Value t221491 = A3_90659; needObject(t221491); Value T4_90667 = get(t221491, NM(1433), SITE(138727)); Value eye4_90668 = get(t221491, NM(805), SITE(138728)); Value F6_90669 = ({ const Value t221493 = self; Value t221492 = get(t221493, NM(216), SITE(138729)); if (!truthy(t221492)) { t221492 = ({ const Value t221494[] = {Value((54.0 * 96.0))}; construct(global(NM(510), SITE(138731)), t221494, uint32_t(1)); }); set(t221493, NM(216), t221492, SITE(138730)); } t221492; });
Box* n3_90670 = box(Value(0.0));

for (Walk t221495(l_90663); t221495.next();) { Value q2_90682 = t221495.now();
{
if (less(n3_90670->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t221496(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t221496.next();) { const Value t221497 = listOf(t221496.now()); Value u_90683 = element(t221497, 0.0); Value v_90684 = element(t221497, 1.0);
(void)({ Value t221500 = ({ Value t221498 = get(q2_90682, NM(83), SITE(138732)); add(t221498, Value((num(u_90683) * num(get(q2_90682, NM(126), SITE(138733)))))); }); Value t221501 = ({ Value t221499 = get(q2_90682, NM(112), SITE(138734)); add(t221499, Value((num(v_90684) * num(get(q2_90682, NM(127), SITE(138735)))))); }); Value t221502 = get(q2_90682, NM(128), SITE(138736)); f15456(t221500, t221501, u_90683, v_90684, t221502, get(q2_90682, NM(95), SITE(138737)), T4_90667, n3_90670, eye4_90668, F6_90669, w_90666, dark5_90662); });
}
}
}
Value cull_90672 = ({ const Value t221503 = g_90665; ({ const Value t221504[] = {get(g_90665, NM(3276), SITE(138738))}; invoke(t221503, NM(3277), SITE(138739), t221504, uint32_t(1)); }); });
(void)({ const Value t221505 = g_90665; ({ const Value t221506[] = {get(g_90665, NM(3276), SITE(138740))}; invoke(t221505, NM(3222), SITE(138741), t221506, uint32_t(1)); }); });
(void)({ const Value t221507 = g_90665; ({ const Value t221508[] = {Value(false)}; invoke(t221507, NM(1675), SITE(138742), t221508, uint32_t(1)); }); });
(void)({ const Value t221509 = g_90665; ({ const Value t221510[] = {get(g_90665, NM(3233), SITE(138743)), get(g_90665, NM(3278), SITE(138744))}; invoke(t221509, NM(3279), SITE(138745), t221510, uint32_t(2)); }); });
(void)({ const Value t221511 = gl_90664; ({ const Value t221512[] = {TX(13405)}; invoke(t221511, NM(599), SITE(138746), t221512, uint32_t(1)); }); });
(void)({ const Value t221513 = g_90665; ({ const Value t221514[] = {element(get(get(get(get(gl_90664, NM(221), SITE(138747)), NM(314), SITE(138748)), NM(853), SITE(138749)), NM(53), SITE(138750)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221513, NM(1676), SITE(138751), t221514, uint32_t(4)); }); });
(void)({ const Value t221515 = gl_90664; ({ const Value t221516[] = {TX(13405), F6_90669, Value((num(n3_90670->v) * 9.0))}; invoke(t221515, NM(790), SITE(138752), t221516, uint32_t(3)); }); });
(void)({ const Value t221517 = g_90665; ({ const Value t221518[] = {Value(true)}; invoke(t221517, NM(1675), SITE(138753), t221518, uint32_t(1)); }); });
(void)({ const Value t221519 = g_90665; ({ const Value t221520[] = {get(g_90665, NM(3233), SITE(138754)), get(g_90665, NM(3234), SITE(138755))}; invoke(t221519, NM(3279), SITE(138756), t221520, uint32_t(2)); }); });
if (truthy(cull_90672)) {
(void)({ const Value t221521 = g_90665; ({ const Value t221522[] = {get(g_90665, NM(3276), SITE(138757))}; invoke(t221521, NM(1674), SITE(138758), t221522, uint32_t(1)); }); });
}
(void)({ const Value t221523 = gl_90664; ({ const Value t221524[] = {TX(2420)}; invoke(t221523, NM(599), SITE(138759), t221524, uint32_t(1)); }); });
return undefined;
}
// function 132572
Value w15459(const Call& c) { (void)c;   const Value eye4_90694 = c.fn->held_()[0];  Value v_90696 = c[0]; Value i_90697 = c[1]; 
return Value((num(v_90696) - num(element(eye4_90694, i_90697))));
}
// beside4 133560
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value w_91251 = c[0]; Value s2_91252 = c[1]; Value A3_91253 = c[2]; 
double k_91254 = std::floor((num(s2_91252) / G.LOT_4100)); Value S37_91255 = get(A3_91253, NM(2849), SITE(140187));
if ((equal(({ Value t223058; t223058 = ({ const Value t223059 = S37_91255; if (t223059.none()) goto L223057; get(t223059, NM(135), SITE(140188)); }); L223057: t223058; }), Value(k_91254)) && equal(get(S37_91255, NM(4), SITE(140189)), w_91251))) {
return S37_91255;
}
Value n3_91256 = ({ const Value t223060 = made(SHAPE(2154), {Value(k_91254), w_91251, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_91253, NM(2849), t223060, SITE(140190)); t223060; }); Value id_91257 = get(get(w_91251, NM(78), SITE(140191)), NM(49), SITE(140192)); double a2_91258 = ((num(s2_91252) - G.BACK3_4099) - 6.0); Value b_91259 = add(s2_91252, Value(G.LOT_4100)); Value G16_91260 = element(G.GROWS_4098, id_91257);
if ((!truthy(G16_91260) || !truthy(element(G.TOWN3_4096, id_91257)))) {
return n3_91256;
}
Value shut3_91261 = ({ Arr* t223061 = array(2); spread(t223061, ({ const Value t223062 = w_91251; ({ const Value t223063[] = {Value(a2_91258), b_91259, TX(47)}; invoke(t223062, NM(74), SITE(140193), t223063, uint32_t(3)); }); })); spread(t223061, ({ const Value t223064 = w_91251; ({ const Value t223065[] = {Value(a2_91258), b_91259, TX(56)}; invoke(t223064, NM(74), SITE(140194), t223065, uint32_t(3)); }); })); Value{t223061}; });
(void)({ const Value t223066 = element(G16_91260, 2.0); set(n3_91256, NM(71), t223066, SITE(140195)); t223066; });
(void)({ const Value t223067 = element(G16_91260, 3.0); set(n3_91256, NM(3313), t223067, SITE(140196)); t223067; });
Value rows3_91263 = f30(w_91251, Value(a2_91258), b_91259);
for (Walk t223068(rows3_91263); t223068.next();) { Value t_91271 = t223068.now();
{
Value type_91272 = ({ const Value t223073 = ({ const Value t223072 = get(t_91271, NM(91), SITE(140197)); truthy(t223072) ? t223072 : get(({ const Value t223069 = w_91251; ({ const Value t223070[] = {Value((({ double t223071 = Jmax(num(get(t_91271, NM(95), SITE(140198))), a2_91258); (t223071 + Jmin(num(get(t_91271, NM(96), SITE(140199))), num(b_91259))); }) / 2.0))}; invoke(t223069, NM(87), SITE(140200), t223070, uint32_t(1)); }); }), NM(89), SITE(140201)); }); truthy(t223073) ? t223073 : TX(2); }); Value H6_91273 = (truthy(({ const Value t223074 = G.HIGH3_4097; ({ const Value t223075[] = {type_91272}; invoke(t223074, NM(210), SITE(140202), t223075, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4094}) : element(G.TOWN3_4096, id_91257)); Value g_91274 = ({ const Value t223076[] = {get(t_91271, NM(91), SITE(140203))}; call(G.lotOf_308, undefined, t223076, uint32_t(1)); });
(void)({ const Value t223077 = element(H6_91273, 2.0); set(n3_91256, NM(990), t223077, SITE(140204)); t223077; });
{ double i_91275 = std::floor((Jmax(num(get(t_91271, NM(95), SITE(140205))), a2_91258) / num(g_91274)));
for (; ({ double t223079 = (i_91275 * num(g_91274)); (t223079 < Jmin(num(get(t_91271, NM(96), SITE(140206))), num(b_91259))); }); (i_91275 = (i_91275 + 1.0))) {
for (Walk t223080(listed({Value((-1.0)), Value(1.0)})); t223080.next();) { Value side7_91276 = t223080.now();
{
double p_91277 = ({ Value t223081 = get(t_91271, NM(95), SITE(140207)); Jmax(num(t223081), (i_91275 * num(g_91274))); }); double q2_91278 = ({ Value t223082 = get(t_91271, NM(96), SITE(140208)); Jmin(num(t223082), num(add(Value((i_91275 * num(g_91274))), g_91274))); });
if (truthy(({ const Value t223085 = ({ const bool t223083 = ((q2_91278 - p_91277) < 3.0); t223083 ? Value(t223083) : f15536(((p_91277 + q2_91278) / 2.0), shut3_91261); }); truthy(t223085) ? t223085 : Value(less(({ const Value t223084[] = {get(w_91251, NM(106), SITE(140209)), Value(881.0), Value(i_91275), side7_91276}; call(G.hash_226, undefined, t223084, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t223086 = get(n3_91256, NM(86), SITE(140210)); ({ const Value t223087[] = {listed({Value(p_91277), Value(q2_91278), side7_91276, ({ const Value t223088[] = {element(H6_91273, 0.0), element(H6_91273, 1.0), ({ const Value t223089[] = {get(w_91251, NM(106), SITE(140211)), Value(882.0), Value(i_91275), side7_91276}; call(G.hash_226, undefined, t223089, uint32_t(4)); })}; call(G.mix3_223, undefined, t223088, uint32_t(3)); }), Value(double(i32((num(({ const Value t223090[] = {get(w_91251, NM(106), SITE(140212)), Value(883.0), Value(i_91275), side7_91276}; call(G.hash_226, undefined, t223090, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t223086, NM(2), SITE(140213), t223087, uint32_t(1)); }); });
}
}
} }
{ double X_91279 = (std::ceil((Jmax(num(get(t_91271, NM(95), SITE(140214))), a2_91258) / 35.0)) * 35.0);
for (; ({ double t223092 = X_91279; (t223092 < Jmin(num(get(t_91271, NM(96), SITE(140215))), num(b_91259))); }); (void)(X_91279 = (X_91279 + 35.0))) {
(void)({ const Value t223093 = get(n3_91256, NM(258), SITE(140216)); ({ const Value t223094[] = {Value(X_91279)}; invoke(t223093, NM(2), SITE(140217), t223094, uint32_t(1)); }); });
} }
}
}
const Value t223097 = listOf(({ const Value t223095 = w_91251; ({ const Value t223096[] = {Value((num(s2_91252) - 40.0))}; invoke(t223095, NM(400), SITE(140218), t223096, uint32_t(1)); }); })); Value ra_91264 = element(t223097, 0.0); Value rb_91265 = element(t223097, 1.0); Value u_91266 = element(t223097, 2.0); Value R3_91267 = get(get(w_91251, NM(78), SITE(140219)), NM(392), SITE(140220)); double thick_91268 = Jmin(1.0, num(({ const Value t223098[] = {({ const Value t223102 = ({ Value t223100; t223100 = ({ const Value t223101 = element(R3_91267, ra_91264); if (t223101.none()) goto L223099; get(t223101, NM(219), SITE(140221)); }); L223099: t223100; }); truthy(t223102) ? t223102 : Value(0.0); }), ({ const Value t223106 = ({ Value t223104; t223104 = ({ const Value t223105 = element(R3_91267, rb_91265); if (t223105.none()) goto L223103; get(t223105, NM(219), SITE(140222)); }); L223103: t223104; }); truthy(t223106) ? t223106 : Value(0.0); }), u_91266}; call(G.mix3_223, undefined, t223098, uint32_t(3)); })));
{ double i_91280 = std::floor((a2_91258 / 8.0));
for (; less(Value((i_91280 * 8.0)), b_91259, 0); (i_91280 = (i_91280 + 1.0))) {
for (Walk t223108(listed({Value((-1.0)), Value(1.0)})); t223108.next();) { Value side7_91281 = t223108.now();
{ double r_91282 = 0.0;
for (; (r_91282 < 2.0); (r_91282 = (r_91282 + 1.0))) {
{
double X_91283 = (num(({ double t223111 = i_91280; add(Value(t223111), ({ const Value t223110[] = {get(w_91251, NM(106), SITE(140223)), Value((884.0 + r_91282)), Value(i_91280), side7_91281}; call(G.hash_226, undefined, t223110, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t223116 = ({ const bool t223113 = less(({ const Value t223112[] = {get(w_91251, NM(106), SITE(140224)), Value((886.0 + r_91282)), Value(i_91280), side7_91281}; call(G.hash_226, undefined, t223112, uint32_t(4)); }), Value((thick_91268 * 0.92)), 1); t223113 ? Value(t223113) : f15536(X_91283, shut3_91261); }); truthy(t223116) ? t223116 : ({ const Value t223114 = rows3_91263; ({ const Value t223115[] = {Value(function(w15538, "", 1, {Value(X_91283)}, 2))}; invoke(t223114, NM(55), SITE(140225), t223115, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t223117 = get(n3_91256, NM(219), SITE(140226)); ({ const Value t223118[] = {listed({Value(X_91283), side7_91281, Value(({ double t223120 = (7.0 + (13.0 * r_91282)); (t223120 + (8.0 * num(({ const Value t223119[] = {get(w_91251, NM(106), SITE(140227)), Value((888.0 + r_91282)), Value(i_91280), side7_91281}; call(G.hash_226, undefined, t223119, uint32_t(4)); })))); })), ({ const Value t223121[] = {element(G16_91260, 0.0), element(G16_91260, 1.0), ({ const Value t223122[] = {get(w_91251, NM(106), SITE(140228)), Value((890.0 + r_91282)), Value(i_91280), side7_91281}; call(G.hash_226, undefined, t223122, uint32_t(4)); })}; call(G.mix3_223, undefined, t223121, uint32_t(3)); })})}; invoke(t223117, NM(2), SITE(140229), t223118, uint32_t(1)); }); });
}
} }
}
} }
return n3_91256;
}
// function 134500
Value w15621(const Call& c) { Globals& G = *now_; (void)c;   const Value K_91640 = c.fn->held_()[0]; const Value seen2_91644 = c.fn->held_()[1];  Value q2_91661 = c[0]; 
return ({ const bool t224416 = ({ double t224413 = ({ Value t224412 = ({ Value t224411 = get(q2_91661, NM(77), SITE(141356)); add(t224411, Value((G.PIECE_3563 * 1.5))); }); (num(t224412) - num(get(K_91640, NM(77), SITE(141357)))); }); (t224413 > (num(seen2_91644) * 0.82)); }); !t224416 ? Value(t224416) : ({ const Value t224414 = get(q2_91661, NM(440), SITE(141358)); ({ const Value t224415[] = {Value(function(w15622, "", 1, {}, 2))}; invoke(t224414, NM(55), SITE(141359), t224415, uint32_t(1)); }); }); });
}
// edge 134975
Value w15677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_92054 = c[0]; 
Value q2_92055 = get(self, NM(554), SITE(142018)); const Value t225235 = listOf(get(q2_92055, NM(188), SITE(142019))); Value uf_92056 = element(t225235, 0.0); Value vf_92057 = element(t225235, 1.0); const Value t225236 = listOf(get(q2_92055, NM(13), SITE(142020))); Value ut_92058 = element(t225236, 0.0); Value vt_92059 = element(t225236, 1.0); const Value t225238 = listOf(({ const Value t225237 = get(q2_92055, NM(299), SITE(142021)); truthy(t225237) ? t225237 : listed({Value(9.0), Value(12.0)}); })); Value wf_92060 = element(t225238, 0.0); Value wt_92061 = element(t225238, 1.0); double m3_92062 = ({ double t225239 = (num(add(vt_92059, Value(4.0))) - num(vf_92057)); (t225239 / (num(vt_92059) - num(vf_92057))); }); Value up6_92063 = listed({({ Value t225243 = ({ const Value t225240[] = {add(uf_92056, Value((num(wf_92060) / 2.0))), add(ut_92058, Value((num(wt_92061) / 2.0))), Value(m3_92062)}; call(G.mix11_4125, undefined, t225240, uint32_t(3)); }); add(t225243, Value(({ double t225242 = ({ double t225241 = (90.0 - num(vt_92059)); (t225241 * (num(ut_92058) - num(uf_92056))); }); (t225242 / (num(vt_92059) - num(vf_92057))); }))); }), Value(94.0)});
return (equal(kind3_92054, TX(1109)) ? listed({up6_92063, listed({add(uf_92056, Value((num(wf_92060) / 2.0))), vf_92057}), listed({add(uf_92056, Value((num(wf_92060) / 2.0))), Value((-120.0))})}) : ({ Arr* t225244 = array(5); t225244->push(up6_92063); t225244->push(listed({add(uf_92056, Value((num(wf_92060) / 2.0))), vf_92057})); t225244->push(listed({add(uf_92056, Value((num(wf_92060) / 2.0))), ({ const Value t225245 = self; ({ const Value t225246[] = {add(uf_92056, Value((num(wf_92060) / 2.0)))}; invoke(t225245, NM(13), SITE(142022), t225246, uint32_t(1)); }); })})); spread(t225244, ({ const Value t225248 = ({ const Value t225247[] = {get(self, NM(764), SITE(142023))}; call(G.list3_4126, undefined, t225247, uint32_t(1)); }); ({ const Value t225249[] = {Value(function(w15678, "", 1, {uf_92056}, 2))}; invoke(t225248, NM(52), SITE(142024), t225249, uint32_t(1)); }); })); t225244->push(listed({element(({ const Value t225251 = ({ const Value t225250[] = {get(self, NM(764), SITE(142025))}; call(G.list3_4126, undefined, t225250, uint32_t(1)); }); ({ const Value t225252[] = {Value((-1.0))}; invoke(t225251, NM(53), SITE(142026), t225252, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t225244}; }));
}
// door 135417
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92261 = c[0]; 
Value I2_92262 = TX(13508);
(void)({ const Value t225912 = D9_92261; ({ const Value t225913[] = {I2_92262, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t225912, NM(181), SITE(142386), t225913, uint32_t(2)); }); });
(void)({ const Value t225914 = D9_92261; ({ const Value t225915[] = {I2_92262, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225914, NM(236), SITE(142387), t225915, uint32_t(2)); }); });
(void)({ const Value t225916 = D9_92261; ({ const Value t225917[] = {I2_92262, Value(0.4), TX(1424), Value(0.8)}; invoke(t225916, NM(47), SITE(142388), t225917, uint32_t(4)); }); });
(void)({ const Value t225918 = D9_92261; ({ const Value t225919[] = {({ const Value t225920 = D9_92261; ({ const Value t225921[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225920, NM(82), SITE(142389), t225921, uint32_t(5)); }); }), TX(1424)}; invoke(t225918, NM(181), SITE(142390), t225919, uint32_t(2)); }); });
(void)({ const Value t225922 = D9_92261; ({ const Value t225923[] = {({ const Value t225924 = D9_92261; ({ const Value t225925[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225924, NM(82), SITE(142391), t225925, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t225922, NM(47), SITE(142392), t225923, uint32_t(4)); }); });
(void)({ const Value t225926 = D9_92261; ({ const Value t225927[] = {({ const Value t225928 = D9_92261; ({ const Value t225929[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t225928, NM(82), SITE(142393), t225929, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t225926, NM(181), SITE(142394), t225927, uint32_t(4)); }); });
(void)({ const Value t225930 = D9_92261; ({ const Value t225931[] = {TX(13509), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t225930, NM(181), SITE(142395), t225931, uint32_t(4)); }); });
(void)({ const Value t225932 = D9_92261; ({ const Value t225933[] = {TX(13510), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t225932, NM(183), SITE(142396), t225933, uint32_t(5)); }); });
for (Walk t225934(listed({Value(14.0), Value(18.0), Value(22.0)})); t225934.next();) { Value b_92263 = t225934.now();
(void)({ const Value t225935 = D9_92261; ({ const Value t225936[] = {({ const Value t225937 = D9_92261; ({ const Value t225938[] = {b_92263, Value(17.3), add(b_92263, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t225937, NM(82), SITE(142397), t225938, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t225935, NM(181), SITE(142398), t225936, uint32_t(4)); }); });
}
(void)({ const Value t225939 = D9_92261; ({ const Value t225940[] = {TX(13511), Value(0.45), TX(1424), Value(0.7)}; invoke(t225939, NM(183), SITE(142399), t225940, uint32_t(4)); }); });
(void)({ const Value t225941[] = {D9_92261, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4134, undefined, t225941, uint32_t(4)); });
return undefined;
}
// function 135626
Value w15733(const Call& c) { (void)c;   const Value r_92292 = c.fn->held_()[0];  Value q2_92295 = c[0]; Value i_92296 = c[1]; 
return listed({({ Value t226161 = element(r_92292, 0.0); add(t226161, Value((3.2 * std::cos((num(i_92296) * 0.628))))); }), ({ Value t226162 = element(r_92292, 1.0); add(t226162, Value((3.2 * std::sin((num(i_92296) * 0.628))))); })});
}
// door 135904
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92369 = c[0]; 
(void)({ const Value t226550 = D9_92369; ({ const Value t226551[] = {TX(13596), Value(0.45), TX(1424), Value(0.75)}; invoke(t226550, NM(183), SITE(142687), t226551, uint32_t(4)); }); });
Value I2_92370 = TX(13597);
(void)({ const Value t226552 = D9_92369; ({ const Value t226553[] = {I2_92370, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t226552, NM(181), SITE(142688), t226553, uint32_t(2)); }); });
(void)({ const Value t226554 = D9_92369; ({ const Value t226555[] = {I2_92370, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226554, NM(236), SITE(142689), t226555, uint32_t(2)); }); });
(void)({ const Value t226556 = D9_92369; ({ const Value t226557[] = {I2_92370, Value(0.4), TX(1424), Value(0.7)}; invoke(t226556, NM(47), SITE(142690), t226557, uint32_t(4)); }); });
(void)({ const Value t226558 = D9_92369; ({ const Value t226559[] = {({ const Value t226560 = D9_92369; ({ const Value t226561[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t226560, NM(82), SITE(142691), t226561, uint32_t(5)); }); }), TX(1424)}; invoke(t226558, NM(181), SITE(142692), t226559, uint32_t(2)); }); });
(void)({ const Value t226562 = D9_92369; ({ const Value t226563[] = {({ const Value t226564 = D9_92369; ({ const Value t226565[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t226564, NM(82), SITE(142693), t226565, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t226562, NM(181), SITE(142694), t226563, uint32_t(4)); }); });
(void)({ const Value t226566 = D9_92369; ({ const Value t226567[] = {TX(13598), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226566, NM(181), SITE(142695), t226567, uint32_t(4)); }); });
(void)({ const Value t226568 = D9_92369; ({ const Value t226569[] = {TX(13599), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t226568, NM(183), SITE(142696), t226569, uint32_t(5)); }); });
for (Walk t226570(listed({Value(13.0), Value(17.0)})); t226570.next();) { Value b_92371 = t226570.now();
(void)({ const Value t226571 = D9_92369; ({ const Value t226572[] = {({ const Value t226573 = D9_92369; ({ const Value t226574[] = {b_92371, Value(19.8), add(b_92371, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t226573, NM(82), SITE(142697), t226574, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t226571, NM(181), SITE(142698), t226572, uint32_t(4)); }); });
}
(void)({ const Value t226575[] = {D9_92369, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4140, undefined, t226575, uint32_t(4)); });
return undefined;
}
// constructor 136731
Value w15818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227468 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(533), t227468, SITE(143161)); t227468; });
(void)({ const Value t227469 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(206), t227469, SITE(143162)); t227469; });
(void)({ const Value t227470 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3389), t227470, SITE(143163)); t227470; });
(void)({ const Value t227471 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3390), t227471, SITE(143164)); t227471; });
(void)({ const Value t227472 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(385), t227472, SITE(143165)); t227472; });
(void)({ const Value t227473 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3391), t227473, SITE(143166)); t227473; });
(void)({ const double t227474 = 1.0; set(self, NM(984), Value(t227474), SITE(143167)); t227474; });
(void)({ const Value t227475 = TX(2); set(self, NM(3392), t227475, SITE(143168)); t227475; });
(void)({ const Value t227476 = construct(G.Clock_4163, nullptr, uint32_t(0)); set(self, NM(1999), t227476, SITE(143169)); t227476; });
(void)({ const Value t227478 = ({ const Value t227477[] = {G.chief_194}; construct(G.Clocks_195, t227477, uint32_t(1)); }); set(self, NM(2130), t227478, SITE(143170)); t227478; });
(void)({ const Value t227479 = TX(2); set(self, NM(1200), t227479, SITE(143171)); t227479; });
(void)({ const double t227480 = 0.0; set(self, NM(53), Value(t227480), SITE(143172)); t227480; });
return self;
}
// function 137024
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value v_92721 = c[0]; 
return ({ const Value t228006[] = {Value(Jround(num(v_92721))), Value(0.0), Value(255.0)}; call(G.clamp15_4173, undefined, t228006, uint32_t(3)); });
}
// function 137595
Value w15890(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92939 = c.fn->held_()[0]; const Value x_92940 = c.fn->held_()[1];   
Value l_92941 = ({ const Value t228400 = get(({ const Value t228399[] = {i_92939}; call(G.panes2_1317, undefined, t228399, uint32_t(1)); }), NM(82), SITE(144041)); ({ const Value t228401[] = {Value(function(w15891, "", 2, {}, 2))}; invoke(t228400, NM(16), SITE(144042), t228401, uint32_t(1)); }); }); Value at14_92942 = add(x_92940, Value(0.1)); Value w_92943 = ({ const Value t228408 = element(({ const Value t228404 = ({ const Value t228402 = l_92941; ({ const Value t228403[] = {Value(function(w15893, "", 1, {at14_92942}, 2))}; invoke(t228402, NM(52), SITE(144043), t228403, uint32_t(1)); }); }); ({ const Value t228405[] = {Value(function(w15894, "", 2, {}, 2))}; invoke(t228404, NM(67), SITE(144044), t228405, uint32_t(1)); }); }), 0.0); truthy(t228408) ? t228408 : element(({ const Value t228406 = l_92941; ({ const Value t228407[] = {Value(function(w15895, "", 2, {at14_92942}, 2))}; invoke(t228406, NM(67), SITE(144045), t228407, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t228409 = array(2); spread(t228409, ({ const Value t228410 = w_92943; ({ const Value t228411[] = {Value(0.0), Value(4.0)}; invoke(t228410, NM(211), SITE(144046), t228411, uint32_t(2)); }); })); t228409->push(({ const Value t228413 = ({ const Value t228412[] = {i_92939}; call(G.panes2_1317, undefined, t228412, uint32_t(1)); }); ({ const Value t228414[] = {element(w_92943, 4.0)}; invoke(t228413, NM(852), SITE(144047), t228414, uint32_t(1)); }); })); Value{t228409}; });
}
// function 137596
Value w15894(const Call& c) { (void)c;     Value a2_92948 = c[0]; Value b_92949 = c[1]; 
return Value(({ double t228424 = ({ double t228420 = ({ Value t228418 = element(b_92949, 2.0); (num(t228418) - num(element(b_92949, 0.0))); }); (t228420 * ({ Value t228419 = element(b_92949, 3.0); (num(t228419) - num(element(b_92949, 1.0))); })); }); (t228424 - ({ double t228423 = ({ Value t228421 = element(a2_92948, 2.0); (num(t228421) - num(element(a2_92948, 0.0))); }); (t228423 * ({ Value t228422 = element(a2_92948, 3.0); (num(t228422) - num(element(a2_92948, 1.0))); })); })); }));
}
// reset 138447
Value w15956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228988 = self; invoke(t228988, NM(178), SITE(144362), nullptr, uint32_t(0)); });
(void)({ const double t228989 = 0.0; set(get(self, NM(129), SITE(144363)), NM(54), Value(t228989), SITE(144364)); t228989; });
(void)({ const Value t228998 = ({ const Value t228997 = ({ const Value t228996 = ({ const Value t228995 = ({ const Value t228994 = ({ const Value t228993 = ({ const Value t228992 = ({ const Value t228991 = ({ const Value t228990 = null; set(self, NM(698), t228990, SITE(144365)); t228990; }); set(self, NM(1659), t228991, SITE(144366)); t228991; }); set(self, NM(2095), t228992, SITE(144367)); t228992; }); set(self, NM(2857), t228993, SITE(144368)); t228993; }); set(self, NM(2071), t228994, SITE(144369)); t228994; }); set(self, NM(82), t228995, SITE(144370)); t228995; }); set(self, NM(2021), t228996, SITE(144371)); t228996; }); set(self, NM(1773), t228997, SITE(144372)); t228997; }); set(self, NM(1982), t228998, SITE(144373)); t228998; });
(void)({ const double t228999 = (-1.0); set(self, NM(3422), Value(t228999), SITE(144374)); t228999; });
(void)({ const double t229019 = ({ const double t229018 = ({ const double t229017 = ({ const double t229016 = ({ const double t229015 = ({ const double t229014 = ({ const double t229013 = ({ const double t229012 = ({ const double t229011 = ({ const double t229010 = ({ const double t229009 = ({ const double t229008 = ({ const double t229007 = ({ const double t229006 = ({ const double t229005 = ({ const double t229004 = ({ const double t229003 = ({ const double t229002 = ({ const double t229001 = ({ const double t229000 = 0.0; set(self, NM(479), Value(t229000), SITE(144375)); t229000; }); set(self, NM(3423), Value(t229001), SITE(144376)); t229001; }); set(self, NM(3424), Value(t229002), SITE(144377)); t229002; }); set(self, NM(3425), Value(t229003), SITE(144378)); t229003; }); set(self, NM(911), Value(t229004), SITE(144379)); t229004; }); set(self, NM(237), Value(t229005), SITE(144380)); t229005; }); set(self, NM(3426), Value(t229006), SITE(144381)); t229006; }); set(self, NM(1279), Value(t229007), SITE(144382)); t229007; }); set(self, NM(3427), Value(t229008), SITE(144383)); t229008; }); set(self, NM(3428), Value(t229009), SITE(144384)); t229009; }); set(self, NM(3429), Value(t229010), SITE(144385)); t229010; }); set(self, NM(3430), Value(t229011), SITE(144386)); t229011; }); set(self, NM(202), Value(t229012), SITE(144387)); t229012; }); set(self, NM(3431), Value(t229013), SITE(144388)); t229013; }); set(self, NM(1206), Value(t229014), SITE(144389)); t229014; }); set(self, NM(2241), Value(t229015), SITE(144390)); t229015; }); set(self, NM(3432), Value(t229016), SITE(144391)); t229016; }); set(self, NM(1318), Value(t229017), SITE(144392)); t229017; }); set(self, NM(3433), Value(t229018), SITE(144393)); t229018; }); set(self, NM(2196), Value(t229019), SITE(144394)); t229019; });
(void)({ const double t229021 = ({ const double t229020 = (-1.0); set(self, NM(1122), Value(t229020), SITE(144395)); t229020; }); set(self, NM(35), Value(t229021), SITE(144396)); t229021; });
(void)({ const double t229022 = 0.0; set(self, NM(945), Value(t229022), SITE(144397)); t229022; });
(void)({ const bool t229023 = false; set(self, NM(1408), Value(t229023), SITE(144398)); t229023; });
(void)({ const bool t229028 = ({ const bool t229027 = ({ const bool t229026 = ({ const bool t229025 = ({ const bool t229024 = false; set(self, NM(371), Value(t229024), SITE(144399)); t229024; }); set(self, NM(2008), Value(t229025), SITE(144400)); t229025; }); set(self, NM(2007), Value(t229026), SITE(144401)); t229026; }); set(self, NM(2340), Value(t229027), SITE(144402)); t229027; }); set(self, NM(350), Value(t229028), SITE(144403)); t229028; });
(void)({ const bool t229029 = true; set(self, NM(3434), Value(t229029), SITE(144404)); t229029; });
(void)({ const double t229030 = 99.0; set(self, NM(3435), Value(t229030), SITE(144405)); t229030; });
(void)({ const double t229035 = ({ const double t229034 = ({ const double t229033 = ({ const double t229032 = ({ const double t229031 = (-1.0); set(self, NM(3436), Value(t229031), SITE(144406)); t229031; }); set(self, NM(1811), Value(t229032), SITE(144407)); t229032; }); set(self, NM(3437), Value(t229033), SITE(144408)); t229033; }); set(self, NM(3438), Value(t229034), SITE(144409)); t229034; }); set(self, NM(3439), Value(t229035), SITE(144410)); t229035; });
Value p_93167 = get(self, NM(2408), SITE(144411));
(void)({ const double t229045 = ({ const double t229044 = ({ const double t229043 = ({ const double t229042 = ({ const double t229041 = ({ const double t229040 = ({ const double t229039 = ({ const double t229038 = ({ const double t229037 = ({ const double t229036 = 0.0; set(p_93167, NM(819), Value(t229036), SITE(144412)); t229036; }); set(p_93167, NM(2217), Value(t229037), SITE(144413)); t229037; }); set(p_93167, NM(3417), Value(t229038), SITE(144414)); t229038; }); set(p_93167, NM(3440), Value(t229039), SITE(144415)); t229039; }); set(p_93167, NM(1087), Value(t229040), SITE(144416)); t229040; }); set(p_93167, NM(645), Value(t229041), SITE(144417)); t229041; }); set(p_93167, NM(3441), Value(t229042), SITE(144418)); t229042; }); set(p_93167, NM(3416), Value(t229043), SITE(144419)); t229043; }); set(p_93167, NM(3442), Value(t229044), SITE(144420)); t229044; }); set(p_93167, NM(169), Value(t229045), SITE(144421)); t229045; });
(void)({ const bool t229046 = true; set(p_93167, NM(1102), Value(t229046), SITE(144422)); t229046; });
return undefined;
}
// function 141916
Value w16205(const Call& c) { (void)c;     Value c2_94921 = c[0]; 
return Value(equal(get(get(c2_94921, NM(1169), SITE(149283)), NM(3537), SITE(149284)), Value(4.0)));
}
// headOf 141921
Value w16212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94928 = c[0]; 
return ({ const Value t234408 = ({ const Value t234407 = ({ Value t234401 = G.OWN8_4323; element(t234401, ({ const Value t234400 = get(c2_94928, NM(1840), SITE(149295)); !t234400.none() ? t234400 : get(c2_94928, NM(110), SITE(149296)); })); }); truthy(t234407) ? t234407 : ({ Value t234403; t234403 = ({ const Value t234406 = ({ const Value t234404 = G.HEADS2_4322; ({ const Value t234405[] = {Value(function(w16213, "", 1, {c2_94928}, 2))}; invoke(t234404, NM(355), SITE(149297), t234405, uint32_t(1)); }); }); if (t234406.none()) goto L234402; element(t234406, 0.0); }); L234402: t234403; }); }); truthy(t234408) ? t234408 : G.FUN_4325; });
}
// often 143337
Value w16361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95315 = c[0]; 
(void)({ const Value t236010 = ({ const Value t236008 = get(self, NM(3581), SITE(150818)); ({ const Value t236009[] = {Value(function(w16362, "", 1, {self}, 2))}; invoke(t236008, NM(52), SITE(150819), t236009, uint32_t(1)); }); }); set(self, NM(3581), t236010, SITE(150820)); t236010; });
return ({ const Value t236016 = ({ const Value t236011 = G.FEW3_4378; ({ const Value t236012[] = {Value(function(w16363, "", 1, {self}, 2))}; invoke(t236011, NM(55), SITE(150821), t236012, uint32_t(1)); }); }); truthy(t236016) ? t236016 : Value((({ Value t236015 = get(self, NM(122), SITE(150822)); (num(t236015) - num(({ const Value t236014 = ({ Value t236013 = get(self, NM(2039), SITE(150823)); element(t236013, get(c2_95315, NM(967), SITE(150824))); }); !t236014.none() ? t236014 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 143380
Value w16379(const Call& c) { (void)c;   const Value young_95355 = c.fn->held_()[0];  Value o_95367 = c[0]; 
return ({ const Value t236181[] = {element(o_95367, 0.0)}; call(young_95355, undefined, t236181, uint32_t(1)); });
}
// function 143453
Value w16391(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_95398 = c.fn->held_()[0];  Value x_95401 = c[0]; 
if (!truthy(x_95401)) {
(void)({ const Value t236279 = get(self, NM(2955), SITE(151115)); ({ const Value t236280[] = {id_95398}; invoke(t236279, NM(496), SITE(151116), t236280, uint32_t(1)); }); });
}
return x_95401;
}
// run6 143931
Value w16618(const Call& c) { (void)c;     Value a2_95702 = c[0]; Value b_95703 = c[1]; 
return Value(function(w16619, "", 1, {a2_95702, b_95703}, 2));
}
// function 143954
Value w16631(const Call& c) { (void)c;     Value e_95716 = c[0]; 
return Value(1.0);
}
// function 144031
Value w16659(const Call& c) { (void)c;     Value e_95749 = c[0]; 
return Value((({ Value t238242 = ({ Value t238240 = ({ const Value t238236 = e_95749; ({ const Value t238237[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t238236, NM(395), SITE(152241), t238237, uint32_t(3)); }); }); add(t238240, Value((0.8 * num(({ const Value t238238 = e_95749; ({ const Value t238239[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t238238, NM(395), SITE(152242), t238239, uint32_t(3)); }); }))))); }); (num(t238242) * num(({ Value t238241 = get(e_95749, NM(263), SITE(152243)); add(t238241, Value((0.5 * num(get(e_95749, NM(326), SITE(152244)))))); }))); }) * 1.1));
}
// function 144144
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value e_95854 = c[0]; 
return Value(({ double t238969 = ({ double t238967 = ({ double t238964 = ({ Value t238959 = ({ const Value t238955 = e_95854; ({ const Value t238956[] = {Value(125.0), Value(200.0)}; invoke(t238955, NM(395), SITE(152645), t238956, uint32_t(2)); }); }); (num(t238959) * (0.4 + (0.6 * num(({ const Value t238957 = e_95854; ({ const Value t238958[] = {Value(43.0)}; invoke(t238957, NM(70), SITE(152646), t238958, uint32_t(1)); }); }))))); }); (t238964 * num(({ Value t238963 = ({ Value t238960 = get(e_95854, NM(3664), SITE(152647)); add(t238960, get(e_95854, NM(326), SITE(152648))); }); add(t238963, Value((0.3 * num(({ const Value t238961 = e_95854; ({ const Value t238962[] = {Value(20.0), Value(40.0)}; invoke(t238961, NM(377), SITE(152649), t238962, uint32_t(2)); }); }))))); }))); }); (t238967 * num(({ const Value t238965 = e_95854; ({ const Value t238966[] = {TX(205), TX(14007), TX(14003)}; invoke(t238965, NM(53), SITE(152650), t238966, uint32_t(3)); }); }))); }); (t238969 * num(({ const Value t238968[] = {get(e_95854, NM(104), SITE(152651)), Value(10.0), Value(15.0)}; call(G.up4_4411, undefined, t238968, uint32_t(3)); }))); }));
}
// toEar 145522
Value w16950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_96469 = c[0]; Value z_96470 = c[1]; Value who4_96471 = c[2]; 
double d_96472 = Jmax(1.0, Jhypot(num(dx_96469), num(z_96470)));
return Value((!truthy(get(self, NM(359), SITE(154950))) ? (num(dx_96469) / d_96472) : ({ double t241419 = (((-num(get(self, NM(359), SITE(154946)))) * num(z_96470)) / d_96472); (t241419 * num((truthy(who4_96471) ? ({ const Value t241417 = who4_96471; Value t241416 = get(t241417, NM(797), SITE(154947)); if (!truthy(t241416)) { t241416 = Value((less(({ const Value t241418 = self; invoke(t241418, NM(1269), SITE(154949), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t241417, NM(797), t241416, SITE(154948)); } t241416; }) : Value(1.0)))); })));
}
// hall 145652
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_96543 = ({ const Value t241654 = ({ Value t241652; t241652 = ({ const Value t241653 = get(get(self, NM(3711), SITE(155150)), NM(216), SITE(155151)); if (t241653.none()) goto L241651; get(t241653, NM(3678), SITE(155152)); }); L241651: t241652; }); truthy(t241654) ? t241654 : TX(205); }); Value H6_96544 = ({ const Value t241656 = self; Value t241655 = get(t241656, NM(76), SITE(155153)); if (!truthy(t241655)) { t241655 = Value(object()); set(t241656, NM(76), t241655, SITE(155154)); } t241655; });
if ((({ Value t241657 = get(H6_96544, NM(302), SITE(155155)); equal(t241657, get(self, NM(1992), SITE(155156))); }) && equal(get(H6_96544, NM(56), SITE(155157)), kind3_96543))) {
return get(H6_96544, NM(431), SITE(155158));
}
Value c2_96545 = get(self, NM(1992), SITE(155159));
if (truthy(({ const bool t241659 = ({ Value t241658 = get(H6_96544, NM(302), SITE(155160)); equal(t241658, get(self, NM(1992), SITE(155161))); }); !t241659 ? Value(t241659) : get(H6_96544, NM(924), SITE(155162)); }))) {
{
Value old3_96550 = get(H6_96544, NM(924), SITE(155163)); Value o2_96551 = get(H6_96544, NM(431), SITE(155164));
(void)({ const Value t241660 = get(old3_96550, NM(627), SITE(155165)); ({ const Value t241661[] = {Value(0.0), get(c2_96545, NM(3625), SITE(155166)), Value(0.8)}; invoke(t241660, NM(3627), SITE(155167), t241661, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(182), SITE(155168)), NM(3726), SITE(155169)))) {
(void)({ const Value t241662[] = {Value(function(w16959, "", 0, {old3_96550, o2_96551}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(155170)), undefined, t241662, uint32_t(2)); });
}
}
}
Value b_96546 = ({ const Value t241664 = ({ const Value t241667 = H6_96544; Value t241666 = get(t241667, NM(66), SITE(155171)); if (!truthy(t241666)) { t241666 = Value(object()); set(t241667, NM(66), t241666, SITE(155172)); } t241666; }); const Value t241665 = add(kind3_96543, get(c2_96545, NM(3745), SITE(155173))); Value t241663 = element(t241664, t241665); if (!truthy(t241663)) { t241663 = ({ const Value t241668 = self; ({ const Value t241669[] = {c2_96545, element(G.ECHO_4415, kind3_96543)}; invoke(t241668, NM(47), SITE(155174), t241669, uint32_t(2)); }); }); put(t241664, t241665, t241663); } t241663; });
Value v_96547 = ({ const Value t241670 = c2_96545; invoke(t241670, NM(3748), SITE(155175), nullptr, uint32_t(0)); }); Value low9_96548 = ({ const Value t241671 = c2_96545; invoke(t241671, NM(3644), SITE(155176), nullptr, uint32_t(0)); }); Value out10_96549 = ({ const Value t241672 = c2_96545; invoke(t241672, NM(3643), SITE(155177), nullptr, uint32_t(0)); });
(void)({ const bool t241673 = false; set(v_96547, NM(3749), Value(t241673), SITE(155178)); t241673; });
(void)({ const Value t241674 = b_96546; set(v_96547, NM(1662), t241674, SITE(155179)); t241674; });
(void)({ const Value t241675 = TX(14000); set(low9_96548, NM(89), t241675, SITE(155180)); t241675; });
(void)({ const double t241676 = 180.0; set(get(low9_96548, NM(3645), SITE(155181)), NM(495), Value(t241676), SITE(155182)); t241676; });
(void)({ const Value t241677 = low9_96548; ({ const Value t241678[] = {v_96547}; invoke(t241677, NM(3635), SITE(155183), t241678, uint32_t(1)); }); });
(void)({ const Value t241679 = v_96547; ({ const Value t241680[] = {out10_96549}; invoke(t241679, NM(3635), SITE(155184), t241680, uint32_t(1)); }); });
(void)({ const Value t241681 = out10_96549; ({ const Value t241682[] = {get(self, NM(2152), SITE(155185))}; invoke(t241681, NM(3635), SITE(155186), t241682, uint32_t(1)); }); });
(void)({ const Value t241683 = c2_96545; set(H6_96544, NM(302), t241683, SITE(155187)); t241683; });
(void)({ const Value t241684 = kind3_96543; set(H6_96544, NM(56), t241684, SITE(155188)); t241684; });
(void)({ const Value t241685 = low9_96548; set(H6_96544, NM(431), t241685, SITE(155189)); t241685; });
(void)({ const Value t241686 = out10_96549; set(H6_96544, NM(924), t241686, SITE(155190)); t241686; });
return low9_96548;
}
// gain2 145833
Value f16977(Value c2_96616) { 
Value g2_96650 = ({ const Value t241947 = c2_96616; invoke(t241947, NM(3643), SITE(155404), nullptr, uint32_t(0)); });
(void)({ const double t241948 = 0.0; set(get(g2_96650, NM(627), SITE(155405)), NM(495), Value(t241948), SITE(155406)); t241948; });
return g2_96650;
}
// at14 146290
Value f17035(Value f3_96834) { 
return ({ const Value t242589[] = {add(TX(14132), f3_96834), TX(13394)}; construct(global(NM(3257), SITE(156016)), t242589, uint32_t(2)); });
}
// fits 146380
Value w17059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96910 = c[0]; 
Value m3_96911 = ({ Value t242740; t242740 = ({ const Value t242741 = self; const Value t242742 = get(t242741, NM(2011), SITE(156105)); if (t242742.none()) goto L242739; call(t242742, t242741, nullptr, uint32_t(0)); }); L242739: t242740; });
return Value((!truthy(m3_96911) || !truthy(({ const Value t242749 = ({ const Value t242745 = get(m3_96911, NM(263), SITE(156106)); !truthy(t242745) ? t242745 : ({ const Value t242743 = G.NIGHT3_4451; ({ const Value t242744[] = {name_96910}; invoke(t242743, NM(210), SITE(156107), t242744, uint32_t(1)); }); }); }); truthy(t242749) ? t242749 : ({ const Value t242748 = get(m3_96911, NM(1408), SITE(156108)); !truthy(t242748) ? t242748 : ({ const Value t242746 = G.RUBBER_4452; ({ const Value t242747[] = {name_96910}; invoke(t242746, NM(210), SITE(156109), t242747, uint32_t(1)); }); }); }); }))));
}
// R3 147096
double f17156(Box* s2_97210) { 
return (num((s2_97210->v = Value(Jmod((num(s2_97210->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// wander 147867
Value w17200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97578 = c[0]; Value dt_97579 = c[1]; Value t244877 = c[2]; if (t244877.undef()) t244877 = Value(object()); const Value t244878 = t244877; needObject(t244878); Value t244879 = get(t244878, NM(1704), SITE(157878)); if (t244879.undef()) t244879 = Value(200.0); Value finish2_97580 = t244879; Value t244880 = get(t244878, NM(790), SITE(157879)); if (t244880.undef()) t244880 = Value(true); Value live3_97581 = t244880; Value t244881 = get(t244878, NM(2318), SITE(157880)); if (t244881.undef()) t244881 = null; Value send2_97582 = t244881; 
Value c2_97583 = get(self, NM(1035), SITE(157881));
if (!truthy(({ Value t244883; t244883 = ({ const Value t244884 = c2_97583; if (t244884.none()) goto L244882; get(t244884, NM(1758), SITE(157882)); }); L244882: t244883; }))) {
return Value(array());
}
(void)({ const Value t244885 = c2_97583; ({ const Value t244886[] = {dt_97579, made(SHAPE(2380), {({ const Value t244887 = get(t_97578, NM(1756), SITE(157883)); truthy(t244887) ? t244887 : Value(0.0); }), ({ const Value t244888 = get(t_97578, NM(1755), SITE(157884)); truthy(t244888) ? t244888 : Value(0.0); }), ({ const Value t244889 = get(t_97578, NM(1402), SITE(157885)); truthy(t244889) ? t244889 : Value(0.0); }), get(get(self, NM(3519), SITE(157886)), NM(102), SITE(157887)), finish2_97580, live3_97581})}; invoke(t244885, NM(397), SITE(157888), t244886, uint32_t(2)); }); });
Value S37_97584 = ({ const Value t244891 = self; Value t244890 = get(t244891, NM(2039), SITE(157889)); if (!truthy(t244890)) { t244890 = Value(object()); set(t244891, NM(2039), t244890, SITE(157890)); } t244890; }); double v_97585 = (truthy(get(c2_97583, NM(923), SITE(157891))) ? 1.0 : 0.0);
if (truthy(({ const Value t244892 = send2_97582; !truthy(t244892) ? t244892 : Value(!equal(element(S37_97584, 125.0), Value(v_97585))); }))) {
{
(void)({ const double t244893 = v_97585; put(S37_97584, Value(125.0), Value(t244893)); t244893; });
(void)({ const Value t244894[] = {Value(125.0), Value(v_97585)}; call(send2_97582, undefined, t244894, uint32_t(2)); });
}
}
return ({ const Value t244895 = get(c2_97583, NM(1218), SITE(157892)); ({ const Value t244896[] = {Value(0.0)}; invoke(t244895, NM(318), SITE(157893), t244896, uint32_t(1)); }); });
}
// function 148466
Value w17293(const Call& c) { (void)c;     Value p_98083 = c[0]; Value q2_98084 = c[1]; 
return Value(({ Value t246037 = get(p_98083, NM(108), SITE(158874)); (num(t246037) - num(get(q2_98084, NM(108), SITE(158875)))); }));
}
// put 149366
Value w17372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98488 = c[0]; Value v_98489 = c[1]; 
if (truthy(({ const bool t247116 = equal(k_98488, TX(14229)); !t247116 ? Value(t247116) : get(self, NM(119), SITE(159908)); }))) {
{
Value a2_98490 = ({ const Value t247118 = ({ Value t247117 = G.SHARE3_4524; element(t247117, get(get(self, NM(179), SITE(159909)), NM(586), SITE(159910))); }); !t247118.none() ? t247118 : Value(0.85); }); Value b_98491 = ({ const Value t247119 = element(G.SHARE3_4524, v_98489); !t247119.none() ? t247119 : Value(0.85); });
if (less(b_98491, a2_98490, 0)) {
(void)({ const Value t247121 = get(({ const Value t247120[] = {get(self, NM(119), SITE(159911))}; call(G.liveOf_1740, undefined, t247120, uint32_t(1)); }), NM(586), SITE(159912)); ({ const Value t247122[] = {Value((num(b_98491) / num(a2_98490)))}; invoke(t247121, NM(344), SITE(159913), t247122, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t247123 = (equal(k_98488, TX(1763)) && !equal(v_98489, get(get(self, NM(179), SITE(159914)), NM(78), SITE(159915)))); !t247123 ? Value(t247123) : get(self, NM(119), SITE(159916)); }))) {
(void)({ const Value t247124 = self; ({ const Value t247125[] = {Value(true)}; invoke(t247124, NM(31), SITE(159917), t247125, uint32_t(1)); }); });
}
(void)({ const Value t247126 = v_98489; put(get(self, NM(179), SITE(159918)), k_98488, t247126); t247126; });
if (truthy(({ const Value t247129 = get(self, NM(447), SITE(159919)); !truthy(t247129) ? t247129 : Value(!truthy(({ const Value t247127 = listed({TX(1763), TX(14222), TX(14224), TX(14225)}); ({ const Value t247128[] = {k_98488}; invoke(t247127, NM(277), SITE(159920), t247128, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247130 = v_98489; put(get(get(self, NM(447), SITE(159921)), NM(179), SITE(159922)), k_98488, t247130); t247130; });
}
(void)({ const Value t247131 = get(get(self, NM(3526), SITE(159923)), NM(1519), SITE(159924)); ({ const Value t247132[] = {TX(14221), get(self, NM(179), SITE(159925))}; invoke(t247131, NM(179), SITE(159926), t247132, uint32_t(2)); }); });
if (isIn(k_98488, G.TOUR_4523)) {
(void)({ const Value t247133 = null; set(self, NM(533), t247133, SITE(159927)); t247133; });
}
if (equal(k_98488, TX(14222))) {
(void)({ const Value t247134 = null; set(self, NM(102), t247134, SITE(159928)); t247134; });
}
if (equal(k_98488, TX(14224))) {
{
(void)({ Value t247136; t247136 = ({ const Value t247137 = get(self, NM(2242), SITE(159929)); if (t247137.none()) goto L247135; ({ const Value t247138[] = {v_98489}; invoke(t247137, NM(448), SITE(159930), t247138, uint32_t(1)); }); }); L247135: t247136; });
(void)({ const Value t247139 = self; invoke(t247139, NM(1218), SITE(159931), nullptr, uint32_t(0)); });
if ((equal(v_98489, Value(G.LIVE2_1443)) && !truthy(get(get(self, NM(179), SITE(159932)), NM(102), SITE(159933))))) {
(void)({ const Value t247140 = null; set(self, NM(102), t247140, SITE(159934)); t247140; });
}
}
}
if (isIn(k_98488, G.OWN4_1446)) {
(void)({ Value t247142; t247142 = ({ const Value t247143 = get(self, NM(2242), SITE(159935)); if (t247143.none()) goto L247141; ({ const Value t247144[] = {get(self, NM(179), SITE(159936))}; invoke(t247143, NM(1735), SITE(159937), t247144, uint32_t(1)); }); }); L247141: t247142; });
}
if (equal(k_98488, TX(14225))) {
{
(void)({ const Value t247145 = ({ 0.0; undefined; }); set(self, NM(904), t247145, SITE(159938)); t247145; });
(void)({ const Value t247146 = null; set(self, NM(119), t247146, SITE(159939)); t247146; });
}
}
if (equal(k_98488, TX(1763))) {
{
if (!truthy(element(G.LANDS_3187, v_98489))) {
(void)({ const double t247147 = 0.0; set(get(self, NM(179), SITE(159940)), NM(78), Value(t247147), SITE(159941)); t247147; });
}
(void)({ const Value t247150 = ({ const Value t247149 = ({ Value t247148 = get(self, NM(1379), SITE(159942)); element(t247148, get(self, NM(49), SITE(159943))); }); truthy(t247149) ? t247149 : Value(object()); }); set(self, NM(638), t247150, SITE(159944)); t247150; });
(void)({ const Value t247152 = ({ const Value t247151 = get(get(self, NM(638), SITE(159945)), NM(77), SITE(159946)); !t247151.none() ? t247151 : Value(1200.0); }); set(self, NM(1755), t247152, SITE(159947)); t247152; });
(void)({ const Value t247154 = ({ const Value t247153 = get(get(self, NM(638), SITE(159948)), NM(2573), SITE(159949)); !t247153.none() ? t247153 : Value(0.0); }); set(self, NM(2573), t247154, SITE(159950)); t247154; });
(void)({ const Value t247155 = null; set(self, NM(119), t247155, SITE(159951)); t247155; });
(void)({ const Value t247156 = null; set(self, NM(102), t247156, SITE(159952)); t247156; });
(void)({ const Value t247157 = self; ({ const Value t247158[] = {Value(true)}; invoke(t247157, NM(31), SITE(159953), t247158, uint32_t(1)); }); });
}
}
return undefined;
}
// afoot 149601
Value w17401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_98531 = ({ Value t247380; t247380 = ({ const Value t247381 = get(self, NM(924), SITE(160302)); if (t247381.none()) goto L247379; get(t247381, NM(95), SITE(160303)); }); L247379: t247380; }); Value f3_98532 = get(self, NM(441), SITE(160304));
return Value(((!!truthy(a2_98531) && !truthy(get(a2_98531, NM(928), SITE(160305)))) || ((!!truthy(f3_98532) && (std::fabs(num(({ const Value t247382 = get(self, NM(899), SITE(160306)); truthy(t247382) ? t247382 : Value(0.0); }))) < 0.3)) && (equal(get(f3_98532, NM(520), SITE(160307)), TX(657)) || (equal(get(f3_98532, NM(520), SITE(160308)), TX(658)) && !!truthy(get(f3_98532, NM(197), SITE(160309))))))));
}
// peak3 150128
Value f17455(Value X_98834, Value y2_98835, Value x_98704, Value soft9_98727) { 
(void)f17453(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_98834, y2_98835, x_98704, soft9_98727);
(void)f17453(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_98834, y2_98835, x_98704, soft9_98727);
return undefined;
}
Value w17455(const Call& c) { (void)c; const Value x_98704 = c.fn->held_()[0]; const Value soft9_98727 = c.fn->held_()[1]; return Value(f17455(c[0], c[1], x_98704, soft9_98727)); }
// only 151887
Value w17660(const Call& c) { Globals& G = *now_; (void)c;     Value x_99219 = c[0]; 
return ({ const Value t249427 = ({ const Value t249426[] = {x_99219}; call(G.know_4582, undefined, t249426, uint32_t(1)); }); !truthy(t249427) ? t249427 : Value(equal(get(get(x_99219, NM(217), SITE(162548)), NM(3866), SITE(162549)), TX(2453))); });
}
// then 151983
Value w17696(const Call& c) { (void)c;     Value x_99245 = c[0]; Value k_99246 = c[1]; 
return (equal(k_99246, TX(14872)) ? listed({listed({TX(1392), TX(14876)}), listed({TX(2), TX(14877)}), listed({TX(2), TX(14878)}), listed({TX(2453), TX(14879), TX(14541)}), listed({TX(1392), TX(14880)}), listed({TX(2), TX(14881)}), listed({TX(2453), TX(14723), TX(14541)})}) : listed({listed({TX(2453), TX(14605), TX(162)}), listed({TX(1392), TX(14882)}), listed({TX(2), TX(14883)})}));
}
// none 152149
Value w17739(const Call& c) { (void)c;     Value x_99291 = c[0]; Value D9_99292 = c[1]; 
(void)({ const Value t249485 = TX(2963); set(get(get(x_99291, NM(77), SITE(162628)), NM(1984), SITE(162629)), NM(75), t249485, SITE(162630)); t249485; });
(void)({ const double t249486 = 1.0; set(get(x_99291, NM(181), SITE(162631)), NM(2002), Value(t249486), SITE(162632)); t249486; });
(void)({ const Value t249487 = D9_99292; ({ const Value t249488[] = {get(x_99291, NM(77), SITE(162633))}; invoke(t249487, NM(2504), SITE(162634), t249488, uint32_t(1)); }); });
return TX(15078);
}
// foreign 152776
Value w17861(const Call& c) { (void)c;     Value e_99447 = c[0]; Value car3_99448 = c[1]; 
return Value(!!truthy(({ const Value t249633 = ({ const Value t249632 = get(car3_99448, NM(1952), SITE(162847)); truthy(t249632) ? t249632 : ({ Value t249630; t249630 = ({ const Value t249631 = e_99447; if (t249631.none()) goto L249629; get(t249631, NM(60), SITE(162848)); }); L249629: t249630; }); }); truthy(t249633) ? t249633 : Value(!less(get(car3_99448, NM(49), SITE(162849)), Value(0.0), 3)); })));
}
// flatK 153031
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99547 = c[0]; Value e_99548 = c[1]; Value i_99549 = c[2]; Value dist_99550 = c[3]; 
return (truthy(({ const Value t249813[] = {s2_99547, e_99548, dist_99550}; call(G.flat8_4709, undefined, t249813, uint32_t(3)); })) ? ({ const Value t249812[] = {i_99549}; call(G.shortK_4707, undefined, t249812, uint32_t(1)); }) : Value(1.0));
}
// ok 153617
Value w18077(const Call& c) { (void)c;     Value s2_99759 = c[0]; 
return ({ const Value t250210 = get(s2_99759, NM(1391), SITE(163273)); ({ const Value t250211[] = {Value(function(w18078, "", 1, {s2_99759}, 2))}; invoke(t250210, NM(55), SITE(163274), t250211, uint32_t(1)); }); });
}
// ok 153622
Value w18094(const Call& c) { (void)c;      
return Value(true);
}
// work 153891
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99864 = c[0]; Value id_99865 = c[1]; Value what_99866 = c[2]; Value who4_99867 = c[3]; 
(void)({ const Value t250536[] = {s2_99864}; call(G.free2_4792, undefined, t250536, uint32_t(1)); });
Value c2_99868 = ({ const Value t250537[] = {s2_99864, id_99865}; call(G.own7_4719, undefined, t250537, uint32_t(2)); });
(void)({ const Value t250538[] = {c2_99868, TX(15476)}; call(G.need2_4791, undefined, t250538, uint32_t(2)); });
Value q2_99869 = f5066(s2_99864, c2_99868, what_99866, who4_99867);
(void)({ const Value t250539[] = {Value(!truthy(get(q2_99869, NM(854), SITE(163509)))), get(q2_99869, NM(854), SITE(163510))}; call(G.need2_4791, undefined, t250539, uint32_t(2)); });
(void)({ double t250540 = (-num(get(q2_99869, NM(525), SITE(163511)))); f4981(s2_99864, Value(t250540), (equal(who4_99867, TX(2880)) ? TX(2919) : TX(2931))); });
if (equal(who4_99867, TX(2880))) {
{
(void)({ const Value t250541 = made(SHAPE(694), {what_99866, get(q2_99869, NM(1958), SITE(163512)), get(q2_99869, NM(916), SITE(163513))}); set(c2_99868, NM(1915), t250541, SITE(163514)); t250541; });
(void)({ const Value t250542 = G.A2_4795; ({ const Value t250543[] = {s2_99864, id_99865}; invoke(t250542, NM(1978), SITE(163515), t250543, uint32_t(2)); }); });
return undefined;
}
}
Value was_99870 = made(SHAPE(2476), {get(c2_99868, NM(1840), SITE(163516)), get(c2_99868, NM(1847), SITE(163517)), get(c2_99868, NM(1919), SITE(163518)), get(c2_99868, NM(1921), SITE(163519))}); Value t_99871 = f5068(s2_99864, c2_99868, what_99866, get(q2_99869, NM(916), SITE(163520)), who4_99867);
if (truthy(get(q2_99869, NM(1963), SITE(163521)))) {
{
(void)({ const Value t250544 = was_99870; set(c2_99868, NM(2084), t250544, SITE(163522)); t250544; });
(void)({ const Value t250547 = ({ Value t250546 = ({ const Value t250545[] = {s2_99864}; call(G.stamp2_4718, undefined, t250545, uint32_t(1)); }); add(t250546, get(q2_99869, NM(1963), SITE(163523))); }); set(c2_99868, NM(924), t250547, SITE(163524)); t250547; });
(void)({ const Value t250548 = listed({who4_99867, get(c2_99868, NM(924), SITE(163525))}); set(c2_99868, NM(53), t250548, SITE(163526)); t250548; });
(void)({ const Value t250550 = glue({get(element(G.HANDS_4649, who4_99867), NM(64), SITE(163527)), TX(15477), ({ const Value t250549[] = {get(c2_99868, NM(110), SITE(163528))}; call(G.the_4625, undefined, t250549, uint32_t(1)); }), TX(15478), t_99871}); set(c2_99868, NM(1879), t250550, SITE(163529)); t250550; });
(void)({ const Value t250551[] = {s2_99864, glue({({ const Value t250552[] = {get(c2_99868, NM(110), SITE(163530))}; call(G.The_4626, undefined, t250552, uint32_t(1)); }), TX(15479), get(element(G.HANDS_4649, who4_99867), NM(64), SITE(163531)), TX(2762), get(({ const Value t250553[] = {what_99866, get(c2_99868, NM(110), SITE(163532))}; call(G.jobOf_4648, undefined, t250553, uint32_t(2)); }), NM(64), SITE(163533)), TX(2680), ({ const Value t250554[] = {get(q2_99869, NM(525), SITE(163534))}; call(G.money_4604, undefined, t250554, uint32_t(1)); }), TX(2801)})}; call(G.note_4681, undefined, t250551, uint32_t(2)); });
}
} else {
(void)({ const Value t250555[] = {s2_99864, glue({get(element(G.HANDS_4649, who4_99867), NM(64), SITE(163535)), TX(15480), ({ const Value t250556[] = {get(q2_99869, NM(525), SITE(163536))}; call(G.money_4604, undefined, t250556, uint32_t(1)); }), TX(2762), t_99871})}; call(G.note_4681, undefined, t250555, uint32_t(2)); });
}
return undefined;
}
// look 153935
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99880 = c[0]; Value id_99881 = c[1]; 
(void)({ const Value t250614[] = {s2_99880}; call(G.free2_4792, undefined, t250614, uint32_t(1)); });
Value c2_99882 = ({ const Value t250615[] = {s2_99880, id_99881}; call(G.own7_4719, undefined, t250615, uint32_t(2)); });
(void)({ const Value t250616[] = {({ const Value t250620 = ({ const Value t250617 = c2_99882; !truthy(t250617) ? t250617 : Value(!truthy(get(c2_99882, NM(1915), SITE(163574)))); }); !truthy(t250620) ? t250620 : Value(({ Value t250619 = get(c2_99882, NM(924), SITE(163575)); less(t250619, ({ const Value t250618[] = {s2_99880}; call(G.stamp2_4718, undefined, t250618, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250616, uint32_t(2)); });
if (truthy(get(c2_99882, NM(1929), SITE(163576)))) {
{
(void)({ const Value t250621 = G.W7_4870; ({ const Value t250622[] = {s2_99880, c2_99882, TX(2904)}; invoke(t250621, NM(1904), SITE(163577), t250622, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250623[] = {s2_99880}; call(G.evening_4793, undefined, t250623, uint32_t(1)); });
(void)({ const Value t250624[] = {c2_99882, Value(0.05)}; call(G.learn_4737, undefined, t250624, uint32_t(2)); });
double n3_99883 = 0.0;
for (Walk t250625(get(c2_99882, NM(1912), SITE(163578))); t250625.next();) { Value x_99884 = t250625.now();
{
if (truthy(({ const bool t250627 = !truthy(get(x_99884, NM(1896), SITE(163579))); !t250627 ? Value(t250627) : ({ const Value t250626[] = {c2_99882, x_99884}; call(G.plain10_4746, undefined, t250626, uint32_t(2)); }); }))) {
{
(void)({ const bool t250628 = true; set(x_99884, NM(1896), Value(t250628), SITE(163580)); t250628; });
(n3_99883 = (n3_99883 + 1.0));
}
}
if (truthy(({ const Value t250629 = get(x_99884, NM(1896), SITE(163581)); !truthy(t250629) ? t250629 : Value(!truthy(get(x_99884, NM(1877), SITE(163582)))); }))) {
{
(void)({ const Value t250633 = ({ const Value t250630[] = {({ Value t250632 = add(({ const Value t250631 = get(x_99884, NM(115), SITE(163583)); truthy(t250631) ? t250631 : Value(0.0); }), Value(0.1)); add(t250632, Value(((0.5 * num(get(c2_99882, NM(1973), SITE(163584)))) / 100.0))); })}; call(G.r2_4601, undefined, t250630, uint32_t(1)); }); set(x_99884, NM(115), t250633, SITE(163585)); t250633; });
if ((less(get(c2_99882, NM(1973), SITE(163586)), Value(70.0), 3) || less(get(x_99884, NM(115), SITE(163587)), Value(1.0), 3))) {
{
(void)({ const bool t250634 = true; set(x_99884, NM(1877), Value(t250634), SITE(163588)); t250634; });
(n3_99883 = (n3_99883 + 1.0));
}
}
}
}
}
}
(void)({ const Value t250636 = ({ const Value t250635[] = {s2_99880}; call(G.stamp2_4718, undefined, t250635, uint32_t(1)); }); set(c2_99882, NM(1924), t250636, SITE(163589)); t250636; });
if (truthy(n3_99883)) {
(void)({ const Value t250637[] = {s2_99880, glue({TX(15486), ({ const Value t250638[] = {get(c2_99882, NM(110), SITE(163590))}; call(G.the_4625, undefined, t250638, uint32_t(1)); }), TX(2762), ({ const Value t250645 = ({ const Value t250643 = ({ const Value t250641 = ({ const Value t250639 = get(c2_99882, NM(1912), SITE(163591)); ({ const Value t250640[] = {Value(function(w18138, "", 1, {}, 2))}; invoke(t250639, NM(52), SITE(163592), t250640, uint32_t(1)); }); }); ({ const Value t250642[] = {Value(function(w18139, "", 1, {s2_99880, c2_99882}, 2))}; invoke(t250641, NM(16), SITE(163593), t250642, uint32_t(1)); }); }); ({ const Value t250644[] = {Value((-2.0))}; invoke(t250643, NM(211), SITE(163594), t250644, uint32_t(1)); }); }); ({ const Value t250646[] = {TX(197)}; invoke(t250645, NM(17), SITE(163595), t250646, uint32_t(1)); }); })})}; call(G.note_4681, undefined, t250637, uint32_t(2)); });
}
return undefined;
}
// function 153960
Value w18138(const Call& c) { (void)c;     Value x_99885 = c[0]; 
return get(x_99885, NM(1896), SITE(163596));
}
// set 154092
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99944 = c[0]; Value id_99945 = c[1]; Value k_99946 = c[2]; Value v_99947 = c[3]; 
Value e_99948 = get(s2_99944, NM(2035), SITE(163734)); Value c2_99949 = (truthy(e_99948) ? ({ const Value t250860[] = {s2_99944}; call(G.carOf_4815, undefined, t250860, uint32_t(1)); }) : ({ const Value t250861[] = {s2_99944, id_99945}; call(G.own7_4719, undefined, t250861, uint32_t(2)); }));
(void)({ const Value t250862[] = {({ const Value t250868 = ({ const Value t250864 = ({ const Value t250863 = c2_99949; !truthy(t250863) ? t250863 : Value((!truthy(e_99948) || equal(get(e_99948, NM(1756), SITE(163735)), TX(3316)))); }); !truthy(t250864) ? t250864 : Value(!truthy(get(c2_99949, NM(1952), SITE(163736)))); }); !truthy(t250868) ? t250868 : Value(!truthy(({ Value t250866; t250866 = ({ const Value t250867 = e_99948; if (t250867.none()) goto L250865; get(t250867, NM(1034), SITE(163737)); }); L250865: t250866; }))); }), TX(15517)}; call(G.need2_4791, undefined, t250862, uint32_t(2)); });
Value l_99950 = element(({ const Value t250869[] = {c2_99949}; call(G.tuneLimits_4830, undefined, t250869, uint32_t(1)); }), k_99946);
(void)({ const Value t250870[] = {({ const Value t250873 = l_99950; !truthy(t250873) ? t250873 : ({ const Value t250871 = listed({TX(4516), TX(4902)}); ({ const Value t250872[] = {k_99946}; invoke(t250871, NM(277), SITE(163738), t250872, uint32_t(1)); }); }); }), TX(15518)}; call(G.need2_4791, undefined, t250870, uint32_t(2)); });
(void)({ const Value t250877 = ({ Obj* t250874 = object(2); copyInto(t250874, get(c2_99949, NM(179), SITE(163739))); { const Name k_ = nameOf(k_99946); t250874->put(k_, ({ const Value t250875[] = {({ const Value t250876[] = {Value(num(v_99947)), element(l_99950, 0.0), element(l_99950, 1.0)}; call(G.clamp29_4600, undefined, t250876, uint32_t(3)); })}; call(G.r2_4601, undefined, t250875, uint32_t(1)); })); } Value{t250874}; }); set(c2_99949, NM(179), t250877, SITE(163740)); t250877; });
if (truthy(({ Value t250879; t250879 = ({ const Value t250880 = e_99948; if (t250880.none()) goto L250878; get(t250880, NM(2053), SITE(163741)); }); L250878: t250879; }))) {
(void)({ const Value t250884 = ({ const Value t250881[] = {e_99948, ({ const Value t250882[] = {c2_99949, get(e_99948, NM(1337), SITE(163742)), ({ const Value t250883[] = {e_99948}; call(G.groundOf_4705, undefined, t250883, uint32_t(1)); })}; call(G.expected_4712, undefined, t250882, uint32_t(3)); })}; call(G.clampDial_4831, undefined, t250881, uint32_t(2)); }); set(e_99948, NM(2054), t250884, SITE(163743)); t250884; });
}
return undefined;
}
// function 154184
Value w18164(const Call& c) { (void)c;   const Value k_99975 = c.fn->held_()[0];  Value c3_99978 = c[0]; 
return Value(equal(get(c3_99978, NM(135), SITE(163824)), k_99975));
}
// function 154274
Value w18173(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100000 = c[0]; 
return ({ const Value t251262 = ({ const Value t251261 = ({ const Value t251260[] = {s2_99981, c3_100000}; call(G.fit_4783, undefined, t251260, uint32_t(2)); }); !truthy(t251261) ? t251261 : Value(less(get(get(c3_100000, NM(1696), SITE(164031)), NM(12), SITE(164032)), Value(35.0), 1)); }); !truthy(t251262) ? t251262 : Value(less(get(c3_100000, NM(1919), SITE(164033)), Value(30.0), 1)); });
}
// buyback 154488
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100054 = c[0]; 
Value e_100055 = get(s2_100054, NM(2035), SITE(164169));
(void)({ const Value t251407[] = {({ const bool t251411 = equal(({ Value t251409; t251409 = ({ const Value t251410 = e_100055; if (t251410.none()) goto L251408; get(t251410, NM(1756), SITE(164170)); }); L251408: t251409; }), TX(3342)); !t251411 ? Value(t251411) : get(e_100055, NM(2134), SITE(164171)); }), TX(15636)}; call(G.need2_4791, undefined, t251407, uint32_t(2)); });
(void)({ const Value t251412[] = {s2_100054, get(e_100055, NM(2092), SITE(164172))}; call(G.cash_4794, undefined, t251412, uint32_t(2)); });
(void)f4981(s2_100054, Value((-num(get(e_100055, NM(2092), SITE(164173))))), TX(3317));
(void)({ const bool t251413 = false; set(e_100055, NM(2134), Value(t251413), SITE(164174)); t251413; });
(void)({ const Value t251415 = ({ const Value t251414[] = {s2_100054, get(e_100055, NM(2100), SITE(164175))}; call(G.nameOf_4724, undefined, t251414, uint32_t(2)); }); set(e_100055, NM(2120), t251415, SITE(164176)); t251415; });
(void)({ const Value t251416 = get(e_100055, NM(1714), SITE(164177)); set(e_100055, NM(3894), t251416, SITE(164178)); t251416; });
(void)({ const Value t251418 = add(({ const Value t251417 = get(e_100055, NM(2084), SITE(164179)); truthy(t251417) ? t251417 : Value(0.0); }), Value(1.0)); set(e_100055, NM(2084), t251418, SITE(164180)); t251418; });
(void)({ const Value t251419 = get(e_100055, NM(2039), SITE(164181)); ({ const Value t251420[] = {TX(15637)}; invoke(t251419, NM(2), SITE(164182), t251420, uint32_t(1)); }); });
(void)({ const bool t251421 = true; set(e_100055, NM(2109), Value(t251421), SITE(164183)); t251421; });
(void)({ const Value t251422 = TX(3333); set(e_100055, NM(1756), t251422, SITE(164184)); t251422; });
(void)f5103(s2_100054);
return undefined;
}
// winterCar 155461
Value w18251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100171 = c[0]; 
return Value((((less(get(({ Value t251640 = G.CARS4_4615; element(t251640, get(c2_100171, NM(110), SITE(164376))); }), NM(2016), SITE(164377)), Value(100000.0), 0) && !truthy(get(c2_100171, NM(1929), SITE(164378)))) && !truthy(get(c2_100171, NM(1961), SITE(164379)))) && !equal(({ Value t251642; t251642 = ({ const Value t251643 = get(c2_100171, NM(1915), SITE(164380)); if (t251643.none()) goto L251641; get(t251643, NM(85), SITE(164381)); }); L251641: t251642; }), TX(2742))));
}
// event 155702
Value w18302(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100268 = c[0]; Value key7_100269 = c[1]; 
Value q2_100270 = f5078(s2_100268, key7_100269);
if (!truthy(q2_100270)) {
return ({ const Value t251923 = G.V2_4869; ({ const Value t251924[] = {s2_100268}; invoke(t251923, NM(1901), SITE(164705), t251924, uint32_t(1)); }); });
}
Value refs_100271 = ({ const Value t251925[] = {s2_100268}; call(G.refsOf_4856, undefined, t251925, uint32_t(1)); }); Value g_100272 = Value(array());
if (truthy(get(q2_100270, NM(910), SITE(164706)))) {
(void)({ const Value t251926 = g_100272; ({ const Value t251927[] = {made(SHAPE(2496), {get(q2_100270, NM(910), SITE(164707)), TX(2), listed({({ const Value t251928[] = {glue({TX(15750), ({ const Value t251929[] = {get(q2_100270, NM(910), SITE(164708))}; call(G.carName_4621, undefined, t251929, uint32_t(1)); })}), listed({TX(15751), key7_100269, TX(3315)}), made(SHAPE(2497), {TX(15752), Value(true)})}; call(G.ch_4861, undefined, t251928, uint32_t(3)); })})})}; invoke(t251926, NM(2), SITE(164709), t251927, uint32_t(1)); }); });
}
if (truthy(get(q2_100270, NM(236), SITE(164710)))) {
{
Value r_100273 = ({ Value t251930 = G.RIVALS_4668; element(t251930, get(get(q2_100270, NM(236), SITE(164711)), NM(1757), SITE(164712))); }); Value m3_100274 = ({ Value t251931 = get(s2_100268, NM(1951), SITE(164713)); element(t251931, get(get(q2_100270, NM(236), SITE(164714)), NM(1757), SITE(164715))); }); double k_100275 = num(element(({ const Value t251932 = key7_100269; ({ const Value t251933[] = {TX(115)}; invoke(t251932, NM(20), SITE(164716), t251933, uint32_t(1)); }); }), 1.0));
(void)({ const Value t251934 = g_100272; ({ const Value t251935[] = {made(SHAPE(2498), {get(r_100273, NM(115), SITE(164717)), glue({get(r_100273, NM(115), SITE(164718)), TX(2680), ({ const Value t251936[] = {get(r_100273, NM(110), SITE(164719))}; call(G.carName_4621, undefined, t251936, uint32_t(1)); })}), glue({get(r_100273, NM(48), SITE(164720)), TX(15753), ({ const Value t251937[] = {r_100273}; call(G.his_4677, undefined, t251937, uint32_t(1)); }), TX(197), ({ const Value t251938[] = {get(r_100273, NM(110), SITE(164721))}; call(G.ride4_4630, undefined, t251938, uint32_t(1)); }), TX(15603), ({ const Value t251939[] = {get(get(q2_100270, NM(236), SITE(164722)), NM(2088), SITE(164723))}; call(G.sec5_4606, undefined, t251939, uint32_t(1)); }), TX(15754), (truthy(get(m3_100274, NM(1125), SITE(164733))) ? glue({TX(15755), ({ const Value t251940[] = {(({ Value t251946 = get(m3_100274, NM(1125), SITE(164730)); less(t251946, Value((num(element(get(({ Value t251945 = G.T3_4620; element(t251945, get(r_100273, NM(110), SITE(164731))); }), NM(1861), SITE(164732)), 0.0)) * 1.3)), 1); }) ? Value(({ double t251944 = ({ Value t251942 = get(m3_100274, NM(1125), SITE(164724)); (num(t251942) * num(element(get(({ Value t251941 = G.T3_4620; element(t251941, get(r_100273, NM(110), SITE(164725))); }), NM(1861), SITE(164726)), 0.0))); }); (t251944 / num(element(get(({ Value t251943 = G.T3_4620; element(t251943, get(r_100273, NM(110), SITE(164727))); }), NM(1861), SITE(164728)), 2.0))); })) : get(m3_100274, NM(1125), SITE(164729)))}; call(G.sec5_4606, undefined, t251940, uint32_t(1)); }), TX(2801)}) : TX(2)), TX(197), (truthy(({ Value t251947 = get(m3_100274, NM(4), SITE(164737)); add(t251947, get(m3_100274, NM(183), SITE(164738))); })) ? glue({TX(15756), get(m3_100274, NM(183), SITE(164734)), TX(2680), (equal(get(r_100273, NM(3876), SITE(164735)), TX(1346)) ? TX(15346) : TX(15347)), TX(197), get(m3_100274, NM(4), SITE(164736)), TX(2801)}) : TX(15757)), (truthy(get(m3_100274, NM(2045), SITE(164742))) ? add(({ Value t251953 = add(add(TX(197), ({ const Value t251948[] = {({ const Value t251949[] = {r_100273}; call(G.he_4676, undefined, t251949, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251948, uint32_t(1)); })), TX(15758)); add(t251953, ({ const Value t251950[] = {Value(({ Value t251952 = element(get(({ Value t251951 = G.T3_4620; element(t251951, get(r_100273, NM(110), SITE(164739))); }), NM(1861), SITE(164740)), 0.0); (num(t251952) * num(get(r_100273, NM(854), SITE(164741)))); }))}; call(G.sec5_4606, undefined, t251950, uint32_t(1)); })); }), TX(2801)) : TX(2)), (truthy(get(get(q2_100270, NM(236), SITE(164745)), NM(1186), SITE(164746))) ? add(add(TX(15759), get(get(q2_100270, NM(236), SITE(164743)), NM(1186), SITE(164744))), TX(15760)) : TX(2))}), get(r_100273, NM(110), SITE(164747)), ({ Arr* t251954 = array(3); t251954->push(({ const Value t251955[] = {TX(15761), listed({TX(14536), Value(k_100275), TX(2750)}), made(SHAPE(718), {TX(15762), (less(get(get(q2_100270, NM(236), SITE(164748)), NM(1964), SITE(164749)), Value(2.0), 3) ? TX(15763) : TX(2))})}; call(G.ch_4861, undefined, t251955, uint32_t(3)); })); spread(t251954, (truthy(get(get(q2_100270, NM(236), SITE(164755)), NM(808), SITE(164756))) ? Value(array()) : listed({({ const Value t251956[] = {TX(15764), listed({TX(14536), Value(k_100275), TX(15765)}), made(SHAPE(787), {(less(get(get(q2_100270, NM(236), SITE(164753)), NM(1964), SITE(164754)), Value(2.0), 3) ? TX(15763) : (({ double t251957 = (num(get(get(q2_100270, NM(236), SITE(164750)), NM(2067), SITE(164751))) * 2.0); less(Value(t251957), get(m3_100274, NM(2019), SITE(164752)), 1); }) ? TX(15626) : TX(2)))})}; call(G.ch_4861, undefined, t251956, uint32_t(3)); })}))); t251954->push(({ const Value t251958[] = {TX(15766), listed({TX(2783), Value(k_100275)})}; call(G.ch_4861, undefined, t251958, uint32_t(2)); })); Value{t251954}; })})}; invoke(t251934, NM(2), SITE(164757), t251935, uint32_t(1)); }); });
}
}
for (Walk t251959((truthy(get(q2_100270, NM(910), SITE(164758))) ? Value(array()) : refs_100271)); t251959.next();) { Value ref_100276 = t251959.now();
{
Value m3_100277 = f5086(s2_100268, key7_100269, ref_100276);
if (truthy(({ const bool t251962 = !truthy(get(m3_100277, NM(930), SITE(164759))); t251962 ? Value(t251962) : ({ const Value t251960 = regex(TX(15767), ""); ({ const Value t251961[] = {get(m3_100277, NM(854), SITE(164760))}; invoke(t251960, NM(210), SITE(164761), t251961, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_100278 = get(m3_100277, NM(930), SITE(164762)); bool own__100279 = (!truthy(get(c2_100278, NM(1952), SITE(164763))) && !truthy(get(m3_100277, NM(1848), SITE(164764)))); Value txt_100280 = glue({(truthy(get(m3_100277, NM(1848), SITE(164770))) ? glue({get(({ Value t251963 = G.RIVALS_4668; element(t251963, get(get(m3_100277, NM(1848), SITE(164765)), NM(1757), SITE(164766))); }), NM(115), SITE(164767)), TX(15768), ({ const Value t251964[] = {get(get(m3_100277, NM(1848), SITE(164768)), NM(2028), SITE(164769))}; call(G.money_4604, undefined, t251964, uint32_t(1)); }), TX(15769)}) : TX(2)), (equal(get(q2_100270, NM(56), SITE(164772)), TX(3226)) ? ({ const Value t251965[] = {s2_100268, c2_100278, get(q2_100270, NM(1337), SITE(164771))}; call(G.hopeOf_4854, undefined, t251965, uint32_t(3)); }) : TX(2)), TX(15770), ({ const Value t251966[] = {({ const Value t251967[] = {c2_100278, get(q2_100270, NM(1337), SITE(164773)), get(q2_100270, NM(364), SITE(164774))}; call(G.expected_4712, undefined, t251967, uint32_t(3)); })}; call(G.sec5_4606, undefined, t251966, uint32_t(1)); }), TX(2683), ({ Value t251969 = made(SHAPE(2499), {TX(2), TX(15771), TX(15772), TX(15773)}); element(t251969, ({ const Value t251968[] = {c2_100278, get(q2_100270, NM(1337), SITE(164775)), get(q2_100270, NM(364), SITE(164776))}; call(G.basis_4714, undefined, t251968, uint32_t(3)); })); }), TX(15774), ({ const Value t251970[] = {get(c2_100278, NM(1840), SITE(164777))}; call(G.cond_4860, undefined, t251970, uint32_t(1)); }), TX(2680), ({ const Value t251972 = ({ const Value t251971[] = {get(c2_100278, NM(110), SITE(164778)), get(get(c2_100278, NM(1696), SITE(164779)), NM(56), SITE(164780))}; call(G.tyreName_4635, undefined, t251971, uint32_t(2)); }); invoke(t251972, NM(1980), SITE(164781), nullptr, uint32_t(0)); }), TX(15775), Value(Jround(num(get(get(c2_100278, NM(1696), SITE(164782)), NM(12), SITE(164783))))), TX(15776), (truthy(({ const Value t251974 = get(q2_100270, NM(236), SITE(164788)); !truthy(t251974) ? t251974 : get(get(q2_100270, NM(236), SITE(164789)), NM(932), SITE(164790)); })) ? glue({TX(197), (less(get(get(q2_100270, NM(236), SITE(164784)), NM(932), SITE(164785)), Value(0.0), 1) ? TX(15777) : TX(15778)), TX(197), ({ const Value t251973[] = {Value(std::fabs(num(get(get(q2_100270, NM(236), SITE(164786)), NM(932), SITE(164787)))))}; call(G.sec5_4606, undefined, t251973, uint32_t(1)); }), TX(3249)}) : TX(2))}); Value ch__100281 = Value(array());
Value fee_100282 = (truthy(get(m3_100277, NM(1848), SITE(164792))) ? Value(0.0) : get(m3_100277, NM(2096), SITE(164791))); Value r_100283 = Value(toStr(ref_100276));
if (!truthy(get(m3_100277, NM(2097), SITE(164793)))) {
(void)({ const Value t251975 = ch__100281; ({ const Value t251976[] = {({ const Value t251977[] = {(truthy(({ const bool t251978 = equal(get(q2_100270, NM(263), SITE(164794)), TX(2962)); !t251978 ? Value(t251978) : get(q2_100270, NM(236), SITE(164795)); })) ? TX(15779) : TX(13952)), listed({TX(15751), key7_100269, r_100283}), made(SHAPE(2500), {fee_100282, get(m3_100277, NM(854), SITE(164796)), Value((equal(get(q2_100270, NM(263), SITE(164797)), TX(2962)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_100270, NM(236), SITE(164803))) ? (truthy(get(get(q2_100270, NM(236), SITE(164800)), NM(808), SITE(164801))) ? TX(15780) : glue({TX(15781), ({ const Value t251979[] = {get(get(q2_100270, NM(236), SITE(164798)), NM(2067), SITE(164799))}; call(G.money_4604, undefined, t251979, uint32_t(1)); }), TX(2801)})) : ({ const Value t251980[] = {get(m3_100277, NM(531), SITE(164802))}; call(G.partsText_4825, undefined, t251980, uint32_t(1)); }))})}; call(G.ch_4861, undefined, t251977, uint32_t(3)); })}; invoke(t251975, NM(2), SITE(164804), t251976, uint32_t(1)); }); });
}
if ((((own__100279 && !truthy(get(q2_100270, NM(236), SITE(164805)))) && !equal(get(q2_100270, NM(56), SITE(164806)), TX(3228))) && !truthy(({ const Value t251981 = regex(TX(15782), ""); ({ const Value t251982[] = {get(m3_100277, NM(854), SITE(164807))}; invoke(t251981, NM(210), SITE(164808), t251982, uint32_t(1)); }); })))) {
(void)({ const Value t251983 = ch__100281; ({ const Value t251984[] = {({ const Value t251985[] = {TX(15783), listed({TX(15751), key7_100269, r_100283, Value(1.0)}), made(SHAPE(2501), {add(fee_100282, ({ const Value t251986[] = {s2_100268, c2_100278}; call(G.premiumOf_4816, undefined, t251986, uint32_t(2)); })), get(m3_100277, NM(2097), SITE(164809)), ({ const Value t251989 = get(m3_100277, NM(854), SITE(164810)); truthy(t251989) ? t251989 : (({ Value t251988 = get(s2_100268, NM(2030), SITE(164811)); less(t251988, ({ const Value t251987[] = {s2_100268}; call(G.stamp2_4718, undefined, t251987, uint32_t(1)); }), 1); }) ? TX(3313) : TX(2)); }), glue({({ const Value t251990[] = {({ Arr* t251991 = array(2); spread(t251991, get(m3_100277, NM(531), SITE(164812))); t251991->push(listed({TX(15784), ({ const Value t251992[] = {s2_100268, c2_100278}; call(G.premiumOf_4816, undefined, t251992, uint32_t(2)); })})); Value{t251991}; })}; call(G.partsText_4825, undefined, t251990, uint32_t(1)); }), TX(2762), (truthy(get(m3_100277, NM(2097), SITE(164813))) ? TX(15785) : TX(2)), TX(15786), ({ const Value t251993[] = {({ const Value t251994[] = {s2_100268, c2_100278}; call(G.riskOf_4817, undefined, t251994, uint32_t(2)); })}; call(G.money_4604, undefined, t251993, uint32_t(1)); }), TX(15787)})})}; call(G.ch_4861, undefined, t251985, uint32_t(3)); })}; invoke(t251983, NM(2), SITE(164814), t251984, uint32_t(1)); }); });
}
for (Walk t251995((truthy(({ const Value t251996 = regex(TX(3657), ""); ({ const Value t251997[] = {get(m3_100277, NM(854), SITE(164816))}; invoke(t251996, NM(210), SITE(164817), t251997, uint32_t(1)); }); })) ? get(m3_100277, NM(1888), SITE(164815)) : Value(array()))); t251995.next();) { Value k_100284 = t251995.now();
(void)({ const Value t251998 = ch__100281; ({ const Value t251999[] = {({ const Value t252000[] = {get(element(G.GEAR_4720, k_100284), NM(64), SITE(164818)), listed({TX(2630), k_100284, get(c2_100278, NM(49), SITE(164819))}), made(SHAPE(2502), {get(element(G.GEAR_4720, k_100284), NM(477), SITE(164820)), ({ const Value t252001 = get(element(G.GEAR_4720, k_100284), NM(1958), SITE(164821)); truthy(t252001) ? t252001 : Value(0.0); }), glue({TX(15788), get(element(G.GEAR_4720, k_100284), NM(2055), SITE(164822)), TX(2801)})})}; call(G.ch_4861, undefined, t252000, uint32_t(3)); })}; invoke(t251998, NM(2), SITE(164823), t251999, uint32_t(1)); }); });
}
(void)({ const Value t252002 = g_100272; ({ const Value t252003[] = {made(SHAPE(2503), {get(c2_100278, NM(110), SITE(164824)), ({ const Value t252004[] = {c2_100278}; call(G.coatOf_4694, undefined, t252004, uint32_t(1)); }), get(c2_100278, NM(49), SITE(164825)), (truthy(get(m3_100277, NM(854), SITE(164827))) ? Value((-1.0)) : (truthy(get(m3_100277, NM(1848), SITE(164826))) ? Value(0.0) : ({ const Value t252005[] = {c2_100278, q2_100270}; call(G.suits2_4855, undefined, t252005, uint32_t(2)); }))), (truthy(get(m3_100277, NM(1848), SITE(164835))) ? glue({get(({ Value t252006 = G.RIVALS_4668; element(t252006, get(get(m3_100277, NM(1848), SITE(164828)), NM(1757), SITE(164829))); }), NM(115), SITE(164830)), TX(3081), ({ const Value t252007[] = {get(c2_100278, NM(110), SITE(164831))}; call(G.carName_4621, undefined, t252007, uint32_t(1)); })}) : (truthy(get(c2_100278, NM(1952), SITE(164834))) ? glue({({ const Value t252008[] = {get(c2_100278, NM(110), SITE(164832))}; call(G.carName_4621, undefined, t252008, uint32_t(1)); }), TX(15789)}) : ({ const Value t252009[] = {get(c2_100278, NM(110), SITE(164833))}; call(G.ours2_4624, undefined, t252009, uint32_t(1)); }))), add(txt_100280, (truthy(({ const Value t252010[] = {s2_100268, q2_100270, c2_100278}; call(G.isThere_4823, undefined, t252010, uint32_t(3)); })) ? TX(15790) : TX(2))), ch__100281})}; invoke(t252002, NM(2), SITE(164836), t252003, uint32_t(1)); }); });
}
}
(void)({ const Value t252011 = g_100272; ({ const Value t252012[] = {Value(function(w18303, "", 2, {}, 2))}; invoke(t252011, NM(67), SITE(164837), t252012, uint32_t(1)); }); });
if (truthy(get(q2_100270, NM(1448), SITE(164838)))) {
{
for (Walk t252013(get(s2_100268, NM(1391), SITE(164839))); t252013.next();) { Value c2_100287 = t252013.now();
if (truthy(({ const Value t252018 = ({ const Value t252016 = ({ const Value t252014[] = {get(c2_100287, NM(110), SITE(164840))}; call(G.roadable_4691, undefined, t252014, uint32_t(1)); }); !truthy(t252016) ? t252016 : ({ const Value t252015[] = {s2_100268, c2_100287}; call(G.ready6_4716, undefined, t252015, uint32_t(2)); }); }); !truthy(t252018) ? t252018 : Value(!truthy(({ const Value t252017[] = {s2_100268, q2_100270, c2_100287}; call(G.isThere_4823, undefined, t252017, uint32_t(3)); }))); }))) {
(void)({ Value t252020; t252020 = ({ const Value t252024 = ({ const Value t252023 = ({ const Value t252021 = g_100272; ({ const Value t252022[] = {Value(function(w18304, "", 1, {c2_100287}, 2))}; invoke(t252021, NM(355), SITE(164841), t252022, uint32_t(1)); }); }); if (t252023.none()) goto L252019; get(t252023, NM(1953), SITE(164842)); }); ({ const Value t252025[] = {made(SHAPE(2504), {TX(15791), get(c2_100287, NM(49), SITE(164843)), get(q2_100270, NM(1448), SITE(164844)), Value(1.0), glue({({ const Value t252026[] = {Value((num(get(q2_100270, NM(1501), SITE(164845))) * 2.0))}; call(G.kms_4859, undefined, t252026, uint32_t(1)); }), TX(15792), ({ const Value t252027[] = {({ const Value t252028[] = {s2_100268, c2_100287, Value((num(get(q2_100270, NM(1501), SITE(164846))) * 2.0)), get(q2_100270, NM(1448), SITE(164847))}; call(G.fuelBill_4758, undefined, t252028, uint32_t(4)); })}; call(G.money_4604, undefined, t252027, uint32_t(1)); }), TX(15793), ({ const Value t252029[] = {Value(6.0)}; call(G.kms_4859, undefined, t252029, uint32_t(1)); }), TX(15794)}), (truthy(get(s2_100268, NM(1958), SITE(164848))) ? TX(2) : TX(2925))})}; invoke(t252024, NM(2), SITE(164849), t252025, uint32_t(1)); }); }); L252019: t252020; });
}
}
}
}
if ((!truthy(lengthOf(g_100272, SITE(164850))) || (!truthy(lengthOf(refs_100271, SITE(164851))) && !truthy(get(q2_100270, NM(910), SITE(164852)))))) {
(void)({ const Value t252030 = g_100272; ({ const Value t252031[] = {made(SHAPE(708), {TX(15795), TX(15796), listed({({ const Value t252032[] = {TX(15797), listed({TX(3634)})}; call(G.go_4862, undefined, t252032, uint32_t(2)); }), ({ const Value t252033[] = {TX(15798), listed({TX(3634)})}; call(G.go_4862, undefined, t252033, uint32_t(2)); })})})}; invoke(t252030, NM(2), SITE(164853), t252031, uint32_t(1)); }); });
}
return made(SHAPE(2505), {TX(3621), get(q2_100270, NM(64), SITE(164854)), get(q2_100270, NM(263), SITE(164855)), ({ const Value t252035 = glue({get(q2_100270, NM(37), SITE(164856)), TX(197), ({ const Value t252034[] = {q2_100270, s2_100268}; call(G.paid_4866, undefined, t252034, uint32_t(2)); })}); invoke(t252035, NM(1056), SITE(164857), nullptr, uint32_t(0)); }), listed({listed({TX(15799), (truthy(get(q2_100270, NM(2018), SITE(164859))) ? ({ const Value t252036[] = {get(q2_100270, NM(2018), SITE(164858))}; call(G.money_4604, undefined, t252036, uint32_t(1)); }) : TX(203))}), listed({TX(3653), ({ const Value t252037[] = {get(s2_100268, NM(885), SITE(164860))}; call(G.money_4604, undefined, t252037, uint32_t(1)); })})}), g_100272});
}
// function 155766
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value x_100331 = c[0]; 
return get(({ Value t252340 = G.FAULTS_4637; element(t252340, get(x_100331, NM(181), SITE(165121))); }), NM(907), SITE(165122));
}
// function 155933
Value w18440(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253150 = self; invoke(t253150, NM(2410), SITE(165932), nullptr, uint32_t(0)); });
}
// function 156177
Value w18473(const Call& c) { (void)c;   const Value S37_100627 = c.fn->held_()[0]; const Value host4_100626 = c.fn->held_()[1];   
return f18471(76.0, ({ const Value t253524 = ({ Value t253521; t253521 = ({ const Value t253523 = ({ const Value t253522 = get(S37_100627, NM(1784), SITE(166407)); if (t253522.none()) goto L253520; get(t253522, NM(930), SITE(166408)); }); if (t253523.none()) goto L253520; get(t253523, NM(787), SITE(166409)); }); L253520: t253521; }); truthy(t253524) ? t253524 : Value(0.0); }), host4_100626);
}
// board7 157540
Value w18660(const Call& c) { (void)c;     Value x_101032 = c[0]; Value t254475 = c[1]; if (t254475.undef()) t254475 = Value(1.0); Value d_101033 = t254475; 
return Value(function(w18661, "", 1, {x_101032, d_101033}, 2));
}
// function 158106
Value w18694(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101134 = c.fn->held_()[0]; const Value id_101135 = c.fn->held_()[1];  Value p2_101139 = c[0]; 
return ({ const Value t254782[] = {p2_101139, made(SHAPE(570), {({ Value t254785 = listed({TX(3856), TX(3831), TX(4282), TX(16310), TX(16311)}); element(t254785, ({ const Value t254783 = q2_101134; ({ const Value t254784[] = {Value(function(w18695, "", 1, {id_101135}, 2))}; invoke(t254783, NM(500), SITE(167597), t254784, uint32_t(1)); }); })); })})}; call(G.mug_1532, undefined, t254782, uint32_t(2)); });
}
// function 158658
Value w18805(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101432 = c.fn->held_()[0];  Value p2_101434 = c[0]; 
double f3_101435 = (less(t_101432, element(G.RING_5007, 0.0), 0) ? 9.0 : (less(t_101432, element(G.RING_5007, 1.0), 0) ? (num(t_101432) - num(element(G.RING_5007, 0.0))) : (num(t_101432) - num(element(G.RING_5007, 1.0)))));
(void)({ const Value t255505 = p2_101434; ({ const Value t255506[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7081), Value(0.004)}; invoke(t255505, NM(183), SITE(168148), t255506, uint32_t(3)); }); });
{ double q2_101436 = 0.0;
for (; (q2_101436 < 14.0); (q2_101436 = (q2_101436 + 1.0))) {
(void)({ const Value t255508 = p2_101434; ({ const Value t255509[] = {Value(0.0), Value(0.0), Value(function(w18806, "", 1, {}, 2)), Value(({ double t255511 = (({ double t255510 = q2_101436; (t255510 * num(G.TAU71_4945)); }) / 14.0); (t255511 + (0.02 * std::sin((num(t_101432) * 40.0)))); }))}; invoke(t255508, NM(431), SITE(168149), t255509, uint32_t(4)); }); });
} }
(void)({ const Value t255512 = p2_101434; ({ const Value t255513[] = {Value(0.0), Value(0.0), Value(0.052), TX(4044)}; invoke(t255512, NM(112), SITE(168150), t255513, uint32_t(4)); }); });
(void)({ const Value t255514 = p2_101434; ({ const Value t255515[] = {Value(0.0), Value(0.0), Value(0.015), TX(4010), Value(0.0)}; invoke(t255514, NM(112), SITE(168151), t255515, uint32_t(5)); }); });
if ((f3_101435 < 0.6)) {
for (Walk t255516(listed({Value(0.09), Value(0.13), Value(0.17)})); t255516.next();) { Value e_101438 = t255516.now();
(void)({ const Value t255517 = p2_101434; ({ const Value t255518[] = {Value(0.0), Value(0.0), add(e_101438, Value((f3_101435 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16385), Value((0.7 - f3_101435)), TX(21)}), Value(0.006)}; invoke(t255517, NM(175), SITE(168152), t255518, uint32_t(7)); }); });
}
}
return undefined;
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
// at 160181
Value w19016(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101859 = c.fn->held_()[0]; const Value w_101857 = c.fn->held_()[1]; const Value P14_101856 = c.fn->held_()[2];  Value t_101860 = c[0]; 
Value u_101861 = ({ const Value t256767[] = {Value(((num(t_101860) - num(t0_101859)) / 1.6))}; call(G.clamp37_5035, undefined, t256767, uint32_t(1)); }); double v_101862 = (num(t_101860) - num(t0_101859));
return made(SHAPE(2589), {({ const Value t256768 = w_101857; ({ const Value t256769[] = {t_101860}; invoke(t256768, NM(53), SITE(169098), t256769, uint32_t(1)); }); }), (truthy(({ const Value t256770[] = {t_101860, t0_101859, add(t0_101859, Value(2.2))}; call(G.on5_5041, undefined, t256770, uint32_t(3)); })) ? listed({Value(function(w19017, "", 1, {P14_101856, u_101861, Value(v_101862)}, 2))}) : Value(array()))});
}
// at 160203
Value w19024(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101876 = c.fn->held_()[0]; const Value t0_101879 = c.fn->held_()[1]; const Value P14_101875 = c.fn->held_()[2];  Value t_101880 = c[0]; 
return made(SHAPE(2580), {({ const Value t256828 = w_101876; ({ const Value t256829[] = {t_101880}; invoke(t256828, NM(53), SITE(169143), t256829, uint32_t(1)); }); }), made(SHAPE(2606), {Value((truthy(({ const Value t256830[] = {t_101880, Value(1.6), add(t0_101879, Value(2.8))}; call(G.on5_5041, undefined, t256830, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t256833 = ({ const Value t256831[] = {t_101880, Value(1.2), Value(1.6)}; call(G.on5_5041, undefined, t256831, uint32_t(3)); }); truthy(t256833) ? t256833 : ({ const Value t256832[] = {t_101880, add(t0_101879, Value(2.5)), add(t0_101879, Value(2.8))}; call(G.on5_5041, undefined, t256832, uint32_t(3)); }); })}), (truthy(({ const Value t256834[] = {t_101880, add(t0_101879, Value(0.4)), add(t0_101879, Value(2.6))}; call(G.on5_5041, undefined, t256834, uint32_t(3)); })) ? listed({Value(function(w19025, "", 1, {P14_101875}, 2))}) : Value(array()))});
}
// function 160241
Value w19042(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160474
Value w19067(const Call& c) { (void)c;     Value p4_101975 = c[0]; 
(void)({ const Value t257173 = p4_101975; ({ const Value t257174[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16594)}; invoke(t257173, NM(126), SITE(169325), t257174, uint32_t(5)); }); });
for (Walk t257175(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t257175.next();) { const Value t257176 = listOf(t257175.now()); Value a2_101976 = element(t257176, 0.0); Value b_101977 = element(t257176, 1.0);
(void)({ const Value t257177 = p4_101975; ({ const Value t257178[] = {a2_101976, b_101977, Value(0.018), TX(1661)}; invoke(t257177, NM(112), SITE(169326), t257178, uint32_t(4)); }); });
}
(void)({ const Value t257179 = p4_101975; ({ const Value t257180[] = {TX(4445), Value(0.0), Value(0.12), Value(0.04), TX(1710)}; invoke(t257179, NM(122), SITE(169327), t257180, uint32_t(5)); }); });
return undefined;
}
// play 160796
Value w19141(const Call& c) { (void)c;   const Value d_102184 = c.fn->held_()[0];  Value c2_102186 = c[0]; 
return f5716(c2_102186, d_102184);
}
// baked 161085
Value w19167(const Call& c) { (void)c;     Value p_102256 = c[0]; Value x_102257 = c[1]; Value y_102258 = c[2]; Value t_102259 = c[3]; 
return ({ const Value t257821 = p_102256; ({ const Value t257822[] = {x_102257, y_102258, Value(function(w19168, "", 1, {t_102259}, 2))}; invoke(t257821, NM(431), SITE(169705), t257822, uint32_t(3)); }); });
}
// half4 161948
Value w19192(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102351 = c[0]; 
return ((!equal(get(a2_102351, NM(49), SITE(169807)), TX(2742)) || less(get(a2_102351, NM(58), SITE(169808)), Value(12.0), 0)) ? a2_102351 : ({ Obj* t257936 = object(9); copyInto(t257936, a2_102351); t257936->put(NM(58), Value(({ Value t257937 = get(a2_102351, NM(58), SITE(169794)); (num(t257937) - G.HALF8_5161); }))); t257936->put(NM(97), ({ const Value t257938 = get(a2_102351, NM(97), SITE(169795)); ({ const Value t257939[] = {Value(function(w19193, "", 1, {}, 2))}; invoke(t257938, NM(16), SITE(169796), t257939, uint32_t(1)); }); })); t257936->put(NM(932), ({ const Value t257940 = get(a2_102351, NM(932), SITE(169797)); ({ const Value t257941[] = {Value(function(w19194, "", 1, {}, 2))}; invoke(t257940, NM(16), SITE(169798), t257941, uint32_t(1)); }); })); t257936->put(NM(2191), ({ const Value t257944 = ({ const Value t257942 = get(a2_102351, NM(2191), SITE(169799)); ({ const Value t257943[] = {Value(function(w19195, "", 1, {}, 2))}; invoke(t257942, NM(52), SITE(169800), t257943, uint32_t(1)); }); }); ({ const Value t257945[] = {Value(function(w19196, "", 1, {}, 2))}; invoke(t257944, NM(16), SITE(169801), t257945, uint32_t(1)); }); })); t257936->put(NM(322), Value(function(w19197, "view", 1, {a2_102351}, 2))); t257936->put(NM(246), ({ const Value t257946 = get(a2_102351, NM(246), SITE(169802)); ({ const Value t257947[] = {Value(function(w19198, "", 1, {}, 2))}; invoke(t257946, NM(16), SITE(169803), t257947, uint32_t(1)); }); })); t257936->put(NM(2189), ({ const Value t257950 = ({ const Value t257948 = get(a2_102351, NM(2189), SITE(169804)); ({ const Value t257949[] = {Value(function(w19199, "", 1, {}, 2))}; invoke(t257948, NM(52), SITE(169805), t257949, uint32_t(1)); }); }); ({ const Value t257951[] = {Value(function(w19200, "", 1, {}, 2))}; invoke(t257950, NM(16), SITE(169806), t257951, uint32_t(1)); }); })); t257936->put(NM(53), Value(function(w19201, "at", 1, {a2_102351}, 2))); Value{t257936}; }));
}
// function 162287
Value w19214(const Call& c) { (void)c;     Value q2_102384 = c[0]; 
return get(q2_102384, NM(122), SITE(169816));
}
// function 162584
Value w19305(const Call& c) { (void)c;   const Value x_102641 = c.fn->held_()[0]; const Value t_102645 = c.fn->held_()[1]; const Value t0_102643 = c.fn->held_()[2]; const bool shut3_102647 = truthy(c.fn->held_()[3]);  Value p_102648 = c[0]; 
return ({ const Value t258651 = p_102648; ({ const Value t258652[] = {Value((num(x_102641) - 0.5)), Value(0.0), Value(function(w19306, "", 1, {t_102645, t0_102643, Value(shut3_102647)}, 2))}; invoke(t258651, NM(431), SITE(170363), t258652, uint32_t(3)); }); });
}
// function 162791
Value w19354(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_102724 = c.fn->held_()[0]; const Value d_102723 = c.fn->held_()[1];  Value f3_102727 = c[0]; Value k_102728 = c[1]; 
return (truthy(({ const Value t258839 = ({ const Value t258836 = want_102724; !truthy(t258836) ? t258836 : get(d_102723, NM(909), SITE(170532)); }); !truthy(t258839) ? t258839 : Value(!truthy(({ const Value t258837 = want_102724; ({ const Value t258838[] = {element(get(d_102723, NM(909), SITE(170533)), k_102728)}; invoke(t258837, NM(277), SITE(170534), t258838, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t258834 = self; ({ const Value t258835[] = {k_102728}; invoke(t258834, NM(1786), SITE(170531), t258835, uint32_t(1)); }); }));
}
// out 163176
Value w19401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102866 = c[0]; 
if (!equal(({ Value t259253; t259253 = ({ const Value t259254 = get(self, NM(1993), SITE(170874)); if (t259254.none()) goto L259252; get(t259254, NM(3634), SITE(170875)); }); L259252: t259253; }), c2_102866)) {
{
(void)({ const Value t259256 = ({ const Value t259255 = c2_102866; invoke(t259255, NM(3643), SITE(170876), nullptr, uint32_t(0)); }); set(self, NM(1993), t259256, SITE(170877)); t259256; });
(void)({ const Value t259257 = get(self, NM(1993), SITE(170878)); ({ const Value t259258[] = {get(c2_102866, NM(3633), SITE(170879))}; invoke(t259257, NM(3635), SITE(170880), t259258, uint32_t(1)); }); });
(void)({ const Value t259259 = Value(object()); set(self, NM(76), t259259, SITE(170881)); t259259; });
(void)({ Value t259262 = get(get(self, NM(1993), SITE(170884)), NM(627), SITE(170885)); ({ const double t259261 = ({ Value t259260 = get(self, NM(627), SITE(170882)); (num(t259260) * num(get(self, NM(3720), SITE(170883)))); }); set(t259262, NM(495), Value(t259261), SITE(170886)); t259261; }); });
}
}
Value kind3_102867 = ({ const Value t259263[] = {get(self, NM(419), SITE(170887))}; call(G.echoOf_5191, undefined, t259263, uint32_t(1)); });
Value h4_102868 = element(get(self, NM(76), SITE(170888)), kind3_102867);
if (!truthy(h4_102868)) {
{
(void)(h4_102868 = ({ Value t259266 = get(self, NM(76), SITE(170890)); ({ const Value t259265 = made(SHAPE(2653), {({ const Value t259264 = c2_102866; invoke(t259264, NM(3643), SITE(170889), nullptr, uint32_t(0)); })}); put(t259266, kind3_102867, t259265); t259265; }); }));
(void)({ const Value t259267 = get(h4_102868, NM(350), SITE(170891)); ({ const Value t259268[] = {get(self, NM(1993), SITE(170892))}; invoke(t259267, NM(3635), SITE(170893), t259268, uint32_t(1)); }); });
if (truthy(get(c2_102866, NM(3748), SITE(170894)))) {
{
Value I2_102869 = f5870(kind3_102867, get(c2_102866, NM(3745), SITE(170895)), undefined); Value b_102870 = ({ const Value t259269 = c2_102866; ({ const Value t259270[] = {Value(2.0), lengthOf(element(I2_102869, 0.0), SITE(170896)), get(c2_102866, NM(3745), SITE(170897))}; invoke(t259269, NM(3746), SITE(170898), t259270, uint32_t(3)); }); }); Value v_102871 = ({ const Value t259271 = c2_102866; invoke(t259271, NM(3748), SITE(170899), nullptr, uint32_t(0)); }); Value f3_102872 = ({ Value t259274 = h4_102868; ({ const Value t259273 = ({ const Value t259272 = c2_102866; invoke(t259272, NM(3644), SITE(170900), nullptr, uint32_t(0)); }); set(t259274, NM(488), t259273, SITE(170901)); t259273; }); });
double m3_102873 = Jround((num(get(c2_102866, NM(3745), SITE(170902))) / 12000.0));
Box* e_102874 = box(Value(0.0));
(void)({ const Value t259275 = I2_102869; ({ const Value t259276[] = {Value(function(w19402, "", 2, {b_102870, Value(m3_102873), Value(reinterpret_cast<uint64_t>(e_102874), 0)}, 2))}; invoke(t259275, NM(21), SITE(170903), t259276, uint32_t(1)); }); });
(void)({ const bool t259277 = false; set(v_102871, NM(3749), Value(t259277), SITE(170904)); t259277; });
(void)({ const Value t259278 = b_102870; set(v_102871, NM(1662), t259278, SITE(170905)); t259278; });
(void)({ const Value t259279 = TX(14000); set(f3_102872, NM(89), t259279, SITE(170906)); t259279; });
(void)({ const double t259280 = 160.0; set(get(f3_102872, NM(3645), SITE(170907)), NM(495), Value(t259280), SITE(170908)); t259280; });
(void)({ const Value t259281 = f3_102872; ({ const Value t259282[] = {v_102871}; invoke(t259281, NM(3635), SITE(170909), t259282, uint32_t(1)); }); });
(void)({ const Value t259283 = v_102871; ({ const Value t259284[] = {get(h4_102868, NM(350), SITE(170910))}; invoke(t259283, NM(3635), SITE(170911), t259284, uint32_t(1)); }); });
(void)({ Value t259286 = get(get(h4_102868, NM(350), SITE(170912)), NM(627), SITE(170913)); ({ const double t259285 = (1.0 / std::sqrt(num(add(Value(1.0), e_102874->v)))); set(t259286, NM(495), Value(t259285), SITE(170914)); t259285; }); });
}
}
}
}
return h4_102868;
}
// ends 163496
Value w19432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_102967 = c[0]; 
Value r_102968 = get(self, NM(336), SITE(171342)); Value w_102969 = ({ const Value t259695[] = {get(self, NM(419), SITE(171343))}; call(G.HOST_5219, undefined, t259695, uint32_t(1)); });
if (truthy(get(r_102968, NM(932), SITE(171344)))) {
(void)({ Value t259697; t259697 = ({ const Value t259698 = get(r_102968, NM(112), SITE(171345)); const Value t259699 = get(t259698, NM(1840), SITE(171346)); if (t259699.none()) goto L259696; ({ const Value t259700[] = {Value(false)}; call(t259699, t259698, t259700, uint32_t(1)); }); }); L259696: t259697; });
}
if (truthy(({ const Value t259701 = get(r_102968, NM(12), SITE(171347)); !truthy(t259701) ? t259701 : get(self, NM(2367), SITE(171348)); }))) {
{
(void)({ const Value t259702 = null; set(self, NM(336), t259702, SITE(171349)); t259702; });
(void)({ const Value t259707 = made(SHAPE(2660), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2884), ({ const Value t259706 = ({ Value t259705 = ({ const Value t259704 = get(self, NM(2625), SITE(171352)); Value t259703 = get(t259704, NM(2039), SITE(171350)); if (!truthy(t259703)) { t259703 = Value(object()); set(t259704, NM(2039), t259703, SITE(171351)); } t259703; }); f5862(t259705, TX(2884), TX(12), get(get(self, NM(167), SITE(171353)), NM(115), SITE(171354)), undefined); }); truthy(t259706) ? t259706 : TX(16729); })})}), Value(array()), Value(function(w19433, "view", 0, {self}, 2)), Value(function(w19434, "at", 1, {self}, 2))}); set(self, NM(2112), t259707, SITE(171355)); t259707; });
}
} else {
{
(void)({ const Value t259708 = null; set(self, NM(2112), t259708, SITE(171356)); t259708; });
Value l_102973 = (truthy(({ const Value t259712 = get(r_102968, NM(30), SITE(171362)); truthy(t259712) ? t259712 : get(get(r_102968, NM(112), SITE(171363)), NM(3976), SITE(171364)); })) ? null : ({ Value t259711 = ({ const Value t259710 = get(self, NM(2625), SITE(171359)); Value t259709 = get(t259710, NM(2039), SITE(171357)); if (!truthy(t259709)) { t259709 = Value(object()); set(t259710, NM(2039), t259709, SITE(171358)); } t259709; }); f5862(t259711, w_102969, TX(3344), get(get(self, NM(167), SITE(171360)), NM(115), SITE(171361)), undefined); }));
if (truthy(({ const Value t259713 = l_102973; !truthy(t259713) ? t259713 : Value(!truthy(cut3_102967)); }))) {
(void)({ const Value t259714 = self; ({ const Value t259715[] = {w_102969, l_102973, Value(0.3)}; invoke(t259714, NM(3939), SITE(171365), t259715, uint32_t(3)); }); });
}
}
}
(void)({ const Value t259716 = get(self, NM(122), SITE(171366)); set(self, NM(3589), t259716, SITE(171367)); t259716; });
(void)({ const Value t259717 = self; invoke(t259717, NM(31), SITE(171368), nullptr, uint32_t(0)); });
(void)({ const Value t259718 = r_102968; invoke(t259718, NM(918), SITE(171369), nullptr, uint32_t(0)); });
return undefined;
}
// function 163829
Value w19492(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103148 = c[0]; 
return ({ const Value t260530 = p2_103148; ({ const Value t260531[] = {get(G16_103093, NM(1916), SITE(172158)), Value(0.0), Value(function(w19493, "", 1, {Value(up6_103101), G16_103093}, 2))}; invoke(t260530, NM(431), SITE(172159), t260531, uint32_t(3)); }); });
}
// person 163929
Value w19505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103198 = c[0]; Value m3_103199 = c[1]; Value s2_103200 = c[2]; 
Value V3_103201 = get(self, NM(2206), SITE(172266)); double y_103202 = ({ double t260614 = ({ Value t260612 = get(V3_103201, NM(8), SITE(172267)); (num(t260612) - ({ Value t260611 = ({ const Value t260610 = get(m3_103199, NM(8), SITE(172268)); truthy(t260610) ? t260610 : Value(0.0); }); (num(t260611) * num(get(V3_103201, NM(135), SITE(172269)))); })); }); (t260614 - (truthy(get(m3_103199, NM(108), SITE(172272))) ? ({ double t260613 = (equal(get(self, NM(419), SITE(172270)), TX(2886)) ? 0.13 : 0.2); (t260613 * num(get(V3_103201, NM(135), SITE(172271)))); }) : 0.0)); }); Value a2_103203 = ({ const Value t260615 = V3_103201; ({ const Value t260616[] = {get(m3_103199, NM(7), SITE(172273))}; invoke(t260615, NM(83), SITE(172274), t260616, uint32_t(1)); }); }); Value L3_103204 = ({ const Value t260619 = ({ Value t260618 = G.LOOKS4_5175; element(t260618, ({ const Value t260617 = get(m3_103199, NM(91), SITE(172275)); truthy(t260617) ? t260617 : get(m3_103199, NM(909), SITE(172276)); })); }); truthy(t260619) ? t260619 : get(G.LOOKS4_5175, NM(910), SITE(172277)); });
(void)({ double t260620 = (0.3 * num(get(V3_103201, NM(135), SITE(172278)))); double t260621 = Jmax(2.0, (0.055 * num(get(V3_103201, NM(135), SITE(172279))))); f1760(x_103198, a2_103203, Value(y_103202), Value(t260620), Value(t260621), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_103205 = ({ Obj* t260622 = object(4); copyInto(t260622, L3_103204); copyInto(t260622, m3_103199); t260622->put(NM(135), ({ const Value t260623 = get(L3_103204, NM(135), SITE(172280)); truthy(t260623) ? t260623 : Value(1.0); })); t260622->put(NM(123), get(self, NM(122), SITE(172281))); Value{t260622}; });
if (truthy(({ const bool t260626 = ({ Value t260624 = get(o_103205, NM(111), SITE(172282)); !equal(t260624, ({ 0.0; undefined; })); }); !t260626 ? Value(t260626) : ({ const Value t260625 = get(o_103205, NM(57), SITE(172283)); truthy(t260625) ? t260625 : get(o_103205, NM(633), SITE(172284)); }); }))) {
(void)({ const double t260627 = 1.0; set(o_103205, NM(638), Value(t260627), SITE(172285)); t260627; });
}
(void)eraseName(o_103205, NM(7));
(void)eraseName(o_103205, NM(8));
(void)f523(x_103198, a2_103203, Value(y_103202), get(V3_103201, NM(135), SITE(172286)), o_103205);
if (truthy(({ const Value t260633 = ({ const Value t260631 = ({ Value t260629; t260629 = ({ const Value t260630 = get(self, NM(2112), SITE(172287)); if (t260630.none()) goto L260628; get(t260630, NM(1954), SITE(172288)); }); L260628: t260629; }); !truthy(t260631) ? t260631 : Value(equal(get(m3_103199, NM(57), SITE(172289)), TX(51))); }); !truthy(t260633) ? t260633 : Value((({ Value t260632 = get(V3_103201, NM(135), SITE(172290)); (num(t260632) * num(get(G.Pen2_1496, NM(108), SITE(172291)))); }) > 30.0)); }))) {
{
Value d_103206 = ({ const Value t260634 = get(m3_103199, NM(114), SITE(172292)); truthy(t260634) ? t260634 : Value(1.0); });
(void)({ const Value t260636 = ({ const Value t260635[] = {x_103198, get(V3_103201, NM(135), SITE(172293))}; construct(G.Pen2_1496, t260635, uint32_t(2)); }); ({ const Value t260637[] = {add(a2_103203, Value(({ double t260638 = (num(d_103206) * 0.33); (t260638 * num(get(V3_103201, NM(135), SITE(172294)))); }))), Value((y_103202 - ({ double t260640 = (({ Value t260639 = get(m3_103199, NM(111), SITE(172295)); equal(t260639, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t260640 * num(get(V3_103201, NM(135), SITE(172296)))); }))), Value(function(w19506, "", 1, {self}, 2))}; invoke(t260636, NM(53), SITE(172297), t260637, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164104
Value w19552(const Call& c) { (void)c;     Value l_103313 = c[0]; 
return Value(equal(get(l_103313, NM(1019), SITE(172609)), TX(3025)));
}
// on10 164196
Value w19570(const Call& c) { (void)c;     Value t_103359 = c[0]; Value a2_103360 = c[1]; Value b_103361 = c[2]; 
return Value((less(t_103359, a2_103360, 3) && less(t_103359, b_103361, 0)));
}
// function 164363
Value w19601(const Call& c) { (void)c;   const Value t_103427 = c.fn->held_()[0]; const Value kick_103428 = c.fn->held_()[1];  Value p2_103447 = c[0]; 
double s2_103448 = (0.03 * std::sin((num(t_103427) * 2.4)));
(void)({ const Value t261258 = p2_103447; ({ const Value t261259[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261258, NM(112), SITE(172879), t261259, uint32_t(6)); }); });
(void)({ const Value t261260 = p2_103447; ({ const Value t261261[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261260, NM(112), SITE(172880), t261261, uint32_t(6)); }); });
(void)({ const Value t261262 = p2_103447; ({ const Value t261263[] = {Value(s2_103448), Value(0.3), Value(function(w19602, "", 1, {t_103427, kick_103428}, 2))}; invoke(t261262, NM(431), SITE(172881), t261263, uint32_t(3)); }); });
return undefined;
}
// function 164496
Value w19617(const Call& c) { (void)c;   const Value d_103481 = c.fn->held_()[0];  Value c2_103482 = c[0]; 
return f5892(c2_103482, d_103481);
}
// function 165716
Value w19793(const Call& c) { (void)c;     Value u_104118 = c[0]; 
return listed({Value(({ double t262876 = ((-0.046) + (num(u_104118) * 0.078)); (t262876 + (0.007 * std::sin((num(u_104118) * 31.0)))); })), Value(({ double t262879 = (0.0025 + ({ double t262878 = ({ double t262877 = (0.011 * (1.0 - (0.55 * num(u_104118)))); (t262877 + (less(u_104118, Value(0.16), 0) ? 0.008 : 0.0)); }); (t262878 * std::sin(((num(u_104118) * 31.0) + 1.2))); })); (t262879 + (0.004 * std::sin((num(u_104118) * 9.0)))); }))});
}
// table 166116
Value w19835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263455 = self; needObject(t263455); Value L3_104265 = get(t263455, NM(171), SITE(174481)); Value w_104266 = get(t263455, NM(4), SITE(174482)); Value h4_104267 = get(t263455, NM(182), SITE(174483)); Value pd_104268 = get(t263455, NM(3792), SITE(174484)); double H6_104269 = (num(h4_104267) - num(get(L3_104265, NM(830), SITE(174485)))); Value c2_104270 = ({ const Value t263456 = self; ({ const Value t263457[] = {Value((num(w_104266) * num(pd_104268))), Value(((H6_104269 + 2.0) * num(pd_104268)))}; invoke(t263456, NM(1498), SITE(174486), t263457, uint32_t(2)); }); }); Value x_104271 = ({ const Value t263458 = c2_104270; ({ const Value t263459[] = {TX(19)}; invoke(t263458, NM(41), SITE(174487), t263459, uint32_t(1)); }); }); Value R3_104272 = ({ const Value t263460[] = {Value(11.0)}; call(G.rng8_5348, undefined, t263460, uint32_t(1)); }); double vx_104273 = (num(w_104266) / 2.0); double hz_104274 = ({ Value t263461 = get(L3_104265, NM(2466), SITE(174488)); (num(t263461) - num(get(L3_104265, NM(830), SITE(174489)))); });
(void)({ const Value t263462 = x_104271; ({ const Value t263463[] = {pd_104268, pd_104268}; invoke(t263462, NM(155), SITE(174490), t263463, uint32_t(2)); }); });
(void)({ const Value t263464 = x_104271; ({ const Value t263465[] = {Value(0.0), Value(2.0)}; invoke(t263464, NM(180), SITE(174491), t263465, uint32_t(2)); }); });
(void)({ const Value t263466 = TX(17067); set(x_104271, NM(25), t263466, SITE(174492)); t263466; });
(void)({ const Value t263467 = x_104271; ({ const Value t263468[] = {Value(0.0), Value(0.0), w_104266, Value(H6_104269)}; invoke(t263467, NM(44), SITE(174493), t263468, uint32_t(4)); }); });
double n3_104276 = (truthy(get(self, NM(450), SITE(174494))) ? 15.0 : 9.0); double W8_104277 = ((num(w_104266) * 1.9) / n3_104276);
{ double i_104283 = (-1.0);
for (; (i_104283 <= n3_104276); (i_104283 = (i_104283 + 1.0))) {
{
double a2_104284 = ({ double t263470 = (vx_104273 - (num(w_104266) * 0.95)); (t263470 + (i_104283 * W8_104277)); }); double b_104285 = (a2_104284 + W8_104277);
(void)({ const Value t263471 = x_104271; invoke(t263471, NM(159), SITE(174495), nullptr, uint32_t(0)); });
(void)({ const Value t263472 = x_104271; ({ const Value t263473[] = {Value(f19836(a2_104284, 0.0, vx_104273, hz_104274, H6_104269)), Value(0.0)}; invoke(t263472, NM(166), SITE(174496), t263473, uint32_t(2)); }); });
(void)({ const Value t263474 = x_104271; ({ const Value t263475[] = {Value(f19836(b_104285, 0.0, vx_104273, hz_104274, H6_104269)), Value(0.0)}; invoke(t263474, NM(165), SITE(174497), t263475, uint32_t(2)); }); });
(void)({ const Value t263476 = x_104271; ({ const Value t263477[] = {Value(f19836(b_104285, H6_104269, vx_104273, hz_104274, H6_104269)), Value(H6_104269)}; invoke(t263476, NM(165), SITE(174498), t263477, uint32_t(2)); }); });
(void)({ const Value t263478 = x_104271; ({ const Value t263479[] = {Value(f19836(a2_104284, H6_104269, vx_104273, hz_104274, H6_104269)), Value(H6_104269)}; invoke(t263478, NM(165), SITE(174499), t263479, uint32_t(2)); }); });
(void)({ const Value t263480 = x_104271; invoke(t263480, NM(164), SITE(174500), nullptr, uint32_t(0)); });
(void)({ const Value t263483 = glue({TX(85), (less(call(R3_104272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17068) : TX(17069)), TX(1), ({ const Value t263481 = Value((0.05 + (0.16 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))))); ({ const Value t263482[] = {Value(3.0)}; invoke(t263481, NM(174), SITE(174501), t263482, uint32_t(1)); }); }), TX(21)}); set(x_104271, NM(25), t263483, SITE(174502)); t263483; });
(void)({ const Value t263484 = x_104271; invoke(t263484, NM(161), SITE(174503), nullptr, uint32_t(0)); });
{ double g_104286 = 0.0;
for (; (g_104286 < 9.0); (g_104286 = (g_104286 + 1.0))) {
{
double u_104287 = (a2_104284 + (W8_104277 * num(call(R3_104272, undefined, nullptr, uint32_t(0))))); double y12_104288 = ((H6_104269 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_104289 = (y12_104288 + (H6_104269 * (0.15 + (0.4 * num(call(R3_104272, undefined, nullptr, uint32_t(0))))))); double s2_104290 = ((W8_104277 * 0.05) * (num(call(R3_104272, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t263488 = glue({TX(17070), ({ const Value t263486 = Value((0.1 + (0.18 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))))); ({ const Value t263487[] = {Value(3.0)}; invoke(t263486, NM(174), SITE(174504), t263487, uint32_t(1)); }); }), TX(21)}); set(x_104271, NM(158), t263488, SITE(174505)); t263488; });
(void)({ const Value t263489 = add(Value(0.7), call(R3_104272, undefined, nullptr, uint32_t(0))); set(x_104271, NM(162), t263489, SITE(174506)); t263489; });
(void)({ const Value t263490 = x_104271; invoke(t263490, NM(159), SITE(174507), nullptr, uint32_t(0)); });
(void)({ const Value t263491 = x_104271; ({ const Value t263492[] = {Value(f19836(u_104287, y12_104288, vx_104273, hz_104274, H6_104269)), Value(y12_104288)}; invoke(t263491, NM(166), SITE(174508), t263492, uint32_t(2)); }); });
(void)({ const Value t263493 = x_104271; ({ const Value t263494[] = {Value(f19836((u_104287 + (s2_104290 * 3.0)), ((y12_104288 + y2_104289) / 2.0), vx_104273, hz_104274, H6_104269)), Value(((y12_104288 + y2_104289) / 2.0)), Value(f19836((u_104287 + s2_104290), y2_104289, vx_104273, hz_104274, H6_104269)), Value(y2_104289)}; invoke(t263493, NM(212), SITE(174509), t263494, uint32_t(4)); }); });
(void)({ const Value t263495 = x_104271; invoke(t263495, NM(163), SITE(174510), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_104272, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_104291 = (H6_104269 * (0.1 + (0.7 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))))); double u_104292 = (a2_104284 + (W8_104277 * (0.3 + (0.4 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t263496 = TX(17071); set(x_104271, NM(25), t263496, SITE(174511)); t263496; });
(void)({ const Value t263497 = x_104271; invoke(t263497, NM(159), SITE(174512), nullptr, uint32_t(0)); });
(void)({ const Value t263498 = x_104271; ({ const Value t263499[] = {Value(f19836(u_104292, y2_104291, vx_104273, hz_104274, H6_104269)), Value(y2_104291), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263498, NM(160), SITE(174513), t263499, uint32_t(7)); }); });
(void)({ const Value t263500 = x_104271; invoke(t263500, NM(161), SITE(174514), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263501 = TX(17072); set(x_104271, NM(158), t263501, SITE(174515)); t263501; });
(void)({ const double t263502 = 1.3; set(x_104271, NM(162), Value(t263502), SITE(174516)); t263502; });
(void)({ const Value t263503 = x_104271; invoke(t263503, NM(159), SITE(174517), nullptr, uint32_t(0)); });
(void)({ const Value t263504 = x_104271; ({ const Value t263505[] = {Value(f19836(a2_104284, 0.0, vx_104273, hz_104274, H6_104269)), Value(0.0)}; invoke(t263504, NM(166), SITE(174518), t263505, uint32_t(2)); }); });
(void)({ const Value t263506 = x_104271; ({ const Value t263507[] = {Value(f19836(a2_104284, H6_104269, vx_104273, hz_104274, H6_104269)), Value(H6_104269)}; invoke(t263506, NM(165), SITE(174519), t263507, uint32_t(2)); }); });
(void)({ const Value t263508 = x_104271; invoke(t263508, NM(163), SITE(174520), nullptr, uint32_t(0)); });
}
} }
for (Walk t263509(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t263509.next();) { const Value t263510 = listOf(t263509.now()); Value a2_104293 = element(t263510, 0.0); Value y2_104294 = element(t263510, 1.0); Value r_104295 = element(t263510, 2.0);
{
(void)({ const Value t263511 = TX(17073); set(x_104271, NM(158), t263511, SITE(174521)); t263511; });
(void)({ const double t263512 = 1.8; set(x_104271, NM(162), Value(t263512), SITE(174522)); t263512; });
(void)({ const Value t263513 = x_104271; invoke(t263513, NM(159), SITE(174523), nullptr, uint32_t(0)); });
(void)({ const Value t263514 = x_104271; ({ const Value t263515[] = {Value((num(w_104266) * num(a2_104293))), Value((H6_104269 * num(y2_104294))), r_104295, Value((num(r_104295) * G.F5_5345)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t263514, NM(160), SITE(174524), t263515, uint32_t(7)); }); });
(void)({ const Value t263516 = x_104271; invoke(t263516, NM(163), SITE(174525), nullptr, uint32_t(0)); });
}
}
Value m3_104278 = ({ const Value t263517 = self; ({ const Value t263518[] = {Value((num(w_104266) / 4.0)), Value((H6_104269 / 4.0))}; invoke(t263517, NM(1498), SITE(174526), t263518, uint32_t(2)); }); }); Value y_104279 = ({ const Value t263519 = m3_104278; ({ const Value t263520[] = {TX(19)}; invoke(t263519, NM(41), SITE(174527), t263520, uint32_t(1)); }); });
(void)({ const Value t263521 = y_104279; ({ const Value t263522[] = {Value(0.25), Value(0.25)}; invoke(t263521, NM(155), SITE(174528), t263522, uint32_t(2)); }); });
(void)({ const Value t263523 = TX(17074); set(y_104279, NM(25), t263523, SITE(174529)); t263523; });
(void)({ const Value t263524 = y_104279; ({ const Value t263525[] = {Value(0.0), Value(0.0), w_104266, Value(H6_104269)}; invoke(t263524, NM(44), SITE(174530), t263525, uint32_t(4)); }); });
(void)({ const Value t263526 = TX(296); set(y_104279, NM(220), t263526, SITE(174531)); t263526; });
double cy_104280 = ({ double t263528 = ({ Value t263527 = get(L3_104265, NM(1057), SITE(174532)); (num(t263527) - num(get(L3_104265, NM(830), SITE(174533)))); }); (t263528 - (truthy(get(self, NM(450), SITE(174534))) ? 4.0 : 12.0)); });
(void)({ double t263529 = (num(w_104266) * 0.5); double t263530 = (num(w_104266) * (truthy(get(self, NM(450), SITE(174535))) ? 0.62 : 0.85)); double t263531 = (H6_104269 * (truthy(get(self, NM(450), SITE(174536))) ? 0.82 : 0.62)); f1760(y_104279, Value(t263529), Value(cy_104280), Value(t263530), Value(t263531), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t263532 = (num(w_104266) * 0.5); double t263533 = (num(w_104266) * 0.42); f1760(y_104279, Value(t263532), Value(cy_104280), Value(t263533), Value((H6_104269 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t263534 = TX(1868); set(x_104271, NM(220), t263534, SITE(174537)); t263534; });
(void)({ const Value t263535 = x_104271; ({ const Value t263536[] = {m3_104278, Value(1.0), Value(1.0), Value((num(get(m3_104278, NM(27), SITE(174538))) - 2.0)), Value((num(get(m3_104278, NM(40), SITE(174539))) - 2.0)), Value(0.0), Value(0.0), w_104266, Value(H6_104269)}; invoke(t263535, NM(46), SITE(174540), t263536, uint32_t(9)); }); });
(void)({ const Value t263537 = TX(97); set(x_104271, NM(220), t263537, SITE(174541)); t263537; });
(void)({ const Value t263538 = TX(17075); set(x_104271, NM(25), t263538, SITE(174542)); t263538; });
(void)({ const Value t263539 = x_104271; ({ const Value t263540[] = {Value(0.0), Value((-2.0)), w_104266, Value(2.0)}; invoke(t263539, NM(44), SITE(174543), t263540, uint32_t(4)); }); });
(void)({ const Value t263541 = TX(17076); set(x_104271, NM(25), t263541, SITE(174544)); t263541; });
(void)({ const Value t263542 = x_104271; ({ const Value t263543[] = {Value(0.0), Value(0.0), w_104266, Value(1.0)}; invoke(t263542, NM(44), SITE(174545), t263543, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104270});
}
// busy 166727
Value w19918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(633), SITE(175131))) && ({ Value t264326 = get(self, NM(122), SITE(175132)); less(t264326, get(get(self, NM(633), SITE(175133)), NM(75), SITE(175134)), 0); })));
}
// burst 167355
Value w19999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104999 = c[0]; Value u_105000 = c[1]; const Value t265261 = listOf(c[2]); Value at14_105001 = element(t265261, 0.0); Value a2_105002 = element(t265261, 1.0); Value b_105003 = element(t265261, 2.0); Value r_105004 = element(t265261, 3.0); Value col_105005 = element(t265261, 4.0); 
double n3_105006 = 38.0; Value c2_105007 = glue({TX(2404), col_105005, TX(21)});
if (less(u_105000, Value(0.5), 0)) {
(void)({ const Value t265262 = p_104999; ({ const Value t265263[] = {a2_105002, b_105003, Value(({ double t265264 = (num(r_105004) * 0.7); (t265264 * num(add(Value(0.4), u_105000))); })), col_105005, Value((0.5 * (1.0 - (num(u_105000) / 0.5))))}; invoke(t265262, NM(314), SITE(175801), t265263, uint32_t(5)); }); });
}
{ double i_105008 = 0.0;
for (; (i_105008 < n3_105006); (i_105008 = (i_105008 + 1.0))) {
{
double e_105009 = ({ double t265268 = ({ double t265266 = (i_105008 / n3_105006); (t265266 * num(G.TAU84_5390)); }); (t265268 + (num(({ const Value t265267[] = {Value(double(i32((num(at14_105001) * 10.0)) | i32(0.0))), Value(i_105008)}; call(G.hash_226, undefined, t265267, uint32_t(2)); })) * 0.2)); }); double v_105010 = (num(r_105004) * (0.62 + (0.42 * num(({ const Value t265269[] = {Value(51.0), Value(i_105008), Value(double(i32((num(at14_105001) * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265269, uint32_t(3)); }))))); double life_105011 = (1.35 + (0.7 * num(({ const Value t265270[] = {Value(52.0), Value(i_105008)}; call(G.hash_226, undefined, t265270, uint32_t(2)); })))); double q2_105012 = (num(u_105000) / life_105011);
if ((q2_105012 >= 1.0)) {
continue;
}

(void)({ const Value t265271 = p_104999; ({ const Value t265272[] = {Value(Jpow((1.0 - q2_105012), 0.8)), Value(function(w20001, "", 1, {u_105000, c2_105007, a2_105002, Value(e_105009), Value(v_105010), b_105003}, 2))}; invoke(t265271, NM(984), SITE(175802), t265272, uint32_t(2)); }); });
}
} }
return undefined;
}
// rain 167489
Value w20018(const Call& c) { Globals& G = *now_; (void)c;     Value p_105079 = c[0]; Value t_105080 = c[1]; Value w_105081 = c[2]; Value h4_105082 = c[3]; Value n3_105083 = c[4]; Value t265410 = c[5]; if (t265410.undef()) t265410 = Value(0.0); Value seed2_105084 = t265410; 
Value x_105085 = get(p_105079, NM(7), SITE(175914));
(void)({ const Value t265411 = TX(17260); set(x_105085, NM(158), t265411, SITE(175915)); t265411; });
(void)({ const Value t265414 = ({ const Value t265412 = p_105079; ({ const Value t265413[] = {Value(0.011)}; invoke(t265412, NM(4), SITE(175916), t265413, uint32_t(1)); }); }); set(x_105085, NM(162), t265414, SITE(175917)); t265414; });
(void)({ const Value t265415 = x_105085; invoke(t265415, NM(159), SITE(175918), nullptr, uint32_t(0)); });
{ double i_105086 = 0.0;
for (; less(Value(i_105086), n3_105083, 0); (i_105086 = (i_105086 + 1.0))) {
{
const Value t265417 = listOf(f59(t_105080, Value(1.5), Value(i_105086), seed2_105084)); Value u_105087 = element(t265417, 0.0); Value r_105088 = element(t265417, 1.0); double a2_105089 = ({ Value t265419 = ({ const Value t265418[] = {Value(1.0)}; call(r_105088, undefined, t265418, uint32_t(1)); }); (num(t265419) * num(add(w_105081, Value(0.5)))); }); Value y_105090 = ({ const Value t265420[] = {add(h4_105082, Value(0.2)), Value(((-0.3) * num(({ const Value t265421[] = {Value(2.0)}; call(r_105088, undefined, t265421, uint32_t(1)); })))), u_105087}; call(G.mix38_5415, undefined, t265420, uint32_t(3)); });
(void)({ const Value t265422 = x_105085; ({ const Value t265423[] = {Value(a2_105089), y_105090}; invoke(t265422, NM(166), SITE(175919), t265423, uint32_t(2)); }); });
(void)({ const Value t265424 = x_105085; ({ const Value t265425[] = {Value((a2_105089 - 0.035)), ({ Value t265427 = add(y_105090, Value(0.17)); add(t265427, Value((0.08 * num(({ const Value t265426[] = {Value(3.0)}; call(r_105088, undefined, t265426, uint32_t(1)); }))))); })}; invoke(t265424, NM(165), SITE(175920), t265425, uint32_t(2)); }); });
}
} }
(void)({ const Value t265428 = x_105085; invoke(t265428, NM(163), SITE(175921), nullptr, uint32_t(0)); });
return undefined;
}
// back 168013
Value w20099(const Call& c) { Globals& G = *now_; (void)c;   const Value la_105367 = c.fn->held_()[0]; const Value lb_105368 = c.fn->held_()[1];  Value p_105374 = c[0]; Value w2_105375 = c[1]; Value h4_105376 = c[2]; 
return ({ const Value t266105[] = {p_105374, w2_105375, h4_105376, made(SHAPE(2746), {Value((num(w2_105375) * 0.62)), listed({listed({Value(1.0), Value((num(la_105367) * 0.45))}), listed({Value(2.0), add(add(la_105367, Value(3.6)), Value((Jmin(num(lb_105368), 4.0) * 0.5)))})}), listed({add(la_105367, Value(1.05))})})}; call(G.fore_5439, undefined, t266105, uint32_t(4)); });
}
// back 168030
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value p_105381 = c[0]; Value w_105382 = c[1]; Value h4_105383 = c[2]; 
return ({ const Value t266115[] = {p_105381, w_105382, Value(0.6), Value(2.1)}; call(G.counter_5441, undefined, t266115, uint32_t(4)); });
}
// chainlink 169208
Value w20261(const Call& c) { (void)c;     Value p_105855 = c[0]; Value a2_105856 = c[1]; Value b_105857 = c[2]; Value y_105858 = c[3]; Value t267377 = c[4]; if (t267377.undef()) t267377 = Value(1.7); Value h4_105859 = t267377; 
{ Value x_105860 = a2_105856;
for (; ({ Value t267379 = x_105860; less(t267379, add(b_105857, Value(0.01)), 2); }); (void)(x_105860 = add(x_105860, Value(1.6)))) {
(void)({ const Value t267380 = p_105855; ({ const Value t267381[] = {listed({listed({x_105860, y_105858}), listed({x_105860, add(y_105858, h4_105859)})}), TX(4163), Value(0.05)}; invoke(t267380, NM(255), SITE(176765), t267381, uint32_t(3)); }); });
} }
(void)({ const Value t267382 = p_105855; ({ const Value t267383[] = {a2_105856, y_105858, Value((num(b_105857) - num(a2_105856))), h4_105859, Value(function(w20262, "", 1, {a2_105856, h4_105859, b_105857, y_105858}, 2))}; invoke(t267382, NM(290), SITE(176766), t267383, uint32_t(5)); }); });
(void)({ const Value t267384 = p_105855; ({ const Value t267385[] = {listed({listed({a2_105856, add(y_105858, h4_105859)}), listed({b_105857, add(y_105858, h4_105859)})}), TX(4044), Value(0.035)}; invoke(t267384, NM(255), SITE(176767), t267385, uint32_t(3)); }); });
return undefined;
}
// room6 169314
Value w20282(const Call& c) { (void)c;     Value p_105960 = c[0]; Value w_105961 = c[1]; Value h4_105962 = c[2]; Value wall4_105963 = c[3]; Value t267561 = c[4]; if (t267561.undef()) t267561 = Value(object()); Value o_105964 = t267561; 
(void)({ const Value t267562 = p_105960; ({ const Value t267563[] = {Value((-0.1)), Value(0.0), add(w_105961, Value(0.2)), add(h4_105962, Value(0.2)), ({ const Value t267564 = p_105960; ({ const Value t267565[] = {Value(0.0), Value(0.0), Value(0.0), h4_105962, listed({Value(0.0), element(wall4_105963, 1.0)}), listed({Value(1.0), element(wall4_105963, 0.0)})}; invoke(t267564, NM(236), SITE(176852), t267565, uint32_t(6)); }); }), Value(0.0)}; invoke(t267562, NM(126), SITE(176853), t267563, uint32_t(6)); }); });
if (truthy(get(o_105964, NM(1158), SITE(176854)))) {
{ double a2_105965 = 0.1;
for (; less(Value(a2_105965), w_105961, 0); (void)(a2_105965 = (a2_105965 + 0.3))) {
(void)({ const Value t267567 = p_105960; ({ const Value t267568[] = {Value(a2_105965), Value(0.0), Value(0.13), add(h4_105962, Value(0.2)), get(o_105964, NM(1158), SITE(176855)), Value(0.0)}; invoke(t267567, NM(126), SITE(176856), t267568, uint32_t(6)); }); });
} }
}
(void)({ const Value t267569 = p_105960; ({ const Value t267570[] = {Value((-0.1)), Value(0.0), add(w_105961, Value(0.2)), Value(0.12), ({ const Value t267571 = get(o_105964, NM(138), SITE(176857)); truthy(t267571) ? t267571 : TX(17578); })}; invoke(t267569, NM(126), SITE(176858), t267570, uint32_t(5)); }); });
(void)({ const Value t267572 = p_105960; ({ const Value t267573[] = {Value((-0.1)), Value((-2.0)), add(w_105961, Value(0.2)), Value(2.0), ({ const Value t267574 = p_105960; ({ const Value t267575[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t267576 = get(o_105964, NM(423), SITE(176859)); truthy(t267576) ? t267576 : listed({TX(16926), TX(17582)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t267577 = get(o_105964, NM(423), SITE(176860)); truthy(t267577) ? t267577 : listed({TX(16926), TX(17582)}); }), 1.0)})}; invoke(t267574, NM(236), SITE(176861), t267575, uint32_t(6)); }); }), Value(0.0)}; invoke(t267572, NM(126), SITE(176862), t267573, uint32_t(6)); }); });
{ double i_105966 = 0.0;
for (; (i_105966 < 5.0); (i_105966 = (i_105966 + 1.0))) {
(void)({ const Value t267579 = p_105960; ({ const Value t267580[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_105966 * 0.11)))}), listed({add(w_105961, Value(0.1)), Value(((-0.08) - (i_105966 * 0.11)))})}), TX(17583), Value(0.008)}; invoke(t267579, NM(183), SITE(176863), t267580, uint32_t(3)); }); });
} }
return undefined;
}
// function 169513
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106048 = c[0]; 
(void)({ const Value t267847 = p2_106048; ({ const Value t267848[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17349), G.INK21_5468, Value(0.01)}; invoke(t267847, NM(126), SITE(177009), t267848, uint32_t(7)); }); });
(void)({ const Value t267849 = p2_106048; ({ const Value t267850[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6120), G.INK21_5468, Value(0.02)}; invoke(t267849, NM(126), SITE(177010), t267850, uint32_t(7)); }); });
(void)({ const Value t267851 = p2_106048; ({ const Value t267852[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17636), G.INK21_5468, Value(0.02)}; invoke(t267851, NM(126), SITE(177011), t267852, uint32_t(7)); }); });
(void)({ const Value t267853 = p2_106048; ({ const Value t267854[] = {TX(17637), Value(0.25), Value(0.25), Value(0.11), TX(17356), TX(11), Value(600.0)}; invoke(t267853, NM(122), SITE(177012), t267854, uint32_t(7)); }); });
return undefined;
}
// function 170912
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value p_106760 = c[0]; Value w_106761 = c[1]; Value h4_106762 = c[2]; 
(void)({ const Value t269859 = p_106760; ({ const Value t269860[] = {Value((-0.1)), Value((-0.1)), add(w_106761, Value(0.2)), add(h4_106762, Value(0.2)), ({ const Value t269861 = p_106760; ({ const Value t269862[] = {Value(0.0), Value(0.0), Value(0.0), h4_106762, listed({Value(0.0), TX(17362)}), listed({Value(1.0), TX(17979)})}; invoke(t269861, NM(236), SITE(177906), t269862, uint32_t(6)); }); }), Value(0.0)}; invoke(t269859, NM(126), SITE(177907), t269860, uint32_t(6)); }); });
{ double i_106764 = 0.0;
for (; (i_106764 < 90.0); (i_106764 = (i_106764 + 1.0))) {
(void)({ const Value t269864 = p_106760; ({ const Value t269865[] = {Value((num(({ const Value t269866[] = {Value(i_106764), Value(1.0)}; call(G.hash_226, undefined, t269866, uint32_t(2)); })) * num(w_106761))), Value((num(({ const Value t269867[] = {Value(i_106764), Value(2.0)}; call(G.hash_226, undefined, t269867, uint32_t(2)); })) * num(h4_106762))), Value(0.012), Value(0.006), (truthy(Jmod(i_106764, 2.0)) ? TX(17980) : TX(17981)), Value(0.0)}; invoke(t269864, NM(216), SITE(177908), t269865, uint32_t(6)); }); });
} }
double y_106763 = (num(h4_106762) / 2.0);
(void)({ const Value t269868 = p_106760; ({ const Value t269869[] = {Value(0.46), Value((y_106763 - 0.16)), Value(0.3), Value(0.05), TX(17982), Value(0.0)}; invoke(t269868, NM(216), SITE(177909), t269869, uint32_t(6)); }); });
(void)({ const Value t269870 = p_106760; ({ const Value t269871[] = {listed({listed({Value(0.2), Value((y_106763 - 0.16))}), listed({Value(0.72), Value((y_106763 - 0.17))}), listed({Value(0.69), Value((y_106763 + 0.15))}), listed({Value(0.24), Value((y_106763 + 0.16))})}), TX(17983), G.INK21_5468, Value(0.003)}; invoke(t269870, NM(221), SITE(177910), t269871, uint32_t(4)); }); });
(void)({ const Value t269872 = p_106760; ({ const Value t269873[] = {listed({listed({Value(0.2), Value((y_106763 - 0.16))}), listed({Value(0.72), Value((y_106763 - 0.17))}), listed({Value(0.715), Value((y_106763 - 0.12))}), listed({Value(0.207), Value((y_106763 - 0.11))})}), TX(17984), Value(0.0)}; invoke(t269872, NM(221), SITE(177911), t269873, uint32_t(3)); }); });
(void)({ const Value t269874 = p_106760; ({ const Value t269875[] = {listed({listed({Value(0.38), Value(y_106763)}), listed({Value(0.54), Value(y_106763)})}), TX(5342), Value(0.0035)}; invoke(t269874, NM(183), SITE(177912), t269875, uint32_t(3)); }); });
(void)({ const Value t269876 = p_106760; ({ const Value t269877[] = {listed({listed({Value(0.46), Value((y_106763 - 0.08))}), listed({Value(0.46), Value((y_106763 + 0.08))})}), TX(5342), Value(0.0035)}; invoke(t269876, NM(183), SITE(177913), t269877, uint32_t(3)); }); });
(void)({ const Value t269878 = p_106760; ({ const Value t269879[] = {TX(17985), Value(0.46), Value((y_106763 - 0.145)), Value(0.036), TX(3823)}; invoke(t269878, NM(122), SITE(177914), t269879, uint32_t(5)); }); });
return undefined;
}
// envelope 170952
Value w20583(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106786 = c[0]; 
return ({ const Value t269921[] = {Value(0.8), Value(0.0), Value(function(w20584, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20585, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269921, uint32_t(4)); });
}
// live 171023
Value w20596(const Call& c) { Globals& G = *now_; (void)c;     Value p_106824 = c[0]; Value t_106825 = c[1]; Value q3_106826 = c[2]; 
double y_106827 = (num(get(q3_106826, NM(200), SITE(177980))) / 2.0); double d_106828 = (0.005 * num(({ const Value t270019[] = {Value((num(t_106825) * 1.1))}; call(G.sin11_5471, undefined, t270019, uint32_t(1)); }))); double out10_106829 = (equal(get(q3_106826, NM(919), SITE(177981)), TX(2783)) ? (num(({ const Value t270020[] = {({ const Value t270021[] = {q3_106826, t_106825}; call(G.now3_5517, undefined, t270021, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5370, undefined, t270020, uint32_t(3)); })) * 0.12) : 0.0);
(void)f5993(p_106824, TX(470), Value((0.1 - out10_106829)), Value(((y_106827 - 0.08) + d_106828)), Value(0.3), 1.0, get(G.CUFF_5520, NM(2003), SITE(177982)));
(void)f5993(p_106824, TX(162), Value((0.78 + out10_106829)), Value((y_106827 + 0.1)), Value(0.25), 0.95, ({ Obj* t270022 = object(2); copyInto(t270022, get(G.CUFF_5520, NM(4021), SITE(177983))); t270022->put(NM(114), Value((-1.0))); Value{t270022}; }));
(void)f5993(p_106824, TX(4680), Value((0.76 + out10_106829)), Value((y_106827 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t270023 = object(2); copyInto(t270023, get(G.CUFF_5520, NM(2262), SITE(177984))); t270023->put(NM(114), Value((-1.0))); Value{t270023}; }));
(void)({ const Value t270024[] = {p_106824, Value((0.665 + (out10_106829 * 0.8))), Value((y_106827 - 0.24)), TX(3856), Value(0.8)}; call(G.MUG_5528, undefined, t270024, uint32_t(5)); });
(void)({ const Value t270025 = p_106824; ({ const Value t270026[] = {Value((0.4 + (0.11 * num(({ const Value t270027[] = {Value((num(t_106825) * 1.7))}; call(G.cos10_5472, undefined, t270027, uint32_t(1)); }))))), Value((y_106827 + (0.1 * num(({ const Value t270028[] = {Value((num(t_106825) * 2.3))}; call(G.sin11_5471, undefined, t270028, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18005), Value(0.0)}; invoke(t270025, NM(216), SITE(177985), t270026, uint32_t(6)); }); });
(void)({ const Value t270029[] = {p_106824, t_106825, Value(0.42), Value((y_106827 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5465, undefined, t270029, uint32_t(6)); });
return undefined;
}
// what 171170
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106925 = c[0]; 
(void)({ const Value t270255 = get(p2_106925, NM(7), SITE(178083)); invoke(t270255, NM(31), SITE(178084), nullptr, uint32_t(0)); });
(void)({ const Value t270256 = get(p2_106925, NM(7), SITE(178085)); ({ const Value t270257[] = {Value(0.56), Value((-0.3))}; invoke(t270256, NM(180), SITE(178086), t270257, uint32_t(2)); }); });
(void)({ const Value t270258 = get(p2_106925, NM(7), SITE(178087)); ({ const Value t270259[] = {Value((-0.35))}; invoke(t270258, NM(556), SITE(178088), t270259, uint32_t(1)); }); });
(void)({ const Value t270260 = p2_106925; ({ const Value t270261[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK21_5468, Value(0.034)}; invoke(t270260, NM(216), SITE(178089), t270261, uint32_t(7)); }); });
(void)({ const Value t270262 = p2_106925; ({ const Value t270263[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18050), Value(0.024)}; invoke(t270262, NM(216), SITE(178090), t270263, uint32_t(7)); }); });
(void)({ const Value t270264 = get(p2_106925, NM(7), SITE(178091)); invoke(t270264, NM(38), SITE(178092), nullptr, uint32_t(0)); });
return undefined;
}
// act 171369
Value w20669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107030 = c[0]; Value t_107031 = c[1]; Value who4_107032 = c[2]; Value a2_107033 = c[3]; Value t270521 = c[4]; if (t270521.undef()) t270521 = Value(object()); Value o_107034 = t270521; Value t270522 = c[5]; if (t270522.undef()) t270522 = Value(0.0); Value y_107035 = t270522; 
if ((!truthy(get(o_107034, NM(1682), SITE(178265))) && !truthy(({ const Value t270523 = self; ({ const Value t270524[] = {who4_107032}; invoke(t270523, NM(57), SITE(178266), t270524, uint32_t(1)); }); })))) {
return null;
}
Value on13_107036 = ({ const Value t270525 = self; ({ const Value t270526[] = {who4_107032, t_107031}; invoke(t270525, NM(2286), SITE(178267), t270526, uint32_t(2)); }); });
Value x_107037 = a2_107033; Value go4_107038 = Value(object());
if (truthy(({ const bool t270532 = ({ Value t270527 = get(o_107034, NM(1645), SITE(178268)); !equal(t270527, ({ 0.0; undefined; })); }); !t270532 ? Value(t270532) : ({ Value t270529; t270529 = ({ const Value t270530 = get(self, NM(120), SITE(178269)); if (t270530.none()) goto L270528; ({ const Value t270531[] = {who4_107032}; invoke(t270530, NM(57), SITE(178270), t270531, uint32_t(1)); }); }); L270528: t270529; }); }))) {
} else {
if ((({ Value t270533 = get(o_107034, NM(1645), SITE(178271)); !equal(t270533, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1729), SITE(178272))))) {
{
Value f3_107043 = element(get(self, NM(457), SITE(178273)), who4_107032);
if (equal(f3_107043, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(523), SITE(178274)))) {
{
Value u_107044 = ({ const Value t270534[] = {Value(((num(t_107031) - num(f3_107043)) / 2.2))}; call(G.clamp51_5469, undefined, t270534, uint32_t(1)); }); double v_107045 = (1.0 - Jpow((1.0 - num(u_107044)), 2.0));
(void)(x_107037 = ({ const Value t270535[] = {get(o_107034, NM(1645), SITE(178275)), a2_107033, Value(v_107045)}; call(G.mix39_5470, undefined, t270535, uint32_t(3)); }));
if ((less(u_107044, Value(1.0), 0) && !truthy(get(o_107034, NM(538), SITE(178276))))) {
(void)(go4_107038 = made(SHAPE(2862), {Value(({ double t270536 = (num(x_107037) * 4.8); (t270536 * Jsign((num(a2_107033) - num(get(o_107034, NM(1645), SITE(178277)))))); })), Value((truthy(get(o_107034, NM(57), SITE(178278))) ? 1.0 : 0.0)), Value(Jsign((num(a2_107033) - num(get(o_107034, NM(1645), SITE(178279))))))}));
}
}
}
}
} else {
if (({ Value t270537 = get(o_107034, NM(1645), SITE(178280)); !equal(t270537, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_107039 = ({ Value t270539; t270539 = ({ const Value t270540 = get(self, NM(4019), SITE(178281)); if (t270540.none()) goto L270538; element(t270540, who4_107032); }); L270538: t270539; }); Value own8_107040 = element(G.DOES_5531, does_107039); Value pose3_107041 = (truthy(does_107039) ? ({ const Value t270544 = ({ Value t270542; t270542 = ({ const Value t270543 = own8_107040; if (t270543.none()) goto L270541; get(t270543, NM(113), SITE(178282)); }); L270541: t270542; }); truthy(t270544) ? t270544 : does_107039; }) : (truthy(on13_107036) ? ({ const Value t270547 = ({ const Value t270546 = get(o_107034, NM(967), SITE(178283)); truthy(t270546) ? t270546 : ({ Value t270545 = G.SAY4_5530; element(t270545, get(o_107034, NM(113), SITE(178284))); }); }); truthy(t270547) ? t270547 : (truthy(get(o_107034, NM(538), SITE(178285))) ? TX(1010) : TX(58)); }) : get(o_107034, NM(113), SITE(178286)))); Value q2_107042 = ({ Obj* t270548 = object(7); copyInto(t270548, ({ const Value t270549[] = {who4_107032}; call(G.LOOK7_5475, undefined, t270549, uint32_t(1)); })); copyInto(t270548, o_107034); copyInto(t270548, (truthy(get(o_107034, NM(1046), SITE(178287))) ? made(SHAPE(2863), {Value(0.0), TX(18064), Value(0.0)}) : Value(0.0))); t270548->put(NM(113), pose3_107041); t270548->put(NM(122), add(t_107031, Value((num(lengthOf(who4_107032, SITE(178288))) * 1.7)))); copyInto(t270548, own8_107040); copyInto(t270548, go4_107038); Value{t270548}; });
if (truthy(({ const Value t270550 = on13_107036; !truthy(t270550) ? t270550 : Value(equal(get(o_107034, NM(113), SITE(178289)), TX(1009))); }))) {
(void)({ const double t270551 = 0.0; set(q2_107042, NM(57), Value(t270551), SITE(178290)); t270551; });
}
if (truthy(get(o_107034, NM(542), SITE(178291)))) {
(void)({ const Value t270552 = p_107030; ({ const Value t270553[] = {x_107037, Value(0.3), Value(0.3), Value(0.04)}; invoke(t270552, NM(315), SITE(178292), t270553, uint32_t(4)); }); });
}
(void)({ const Value t270554[] = {p_107030, x_107037, who4_107032, q2_107042, ({ const Value t270555 = y_107035; truthy(t270555) ? t270555 : Value((truthy(get(o_107034, NM(542), SITE(178293))) ? 0.001 : 0.0)); })}; call(G.man2_5423, undefined, t270554, uint32_t(5)); });
if (truthy(get(o_107034, NM(1046), SITE(178294)))) {
(void)({ const Value t270556[] = {p_107030, x_107037, y_107035, Value(function(w20670, "", 2, {o_107034}, 2))}; call(G.px2_5295, undefined, t270556, uint32_t(4)); });
}
return x_107037;
}
// function 171626
Value w20698(const Call& c) { (void)c;   const Value h4_107124 = c.fn->held_()[0];  Value c2_107127 = c[0]; 
return glue({TX(18093), get(c2_107127, NM(135), SITE(178694)), TX(13926), (truthy(get(c2_107127, NM(854), SITE(178695))) ? TX(13927) : TX(2)), TX(13933), ({ const Value t270917[] = {get(c2_107127, NM(1954), SITE(178696))}; call(h4_107124, undefined, t270917, uint32_t(1)); }), TX(18094), ({ const Value t270918[] = {({ const Value t270919 = get(c2_107127, NM(854), SITE(178697)); truthy(t270919) ? t270919 : get(c2_107127, NM(476), SITE(178698)); })}; call(h4_107124, undefined, t270918, uint32_t(1)); }), TX(13919)});
}
// folded 172187
Value w20799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107300 = c[0]; Value title_107301 = c[1]; Value right_107302 = c[2]; Value note2_107303 = c[3]; Value inside12_107304 = c[4]; Value bare6_107305 = c[5]; 
Value on13_107306 = element(get(self, NM(1829), SITE(179637)), id_107300);
return glue({(truthy(bare6_107305) ? TX(2) : TX(18186)), TX(18187), id_107300, TX(18188), Value(!!truthy(on13_107306)), TX(18073), ({ const Value t271763[] = {title_107301}; call(G.h3_5544, undefined, t271763, uint32_t(1)); }), TX(17043), ({ const Value t271764[] = {right_107302}; call(G.h3_5544, undefined, t271764, uint32_t(1)); }), TX(18189), (truthy(on13_107306) ? TX(4796) : TX(4795)), TX(18190), (truthy(note2_107303) ? glue({TX(18094), ({ const Value t271765[] = {note2_107303}; call(G.h3_5544, undefined, t271765, uint32_t(1)); }), TX(18080)}) : TX(2)), TX(4841), (truthy(on13_107306) ? glue({TX(18191), call(inside12_107304, undefined, nullptr, uint32_t(0)), TX(2694)}) : TX(2)), (truthy(bare6_107305) ? TX(2) : TX(2694))});
}
// function 172346
Value w20878(const Call& c) { (void)c;   const Value main_107488 = c.fn->held_()[0];  Value c2_107490 = c[0]; 
return Value(!equal(c2_107490, main_107488));
}
// function 172374
Value w20899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107529 = c[0]; 
return ({ const Value t272464 = self; ({ const Value t272465[] = {c2_107529}; invoke(t272464, NM(1380), SITE(180339), t272465, uint32_t(1)); }); });
}
// constructor 172425
Value w20912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t272616 = c[0]; if (t272616.undef()) t272616 = ({ const Value t272617[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18397)}; construct(G.ShopVoice_5193, t272617, uint32_t(3)); }); Value v_107549 = t272616; 
(void)({ const Value t272618 = v_107549; set(self, NM(167), t272618, SITE(180481)); t272618; });
(void)({ const Value t272619 = Value(function(w20913, "", 0, {}, 2)); set(self, NM(100), t272619, SITE(180482)); t272619; });
(void)({ const double t272620 = 0.0; set(self, NM(363), Value(t272620), SITE(180483)); t272620; });
(void)({ const Value t272621 = TX(2); set(self, NM(2039), t272621, SITE(180484)); t272621; });
return self;
}
// pro 173493
Value w21013(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5584, NM(930), SITE(181218)), NM(927), SITE(181219)))));
}
// function 173648
Value w21033(const Call& c) { Globals& G = *now_; (void)c;     Value j_107730 = c[0]; 
(void)(G.hornBook_5699 = j_107730);
(void)({ Value t273469 = G.tour_5829; ({ const Value t273468 = get(j_107730, NM(387), SITE(181313)); set(t273469, NM(387), t273468, SITE(181314)); t273468; }); });
return undefined;
}
// lampUp 173676
Value w21044(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t273518 = 0.0; set(G.lamps2_5704, NM(428), Value(t273518), SITE(181333)); t273518; });
return undefined;
}
// function 174091
Value w21120(const Call& c) { (void)c;      
return f6075();
}
// raceLine 174209
Value w21131(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5584, NM(1784), SITE(181707)), NM(412), SITE(181708))) ? TX(18515) : glue({get(({ Value t273875 = G.DIST2_24; element(t273875, get(G.S36_5584, NM(1337), SITE(181705))); }), NM(64), SITE(181706)), TX(18516)}));
}
// function 174981
Value w21329(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_5740, undefined, nullptr, uint32_t(0));
}
// function 175008
Value w21350(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5851, undefined, nullptr, uint32_t(0))) ? ({ const Value t274909[] = {Value((-1.0))}; call(G.next2_5746, undefined, t274909, uint32_t(1)); }) : ({ const bool t274910 = !equal(get(G.S36_5584, NM(1019), SITE(182626)), TX(38)); !t274910 ? Value(t274910) : call(G.cycBox_5766, undefined, nullptr, uint32_t(0)); }));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w144, "germanykit.js:24 panes"},
{(const void*)f277, "germanyland.js:84 area5"},
{(const void*)f279, "germanyland.js:85 gab"},
{(const void*)f280, "germanyland.js:113 townhouse"},
{(const void*)f284, "germanyland.js:117 chimney3"},
{(const void*)f294, "germanyland.js:142 r"}, {(const void*)w294, "germanyland.js:142 r"},
{(const void*)f323, "road.js:122 put6"}, {(const void*)w323, "road.js:122 put6"},
{(const void*)f410, "road.js:172 end0"},
{(const void*)w439, "road.js:209 function"},
{(const void*)w856, "restplace.js:38 function"},
{(const void*)f901, "stationlocal.js:53 play"},
{(const void*)w928, "stationlocal.js:64 function"},
{(const void*)g984, "stationlocal.js:108 function"}, {(const void*)w984, "stationlocal.js:108 function"},
{(const void*)g1058, "stationlocal.js:147 function"}, {(const void*)w1058, "stationlocal.js:147 function"},
{(const void*)w1105, "stationwild.js:17 function"},
{(const void*)g1145, "stationwild.js:32 function"}, {(const void*)w1145, "stationwild.js:32 function"},
{(const void*)w1167, "stationwild.js:41 function"},
{(const void*)g1252, "stationrest.js:45 function"}, {(const void*)w1252, "stationrest.js:45 function"},
{(const void*)g1402, "stationmoon.js:17 function"}, {(const void*)w1402, "stationmoon.js:17 function"},
{(const void*)g1452, "stationmoon.js:34 function"}, {(const void*)w1452, "stationmoon.js:34 function"},
{(const void*)w1556, "carpipes.js:23 function"},
{(const void*)f1732, "clouds.js:195 put6"},
{(const void*)f1741, "clouds.js:248 h4"},
{(const void*)f2317, "roadview.js:660 laneZ3"}, {(const void*)w2317, "roadview.js:660 laneZ3"},
{(const void*)w2325, "roadview.js:698 function"},
{(const void*)w2360, "roadview.js:815 function"},
{(const void*)f2415, "nevadaview.js:110 faint"},
{(const void*)w2463, "nevadaland.js:46 function"},
{(const void*)f2473, "nevadaland.js:59 r"},
{(const void*)f2555, "nevadasights.js:168 X"},
{(const void*)f2576, "nevadacity.js:154 mk"}, {(const void*)w2576, "nevadacity.js:154 mk"},
{(const void*)f2620, "africalittles.js:105 camping"},
{(const void*)f2724, "asiaview.js:115 isTea"},
{(const void*)f2796, "asiaplaces.js:59 open11"},
{(const void*)w2830, "asiaplaces.js:135 function"},
{(const void*)f2856, "africaplaces.js:75 hut6"}, {(const void*)w2856, "africaplaces.js:75 hut6"},
{(const void*)w2903, "floridaview.js:92 function"},
{(const void*)w2937, "floridaview.js:334 function"},
{(const void*)w3162, "mooncity.js:172 function"},
{(const void*)f3164, "mooncity.js:175 r"},
{(const void*)f3177, "mooncity.js:185 crane"},
{(const void*)f3235, "moonsky.js:10 bent"},
{(const void*)f3254, "moonsky.js:56 fb2"},
{(const void*)w3326, "dreamview.js:21 function"},
{(const void*)f3563, "japantowns.js:38 behindTown"},
{(const void*)w3646, "japanview.js:11 function"},
{(const void*)f3715, "portal.js:32 mouth"},
{(const void*)f3763, "borewall.js:55 free4"},
{(const void*)f3783, "bridges.js:31 A3"},
{(const void*)f3829, "sites.js:312 joint3"},
{(const void*)w3845, "sites.js:321 function"},
{(const void*)w3972, "form3.js:144 hull32"},
{(const void*)w4072, "houses.js:16 function"},
{(const void*)w4094, "houses.js:36 sheet"},
{(const void*)f4114, "houses.js:54 e"},
{(const void*)f4222, "meet.js:114 at14"},
{(const void*)f4297, "wetland.js:10 any2"},
{(const void*)f4334, "skin.js:20 bare6"},
{(const void*)w4399, "solid.js:37 function"},
{(const void*)f4420, "solid.js:57 uS"},
{(const void*)w4433, "solid.js:64 function"},
{(const void*)w4486, "solid.js:83 function"},
{(const void*)w4503, "solid.js:103 function"},
{(const void*)w4584, "traffic.js:153 function"},
{(const void*)f4626, "out.js:73 over18"},
{(const void*)f4678, "rear.js:58 X"}, {(const void*)w4678, "rear.js:58 X"},
{(const void*)w4680, "rear.js:61 function"},
{(const void*)f4802, "hello.js:6 moment"},
{(const void*)w4860, "builder.js:14 function"},
{(const void*)f4866, "builder.js:15 dream2"},
{(const void*)w4892, "builder.js:46 function"},
{(const void*)w4953, "story.js:532 function"},
{(const void*)w5183, "career.js:923 function"},
{(const void*)w5194, "career.js:924 function"},
{(const void*)f5224, "shopcal.js:10 car3"},
{(const void*)w5299, "shopcar.js:48 function"},
{(const void*)w5338, "shopunder.js:33 view"},
{(const void*)w5392, "shopollie.js:72 function"},
{(const void*)w5403, "shopollie.js:92 function"},
{(const void*)w5413, "shopollie.js:129 function"},
{(const void*)w5417, "shopollie.js:132 function"},
{(const void*)w5425, "shopollie.js:144 function"},
{(const void*)w5669, "shopshed.js:247 at"},
{(const void*)w5715, "shopshed.js:280 function"},
{(const void*)w5794, "shopacts.js:56 function"},
{(const void*)w5795, "shopacts.js:56 function"},
{(const void*)w5819, "shopacts.js:91 function"},
{(const void*)w5850, "shopacts.js:158 at"},
{(const void*)f6047, "main.js:211 set7"}, {(const void*)w6047, "main.js:211 set7"},
{(const void*)w6389, "dials2.js:339 live"},
{(const void*)w6427, "dials2.js:418 back"},
{(const void*)w6430, "dials2.js:426 function"},
{(const void*)w6540, "dials.js:152 two"},
{(const void*)w6581, "dials.js:276 X"},
{(const void*)w6663, "dials.js:413 pos"},
{(const void*)w6679, "dials.js:427 cell"},
{(const void*)w6681, "dials.js:428 live"},
{(const void*)w6709, "dials.js:462 function"},
{(const void*)w6795, "clocks.js:111 on"},
{(const void*)w6825, "clocks.js:210 function"},
{(const void*)w6844, "clocks.js:235 trip"},
{(const void*)w6952, "ready.js:28 constructor"},
{(const void*)w7017, "shelter.js:16 within"},
{(const void*)w7023, "tunnelwall.js:24 niche"},
{(const void*)w7043, "trains.js:6 n"},
{(const void*)w7066, "many.js:26 function"},
{(const void*)w7089, "form.js:10 flush"},
{(const void*)w7142, "waterface.js:5 winter"},
{(const void*)w7147, "germanyview.js:5 sun"},
{(const void*)w7175, "germanyview.js:86 function"},
{(const void*)w7209, "germanchurches.js:11 function"},
{(const void*)w7320, "alpsview.js:61 function"},
{(const void*)f7322, "alpsview.js:63 sag"},
{(const void*)w7386, "alpsview.js:154 climbers"},
{(const void*)w7391, "alpsview.js:159 tourers"},
{(const void*)f7549, "germanyland.js:111 a2"},
{(const void*)w7554, "germanyland.js:158 fountain"},
{(const void*)w7611, "germanylittles.js:32 beachboat"},
{(const void*)w7681, "europe.js:56 species"},
{(const void*)w7701, "roadfine.js:4 of"},
{(const void*)w7730, "roadcars.js:84 sledge"},
{(const void*)w7769, "roaddrivers.js:77 drive"},
{(const void*)w7898, "roadroom.js:42 at14"},
{(const void*)w8046, "figure.js:15 hips"},
{(const void*)w8059, "figure.js:28 cough"},
{(const void*)w8123, "figure.js:93 binoc"},
{(const void*)w8185, "fauna.js:113 spell"},
{(const void*)w8269, "roadside.js:87 function"},
{(const void*)w8276, "roadside.js:97 swing"},
{(const void*)w8378, "roadstop.js:127 function"},
{(const void*)f8379, "roadstop.js:129 room8"},
{(const void*)g8488, "stationplays.js:72 function"}, {(const void*)w8488, "stationplays.js:72 function"},
{(const void*)g8504, "stationplays.js:83 function"}, {(const void*)w8504, "stationplays.js:83 function"},
{(const void*)g8627, "stationlife.js:99 until"}, {(const void*)w8627, "stationlife.js:99 until"},
{(const void*)w8793, "stationlife.js:262 bucket"},
{(const void*)w8945, "carart.js:1158 num3"},
{(const void*)w8955, "carart.js:1268 bezierCurveTo"},
{(const void*)w8974, "carart.js:1320 function"},
{(const void*)w8998, "carart.js:1335 function"},
{(const void*)w8999, "carart.js:1336 vivid"},
{(const void*)w9065, "shopthings.js:1 hub"},
{(const void*)w9103, "roadage.js:51 h"},
{(const void*)w9166, "roadage.js:123 function"},
{(const void*)w9289, "clouds.js:158 show"},
{(const void*)w9367, "wild.js:70 tiles"},
{(const void*)w9572, "shopthings.js:127 function"},
{(const void*)w9649, "outside.js:10 function"},
{(const void*)w9732, "stills.js:16 begin"},
{(const void*)f9758, "roadview.js:87 seen2"},
{(const void*)w9846, "alpssights.js:65 function"},
{(const void*)w9978, "alpsregions.js:5 open3"},
{(const void*)w10054, "alpslittles.js:81 snowbar"},
{(const void*)w10155, "nevadaview.js:190 city"},
{(const void*)w10223, "nevadaview.js:285 hitch"},
{(const void*)w10227, "nevadaview.js:289 devil"},
{(const void*)w10249, "nevadaview.js:343 roof"},
{(const void*)w10483, "nevadasights.js:128 controltower"},
{(const void*)w10504, "nevadasights.js:148 digsite"},
{(const void*)w10505, "nevadasights.js:150 loghill"},
{(const void*)w10512, "nevadasights.js:157 feedlot"},
{(const void*)w10542, "nevadalittles.js:22 function"},
{(const void*)w10573, "nevadalittles.js:66 cairns"},
{(const void*)w10581, "nevadalittles.js:80 limo"},
{(const void*)w10583, "nevadalittles.js:82 newlyweds"},
{(const void*)w10638, "nevadalittles.js:142 orecarts"},
{(const void*)w10646, "nevadalittles.js:154 digteam"},
{(const void*)w10863, "africalittles.js:38 function"},
{(const void*)w10905, "africalittles.js:68 function"},
{(const void*)w10935, "africalittles.js:97 devil"},
{(const void*)w11094, "africamarket.js:25 goats"},
{(const void*)w11116, "africamarket.js:41 oranges"},
{(const void*)w11149, "asiaview.js:15 box"},
{(const void*)w11176, "asiaview.js:51 reed2"},
{(const void*)w11221, "asiaview.js:251 tinhouses"},
{(const void*)w11228, "asiaview.js:267 bay"},
{(const void*)w11486, "africaplaces.js:162 function"},
{(const void*)w11629, "asiabazaar.js:19 fish"},
{(const void*)w11707, "asia.js:36 species"},
{(const void*)w11709, "asia.js:41 species"},
{(const void*)w11716, "asia.js:66 species"},
{(const void*)w11721, "asia.js:86 species"},
{(const void*)w11806, "floridaview.js:176 biglobster"},
{(const void*)w11849, "floridaview.js:229 volley"},
{(const void*)w11949, "floridaplaces.js:36 swamp"},
{(const void*)w11989, "floridaplaces.js:174 grandhotel"},
{(const void*)w12085, "floridaplaces.js:272 castnet"},
{(const void*)w12118, "floridacity.js:10 each3"},
{(const void*)w12254, "moonstamp.js:12 on"},
{(const void*)w12312, "moontown.js:16 function"},
{(const void*)w12405, "mooncity.js:11 tubesAt"},
{(const void*)w12522, "moonlockview.js:119 onto3"},
{(const void*)w12601, "dreamview.js:15 hx6"},
{(const void*)w12624, "dreamview.js:111 function"},
{(const void*)f12634, "dreamview.js:122 L_"},
{(const void*)w12780, "japantokyo.js:21 function"},
{(const void*)f12883, "japanplaces.js:43 y"},
{(const void*)w12995, "japanlittles.js:79 monkwalk"},
{(const void*)w13117, "japan.js:23 lake3"},
{(const void*)w13156, "track.js:34 near"},
{(const void*)w13258, "rails.js:74 function"},
{(const void*)w13272, "portal.js:8 wing"},
{(const void*)w13276, "portal.js:28 styleOf"},
{(const void*)f13346, "sites.js:92 P14"},
{(const void*)w13428, "sites.js:226 function"},
{(const void*)w13617, "moon.js:112 function"},
{(const void*)w13621, "moon.js:114 function"},
{(const void*)w13692, "moon.js:157 function"},
{(const void*)w13696, "moon.js:158 o"},
{(const void*)w13890, "loose.js:44 spark"},
{(const void*)w13900, "cast.js:18 step"},
{(const void*)w13910, "meet.js:76 boards9"},
{(const void*)w13919, "tokyo.js:12 cuts"},
{(const void*)w14066, "scene.js:145 seaOf"},
{(const void*)f14074, "scene.js:152 dim12"},
{(const void*)w14197, "scene.js:302 back3"},
{(const void*)w14225, "scene.js:337 function"},
{(const void*)w14297, "skin.js:8 round8"},
{(const void*)w14416, "traffic.js:235 lid"},
{(const void*)w14548, "traffic.js:464 back"},
{(const void*)w14580, "traffic.js:504 back"},
{(const void*)w14679, "traffic.js:663 function"},
{(const void*)w14805, "young.js:28 stalks"},
{(const void*)w14846, "young.js:417 bonnet"},
{(const void*)w14886, "young.js:739 front"},
{(const void*)f14951, "street.js:485 dim12"},
{(const void*)w15169, "groupc.js:169 front"},
{(const void*)w15187, "hoods.js:22 slits"},
{(const void*)w15266, "out.js:15 tri"},
{(const void*)w15312, "out.js:71 outOf"},
{(const void*)w15318, "maker.js:5 constructor"},
{(const void*)w15380, "rules.js:49 function"},
{(const void*)w15421, "moonview.js:47 function"},
{(const void*)w15455, "folk.js:14 pools"},
{(const void*)w15459, "folk.js:26 function"},
{(const void*)w15535, "rear.js:12 beside4"},
{(const void*)w15621, "view.js:90 function"},
{(const void*)w15677, "room.js:36 edge"},
{(const void*)w15722, "street.js:17 door"},
{(const void*)w15733, "eight.js:8 function"},
{(const void*)w15756, "icons.js:10 door"},
{(const void*)w15818, "cab.js:42 constructor"},
{(const void*)w15846, "glass.js:3 function"},
{(const void*)w15890, "scene.js:89 function"},
{(const void*)w15894, "scene.js:89 function"},
{(const void*)w15956, "scene.js:281 reset"},
{(const void*)w16205, "order.js:4 function"},
{(const void*)w16212, "order.js:7 headOf"},
{(const void*)w16361, "crowd.js:227 often"},
{(const void*)w16379, "crowd.js:245 function"},
{(const void*)w16391, "crowd.js:260 function"},
{(const void*)w16618, "surroundlife.js:206 run6"},
{(const void*)w16631, "surroundlife.js:210 function"},
{(const void*)w16659, "surround.js:48 function"},
{(const void*)w16764, "surround.js:160 function"},
{(const void*)w16950, "station.js:172 toEar"},
{(const void*)w16958, "station.js:199 hall"},
{(const void*)f16977, "station.js:226 gain2"},
{(const void*)f17035, "announcer.js:55 at14"},
{(const void*)w17059, "announcer.js:74 fits"},
{(const void*)f17156, "stage.js:100 R3"},
{(const void*)w17200, "venue.js:27 wander"},
{(const void*)w17293, "venue.js:158 function"},
{(const void*)w17372, "tour.js:31 put"},
{(const void*)w17401, "tour.js:77 afoot"},
{(const void*)f17455, "tour.js:200 peak3"}, {(const void*)w17455, "tour.js:200 peak3"},
{(const void*)w17660, "story.js:228 only"},
{(const void*)w17696, "story.js:278 then"},
{(const void*)w17739, "story.js:350 none"},
{(const void*)w17861, "career.js:79 foreign"},
{(const void*)w17917, "career.js:237 flatK"},
{(const void*)w18077, "career.js:501 ok"},
{(const void*)w18094, "career.js:503 ok"},
{(const void*)w18135, "career.js:565 work"},
{(const void*)w18137, "career.js:569 look"},
{(const void*)w18138, "career.js:569 function"},
{(const void*)w18151, "career.js:583 set"},
{(const void*)w18164, "career.js:595 function"},
{(const void*)w18173, "career.js:605 function"},
{(const void*)w18190, "career.js:631 buyback"},
{(const void*)w18251, "career.js:884 winterCar"},
{(const void*)w18302, "career.js:972 event"},
{(const void*)w18319, "career.js:1001 function"},
{(const void*)w18440, "careerrun.js:18 function"},
{(const void*)w18473, "careerrun.js:85 function"},
{(const void*)w18660, "shopunder.js:8 board7"},
{(const void*)w18694, "shopollie.js:77 function"},
{(const void*)w18805, "shopollie.js:184 function"},
{(const void*)w18825, "shophome.js:1 ALWAYS"},
{(const void*)w18826, "shophome.js:1 DIM"},
{(const void*)w18840, "shophome.js:1 host"},
{(const void*)w19016, "shophome.js:136 at"},
{(const void*)w19024, "shophome.js:138 at"},
{(const void*)w19042, "shophome.js:146 function"},
{(const void*)w19067, "shopshed.js:52 function"},
{(const void*)w19141, "shopshed.js:115 play"},
{(const void*)w19167, "shopshed.js:213 baked"},
{(const void*)w19192, "shopacts.js:169 half4"},
{(const void*)w19214, "shoplife.js:16 function"},
{(const void*)w19305, "shoplife.js:45 function"},
{(const void*)w19354, "shopvoice.js:41 function"},
{(const void*)w19401, "shopsound.js:39 out"},
{(const void*)w19432, "shop.js:33 ends"},
{(const void*)w19492, "shop.js:92 function"},
{(const void*)w19505, "shop.js:106 person"},
{(const void*)w19552, "shopview.js:35 function"},
{(const void*)w19570, "shopdeal.js:6 on10"},
{(const void*)w19601, "shopdeal.js:55 function"},
{(const void*)w19617, "shopdeal.js:104 function"},
{(const void*)w19793, "firstevening.js:29 function"},
{(const void*)w19835, "firstevening.js:111 table"},
{(const void*)w19918, "tin.js:43 busy"},
{(const void*)w19999, "lastweek.js:77 burst"},
{(const void*)w20018, "weekcard.js:28 rain"},
{(const void*)w20099, "weekcard.js:113 back"},
{(const void*)w20102, "weekcard.js:115 back"},
{(const void*)w20261, "storyart.js:30 chainlink"},
{(const void*)w20282, "storyart.js:47 room6"},
{(const void*)w20314, "storyart.js:78 function"},
{(const void*)w20577, "storyart.js:206 function"},
{(const void*)w20583, "storyart.js:208 envelope"},
{(const void*)w20596, "storyart.js:211 live"},
{(const void*)w20629, "storyart.js:223 what"},
{(const void*)w20669, "storyart.js:255 act"},
{(const void*)w20698, "storyview.js:59 function"},
{(const void*)w20799, "careerview.js:163 folded"},
{(const void*)w20878, "careerview.js:250 function"},
{(const void*)w20899, "careerview.js:259 function"},
{(const void*)w20912, "storyvoice.js:15 constructor"},
{(const void*)w21013, "main.js:248 pro"},
{(const void*)w21033, "main.js:269 function"},
{(const void*)w21044, "main.js:272 lampUp"},
{(const void*)w21120, "main.js:326 function"},
{(const void*)w21131, "main.js:351 raceLine"},
{(const void*)w21329, "main.js:501 function"},
{(const void*)w21350, "main.js:503 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
