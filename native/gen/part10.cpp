#include "game.hpp"
// function 8218
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_6988 = c.fn->held_()[0]; const Value sh3_6983 = c.fn->held_()[1]; const Value out8_6986 = c.fn->held_()[2]; const double s2_6984 = num(c.fn->held_()[3]);  Value l_7099 = c[0]; Value n3_7100 = c[1]; 
const Value t847 = listOf(({ const Value t846[] = {listed({l_7099})}; call(G.box_269, undefined, t846, uint32_t(1)); })); Value a2_7101 = element(t847, 0.0); Value b_7102 = element(t847, 1.0); Value d_7103 = element(t847, 2.0); Value e_7104 = element(t847, 3.0); double k_7105 = Jmax(6.0, Jround(((num(b_7102) - num(a2_7101)) / 0.05))); Value T4_7106 = Value(array()); Value U2_7107 = Value(array());
{ double i_7109 = 0.0;
for (; (i_7109 <= k_7105); (i_7109 = (i_7109 + 1.0))) {
{
Value x_7110 = ({ const Value t849[] = {a2_7101, b_7102, Value((0.03 + ((0.94 * i_7109) / k_7105)))}; call(G.mix_26, undefined, t849, uint32_t(3)); }); Value g_7111 = ({ const Value t850[] = {listed({l_7099}), x_7110, Value(0.0)}; call(G.span2_270, undefined, t850, uint32_t(3)); });
if (truthy(({ const Value t852 = g_7111; !truthy(t852) ? t852 : Value(({ Value t851 = element(g_7111, 1.0); less(t851, add(low9_6988, Value(0.12)), 1); })); }))) {
{
double v_7112 = ({ Value t854 = element(g_7111, 0.0); double t855 = ({ Value t853 = element(g_7111, 1.0); (num(t853) - ((num(e_7104) - num(d_7103)) * 0.9)); }); Jmax(Jmax(num(t854), t855), num((truthy(get(sh3_6983, NM(194), SITE(610))) ? Value(0.0) : add(low9_6988, Value(0.1))))); });
(void)({ const Value t856 = T4_7106; ({ const Value t857[] = {listed({x_7110, element(g_7111, 1.0), Value((num(element(g_7111, 1.0)) - v_7112))})}; invoke(t856, NM(5), SITE(611), t857, uint32_t(1)); }); });
(void)({ const Value t858 = U2_7107; ({ const Value t859[] = {listed({x_7110, Value(v_7112)})}; invoke(t858, NM(5), SITE(612), t859, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7106, SITE(613)), Value(4.0), 0)) {
return undefined;
}
Value dark4_7108 = ({ const Value t860 = U2_7107; ({ const Value t861[] = {Value(function(w88, "", 2, {}, 2))}; invoke(t860, NM(41), SITE(614), t861, uint32_t(1)); }); });
{ Value i_7115 = lengthOf(U2_7107, SITE(615));
for (; truthy(({ const double t863 = num(i_7115); i_7115 = Value((t863 - 1.0)); t863; })); ) {
(void)({ const Value t864 = dark4_7108; ({ const Value t865[] = {listed({element(element(U2_7107, i_7115), 0.0), ({ Value t869 = element(element(U2_7107, i_7115), 1.0); add(t869, Value(({ double t868 = ({ Value t866 = element(element(T4_7106, i_7115), 2.0); (num(t866) * (truthy(double(i32(num(i_7115)) & i32(1.0))) ? 0.46 : 0.28)); }); (t868 * (0.8 + (0.4 * num(f80(({ double t867 = (num(n3_7100) * 40.0); add(Value(t867), i_7115); }), 4.0, s2_6984))))); }))); })})}; invoke(t864, NM(5), SITE(616), t865, uint32_t(1)); }); });
} }
(void)({ const Value t870 = get(out8_6986, NM(189), SITE(617)); ({ const Value t871[] = {dark4_7108}; invoke(t870, NM(5), SITE(618), t871, uint32_t(1)); }); });
for (Walk t872(listed({Value(0.0), Value(1.0)})); t872.next();) { Value o_7116 = t872.now();
{
double from3_7117 = (truthy(o_7116) ? std::floor((num(lengthOf(T4_7106, SITE(619))) * 0.3)) : 0.0); Value to_7118 = (truthy(o_7116) ? lengthOf(T4_7106, SITE(620)) : Value(std::ceil((num(lengthOf(T4_7106, SITE(621))) * 0.7)))); Value q2_7119 = ({ const Value t873 = T4_7106; ({ const Value t874[] = {Value(from3_7117), to_7118}; invoke(t873, NM(197), SITE(622), t874, uint32_t(2)); }); }); Value l2_7120 = ({ const Value t875 = q2_7119; ({ const Value t876[] = {Value(function(w89, "", 1, {}, 2))}; invoke(t875, NM(41), SITE(623), t876, uint32_t(1)); }); });
{ Value i_7122 = lengthOf(q2_7119, SITE(624));
for (; truthy(({ const double t878 = num(i_7122); i_7122 = Value((t878 - 1.0)); t878; })); ) {
(void)({ const Value t879 = l2_7120; ({ const Value t880[] = {listed({element(element(q2_7119, i_7122), 0.0), Value(({ Value t884 = element(element(q2_7119, i_7122), 1.0); (num(t884) - ({ Value t883 = element(element(q2_7119, i_7122), 2.0); (num(t883) * (truthy(({ const Value t882 = i_7122; !truthy(t882) ? t882 : Value(({ Value t881 = i_7122; less(t881, Value((num(lengthOf(q2_7119, SITE(625))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7122)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t879, NM(5), SITE(626), t880, uint32_t(1)); }); });
} }
(void)({ const Value t885 = element(get(out8_6986, NM(190), SITE(627)), o_7116); ({ const Value t886[] = {l2_7120}; invoke(t885, NM(5), SITE(628), t886, uint32_t(1)); }); });
}
}
{ double i_7123 = 0.0;
for (; (i_7123 < (k_7105 * 1.5)); (i_7123 = (i_7123 + 1.0))) {
{
Value x_7124 = ({ const Value t888[] = {a2_7101, b_7102, f80(Value(({ double t889 = (num(n3_7100) * 60.0); (t889 + i_7123); })), 5.0, s2_6984)}; call(G.mix_26, undefined, t888, uint32_t(3)); }); Value y_7125 = ({ const Value t890[] = {d_7103, e_7104, f80(Value(({ double t891 = (num(n3_7100) * 60.0); (t891 + i_7123); })), 6.0, s2_6984)}; call(G.mix_26, undefined, t890, uint32_t(3)); }); double q2_7126 = (0.012 + (0.01 * num(f80(Value(i_7123), 7.0, s2_6984))));
if (truthy(({ const Value t893 = ({ const Value t892[] = {l_7099, x_7124, y_7125}; call(G.inside_268, undefined, t892, uint32_t(3)); }); !truthy(t893) ? t893 : Value(less(y_7125, low9_6988, 1)); }))) {
{
Value v_7127 = listed({listed({Value((num(x_7124) - q2_7126)), Value((num(y_7125) - (q2_7126 * 0.6)))}), listed({add(x_7124, Value((q2_7126 * 0.2))), add(y_7125, Value((q2_7126 * 0.9)))}), listed({add(x_7124, Value(q2_7126)), Value((num(y_7125) - (q2_7126 * 0.3)))})});
if (truthy(double(i32(i_7123) & i32(1.0)))) { (void)({ const Value t894 = get(out8_6986, NM(189), SITE(629)); ({ const Value t895[] = {v_7127}; invoke(t894, NM(5), SITE(630), t895, uint32_t(1)); }); });
 } else { (void)({ const Value t896 = element(get(out8_6986, NM(191), SITE(631)), 0.0); ({ const Value t897[] = {v_7127}; invoke(t896, NM(5), SITE(632), t897, uint32_t(1)); }); });
(void)({ const Value t898 = element(get(out8_6986, NM(191), SITE(633)), 1.0); ({ const Value t899[] = {v_7127}; invoke(t898, NM(5), SITE(634), t899, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// disc 8360
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7174 = c.fn->held_()[0]; const Value X_7185 = c.fn->held_()[1]; const Value Y_7186 = c.fn->held_()[2]; const double m3_7179 = num(c.fn->held_()[3]); const Value col_7190 = c.fn->held_()[4]; const bool edge5_7188 = truthy(c.fn->held_()[5]); const Value ink_7183 = c.fn->held_()[6]; const double w0_7187 = num(c.fn->held_()[7]); const Value x_7181 = c.fn->held_()[8]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7180 = c.fn->held_()[10]; const double y_7182 = num(c.fn->held_()[11]); const Value mat5_7184 = c.fn->held_()[12];  Value a2_7223 = c[0]; Value b_7224 = c[1]; Value r_7225 = c[2]; Value q2_7226 = c[3]; Value t949 = c[4]; if (t949.undef()) t949 = Value(true); Value s2_7227 = t949; 
(void)({ const Value t950 = c2_7174; invoke(t950, NM(141), SITE(669), nullptr, uint32_t(0)); });
(void)({ const Value t951 = c2_7174; ({ const Value t952[] = {f93(a2_7223, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7224, y_7182, m3_7179)), Value(Jmax(0.6, (num(r_7225) * m3_7179))), Value(0.0), Value(G.TAU6_273)}; invoke(t951, NM(158), SITE(670), t952, uint32_t(5)); }); });
if (truthy(q2_7226)) {
{
(void)({ const Value t953 = f95(q2_7226, mat5_7184); set(c2_7174, NM(49), t953, SITE(671)); t953; });
(void)({ const Value t954 = c2_7174; invoke(t954, NM(143), SITE(672), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t955 = s2_7227; !truthy(t955) ? t955 : Value((edge5_7188 || !truthy(q2_7226))); }))) {
{
(void)({ const Value t956 = ink_7183; set(c2_7174, NM(140), t956, SITE(673)); t956; });
(void)({ const double t957 = w0_7187; set(c2_7174, NM(144), Value(t957), SITE(674)); t957; });
(void)({ const Value t958 = c2_7174; invoke(t958, NM(145), SITE(675), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// faces 8579
Value f123(Value K_7390, Value n3_7391, Value z_7392, Value i0_7393, Value N8_7394, Value x02_7395, Value dx_7396, Value SP_7397, Value Y_7398, Value o_7399) { Globals& G = *now_; 
const Value t1266 = K_7390; needObject(t1266); Value c2_7400 = get(t1266, NM(110), SITE(822)); Value css11_7401 = get(t1266, NM(198), SITE(823)); Value mixc14_7402 = get(t1266, NM(199), SITE(824)); Value L2_7403 = get(t1266, NM(154), SITE(825)); Value world_7404 = get(t1266, NM(101), SITE(826)); Value tone3_7405 = get(t1266, NM(256), SITE(827)); Value sd_7406 = ({ Value t1268 = get(world_7404, NM(86), SITE(828)); add(t1268, ({ const Value t1267 = get(o_7399, NM(179), SITE(829)); truthy(t1267) ? t1267 : Value(0.0); })); }); double m3_7407 = ({ Value t1269 = get(K_7390, NM(166), SITE(830)); (num(t1269) / num(add(z_7392, get(K_7390, NM(257), SITE(831))))); }); Value l_7408 = Value(array());
bool any2_7409 = false;
{ double i_7414 = 0.0;
for (; less(Value(i_7414), N8_7394, 0); (i_7414 = (i_7414 + 1.0))) {
{
double X_7415 = (num(add(i0_7393, Value(i_7414))) * num(dx_7396)); Value q2_7416 = ({ const Value t1271 = o_7399; ({ const Value t1272[] = {Value(X_7415), z_7392}; invoke(t1271, NM(14), SITE(832), t1272, uint32_t(2)); }); }); double d_7417 = (less(q2_7416, Value(0.01), 2) ? 0.0 : ({ double t1276 = ((num(q2_7416) * num(get(o_7399, NM(109), SITE(833)))) * m3_7407); (t1276 * ({ double t1275 = (0.72 + (0.5 * num(({ const Value t1273[] = {sd_7406, add(Value(1610.0), n3_7391), Value((X_7415 / ((num(z_7392) * 0.09) + 20.0)))}; call(G.noise_30, undefined, t1273, uint32_t(3)); })))); (t1275 + (0.3 * (num(({ const Value t1274[] = {sd_7406, Value(1611.0), add(i0_7393, Value(i_7414))}; call(G.hash_29, undefined, t1274, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1277 = l_7408; ({ const Value t1278[] = {Value(Jmax(0.0, d_7417))}; invoke(t1277, NM(5), SITE(834), t1278, uint32_t(1)); }); });
if ((d_7417 > 2.0)) {
(void)(any2_7409 = true);
}
}
} }
if (!any2_7409) {
return undefined;
}
Value base9_7410 = ({ const Value t1279 = L2_7403; ({ const Value t1280[] = {(equal(Value(kindOf(get(o_7399, NM(156), SITE(837)))), TX(98)) ? ({ const Value t1281 = o_7399; ({ const Value t1282[] = {z_7392}; invoke(t1281, NM(156), SITE(835), t1282, uint32_t(1)); }); }) : get(o_7399, NM(156), SITE(836)))}; invoke(t1279, NM(237), SITE(838), t1280, uint32_t(1)); }); }); Value rock3_7411 = ({ const Value t1283[] = {z_7392, ({ const Value t1284 = K_7390; ({ const Value t1285[] = {base9_7410, Value(0.3)}; invoke(t1284, NM(253), SITE(839), t1285, uint32_t(2)); }); })}; call(tone3_7405, undefined, t1283, uint32_t(2)); }); Value sideY_7412 = listed({({ const Value t1286 = global(NM(39), SITE(840)); ({ Arr* t1287 = array(1); spread(t1287, ({ const Value t1288 = Y_7398; ({ const Value t1289[] = {Value(0.0), N8_7394}; invoke(t1288, NM(258), SITE(841), t1289, uint32_t(2)); }); })); const Value t1287r = invoke(t1286, NM(259), SITE(842), t1287->a, uint32_t(t1287->n)); keep(t1287); t1287r; }); }), ({ const Value t1290 = global(NM(39), SITE(843)); ({ Arr* t1291 = array(1); spread(t1291, ({ const Value t1292 = global(NM(136), SITE(844)); ({ const Value t1293[] = {l_7408, Value(function(w124, "", 2, {Y_7398}, 2))}; invoke(t1292, NM(80), SITE(845), t1293, uint32_t(2)); }); })); const Value t1291r = invoke(t1290, NM(260), SITE(846), t1291->a, uint32_t(t1291->n)); keep(t1291); t1291r; }); })});
double a2_7413 = (-1.0);
{ double i_7420 = 0.0;
for (; less(Value(i_7420), N8_7394, 2); (i_7420 = (i_7420 + 1.0))) {
{
bool on13_7421 = (less(Value(i_7420), N8_7394, 0) && less(element(l_7408, i_7420), Value(1.2), 1));
if ((on13_7421 && (a2_7413 < 0.0))) {
(void)(a2_7413 = i_7420);
}
if ((on13_7421 || (a2_7413 < 0.0))) {
continue;
}
double b_7422 = (i_7420 - 1.0);
if (((b_7422 - a2_7413) > 1.0)) {
{
(void)({ const Value t1295 = c2_7400; invoke(t1295, NM(141), SITE(847), nullptr, uint32_t(0)); });
{ double e_7425 = a2_7413;
for (; (e_7425 <= b_7422); (e_7425 = (e_7425 + 1.0))) {
(void)({ const Value t1297 = c2_7400; ({ const Value t1298[] = {add(x02_7395, Value((e_7425 * num(SP_7397)))), element(Y_7398, e_7425)}; invoke(t1297, NM(147), SITE(848), t1298, uint32_t(2)); }); });
} }
{ double e_7426 = b_7422;
for (; ({ double t1300 = e_7426; (t1300 >= a2_7413); }); (e_7426 = (e_7426 - 1.0))) {
(void)({ const Value t1301 = c2_7400; ({ const Value t1302[] = {add(x02_7395, Value((e_7426 * num(SP_7397)))), ({ Value t1303 = element(Y_7398, e_7426); add(t1303, element(l_7408, e_7426)); })}; invoke(t1301, NM(147), SITE(849), t1302, uint32_t(2)); }); });
} }
(void)({ const Value t1304 = c2_7400; invoke(t1304, NM(146), SITE(850), nullptr, uint32_t(0)); });
Value g_7423 = ({ const Value t1305 = c2_7400; ({ const Value t1306[] = {Value(0.0), element(sideY_7412, 0.0), Value(0.0), element(sideY_7412, 1.0)}; invoke(t1305, NM(233), SITE(851), t1306, uint32_t(4)); }); });
(void)({ const Value t1307 = g_7423; ({ const Value t1308[] = {Value(0.0), ({ const Value t1309[] = {({ const Value t1310[] = {rock3_7411, (less(get(L2_7403, NM(231), SITE(853)), Value(0.3), 1) ? ({ const Value t1311 = L2_7403; ({ const Value t1312[] = {base9_7410}; invoke(t1311, NM(190), SITE(852), t1312, uint32_t(1)); }); }) : rock3_7411), Value((0.35 * num(get(L2_7403, NM(254), SITE(854)))))}; call(mixc14_7402, undefined, t1310, uint32_t(3)); })}; call(css11_7401, undefined, t1309, uint32_t(1)); })}; invoke(t1307, NM(234), SITE(855), t1308, uint32_t(2)); }); });
(void)({ const Value t1313 = g_7423; ({ const Value t1314[] = {Value(1.0), ({ const Value t1315[] = {({ const Value t1316[] = {rock3_7411, get(L2_7403, NM(63), SITE(856)), Value(0.22)}; call(mixc14_7402, undefined, t1316, uint32_t(3)); })}; call(css11_7401, undefined, t1315, uint32_t(1)); })}; invoke(t1313, NM(234), SITE(857), t1314, uint32_t(2)); }); });
(void)({ const Value t1317 = g_7423; set(c2_7400, NM(49), t1317, SITE(858)); t1317; });
(void)({ const Value t1318 = c2_7400; invoke(t1318, NM(143), SITE(859), nullptr, uint32_t(0)); });
if (truthy(get(o_7399, NM(261), SITE(860)))) {
{
(void)({ const Value t1319 = c2_7400; invoke(t1319, NM(54), SITE(861), nullptr, uint32_t(0)); });
(void)({ const Value t1320 = c2_7400; invoke(t1320, NM(262), SITE(862), nullptr, uint32_t(0)); });
{ double q2_7427 = 1.0;
for (; ({ double t1322 = q2_7427; less(Value(t1322), get(o_7399, NM(261), SITE(863)), 0); }); (q2_7427 = (q2_7427 + 1.0))) {
{
double up6_7428 = (({ double t1324 = ({ double t1323 = q2_7427; (t1323 / num(get(o_7399, NM(261), SITE(864)))); }); (t1324 * num(get(o_7399, NM(109), SITE(865)))); }) * m3_7407); Value tint4_7429 = ({ const Value t1328 = ({ const Value t1327 = get(o_7399, NM(263), SITE(866)); !truthy(t1327) ? t1327 : ({ Value t1326 = get(o_7399, NM(263), SITE(867)); element(t1326, ({ double t1325 = q2_7427; Jmod(t1325, num(lengthOf(get(o_7399, NM(263), SITE(868)), SITE(869)))); })); }); }); truthy(t1328) ? t1328 : null; });
(void)({ const Value t1329 = c2_7400; invoke(t1329, NM(141), SITE(870), nullptr, uint32_t(0)); });
{ double e_7430 = a2_7413;
for (; (e_7430 <= b_7422); (e_7430 = (e_7430 + 1.0))) {
(void)({ const Value t1331 = c2_7400; ({ const Value t1332[] = {add(x02_7395, Value((e_7430 * num(SP_7397)))), ({ Value t1334 = add(element(Y_7398, e_7430), Value(up6_7428)); add(t1334, Value((1.6 * num(({ const Value t1333[] = {sd_7406, Value((1612.0 + q2_7427)), Value((num(add(i0_7393, Value(e_7430))) / 5.0))}; call(G.noise_30, undefined, t1333, uint32_t(3)); }))))); })}; invoke(t1331, NM(147), SITE(871), t1332, uint32_t(2)); }); });
} }
if (truthy(tint4_7429)) {
{
double th_7431 = (({ double t1335 = (num(get(o_7399, NM(109), SITE(872))) * m3_7407); (t1335 / num(get(o_7399, NM(261), SITE(873)))); }) * 0.8);
{ double e_7432 = b_7422;
for (; ({ double t1337 = e_7432; (t1337 >= a2_7413); }); (e_7432 = (e_7432 - 1.0))) {
(void)({ const Value t1338 = c2_7400; ({ const Value t1339[] = {add(x02_7395, Value((e_7432 * num(SP_7397)))), add(add(element(Y_7398, e_7432), Value(up6_7428)), Value(th_7431))}; invoke(t1338, NM(147), SITE(874), t1339, uint32_t(2)); }); });
} }
(void)({ const Value t1346 = ({ const Value t1340[] = {({ const Value t1341[] = {z_7392, ({ const Value t1342 = K_7390; ({ const Value t1343[] = {({ const Value t1344 = L2_7403; ({ const Value t1345[] = {tint4_7429}; invoke(t1344, NM(237), SITE(875), t1345, uint32_t(1)); }); }), Value(0.3)}; invoke(t1342, NM(253), SITE(876), t1343, uint32_t(2)); }); })}; call(tone3_7405, undefined, t1341, uint32_t(2)); }), Value(0.8)}; call(css11_7401, undefined, t1340, uint32_t(2)); }); set(c2_7400, NM(49), t1346, SITE(877)); t1346; });
(void)({ const Value t1347 = c2_7400; invoke(t1347, NM(143), SITE(878), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1352 = ({ const Value t1348[] = {({ const Value t1349[] = {rock3_7411, G.BLACK2_276, Value(0.5)}; call(mixc14_7402, undefined, t1349, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1350 = K_7390; ({ const Value t1351[] = {z_7392}; invoke(t1350, NM(264), SITE(879), t1351, uint32_t(1)); }); })))))}; call(css11_7401, undefined, t1348, uint32_t(2)); }); set(c2_7400, NM(140), t1352, SITE(880)); t1352; });
(void)({ const double t1353 = 0.8; set(c2_7400, NM(144), Value(t1353), SITE(881)); t1353; });
(void)({ const Value t1354 = c2_7400; invoke(t1354, NM(145), SITE(882), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1355 = c2_7400; invoke(t1355, NM(61), SITE(883), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1356 = c2_7400; invoke(t1356, NM(141), SITE(884), nullptr, uint32_t(0)); });
double G15_7424 = Jmax(1.0, Jround((num(({ const Value t1357 = get(o_7399, NM(265), SITE(885)); truthy(t1357) ? t1357 : Value(14.0); })) / num(dx_7396))));
{ double e_7433 = (a2_7413 + 1.0);
for (; (e_7433 < b_7422); (e_7433 = (e_7433 + 1.0))) {
if (((Jmod(num(add(i0_7393, Value(e_7433))), G15_7424) == 0.0) || less(({ const Value t1359[] = {sd_7406, Value(1613.0), add(i0_7393, Value(e_7433))}; call(G.hash_29, undefined, t1359, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_7434 = ({ const Value t1360[] = {sd_7406, Value(1614.0), add(i0_7393, Value(e_7433))}; call(G.hash_29, undefined, t1360, uint32_t(3)); }); Value x_7435 = ({ Value t1361 = add(x02_7395, Value((e_7433 * num(SP_7397)))); add(t1361, Value(((num(h4_7434) - 0.5) * num(SP_7397)))); });
(void)({ const Value t1362 = c2_7400; ({ const Value t1363[] = {x_7435, ({ Value t1364 = element(Y_7398, e_7433); add(t1364, Value((num(element(l_7408, e_7433)) * 0.06))); })}; invoke(t1362, NM(148), SITE(886), t1363, uint32_t(2)); }); });
(void)({ const Value t1365 = c2_7400; ({ const Value t1366[] = {add(x_7435, Value(((num(({ const Value t1367[] = {sd_7406, Value(1615.0), add(i0_7393, Value(e_7433))}; call(G.hash_29, undefined, t1367, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1369 = element(Y_7398, e_7433); add(t1369, Value(({ Value t1368 = element(l_7408, e_7433); (num(t1368) * (0.45 + (0.5 * num(h4_7434)))); }))); })}; invoke(t1365, NM(147), SITE(887), t1366, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1375 = ({ const Value t1370[] = {({ const Value t1371[] = {rock3_7411, G.BLACK2_276, Value(0.6)}; call(mixc14_7402, undefined, t1371, uint32_t(3)); }), Value(({ double t1374 = (0.42 * (1.0 - num(({ const Value t1372 = K_7390; ({ const Value t1373[] = {z_7392}; invoke(t1372, NM(264), SITE(888), t1373, uint32_t(1)); }); })))); (t1374 * (0.4 + (0.6 * num(get(L2_7403, NM(231), SITE(889)))))); }))}; call(css11_7401, undefined, t1370, uint32_t(2)); }); set(c2_7400, NM(140), t1375, SITE(890)); t1375; });
(void)({ const double t1376 = (less(z_7392, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_7400, NM(144), Value(t1376), SITE(891)); t1376; });
(void)({ const Value t1377 = c2_7400; invoke(t1377, NM(145), SITE(892), nullptr, uint32_t(0)); });
(void)({ const Value t1378 = c2_7400; invoke(t1378, NM(141), SITE(893), nullptr, uint32_t(0)); });
{ double e_7436 = (a2_7413 + 1.0);
for (; (e_7436 < b_7422); (e_7436 = (e_7436 + 1.0))) {
if ((less(({ const Value t1380[] = {sd_7406, Value(1616.0), add(i0_7393, Value(e_7436))}; call(G.hash_29, undefined, t1380, uint32_t(3)); }), Value(0.3), 0) && less(element(l_7408, e_7436), Value(5.0), 1))) {
{
Value x_7437 = add(x02_7395, Value((e_7436 * num(SP_7397)))); double w_7438 = (num(SP_7397) * (1.0 + (2.0 * num(({ const Value t1381[] = {sd_7406, Value(1617.0), add(i0_7393, Value(e_7436))}; call(G.hash_29, undefined, t1381, uint32_t(3)); })))));
(void)({ const Value t1382 = c2_7400; ({ const Value t1383[] = {x_7437, add(element(Y_7398, e_7436), Value(1.0))}; invoke(t1382, NM(148), SITE(894), t1383, uint32_t(2)); }); });
(void)({ const Value t1384 = c2_7400; ({ const Value t1385[] = {add(x_7437, Value((w_7438 * 0.8))), add(element(Y_7398, Jmin(b_7422, (e_7436 + 1.0))), Value(1.0))}; invoke(t1384, NM(147), SITE(895), t1385, uint32_t(2)); }); });
(void)({ const Value t1386 = c2_7400; ({ const Value t1387[] = {add(x_7437, Value((w_7438 * 0.6))), ({ Value t1388 = element(Y_7398, e_7436); add(t1388, Value((num(element(l_7408, e_7436)) * 0.8))); })}; invoke(t1386, NM(147), SITE(896), t1387, uint32_t(2)); }); });
(void)({ const Value t1389 = c2_7400; ({ const Value t1390[] = {add(x_7437, Value((w_7438 * 0.1))), ({ Value t1391 = element(Y_7398, e_7436); add(t1391, Value((num(element(l_7408, e_7436)) * 0.9))); })}; invoke(t1389, NM(147), SITE(897), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1396 = ({ const Value t1392[] = {G.BLACK2_276, Value(({ double t1395 = (0.14 * (1.0 - num(({ const Value t1393 = K_7390; ({ const Value t1394[] = {z_7392}; invoke(t1393, NM(264), SITE(898), t1394, uint32_t(1)); }); })))); (t1395 * (0.3 + (0.7 * num(get(L2_7403, NM(231), SITE(899)))))); }))}; call(css11_7401, undefined, t1392, uint32_t(2)); }); set(c2_7400, NM(49), t1396, SITE(900)); t1396; });
(void)({ const Value t1397 = c2_7400; invoke(t1397, NM(143), SITE(901), nullptr, uint32_t(0)); });
}
}
(void)(a2_7413 = (-1.0));
}
} }
return undefined;
}
// x 10047
Value f175(double a2_7924, Value T4_7902, Value X_7908) { 
return element(({ const Value t2354 = T4_7902; ({ const Value t2355[] = {add(X_7908, Value(a2_7924))}; invoke(t2354, NM(6), SITE(1564), t2355, uint32_t(1)); }); }), 0.0);
}
// trend 16955
Value w270(const Call& c) { (void)c;   Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_8731 = c.fn->held_()[1]; Box* peak3_8738 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_8791 = c.fn->held_()[3]; const Value Hb_8732 = c.fn->held_()[4];  Value x2_8796 = c[0]; 
return (less(x2_8796, top2_8739->v, 0) ? f268(x2_8796, Ha_8731, peak3_8738, top2_8739, run9_8791) : f269(x2_8796, Hb_8732, peak3_8738, top2_8739, run9_8791));
}
// function 17269
Value w317(const Call& c) { (void)c;     Value a2_8997 = c[0]; Value b_8998 = c[1]; 
return Value((num(a2_8997) - num(b_8998)));
}
// function 17269
Value w319(const Call& c) { (void)c;   const Value base9_8780 = c.fn->held_()[0]; const Value cuts2_8783 = c.fn->held_()[1];  Value x2_9000 = c[0]; 
Value v_9001 = ({ const Value t4667 = base9_8780; truthy(t4667) ? t4667 : Value(999.0); });
for (Walk t4668(cuts2_8783); t4668.next();) { const Value t4669 = listOf(t4668.now()); Value a2_9002 = element(t4669, 0.0); Value q2_9003 = element(t4669, 1.0); Value b_9004 = element(t4669, 2.0);
if ((less(x2_9000, a2_9002, 3) && less(x2_9000, b_9004, 0))) {
(void)(v_9001 = Value(Jmin(num(v_9001), num(q2_9003))));
}
}
return (equal(v_9001, Value(999.0)) ? Value(0.0) : v_9001);
}
// ok2 16936
Value f361(Value q2_9128, Value p_9126) { 
return ({ const Value t4850 = p_9126; ({ const Value t4851[] = {Value(function(w362, "", 1, {q2_9128}, 2))}; invoke(t4850, NM(276), SITE(3083), t4851, uint32_t(1)); }); });
}
Value w361(const Call& c) { (void)c; const Value p_9126 = c.fn->held_()[0]; return Value(f361(c[0], p_9126)); }
// function 17409
Value w385(const Call& c) { (void)c;   Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9212 = c.fn->held_()[1];  Value R3_9214 = c[0]; 
return (equal(Value(kindOf(get(R3_9214, NM(326), SITE(3218)))), TX(98)) ? ({ const Value t4986 = R3_9214; ({ const Value t4987[] = {Value(Jmod(num(add(add(day0_8666->v, Value((num(t_9212) / 24.0))), Value(365.0))), 365.0))}; invoke(t4986, NM(326), SITE(3216), t4987, uint32_t(1)); }); }) : ({ const Value t4988 = get(R3_9214, NM(326), SITE(3217)); truthy(t4988) ? t4988 : Value(0.0); }));
}
// patch 22158
Value w484(const Call& c) { Globals& G = *now_; (void)c;     const Value t6678 = c[0]; needObject(t6678); Value Z6_10000 = get(t6678, NM(598), SITE(4556)); Value e_10001 = get(t6678, NM(599), SITE(4557)); Value f3_10002 = get(t6678, NM(166), SITE(4558)); Value dir_10003 = get(t6678, NM(96), SITE(4559)); Value hi_10004 = get(t6678, NM(600), SITE(4560)); Value reach6_10005 = get(t6678, NM(184), SITE(4561)); Value gap3_10006 = get(t6678, NM(275), SITE(4562)); Value edges2_10007 = get(t6678, NM(601), SITE(4563)); Value rough_10008 = get(t6678, NM(19), SITE(4564)); Value steps3_10009 = get(t6678, NM(602), SITE(4565)); Value warm14_10010 = get(t6678, NM(488), SITE(4566)); Value gain2_10011 = get(t6678, NM(603), SITE(4567)); 
double near13_10012 = Jmin(10.0, (num(Z6_10000) - 8.0)); Value key7_10013 = ({ const Value t6681 = ({ const Value t6679 = listed({Value((num(Z6_10000) * 2.0)), Value((num(e_10001) * 10.0)), Value((num(f3_10002) / 8.0)), dir_10003, Value((num(hi_10004) * 5.0)), reach6_10005, Value((num(gap3_10006) * 4.0)), Value((num(element(edges2_10007, 0.0)) * 2.0)), Value((num(element(edges2_10007, 1.0)) * 2.0)), Value((num(rough_10008) * 10.0)), steps3_10009, Value((num(warm14_10010) * 10.0)), Value((num(gain2_10011) * 5.0))}); ({ const Value t6680[] = {get(global(NM(39), SITE(4568)), NM(40), SITE(4569))}; invoke(t6679, NM(41), SITE(4570), t6680, uint32_t(1)); }); }); invoke(t6681, NM(42), SITE(4571), nullptr, uint32_t(0)); });
Value q2_10014 = ({ const Value t6682 = G.have_706; ({ const Value t6683[] = {key7_10013}; invoke(t6682, NM(159), SITE(4572), t6683, uint32_t(1)); }); });
if (truthy(q2_10014)) {
{
(void)({ const Value t6684 = G.have_706; ({ const Value t6685[] = {key7_10013}; invoke(t6684, NM(476), SITE(4573), t6685, uint32_t(1)); }); });
(void)({ const Value t6686 = G.have_706; ({ const Value t6687[] = {key7_10013, q2_10014}; invoke(t6686, NM(162), SITE(4574), t6687, uint32_t(2)); }); });
return q2_10014;
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
double y02_10016 = f485(G.FAR3_704, e_10001, f3_10002, Z6_10000); double y12_10017 = f485((-near13_10012), e_10001, f3_10002, Z6_10000); double x12_10018 = ({ double t6688 = (num(reach6_10005) * num(f3_10002)); (t6688 / (num(Z6_10000) - 3.0)); }); Value cv_10019 = ({ const Value t6689 = global(NM(31), SITE(4575)); ({ const Value t6690[] = {TX(310)}; invoke(t6689, NM(604), SITE(4576), t6690, uint32_t(1)); }); });
(void)({ const double t6691 = G.NX_702; set(cv_10019, NM(51), Value(t6691), SITE(4577)); t6691; });
(void)({ const double t6692 = G.NY_703; set(cv_10019, NM(344), Value(t6692), SITE(4578)); t6692; });
Value x_10020 = ({ const Value t6693 = cv_10019; ({ const Value t6694[] = {TX(311)}; invoke(t6693, NM(605), SITE(4579), t6694, uint32_t(1)); }); }); Value im_10021 = ({ Value t6696; t6696 = ({ const Value t6697 = x_10020; const Value t6698 = get(t6697, NM(606), SITE(4580)); if (t6698.none()) goto L6695; ({ const Value t6699[] = {Value(G.NX_702), Value(G.NY_703)}; call(t6698, t6697, t6699, uint32_t(2)); }); }); L6695: t6696; });
if (!truthy(({ Value t6701; t6701 = ({ const Value t6702 = im_10021; if (t6702.none()) goto L6700; get(t6702, NM(607), SITE(4581)); }); L6700: t6701; }))) {
return null;
}
Value D9_10022 = get(im_10021, NM(607), SITE(4582)); Value tint4_10023 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_10027 = 0.0;
for (; ({ double t6704 = j_10027; (t6704 < G.NY_703); }); (j_10027 = (j_10027 + 1.0))) {
{
double y_10028 = (y02_10016 + ({ double t6705 = ((y12_10017 - y02_10016) * j_10027); (t6705 / (G.NY_703 - 1.0)); })); double z_10029 = (1.0 / ({ double t6706 = (1.0 / num(Z6_10000)); (t6706 + (y_10028 / (num(e_10001) * num(f3_10002)))); })); double u_10030 = (z_10029 - num(Z6_10000)); double side7_10031 = ({ Value t6709 = ({ const Value t6707[] = {Value((G.FAR3_704 - u_10030)), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t6707, uint32_t(3)); }); (num(t6709) * num(({ const Value t6708[] = {Value((u_10030 + near13_10012)), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t6708, uint32_t(3)); }))); }); double off3_10032 = ({ double t6710 = (num(element(edges2_10007, 0.0)) - u_10030); Jmax(t6710, (u_10030 - num(element(edges2_10007, 1.0)))); }); double k_10033 = (side7_10031 * (1.0 - ({ double t6712 = (1.0 - num(rough_10008)); (t6712 * num(({ const Value t6711[] = {Value(off3_10032), Value((-0.3)), Value(0.8)}; call(G.ease_28, undefined, t6711, uint32_t(3)); }))); })));
{ double i_10034 = 0.0;
for (; ({ double t6714 = i_10034; (t6714 < G.NX_702); }); (i_10034 = (i_10034 + 1.0))) {
{
double s2_10035 = ({ double t6715 = i_10034; (t6715 / (G.NX_702 - 1.0)); }); double X_10036 = ((x12_10018 * s2_10035) * s2_10035); double a2_10037 = ((X_10036 * z_10029) / num(f3_10002)); double b_10038 = ((-u_10030) * num(dir_10003)); double E2_10039 = ({ double t6721 = ({ double t6717 = (num(gain2_10011) * k_10033); (t6717 * (1.0 - num(({ const Value t6716[] = {Value(s2_10035), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t6716, uint32_t(3)); })))); }); (t6721 * ({ double t6720 = ({ double t6718 = (1.0 - (0.3 * num(hi_10004))); (t6718 * f482(a2_10037, b_10038, (-0.66), gap3_10006)); }); (t6720 + ({ double t6719 = (0.8 * num(hi_10004)); (t6719 * f483(a2_10037, b_10038, (-0.66), gap3_10006)); })); })); }); double o_10040 = (({ double t6723 = ({ double t6722 = j_10027; (t6722 * G.NX_702); }); (t6723 + i_10034); }) * 4.0);
{ double n3_10041 = 0.0;
for (; (n3_10041 < 3.0); (n3_10041 = (n3_10041 + 1.0))) {
{
double G15_10042 = (1.0 + (E2_10039 * Jpow(num(element(tint4_10023, n3_10041)), ((E2_10039 > 1.0) ? 1.0 : E2_10039))));
(void)({ double t6726 = (o_10040 + n3_10041); ({ const double t6725 = (truthy(steps3_10009) ? (255.0 * (Jpow(G15_10042, (1.0 / num(steps3_10009))) - 1.0)) : (255.0 * (1.0 - (1.0 / G15_10042)))); put(D9_10022, Value(t6726), Value(t6725)); t6725; }); });
}
} }
(void)({ const double t6727 = 255.0; put(D9_10022, Value((o_10040 + 3.0)), Value(t6727)); t6727; });
}
} }
}
} }
(void)({ const Value t6728 = x_10020; ({ const Value t6729[] = {im_10021, Value(0.0), Value(0.0)}; invoke(t6728, NM(608), SITE(4583), t6729, uint32_t(3)); }); });
Value wide4_10024 = ({ const Value t6730 = global(NM(31), SITE(4584)); ({ const Value t6731[] = {TX(310)}; invoke(t6730, NM(604), SITE(4585), t6731, uint32_t(1)); }); });
(void)({ const double t6732 = 320.0; set(wide4_10024, NM(51), Value(t6732), SITE(4586)); t6732; });
(void)({ const double t6733 = G.NY_703; set(wide4_10024, NM(344), Value(t6733), SITE(4587)); t6733; });
Value w_10025 = ({ const Value t6734 = wide4_10024; ({ const Value t6735[] = {TX(311)}; invoke(t6734, NM(605), SITE(4588), t6735, uint32_t(1)); }); });
{ double i_10043 = 0.0;
for (; (i_10043 < 320.0); (i_10043 = (i_10043 + 1.0))) {
{
double s2_10044 = ({ double t6737 = std::sqrt(((i_10043 + 0.5) / 320.0)); (t6737 * (G.NX_702 - 1.0)); });
(void)({ const Value t6738 = w_10025; ({ const Value t6739[] = {cv_10019, ({ const Value t6740[] = {Value(s2_10044), Value(0.0), Value((G.NX_702 - 1.0))}; call(G.clamp_25, undefined, t6740, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_703), Value(i_10043), Value(0.0), Value(1.0), Value(G.NY_703)}; invoke(t6738, NM(164), SITE(4589), t6739, uint32_t(9)); }); });
}
} }
(void)(q2_10014 = made(SHAPE(78), {wide4_10024, Value(0.0), Value(x12_10018), Value(y02_10016), Value(y12_10017)}));
(void)({ const Value t6741 = G.have_706; ({ const Value t6742[] = {key7_10013, q2_10014}; invoke(t6741, NM(162), SITE(4590), t6742, uint32_t(2)); }); });
if (({ Value t6743 = get(G.have_706, NM(160), SITE(4591)); less(t6743, Value(G.KEEP_705), 1); })) {
(void)({ const Value t6744 = G.have_706; ({ const Value t6745[] = {get(({ const Value t6747 = ({ const Value t6746 = G.have_706; invoke(t6746, NM(421), SITE(4592), nullptr, uint32_t(0)); }); invoke(t6747, NM(474), SITE(4593), nullptr, uint32_t(0)); }), NM(475), SITE(4594))}; invoke(t6744, NM(476), SITE(4595), t6745, uint32_t(1)); }); });
}
return q2_10014;
}
// beer 22891
Value w525(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7357 = (num(x_10205) - 0.035); double t7358 = (num(y_10206) - 0.04); f515(Value(t7357), Value(t7358), 0.08, 0.13, ({ const Value t7356[] = {TX(337)}; call(tint4_10197, undefined, t7356, uint32_t(1)); }), undefined, area5_10200); });
(void)({ double t7360 = (num(x_10205) - 0.035); Value t7361 = add(y_10206, Value(0.09)); f515(Value(t7360), t7361, 0.08, 0.035, ({ const Value t7359[] = {TX(338)}; call(tint4_10197, undefined, t7359, uint32_t(1)); }), Value(false), area5_10200); });
return undefined;
}
// skis 23003
Value w556(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value line8_10198 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4];   
for (Walk t7486(listed({Value(0.0), Value(1.0)})); t7486.next();) { Value e_10239 = t7486.now();
{
double u_10240 = ({ double t7487 = (num(element(S37_10202, 0.0)) - 0.55); (t7487 + (0.05 * num(e_10239))); }); double v_10241 = ({ double t7488 = (num(element(S37_10202, 1.0)) - 0.25); (t7488 - (0.07 * num(e_10239))); });
(void)({ Value t7490 = listed({listed({Value(u_10240), Value(v_10241)}), listed({Value((u_10240 + 1.24)), Value((v_10241 + 0.715))}), listed({Value((u_10240 + 1.36)), Value((v_10241 + 0.84))})}); f516(t7490, 0.05, ({ const Value t7489[] = {(truthy(e_10239) ? TX(369) : TX(370))}; call(tint4_10197, undefined, t7489, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
}
return undefined;
}
// stick 23009
Value w557(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7492 = listed({listed({Value((num(x_10205) - 0.02)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.1)), Value(0.02)})}); f516(t7492, 0.028, ({ const Value t7491[] = {TX(371)}; call(tint4_10197, undefined, t7491, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// function 24127
Value w644(const Call& c) { (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_10284 = c.fn->held_()[1]; const Value line8_10298 = c.fn->held_()[2]; const double lw_10297 = num(c.fn->held_()[3]);   
(void)({ const Value t8781 = c2_10279->v; invoke(t8781, NM(141), SITE(5703), nullptr, uint32_t(0)); });
(void)({ const Value t8782 = c2_10279->v; ({ const Value t8783[] = {Value((-0.22)), Value(0.99)}; invoke(t8782, NM(148), SITE(5704), t8783, uint32_t(2)); }); });
(void)({ const Value t8784 = c2_10279->v; ({ const Value t8785[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t8784, NM(329), SITE(5705), t8785, uint32_t(4)); }); });
(void)({ const Value t8786 = c2_10279->v; ({ const Value t8787[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t8786, NM(329), SITE(5706), t8787, uint32_t(4)); }); });
(void)({ const Value t8788 = c2_10279->v; ({ const Value t8789[] = {Value(0.19), Value(1.16)}; invoke(t8788, NM(147), SITE(5707), t8789, uint32_t(2)); }); });
(void)({ const Value t8790 = c2_10279->v; ({ const Value t8791[] = {Value(0.22), Value(1.02)}; invoke(t8790, NM(147), SITE(5708), t8791, uint32_t(2)); }); });
(void)({ const Value t8792 = c2_10279->v; ({ const Value t8793[] = {Value(0.14), Value(0.74)}; invoke(t8792, NM(147), SITE(5709), t8793, uint32_t(2)); }); });
(void)({ const Value t8794 = c2_10279->v; ({ const Value t8795[] = {Value((-0.14)), Value(0.74)}; invoke(t8794, NM(147), SITE(5710), t8795, uint32_t(2)); }); });
(void)({ const Value t8796 = c2_10279->v; invoke(t8796, NM(146), SITE(5711), nullptr, uint32_t(0)); });
(void)({ Value t8800 = c2_10279->v; ({ const Value t8799 = (truthy(get(o_10284, NM(263), SITE(5713))) ? ({ const Value t8797 = o_10284; ({ const Value t8798[] = {TX(492)}; invoke(t8797, NM(263), SITE(5712), t8798, uint32_t(1)); }); }) : TX(492)); set(t8800, NM(49), t8799, SITE(5714)); t8799; }); });
(void)({ const Value t8801 = c2_10279->v; invoke(t8801, NM(143), SITE(5715), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = line8_10298; set(c2_10279->v, NM(140), t8802, SITE(5716)); t8802; });
(void)({ const double t8803 = lw_10297; set(c2_10279->v, NM(144), Value(t8803), SITE(5717)); t8803; });
(void)({ const Value t8804 = c2_10279->v; invoke(t8804, NM(145), SITE(5718), nullptr, uint32_t(0)); });
(void)({ const Value t8805 = c2_10279->v; invoke(t8805, NM(141), SITE(5719), nullptr, uint32_t(0)); });
(void)({ const Value t8806 = c2_10279->v; ({ const Value t8807[] = {Value(0.0), Value(0.76)}; invoke(t8806, NM(148), SITE(5720), t8807, uint32_t(2)); }); });
(void)({ const Value t8808 = c2_10279->v; ({ const Value t8809[] = {Value(0.02), Value(0.5)}; invoke(t8808, NM(147), SITE(5721), t8809, uint32_t(2)); }); });
(void)({ const double t8810 = 0.02; set(c2_10279->v, NM(144), Value(t8810), SITE(5722)); t8810; });
(void)({ Value t8814 = c2_10279->v; ({ const Value t8813 = (truthy(get(o_10284, NM(263), SITE(5724))) ? ({ const Value t8811 = o_10284; ({ const Value t8812[] = {TX(493)}; invoke(t8811, NM(263), SITE(5723), t8812, uint32_t(1)); }); }) : TX(493)); set(t8814, NM(140), t8813, SITE(5725)); t8813; }); });
(void)({ const Value t8815 = c2_10279->v; invoke(t8815, NM(145), SITE(5726), nullptr, uint32_t(0)); });
return undefined;
}
// tameLeaves 26280
Value f702(Value t_11211) { 
for (Keys t11336(t_11211); t11336.next();) { Value k_11212 = t11336.now();
(void)({ const Value t11337 = f700(element(t_11211, k_11212), false); put(t_11211, k_11212, t11337); t11337; });
}
return t_11211;
}
// at14 27409
Value f762(Value a2_11612, Value b_11613, Value PX_11601, Value X_11610, Value z_11608, Value PY_11602, Value world_11599) { 
return listed({({ const Value t12313[] = {add(X_11610, a2_11612), add(z_11608, b_11613)}; call(PX_11601, undefined, t12313, uint32_t(2)); }), ({ const Value t12314[] = {({ const Value t12315 = world_11599; ({ const Value t12316[] = {add(X_11610, a2_11612)}; invoke(t12315, NM(344), SITE(7875), t12316, uint32_t(1)); }); }), add(z_11608, b_11613)}; call(PY_11602, undefined, t12314, uint32_t(2)); })});
}
// r 27502
Value w782(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11688 = c.fn->held_()[0];  Value n3_11709 = c[0]; 
return ({ const Value t12472[] = {({ const Value t12473 = get(i_11688, NM(86), SITE(7989)); truthy(t12473) ? t12473 : Value(1.0); }), n3_11709}; call(G.hash_29, undefined, t12472, uint32_t(2)); });
}
// function 27565
Value w790(const Call& c) { (void)c;   const Value B12_11738 = c.fn->held_()[0]; const Value K_11736 = c.fn->held_()[1]; const bool m3_11741 = truthy(c.fn->held_()[2]); const Value x_11740 = c.fn->held_()[3];  Value p_11743 = c[0]; Value n3_11744 = c[1]; 
return ({ const Value t12598 = B12_11738; ({ const Value t12599[] = {({ const Value t12607 = ({ Value t12601; t12601 = ({ const Value t12602 = get(get(K_11736, NM(101), SITE(8072)), NM(63), SITE(8073)); const Value t12603 = get(t12602, NM(864), SITE(8074)); if (t12603.none()) goto L12600; ({ const Value t12604[] = {p_11743}; call(t12603, t12602, t12604, uint32_t(1)); }); }); L12600: t12601; }); !t12607.none() ? t12607 : ({ const Value t12605 = (m3_11741 ? Value((num(p_11743) * 1.9)) : p_11743); ({ const Value t12606[] = {Value(2.0)}; invoke(t12605, NM(157), SITE(8075), t12606, uint32_t(1)); }); }); }), x_11740, Value((4.55 - (num(n3_11744) * 0.72))), Value(0.62), ({ const Value t12608 = K_11736; ({ const Value t12609[] = {(truthy(n3_11744) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t12608, NM(198), SITE(8076), t12609, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12598, NM(60), SITE(8077), t12599, uint32_t(7)); }); });
}
// function 28891
Value w892(const Call& c) { (void)c;   const Value S37_12133 = c.fn->held_()[0];  Value a2_12136 = c[0]; Value i_12137 = c[1]; 
return ({ const Value t13990 = a2_12136; ({ const Value t13991[] = {add(get(S37_12133, NM(0), SITE(8871)), i_12137), get(S37_12133, NM(88), SITE(8872))}; invoke(t13990, NM(898), SITE(8873), t13991, uint32_t(2)); }); });
}
// function 28917
static Sleeper g899(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12147 = c[0]; 
Value s2_12148 = ({ const Value t14033 = S37_12147; ({ const Value t14034[] = {Value((-1.0)), Value(1.0)}; invoke(t14033, NM(899), SITE(8899), t14034, uint32_t(2)); }); }); Value f3_12149 = ({ const Value t14035 = S37_12147; ({ const Value t14036[] = {TX(448), null, made(SHAPE(188), {(less(s2_12148, Value(0.0), 1) ? Value((num(element(get(S37_12147, NM(296), SITE(8900)), 0.0)) - 1.0)) : add(element(get(S37_12147, NM(296), SITE(8901)), 1.0), Value(1.0))), get(S37_12147, NM(88), SITE(8902)), TX(956)})}; invoke(t14035, NM(901), SITE(8903), t14036, uint32_t(3)); }); }); Value b_12150 = ({ const Value t14037 = S37_12147; ({ const Value t14038[] = {TX(315), get(S37_12147, NM(0), SITE(8904)), get(S37_12147, NM(88), SITE(8905))}; invoke(t14037, NM(907), SITE(8906), t14038, uint32_t(3)); }); });
(void)({ const Value t14039 = s2_12148; set(f3_12149, NM(96), t14039, SITE(8907)); t14039; });
(void)(co_await Each{({ const Value t14040 = f3_12149; ({ const Value t14041[] = {Value(({ Value t14042 = get(S37_12147, NM(0), SITE(8908)); (num(t14042) - (num(s2_12148) * 1.5)); })), get(S37_12147, NM(88), SITE(8909)), made(SHAPE(175), {Value(0.9)})}; invoke(t14040, NM(898), SITE(8910), t14041, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14043 = S37_12147; ({ const Value t14044[] = {Value(2.0)}; invoke(t14043, NM(835), SITE(8911), t14044, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14045 = f3_12149; ({ const Value t14046[] = {Value(({ Value t14047 = get(S37_12147, NM(0), SITE(8912)); (num(t14047) - (num(s2_12148) * 0.4)); })), get(S37_12147, NM(88), SITE(8913)), made(SHAPE(175), {Value(0.4)})}; invoke(t14045, NM(898), SITE(8914), t14046, uint32_t(3)); }); })});
(void)({ const double t14048 = 1.0; set(f3_12149, NM(738), Value(t14048), SITE(8915)); t14048; });
(void)({ const Value t14049 = S37_12147; ({ const Value t14050[] = {TX(957), Value((-26.0)), f3_12149}; invoke(t14049, NM(882), SITE(8916), t14050, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14051 = S37_12147; ({ const Value t14052[] = {({ const Value t14053 = S37_12147; ({ const Value t14054[] = {Value(5.0), Value(10.0)}; invoke(t14053, NM(97), SITE(8917), t14054, uint32_t(2)); }); })}; invoke(t14051, NM(835), SITE(8918), t14052, uint32_t(1)); }); })});
(void)({ const double t14055 = 0.0; set(f3_12149, NM(738), Value(t14055), SITE(8919)); t14055; });
(void)({ const bool t14056 = true; set(b_12150, NM(908), Value(t14056), SITE(8920)); t14056; });
(void)(co_await Each{({ const Value t14057 = f3_12149; ({ const Value t14058[] = {(less(s2_12148, Value(0.0), 1) ? add(element(get(S37_12147, NM(296), SITE(8921)), 1.0), Value(1.0)) : Value((num(element(get(S37_12147, NM(296), SITE(8922)), 0.0)) - 1.0))), get(S37_12147, NM(88), SITE(8923)), made(SHAPE(175), {Value(3.0)})}; invoke(t14057, NM(898), SITE(8924), t14058, uint32_t(3)); }); })});
(void)({ const bool t14059 = true; set(f3_12149, NM(908), Value(t14059), SITE(8925)); t14059; });
co_return undefined;
}
Value w899(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g899(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28934
static Sleeper g900(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12151 = c[0]; 
Value L2_12152 = listed({listed({TX(743), TX(743)}), listed({TX(612), TX(612)}), listed({TX(958), TX(958)})}); Value l_12153 = ({ const Value t14060[] = {S37_12151, Value(function(w901, "", 1, {}, 2)), Value(3.0)}; call(G.group_968, undefined, t14060, uint32_t(3)); });
(void)({ const Value t14061 = l_12153; ({ const Value t14062[] = {Value(function(w902, "", 2, {L2_12152}, 2))}; invoke(t14061, NM(12), SITE(8926), t14062, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14063 = S37_12151; ({ Arr* t14064 = array(1); spread(t14064, ({ const Value t14065 = l_12153; ({ const Value t14066[] = {Value(function(w903, "", 2, {S37_12151}, 2))}; invoke(t14065, NM(41), SITE(8927), t14066, uint32_t(1)); }); })); const Value t14064r = invoke(t14063, NM(240), SITE(8928), t14064->a, uint32_t(t14064->n)); keep(t14064); t14064r; }); })});
(void)({ const Value t14067 = l_12153; ({ const Value t14068[] = {Value(function(w904, "", 2, {L2_12152}, 2))}; invoke(t14067, NM(12), SITE(8929), t14068, uint32_t(1)); }); });
Value o_12154 = ({ const Value t14069 = S37_12151; ({ const Value t14070[] = {TX(959), element(l_12153, 1.0), Value((-12.0))}; invoke(t14069, NM(917), SITE(8930), t14070, uint32_t(3)); }); }); Value c2_12155 = Value(array());
{ Box* i_12163 = box(Value(0.0));
for (bool t14071 = false;; t14071 = true) { if (t14071) { i_12163 = box(i_12163->v); (i_12163->v = Value((num(i_12163->v) + 1.0)));
 } if (!less(i_12163->v, Value(4.0), 0)) break;
(void)({ const Value t14072 = c2_12155; ({ const Value t14073[] = {({ const Value t14074 = S37_12151; ({ const Value t14075[] = {({ const Value t14076 = Value(function(w905, "", 0, {S37_12151, Value(reinterpret_cast<uint64_t>(i_12163), 0)}, 0)); call(t14076, undefined, nullptr, uint32_t(0)); })}; invoke(t14074, NM(291), SITE(8931), t14075, uint32_t(1)); }); })}; invoke(t14072, NM(5), SITE(8932), t14073, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14077 = S37_12151; ({ const Value t14078[] = {({ const Value t14079 = S37_12151; ({ const Value t14080[] = {Value(40.0), Value(55.0)}; invoke(t14079, NM(97), SITE(8933), t14080, uint32_t(2)); }); })}; invoke(t14077, NM(835), SITE(8934), t14078, uint32_t(1)); }); })});
(void)call(o_12154, undefined, nullptr, uint32_t(0));
(void)({ const Value t14081 = S37_12151; ({ const Value t14082[] = {TX(781), Value((-14.0)), element(l_12153, 0.0)}; invoke(t14081, NM(882), SITE(8935), t14082, uint32_t(3)); }); });
(void)({ const Value t14083 = l_12153; ({ const Value t14084[] = {Value(function(w906, "", 1, {}, 2))}; invoke(t14083, NM(12), SITE(8936), t14084, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14085 = S37_12151; ({ Arr* t14086 = array(1); spread(t14086, ({ const Value t14087 = l_12153; ({ const Value t14088[] = {Value(function(w907, "", 1, {}, 2))}; invoke(t14087, NM(41), SITE(8937), t14088, uint32_t(1)); }); })); const Value t14086r = invoke(t14085, NM(240), SITE(8938), t14086->a, uint32_t(t14086->n)); keep(t14086); t14086r; }); })});
(void)(co_await Each{({ const Value t14089 = S37_12151; ({ const Value t14090[] = {Value(function(w908, "", 0, {c2_12155}, 2)), Value(40.0)}; invoke(t14089, NM(915), SITE(8939), t14090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14091 = S37_12151; ({ Arr* t14092 = array(1); spread(t14092, ({ const Value t14093 = l_12153; ({ const Value t14094[] = {Value(function(w910, "", 1, {}, 2))}; invoke(t14093, NM(41), SITE(8940), t14094, uint32_t(1)); }); })); const Value t14092r = invoke(t14091, NM(240), SITE(8941), t14092->a, uint32_t(t14092->n)); keep(t14092); t14092r; }); })});
co_return undefined;
}
Value w900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29362
Value w974(const Call& c) { (void)c;     Value a2_12300 = c[0]; 
return ({ const Value t14986 = ({ 0.0; undefined; }); set(a2_12300, NM(10), t14986, SITE(9562)); t14986; });
}
// function 30157
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12557 = c[0]; 
Value v_12558 = (co_await Each{({ const Value t16796 = S37_12557; ({ const Value t16797[] = {made(SHAPE(224), {TX(1098)})}; invoke(t16796, NM(910), SITE(10747), t16797, uint32_t(1)); }); })});
if (!truthy(v_12558)) {
co_return undefined;
}
Value a2_12559 = ({ const Value t16798 = v_12558; ({ const Value t16799[] = {TX(674)}; invoke(t16798, NM(904), SITE(10748), t16799, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16800 = a2_12559; ({ const Value t16801[] = {add(get(v_12558, NM(513), SITE(10749)), Value(0.5)), get(v_12558, NM(91), SITE(10750))}; invoke(t16800, NM(898), SITE(10751), t16801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16802 = a2_12559; ({ const Value t16803[] = {TX(647), Value(14.0), made(SHAPE(204), {TX(1072), Value((-1.0))})}; invoke(t16802, NM(902), SITE(10752), t16803, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16804 = a2_12559; ({ const Value t16805[] = {Value(8.0)}; invoke(t16804, NM(337), SITE(10753), t16805, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16806 = v_12558; ({ const Value t16807[] = {a2_12559}; invoke(t16806, NM(911), SITE(10754), t16807, uint32_t(1)); }); })});
(void)({ const Value t16808 = v_12558; invoke(t16808, NM(912), SITE(10755), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16809 = S37_12557; ({ const Value t16810[] = {Value(1.0)}; invoke(t16809, NM(835), SITE(10756), t16810, uint32_t(1)); }); })});
Value b_12560 = ({ const Value t16811 = S37_12557; ({ const Value t16812[] = {TX(897), TX(677)}; invoke(t16811, NM(900), SITE(10757), t16812, uint32_t(2)); }); });
(void)({ const Value t16813 = S37_12557; ({ const Value t16814[] = {TX(1043), Value((-10.0)), b_12560}; invoke(t16813, NM(882), SITE(10758), t16814, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16815 = b_12560; ({ const Value t16816[] = {add(get(v_12558, NM(336), SITE(10759)), Value(1.4)), get(v_12558, NM(91), SITE(10760)), made(SHAPE(185), {Value(true)})}; invoke(t16815, NM(898), SITE(10761), t16816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16817 = b_12560; ({ const Value t16818[] = {TX(780), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t16817, NM(902), SITE(10762), t16818, uint32_t(3)); }); })});
Value c2_12561 = ({ const Value t16819 = v_12558; ({ const Value t16820[] = {get(a2_12559, NM(9), SITE(10763))}; invoke(t16819, NM(904), SITE(10764), t16820, uint32_t(1)); }); });
(void)({ const Value t16821 = global(NM(2), SITE(10765)); ({ const Value t16822[] = {c2_12561, made(SHAPE(231), {get(a2_12559, NM(112), SITE(10766)), get(a2_12559, NM(113), SITE(10767)), get(a2_12559, NM(114), SITE(10768)), get(a2_12559, NM(115), SITE(10769)), get(a2_12559, NM(117), SITE(10770)), get(a2_12559, NM(125), SITE(10771)), get(a2_12559, NM(126), SITE(10772)), get(a2_12559, NM(133), SITE(10773)), get(a2_12559, NM(120), SITE(10774))})}; invoke(t16821, NM(406), SITE(10775), t16822, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16823 = c2_12561; ({ const Value t16824[] = {add(get(v_12558, NM(513), SITE(10776)), Value(0.5)), get(v_12558, NM(91), SITE(10777))}; invoke(t16823, NM(898), SITE(10778), t16824, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16825 = c2_12561; ({ const Value t16826[] = {TX(916), Value(2.0)}; invoke(t16825, NM(902), SITE(10779), t16826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16827 = c2_12561; ({ const Value t16828[] = {TX(647), Value(2.0), made(SHAPE(204), {TX(1072), Value((-1.0))})}; invoke(t16827, NM(902), SITE(10780), t16828, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16829 = S37_12557; ({ const Value t16830[] = {({ const Value t16831 = c2_12561; ({ const Value t16832[] = {TX(721), Value(2.0)}; invoke(t16831, NM(902), SITE(10781), t16832, uint32_t(2)); }); }), ({ const Value t16833 = b_12560; ({ const Value t16834[] = {TX(672), Value(3.0)}; invoke(t16833, NM(902), SITE(10782), t16834, uint32_t(2)); }); })}; invoke(t16829, NM(240), SITE(10783), t16830, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16835 = S37_12557; ({ const Value t16836[] = {({ const Value t16837 = v_12558; ({ const Value t16838[] = {c2_12561}; invoke(t16837, NM(911), SITE(10784), t16838, uint32_t(1)); }); }), ({ const Value t16839 = b_12560; invoke(t16839, NM(426), SITE(10785), nullptr, uint32_t(0)); })}; invoke(t16835, NM(240), SITE(10786), t16836, uint32_t(2)); }); })});
(void)({ const Value t16840 = v_12558; invoke(t16840, NM(912), SITE(10787), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16841 = S37_12557; ({ const Value t16842[] = {Value(1.2)}; invoke(t16841, NM(835), SITE(10788), t16842, uint32_t(1)); }); })});
(void)({ const Value t16843 = v_12558; invoke(t16843, NM(913), SITE(10789), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30267
Value w1107(const Call& c) { (void)c;     Value r_12594 = c[0]; 
return Value(({ const bool t17037 = true; set(r_12594, NM(908), Value(t17037), SITE(10936)); t17037; }));
}
// function 33954
Value w1412(const Call& c) { (void)c;     Value a2_13437 = c[0]; 
return ({ const Value t22670 = a2_13437; ({ const Value t22671[] = {TX(672), Value(4.0)}; invoke(t22670, NM(902), SITE(14641), t22671, uint32_t(2)); }); });
}
// function 38147
Value w1492(const Call& c) { (void)c;   const Value key7_14009 = c.fn->held_()[0];  Value q2_14014 = c[0]; 
return Value(equal(get(q2_14014, NM(179), SITE(15790)), key7_14009));
}
// function 43801
Value w1650(const Call& c) { Globals& G = *now_; (void)c;     Value p_15160 = c[0]; 
return ({ const Value t27000[] = {p_15160, Value(72.0)}; call(G.cells_1214, undefined, t27000, uint32_t(2)); });
}
// function 48937
Value w1726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16224 = c[0]; 
return ({ const Value t28865[] = {p2_16224, Value(0.04)}; call(G.spud_1409, undefined, t28865, uint32_t(2)); });
}
// function 50181
Value w1852(const Call& c) { (void)c;   const Value K0_16996 = c.fn->held_()[0]; const Value S37_16896 = c.fn->held_()[1];  Value q2_17008 = c[0]; 
return Value((f1847(q2_17008, K0_16996, S37_16896) && f1845(q2_17008)));
}
// function 50848
Value w1903(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_17236 = c.fn->held_()[0];  Value r_17455 = c[0]; Value p_17456 = c[1]; 
return ({ const Value t31110[] = {L2_17236, get(L2_17236, NM(82), SITE(19982)), Value((num(r_17455) * 0.97)), p_17456}; call(G.window__1508, undefined, t31110, uint32_t(4)); });
}
// w 50891
Value f1907(double x_17472, double n3_17473) { 
double i_17474 = Jmin((n3_17473 - 2.0), std::floor(x_17472)); double t_17475 = (x_17472 - i_17474); double u_17476 = (1.0 - t_17475);
return listed({Value(i_17474), Value(((((-0.5) * t_17475) * u_17476) * u_17476)), Value((1.0 + ((t_17475 * t_17475) * ((1.5 * t_17475) - 2.5)))), Value((1.0 + ((u_17476 * u_17476) * ((1.5 * u_17476) - 2.5)))), Value(((((-0.5) * u_17476) * t_17475) * t_17475))});
}
// lane_ 52389
Value f1940(Value o_18129, double a3_18130, Box* view10_17752, Value box10_17715, Box* w_17719, Box* f3_17735, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
double d_18131 = (num(get(o_18129, NM(301), SITE(21483))) - num(view10_17752->v));
(void)(d_18131 = ({ double t33235 = d_18131; (t33235 - ({ double t33234 = G.TAU32_1532; (t33234 * Jround(({ double t33233 = d_18131; (t33233 / G.TAU32_1532); }))); })); }));
return listed({({ Value t33238 = ({ Value t33236 = get(box10_17715, NM(0), SITE(21484)); add(t33236, Value((num(w_17719->v) * 0.5))); }); add(t33238, Value((num(f3_17735->v) * (truthy(get(st4_17717, NM(40), SITE(21485))) ? d_18131 : std::tan(num(({ const Value t33237[] = {Value(d_18131), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t33237, uint32_t(3)); }))))))); }), Value(({ double t33240 = (a3_18130 * (1.0 - num(({ const Value t33239[] = {Value(std::fabs(d_18131)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t33239, uint32_t(3)); })))); (t33240 * (1.0 - (num(get(here3_17742->v, NM(171), SITE(21486))) * 0.9))); }))});
}
// function 52840
Value w1952(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33391 = c2_17714->v; invoke(t33391, NM(143), SITE(21587), nullptr, uint32_t(0)); });
}
// banks2 54639
Value f2062(Box* FARS2_17841, Box* f3_17735, Box* dz_17727, Value world_17716, Box* white2_17765, Box* near13_17854, Box* blocked_17860, Value bridges_17855, Box* stop2_17858, Box* L2_17771, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* X02_17846, Box* X12_17847, Box* tunnels_17856, Box* stations_17857, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
Value z_19113 = add(FARS2_17841->v, Value(0.75)); double m3_19115 = (num(f3_17735->v) / num(add(z_19113, dz_17727->v)));
double step4_19118 = 1.5; Value up6_19119 = ({ const Value t35993[] = {get(L2_17771->v, NM(63), SITE(23068)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35994 = (0.2 + (0.16 * num(get(L2_17771->v, NM(299), SITE(23069))))); (t35994 + (0.64 * num(get(L2_17771->v, NM(231), SITE(23070))))); }))}; call(G.mixc_1468, undefined, t35993, uint32_t(3)); }); Value low9_19120 = ({ const Value t35995[] = {up6_19119, ({ const Value t35996[] = {get(L2_17771->v, NM(63), SITE(23071)), get(L2_17771->v, NM(38), SITE(23072)), Value(0.5)}; call(G.mixc_1468, undefined, t35996, uint32_t(3)); }), Value(0.22)}; call(G.mixc_1468, undefined, t35995, uint32_t(3)); });
Box* l_19121 = box(Value(array()));

{ double X_19143 = (std::floor((num(X02_17846->v) / step4_19118)) * step4_19118);
for (; ({ double t35998 = X_19143; less(Value(t35998), add(X12_17847->v, Value(step4_19118)), 2); }); (void)(X_19143 = (X_19143 + step4_19118))) {
{
if (f2065(X_19143, near13_17854, blocked_17860, bridges_17855, stop2_17858, tunnels_17856, stations_17857)) {
(void)({ const Value t35999 = l_19121->v; ({ const Value t36000[] = {listed({Value(X_19143), Value(Jmax(0.06, f2064(X_19143, world_17716, white2_17765)))})}; invoke(t35999, NM(5), SITE(23073), t36000, uint32_t(1)); }); });
} else {
(void)f2069(l_19121, c2_17714, PX_17750, PY_17751, world_17716, low9_19120, up6_19119, m3_19115, z_19113, L2_17771, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
}
} }
(void)f2069(l_19121, c2_17714, PX_17750, PY_17751, world_17716, low9_19120, up6_19119, m3_19115, z_19113, L2_17771, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
return undefined;
}
// at14 54696
Value f2074(Value X_19157, Box* PX_17750, Value zf_19149, Box* PY_17751, Value world_17716, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
return listed({f2154(X_19157, ({ const Value t36135[] = {X_19157}; call(zf_19149, undefined, t36135, uint32_t(1)); }), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ Value t36139 = ({ const Value t36136 = world_17716; ({ const Value t36137[] = {X_19157}; invoke(t36136, NM(344), SITE(23149), t36137, uint32_t(1)); }); }); f2155(t36139, ({ const Value t36138[] = {X_19157}; call(zf_19149, undefined, t36138, uint32_t(1)); }), yh_17747, H0_17744, f3_17735, dz_17727); }))});
}
// function 54477
Value w2238(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17845 = num(c.fn->held_()[2]); const Value A3_17851 = c.fn->held_()[3]; Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17716 = c.fn->held_()[5]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17849 = c.fn->held_()[8]; const Value V3_17850 = c.fn->held_()[9]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_20059 = c[0]; Value k2_20060 = c[1]; 
return ({ const Value t38063 = c2_17714->v; const Value t38064 = element(t38063, (truthy(k2_20060) ? TX(89) : TX(90))); ({ Arr* t38065 = array(1); spread(t38065, f2235(i_20059, X02_17846, dX_17845, A3_17851, seaNow_17836, world_17716, PX_17750, PY_17751, P14_17849, V3_17850, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t38065r = call(t38064, t38063, t38065->a, uint32_t(t38065->n)); keep(t38065); t38065r; }); });
}
// function 59289
Value w2353(const Call& c) { (void)c;     Value i_20785 = c[0]; 
return Value((!equal(get(i_20785, NM(9), SITE(25297)), TX(165)) || less(get(i_20785, NM(88), SITE(25298)), Value(90.0), 0)));
}
// function 60316
Value w2364(const Call& c) { (void)c;   const Value l_20834 = c.fn->held_()[0]; Box* i_20837 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20840 = c[0]; 
return Value((((!equal(q2_20840, element(l_20834, (num(i_20837->v) - 1.0))) && !equal(q2_20840, element(l_20834, (num(i_20837->v) - 2.0)))) && !equal(q2_20840, element(l_20834, add(i_20837->v, Value(1.0))))) && !equal(q2_20840, element(l_20834, add(i_20837->v, Value(2.0))))));
}
// name 68265
Value f2546(double y_22089, double h4_22090, Value on13_22091, Value P14_22073, Value word3_22081, double W8_22084, Value K_22072, Value lit6_22078) { Globals& G = *now_; 
return ({ const Value t42367 = P14_22073; ({ const Value t42368[] = {word3_22081, Value((W8_22084 / 2.0)), Value(y_22089), Value(Jmin(h4_22090, (((W8_22084 * 0.86) / num(lengthOf(word3_22081, SITE(27025)))) * 1.75))), ({ const Value t42369 = K_22072; ({ const Value t42370[] = {(f2545(on13_22091) ? ({ const Value t42371 = K_22072; ({ const Value t42372[] = {G.WHITE10_1986, G.WARM9_1987, Value((0.2 * num(lit6_22078)))}; invoke(t42371, NM(199), SITE(27026), t42372, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t42373 = get(get(K_22072, NM(154), SITE(27027)), NM(231), SITE(27028)); Jmax(num(t42373), (0.6 * num(lit6_22078))); }))))}; invoke(t42369, NM(198), SITE(27029), t42370, uint32_t(2)); }); })}; invoke(t42367, NM(60), SITE(27030), t42368, uint32_t(5)); }); });
}
// function 68483
Value w2568(const Call& c) { (void)c;     Value R3_22278 = c[0]; 
return ({ const Value t42783 = get(R3_22278, NM(399), SITE(27309)); truthy(t42783) ? t42783 : Value(0.0); });
}
// function 68858
Value w2589(const Call& c) { (void)c;     Value q2_22475 = c[0]; 
return add(q2_22475, Value(((250.0 - num(q2_22475)) * 0.35)));
}
// r 74066
Value f2769(Value e_24033, Value i_24025, Value n3_24026) { Globals& G = *now_; 
return ({ const Value t46316[] = {i_24025, e_24033, n3_24026}; call(G.hash_29, undefined, t46316, uint32_t(3)); });
}
Value w2769(const Call& c) { (void)c; const Value i_24025 = c.fn->held_()[0]; const Value n3_24026 = c.fn->held_()[1]; return Value(f2769(c[0], i_24025, n3_24026)); }
// r 76779
Value f2798(double n3_24249, Value sd_24230, Value i_24227) { Globals& G = *now_; 
return ({ const Value t46930[] = {sd_24230, Value((3320.0 + n3_24249)), i_24227}; call(G.hash_29, undefined, t46930, uint32_t(3)); });
}
// function 80056
Value w2846(const Call& c) { (void)c;   const double cx_24743 = num(c.fn->held_()[0]); const double y02_24726 = num(c.fn->held_()[1]); const double top2_24727 = num(c.fn->held_()[2]); const double H6_24744 = num(c.fn->held_()[3]);  Value x_24760 = c[0]; 
return listed({listed({add(Value(cx_24743), x_24760), Value((y02_24726 + 0.2))}), listed({add(Value(cx_24743), x_24760), Value((top2_24727 + (H6_24744 * 0.7)))})});
}
// p 80861
Value f2890(double x_25184, double y_25185, Value a2_25178, double k_25181) { 
return listed({add(a2_25178, Value((x_25184 * k_25181))), Value((y_25185 * k_25181))});
}
// scene 85354
Value f2936(Value K_25573, Value Q_25574, Value U2_25575, Value what_25576, double X_25577, double z_25578, Value r_25579, Value i_25580, Value kiosk_25581) { Globals& G = *now_; 
double m3_25582 = ({ Value t49835 = get(K_25573, NM(166), SITE(31374)); (num(t49835) / num(add(Value(z_25578), get(K_25573, NM(257), SITE(31375))))); }); Value P14_25583 = ({ const Value t49836[] = {K_25573, ({ const Value t49837 = K_25573; ({ const Value t49838[] = {Value(X_25577), Value(z_25578)}; invoke(t49837, NM(268), SITE(31376), t49838, uint32_t(2)); }); }), ({ const Value t49839 = K_25573; ({ const Value t49840[] = {add(({ const Value t49841 = Q_25574; ({ const Value t49842[] = {Value(X_25577)}; invoke(t49841, NM(342), SITE(31377), t49842, uint32_t(1)); }); }), Value(0.3)), Value(z_25578)}; invoke(t49839, NM(269), SITE(31378), t49840, uint32_t(2)); }); }), Value(m3_25582), ({ const Value t49843 = K_25573; ({ const Value t49844[] = {({ const Value t49845 = K_25573; ({ const Value t49846[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25573, NM(154), SITE(31379)), NM(189), SITE(31380))}; invoke(t49845, NM(199), SITE(31381), t49846, uint32_t(3)); }); }), Value(0.6)}; invoke(t49843, NM(198), SITE(31382), t49844, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t49836, uint32_t(5)); });
(void)({ const double t49847 = 0.8; set(get(K_25573, NM(110), SITE(31383)), NM(144), Value(t49847), SITE(31384)); t49847; });
Value col_25585 = Value(function(w2938, "col", 1, {K_25573}, 2));
Value E2_25586 = made(SHAPE(458), {K_25573, Q_25574, U2_25575, Value(X_25577), Value(z_25578), r_25579, i_25580, get(K_25573, NM(105), SITE(31385)), get(U2_25575, NM(903), SITE(31386)), Value((less(get(K_25573, NM(82), SITE(31387)), Value(6.8), 1) && less(get(K_25573, NM(82), SITE(31388)), Value(21.2), 0))), Value(m3_25582), P14_25583, col_25585, Value(function(w2940, "who", 2, {K_25573, Value(X_25577), Value(z_25578), Q_25574, i_25580}, 2)), Value(function(w2941, "fig", 3, {K_25573, Value(z_25578), Q_25574, i_25580}, 2)), Value(function(w2942, "put", 5, {U2_25575, Value(X_25577), Value(z_25578)}, 2)), Value(function(w2944, "tree", 5, {U2_25575, Value(X_25577), Value(z_25578)}, 2)), Value(function(w2945, "kiosk", 1, {U2_25575, Value(X_25577), Value(z_25578), kiosk_25581}, 2))});
(void)({ const Value t49848 = G.ITEMS_2566; const Value t49849 = element(t49848, what_25576); ({ const Value t49850[] = {E2_25586}; call(t49849, t49848, t49850, uint32_t(1)); }); });
return undefined;
}
// function 86214
Value w3041(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26181 = c.fn->held_()[0]; const Value K_26175 = c.fn->held_()[1]; const Value Q_26176 = c.fn->held_()[2]; const Value U2_26177 = c.fn->held_()[3]; const double X_26182 = num(c.fn->held_()[4]); const Value i_26180 = c.fn->held_()[5];   
return ({ const Value t51219 = (less(({ const Value t51218[] = {Value(0.0)}; call(r_26181, undefined, t51218, uint32_t(1)); }), Value(0.78), 1) ? G.drill_5893 : G.heap4_5894); ({ const Value t51220[] = {K_26175, Q_26176, U2_26177, Value(X_26182), i_26180}; call(t51219, undefined, t51220, uint32_t(5)); }); });
}
// gems 86480
Value f3068(double z_26361, double cell3_26362, double a2_26363, double b_26364, double share6_26365, Value K_26315, Value Q_26316) { 
return f2954(K_26315, Q_26316, Value(z_26361), made(SHAPE(484), {TX(2091), Value(cell3_26362), Value(share6_26365), listed({Value(a2_26363), Value(b_26364)}), Value(8.0)}));
}
// isles 86567
Value f3074(Value K_26412, Value Q_26413, Value z_26414, Value fog_26415) { Globals& G = *now_; 
const Value t51812 = K_26412; needObject(t51812); Value c2_26416 = get(t51812, NM(110), SITE(32569)); double G15_26417 = 210.0;
const Value t51814 = listOf(({ const Value t51813[] = {K_26412, z_26414, Value(90.0)}; call(G.span3_2576, undefined, t51813, uint32_t(3)); })); Value x02_26418 = element(t51814, 0.0); Value x12_26419 = element(t51814, 1.0);
{ Box* i_26420 = box(Value(std::floor((num(x02_26418) / G15_26417))));
for (bool t51815 = false;; t51815 = true) { if (t51815) { i_26420 = box(i_26420->v); (i_26420->v = Value((num(i_26420->v) + 1.0)));
 } if (!({ Value t51816 = i_26420->v; less(t51816, Value(std::ceil((num(x12_26419) / G15_26417))), 2); })) break;
{

if (less(f3075(0.0, Q_26413, z_26414, i_26420), Value(0.72), 1)) {
continue;
}
double X_26422 = (num(({ Value t51817 = add(i_26420->v, Value(0.3)); add(t51817, Value((0.4 * num(f3075(1.0, Q_26413, z_26414, i_26420))))); })) * G15_26417); double w_26423 = (34.0 + (30.0 * num(f3075(2.0, Q_26413, z_26414, i_26420)))); double g_26424 = ({ Value t51820 = ({ const Value t51818 = Q_26413; ({ const Value t51819[] = {Value(X_26422)}; invoke(t51818, NM(342), SITE(32570), t51819, uint32_t(1)); }); }); (num(t51820) - G.DEEP_2612); });
if ((less(Value((X_26422 - w_26423)), add(({ const Value t51821 = Q_26413; ({ const Value t51822[] = {z_26414}; invoke(t51821, NM(75), SITE(32571), t51822, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_26422 + w_26423) > (num(({ const Value t51823 = Q_26413; ({ const Value t51824[] = {z_26414}; invoke(t51823, NM(76), SITE(32572), t51824, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_26425 = ({ Value t51825 = get(K_26412, NM(166), SITE(32573)); (num(t51825) / num(add(z_26414, get(K_26412, NM(257), SITE(32574))))); }); Value P14_26426 = ({ const Value t51826[] = {K_26412, ({ const Value t51827 = K_26412; ({ const Value t51828[] = {Value(X_26422), z_26414}; invoke(t51827, NM(268), SITE(32575), t51828, uint32_t(2)); }); }), ({ const Value t51829 = K_26412; ({ const Value t51830[] = {Value(g_26424), z_26414}; invoke(t51829, NM(269), SITE(32576), t51830, uint32_t(2)); }); }), Value(m3_26425), ({ const Value t51831 = K_26412; ({ const Value t51832[] = {get(K_26412, NM(204), SITE(32577)), Value(0.5)}; invoke(t51831, NM(198), SITE(32578), t51832, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t51826, uint32_t(5)); }); Value D9_26428 = Value(array());
{ double e_26431 = (-1.0);
for (; (e_26431 <= 1.0); (e_26431 = (e_26431 + 1.0))) {
{
Value kind3_26432 = ({ Value t51834 = listed({TX(2133), TX(799), TX(2134), TX(2135)}); element(t51834, double(i32((num(f3075((4.0 + e_26431), Q_26413, z_26414, i_26420)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t51835 = e_26431; !truthy(t51835) ? Value(t51835) : Value(less(f3075((7.0 + e_26431), Q_26413, z_26414, i_26420), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t51836 = D9_26428; ({ const Value t51837[] = {listed({Value((X_26422 + ((e_26431 * w_26423) * 0.56))), made(SHAPE(459), {kind3_26432, Value(Jround((equal(kind3_26432, TX(2133)) ? 30.0 : 15.0))), Value(Jround(({ double t51838 = (truthy(e_26431) ? 16.0 : 26.0); (t51838 + (34.0 * num(f3075((9.0 + e_26431), Q_26413, z_26414, i_26420)))); }))), Value(double(i32((num(f3075((12.0 + e_26431), Q_26413, z_26414, i_26420)) * 99.0)) | i32(0.0)))})})}; invoke(t51836, NM(5), SITE(32579), t51837, uint32_t(1)); }); });
}
} }
if (truthy(get(K_26412, NM(1574), SITE(32580)))) {
(void)({ const Value t51839 = K_26412; ({ const Value t51840[] = {TX(2136), made(SHAPE(487), {Value(X_26422), z_26414, Value(w_26423)})}; invoke(t51839, NM(1574), SITE(32581), t51840, uint32_t(2)); }); });
}
(void)({ const Value t51841 = c2_26416; invoke(t51841, NM(54), SITE(32582), nullptr, uint32_t(0)); });
(void)({ const Value t51842 = c2_26416; invoke(t51842, NM(141), SITE(32583), nullptr, uint32_t(0)); });
(void)({ const Value t51843 = c2_26416; ({ const Value t51844[] = {get(get(K_26412, NM(212), SITE(32584)), NM(0), SITE(32585)), ({ const Value t51845 = P14_26426; ({ const Value t51846[] = {Value(0.0)}; invoke(t51845, NM(207), SITE(32586), t51846, uint32_t(1)); }); }), Value(({ Value t51847 = get(K_26412, NM(272), SITE(32587)); (num(t51847) - num(get(get(K_26412, NM(212), SITE(32588)), NM(0), SITE(32589)))); })), Value(900.0)}; invoke(t51843, NM(235), SITE(32590), t51844, uint32_t(4)); }); });
(void)({ const Value t51848 = c2_26416; invoke(t51848, NM(262), SITE(32591), nullptr, uint32_t(0)); });
for (Walk t51849(D9_26428); t51849.next();) { const Value t51850 = listOf(t51849.now()); Value x_26433 = element(t51850, 0.0); Value d_26434 = element(t51850, 1.0);
(void)f2952(K_26412, Q_26413, d_26434, x_26433, z_26414, Value((g_26424 - 3.0)), made(SHAPE(461), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t51851 = c2_26416; invoke(t51851, NM(61), SITE(32592), nullptr, uint32_t(0)); });
(void)({ const Value t51852 = P14_26426; ({ const Value t51853[] = {listed({listed({Value(((-w_26423) * 1.15)), Value(0.0)}), listed({Value((-w_26423)), Value(3.4), Value(((-w_26423) * 0.6)), Value(3.2)}), listed({Value((w_26423 * 0.6)), Value(3.4)}), listed({Value(w_26423), Value(3.2), Value((w_26423 * 1.15)), Value(0.0)})}), f3076(listed({Value(104.0), Value(100.0), Value(96.0)}), K_26412, fog_26415, z_26414)}; invoke(t51852, NM(461), SITE(32593), t51853, uint32_t(2)); }); });
(void)({ const Value t51854 = P14_26426; ({ const Value t51855[] = {Value((-w_26423)), Value(2.6), Value((2.0 * w_26423)), Value(0.9), f3076(listed({Value(150.0), Value(146.0), Value(136.0)}), K_26412, fog_26415, z_26414), Value(false)}; invoke(t51854, NM(212), SITE(32594), t51855, uint32_t(6)); }); });
for (Walk t51856(D9_26428); t51856.next();) { const Value t51857 = listOf(t51856.now()); Value x_26435 = element(t51857, 0.0); Value d_26436 = element(t51857, 1.0);
(void)f2952(K_26412, Q_26413, d_26436, x_26435, z_26414, Value((g_26424 + 3.0)), undefined);
}
{ double e_26437 = 0.0;
for (; (e_26437 < 7.0); (e_26437 = (e_26437 + 1.0))) {
{
double x_26438 = (X_26422 + (((num(f3075((20.0 + e_26437), Q_26413, z_26414, i_26420)) - 0.5) * 2.0) * w_26423)); double sd_26439 = double(i32((num(f3075((30.0 + e_26437), Q_26413, z_26414, i_26420)) * 9.0)) | i32(0.0));
(void)({ const Value t51859[] = {K_26412, glue({TX(2137), Value(sd_26439)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t51860 = K_26412; ({ const Value t51861[] = {Value(x_26438), z_26414}; invoke(t51860, NM(268), SITE(32595), t51861, uint32_t(2)); }); }), ({ const Value t51862 = K_26412; ({ const Value t51863[] = {Value((g_26424 + 3.0)), z_26414}; invoke(t51862, NM(269), SITE(32596), t51863, uint32_t(2)); }); }), Value(m3_26425), Value(function(w3077, "", 1, {Value(sd_26439)}, 2))}; call(G.lay_5860, undefined, t51859, uint32_t(9)); });
}
} }
(void)({ const Value t51866 = ({ const Value t51864 = K_26412; ({ const Value t51865[] = {G.WARM17_2519, Value(0.9)}; invoke(t51864, NM(198), SITE(32597), t51865, uint32_t(2)); }); }); set(c2_26416, NM(49), t51866, SITE(32598)); t51866; });
{ double e_26441 = (-5.0);
for (; (e_26441 <= 5.0); (e_26441 = (e_26441 + 1.0))) {
(void)({ const Value t51868 = c2_26416; ({ const Value t51869[] = {({ const Value t51870 = P14_26426; ({ const Value t51871[] = {Value(((e_26441 * w_26423) * 0.19))}; invoke(t51870, NM(90), SITE(32599), t51871, uint32_t(1)); }); }), ({ const Value t51872 = P14_26426; ({ const Value t51873[] = {Value(2.2)}; invoke(t51872, NM(207), SITE(32600), t51873, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t51868, NM(243), SITE(32601), t51869, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 86813
Value w3097(const Call& c) { (void)c;   const Value PX_26581 = c.fn->held_()[0]; const double TZ2_26589 = num(c.fn->held_()[1]); const Value PY_26582 = c.fn->held_()[2];  const Value t52344 = listOf(c[0]); Value X_26603 = element(t52344, 0.0); Value H6_26604 = element(t52344, 1.0); 
return listed({({ const Value t52345[] = {X_26603, Value(TZ2_26589)}; call(PX_26581, undefined, t52345, uint32_t(2)); }), ({ const Value t52346[] = {H6_26604, Value(TZ2_26589)}; call(PY_26582, undefined, t52346, uint32_t(2)); })});
}
// function 87186
Value w3151(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t52922[] = {Value(0.014)}; call(G.space_2626, undefined, t52922, uint32_t(1)); });
}
// fb2 87365
double f3163(double k_26983, double x_26984, double y_26985, Value sd_26976) { Globals& G = *now_; 
double v_26986 = 0.0; double a2_26987 = 0.55;
{ double o_26988 = 0.0;
for (; (o_26988 < 4.0); (o_26988 = (o_26988 + 1.0))) {
{
double q3_26989 = Jpow(2.0, o_26988); double u_26990 = ((std::cos(x_26984) * 2.1) * q3_26989); double z_26991 = ((std::sin(x_26984) * 2.1) * q3_26989);
(void)(v_26986 = ({ double t53139 = v_26986; (t53139 + (({ double t53138 = a2_26987; (t53138 * num(({ Value t53137 = ({ const Value t53135[] = {sd_26976, Value((k_26983 + o_26988)), Value(((u_26990 * 1.7) + ((y_26985 * 2.3) * q3_26989)))}; call(G.noise_30, undefined, t53135, uint32_t(3)); }); add(t53137, ({ const Value t53136[] = {sd_26976, Value(((k_26983 + o_26988) + 9.0)), Value((((z_26991 * 1.9) - ((y_26985 * 1.7) * q3_26989)) + 40.0))}; call(G.noise_30, undefined, t53136, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_26987 = (a2_26987 * 0.5));
}
} }
return v_26986;
}
// suit 89280
Value f3232(Value K_27593, Value x_27594, Value y_27595, double m3_27596, Value o_27597) { Globals& G = *now_; if (missing(o_27597)) o_27597 = Value(object()); 
double id_27598 = std::fabs(std::floor(num(({ const Value t54509 = get(o_27597, NM(1), SITE(34240)); truthy(t54509) ? t54509 : Value(0.0); })))); bool she_27599 = less(({ const Value t54510[] = {Value(id_27598), Value(8131.0)}; call(G.hash_29, undefined, t54510, uint32_t(2)); }), Value(0.5), 0); const Value t54513 = listOf(({ Value t54512 = G.PERSON_2740; element(t54512, std::floor((6.0 * num(({ const Value t54511[] = {Value(id_27598), Value(8132.0)}; call(G.hash_29, undefined, t54511, uint32_t(2)); }))))); })); Value hair_27600 = element(t54513, 0.0); Value skin3_27601 = element(t54513, 1.0); Value base9_27602 = made(SHAPE(510), {hair_27600, skin3_27601, Value(she_27599), ({ const Value t54514 = get(o_27597, NM(117), SITE(34241)); truthy(t54514) ? t54514 : Value((she_27599 ? 0.95 : 1.02)); }), Value(((she_27599 && less(({ const Value t54515[] = {Value(id_27598), Value(8133.0)}; call(G.hash_29, undefined, t54515, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_27599 && less(({ const Value t54516[] = {Value(id_27598), Value(8133.0)}; call(G.hash_29, undefined, t54516, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_27599 && less(({ const Value t54517[] = {Value(id_27598), Value(8134.0)}; call(G.hash_29, undefined, t54517, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t54518 = K_27593; needObject(t54518); Value c2_27603 = get(t54518, NM(110), SITE(34242)); Value t_27604 = add(get(K_27593, NM(105), SITE(34243)), Value(Jmod(id_27598, 50.0)));
(void)({ const Value t54519 = c2_27603; invoke(t54519, NM(54), SITE(34244), nullptr, uint32_t(0)); });
if (truthy(get(o_27597, NM(620), SITE(34245)))) {
{
(void)({ const Value t54520 = c2_27603; ({ const Value t54521[] = {x_27594, y_27595}; invoke(t54520, NM(165), SITE(34246), t54521, uint32_t(2)); }); });
(void)({ const Value t54522 = c2_27603; ({ const Value t54523[] = {Value(({ double t54525 = (-num(get(o_27597, NM(620), SITE(34247)))); (t54525 * num(({ const Value t54524 = get(o_27597, NM(96), SITE(34248)); truthy(t54524) ? t54524 : Value(1.0); }))); }))}; invoke(t54522, NM(531), SITE(34249), t54523, uint32_t(1)); }); });
(void)(x_27594 = (y_27595 = Value(0.0)));
}
}
(void)({ Value t54538 = x_27594; double t54539 = ({ Value t54527 = y_27595; (num(t54527) - (num(({ const Value t54526 = get(o_27597, NM(616), SITE(34250)); truthy(t54526) ? t54526 : Value(0.0); })) * m3_27596)); }); f486(c2_27603, t54538, Value(t54539), Value(m3_27596), ({ Obj* t54528 = object(13); copyInto(t54528, base9_27602); copyInto(t54528, f717(Value(id_27598), base9_27602)); t54528->put(NM(96), ({ const Value t54529 = get(o_27597, NM(96), SITE(34251)); truthy(t54529) ? t54529 : Value(1.0); })); t54528->put(NM(95), ({ const Value t54532 = ({ const Value t54531 = ({ Value t54530 = G.POSE_2741; element(t54530, get(o_27597, NM(95), SITE(34252))); }); truthy(t54531) ? t54531 : get(o_27597, NM(95), SITE(34253)); }); truthy(t54532) ? t54532 : (truthy(Jmod(id_27598, 3.0)) ? TX(50) : TX(752)); })); t54528->put(NM(93), get(o_27597, NM(376), SITE(34254))); t54528->put(NM(519), get(o_27597, NM(519), SITE(34255))); t54528->put(NM(479), get(o_27597, NM(479), SITE(34256))); t54528->put(NM(288), (truthy(get(o_27597, NM(519), SITE(34259))) ? Value(0.0) : get(get(K_27593, NM(154), SITE(34257)), NM(189), SITE(34258)))); t54528->put(NM(625), (less(get(get(K_27593, NM(154), SITE(34260)), NM(189), SITE(34261)), Value(0.02), 1) ? Value(function(w3233, "", 1, {K_27593}, 2)) : null)); t54528->put(NM(263), ({ const Value t54534 = get(o_27597, NM(256), SITE(34262)); truthy(t54534) ? t54534 : ({ const Value t54533[] = {K_27593}; call(G.tone__2742, undefined, t54533, uint32_t(1)); }); })); t54528->put(NM(204), ({ const Value t54537 = get(o_27597, NM(204), SITE(34263)); truthy(t54537) ? t54537 : ({ const Value t54535 = K_27593; ({ const Value t54536[] = {get(K_27593, NM(204), SITE(34264)), Value(0.8)}; invoke(t54535, NM(198), SITE(34265), t54536, uint32_t(2)); }); }); })); t54528->put(NM(105), t_27604); t54528->put(NM(104), t_27604); Value{t54528}; })); });
(void)({ const Value t54540 = c2_27603; invoke(t54540, NM(61), SITE(34266), nullptr, uint32_t(0)); });
return undefined;
}
// function 91909
Value w3375(const Call& c) { (void)c;     Value v_28730 = c[0]; 
return Value((num(v_28730) * 0.68));
}
// function 92796
Value w3468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_29326 = c[0]; Value P14_29327 = c[1]; Value r_29328 = c[2]; Value i_29329 = c[3]; Value G15_29330 = c[4]; Value X_29331 = c[5]; 
double n3_29332 = std::fabs(num(i_29329));
if (less(({ const Value t58478[] = {Value(1.0)}; call(r_29328, undefined, t58478, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t58479[] = {K2_29326, P14_29327, Value((num(G15_29330) * 0.4)), Value(7.0), TX(2277), ({ const Value t58480[] = {Value(n3_29332), Value(6.0)}; call(G.mod2_2855, undefined, t58480, uint32_t(2)); })}; call(G.grow2_2842, undefined, t58479, uint32_t(6)); });
(void)({ const Value t58481[] = {K2_29326, P14_29327, Value((num(G15_29330) * 0.78)), Value(2.0)}; call(G.lantern_2900, undefined, t58481, uint32_t(4)); });
(void)({ const Value t58482 = P14_29327; ({ const Value t58483[] = {({ Arr* t58484 = array(3); t58484->push(listed({listed({Value(0.0), Value(0.5)}), listed({G15_29330, Value(0.5)})})); t58484->push(listed({listed({Value(0.0), Value(1.0)}), listed({G15_29330, Value(1.0)})})); spread(t58484, ({ const Value t58485 = global(NM(136), SITE(36417)); ({ const Value t58486[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3469, "", 2, {G15_29330}, 2))}; invoke(t58485, NM(80), SITE(36418), t58486, uint32_t(2)); }); })); Value{t58484}; }), ({ const Value t58488 = ({ const Value t58487[] = {K2_29326}; call(G.near6_2075, undefined, t58487, uint32_t(1)); }); ({ const Value t58489[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t58488, undefined, t58489, uint32_t(1)); }); }), Value(1.3)}; invoke(t58482, NM(213), SITE(36419), t58483, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t58490[] = {Value(1.0)}; call(r_29328, undefined, t58490, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t58491[] = {K2_29326, P14_29327, Value(0.6), Value((num(G15_29330) - 1.4)), Value(n3_29332)}; call(G.storehouse_2905, undefined, t58491, uint32_t(5)); });
} else {
(void)f3462(K2_29326, P14_29327, 0.2, (num(G15_29330) - 0.5), n3_29332, X_29331);
}
}
return undefined;
}
// flag2 93261
Value f3498(Value K_29594, Value P14_29595, double a2_29596, double h4_29597, Value q2_29598, Value t_29599, Value seed2_29600) { Globals& G = *now_; if (missing(seed2_29600)) seed2_29600 = Value(0.0); 
Value f3_29601 = ({ const Value t59317[] = {K_29594}; call(G.near6_2075, undefined, t59317, uint32_t(1)); }); double sw_29602 = ({ double t59319 = (0.12 * std::sin(num(add(Value(((num(get(K_29594, NM(105), SITE(36760))) * 2.1) + (a2_29596 * 1.7))), seed2_29600)))); (t59319 + (num(({ const Value t59318 = get(get(K_29594, NM(102), SITE(36761)), NM(245), SITE(36762)); truthy(t59318) ? t59318 : Value(0.0); })) * 0.012)); });
(void)({ const Value t59320 = P14_29595; ({ const Value t59321[] = {listed({listed({listed({Value(a2_29596), Value(0.0)}), listed({Value(a2_29596), Value(h4_29597)}), listed({Value((a2_29596 + 0.62)), Value(h4_29597)})})}), ({ const Value t59322[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_29601, undefined, t59322, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_29595, NM(200), SITE(36763))))))}; invoke(t59320, NM(213), SITE(36764), t59321, uint32_t(3)); }); });
(void)({ const Value t59323 = P14_29595; ({ const Value t59324[] = {listed({listed({Value((a2_29596 + 0.02)), Value((h4_29597 - 0.02))}), listed({Value((a2_29596 + 0.6)), Value((h4_29597 - 0.02))}), listed({Value(((a2_29596 + 0.62) + sw_29602)), Value((h4_29597 * 0.56))}), listed({Value(((a2_29596 + 0.58) + (sw_29602 * 1.7))), Value((h4_29597 * 0.24))}), listed({Value((a2_29596 + 0.03)), Value((h4_29597 * 0.24))})}), ({ const Value t59325[] = {q2_29598}; call(f3_29601, undefined, t59325, uint32_t(1)); })}; invoke(t59323, NM(211), SITE(36765), t59324, uint32_t(2)); }); });
if (truthy(t_29599)) {
(void)({ const Value t59326[] = {K_29594, P14_29595, t_29599, Value(((a2_29596 + 0.32) + (sw_29602 * 0.5))), Value((h4_29597 * 0.96)), Value(Jmin(0.44, ((h4_29597 * 0.68) / num(lengthOf(({ Arr* t59327 = array(1); spread(t59327, t_29599); Value{t59327}; }), SITE(36766)))))), ({ const Value t59328 = K_29594; ({ const Value t59329[] = {({ const Value t59330 = K_29594; ({ const Value t59331[] = {({ const Value t59332 = get(K_29594, NM(154), SITE(36767)); ({ const Value t59333[] = {(less(({ Value t59335 = ({ Value t59334 = element(q2_29598, 0.0); add(t59334, element(q2_29598, 1.0)); }); add(t59335, element(q2_29598, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2781)}; invoke(t59332, NM(237), SITE(36768), t59333, uint32_t(1)); }); }), get(get(K_29594, NM(154), SITE(36769)), NM(63), SITE(36770)), Value(0.1)}; invoke(t59330, NM(199), SITE(36771), t59331, uint32_t(3)); }); })}; invoke(t59328, NM(198), SITE(36772), t59329, uint32_t(1)); }); })}; call(G.down2_2800, undefined, t59326, uint32_t(7)); });
}
return undefined;
}
// W8 97920
Value f3628(double o0_30570, double h0_30571, Value o1_30572, double h1_30573, double h22_30574, double h32_30575, Value c2_30576, Value L2_30521, Value p_30566, Value out8_30522) { 
return ({ const Value t61284 = L2_30521; ({ const Value t61285[] = {f3617(p_30566, Value(o0_30570), h0_30571, out8_30522), f3617(p_30566, o1_30572, h1_30573, out8_30522), f3617(p_30566, o1_30572, h22_30574, out8_30522), f3617(p_30566, Value(o0_30570), h32_30575, out8_30522), c2_30576, Value(3.0)}; invoke(t61284, NM(1605), SITE(37793), t61285, uint32_t(6)); }); });
}
// F6 98555
Value f3654(Value s2_30803, Value C4_30799, Value sc_30790, Value out8_30794) { 
Value p_30804 = ({ const Value t61691 = C4_30799; ({ const Value t61692[] = {s2_30803}; invoke(t61691, NM(159), SITE(37971), t61692, uint32_t(1)); }); });
if (!truthy(p_30804)) {
(void)({ const Value t61693 = C4_30799; ({ const Value t61694[] = {s2_30803, (p_30804 = ({ const Value t61695 = sc_30790; ({ const Value t61696[] = {s2_30803, out8_30794}; invoke(t61695, NM(156), SITE(37972), t61696, uint32_t(2)); }); }))}; invoke(t61693, NM(162), SITE(37973), t61694, uint32_t(2)); }); });
}
return p_30804;
}
Value w3654(const Call& c) { (void)c; const Value C4_30799 = c.fn->held_()[0]; const Value sc_30790 = c.fn->held_()[1]; const Value out8_30794 = c.fn->held_()[2]; return Value(f3654(c[0], C4_30799, sc_30790, out8_30794)); }
// X 98712
double f3689(double y_31035, double lean5_31014, double hip_31011) { 
return ((lean5_31014 * (y_31035 - hip_31011)) / 0.8);
}
// near13 100091
Value f3747(Value s2_31403, Value sc_31385, Value out8_31389) { 
Value p_31404 = ({ const Value t62602 = sc_31385; ({ const Value t62603[] = {s2_31403, out8_31389}; invoke(t62602, NM(156), SITE(38435), t62603, uint32_t(2)); }); });
return get(p_31404, NM(1650), SITE(38436));
}
// function 101882
Value w3774(const Call& c) { (void)c;   const Value base9_31642 = c.fn->held_()[0];  Value s2_31646 = c[0]; 
return Value(!truthy(({ const Value t63163 = base9_31642; ({ const Value t63164[] = {s2_31646}; invoke(t63163, NM(10), SITE(38924), t63164, uint32_t(1)); }); })));
}
// function 102376
Value w3847(const Call& c) { (void)c;     Value q2_32008 = c[0]; 
return get(q2_32008, NM(304), SITE(39588));
}
// slope2 102776
Value f3906(double dx_32353, double dz_32354, Value swim2_32286, Value i_32282, double lat2_32304, Value sc_32281, Value out8_32283, Value sg_32289, double cs2_32298, double sn_32299) { Globals& G = *now_; 
return ({ const Value t64373[] = {Value((({ Value t64374 = f3904(Value(dx_32353), Value(dz_32354), swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); (num(t64374) - num(f3904(Value((-dx_32353)), Value((-dz_32354)), swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t64373, uint32_t(3)); });
}
// rise 102815
Value f3918(Value x_32420, Value lots_32404, Value drawn_32396, Value ground4_32395, Value off3_32394, Value sg_32398, Value M7_32399, Value cols_32400, Value sc_32390, Value out8_32392) { 
(void)(x_32420 = Value((Jround((num(x_32420) * 2.0)) / 2.0)));
Value v_32421 = ({ const Value t64427 = lots_32404; ({ const Value t64428[] = {x_32420}; invoke(t64427, NM(159), SITE(40064), t64428, uint32_t(1)); }); });
if (({ Value t64429 = v_32421; equal(t64429, ({ 0.0; undefined; })); })) {
{
Value a2_32422 = f3917(x_32420, 0.0, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392);
(void)({ const Value t64430 = lots_32404; ({ const Value t64431[] = {x_32420, (v_32421 = listed({Value((num(a2_32422) - num(({ const Value t64432[] = {x_32420}; call(drawn_32396, undefined, t64432, uint32_t(1)); })))), Value(std::fabs(({ Value t64433 = f3917(add(x_32420, Value(5.0)), 0.0, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392); (num(t64433) - num(f3917(Value((num(x_32420) - 5.0)), 0.0, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392))); })))}))}; invoke(t64430, NM(162), SITE(40065), t64431, uint32_t(2)); }); });
}
}
return v_32421;
}
// function 104311
Value w4061(const Call& c) { Globals& G = *now_; (void)c;   const double sun_33334 = num(c.fn->held_()[0]); const Value seed2_33316 = c.fn->held_()[1]; Box* e_33331 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_33332 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_33337 = c[0]; 
return Value(({ double t65968 = (num(v_33337) * sun_33334); (t65968 * (0.94 + (0.12 * num(({ const Value t65967[] = {seed2_33316, add(Value(30.0), e_33331->v), i_33332->v}; call(G.hash_29, undefined, t65967, uint32_t(3)); }))))); }));
}
// function 106792
Value w4176(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_33847 = c.fn->held_()[0]; const Value wideOf2_33859 = c.fn->held_()[1]; const Value form_33856 = c.fn->held_()[2]; const Value E2_33818 = c.fn->held_()[3];  Value x_33923 = c[0]; Value y_33924 = c[1]; 
Value v_33925 = ({ const Value t67203[] = {y_33924, Value(0.0), Value((num(Lh_33847) - 1.0))}; call(G.clamp_25, undefined, t67203, uint32_t(3)); }); Value W8_33926 = ({ const Value t67204[] = {element(wideOf2_33859, std::floor(num(v_33925))), element(wideOf2_33859, (std::floor(num(v_33925)) + 1.0)), Value(Jmod(num(v_33925), 1.0))}; call(G.mix_26, undefined, t67204, uint32_t(3)); }); double a2_33927 = std::fabs(num(x_33923)); double q2_33928 = Jmin(1.0, (a2_33927 / num(W8_33926)));
double h5_33929 = 0.0;
for (Walk t67205(form_33856); t67205.next();) { Value e_33930 = t67205.now();
{
Value t_33931 = ({ const Value t67206[] = {Value(({ double t67208 = (num(y_33924) - num(get(e_33930, NM(611), SITE(41720)))); (t67208 / ({ Value t67207 = get(e_33930, NM(612), SITE(41721)); (num(t67207) - num(get(e_33930, NM(611), SITE(41722)))); })); }))}; call(G.clamp_25, undefined, t67206, uint32_t(1)); }); Value m3_33932 = ({ Value t67213 = ({ const Value t67209[] = {get(e_33930, NM(304), SITE(41723)), get(e_33930, NM(610), SITE(41724)), t_33931}; call(G.mix_26, undefined, t67209, uint32_t(3)); }); add(t67213, Value(({ double t67212 = ({ double t67210 = (2.0 * num(t_33931)); (t67210 * (1.0 - num(t_33931))); }); (t67212 * num(({ const Value t67211 = get(e_33930, NM(1748), SITE(41725)); truthy(t67211) ? t67211 : Value(0.0); }))); }))); }); double b_33933 = (truthy(get(e_33930, NM(6), SITE(41727))) ? ({ double t67214 = std::fabs((a2_33927 - num(m3_33932))); (t67214 / num(get(e_33930, NM(64), SITE(41726)))); }) : 0.0);
(void)(h5_33929 = ({ double t67223 = h5_33929; (t67223 + ({ double t67222 = ({ double t67219 = ({ Value t67216 = get(e_33930, NM(167), SITE(41728)); (num(t67216) * (truthy(get(e_33930, NM(6), SITE(41730))) ? ((b_33933 < 1.0) ? ((1.0 + std::cos((b_33933 * M_PI))) / 2.0) : 0.0) : (1.0 - f4173(Value((({ double t67215 = (a2_33927 - num(m3_33932)); (t67215 / num(get(e_33930, NM(64), SITE(41729)))); }) + 0.5)))))); }); (t67219 * (less(get(e_33930, NM(611), SITE(41733)), Value(0.0), 1) ? f4173(Value(({ double t67218 = (num(y_33924) - num(get(e_33930, NM(611), SITE(41731)))); (t67218 / num(({ const Value t67217 = get(e_33930, NM(1749), SITE(41732)); truthy(t67217) ? t67217 : Value(8.0); }))); }))) : 1.0)); }); (t67222 * f4173(Value(({ double t67221 = (num(get(e_33930, NM(612), SITE(41734))) - num(y_33924)); (t67221 / num(({ const Value t67220 = get(e_33930, NM(599), SITE(41735)); truthy(t67220) ? t67220 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t67227 = ({ double t67225 = h5_33929; (t67225 * num(({ const Value t67224[] = {Value(((num(W8_33926) - a2_33927) / 5.0))}; call(G.clamp_25, undefined, t67224, uint32_t(1)); }))); }); (t67227 + (num(({ const Value t67226 = get(get(E2_33818, NM(1260), SITE(41736)), NM(1750), SITE(41737)); !t67226.none() ? t67226 : Value(2.4); })) * (1.0 - (q2_33928 * q2_33928)))); }));
}
// uS 106876
Value f4185(Value x_34012, Value y_34013, double kS_33831, double S37_33823, double sideY_33832, double TT_33825) { 
return listed({Value((((3.0 * kS_33831) + (num(x_34012) * kS_33831)) / S37_33823)), Value((((sideY_33832 - 3.0) - (num(y_34013) * kS_33831)) / TT_33825))});
}
// us_ 106974
Value f4213(Value i_34160, Value ring5_34050) { 
return element(element(element(ring5_34050, i_34160), 0.0), 2.0);
}
// function 107038
Value w4229(const Call& c) { (void)c;   const Value back0_34048 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1];  Value u_34224 = c[0]; 
return add(back0_34048, Value((num(u_34224) * (num(len_33829) - num(back0_34048)))));
}
// N8 107106
Value f4250(double t_34313) { 
return listed({Value(0.0), Value(std::sin(t_34313)), Value(std::cos(t_34313))});
}
// function 139121
Value w4503(const Call& c) { (void)c;   const Value k_35810 = c.fn->held_()[0];  Value q2_35811 = c[0]; 
return Value(equal(q2_35811, k_35810));
}
// put5 143361
Value f4575(Value s2_36175, Value k_36176, Value x_36177) { 
(void)({ Value t71075 = ({ const Value t71073 = s2_36175; Value t71072 = get(t71073, NM(1066), SITE(44055)); if (!truthy(t71072)) { t71072 = Value(object()); set(t71073, NM(1066), t71072, SITE(44056)); } t71072; }); ({ const Value t71074 = ({ Arr* t71070 = array(2); spread(t71070, ({ const Value t71071 = element(get(s2_36175, NM(1066), SITE(44054)), k_36176); truthy(t71071) ? t71071 : Value(array()); })); t71070->push(x_36177); Value{t71070}; }); put(t71075, k_36176, t71074); t71074; }); });
return undefined;
}
// function 144349
Value w4687(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36485 = c.fn->held_()[0];  Value id2_36496 = c[0]; 
return Value(({ Value t71998 = get(element(get(s2_36485, NM(1877), SITE(44815)), id2_36496), NM(904), SITE(44816)); less(t71998, ({ const Value t71997[] = {s2_36485}; call(G.stamp2_4429, undefined, t71997, uint32_t(1)); }), 2); }));
}
// slow4 144407
Value f4706(Value part_36555, double v_36556, Value c2_36520) { 
(void)({ const double t72308 = ({ double t72307 = Jmin(num(element(c2_36520, part_36555)), 2.0); Jmax(t72307, (num(element(c2_36520, part_36555)) - v_36556)); }); put(c2_36520, part_36555, Value(t72308)); t72308; });
return undefined;
}
// pairOff 145886
Value f4780(Value s2_36811, Value e_36812, Value x_36813, Value y_36814) { Globals& G = *now_; 

return (truthy(get(({ const Value t73164[] = {f4781(x_36813, e_36812, s2_36811), f4781(y_36814, e_36812, s2_36811), made(SHAPE(754), {get(e_36812, NM(1955), SITE(45906)), get(e_36812, NM(59), SITE(45907))})}; call(G.decide_6247, undefined, t73164, uint32_t(3)); }), NM(239), SITE(45908))) ? x_36813 : y_36814);
}
// function 146319
Value w4809(const Call& c) { (void)c;     Value x_36954 = c[0]; 
return ({ const Value t73894 = regex(TX(3263), ""); ({ const Value t73895[] = {x_36954}; invoke(t73894, NM(196), SITE(46731), t73895, uint32_t(1)); }); });
}
// giveFan 146449
bool f4825(Value s2_37010, Value o_37011) { Globals& G = *now_; 
if (truthy(({ const Value t74117 = ({ const bool t74114 = !truthy(element(G.CARS4_4344, 33.0)); t74114 ? Value(t74114) : get(get(s2_37010, NM(1852), SITE(46969)), NM(2052), SITE(46970)); }); truthy(t74117) ? t74117 : Value(!truthy(({ const Value t74115 = get(o_37011, NM(1865), SITE(46971)); ({ const Value t74116[] = {TX(3331)}; invoke(t74115, NM(249), SITE(46972), t74116, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t74119 = get(s2_37010, NM(1852), SITE(46974)); ({ const Value t74118 = get(s2_37010, NM(374), SITE(46973)); set(t74119, NM(2052), t74118, SITE(46975)); t74118; }); });
Value c2_37012 = f4662(s2_37010, Value(33.0), Value(0.0));
(void)({ const Value t74120 = global(NM(2), SITE(46976)); ({ const Value t74121[] = {c2_37012, made(SHAPE(778), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(714), {TX(2821), Value(95.0)})})}; invoke(t74120, NM(406), SITE(46977), t74121, uint32_t(2)); }); });
(void)({ const Value t74122 = get(s2_37010, NM(1375), SITE(46978)); ({ const Value t74123[] = {c2_37012}; invoke(t74122, NM(5), SITE(46979), t74123, uint32_t(1)); }); });
(void)({ const Value t74124[] = {s2_37010, glue({TX(3345), ({ const Value t74125[] = {Value(33.0)}; call(G.carName_4350, undefined, t74125, uint32_t(1)); }), TX(3346)}), TX(2630)}; call(G.note_4400, undefined, t74124, uint32_t(3)); });
return true;
}
// swap3 146541
Value f4835(Value c2_37036) { Globals& G = *now_; 
if ((!truthy(c2_37036) || !truthy(({ const Value t74239 = G.GONE_4087; ({ const Value t74240[] = {get(c2_37036, NM(92), SITE(47072))}; invoke(t74239, NM(10), SITE(47073), t74240, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t74241 = 14.0; set(c2_37036, NM(92), Value(t74241), SITE(47074)); t74241; });
for (Walk t74242(listed({TX(2576), TX(2577), TX(2578), TX(2359), TX(3369)})); t74242.next();) { Value k_37037 = t74242.now();
(void)eraseAt(c2_37036, k_37037);
}
(void)({ const Value t74243 = Value(array()); set(c2_37036, NM(1839), t74243, SITE(47075)); t74243; });
(void)({ const double t74244 = 1.0; set(c2_37036, NM(1848), Value(t74244), SITE(47076)); t74244; });
return undefined;
}
Value w4835(const Call& c) { (void)c;  return Value(f4835(c[0])); }
// function 147270
Value w4885(const Call& c) { (void)c;     Value p3_37165 = c[0]; 
(void)({ const Value t74691 = p3_37165; ({ const Value t74692[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1613)}; invoke(t74691, NM(108), SITE(47440), t74692, uint32_t(5)); }); });
(void)({ const Value t74693 = p3_37165; ({ const Value t74694[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1679)}; invoke(t74693, NM(108), SITE(47441), t74694, uint32_t(5)); }); });
return undefined;
}
// function 147536
Value w4905(const Call& c) { (void)c;     Value p2_37307 = c[0]; 
for (Walk t74965(listed({Value(0.15), Value(0.85)})); t74965.next();) { Value a2_37308 = t74965.now();
(void)({ const Value t74966 = p2_37307; ({ const Value t74967[] = {add(a2_37308, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1618), Value(0.02)}; invoke(t74966, NM(94), SITE(47593), t74967, uint32_t(6)); }); });
}
(void)({ const Value t74968 = p2_37307; ({ const Value t74969[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3567), Value(0.025)}; invoke(t74968, NM(168), SITE(47594), t74969, uint32_t(3)); }); });
(void)({ const Value t74970 = p2_37307; ({ const Value t74971[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3567), Value(0.025)}; invoke(t74970, NM(168), SITE(47595), t74971, uint32_t(3)); }); });
(void)({ const Value t74972 = p2_37307; ({ const Value t74973[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3567), Value(0.025)}; invoke(t74972, NM(168), SITE(47596), t74973, uint32_t(3)); }); });
return undefined;
}
// function 148073
Value w4958(const Call& c) { (void)c;     Value q2_37430 = c[0]; 
return Value((num(element(({ const Value t75240 = q2_37430; ({ const Value t75241[] = {TX(25)}; invoke(t75240, NM(45), SITE(47773), t75241, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 150694
Value w5185(const Call& c) { (void)c;     Value p2_38210 = c[0]; 
(void)({ const Value t77391 = p2_38210; ({ const Value t77392[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4032), Value(1.0), Value(0.006)}; invoke(t77391, NM(108), SITE(48936), t77392, uint32_t(7)); }); });
(void)({ const Value t77393 = p2_38210; ({ const Value t77394[] = {Value(0.1), Value(0.14), Value(0.065), TX(4033), Value(0.0)}; invoke(t77393, NM(94), SITE(48937), t77394, uint32_t(5)); }); });
(void)({ const Value t77395 = p2_38210; ({ const Value t77396[] = {TX(4034), Value(0.1), Value(0.125), Value(0.042), TX(3654)}; invoke(t77395, NM(104), SITE(48938), t77396, uint32_t(5)); }); });
(void)({ const Value t77397 = p2_38210; ({ const Value t77398[] = {TX(4035), Value(0.1), Value(0.02), Value(0.032), TX(3922)}; invoke(t77397, NM(104), SITE(48939), t77398, uint32_t(5)); }); });
return undefined;
}
// function 150989
Value w5208(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p2_38267 = c[0]; 
double a2_38268 = (0.16 * std::sin((num(t_38248) * 0.5)));
(void)({ const Value t77555 = p2_38267; ({ const Value t77556[] = {Value(a2_38268), Value(0.0), Value(function(w5209, "", 1, {t_38248}, 2)), Value(0.0), Value(((std::cos((num(t_38248) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t77555, NM(410), SITE(49041), t77556, uint32_t(6)); }); });
return undefined;
}
// view 151719
Value w5226(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38344 = c.fn->held_()[0];  Value t_38348 = c[0]; 
return (less(t_38348, Value(7.6), 0) ? listed({X_38344, Value(0.95), ({ const Value t77748[] = {Value(1.55), Value(1.85), ({ const Value t77749[] = {t_38348, Value(0.0), Value(6.0)}; call(G.S19_4773, undefined, t77749, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77748, uint32_t(3)); })}) : (less(t_38348, Value(12.9), 0) ? listed({({ const Value t77750[] = {add(X_38344, Value(0.02)), Value((num(X_38344) - 0.28)), ({ const Value t77751[] = {t_38348, Value(10.0), Value(11.2)}; call(G.S19_4773, undefined, t77751, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77750, uint32_t(3)); }), ({ const Value t77752[] = {Value(0.66), Value(0.36), ({ const Value t77753[] = {t_38348, Value(10.0), Value(11.2)}; call(G.S19_4773, undefined, t77753, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77752, uint32_t(3)); }), ({ const Value t77754[] = {Value(6.0), Value(8.0), ({ const Value t77755[] = {t_38348, Value(10.0), Value(11.2)}; call(G.S19_4773, undefined, t77755, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77754, uint32_t(3)); })}) : listed({Value((num(X_38344) - 0.1)), Value(0.95), Value(1.7)})));
}
// view 152173
Value w5365(const Call& c) { (void)c;   const Value P14_38732 = c.fn->held_()[0];  Value t_38741 = c[0]; 
return (less(t_38741, Value(6.8), 0) ? listed({Value((num(get(P14_38732, NM(110), SITE(49631))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_38732, NM(110), SITE(49632))) - 0.1)), Value(1.25), Value(1.42)}));
}
// passes 152294
Value f5394(Value G15_38820, double a2_38821, double b_38822, double c2_38823, double d_38824) { 
Value x02_38825 = get(G15_38820, NM(514), SITE(49765)); Value x12_38826 = get(G15_38820, NM(512), SITE(49766)); double go4_38827 = Jmin((num(get(G15_38820, NM(11), SITE(49767))) * 0.74), (2.35 * (b_38822 - a2_38821))); double top2_38828 = Jmin(({ Value t78731 = get(G15_38820, NM(407), SITE(49768)); (num(t78731) - (truthy(get(G15_38820, NM(1114), SITE(49769))) ? 0.3 : 0.2)); }), 1.72); double low9_38829 = Jmax(num(add(get(G15_38820, NM(508), SITE(49770)), Value(0.16))), 0.5); double m3_38830 = ((top2_38828 + low9_38829) / 2.0); Value tall_38831 = (less(get(G15_38820, NM(407), SITE(49772)), Value(2.1), 1) ? Value(2.0) : add(get(G15_38820, NM(407), SITE(49771)), Value(0.3))); Value from3_38832 = add(x02_38825, Value((equal(get(G15_38820, NM(9), SITE(49775)), TX(1275)) ? (num(get(G15_38820, NM(11), SITE(49773))) * 0.29) : ((num(get(G15_38820, NM(11), SITE(49774))) - go4_38827) * 0.1)))); double back4_38833 = (num(x12_38826) - (go4_38827 * 0.98));
return made(SHAPE(896), {Value(top2_38828), Value(low9_38829), Value(function(w5395, "at", 1, {Value(b_38822), Value(a2_38821), from3_38832, Value(go4_38827), Value(top2_38828), G15_38820, x02_38825, x12_38826, tall_38831, Value(m3_38830), Value(c2_38823), Value(d_38824), Value(back4_38833), Value(low9_38829)}, 0))});
}
// function 152518
Value w5423(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38995 = c.fn->held_()[0]; const Value hx7_38981 = c.fn->held_()[1]; const Value hy2_38982 = c.fn->held_()[2]; const Value G15_38977 = c.fn->held_()[3]; const bool off3_38996 = truthy(c.fn->held_()[4]); const Value ox_38999 = c.fn->held_()[5]; const Value oy_39001 = c.fn->held_()[6]; const Value r_38983 = c.fn->held_()[7]; const Value n3_38978 = c.fn->held_()[8]; const Value c2_38976 = c.fn->held_()[9]; const Value nx_39003 = c.fn->held_()[10]; const Value ny_39004 = c.fn->held_()[11]; const double wait_38986 = num(c.fn->held_()[12]);  Value p_39012 = c[0]; 
if (less(t_38995, Value(0.95), 0)) {
(void)({ const Value t79026[] = {p_39012, hx7_38981, hy2_38982, t_38995, Value(0.054), Value(equal(get(G15_38977, NM(9), SITE(49964)), TX(1216)))}; call(G.nuts_4837, undefined, t79026, uint32_t(6)); });
}
if (off3_38996) {
{
if (less(ox_38999, add(hx7_38981, Value(5.0)), 0)) {
{
if (less(oy_39001, add(r_38983, Value(0.02)), 0)) {
(void)({ const Value t79027 = p_39012; ({ const Value t79028[] = {ox_38999, Value(0.0), Value(function(w5424, "", 1, {}, 2))}; invoke(t79027, NM(410), SITE(49965), t79028, uint32_t(3)); }); });
}
(void)({ const Value t79029 = p_39012; ({ const Value t79030[] = {ox_38999, oy_39001, Value(function(w5425, "", 1, {G15_38977, n3_38978, ox_38999, hx7_38981, r_38983, c2_38976}, 2))}; invoke(t79029, NM(410), SITE(49966), t79030, uint32_t(3)); }); });
}
}
}
}
if (less(t_38995, Value(2.98), 0)) {
{
(void)({ const Value t79031 = p_39012; ({ const Value t79032[] = {nx_39003, Value(0.0), Value(function(w5426, "", 1, {t_38995}, 2))}; invoke(t79031, NM(410), SITE(49967), t79032, uint32_t(3)); }); });
(void)({ const Value t79033 = p_39012; ({ const Value t79034[] = {nx_39003, ny_39004, Value(function(w5427, "", 1, {G15_38977, n3_38978, nx_39003, Value(wait_38986), r_38983, c2_38976}, 2))}; invoke(t79033, NM(410), SITE(49968), t79034, uint32_t(3)); }); });
}
}
return undefined;
}
// at 152661
Value w5463(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_39141 = truthy(c.fn->held_()[0]); const double y02_39143 = num(c.fn->held_()[1]); const double y12_39144 = num(c.fn->held_()[2]); const Value what_39136 = c.fn->held_()[3]; const Value c2_39135 = c.fn->held_()[4]; const Value mx_39145 = c.fn->held_()[5]; const double dir_39146 = num(c.fn->held_()[6]); const double F6_39140 = num(c.fn->held_()[7]); const Value X_39142 = c.fn->held_()[8]; const double up6_39139 = num(c.fn->held_()[9]); const bool lift6_39138 = truthy(c.fn->held_()[10]); const Value G15_39137 = c.fn->held_()[11];  Value t_39148 = c[0]; 
double down5_39149 = ({ Value t79263 = ({ const Value t79259[] = {t_39148, Value(0.8), Value(1.9)}; call(G.S21_4831, undefined, t79259, uint32_t(3)); }); (num(t79263) * (1.0 - (engine3_39141 ? 0.0 : ({ double t79262 = (0.5 * num(({ const Value t79260[] = {t_39148, Value(3.34), Value(3.66)}; call(G.S21_4831, undefined, t79260, uint32_t(3)); }))); (t79262 + (0.5 * num(({ const Value t79261[] = {t_39148, Value(3.78), Value(4.12)}; call(G.S21_4831, undefined, t79261, uint32_t(3)); })))); })))); }); Value y_39150 = ({ const Value t79264[] = {Value(y02_39143), Value(y12_39144), Value(down5_39149)}; call(G.mix27_4827, undefined, t79264, uint32_t(3)); }); Value show3_39151 = ({ const bool t79266 = equal(what_39136, TX(2572)); !t79266 ? Value(t79266) : ({ const Value t79265[] = {t_39148, Value(1.95), Value(3.25)}; call(G.on8_4832, undefined, t79265, uint32_t(3)); }); }); bool fresh4_39152 = less(t_39148, Value(2.6), 1); Value m3_39153 = ({ Value t79267 = get(c2_39135, NM(889), SITE(50098)); Value t79268 = listed({listed({Value(0.0), mx_39145, TX(1408), made(SHAPE(98), {TX(3677)})}), listed({Value(0.85), mx_39145, TX(3827)}), listed({Value((equal(what_39136, TX(2572)) ? 1.95 : 2.2)), mx_39145, TX(51), made(SHAPE(98), {TX(771)})}), listed({Value(3.3), mx_39145, TX(3827)}), listed({Value(4.2), mx_39145, (engine3_39141 ? TX(752) : TX(1408)), (engine3_39141 ? Value(object()) : made(SHAPE(98), {TX(3677)}))})}); f4980(t_39148, t79267, t79268, made(SHAPE(924), {Value(dir_39146), Value(F6_39140)})); });
if ((engine3_39141 && less(t_39148, Value(4.2), 1))) {
} else {
if ((less(t_39148, Value(0.85), 0) || less(t_39148, Value(4.2), 1))) {
{
double e_39154 = (Jmin((y02_39143 + 0.06), (F6_39140 + 1.9)) + (0.035 * num(({ const Value t79269[] = {t_39148, Value((less(t_39148, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4608, undefined, t79269, uint32_t(2)); }))));
(void)f4981(m3_39153, Value((num(X_39142) - (dir_39146 * 0.22))), Value(e_39154), undefined);
}
} else {
if (!truthy(show3_39151)) {
(void)({ double t79270 = (num(X_39142) - (dir_39146 * (engine3_39141 ? 0.42 : 0.34))); Value t79271 = add(y_39150, Value(0.14)); f4981(m3_39153, Value(t79270), t79271, made(SHAPE(813), {Value(1.0)})); });
} else {
{
(void)f4981(m3_39153, add(mx_39145, Value((dir_39146 * 0.34))), Value((F6_39140 + 1.42)), undefined);
(void)({ const Value t79272 = null; set(m3_39153, NM(10), t79272, SITE(50099)); t79272; });
}
}
}
}
return made(SHAPE(934), {made(SHAPE(935), {Value(up6_39139), Value(0.0)}), Value((lift6_39138 ? up6_39139 : 0.0)), Value(!lift6_39138), Value(array()), listed({m3_39153}), listed({Value(function(w5464, "", 1, {X_39142, Value(F6_39140), y_39150, Value(engine3_39141), G15_39137, Value(down5_39149), show3_39151, mx_39145, Value(dir_39146), Value(fresh4_39152)}, 2))})});
}
// pipe4 152694
Value f5473(Value c2_39175) { Globals& G = *now_; 
const Value t79315 = c2_39175; needObject(t79315); Value G15_39176 = get(t79315, NM(404), SITE(50114)); bool lift6_39177 = equal(get(c2_39175, NM(889), SITE(50115)), TX(2732)); double up6_39178 = (lift6_39177 ? 1.55 : 0.0); double F6_39179 = (lift6_39177 ? 0.0 : (-G.DEEP4_4579)); double X_39180 = (lift6_39177 ? (({ Value t79316 = get(get(G15_39176, NM(513), SITE(50116)), NM(0), SITE(50117)); (num(t79316) - num(get(get(G15_39176, NM(513), SITE(50118)), NM(108), SITE(50119)))); }) - 0.02) : (num(get(G15_39176, NM(110), SITE(50120))) - 1.25)); double y02_39181 = (num(add(Value(up6_39178), get(G15_39176, NM(508), SITE(50121)))) - 0.08); double mx_39182 = (X_39180 + 0.75); Value HITS_39183 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(805), {TX(3676), listed({Value((X_39180 + 0.3)), Value((lift6_39177 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_39175, NM(889), SITE(50122)), TX(3676)})}), ({ Arr* t79317 = array(3); spread(t79317, ({ const Value t79318[] = {HITS_39183, TX(3681)}; call(G.cue_4613, undefined, t79318, uint32_t(2)); })); t79317->push(listed({Value(1.28), TX(3682)})); spread(t79317, ({ const Value t79319[] = {({ const Value t79320[] = {Value(2.82), Value(4.6)}; call(G.backs2_4609, undefined, t79320, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79319, uint32_t(2)); })); Value{t79317}; }), Value(function(w5474, "at", 1, {c2_39175, Value(mx_39182), Value(F6_39179), Value(y02_39181), Value(X_39180), HITS_39183, Value(up6_39178), Value(lift6_39177)}, 0))});
}
Value w5473(const Call& c) { (void)c;  return Value(f5473(c[0])); }
// function 152702
Value w5477(const Call& c) { (void)c;   const Value t_39184 = c.fn->held_()[0];  Value q2_39191 = c[0]; 
return Value((less(t_39184, q2_39191, 0) ? 0.0 : std::exp(((-(num(t_39184) - num(q2_39191))) * 14.0))));
}
// function 152879
Value w5516(const Call& c) { (void)c;     Value q2_39339 = c[0]; 
return Value(less(element(q2_39339, 0.0), Value(4.0), 0));
}
// function 155462
Value w5587(const Call& c) { Globals& G = *now_; (void)c;   const Value d_39654 = c.fn->held_()[0];  Value l_39660 = c[0]; 
return ({ const Value t80207 = element(l_39660, 2.0); !truthy(t80207) ? t80207 : Value(!truthy(({ const Value t80206 = get(d_39654, NM(527), SITE(50760)); !truthy(t80206) ? t80206 : Value(({ Value t80205 = element(l_39660, 1.0); equal(t80205, ({ const Value t80204[] = {get(d_39654, NM(398), SITE(50761))}; call(G.HOST_4904, undefined, t80204, uint32_t(1)); })); })); }))); });
}
// rebuild 160551
Value f5655() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5175, NM(1916), SITE(51226)), get(G.S36_5175, NM(92), SITE(51227)));
(void)({ const Value t80730 = G.store4_4106; ({ const Value t80731[] = {TX(4385), get(G.S36_5175, NM(1916), SITE(51228))}; invoke(t80730, NM(162), SITE(51229), t80731, uint32_t(2)); }); });
(void)({ Value t80734 = G.S36_5175; ({ const Value t80733 = ({ const Value t80732 = global(NM(1009), SITE(51230)); invoke(t80732, NM(919), SITE(51231), nullptr, uint32_t(0)); }); set(t80734, NM(2215), t80733, SITE(51232)); t80733; }); });
(void)({ const Value t80735 = G.host3_5156; ({ const Value t80736[] = {TX(2979)}; invoke(t80735, NM(2207), SITE(51233), t80736, uint32_t(1)); }); });
return undefined;
}
// function 162186
Value w5701(const Call& c) { (void)c;      
return f5699(TX(1153));
}
// function 1701
Value w5922(const Call& c) { (void)c;     Value c2_40978 = c[0]; 
return listed({element(c2_40978, 0.0), c2_40978});
}
// function 1979
Value w5968(const Call& c) { (void)c;   const Value d_41194 = c.fn->held_()[0];  Value n22_41195 = c[0]; Value i_41196 = c[1]; 
return Value((((num(n22_41195) * num(element(get(d_41194, NM(28), SITE(55056)), i_41196))) * M_PI) / 30000.0));
}
// back 2573
Value w6023(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_41255 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41531 = c[0]; Value S37_41532 = c[1]; Value D9_41533 = c[2]; 
Value I2_41534 = get(self, NM(2462), SITE(55555)); Value dim10_41535 = TX(5038);
(void)({ const Value t85447 = p_41531; ({ const Value t85448[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(4843), TX(5039), Value(1.4)}; invoke(t85447, NM(250), SITE(55556), t85448, uint32_t(5)); }); });
for (Walk t85449(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t85449.next();) { const Value t85450 = listOf(t85449.now()); Value x_41536 = element(t85450, 0.0); Value y_41537 = element(t85450, 1.0); Value r_41538 = element(t85450, 2.0);
{
(void)({ const Value t85451 = p_41531; ({ const Value t85452[] = {x_41536, y_41537, r_41538, ({ const Value t85453 = p_41531; ({ const Value t85454[] = {x_41536, Value((num(y_41537) - num(r_41538))), x_41536, add(y_41537, r_41538), TX(5040), TX(5041), TX(5042)}; invoke(t85453, NM(1043), SITE(55557), t85454, uint32_t(7)); }); })}; invoke(t85451, NM(215), SITE(55558), t85452, uint32_t(4)); }); });
(void)({ const Value t85455 = p_41531; ({ const Value t85456[] = {x_41536, y_41537, Value((num(r_41538) - 3.0)), TX(4999)}; invoke(t85455, NM(215), SITE(55559), t85456, uint32_t(4)); }); });
(void)({ const Value t85457 = p_41531; ({ const Value t85458[] = {x_41536, y_41537, Value((num(r_41538) - 4.0)), TX(5043), TX(5044)}; invoke(t85457, NM(661), SITE(55560), t85458, uint32_t(5)); }); });
}
}
(void)({ const Value t85459 = p_41531; ({ const Value t85460[] = {S37_41532, Value(57.0), made(SHAPE(1067), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_41534, I2_41534, I2_41534}), TX(5045)})}; invoke(t85459, NM(2465), SITE(55561), t85460, uint32_t(3)); }); });
(void)({ const Value t85461 = p_41531; ({ const Value t85462[] = {S37_41532, get(S37_41532, NM(1079), SITE(55562)), get(S37_41532, NM(260), SITE(55563)), Value(54.5), Value(5.6), TX(4882)}; invoke(t85461, NM(881), SITE(55564), t85462, uint32_t(6)); }); });
(void)({ const Value t85463 = p_41531; ({ const Value t85464[] = {S37_41532, Value(39.0), Value(13.0), I2_41534, made(SHAPE(1068), {SANS3_41255, TX(5046)})}; invoke(t85463, NM(2466), SITE(55565), t85464, uint32_t(5)); }); });
(void)({ const Value t85465 = p_41531; ({ const Value t85466[] = {add(add(TX(4834), get(S37_41532, NM(2467), SITE(55566))), TX(4848)), Value(0.0), Value((-52.0)), Value(6.8), dim10_41535, made(SHAPE(1071), {Value(34.0)})}; invoke(t85465, NM(570), SITE(55567), t85466, uint32_t(6)); }); });
(void)({ double t85467 = f5980(D9_41533); f5986(p_41531, 105.0, (-36.0), 42.0, t85467, made(SHAPE(1077), {I2_41534, Value((-128.0)), Value(128.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85468 = p_41531; ({ const Value t85469[] = {get(U2_41253, NM(97), SITE(55568)), Value(105.0), Value((-21.0)), Value(7.0), dim10_41535, made(SHAPE(102), {Value(5.6)})}; invoke(t85468, NM(570), SITE(55569), t85469, uint32_t(6)); }); });
for (Walk t85470(listed({Value((-1.0)), Value(1.0)})); t85470.next();) { Value m3_41539 = t85470.now();
{ double i_41540 = 0.0;
for (; (i_41540 <= 4.0); (i_41540 = (i_41540 + 1.0))) {
{
Value a2_41541 = ({ const Value t85472[] = {Value((less(m3_41539, Value(0.0), 1) ? (40.0 + (i_41540 * 25.0)) : (320.0 - (i_41540 * 25.0))))}; call(clk2_41242, undefined, t85472, uint32_t(1)); }); double c2_41542 = std::cos(num(a2_41541)); double s2_41543 = std::sin(num(a2_41541));
(void)({ const Value t85473 = p_41531; ({ const Value t85474[] = {((less(m3_41539, Value(0.0), 1) ? (i_41540 == 0.0) : (i_41540 == 4.0)) ? TX(5045) : I2_41534), Value((truthy(Jmod(i_41540, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_41542 * 39.0))), Value(((-36.0) + (s2_41543 * 39.0))), Value(((-105.0) + (c2_41542 * 32.0))), Value(((-36.0) + (s2_41543 * 32.0)))}; invoke(t85473, NM(204), SITE(55570), t85474, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t85475 = p_41531; ({ const Value t85476[] = {TX(4791), Value((-117.0)), Value((-12.0)), Value(6.4), dim10_41535, made(SHAPE(1079), {Value(5.4), Value(22.0)})}; invoke(t85475, NM(570), SITE(55571), t85476, uint32_t(6)); }); });
(void)({ const Value t85477 = p_41531; ({ const Value t85478[] = {TX(4794), Value((-92.0)), Value((-12.0)), Value(6.4), dim10_41535, made(SHAPE(102), {Value(5.4)})}; invoke(t85477, NM(570), SITE(55572), t85478, uint32_t(6)); }); });
(void)({ const Value t85479 = p_41531; ({ const Value t85480[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(4945), TX(5047), Value(1.2)}; invoke(t85479, NM(250), SITE(55573), t85480, uint32_t(5)); }); });
for (Walk t85481(listed({listed({Value((-70.0)), TX(3581)}), listed({Value(0.0), TX(26)}), listed({Value(70.0), TX(4789)})})); t85481.next();) { const Value t85482 = listOf(t85481.now()); Value x_41544 = element(t85482, 0.0); Value n3_41545 = element(t85482, 1.0);
{
(void)({ const Value t85483 = p_41531; ({ const Value t85484[] = {x_41544, Value(67.0), Value(28.5), TX(4844)}; invoke(t85483, NM(215), SITE(55574), t85484, uint32_t(4)); }); });
(void)({ const Value t85485 = p_41531; ({ const Value t85486[] = {x_41544, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1089), {Value((truthy(n3_41545) ? 4.0 : 0.0)), TX(26), TX(4938), Value(1.7), listed({TX(5043), TX(5044)}), (truthy(n3_41545) ? I2_41534 : TX(1433))})}; invoke(t85485, NM(1114), SITE(55575), t85486, uint32_t(6)); }); });
if (truthy(n3_41545)) {
(void)({ const Value t85487 = p_41531; ({ const Value t85488[] = {n3_41545, x_41544, Value(80.0), Value(6.8), dim10_41535, made(SHAPE(102), {Value(5.4)})}; invoke(t85487, NM(570), SITE(55576), t85488, uint32_t(6)); }); });
}
}
}
(void)({ const Value t85489 = p_41531; ({ const Value t85490[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5048), TX(5049), Value(0.8)}; invoke(t85489, NM(212), SITE(55577), t85490, uint32_t(8)); }); });
return undefined;
}
// max 3129
Value w6066(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 3201
Value w6071(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3]; const Value U2_41253 = c.fn->held_()[4];  Value p_41888 = c[0]; Value S37_41889 = c[1]; Value D9_41890 = c[2]; Value v_41891 = c[3]; 
Value t_41892 = get(v_41891, NM(104), SITE(56094)); Value I2_41893 = TX(5218); Value O2_41894 = TX(5219); const Value t86366 = listOf(get(self, NM(747), SITE(56095))); Value X_41895 = element(t86366, 0.0); Value Y_41896 = element(t86366, 1.0); Value q2_41897 = TX(5220);
(void)({ const Value t86367 = p_41888; ({ const Value t86368[] = {TX(4791), Value((-80.0)), Value((num(Y_41896) - 7.4)), Value(6.2), I2_41893, made(SHAPE(1096), {Value(1.0), Value(700.0)})}; invoke(t86367, NM(60), SITE(56096), t86368, uint32_t(6)); }); });
(void)({ const Value t86369 = p_41888; ({ const Value t86370[] = {TX(4792), Value(80.0), Value((num(Y_41896) - 7.4)), Value(6.2), I2_41893, made(SHAPE(1096), {Value(1.0), Value(700.0)})}; invoke(t86369, NM(60), SITE(56097), t86370, uint32_t(6)); }); });
for (Walk t86371(listed({listed({Value((-92.0)), ({ const Value t86373[] = {t_41892, D9_41890}; call(fuel2_41248, undefined, t86373, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t86374[] = {({ const Value t86375[] = {t_41892}; call(water5_41247, undefined, t86375, uint32_t(1)); })}; call(clamp51_41244, undefined, t86374, uint32_t(1)); })})})); t86371.next();) { const Value t86372 = listOf(t86371.now()); Value x_41901 = element(t86372, 0.0); Value f3_41902 = element(t86372, 1.0);
{ double i_41903 = 0.0;
for (; (i_41903 < 9.0); (i_41903 = (i_41903 + 1.0))) {
(void)({ const Value t86377 = p_41888; ({ const Value t86378[] = {add(x_41901, Value((i_41903 * 5.8))), Value((num(Y_41896) - 1.4)), Value(4.4), Value(8.0), (({ double t86380 = i_41903; (t86380 < Jround((num(({ const Value t86379[] = {f3_41902}; call(clamp51_41244, undefined, t86379, uint32_t(1)); })) * 9.0))); }) ? I2_41893 : q2_41897)}; invoke(t86377, NM(235), SITE(56098), t86378, uint32_t(5)); }); });
} }
}
(void)({ const Value t86381 = p_41888; ({ const Value t86382[] = {get(v_41891, NM(879), SITE(56099)), Value((-13.0)), Y_41896, Value(15.0), I2_41893, O2_41894, made(SHAPE(1072), {Value(3.0), Value(36.0)})}; invoke(t86381, NM(2472), SITE(56100), t86382, uint32_t(7)); }); });
(void)({ const Value t86383 = p_41888; ({ const Value t86384[] = {get(v_41891, NM(57), SITE(56101)), Value(20.0), Y_41896, Value(15.0), ({ const Value t86385 = v_41891; ({ const Value t86386[] = {I2_41893, TX(5221)}; invoke(t86385, NM(205), SITE(56102), t86386, uint32_t(2)); }); }), O2_41894, made(SHAPE(1071), {Value(14.0)})}; invoke(t86383, NM(2472), SITE(56103), t86384, uint32_t(7)); }); });
(void)({ const Value t86392 = listed({listed({TX(5132), ({ const Value t86387 = get(v_41891, NM(81), SITE(56104)); !truthy(t86387) ? t86387 : Value(!truthy(get(t_41892, NM(2211), SITE(56105)))); })}), listed({TX(5132), ({ const Value t86390 = ({ const Value t86388 = get(v_41891, NM(81), SITE(56106)); !truthy(t86388) ? t86388 : get(t_41892, NM(2211), SITE(56107)); }); !truthy(t86390) ? t86390 : Value(less(({ const Value t86389 = get(t_41892, NM(2453), SITE(56108)); truthy(t86389) ? t86389 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86391 = get(v_41891, NM(81), SITE(56109)); !truthy(t86391) ? t86391 : Value(!!truthy(get(t_41892, NM(2478), SITE(56110)))); })})}); ({ const Value t86393[] = {Value(function(w6072, "", 2, {p_41888}, 2))}; invoke(t86392, NM(12), SITE(56111), t86393, uint32_t(1)); }); });
(void)({ const Value t86394 = p_41888; ({ const Value t86395[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(365)}; invoke(t86394, NM(215), SITE(56112), t86395, uint32_t(4)); }); });
(void)({ const Value t86396 = p_41888; ({ const Value t86397[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_41891, NM(208), SITE(56113))) ? TX(4889) : TX(5222))}; invoke(t86396, NM(215), SITE(56114), t86397, uint32_t(4)); }); });
const Value t86398 = listOf(get(self, NM(69), SITE(56115))); Value a2_41898 = element(t86398, 0.0); Value b_41899 = element(t86398, 1.0); Value r_41900 = element(t86398, 2.0);
for (Walk t86399(listed({listed({a2_41898, ({ const Value t86401[] = {Value(((-134.0) + (268.0 * num(f5984(v_41891, 280.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86401, uint32_t(1)); }), Value((num(r_41900) - 5.0))}), listed({Value((-76.0)), ({ const Value t86402 = p_41888; ({ const Value t86403[] = {S37_41889, get(v_41891, NM(28), SITE(56116))}; invoke(t86402, NM(1369), SITE(56117), t86403, uint32_t(2)); }); }), Value(59.0)})})); t86399.next();) { const Value t86400 = listOf(t86399.now()); Value x_41907 = element(t86400, 0.0); Value w_41908 = element(t86400, 1.0); Value n3_41909 = element(t86400, 2.0);
{
(void)({ const Value t86404 = p_41888; ({ const Value t86405[] = {x_41907, Value((-12.0)), w_41908, TX(4837), n3_41909, Value(3.8), TX(5223), Value(12.0)}; invoke(t86404, NM(527), SITE(56118), t86405, uint32_t(8)); }); });
(void)({ const Value t86406 = p_41888; ({ const Value t86407[] = {x_41907, Value((-12.0)), Value(8.6), TX(4839)}; invoke(t86406, NM(215), SITE(56119), t86407, uint32_t(4)); }); });
(void)({ const Value t86408 = p_41888; ({ const Value t86409[] = {x_41907, Value((-12.0)), Value(8.6), Value(0.8), TX(5224)}; invoke(t86408, NM(313), SITE(56120), t86409, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3798
Value w6124(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42279 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42284 = c.fn->held_()[3]; const Value hub2_42285 = c.fn->held_()[4];  Value f3_42286 = c[0]; Value i_42287 = c[1]; 
const Value t87328 = listOf(element(get(self, NM(1135), SITE(56636)), i_42287)); Value X_42288 = element(t87328, 0.0); Value y_42289 = element(t87328, 1.0); Value d_42290 = element(t87328, 2.0);
(void)({ const Value t87329 = p_42279; ({ const Value t87330[] = {X_42288, y_42289, ({ const Value t87331[] = {Value((num(d_42290) * ((-52.0) + (80.0 * num(({ const Value t87332[] = {f3_42286, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87332, uint32_t(3)); }))))))}; call(clk2_41242, undefined, t87331, uint32_t(1)); }), TX(4866), Value(17.0), Value(2.0), N8_42284, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87329, NM(527), SITE(56637), t87330, uint32_t(9)); }); });
(void)({ const Value t87333 = p_42279; ({ const Value t87334[] = {X_42288, y_42289, Value(4.4), hub2_42285}; invoke(t87333, NM(215), SITE(56638), t87334, uint32_t(4)); }); });
(void)({ const Value t87335 = p_42279; ({ const Value t87336[] = {X_42288, y_42289, Value(4.4), Value(0.7), TX(5360)}; invoke(t87335, NM(313), SITE(56639), t87336, uint32_t(5)); }); });
return undefined;
}
// back 3927
Value w6138(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42368 = c[0]; Value S37_42369 = c[1]; Value D9_42370 = c[2]; 
Value W8_42371 = TX(5382); Value st4_42372 = made(SHAPE(1042), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t87503 = p_42368; ({ const Value t87504[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t87505 = p_42368; ({ const Value t87506[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5239), TX(5256), TX(5383)}; invoke(t87505, NM(1043), SITE(56736), t87506, uint32_t(7)); }); }), TX(5292), Value(1.4)}; invoke(t87503, NM(250), SITE(56737), t87504, uint32_t(5)); }); });
(void)({ const Value t87507 = p_42368; ({ const Value t87508[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(4827), TX(4818), Value(1.4)}; invoke(t87507, NM(212), SITE(56738), t87508, uint32_t(8)); }); });
(void)({ const Value t87509 = p_42368; ({ const Value t87510[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(4884), TX(1521)}; invoke(t87509, NM(212), SITE(56739), t87510, uint32_t(7)); }); });
for (Walk t87511(listed({Value((-106.0)), Value(106.0)})); t87511.next();) { Value x_42373 = t87511.now();
(void)({ const Value t87512 = p_42368; ({ const Value t87513[] = {TX(5384), Value(1.0), x_42373, Value((-74.0)), x_42373, Value(64.0)}; invoke(t87512, NM(204), SITE(56740), t87513, uint32_t(6)); }); });
}
(void)({ const Value t87514 = p_42368; ({ const Value t87515[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(365), TX(5178), Value(0.9)}; invoke(t87514, NM(212), SITE(56741), t87515, uint32_t(8)); }); });
(void)({ const Value t87516[] = {p_42368, Value((-58.0)), Value((-4.0)), Value(52.0), Value((less(({ const Value t87517 = get(get(D9_42370, NM(910), SITE(56742)), NM(2198), SITE(56743)); truthy(t87517) ? t87517 : Value(0.0); }), Value(215.0), 1) ? f5980(D9_42370) : 220.0)), made(SHAPE(1102), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_42372, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_41270, undefined, t87516, uint32_t(6)); });
(void)({ const Value t87518 = p_42368; ({ const Value t87519[] = {get(U2_41253, NM(97), SITE(56744)), Value((-58.0)), Value(40.0), Value(7.4), W8_42371}; invoke(t87518, NM(570), SITE(56745), t87519, uint32_t(5)); }); });
(void)({ const Value t87520 = p_42368; ({ const Value t87521[] = {S37_42369, Value(52.0), made(SHAPE(1067), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_42371, W8_42371, W8_42371}), TX(5168)})}; invoke(t87520, NM(2465), SITE(56746), t87521, uint32_t(3)); }); });
(void)({ const Value t87522 = p_42368; ({ const Value t87523[] = {S37_42369, get(S37_42369, NM(1079), SITE(56747)), get(S37_42369, NM(260), SITE(56748)), Value(50.5), Value(3.4), TX(5385)}; invoke(t87522, NM(881), SITE(56749), t87523, uint32_t(6)); }); });
(void)({ const Value t87524 = p_42368; ({ const Value t87525[] = {S37_42369, Value(37.0), Value(9.4), W8_42371, made(SHAPE(1068), {st4_42372, TX(5386)})}; invoke(t87524, NM(2466), SITE(56750), t87525, uint32_t(5)); }); });
(void)({ const Value t87526 = p_42368; ({ const Value t87527[] = {add(TX(4928), get(S37_42369, NM(2467), SITE(56751))), Value(62.0), Value(40.0), Value(7.4), W8_42371}; invoke(t87526, NM(570), SITE(56752), t87527, uint32_t(5)); }); });
(void)({ const Value t87528 = get(self, NM(1135), SITE(56753)); ({ const Value t87529[] = {Value(function(w6139, "", 2, {clk2_41242, p_42368, W8_42371}, 2))}; invoke(t87528, NM(12), SITE(56754), t87529, uint32_t(1)); }); });
(void)({ const Value t87530 = p_42368; ({ const Value t87531[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(3856)}; invoke(t87530, NM(212), SITE(56755), t87531, uint32_t(6)); }); });
(void)({ const Value t87532 = p_42368; ({ const Value t87533[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5387)}; invoke(t87532, NM(235), SITE(56756), t87533, uint32_t(5)); }); });
return undefined;
}
// max 5451
Value w6236(const Call& c) { (void)c;     Value r_42986 = c[0]; Value lim9_42987 = c[1]; 
return Value((std::ceil(((num(r_42986) * Jmax(1.05, (num(lim9_42987) * 1.04))) / 2000.0)) * 2000.0));
}
// back 5920
Value w6267(const Call& c) { (void)c;     Value p_43177 = c[0]; Value S37_43178 = c[1]; 
(void)({ const Value t89546 = p_43177; ({ const Value t89547[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(5666), TX(5667)}; invoke(t89546, NM(596), SITE(58028), t89547, uint32_t(7)); }); });
(void)({ const Value t89548 = p_43177; ({ const Value t89549[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(5668), Value(1.2)}; invoke(t89548, NM(212), SITE(58029), t89549, uint32_t(8)); }); });
for (Walk t89550(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t89550.next();) { const Value t89551 = listOf(t89550.now()); Value a2_43180 = element(t89551, 0.0); Value b_43181 = element(t89551, 1.0);
(void)({ const Value t89552 = p_43177; ({ const Value t89553[] = {a2_43180, b_43181, Value(4.4), add(a2_43180, b_43181)}; invoke(t89552, NM(2479), SITE(58030), t89553, uint32_t(4)); }); });
}
(void)({ const Value t89554 = p_43177; ({ const Value t89555[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t89556 = p_43177; ({ const Value t89557[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t89556, NM(1028), SITE(58031), t89557, uint32_t(3)); }); })}; invoke(t89554, NM(215), SITE(58032), t89555, uint32_t(4)); }); });
(void)({ const Value t89558 = p_43177; ({ const Value t89559[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(4844)}; invoke(t89558, NM(215), SITE(58033), t89559, uint32_t(4)); }); });
(void)({ const Value t89560 = p_43177; ({ const Value t89561[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(5669), TX(5670)}; invoke(t89560, NM(661), SITE(58034), t89561, uint32_t(5)); }); });
Value S210_43179 = get(S37_43178, NM(1079), SITE(58035));
(void)({ const Value t89562 = p_43177; ({ const Value t89563[] = {S37_43178, Value((num(S210_43179) * 0.47)), Value((num(S210_43179) * 0.72)), Value(77.5), Value(7.0), TX(5671)}; invoke(t89562, NM(881), SITE(58036), t89563, uint32_t(6)); }); });
(void)({ const Value t89564 = p_43177; ({ const Value t89565[] = {S37_43178, Value((num(S210_43179) * 0.72)), Value((num(S210_43179) * 0.93)), Value(77.5), Value(7.0), TX(5672)}; invoke(t89564, NM(881), SITE(58037), t89565, uint32_t(6)); }); });
(void)({ const Value t89566 = p_43177; ({ const Value t89567[] = {S37_43178, Value((num(S210_43179) * 0.93)), get(S37_43178, NM(260), SITE(58038)), Value(77.5), Value(7.0), TX(5673)}; invoke(t89566, NM(881), SITE(58039), t89567, uint32_t(6)); }); });
(void)({ const Value t89568 = p_43177; ({ const Value t89569[] = {S37_43178, Value(73.0), made(SHAPE(1121), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5314), Value(0.0), TX(5674)})})}; invoke(t89568, NM(2465), SITE(58040), t89569, uint32_t(3)); }); });
(void)({ const Value t89570 = p_43177; ({ const Value t89571[] = {S37_43178, Value(49.0), Value(14.0), TX(5314), made(SHAPE(1081), {made(SHAPE(1042), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t89570, NM(2466), SITE(58041), t89571, uint32_t(5)); }); });
(void)({ const Value t89572 = p_43177; ({ const Value t89573[] = {add(TX(5081), get(S37_43178, NM(2467), SITE(58042))), Value((-36.0)), Value(23.0), Value(8.5), TX(5675), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89572, NM(570), SITE(58043), t89573, uint32_t(6)); }); });
(void)({ const Value t89574 = p_43177; ({ const Value t89575[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(4852), TX(5628)}; invoke(t89574, NM(212), SITE(58044), t89575, uint32_t(7)); }); });
(void)({ const Value t89576 = p_43177; ({ const Value t89577[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(4852), TX(5628)}; invoke(t89576, NM(212), SITE(58045), t89577, uint32_t(7)); }); });
for (Walk t89578(listed({listed({Value((-60.0)), TX(3581)}), listed({Value(0.0), TX(4795)}), listed({Value(60.0), TX(4791)})})); t89578.next();) { const Value t89579 = listOf(t89578.now()); Value y_43182 = element(t89579, 0.0); Value n3_43183 = element(t89579, 1.0);
{
(void)({ const Value t89580 = p_43177; ({ const Value t89581[] = {Value(94.0), y_43182, Value(28.5), ({ const Value t89582 = p_43177; ({ const Value t89583[] = {Value(94.0), y_43182, Value(28.5)}; invoke(t89582, NM(1028), SITE(58046), t89583, uint32_t(3)); }); })}; invoke(t89580, NM(215), SITE(58047), t89581, uint32_t(4)); }); });
(void)({ const Value t89584 = p_43177; ({ const Value t89585[] = {Value(94.0), y_43182, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1127), {Value(4.0), n3_43183, TX(4844), (equal(y_43182, Value(0.0)) ? TX(5673) : null), Value(8.0)})}; invoke(t89584, NM(1114), SITE(58048), t89585, uint32_t(6)); }); });
}
}
return undefined;
}
// function 7387
Value w6410(const Call& c) { (void)c;   const Value K_43881 = c.fn->held_()[0]; const Value X_43882 = c.fn->held_()[1]; const Value X2_43883 = c.fn->held_()[2];  Value t_43884 = c[0]; 
if (truthy(({ const bool t91626 = !equal(get(t_43884, NM(9), SITE(59550)), TX(40)); t91626 ? Value(t91626) : get(t_43884, NM(74), SITE(59551)); }))) {
return Value(false);
}
const Value t91627 = listOf(f22(get(K_43881, NM(101), SITE(59552)), t_43884)); Value a2_43885 = element(t91627, 0.0); Value b_43886 = element(t91627, 1.0);
return Value((less(X_43882, a2_43885, 1) && less(X2_43883, b_43886, 0)));
}
// to 7689
Value w6419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43907 = c[0]; 
double d_43908 = (num(t_43907) - num(({ const Value t91659 = get(self, NM(104), SITE(59576)); !t91659.none() ? t91659 : t_43907; })));
(void)({ const Value t91660 = t_43907; set(self, NM(104), t91660, SITE(59577)); t91660; });
(void)({ const double t91661 = (((d_43908 > 0.0) && (d_43908 < 0.3)) ? d_43908 : 0.0); set(self, NM(2309), Value(t91661), SITE(59578)); t91661; });
({ const Value t91662 = self; const Value t91664 = get(t91662, NM(97), SITE(59579)); const double t91665 = (num(t91664) + 1.0); set(t91662, NM(97), Value(t91665), SITE(59580)); t91665; });
if (less(get(get(self, NM(200), SITE(59581)), NM(160), SITE(59582)), Value(400.0), 1)) {
(void)({ const Value t91666 = get(self, NM(200), SITE(59583)); invoke(t91666, NM(161), SITE(59584), nullptr, uint32_t(0)); });
}
return self;
}
// at14 11390
double f6668(double a2_45218, Value T4_45210) { 
return (num(get(T4_45210, NM(33), SITE(61522))) - (0.0 * a2_45218));
}
// boxship 13311
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value K_46111 = c[0]; Value i_46112 = c[1]; Value T4_46113 = c[2]; 
Value A3_46114 = ({ const Value t97365[] = {K_46111, i_46112, T4_46113, Value(4.2), Value(2400.0)}; call(G.afloat_457, undefined, t97365, uint32_t(5)); });
if ((!truthy(A3_46114) || ({ double t97367 = std::fabs((({ Value t97366 = get(A3_46114, NM(90), SITE(63536)); (num(t97366) - num(get(get(K_46111, NM(212), SITE(63537)), NM(0), SITE(63538)))); }) - 200.0)); (t97367 > (1100.0 + (240.0 * num(get(A3_46114, NM(200), SITE(63539)))))); }))) {
return undefined;
}
Value P14_46115 = ({ Value t97368 = get(A3_46114, NM(809), SITE(63540)); f92(K_46111, t97368, made(SHAPE(177), {get(A3_46114, NM(96), SITE(63541))})); }); double len_46116 = 366.0; Value col_46117 = ({ Value t97371 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t97371, double(i32((num(({ const Value t97369 = T4_46113; ({ const Value t97370[] = {Value(4.0)}; invoke(t97369, NM(108), SITE(63542), t97370, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_46118 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t97372[] = {P14_46115, Value(len_46116), Value(17.0), col_46117, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_455, undefined, t97372, uint32_t(5)); });
(void)({ const Value t97373[] = {K_46111, P14_46115, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_456, undefined, t97373, uint32_t(5)); });
{ double e_46119 = 0.0;
for (; (e_46119 < 21.0); (e_46119 = (e_46119 + 1.0))) {
{
double a2_46120 = ((-168.0) + (e_46119 * 15.4));
if (((e_46119 == 4.0) || (e_46119 == 14.0))) {
{
(void)({ const Value t97375 = P14_46115; ({ const Value t97376[] = {Value(a2_46120), Value(17.0), Value(13.0), Value(((e_46119 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t97375, NM(212), SITE(63543), t97376, uint32_t(5)); }); });
if ((e_46119 == 14.0)) {
{
(void)({ const Value t97377 = P14_46115; ({ const Value t97378[] = {Value((a2_46120 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t97377, NM(212), SITE(63544), t97378, uint32_t(5)); }); });
(void)({ const Value t97379 = P14_46115; ({ const Value t97380[] = {Value((a2_46120 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_46112, NM(86), SITE(63545))}; invoke(t97379, NM(222), SITE(63546), t97380, uint32_t(9)); }); });
(void)({ const Value t97381 = P14_46115; ({ const Value t97382[] = {Value((a2_46120 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_46112, NM(86), SITE(63547)), Value(1.0))}; invoke(t97381, NM(222), SITE(63548), t97382, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_46121 = (5.0 + double(i32((num(({ const Value t97383 = T4_46113; ({ const Value t97384[] = {Value(5.0), Value(e_46119)}; invoke(t97383, NM(108), SITE(63549), t97384, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_46122 = 0.0;
for (; (q2_46122 < hh_46121); (q2_46122 = (q2_46122 + 1.0))) {
(void)({ const Value t97386 = P14_46115; ({ const Value t97387[] = {Value(a2_46120), Value((17.4 + (q2_46122 * 2.6))), Value(14.0), Value(2.6), element(BOX6_46118, double(i32((num(({ const Value t97388 = T4_46113; ({ const Value t97389[] = {Value(6.0), Value(({ double t97390 = (e_46119 * 11.0); (t97390 + q2_46122); }))}; invoke(t97388, NM(108), SITE(63550), t97389, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_46114, NM(200), SITE(63551)), Value(1.6), 1))}; invoke(t97386, NM(212), SITE(63552), t97387, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t97391 = P14_46115; ({ const Value t97392[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_274, Value(0.9)}; invoke(t97391, NM(225), SITE(63553), t97392, uint32_t(5)); }); });
(void)({ const Value t97393 = P14_46115; ({ const Value t97394[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_274, Value(0.9)}; invoke(t97393, NM(225), SITE(63554), t97394, uint32_t(5)); }); });
(void)({ const Value t97395[] = {K_46111, P14_46115, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_286, undefined, t97395, uint32_t(5)); });
for (Walk t97396(listed({Value(212.0), Value((-205.0))})); t97396.next();) { Value d_46123 = t97396.now();
{
(void)({ const Value t97397 = P14_46115; ({ const Value t97398[] = {listed({listed({Value((num(d_46123) - 14.0)), Value(0.0)}), listed({Value((num(d_46123) - 14.0)), Value(3.0)}), listed({add(d_46123, Value(9.0)), Value(3.0)}), listed({add(d_46123, Value(14.0)), Value(4.4)}), listed({add(d_46123, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t97397, NM(211), SITE(63555), t97398, uint32_t(2)); }); });
(void)({ const Value t97399 = P14_46115; ({ const Value t97400[] = {Value((num(d_46123) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t97399, NM(212), SITE(63556), t97400, uint32_t(5)); }); });
(void)({ const Value t97401 = P14_46115; ({ const Value t97402[] = {add(d_46123, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t97401, NM(212), SITE(63557), t97402, uint32_t(5)); }); });
(void)({ const Value t97403 = P14_46115; ({ const Value t97404[] = {listed({listed({listed({Value((num(d_46123) - 2.0)), Value(3.0)}), listed({Value((num(d_46123) - 2.0)), Value(12.0)})})}), get(P14_46115, NM(205), SITE(63558)), Value(0.8)}; invoke(t97403, NM(213), SITE(63559), t97404, uint32_t(3)); }); });
}
}
(void)({ const Value t97405 = P14_46115; ({ const Value t97406[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_46115, NM(205), SITE(63560)), Value(0.7)}; invoke(t97405, NM(213), SITE(63561), t97406, uint32_t(3)); }); });
return undefined;
}
// function 14093
Value w6835(const Call& c) { (void)c;   const double W8_46553 = num(c.fn->held_()[0]);  Value __46556 = c[0]; Value e_46557 = c[1]; 
return listed({listed({Value(((-W8_46553) + (num(e_46557) * 8.7))), Value(0.0)}), listed({Value(((-W8_46553) + (num(e_46557) * 8.7))), Value(10.4)})});
}
// lakes 14365
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value X_46725 = c[0]; Value z_46726 = c[1]; Value base9_46727 = c[2]; Value k_46728 = c[3]; Value sd_46729 = c[4]; Value w_46730 = c[5]; 
Value V3_46731 = get(G.LEVEL2_467, NM(1553), SITE(64690)); Value B12_46732 = ({ const Value t99330[] = {w_46730, X_46725}; call(G.far2_358, undefined, t99330, uint32_t(2)); }); Value q2_46733 = ({ const Value t99331[] = {sd_46729, add(Value(1440.0), k_46728), Value((num(X_46725) / ((num(z_46726) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t99331, uint32_t(3)); }); Value R3_46734 = ({ const Value t99332[] = {sd_46729, add(Value(1430.0), k_46728), Value((num(X_46725) / ((num(z_46726) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t99332, uint32_t(3)); });
if (less(z_46726, Value(62.0), 0)) {
return Value(({ Value t99334 = add(V3_46731, Value(1.4)); Jmax(num(t99334), ({ double t99333 = (num(base9_46727) - 1.5); (t99333 + (0.4 * num(q2_46733))); })); }));
}
if (less(z_46726, Value(78.0), 0)) {
return (less(B12_46732, Value(90.0), 0) ? Value(({ Value t99336 = add(V3_46731, Value(1.2)); Jmax(num(t99336), ({ double t99335 = (num(base9_46727) - 2.6); (t99335 + (0.5 * num(q2_46733))); })); })) : ({ const Value t99337[] = {Value((num(base9_46727) - 2.4)), add(V3_46731, Value(0.9)), ({ const Value t99338[] = {B12_46732, Value(80.0), Value(160.0)}; call(G.ease_28, undefined, t99338, uint32_t(3)); })}; call(G.mix_26, undefined, t99337, uint32_t(3)); }));
}
Value up6_46735 = ({ Value t99344 = ({ Value t99343 = ({ Value t99342 = ({ const Value t99339[] = {Value((num(base9_46727) - 2.2)), add(V3_46731, Value(1.8)), ({ const Value t99340[] = {B12_46732, Value(80.0), Value(150.0)}; call(G.ease_28, undefined, t99340, uint32_t(3)); })}; call(G.mix_26, undefined, t99339, uint32_t(3)); }); add(t99342, Value(({ double t99341 = (1.0 - std::exp(((-Jmax(0.0, (num(z_46726) - Jmax(70.0, num(B12_46732))))) / 900.0))); (t99341 * (16.0 + (20.0 * num(R3_46734)))); }))); }); add(t99343, Value((1.4 * num(q2_46733)))); }); add(t99344, Value((less(z_46726, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t99345[] = {Value((num(V3_46731) - 3.0)), up6_46735, ({ const Value t99346[] = {Value((num(z_46726) - num(B12_46732))), Value(((-14.0) - (num(z_46726) * 0.06))), Value((6.0 + (num(z_46726) * 0.06)))}; call(G.ease_28, undefined, t99346, uint32_t(3)); })}; call(G.mix_26, undefined, t99345, uint32_t(3)); });
}
// court 14668
Value w6890(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46952 = c[0]; Value r_46953 = c[1]; Value s2_46954 = c[2]; 
{ double e_46955 = 0.0;
for (; (e_46955 < 3.0); (e_46955 = (e_46955 + 1.0))) {
{
double a2_46956 = ((-36.0) + (e_46955 * 24.0)); double f3_46957 = (5.0 + double(i32((num(({ const Value t99819[] = {s2_46954, Value(e_46955)}; call(G.hash_29, undefined, t99819, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t99820 = P14_46952; ({ const Value t99821[] = {Value(a2_46956), Value((-1.0)), Value(23.4), Value(((f3_46957 * 3.5) + 2.0)), ({ Value t99823 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t99823, double(i32((num(({ const Value t99822[] = {s2_46954, Value(e_46955), Value(1.0)}; call(G.hash_29, undefined, t99822, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t99820, NM(212), SITE(64962), t99821, uint32_t(5)); }); });
(void)({ const Value t99824 = P14_46952; ({ const Value t99825[] = {Value((a2_46956 + 1.6)), Value(2.0), Value(7.0), Value(f3_46957), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_46954, Value(e_46955))}; invoke(t99824, NM(222), SITE(64963), t99825, uint32_t(9)); }); });
(void)({ const Value t99826 = P14_46952; ({ const Value t99827[] = {listed({listed({Value((a2_46956 - 0.3)), Value(((f3_46957 * 3.5) + 1.0))}), listed({Value((a2_46956 + 2.0)), Value(((f3_46957 * 3.5) + 4.0))}), listed({Value((a2_46956 + 21.4)), Value(((f3_46957 * 3.5) + 4.0))}), listed({Value((a2_46956 + 23.7)), Value(((f3_46957 * 3.5) + 1.0))})}), ({ const Value t99828 = P14_46952; ({ const Value t99829[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t99828, NM(217), SITE(64964), t99829, uint32_t(1)); }); })}; invoke(t99826, NM(211), SITE(64965), t99827, uint32_t(2)); }); });
}
} }
return undefined;
}
// behind 14679
Value w6891(const Call& c) { (void)c;     Value name_46958 = c[0]; 
return Value(function(w6892, "", 3, {name_46958}, 2));
}
// function 15146
Value w6926(const Call& c) { (void)c;     Value R3_47112 = c[0]; 
return Value((truthy(get(R3_47112, NM(353), SITE(65194))) ? 1.0 : 0.0));
}
// out 15652
Value w6957(const Call& c) { (void)c;     Value K_47170 = c[0]; 
return Value((less(get(get(K_47170, NM(154), SITE(65261)), NM(328), SITE(65262)), Value((-4.0)), 1) && less(get(get(K_47170, NM(102), SITE(65263)), NM(83), SITE(65264)), Value(0.3), 0)));
}
// whitegate 15876
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value K_47321 = c[0]; Value q2_47322 = c[1]; Value T4_47323 = c[2]; 
Value P14_47324 = f92(K_47321, T4_47323, undefined); Value w_47325 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_47326 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t100563(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t100563.next();) { Value a2_47327 = t100563.now();
(void)({ const Value t100564 = P14_47324; ({ const Value t100565[] = {Value((num(a2_47327) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_47327, Value(2.4)) || equal(a2_47327, Value((-2.6)))) ? 4.0 : 3.4)), w_47325}; invoke(t100564, NM(212), SITE(65486), t100565, uint32_t(5)); }); });
}
(void)({ const Value t100566 = P14_47324; ({ const Value t100567[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_47325}; invoke(t100566, NM(211), SITE(65487), t100567, uint32_t(2)); }); });
(void)({ const Value t100568 = P14_47324; ({ const Value t100569[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_47326}; invoke(t100568, NM(212), SITE(65488), t100569, uint32_t(5)); }); });
(void)({ const Value t100570 = P14_47324; ({ const Value t100571[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_47326}; invoke(t100570, NM(212), SITE(65489), t100571, uint32_t(5)); }); });
(void)({ const Value t100572 = P14_47324; ({ const Value t100573[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_47325, Value(1.2)}; invoke(t100572, NM(213), SITE(65490), t100573, uint32_t(3)); }); });
(void)({ const Value t100574 = P14_47324; ({ const Value t100575[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t100574, NM(215), SITE(65491), t100575, uint32_t(4)); }); });
if (less(get(K_47321, NM(248), SITE(65492)), Value(0.4), 0)) {
(void)({ const Value t100576[] = {P14_47324, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_528, undefined, t100576, uint32_t(7)); });
(void)({ const Value t100577[] = {P14_47324, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_528, undefined, t100577, uint32_t(7)); });
}
return undefined;
}
// tourgroup 16162
Value w7006(const Call& c) { Globals& G = *now_; (void)c;     Value K_47488 = c[0]; Value q2_47489 = c[1]; Value T4_47490 = c[2]; 
if (!truthy(({ const Value t100999[] = {K_47488}; call(G.out_521, undefined, t100999, uint32_t(1)); }))) {
return undefined;
}
Value g_47491 = ({ const Value t101000[] = {K_47488, Value(36.0), Value(0.7), Value((num(({ const Value t101001 = T4_47490; ({ const Value t101002[] = {Value(1.0)}; invoke(t101001, NM(108), SITE(65745), t101002, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101000, uint32_t(4)); }); Value P14_47492 = f92(K_47488, ({ Obj* t101003 = object(3); copyInto(t101003, T4_47490); t101003->put(NM(0), element(({ const Value t101004 = T4_47490; ({ const Value t101005[] = {({ Value t101006 = get(q2_47489, NM(64), SITE(65746)); add(t101006, get(g_47491, NM(0), SITE(65747))); })}; invoke(t101004, NM(6), SITE(65748), t101005, uint32_t(1)); }); }), 0.0)); t101003->put(NM(33), element(({ const Value t101007 = T4_47490; ({ const Value t101008[] = {({ Value t101009 = get(q2_47489, NM(64), SITE(65749)); add(t101009, get(g_47491, NM(0), SITE(65750))); })}; invoke(t101007, NM(6), SITE(65751), t101008, uint32_t(1)); }); }), 1.0)); Value{t101003}; }), undefined);
(void)({ const Value t101010 = K_47488; ({ const Value t101011[] = {({ Value t101012 = get(q2_47489, NM(64), SITE(65752)); add(t101012, get(g_47491, NM(0), SITE(65753))); }), get(q2_47489, NM(88), SITE(65754)), ({ Obj* t101013 = object(4); copyInto(t101013, ({ const Value t101014 = K_47488; ({ const Value t101015[] = {get(q2_47489, NM(92), SITE(65755))}; invoke(t101014, NM(330), SITE(65756), t101015, uint32_t(1)); }); })); t101013->put(NM(95), TX(949)); t101013->put(NM(96), get(g_47491, NM(96), SITE(65757))); t101013->put(NM(112), TX(6149)); Value{t101013}; })}; invoke(t101010, NM(107), SITE(65758), t101011, uint32_t(3)); }); });
(void)({ const Value t101016 = P14_47492; ({ const Value t101017[] = {listed({listed({listed({Value((0.3 * num(get(g_47491, NM(96), SITE(65759))))), Value(1.9)}), listed({Value((0.3 * num(get(g_47491, NM(96), SITE(65760))))), Value(3.0)})})}), get(P14_47492, NM(205), SITE(65761)), Value(1.0)}; invoke(t101016, NM(213), SITE(65762), t101017, uint32_t(3)); }); });
(void)({ const Value t101018 = P14_47492; ({ const Value t101019[] = {listed({listed({Value(((0.3 * num(get(g_47491, NM(96), SITE(65763)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_47491, NM(96), SITE(65764))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_47491, NM(96), SITE(65765)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t101018, NM(211), SITE(65766), t101019, uint32_t(2)); }); });
{ double e_47493 = 0.0;
for (; (e_47493 < 9.0); (e_47493 = (e_47493 + 1.0))) {
(void)({ const Value t101021 = K_47488; ({ const Value t101022[] = {Value(({ Value t101025 = ({ Value t101023 = get(q2_47489, NM(64), SITE(65767)); add(t101023, get(g_47491, NM(0), SITE(65768))); }); (num(t101025) - ({ Value t101024 = get(g_47491, NM(96), SITE(65769)); (num(t101024) * (1.6 + (e_47493 * 0.8))); })); })), get(q2_47489, NM(88), SITE(65770)), ({ Obj* t101026 = object(6); copyInto(t101026, ({ const Value t101027 = K_47488; ({ const Value t101028[] = {add(({ Value t101029 = get(q2_47489, NM(92), SITE(65771)); add(t101029, Value(e_47493)); }), Value(1.0))}; invoke(t101027, NM(330), SITE(65772), t101028, uint32_t(1)); }); })); t101026->put(NM(93), Value(({ double t101030 = (num(get(g_47491, NM(1180), SITE(65773))) * 4.4); (t101030 + (e_47493 * 1.3)); }))); t101026->put(NM(96), get(g_47491, NM(96), SITE(65774))); t101026->put(NM(10), ((Jmod(e_47493, 4.0) == 1.0) ? TX(62) : ((Jmod(e_47493, 4.0) == 3.0) ? TX(614) : ({ 0.0; undefined; })))); t101026->put(NM(125), Value((truthy(Jmod(e_47493, 3.0)) ? 0.0 : 2.0))); t101026->put(NM(126), TX(6122)); Value{t101026}; })}; invoke(t101021, NM(107), SITE(65775), t101022, uint32_t(3)); }); });
} }
return undefined;
}
// clock2 17540
Value w7059(const Call& c) { (void)c;     Value start3_47730 = c[0]; Value rate_47731 = c[1]; Value seconds_47732 = c[2]; 
return add(start3_47730, Value(((num(seconds_47732) * num(rate_47731)) / 3600.0)));
}
// function 17816
Value w7069(const Call& c) { (void)c;   const Value a2_47751 = c.fn->held_()[0]; const Value b_47752 = c.fn->held_()[1]; const Value n3_47753 = c.fn->held_()[2]; const Value y_47754 = c.fn->held_()[3];  Value __47755 = c[0]; Value i_47756 = c[1]; 
return listed({add(a2_47751, Value(({ double t101661 = ((num(b_47752) - num(a2_47751)) * num(i_47756)); (t101661 / (num(n3_47753) - 1.0)); }))), y_47754});
}
// hear 19401
Value w7171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48135 = c[0]; 
Value T4_48136 = get(self, NM(809), SITE(67162)); Value t_48137 = get(T4_48136, NM(105), SITE(67163));
if ((less(t_48137, get(self, NM(1821), SITE(67164)), 3) && ((num(t_48137) - num(get(self, NM(1821), SITE(67165)))) < 0.095))) {
return undefined;
}
(void)({ const Value t102708 = t_48137; set(self, NM(1821), t102708, SITE(67166)); t102708; });
Value L2_48138 = get(T4_48136, NM(168), SITE(67167)); Value S37_48139 = get(self, NM(2556), SITE(67168)); Value gone2_48141 = Value(array());
for (Walk t102709(S37_48139); t102709.next();) { const Value t102710 = listOf(t102709.now()); Value o_48145 = element(t102710, 0.0); Value id_48146 = element(t102710, 1.0);
if (truthy(({ const Value t102717 = ({ const Value t102714 = ({ const bool t102713 = !truthy(({ const Value t102711 = L2_48138; ({ const Value t102712[] = {o_48145}; invoke(t102711, NM(249), SITE(67169), t102712, uint32_t(1)); }); })); t102713 ? Value(t102713) : get(o_48145, NM(502), SITE(67170)); }); truthy(t102714) ? t102714 : Value(!truthy(get(o_48145, NM(882), SITE(67171)))); }); truthy(t102717) ? t102717 : Value(({ double t102716 = std::fabs(({ Value t102715 = get(o_48145, NM(64), SITE(67172)); (num(t102715) - num(get(T4_48136, NM(64), SITE(67173)))); })); (t102716 > (f7172(o_48145) * 1.06)); })); }))) {
{
(void)({ const Value t102718 = S37_48139; ({ const Value t102719[] = {o_48145}; invoke(t102718, NM(476), SITE(67174), t102719, uint32_t(1)); }); });
(void)({ const Value t102720 = gone2_48141; ({ const Value t102721[] = {id_48146}; invoke(t102720, NM(5), SITE(67175), t102721, uint32_t(1)); }); });
}
}
}
Value want_48142 = ({ const Value t102724 = ({ const Value t102722 = L2_48138; ({ const Value t102723[] = {Value(function(w7173, "", 1, {S37_48139, T4_48136}, 2))}; invoke(t102722, NM(4), SITE(67176), t102723, uint32_t(1)); }); }); ({ const Value t102725[] = {Value(function(w7174, "", 2, {T4_48136}, 2))}; invoke(t102724, NM(21), SITE(67177), t102725, uint32_t(1)); }); });
for (Walk t102726(want_48142); t102726.next();) { Value o_48150 = t102726.now();
{
Value used_48151 = ({ const Value t102727[] = {({ Arr* t102728 = array(3); spread(t102728, ({ const Value t102729 = S37_48139; invoke(t102729, NM(1277), SITE(67178), nullptr, uint32_t(0)); })); spread(t102728, gone2_48141); spread(t102728, ({ const Value t102730 = get(self, NM(940), SITE(67179)); ({ const Value t102731[] = {Value(function(w7175, "", 1, {}, 2))}; invoke(t102730, NM(41), SITE(67180), t102731, uint32_t(1)); }); })); Value{t102728}; })}; construct(global(NM(433), SITE(67181)), t102727, uint32_t(1)); });
Value id_48152 = ({ const Value t102732 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t102733[] = {Value(function(w7176, "", 1, {used_48151}, 2))}; invoke(t102732, NM(332), SITE(67182), t102733, uint32_t(1)); }); });
if (truthy(({ const bool t102734 = !truthy(id_48152); !t102734 ? Value(t102734) : get(o_48150, NM(552), SITE(67183)); }))) {
{
Value b_48155 = element(({ const Value t102739 = ({ const Value t102737 = ({ Arr* t102735 = array(1); spread(t102735, ({ const Value t102736 = S37_48139; invoke(t102736, NM(421), SITE(67184), nullptr, uint32_t(0)); })); Value{t102735}; }); ({ const Value t102738[] = {Value(function(w7177, "", 1, {}, 2))}; invoke(t102737, NM(4), SITE(67185), t102738, uint32_t(1)); }); }); ({ const Value t102740[] = {Value(function(w7178, "", 2, {T4_48136}, 2))}; invoke(t102739, NM(21), SITE(67186), t102740, uint32_t(1)); }); }), 0.0);
if (truthy(b_48155)) {
{
(void)({ const Value t102741 = gone2_48141; ({ const Value t102742[] = {({ const Value t102743 = S37_48139; ({ const Value t102744[] = {b_48155}; invoke(t102743, NM(159), SITE(67187), t102744, uint32_t(1)); }); })}; invoke(t102741, NM(5), SITE(67188), t102742, uint32_t(1)); }); });
(void)({ const Value t102745 = S37_48139; ({ const Value t102746[] = {b_48155}; invoke(t102745, NM(476), SITE(67189), t102746, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_48152)) {
(void)({ const Value t102747 = S37_48139; ({ const Value t102748[] = {o_48150, id_48152}; invoke(t102747, NM(162), SITE(67190), t102748, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102751 = ({ const Value t102749 = get(self, NM(940), SITE(67191)); ({ const Value t102750[] = {Value(function(w7179, "", 1, {}, 2))}; invoke(t102749, NM(4), SITE(67192), t102750, uint32_t(1)); }); }); set(self, NM(940), t102751, SITE(67193)); t102751; });
for (Walk t102752(gone2_48141); t102752.next();) { Value id_48160 = t102752.now();
(void)({ const Value t102753 = get(self, NM(940), SITE(67194)); ({ const Value t102754[] = {made(SHAPE(1243), {id_48160, Value(3.0)})}; invoke(t102753, NM(5), SITE(67195), t102754, uint32_t(1)); }); });
}
Value out8_48143 = Value(array());
for (Walk t102755(S37_48139); t102755.next();) { const Value t102756 = listOf(t102755.now()); Value o_48161 = element(t102756, 0.0); Value id_48162 = element(t102756, 1.0);
{
double full_48163 = ({ Value t102757 = get(o_48161, NM(568), SITE(67196)); (num(t102757) / Jmax(5.0, num(get(o_48161, NM(150), SITE(67197))))); }); Value pull2_48164 = ({ Value t102760 = ({ const Value t102758 = get(o_48161, NM(75), SITE(67198)); truthy(t102758) ? t102758 : Value(0.0); }); add(t102760, Value((full_48163 * Jpow(({ Value t102759 = get(o_48161, NM(150), SITE(67199)); (num(t102759) / num(get(o_48161, NM(38), SITE(67200)))); }), 3.0)))); });
(void)({ const Value t102761 = out8_48143; ({ const Value t102762[] = {made(SHAPE(1244), {id_48162, get(o_48161, NM(882), SITE(67201)), Value(({ Value t102763 = get(o_48161, NM(64), SITE(67202)); (num(t102763) - num(get(T4_48136, NM(64), SITE(67203)))); })), ({ const Value t102764 = get(T4_48136, NM(1316), SITE(67204)); ({ const Value t102765[] = {o_48161}; invoke(t102764, NM(91), SITE(67205), t102765, uint32_t(1)); }); }), Value(({ Value t102766 = get(o_48161, NM(150), SITE(67206)); (num(t102766) * num(get(o_48161, NM(96), SITE(67207)))); })), (truthy(get(o_48161, NM(552), SITE(67208))) ? Value(1.0) : ({ const Value t102767[] = {Value((num(pull2_48164) / full_48163)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t102767, uint32_t(3)); }))})}; invoke(t102761, NM(5), SITE(67209), t102762, uint32_t(1)); }); });
}
}
for (Walk t102768(get(self, NM(940), SITE(67210))); t102768.next();) { Value q2_48165 = t102768.now();
(void)({ const Value t102769 = out8_48143; ({ const Value t102770[] = {made(SHAPE(1244), {get(q2_48165, NM(1), SITE(67211)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t102769, NM(5), SITE(67212), t102770, uint32_t(1)); }); });
}
(void)({ const Value t102771 = self; ({ const Value t102772[] = {out8_48143, t_48137}; invoke(t102771, NM(438), SITE(67213), t102772, uint32_t(2)); }); });
(void)({ const Value t102773 = out8_48143; set(T4_48136, NM(183), t102773, SITE(67214)); t102773; });
(void)({ st4_48135; undefined; });
return undefined;
}
// back 19751
Value w7210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_48345 = c[0]; Value tm_48346 = c[1]; 
if (equal(M7_48345, get(self, NM(809), SITE(67716)))) {
{
(void)({ const Value t103226 = made(SHAPE(1251), {Value(0.0), Value(true), Value((less(tm_48346, Value(2.2), 0) && less(get(M7_48345, NM(904), SITE(67717)), Value(0.4), 1)))}); set(self, NM(2574), t103226, SITE(67718)); t103226; });
if ((less(get(M7_48345, NM(904), SITE(67719)), Value(0.5), 1) && !truthy(get(self, NM(2591), SITE(67720))))) {
{
(void)({ const bool t103227 = true; set(self, NM(2591), Value(t103227), SITE(67721)); t103227; });
({ const Value t103228 = get(self, NM(2180), SITE(67722)); const Value t103230 = get(t103228, NM(513), SITE(67723)); const double t103231 = (num(t103230) + 1.0); set(t103228, NM(513), Value(t103231), SITE(67724)); t103231; });
}
}
if (less(get(M7_48345, NM(904), SITE(67725)), Value(0.1), 0)) {
(void)({ const bool t103232 = false; set(self, NM(2591), Value(t103232), SITE(67726)); t103232; });
}
}
} else {
{
(void)({ const double t103233 = 0.0; set(M7_48345, NM(498), Value(t103233), SITE(67727)); t103233; });
(void)({ const double t103234 = 0.0; set(M7_48345, NM(2592), Value(t103234), SITE(67728)); t103234; });
(void)({ const double t103235 = 0.0; set(M7_48345, NM(1935), Value(t103235), SITE(67729)); t103235; });
(void)({ const double t103236 = 0.4; set(M7_48345, NM(2575), Value(t103236), SITE(67730)); t103236; });
(void)({ const bool t103237 = true; set(M7_48345, NM(1003), Value(t103237), SITE(67731)); t103237; });
}
}
return undefined;
}
// function 19798
Value w7214(const Call& c) { (void)c;   const Value o_48361 = c.fn->held_()[0];  Value q2_48365 = c[0]; 
return ({ const Value t103294 = ({ const Value t103292 = ({ const Value t103290 = get(q2_48365, NM(45), SITE(67800)); !truthy(t103290) ? t103290 : Value(less(get(q2_48365, NM(96), SITE(67801)), Value(0.0), 1)); }); !truthy(t103292) ? t103292 : Value(({ Value t103291 = get(q2_48365, NM(64), SITE(67802)); less(t103291, get(o_48361, NM(64), SITE(67803)), 1); })); }); !truthy(t103294) ? t103294 : Value((({ Value t103293 = get(q2_48365, NM(64), SITE(67804)); (num(t103293) - num(get(o_48361, NM(64), SITE(67805)))); }) < 30.0)); });
}
// clear 21153
Value w7331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49036 = c[0]; 
return Value((num(add(({ Value t105120 = ({ const Value t105118[] = {o_49036}; call(G.halfOf_674, undefined, t105118, uint32_t(1)); }); add(t105120, ({ const Value t105119[] = {self}; call(G.halfOf_674, undefined, t105119, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// hold 22348
Value w7430(const Call& c) { (void)c;      
return made(SHAPE(597), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// cradle 22368
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value t_49458 = c[0]; 
return made(SHAPE(1308), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t106386[] = {Value((num(t_49458) * 1.8))}; call(G.sin2_708, undefined, t106386, uint32_t(1)); })))), Value(0.3)});
}
// want 26389
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49833 = c[0]; Value side7_49834 = c[1]; 
Value w_49835 = get(self, NM(30), SITE(71424)); const Value t107007 = listOf(({ const Value t107005 = w_49835; ({ const Value t107006[] = {X_49833}; invoke(t107005, NM(379), SITE(71425), t107006, uint32_t(1)); }); })); Value a2_49836 = element(t107007, 0.0); Value b_49837 = element(t107007, 1.0); Value t_49838 = element(t107007, 2.0); Value R3_49839 = ({ Value t107008 = get(get(w_49835, NM(63), SITE(71426)), NM(371), SITE(71427)); element(t107008, (less(t_49838, Value(0.5), 0) ? a2_49836 : b_49837)); }); Value q2_49840 = ({ const Value t107009 = w_49835; ({ const Value t107010[] = {X_49833}; invoke(t107009, NM(98), SITE(71428), t107010, uint32_t(1)); }); }); Value H6_49841 = ({ const Value t107011 = w_49835; ({ const Value t107012[] = {X_49833}; invoke(t107011, NM(344), SITE(71429), t107012, uint32_t(1)); }); }); Value out8_49842 = (truthy(({ const bool t107015 = less(get(q2_49840, NM(485), SITE(71432)), Value(0.6), 1); t107015 ? Value(t107015) : get(R3_49839, NM(411), SITE(71433)); })) ? Value(3.8) : ({ const Value t107014 = ({ Value t107013 = made(SHAPE(1323), {Value(8.0), Value(9.0)}); element(t107013, get(get(w_49835, NM(63), SITE(71430)), NM(1), SITE(71431))); }); !t107014.none() ? t107014 : Value(5.0); }));
if (truthy(({ const Value t107016 = get(self, NM(299), SITE(71434)); !truthy(t107016) ? t107016 : Value(!truthy(get(R3_49839, NM(411), SITE(71435)))); }))) {
return Value(false);
}
if (truthy(({ const Value t107019 = ({ const Value t107018 = ({ const bool t107017 = equal(get(get(w_49835, NM(63), SITE(71436)), NM(1), SITE(71437)), TX(643)); !t107017 ? Value(t107017) : get(R3_49839, NM(70), SITE(71438)); }); !truthy(t107018) ? t107018 : Value(!truthy(get(R3_49839, NM(393), SITE(71439)))); }); !truthy(t107019) ? t107019 : Value(!equal(get(q2_49840, NM(1), SITE(71440)), TX(1583))); }))) {
return Value(false);
}
if (truthy(({ const Value t107023 = ({ const Value t107020 = self; ({ const Value t107021[] = {X_49833, side7_49834}; invoke(t107020, NM(468), SITE(71441), t107021, uint32_t(2)); }); }); !truthy(t107023) ? t107023 : Value((!equal(get(get(w_49835, NM(63), SITE(71442)), NM(1), SITE(71443)), TX(10)) || less(({ const Value t107022[] = {get(w_49835, NM(86), SITE(71444)), add(Value(90.0), side7_49834), Value((num(X_49833) / 900.0))}; call(G.noise_30, undefined, t107022, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_49843 = Value(function(w7562, "g", 1, {H6_49841, X_49833, side7_49834, self}, 2)); Value d_49844 = ({ const Value t107024[] = {Value(60.0)}; call(g_49843, undefined, t107024, uint32_t(1)); });
if (less(d_49844, out8_49842, 1)) {
{
Value a3_49847 = ({ const Value t107025[] = {Value(53.0)}; call(g_49843, undefined, t107025, uint32_t(1)); }); Value b2_49848 = ({ const Value t107026[] = {Value(56.0)}; call(g_49843, undefined, t107026, uint32_t(1)); });
if ((({ double t107028 = (num(a3_49847) / 15.0); double t107029 = ((num(b2_49848) - num(a3_49847)) / 3.0); double t107030 = ((num(d_49844) - num(b2_49848)) / 4.0); Jmax(Jmax(Jmax(t107028, t107029), t107030), ((num(({ const Value t107027[] = {Value(68.0)}; call(g_49843, undefined, t107027, uint32_t(1)); })) - num(d_49844)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t107032 = ({ const Value t107031[] = {Value(95.0)}; call(g_49843, undefined, t107031, uint32_t(1)); }); less(t107032, Value((5.0 * num(out8_49842))), 1); })) {
return Value(true);
}
for (Walk t107033(({ const Value t107034 = w_49835; ({ const Value t107035[] = {Value((num(X_49833) - 60.0)), add(X_49833, Value(60.0)), TX(44)}; invoke(t107034, NM(73), SITE(71445), t107035, uint32_t(3)); }); })); t107033.next();) { Value i_49849 = t107033.now();
if ((less(X_49833, Value((num(get(i_49849, NM(64), SITE(71446))) - 50.0)), 1) && less(X_49833, add(get(i_49849, NM(65), SITE(71447)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_49845 = ({ const Value t107037 = ({ Value t107036 = made(SHAPE(1324), {Value(0.72), Value(0.66), Value(0.7)}); element(t107036, get(get(w_49835, NM(63), SITE(71448)), NM(1), SITE(71449))); }); !t107037.none() ? t107037 : Value(0.5); });
return Value(((less(get(q2_49840, NM(485), SITE(71450)), Value(0.6), 1) && !equal(get(q2_49840, NM(1), SITE(71451)), TX(1583))) && less(({ const Value t107038[] = {get(w_49835, NM(86), SITE(71452)), add(Value(88.0), side7_49834), Value((num(X_49833) / 640.0))}; call(G.noise_30, undefined, t107038, uint32_t(3)); }), rare4_49845, 1)));
}
// bring 27783
Value w7704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t108461 = c[0]; if (t108461.undef()) t108461 = Value(object()); Value o_50320 = t108461; 
Value i_50321 = get(self, NM(92), SITE(72541)); bool rest5_50322 = equal(({ Value t108463; t108463 = ({ const Value t108464 = i_50321; if (t108464.none()) goto L108462; get(t108464, NM(9), SITE(72542)); }); L108462: t108463; }), TX(18)); Value lane3_50323 = (rest5_50322 ? TX(1098) : ({ const Value t108465 = get(o_50320, NM(498), SITE(72543)); truthy(t108465) ? t108465 : TX(1098); })); Value land_50324 = get(get(get(self, NM(30), SITE(72544)), NM(63), SITE(72545)), NM(560), SITE(72546));
if ((!truthy(i_50321) || less(lengthOf(get(self, NM(168), SITE(72547)), SITE(72548)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t108471 = equal(lane3_50323, TX(922)); !t108471 ? Value(t108471) : ({ const Value t108470 = ({ const Value t108466 = get(self, NM(168), SITE(72549)); ({ const Value t108467[] = {Value(function(w7705, "", 1, {}, 2))}; invoke(t108466, NM(8), SITE(72550), t108467, uint32_t(1)); }); }); truthy(t108470) ? t108470 : Value(less(lengthOf(({ const Value t108468 = get(self, NM(168), SITE(72551)); ({ const Value t108469[] = {Value(function(w7706, "", 1, {i_50321}, 2))}; invoke(t108468, NM(4), SITE(72552), t108469, uint32_t(1)); }); }), SITE(72553)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_50325 = ({ const Value t108484 = get(o_50320, NM(117), SITE(72554)); truthy(t108484) ? t108484 : element(({ const Value t108472[] = {({ const Value t108481 = ({ const Value t108480 = ({ const Value t108479 = ({ const Value t108478 = ({ Value t108474; t108474 = ({ const Value t108475 = get(get(self, NM(30), SITE(72555)), NM(63), SITE(72556)); const Value t108476 = get(t108475, NM(865), SITE(72557)); if (t108476.none()) goto L108473; ({ const Value t108477[] = {get(self, NM(30), SITE(72558)), get(i_50321, NM(64), SITE(72559))}; call(t108476, t108475, t108477, uint32_t(2)); }); }); L108473: t108474; }); !truthy(t108478) ? t108478 : get(land_50324, NM(1671), SITE(72560)); }); truthy(t108479) ? t108479 : get(land_50324, NM(1382), SITE(72561)); }); truthy(t108480) ? t108480 : G.KINDS4_934; }); ({ const Value t108482[] = {Value(function(w7707, "", 1, {}, 2))}; invoke(t108481, NM(4), SITE(72562), t108482, uint32_t(1)); }); }), ({ const Value t108483 = self; invoke(t108483, NM(108), SITE(72563), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t108472, uint32_t(2)); }), 0.0); }); Value len_50326 = get(f433(k_50325, undefined), NM(11), SITE(72564)); Value p_50327 = (equal(lane3_50323, TX(922)) ? made(SHAPE(1341), {Value((-1.0)), ({ Value t108486 = get(i_50321, NM(64), SITE(72565)); add(t108486, ({ const Value t108485 = get(o_50320, NM(0), SITE(72566)); !t108485.none() ? t108485 : Value((-3.0)); })); })}) : (truthy(get(o_50320, NM(479), SITE(72570))) ? ({ const Value t108491 = ({ const Value t108487 = self; ({ const Value t108488[] = {lane3_50323, len_50326, Value(false)}; invoke(t108487, NM(2653), SITE(72567), t108488, uint32_t(3)); }); }); truthy(t108491) ? t108491 : ({ const Value t108489 = self; ({ const Value t108490[] = {lane3_50323, len_50326, Value(true)}; invoke(t108489, NM(2653), SITE(72568), t108490, uint32_t(3)); }); }); }) : ({ const Value t108492 = self; ({ const Value t108493[] = {lane3_50323, len_50326}; invoke(t108492, NM(2653), SITE(72569), t108493, uint32_t(2)); }); })));
if (!truthy(p_50327)) {
return null;
}
Value c2_50328 = get(land_50324, NM(237), SITE(72571)); Value g_50329 = made(SHAPE(1342), {lane3_50323, (rest5_50322 ? TX(38) : element(G.HOME_937, lane3_50323)), element(G.YARD_862, (rest5_50322 ? TX(38) : lane3_50323)), Value(0.0), get(p_50327, NM(862), SITE(72572)), k_50325, TX(26), Value(1.0), len_50326, get(p_50327, NM(894), SITE(72573)), Value(({ double t108495 = ({ Value t108494 = get(i_50321, NM(64), SITE(72574)); (num(t108494) - num(get(G.STOP_553, NM(80), SITE(72575)))); }); (t108495 - (truthy(get(o_50320, NM(928), SITE(72576))) ? 20.0 : 60.0)); })), Value((truthy(get(o_50320, NM(928), SITE(72577))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t108498 = get(o_50320, NM(237), SITE(72578)); truthy(t108498) ? t108498 : element(c2_50328, double(i32(({ Value t108497 = ({ const Value t108496 = self; invoke(t108496, NM(108), SITE(72579), nullptr, uint32_t(0)); }); (num(t108497) * num(lengthOf(c2_50328, SITE(72580)))); })) | i32(0.0))); }), ({ const Value t108499 = get(o_50320, NM(914), SITE(72581)); truthy(t108499) ? t108499 : TX(2374); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t108500 = self; invoke(t108500, NM(108), SITE(72582), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_50320, NM(479), SITE(72583)))), Value(1000000000.0), Value(!!truthy(get(o_50320, NM(928), SITE(72584))))});
(void)({ const Value t108501 = get(g_50329, NM(426), SITE(72585)); set(g_50329, NM(484), t108501, SITE(72586)); t108501; });
Value L2_50330 = (equal(Value(kindOf(get(land_50324, NM(1419), SITE(72590)))), TX(98)) ? ({ const Value t108502 = land_50324; ({ const Value t108503[] = {k_50325, ({ const Value t108504 = get(self, NM(919), SITE(72587)); truthy(t108504) ? t108504 : made(SHAPE(390), {Value(0.0)}); })}; invoke(t108502, NM(1419), SITE(72588), t108503, uint32_t(2)); }); }) : ({ Value t108506; t108506 = ({ const Value t108507 = get(land_50324, NM(1419), SITE(72589)); if (t108507.none()) goto L108505; element(t108507, k_50325); }); L108505: t108506; }));
if (truthy(({ const Value t108510 = L2_50330; !truthy(t108510) ? t108510 : Value(({ Value t108509 = ({ const Value t108508 = self; invoke(t108508, NM(108), SITE(72591), nullptr, uint32_t(0)); }); less(t108509, element(L2_50330, 1.0), 0); })); }))) {
(void)({ const Value t108513 = element(({ const Value t108511[] = {element(L2_50330, 0.0), ({ const Value t108512 = self; invoke(t108512, NM(108), SITE(72592), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t108511, uint32_t(2)); }), 0.0); set(g_50329, NM(544), t108513, SITE(72593)); t108513; });
}
for (Walk t108514(get(self, NM(168), SITE(72594))); t108514.next();) { Value q2_50334 = t108514.now();
if (({ double t108517 = std::fabs(({ Value t108515 = get(q2_50334, NM(64), SITE(72595)); (num(t108515) - num(get(g_50329, NM(64), SITE(72596)))); })); (t108517 < ((num(({ Value t108516 = get(q2_50334, NM(11), SITE(72597)); add(t108516, get(g_50329, NM(11), SITE(72598))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t108518 = get(self, NM(168), SITE(72599)); ({ const Value t108519[] = {g_50329}; invoke(t108518, NM(5), SITE(72600), t108519, uint32_t(1)); }); });
return g_50329;
}
// function 32853
static Sleeper g7823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50735 = c[0]; 
Value s2_50736 = ({ const Value t110361 = S37_50735; ({ const Value t110362[] = {TX(35), TX(32)}; invoke(t110361, NM(899), SITE(74152), t110362, uint32_t(2)); }); }); Value a2_50737 = ({ const Value t110363 = S37_50735; ({ const Value t110364[] = {({ const Value t110365 = S37_50735; ({ const Value t110366[] = {TX(662), TX(876), TX(708)}; invoke(t110365, NM(899), SITE(74153), t110366, uint32_t(3)); }); }), s2_50736}; invoke(t110363, NM(900), SITE(74154), t110364, uint32_t(2)); }); });
(void)({ const double t110367 = 1.0; set(a2_50737, NM(123), Value(t110367), SITE(74155)); t110367; });
(void)({ const double t110368 = 1.0; set(a2_50737, NM(122), Value(t110368), SITE(74156)); t110368; });
(void)({ const Value t110371 = ({ const Value t110369 = S37_50735; ({ const Value t110370[] = {TX(952), TX(953), TX(2174)}; invoke(t110369, NM(899), SITE(74157), t110370, uint32_t(3)); }); }); set(a2_50737, NM(112), t110371, SITE(74158)); t110371; });
(void)({ const Value t110372 = S37_50735; ({ const Value t110373[] = {TX(1152), Value((-26.0)), a2_50737}; invoke(t110372, NM(882), SITE(74159), t110373, uint32_t(3)); }); });
if (truthy(({ const Value t110374 = S37_50735; ({ const Value t110375[] = {Value(0.5)}; invoke(t110374, NM(584), SITE(74160), t110375, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110376 = a2_50737; ({ const Value t110377[] = {get(S37_50735, NM(0), SITE(74161)), get(S37_50735, NM(88), SITE(74162)), made(SHAPE(175), {Value(2.8)})}; invoke(t110376, NM(898), SITE(74163), t110377, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110378 = a2_50737; ({ const Value t110379[] = {({ const Value t110380 = S37_50735; ({ const Value t110381[] = {TX(1030), TX(499), TX(720), TX(755)}; invoke(t110380, NM(899), SITE(74164), t110381, uint32_t(4)); }); }), ({ const Value t110382 = S37_50735; ({ const Value t110383[] = {Value(3.0), Value(6.0)}; invoke(t110382, NM(97), SITE(74165), t110383, uint32_t(2)); }); })}; invoke(t110378, NM(902), SITE(74166), t110379, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110384 = a2_50737; ({ const Value t110385[] = {TX(752), Value(3.0)}; invoke(t110384, NM(902), SITE(74167), t110385, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t110386 = a2_50737; ({ const Value t110387[] = {Value((equal(s2_50736, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {Value(2.8)})}; invoke(t110386, NM(904), SITE(74168), t110387, uint32_t(2)); }); })});
co_return undefined;
}
Value w7823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 34692
Value w7956(const Call& c) { (void)c; Value self = c.self;  const Value g_51142 = c.fn->held_()[0];   
return ({ Value t112478 = get(self, NM(0), SITE(75726)); add(t112478, Value(({ double t112477 = (num(get(g_51142, NM(11), SITE(75727))) / 2.0); (t112477 * num(({ const Value t112476 = get(g_51142, NM(96), SITE(75728)); truthy(t112476) ? t112476 : Value(1.0); }))); }))); });
}
// clear 34964
Value w7994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t112900(({ Arr* t112901 = array(1); spread(t112901, get(self, NM(2675), SITE(76156))); Value{t112901}; })); t112900.next();) { Value S37_51253 = t112900.now();
(void)({ const Value t112902 = self; ({ const Value t112903[] = {S37_51253}; invoke(t112902, NM(65), SITE(76157), t112903, uint32_t(1)); }); });
}
(void)({ const Value t112905 = ({ const Value t112904 = null; set(self, NM(398), t112904, SITE(76158)); t112904; }); set(self, NM(2678), t112905, SITE(76159)); t112905; });
(void)({ const Value t112906 = Value(array()); set(self, NM(37), t112906, SITE(76160)); t112906; });
(void)({ const Value t112907 = get(self, NM(2673), SITE(76161)); invoke(t112907, NM(161), SITE(76162), nullptr, uint32_t(0)); });
(void)({ const double t112908 = 0.0; set(get(self, NM(904), SITE(76163)), NM(7), Value(t112908), SITE(76164)); t112908; });
return undefined;
}
// outside 35248
Value w8061(const Call& c) { (void)c;     Value K_51484 = c[0]; Value a2_51485 = c[1]; 
return Value(((equal(get(get(get(K_51484, NM(101), SITE(76667)), NM(63), SITE(76668)), NM(1), SITE(76669)), TX(43)) && !truthy(get(a2_51485, NM(410), SITE(76670)))) && !truthy(({ Value t113469; t113469 = ({ const Value t113471 = ({ const Value t113470 = get(K_51484, NM(852), SITE(76671)); if (t113470.none()) goto L113468; get(t113470, NM(919), SITE(76672)); }); if (t113471.none()) goto L113468; get(t113471, NM(470), SITE(76673)); }); L113468: t113469; }))));
}
// function 38602
Value w8230(const Call& c) { (void)c;   const Value g_52530 = c.fn->held_()[0];  const Value t115514 = listOf(c[0]); Value c2_52531 = element(t115514, 0.0); Value p_52532 = element(t115514, 1.0); 
return ({ const Value t115515 = g_52530; ({ const Value t115516[] = {p_52532, c2_52531}; invoke(t115515, NM(234), SITE(78061), t115516, uint32_t(2)); }); });
}
// function 38874
Value w8252(const Call& c) { (void)c;     Value q2_52613 = c[0]; 
return ({ const Value t115719 = q2_52613; ({ const Value t115720[] = {TX(1377)}; invoke(t115719, NM(45), SITE(78155), t115720, uint32_t(1)); }); });
}
// engine 43249
Value w8342(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_5656;
}
// cas 44020
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53331 = c[0]; Value seed2_53332 = c[1]; Value r_53333 = c[2]; 
Value l_53334 = Value(array()); double foot7_53335 = 0.16;
double at14_53336 = (num(W8_53331) * num(({ const Value t117037[] = {Value(0.05), Value(0.12)}; call(r_53333, undefined, t117037, uint32_t(2)); })));
while (({ double t117038 = at14_53336; (t117038 < (num(W8_53331) * 0.9)); })) {
{
double g_53337 = ({ double t117041 = Jpow(num(({ const Value t117039[] = {Value(0.35), Value(1.5)}; call(r_53333, undefined, t117039, uint32_t(2)); })), 1.3); Jmin(t117041, ({ double t117040 = (num(W8_53331) * 0.93); (t117040 - at14_53336); })); }); Value k_53338 = ({ const Value t117042[] = {Value(0.45), Value(1.0)}; call(r_53333, undefined, t117042, uint32_t(2)); }); Value up6_53339 = ({ const Value t117043[] = {Value((-0.03)), Value(0.16)}; call(r_53333, undefined, t117043, uint32_t(2)); });
if ((g_53337 < 0.16)) {
break;
}
(void)({ const Value t117044[] = {l_53334, r_53333, Value(at14_53336), Value((at14_53336 + g_53337)), add(Value(foot7_53335), up6_53339), Value(({ Value t117046 = ({ const Value t117045[] = {Value(0.15), Value(0.24)}; call(r_53333, undefined, t117045, uint32_t(2)); }); (num(t117046) * (0.7 + (0.4 * num(k_53338)))); })), Value((std::ceil((g_53337 * 8.0)) + 3.0))}; call(G.bank2_1229, undefined, t117044, uint32_t(7)); });
double n3_53340 = (1.0 + double(i32((g_53337 * num(({ const Value t117047[] = {Value(1.0), Value(2.4)}; call(r_53333, undefined, t117047, uint32_t(2)); })))) | i32(0.0)));
{ double i_53341 = 0.0;
for (; (i_53341 < n3_53340); (i_53341 = (i_53341 + 1.0))) {
{
double x_53342 = ({ double t117052 = at14_53336; (t117052 + (g_53337 * num(({ const Value t117049[] = {Value((num(({ double t117051 = i_53341; add(Value(t117051), ({ const Value t117050[] = {Value(0.2), Value(0.8)}; call(r_53333, undefined, t117050, uint32_t(2)); })); })) / n3_53340)), Value(0.12), Value(0.88)}; call(G.clamp_25, undefined, t117049, uint32_t(3)); })))); }); double t_53343 = (Jpow(num(({ const Value t117053[] = {Value(0.2), Value(0.62)}; call(r_53333, undefined, t117053, uint32_t(2)); })), 1.2) * num(k_53338)); double wa_53344 = Jmin((g_53337 * 0.42), num(({ Value t117056 = ({ const Value t117054[] = {Value(0.09), Value(0.16)}; call(r_53333, undefined, t117054, uint32_t(2)); }); add(t117056, Value((t_53343 * num(({ const Value t117055[] = {Value(0.14), Value(0.26)}; call(r_53333, undefined, t117055, uint32_t(2)); }))))); })));
(void)({ Value t117060 = ({ const Value t117057[] = {W8_53331, Value(x_53342), Value(wa_53344)}; call(G.within_1228, undefined, t117057, uint32_t(3)); }); Value t117061 = add(Value(foot7_53335), up6_53339); Value t117062 = ({ const Value t117058[] = {Value(1.8), Value(3.2)}; call(r_53333, undefined, t117058, uint32_t(2)); }); f1655(l_53334, r_53333, t117060, t117061, Value(t_53343), wa_53344, t117062, ({ const Value t117059[] = {Value((-0.34)), Value((-0.05))}; call(r_53333, undefined, t117059, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_53333, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t117063 = l_53334; ({ const Value t117064[] = {listed({({ double t117066 = (at14_53336 + g_53337); add(Value(t117066), ({ const Value t117065[] = {Value(0.03), Value(0.1)}; call(r_53333, undefined, t117065, uint32_t(2)); })); }), ({ Value t117068 = add(Value(foot7_53335), up6_53339); add(t117068, ({ const Value t117067[] = {Value(0.02), Value(0.12)}; call(r_53333, undefined, t117067, uint32_t(2)); })); }), Value(0.0), ({ const Value t117069[] = {Value(0.02), Value(0.04)}; call(r_53333, undefined, t117069, uint32_t(2)); })})}; invoke(t117063, NM(5), SITE(78730), t117064, uint32_t(1)); }); });
}
(void)(at14_53336 = ({ double t117071 = at14_53336; (t117071 + (g_53337 + Jpow(num(({ const Value t117070[] = {Value(0.05), Value(0.7)}; call(r_53333, undefined, t117070, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_53334, made(SHAPE(1433), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1434), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// draw 45680
Value w8584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_54034 = ({ const Value t118311 = get(self, NM(2419), SITE(79425)); !t118311.none() ? t118311 : Value(12.0); }); Value arid_54035 = ({ const Value t118312 = get(self, NM(458), SITE(79426)); truthy(t118312) ? t118312 : Value(0.0); }); Value l_54036 = ({ const Value t118313 = G.DICE_1297; ({ const Value t118314[] = {Value(function(w8585, "", 1, {T4_54034, arid_54035, self}, 2))}; invoke(t118313, NM(41), SITE(79427), t118314, uint32_t(1)); }); });
double r_54037 = ({ Value t118318 = ({ const Value t118315 = self; invoke(t118315, NM(1250), SITE(79428), nullptr, uint32_t(0)); }); (num(t118318) * num(({ const Value t118316 = l_54036; ({ const Value t118317[] = {Value(function(w8586, "", 2, {}, 2)), Value(0.0)}; invoke(t118316, NM(478), SITE(79429), t118317, uint32_t(2)); }); }))); });
for (Walk t118319(l_54036); t118319.next();) { Value e_54042 = t118319.now();
if (((r_54037 = ({ double t118320 = r_54037; (t118320 - num(element(e_54042, 1.0))); })) <= 0.0)) {
return element(e_54042, 0.0);
}
}
return TX(3006);
}
// held 47289
Value w8708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54730 = c[0]; Value x_54731 = c[1]; Value y_54732 = c[2]; Value m3_54733 = c[3]; Value o_54734 = c[4]; 
(void)({ const Value t120677 = get(self, NM(1022), SITE(81416)); ({ const Value t120678[] = {K_54730, x_54731, y_54732, m3_54733, o_54734}; invoke(t120677, NM(1426), SITE(81417), t120678, uint32_t(5)); }); });
return undefined;
}
// seen 47717
Value w8743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_55135 = c[0]; 
return add(own8_55135, ({ const Value t121428 = get(self, NM(906), SITE(82059)); truthy(t121428) ? t121428 : Value(0.0); }));
}
// grit 47952
Value w8756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55415 = c[0]; 
const Value t121849 = K_55415; needObject(t121849); Value c2_55416 = get(t121849, NM(110), SITE(82411)); Value box10_55417 = get(t121849, NM(212), SITE(82412)); Value css11_55418 = get(t121849, NM(198), SITE(82413)); Value mixc14_55419 = get(t121849, NM(199), SITE(82414)); Value L2_55420 = get(t121849, NM(154), SITE(82415)); Value here3_55421 = get(t121849, NM(102), SITE(82416)); Value f3_55422 = get(t121849, NM(166), SITE(82417)); Value dz_55423 = get(t121849, NM(257), SITE(82418)); Value WHITE30_55424 = get(t121849, NM(1004), SITE(82419)); Value PX_55425 = get(t121849, NM(268), SITE(82420)); Value PY_55426 = get(t121849, NM(269), SITE(82421)); Value world_55427 = get(t121849, NM(101), SITE(82422)); Value time_55428 = get(t121849, NM(105), SITE(82423)); Value a2_55429 = get(here3_55421, NM(175), SITE(82424)); Value own8_55430 = ({ const Value t121850 = self; ({ const Value t121851[] = {({ const Value t121852 = get(get(K_55415, NM(103), SITE(82425)), NM(150), SITE(82426)); truthy(t121852) ? t121852 : Value(0.0); })}; invoke(t121850, NM(1106), SITE(82427), t121851, uint32_t(1)); }); }); Value speed_55431 = add(own8_55430, get(here3_55421, NM(245), SITE(82428))); Value expo_55432 = ({ const Value t121853[] = {Value((1.05 * num(({ const Value t121854 = get(self, NM(937), SITE(82429)); truthy(t121854) ? t121854 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp_25, undefined, t121853, uint32_t(3)); }); double G15_55433 = 9.0; double big3_55434 = ({ double t121856 = std::sqrt((({ Value t121855 = get(box10_55417, NM(30), SITE(82430)); (num(t121855) * num(get(box10_55417, NM(167), SITE(82431)))); }) / 100000.0)); (t121856 * num(get(self, NM(875), SITE(82432)))); }); Value light4_55435 = ({ const Value t121857[] = {({ const Value t121858 = L2_55420; ({ const Value t121859[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t121858, NM(237), SITE(82433), t121859, uint32_t(1)); }); }), WHITE30_55424, Value((0.3 * num(get(L2_55420, NM(231), SITE(82434)))))}; call(mixc14_55419, undefined, t121857, uint32_t(3)); }); Value deep4_55436 = ({ const Value t121860 = L2_55420; ({ const Value t121861[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t121860, NM(237), SITE(82435), t121861, uint32_t(1)); }); });
for (Walk t121862(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t121862.next();) { const Value t121863 = listOf(t121862.now()); Value e_55437 = element(t121863, 0.0); Value z_55438 = element(t121863, 1.0); Value n3_55439 = element(t121863, 2.0); Value w_55440 = element(t121863, 3.0); Value al_55441 = element(t121863, 4.0);
{
double m3_55442 = (num(f3_55422) / num(add(z_55438, dz_55423))); double W8_55443 = ((num(get(box10_55417, NM(30), SITE(82436))) / m3_55442) + G15_55433); double X02_55444 = (num(({ Value t121866 = get(K_55415, NM(64), SITE(82437)); add(t121866, Value((({ Value t121865 = get(box10_55417, NM(0), SITE(82438)); (num(t121865) - num(({ const Value t121864[] = {get(K_55415, NM(64), SITE(82439)), Value(1.0)}; call(PX_55425, undefined, t121864, uint32_t(2)); }))); }) / m3_55442))); })) - 3.0);
(void)({ const Value t121867 = c2_55416; invoke(t121867, NM(141), SITE(82440), nullptr, uint32_t(0)); });
{ double i_55445 = 0.0; double N8_55446 = Jround(((((num(n3_55439) * num(a2_55429)) * big3_55434) * W8_55443) / 40.0));
for (; (i_55445 < N8_55446); (i_55445 = (i_55445 + 1.0))) {
{
double k_55447 = (0.55 + (0.5 * num(({ const Value t121869[] = {Value(82.0), Value(i_55445), e_55437}; call(G.hash_29, undefined, t121869, uint32_t(3)); })))); const Value t121872 = listOf(({ const Value t121870[] = {({ const Value t121871[] = {Value(81.0), Value(i_55445), e_55437}; call(G.hash_29, undefined, t121871, uint32_t(3)); }), Value(W8_55443), Value(((num(get(self, NM(1173), SITE(82441))) * k_55447) + X02_55444))}; call(G.pass_1316, undefined, t121870, uint32_t(3)); })); Value d_55448 = element(t121872, 0.0); Value j_55449 = element(t121872, 1.0); Value X_55450 = add(Value(X02_55444), d_55448); double gust2_55451 = (0.5 + (0.5 * std::sin(({ double t121875 = ({ double t121874 = ({ double t121873 = (num(X_55450) * 0.21); (t121873 + (num(get(self, NM(1173), SITE(82442))) * 0.2)); }); (t121874 + (num(e_55437) * 2.0)); }); (t121875 + (std::sin((num(X_55450) * 0.07)) * 2.0)); }))));
if (less(({ const Value t121876[] = {Value(84.0), Value(i_55445), e_55437}; call(G.hash_29, undefined, t121876, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_55451))), 1)) {
continue;
}
double up6_55452 = ({ double t121879 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t121877[] = {Value(83.0), Value(i_55445), e_55437, j_55449}; call(G.hash_29, undefined, t121877, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_55451))); (t121879 + (0.05 * std::sin(({ double t121878 = (num(time_55428) * 9.0); (t121878 + i_55445); })))); }); Value x_55453 = ({ const Value t121880[] = {X_55450, z_55438}; call(PX_55425, undefined, t121880, uint32_t(2)); }); Value y_55454 = ({ const Value t121881[] = {add(({ const Value t121882 = world_55427; ({ const Value t121883[] = {X_55450}; invoke(t121882, NM(344), SITE(82443), t121883, uint32_t(1)); }); }), Value(up6_55452)), z_55438}; call(PY_55426, undefined, t121881, uint32_t(2)); });
(void)({ const Value t121884 = c2_55416; ({ const Value t121885[] = {x_55453, y_55454}; invoke(t121884, NM(148), SITE(82444), t121885, uint32_t(2)); }); });
(void)({ const Value t121886 = c2_55416; ({ const Value t121887[] = {add(x_55453, ({ const Value t121888[] = {Value(((num(add(own8_55430, Value((num(get(here3_55421, NM(245), SITE(82445))) * k_55447)))) * num(expo_55432)) * m3_55442)), Value((-34.0)), Value(34.0)}; call(G.clamp_25, undefined, t121888, uint32_t(3)); })), Value((num(y_55454) - (0.02 * m3_55442)))}; invoke(t121886, NM(147), SITE(82446), t121887, uint32_t(2)); }); });
}
} }
(void)({ const Value t121891 = ({ const Value t121889[] = {(truthy(double(i32(num(e_55437)) & i32(1.0))) ? deep4_55436 : light4_55435), Value(({ double t121890 = (num(al_55441) * (0.4 + (0.6 * num(get(L2_55420, NM(231), SITE(82447)))))); (t121890 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_55431)) * num(expo_55432)) * m3_55442))), 0.5))); }))}; call(css11_55418, undefined, t121889, uint32_t(2)); }); set(c2_55416, NM(140), t121891, SITE(82448)); t121891; });
(void)({ const Value t121892 = w_55440; set(c2_55416, NM(144), t121892, SITE(82449)); t121892; });
(void)({ const Value t121893 = c2_55416; invoke(t121893, NM(145), SITE(82450), nullptr, uint32_t(0)); });
}
}
{ double i_55455 = 0.0;
for (; (i_55455 < 9.0); (i_55455 = (i_55455 + 1.0))) {
{
double W8_55456 = (75.0 + (45.0 * num(({ const Value t121895[] = {Value(84.0), Value(i_55455)}; call(G.hash_29, undefined, t121895, uint32_t(2)); })))); const Value t121901 = listOf(({ const Value t121896[] = {({ const Value t121897[] = {Value(86.0), Value(i_55455)}; call(G.hash_29, undefined, t121897, uint32_t(2)); }), Value(W8_55456), ({ Value t121900 = get(self, NM(64), SITE(82451)); add(t121900, Value(({ Value t121899 = get(self, NM(1173), SITE(82452)); (num(t121899) * (0.7 + (0.3 * num(({ const Value t121898[] = {Value(87.0), Value(i_55455)}; call(G.hash_29, undefined, t121898, uint32_t(2)); }))))); }))); })}; call(G.pass_1316, undefined, t121896, uint32_t(3)); })); Value d_55457 = element(t121901, 0.0); Value j_55458 = element(t121901, 1.0); double X_55459 = (num(d_55457) - (W8_55456 * 0.4)); double z_55460 = (16.0 + (34.0 * num(({ const Value t121902[] = {Value(85.0), Value(i_55455), j_55458}; call(G.hash_29, undefined, t121902, uint32_t(3)); })))); double m3_55461 = (num(f3_55422) / num(add(Value(z_55460), dz_55423)));
(void)({ Value t121911 = ({ const Value t121903[] = {add(get(self, NM(64), SITE(82453)), Value(X_55459)), Value(z_55460)}; call(PX_55425, undefined, t121903, uint32_t(2)); }); Value t121912 = ({ const Value t121904[] = {({ Value t121908 = add(({ const Value t121905 = world_55427; ({ const Value t121906[] = {add(get(self, NM(64), SITE(82454)), Value(X_55459))}; invoke(t121905, NM(344), SITE(82455), t121906, uint32_t(1)); }); }), Value(0.35)); add(t121908, Value((0.5 * num(({ const Value t121907[] = {Value(88.0), Value(i_55455), j_55458}; call(G.hash_29, undefined, t121907, uint32_t(3)); }))))); }), Value(z_55460)}; call(PY_55426, undefined, t121904, uint32_t(2)); }); double t121913 = ((5.0 + (12.0 * num(({ const Value t121909[] = {Value(89.0), Value(i_55455), j_55458}; call(G.hash_29, undefined, t121909, uint32_t(3)); })))) * m3_55461); double t121914 = ((0.3 + (0.6 * num(({ const Value t121910[] = {Value(90.0), Value(i_55455), j_55458}; call(G.hash_29, undefined, t121910, uint32_t(3)); })))) * m3_55461); Value t121915 = (truthy(double(i32(i_55455) & i32(1.0))) ? light4_55435 : deep4_55436); f1710(c2_55416, t121911, t121912, Value(t121913), Value(t121914), t121915, Value((0.26 * num(a2_55429)))); });
}
} }
return undefined;
}
// function 48236
Value w8789(const Call& c) { (void)c;   const Value col_55640 = c.fn->held_()[0];  Value p2_55641 = c[0]; 
(void)({ const Value t122159 = p2_55641; ({ const Value t122160[] = {TX(6490), col_55640}; invoke(t122159, NM(766), SITE(82635), t122160, uint32_t(2)); }); });
(void)({ const Value t122161 = p2_55641; ({ const Value t122162[] = {Value(0.0), Value(0.022), Value(0.009), TX(6491), Value(0.4)}; invoke(t122161, NM(94), SITE(82636), t122162, uint32_t(5)); }); });
(void)({ const Value t122163 = p2_55641; ({ const Value t122164[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6491), Value(0.4)}; invoke(t122163, NM(94), SITE(82637), t122164, uint32_t(5)); }); });
return undefined;
}
// vice 48511
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value p_55717 = c[0]; 
(void)({ const Value t122449 = p_55717; ({ const Value t122450[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5232)}; invoke(t122449, NM(108), SITE(82790), t122450, uint32_t(5)); }); });
(void)({ const Value t122451 = p_55717; ({ const Value t122452[] = {TX(6529), TX(1612)}; invoke(t122451, NM(766), SITE(82791), t122452, uint32_t(2)); }); });
(void)({ const Value t122453 = p_55717; ({ const Value t122454[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1612)}; invoke(t122453, NM(108), SITE(82792), t122454, uint32_t(5)); }); });
(void)({ const Value t122455 = p_55717; ({ const Value t122456[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1336, Value(0.02)}; invoke(t122455, NM(223), SITE(82793), t122456, uint32_t(3)); }); });
(void)({ const Value t122457 = p_55717; ({ const Value t122458[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1336, Value(0.012)}; invoke(t122457, NM(168), SITE(82794), t122458, uint32_t(3)); }); });
(void)({ const Value t122459 = p_55717; ({ const Value t122460[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1336}; invoke(t122459, NM(108), SITE(82795), t122460, uint32_t(5)); }); });
(void)({ const Value t122461 = p_55717; ({ const Value t122462[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1336}; invoke(t122461, NM(108), SITE(82796), t122462, uint32_t(5)); }); });
return undefined;
}
// robot 48806
Value w8851(const Call& c) { (void)c;     Value p_55860 = c[0]; Value t122948 = c[1]; if (t122948.undef()) t122948 = Value(object()); Value s2_55861 = t122948; 
(void)({ const Value t122949 = p_55860; ({ const Value t122950[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t122949, NM(289), SITE(83065), t122950, uint32_t(3)); }); });
(void)({ const Value t122951 = p_55860; ({ const Value t122952[] = {TX(6645), TX(326)}; invoke(t122951, NM(766), SITE(83066), t122952, uint32_t(2)); }); });
(void)({ const Value t122953 = p_55860; ({ const Value t122954[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1611), Value(0.0)}; invoke(t122953, NM(108), SITE(83067), t122954, uint32_t(6)); }); });
(void)({ const Value t122955 = p_55860; ({ const Value t122956[] = {Value((less(get(s2_55861, NM(96), SITE(83068)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_55861, NM(104), SITE(83069))), 1.2) < 0.6) ? TX(6646) : TX(6647)), Value(0.0)}; invoke(t122955, NM(94), SITE(83070), t122956, uint32_t(5)); }); });
if (truthy(get(s2_55861, NM(652), SITE(83071)))) {
(void)({ const Value t122957 = p_55860; ({ const Value t122958[] = {Value(0.0), Value(0.09), Value(function(w8852, "", 1, {}, 2))}; invoke(t122957, NM(410), SITE(83072), t122958, uint32_t(3)); }); });
}
return undefined;
}
// ready4 49268
Value w8924(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W_1424));
}
// soil 49808
Value w8937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56130 = c[0]; Value s2_56131 = c[1]; 
const Value t123550 = K_56130; needObject(t123550); Value L2_56132 = get(t123550, NM(154), SITE(83444)); Value mixc14_56133 = get(t123550, NM(199), SITE(83445)); Value world_56134 = get(t123550, NM(101), SITE(83446)); Value S37_56135 = ({ const Value t123554 = ({ Value t123552; t123552 = ({ const Value t123553 = get(world_56134, NM(1702), SITE(83447)); if (t123553.none()) goto L123551; get(t123553, NM(20), SITE(83448)); }); L123551: t123552; }); !truthy(t123554) ? t123554 : get(world_56134, NM(1702), SITE(83449)); }); Value c2_56136 = ({ const Value t123555[] = {({ const Value t123556[] = {({ const Value t123557 = L2_56132; ({ const Value t123558[] = {(truthy(S37_56135) ? get(S37_56135, NM(263), SITE(83450)) : ({ const Value t123559[] = {get(world_56134, NM(63), SITE(83451)), ({ const Value t123560 = world_56134; ({ const Value t123561[] = {s2_56131}; invoke(t123560, NM(385), SITE(83452), t123561, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t123559, uint32_t(2)); }))}; invoke(t123557, NM(237), SITE(83453), t123558, uint32_t(1)); }); }), get(L2_56132, NM(63), SITE(83454)), Value((0.15 * num(get(L2_56132, NM(189), SITE(83455)))))}; call(mixc14_56133, undefined, t123556, uint32_t(3)); }), ({ const Value t123562[] = {get(L2_56132, NM(246), SITE(83456)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L2_56132, NM(231), SITE(83457)))))}; call(mixc14_56133, undefined, t123562, uint32_t(3)); }), Value((0.32 + (equal(({ Value t123564; t123564 = ({ const Value t123565 = S37_56135; if (t123565.none()) goto L123563; get(t123565, NM(463), SITE(83459)); }); L123563: t123564; }), TX(2371)) ? (0.3 * num(get(L2_56132, NM(231), SITE(83458)))) : 0.0)))}; call(mixc14_56133, undefined, t123555, uint32_t(3)); });
return (truthy(S37_56135) ? ({ const Value t123566[] = {c2_56136, ({ const Value t123567 = get(S37_56135, NM(263), SITE(83460)); ({ const Value t123568[] = {Value(function(w8938, "", 1, {}, 2))}; invoke(t123567, NM(41), SITE(83461), t123568, uint32_t(1)); }); }), Value((0.85 * num(get(L2_56132, NM(189), SITE(83462)))))}; call(mixc14_56133, undefined, t123566, uint32_t(3)); }) : c2_56136);
}
// band 49867
Value w8945(const Call& c) { (void)c;     Value K_56192 = c[0]; Value R3_56193 = c[1]; Value za_56194 = c[2]; Value zb_56195 = c[3]; Value a2_56196 = c[4]; Value b_56197 = c[5]; 
const Value t123642 = K_56192; needObject(t123642); Value c2_56198 = get(t123642, NM(110), SITE(83548)); Value PX_56199 = get(t123642, NM(268), SITE(83549)); Value PY_56200 = get(t123642, NM(269), SITE(83550)); Value world_56201 = get(t123642, NM(101), SITE(83551)); Value XS_56202 = ({ const Value t123643 = K_56192; ({ const Value t123644[] = {a2_56196, b_56197, get(R3_56193, NM(1280), SITE(83552))}; invoke(t123643, NM(345), SITE(83553), t123644, uint32_t(3)); }); }); double n3_56203 = (num(lengthOf(XS_56202, SITE(83554))) - 1.0);
(void)({ const Value t123645 = c2_56198; invoke(t123645, NM(141), SITE(83555), nullptr, uint32_t(0)); });
{ double k_56207 = 0.0;
for (; (k_56207 <= n3_56203); (k_56207 = (k_56207 + 1.0))) {
{
Value X_56208 = element(XS_56202, k_56207); Value z_56209 = f8946(za_56194, X_56208);
(void)({ const Value t123647 = c2_56198; ({ const Value t123648[] = {({ const Value t123649[] = {X_56208, z_56209}; call(PX_56199, undefined, t123649, uint32_t(2)); }), ({ const Value t123650[] = {({ const Value t123651 = world_56201; ({ const Value t123652[] = {X_56208}; invoke(t123651, NM(344), SITE(83556), t123652, uint32_t(1)); }); }), z_56209}; call(PY_56200, undefined, t123650, uint32_t(2)); })}; invoke(t123647, NM(147), SITE(83557), t123648, uint32_t(2)); }); });
}
} }
{ double k_56210 = n3_56203;
for (; (k_56210 >= 0.0); (k_56210 = (k_56210 - 1.0))) {
{
Value X_56211 = element(XS_56202, k_56210); Value z_56212 = f8946(zb_56195, X_56211);
(void)({ const Value t123654 = c2_56198; ({ const Value t123655[] = {({ const Value t123656[] = {X_56211, z_56212}; call(PX_56199, undefined, t123656, uint32_t(2)); }), ({ const Value t123657[] = {({ const Value t123658 = world_56201; ({ const Value t123659[] = {X_56211}; invoke(t123658, NM(344), SITE(83558), t123659, uint32_t(1)); }); }), z_56212}; call(PY_56200, undefined, t123657, uint32_t(2)); })}; invoke(t123654, NM(147), SITE(83559), t123655, uint32_t(2)); }); });
}
} }
(void)({ const Value t123660 = c2_56198; invoke(t123660, NM(146), SITE(83560), nullptr, uint32_t(0)); });
return undefined;
}
// function 50510
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value r_56314 = c[0]; 
return ({ Arr* t123801 = array(2); spread(t123801, ({ const Value t123802[] = {({ const Value t123803[] = {element(r_56314, 1.0)}; call(G.hex3_1466, undefined, t123803, uint32_t(1)); })}; call(G.lab_1478, undefined, t123802, uint32_t(1)); })); spread(t123801, ({ const Value t123804[] = {({ const Value t123805[] = {element(r_56314, 2.0)}; call(G.hex3_1466, undefined, t123805, uint32_t(1)); })}; call(G.lab_1478, undefined, t123804, uint32_t(1)); })); Value{t123801}; });
}
// matAt2 56841
Value w9139(const Call& c) { (void)c;     Value K_57393 = c[0]; Value z_57394 = c[1]; 
const Value t126458 = K_57393; needObject(t126458); Value css11_57395 = get(t126458, NM(198), SITE(85230)); Value mixc14_57396 = get(t126458, NM(199), SITE(85231)); Value L2_57397 = get(t126458, NM(154), SITE(85232)); double dark4_57398 = (0.5 * (1.0 - num(get(L2_57397, NM(231), SITE(85233))))); Value mat5_57399 = Value(function(w9140, "mat5", 1, {css11_57395, mixc14_57396, K_57393, z_57394, L2_57397, Value(dark4_57398)}, 2));
(void)({ const Value t126459 = Value(function(w9141, "", 1, {K_57393, mat5_57399, css11_57395, mixc14_57396, z_57394, L2_57397, Value(dark4_57398)}, 2)); set(mat5_57399, NM(230), t126459, SITE(85234)); t126459; });
return mat5_57399;
}
// hexed 58745
Value w9351(const Call& c) { (void)c;     Value h4_58274 = c[0]; 
return ({ const Value t128379 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t128380[] = {Value(function(w9352, "", 1, {h4_58274}, 2))}; invoke(t128379, NM(41), SITE(86437), t128380, uint32_t(1)); }); });
}
// diner 59411
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value K_58518 = c[0]; Value i_58519 = c[1]; Value T4_58520 = c[2]; 
const Value t128789 = T4_58520; needObject(t128789); Value r_58521 = get(t128789, NM(108), SITE(86642)); Value P14_58522 = ({ const Value t128790[] = {K_58518, get(T4_58520, NM(90), SITE(86643)), add(get(T4_58520, NM(33), SITE(86644)), Value(1.0)), get(T4_58520, NM(200), SITE(86645)), get(T4_58520, NM(204), SITE(86646))}; call(G.pen4_1730, undefined, t128790, uint32_t(5)); }); Value mat5_58523 = ({ const Value t128791[] = {K_58518}; call(G.near5_1728, undefined, t128791, uint32_t(1)); }); Value steel_58524 = ({ const Value t128792[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_58523, undefined, t128792, uint32_t(1)); }); Value red_58525 = ({ const Value t128793[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_58523, undefined, t128793, uint32_t(1)); }); const Value t128794 = K_58518; needObject(t128794); Value c2_58526 = get(t128794, NM(110), SITE(86647)); Value L2_58527 = get(t128794, NM(154), SITE(86648));
(void)({ const double t128795 = 0.9; set(c2_58526, NM(144), Value(t128795), SITE(86649)); t128795; });
(void)({ const Value t128796 = P14_58522; ({ const Value t128797[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t128798[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_58523, undefined, t128798, uint32_t(1)); })}; invoke(t128796, NM(212), SITE(86650), t128797, uint32_t(5)); }); });
(void)({ const Value t128799 = P14_58522; ({ const Value t128800[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_58524}; invoke(t128799, NM(211), SITE(86651), t128800, uint32_t(2)); }); });
for (Walk t128801(listed({Value(0.95), Value(3.15)})); t128801.next();) { Value b_58530 = t128801.now();
(void)({ const Value t128802 = P14_58522; ({ const Value t128803[] = {Value((-9.8)), b_58530, Value(19.6), Value(0.16), red_58525, Value(false)}; invoke(t128802, NM(212), SITE(86652), t128803, uint32_t(6)); }); });
}
if (less(get(T4_58520, NM(200), SITE(86653)), Value(3.0), 1)) {
(void)({ const Value t128804 = P14_58522; ({ const Value t128805[] = {({ const Value t128806 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t128807[] = {Value(function(w9408, "", 1, {}, 2))}; invoke(t128806, NM(41), SITE(86654), t128807, uint32_t(1)); }); }), ({ const Value t128808 = K_58518; ({ const Value t128809[] = {G.BLACK8_1725, Value(0.22)}; invoke(t128808, NM(198), SITE(86655), t128809, uint32_t(2)); }); }), Value(0.7)}; invoke(t128804, NM(213), SITE(86656), t128805, uint32_t(3)); }); });
}
Value gl_58528 = ({ const Value t128810 = K_58518; ({ const Value t128811[] = {({ const Value t128812 = K_58518; ({ const Value t128813[] = {({ const Value t128814 = L2_58527; ({ const Value t128815[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t128814, NM(237), SITE(86657), t128815, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L2_58527, NM(189), SITE(86658)))))}; invoke(t128812, NM(199), SITE(86659), t128813, uint32_t(3)); }); })}; invoke(t128810, NM(198), SITE(86660), t128811, uint32_t(1)); }); });
{ double e_58532 = 0.0;
for (; (e_58532 < 8.0); (e_58532 = (e_58532 + 1.0))) {
if (!(e_58532 == 4.0)) {
{
(void)({ const Value t128817 = P14_58522; ({ const Value t128818[] = {Value(((-9.2) + (e_58532 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_58528}; invoke(t128817, NM(212), SITE(86661), t128818, uint32_t(5)); }); });
if (less(({ const Value t128819[] = {Value((20.0 + e_58532))}; call(r_58521, undefined, t128819, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t128822 = ({ const Value t128820 = K_58518; ({ const Value t128821[] = {G.BLACK8_1725, Value(0.55)}; invoke(t128820, NM(198), SITE(86662), t128821, uint32_t(2)); }); }); set(c2_58526, NM(49), t128822, SITE(86663)); t128822; });
(void)({ const Value t128823 = P14_58522; ({ const Value t128824[] = {Value(((-8.2) + (e_58532 * 2.32))), Value(2.32), Value(0.17), get(c2_58526, NM(49), SITE(86664))}; invoke(t128823, NM(215), SITE(86665), t128824, uint32_t(4)); }); });
(void)({ const Value t128825 = P14_58522; ({ const Value t128826[] = {Value(((-8.44) + (e_58532 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_58526, NM(49), SITE(86666)), Value(false)}; invoke(t128825, NM(212), SITE(86667), t128826, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t128827 = P14_58522; ({ const Value t128828[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_58525}; invoke(t128827, NM(212), SITE(86668), t128828, uint32_t(5)); }); });
(void)({ const Value t128829 = P14_58522; ({ const Value t128830[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_58528}; invoke(t128829, NM(212), SITE(86669), t128830, uint32_t(5)); }); });
(void)({ const Value t128831 = P14_58522; ({ const Value t128832[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t128833[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_58523, undefined, t128833, uint32_t(1)); })}; invoke(t128831, NM(212), SITE(86670), t128832, uint32_t(5)); }); });
Value on13_58529 = ({ const Value t128834[] = {K_58518, get(i_58519, NM(86), SITE(86671))}; call(G.flick_1734, undefined, t128834, uint32_t(2)); });
(void)({ const Value t128835 = P14_58522; ({ const Value t128836[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t128835, NM(213), SITE(86672), t128836, uint32_t(1)); }); });
(void)({ const Value t128837[] = {K_58518, ({ const Value t128838 = P14_58522; ({ const Value t128839[] = {Value(0.0)}; invoke(t128838, NM(90), SITE(86673), t128839, uint32_t(1)); }); }), ({ const Value t128840 = P14_58522; ({ const Value t128841[] = {Value(5.6)}; invoke(t128840, NM(207), SITE(86674), t128841, uint32_t(1)); }); }), Value((9.0 * num(get(T4_58520, NM(200), SITE(86675))))), get(G.NEON2_1727, NM(1079), SITE(86676)), Value(((0.36 * num(get(L2_58527, NM(189), SITE(86677)))) * num(on13_58529)))}; call(G.glow_1731, undefined, t128837, uint32_t(6)); });
(void)({ const Value t128842 = P14_58522; ({ const Value t128843[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t128844[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_58523, undefined, t128844, uint32_t(1)); })}; invoke(t128842, NM(211), SITE(86678), t128843, uint32_t(2)); }); });
(void)({ const Value t128845[] = {K_58518, P14_58522, TX(6927), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1727, NM(1079), SITE(86679)), on13_58529}; call(G.neonText_1733, undefined, t128845, uint32_t(8)); });
(void)({ const Value t128846[] = {K_58518, P14_58522, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1727, NM(1516), SITE(86680)), Value(1.0)}; call(G.tube3_1732, undefined, t128846, uint32_t(5)); });
(void)({ const Value t128847[] = {K_58518, P14_58522, (less(({ const Value t128848[] = {Value(3.0)}; call(r_58521, undefined, t128848, uint32_t(1)); }), Value(0.5), 0) ? TX(6928) : TX(6929)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1727, NM(876), SITE(86681))}; call(G.neonText_1733, undefined, t128847, uint32_t(7)); });
(void)({ const Value t128849 = P14_58522; ({ const Value t128850[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t128849, NM(213), SITE(86682), t128850, uint32_t(1)); }); });
if (less(get(L2_58527, NM(189), SITE(86683)), Value(0.01), 1)) {
{
(void)({ const Value t128853 = ({ const Value t128851 = K_58518; ({ const Value t128852[] = {G.WARM8_1724, Value((0.12 * num(get(L2_58527, NM(189), SITE(86684)))))}; invoke(t128851, NM(198), SITE(86685), t128852, uint32_t(2)); }); }); set(c2_58526, NM(49), t128853, SITE(86686)); t128853; });
(void)({ const Value t128854 = c2_58526; ({ const Value t128855[] = {({ const Value t128856 = P14_58522; ({ const Value t128857[] = {Value((-10.0))}; invoke(t128856, NM(90), SITE(86687), t128857, uint32_t(1)); }); }), ({ const Value t128858 = P14_58522; ({ const Value t128859[] = {Value(0.0)}; invoke(t128858, NM(207), SITE(86688), t128859, uint32_t(1)); }); }), Value((20.0 * num(get(T4_58520, NM(200), SITE(86689))))), Value((1.6 * num(get(T4_58520, NM(200), SITE(86690)))))}; invoke(t128854, NM(243), SITE(86691), t128855, uint32_t(4)); }); });
}
}
(void)({ const Value t128860[] = {K_58518, i_58519, Value((num(get(i_58519, NM(88), SITE(86692))) - 5.0)), ({ const Value t128861 = listed({listed({Value((-13.0)), TX(1274), TX(6930), Value(1.0)}), listed({Value(15.5), TX(1278), TX(6931), Value((-1.0))}), listed({Value(17.6), TX(1278), TX(6932), Value((-1.0))})}); ({ const Value t128862[] = {Value(function(w9409, "", 2, {r_58521}, 2))}; invoke(t128861, NM(4), SITE(86693), t128862, uint32_t(1)); }); })}; call(G.cars_1761, undefined, t128860, uint32_t(4)); });
(void)({ const Value t128863[] = {K_58518, Value((1.0 - num(({ const Value t128864[] = {K_58518, ({ const Value t128865[] = {Value(62.0)}; call(r_58521, undefined, t128865, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1762, undefined, t128864, uint32_t(4)); })))), Value(function(w9410, "", 0, {K_58518, i_58519}, 2))}; call(G.shown_1763, undefined, t128863, uint32_t(3)); });
return undefined;
}
// trailers 59682
Value w9423(const Call& c) { Globals& G = *now_; (void)c;     Value K_58675 = c[0]; Value i_58676 = c[1]; Value T4_58677 = c[2]; 
const Value t129409 = T4_58677; needObject(t129409); Value r_58678 = get(t129409, NM(108), SITE(87013)); Value P14_58679 = ({ const Value t129410[] = {K_58675, get(T4_58677, NM(90), SITE(87014)), add(get(T4_58677, NM(33), SITE(87015)), Value(1.0)), get(T4_58677, NM(200), SITE(87016)), get(T4_58677, NM(204), SITE(87017))}; call(G.pen4_1730, undefined, t129410, uint32_t(5)); }); Value mat5_58680 = ({ const Value t129411[] = {K_58675}; call(G.near5_1728, undefined, t129411, uint32_t(1)); }); const Value t129412 = K_58675; needObject(t129412); Value c2_58681 = get(t129412, NM(110), SITE(87018)); Value L2_58682 = get(t129412, NM(154), SITE(87019)); Value silver_58683 = listed({({ const Value t129413[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_58680, undefined, t129413, uint32_t(1)); }), ({ const Value t129414[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_58680, undefined, t129414, uint32_t(1)); }), ({ const Value t129415[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_58680, undefined, t129415, uint32_t(1)); })});
(void)({ const double t129416 = 1.0; set(c2_58681, NM(144), Value(t129416), SITE(87020)); t129416; });
{ double j_58688 = 0.0;
for (; (j_58688 < 3.0); (j_58688 = (j_58688 + 1.0))) {
{
double a2_58689 = ((-17.0) + (j_58688 * 13.0)); double w_58690 = (6.6 + (1.4 * num(({ const Value t129418[] = {Value(j_58688)}; call(r_58678, undefined, t129418, uint32_t(1)); }))));
(void)({ const Value t129419 = P14_58679; ({ const Value t129420[] = {Value((a2_58689 + (w_58690 * 0.5))), Value(0.36), Value(0.36), ({ const Value t129421[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_58680, undefined, t129421, uint32_t(1)); }), Value(true)}; invoke(t129419, NM(215), SITE(87021), t129420, uint32_t(5)); }); });
(void)({ const Value t129422 = c2_58681; invoke(t129422, NM(141), SITE(87022), nullptr, uint32_t(0)); });
Value X_58691 = get(P14_58679, NM(90), SITE(87023)); Value Y_58692 = get(P14_58679, NM(207), SITE(87024));
(void)({ const Value t129423 = c2_58681; ({ const Value t129424[] = {({ const Value t129425[] = {Value(a2_58689)}; call(X_58691, undefined, t129425, uint32_t(1)); }), ({ const Value t129426[] = {Value(0.6)}; call(Y_58692, undefined, t129426, uint32_t(1)); })}; invoke(t129423, NM(148), SITE(87025), t129424, uint32_t(2)); }); });
(void)({ const Value t129427 = c2_58681; ({ const Value t129428[] = {({ const Value t129429[] = {Value((a2_58689 - 0.5))}; call(X_58691, undefined, t129429, uint32_t(1)); }), ({ const Value t129430[] = {Value(2.7)}; call(Y_58692, undefined, t129430, uint32_t(1)); }), ({ const Value t129431[] = {Value((a2_58689 + 1.5))}; call(X_58691, undefined, t129431, uint32_t(1)); }), ({ const Value t129432[] = {Value(2.85)}; call(Y_58692, undefined, t129432, uint32_t(1)); })}; invoke(t129427, NM(329), SITE(87026), t129428, uint32_t(4)); }); });
(void)({ const Value t129433 = c2_58681; ({ const Value t129434[] = {({ const Value t129435[] = {Value(((a2_58689 + w_58690) - 1.5))}; call(X_58691, undefined, t129435, uint32_t(1)); }), ({ const Value t129436[] = {Value(2.85)}; call(Y_58692, undefined, t129436, uint32_t(1)); })}; invoke(t129433, NM(147), SITE(87027), t129434, uint32_t(2)); }); });
(void)({ const Value t129437 = c2_58681; ({ const Value t129438[] = {({ const Value t129439[] = {Value(((a2_58689 + w_58690) + 0.5))}; call(X_58691, undefined, t129439, uint32_t(1)); }), ({ const Value t129440[] = {Value(2.7)}; call(Y_58692, undefined, t129440, uint32_t(1)); }), ({ const Value t129441[] = {Value((a2_58689 + w_58690))}; call(X_58691, undefined, t129441, uint32_t(1)); }), ({ const Value t129442[] = {Value(0.6)}; call(Y_58692, undefined, t129442, uint32_t(1)); })}; invoke(t129437, NM(329), SITE(87028), t129438, uint32_t(4)); }); });
(void)({ const Value t129443 = c2_58681; invoke(t129443, NM(146), SITE(87029), nullptr, uint32_t(0)); });
(void)({ const Value t129444 = element(silver_58683, j_58688); set(c2_58681, NM(49), t129444, SITE(87030)); t129444; });
(void)({ const Value t129445 = c2_58681; invoke(t129445, NM(143), SITE(87031), nullptr, uint32_t(0)); });
(void)({ const Value t129446 = get(T4_58677, NM(204), SITE(87032)); set(c2_58681, NM(140), t129446, SITE(87033)); t129446; });
(void)({ const Value t129447 = c2_58681; invoke(t129447, NM(145), SITE(87034), nullptr, uint32_t(0)); });
(void)({ const Value t129448 = P14_58679; ({ const Value t129449[] = {listed({listed({listed({Value((a2_58689 - 0.1)), Value(1.1)}), listed({Value(((a2_58689 + w_58690) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_58689 + (w_58690 * 0.3))), Value(0.6)}), listed({Value((a2_58689 + (w_58690 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_58689 + (w_58690 * 0.72))), Value(0.6)}), listed({Value((a2_58689 + (w_58690 * 0.72))), Value(2.8)})})}), ({ const Value t129450 = K_58675; ({ const Value t129451[] = {G.BLACK8_1725, Value(0.2)}; invoke(t129450, NM(198), SITE(87035), t129451, uint32_t(2)); }); }), Value(0.7)}; invoke(t129448, NM(213), SITE(87036), t129449, uint32_t(3)); }); });
(void)({ const Value t129452 = P14_58679; ({ const Value t129453[] = {Value((a2_58689 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t129454[] = {K_58675, ({ const Value t129455[] = {Value((10.0 + j_58688))}; call(r_58678, undefined, t129455, uint32_t(1)); })}; call(G.pane2_1729, undefined, t129454, uint32_t(2)); })}; invoke(t129452, NM(212), SITE(87037), t129453, uint32_t(5)); }); });
(void)({ const Value t129456 = P14_58679; ({ const Value t129457[] = {Value((a2_58689 + (w_58690 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t129458[] = {({ Value t129459 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t129459, j_58688); })}; call(mat5_58680, undefined, t129458, uint32_t(1)); })}; invoke(t129456, NM(212), SITE(87038), t129457, uint32_t(5)); }); });
(void)({ const Value t129460 = P14_58679; ({ const Value t129461[] = {Value((a2_58689 + (w_58690 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t129462[] = {K_58675, ({ const Value t129463[] = {Value((14.0 + j_58688))}; call(r_58678, undefined, t129463, uint32_t(1)); })}; call(G.pane2_1729, undefined, t129462, uint32_t(2)); })}; invoke(t129460, NM(212), SITE(87039), t129461, uint32_t(5)); }); });
(void)({ const Value t129464 = P14_58679; ({ const Value t129465[] = {Value(((a2_58689 + w_58690) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t129466[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_58680, undefined, t129466, uint32_t(1)); }), Value(false)}; invoke(t129464, NM(212), SITE(87040), t129465, uint32_t(6)); }); });
if ((j_58688 < 2.0)) {
{
(void)({ const Value t129467 = P14_58679; ({ const Value t129468[] = {listed({listed({Value((a2_58689 + (w_58690 * 0.36))), Value(2.55)}), listed({Value(((a2_58689 + (w_58690 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_58689 + w_58690) + 0.6)), Value(2.5)}), listed({Value(((a2_58689 + w_58690) + 1.0)), Value(2.15)})}), ({ const Value t129469[] = {({ Value t129470 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t129470, j_58688); })}; call(mat5_58680, undefined, t129469, uint32_t(1)); })}; invoke(t129467, NM(211), SITE(87041), t129468, uint32_t(2)); }); });
(void)({ const Value t129471 = P14_58679; ({ const Value t129472[] = {listed({listed({listed({Value(((a2_58689 + w_58690) + 0.9)), Value(2.2)}), listed({Value(((a2_58689 + w_58690) + 0.9)), Value(0.0)})})})}; invoke(t129471, NM(213), SITE(87042), t129472, uint32_t(1)); }); });
}
}
}
} }
Value l_58684 = Value(array()); Value bulbs2_58685 = Value(array());
{ double j_58693 = 0.0;
for (; (j_58693 < 3.0); (j_58693 = (j_58693 + 1.0))) {
{
double a2_58694 = ((-17.0) + (j_58693 * 13.0)); double b_58695 = (a2_58694 + 13.0);
{ double e_58696 = 0.0;
for (; (e_58696 <= 8.0); (e_58696 = (e_58696 + 1.0))) {
{
double u_58697 = (e_58696 / 8.0); double y_58698 = (4.3 - (1.1 * std::sin((u_58697 * M_PI))));
(void)({ const Value t129475 = l_58684; ({ const Value t129476[] = {listed({({ const Value t129477[] = {Value(a2_58694), Value(b_58695), Value(u_58697)}; call(G.mix_26, undefined, t129477, uint32_t(3)); }), Value(y_58698)})}; invoke(t129475, NM(5), SITE(87043), t129476, uint32_t(1)); }); });
(void)({ const Value t129478 = bulbs2_58685; ({ const Value t129479[] = {listed({({ const Value t129480[] = {Value(a2_58694), Value(b_58695), Value(u_58697)}; call(G.mix_26, undefined, t129480, uint32_t(3)); }), Value((y_58698 - 0.14)), Value(({ double t129481 = e_58696; (t129481 + (j_58693 * 9.0)); }))})}; invoke(t129478, NM(5), SITE(87044), t129479, uint32_t(1)); }); });
}
} }
(void)({ const Value t129482 = P14_58679; ({ const Value t129483[] = {listed({listed({listed({Value(a2_58694), Value(0.0)}), listed({Value(a2_58694), Value(4.3)})})})}; invoke(t129482, NM(213), SITE(87045), t129483, uint32_t(1)); }); });
}
} }
(void)({ const Value t129484 = P14_58679; ({ const Value t129485[] = {listed({l_58684}), ({ const Value t129486 = K_58675; ({ const Value t129487[] = {G.BLACK8_1725, Value(0.4)}; invoke(t129486, NM(198), SITE(87046), t129487, uint32_t(2)); }); }), Value(0.7)}; invoke(t129484, NM(213), SITE(87047), t129485, uint32_t(3)); }); });
if (less(get(L2_58682, NM(189), SITE(87048)), Value(0.01), 1)) {
for (Walk t129488(bulbs2_58685); t129488.next();) { const Value t129489 = listOf(t129488.now()); Value a2_58699 = element(t129489, 0.0); Value b_58700 = element(t129489, 1.0); Value e_58701 = element(t129489, 2.0);
{
(void)({ const Value t129493 = ({ const Value t129490 = K_58675; ({ const Value t129491[] = {({ Value t129492 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t129492, Jmod(num(e_58701), 3.0)); }), get(L2_58682, NM(189), SITE(87049))}; invoke(t129490, NM(198), SITE(87050), t129491, uint32_t(2)); }); }); set(c2_58681, NM(49), t129493, SITE(87051)); t129493; });
(void)({ const Value t129494 = c2_58681; ({ const Value t129495[] = {Value((num(({ const Value t129496 = P14_58679; ({ const Value t129497[] = {a2_58699}; invoke(t129496, NM(90), SITE(87052), t129497, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t129498 = P14_58679; ({ const Value t129499[] = {b_58700}; invoke(t129498, NM(207), SITE(87053), t129499, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t129494, NM(243), SITE(87054), t129495, uint32_t(4)); }); });
}
}
}
Value pink_58686 = ({ const Value t129500[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_58680, undefined, t129500, uint32_t(1)); });
for (Walk t129501(listed({Value(21.6), Value(23.0)})); t129501.next();) { Value a2_58702 = t129501.now();
{
(void)({ const Value t129502 = P14_58679; ({ const Value t129503[] = {listed({listed({listed({a2_58702, Value(0.0)}), listed({a2_58702, Value(0.6)})})})}; invoke(t129502, NM(213), SITE(87055), t129503, uint32_t(1)); }); });
(void)({ const Value t129504 = P14_58679; ({ const Value t129505[] = {listed({listed({Value((num(a2_58702) - 0.32)), Value(0.62)}), listed({add(a2_58702, Value(0.1)), Value(0.9)}), listed({add(a2_58702, Value(0.26)), Value(0.74)}), listed({add(a2_58702, Value(0.06)), Value(0.56)})}), pink_58686, Value(false)}; invoke(t129504, NM(211), SITE(87056), t129505, uint32_t(3)); }); });
(void)({ const Value t129506 = P14_58679; ({ const Value t129507[] = {listed({listed({listed({add(a2_58702, Value(0.2)), Value(0.74)}), listed({add(a2_58702, Value(0.34)), Value(1.02)}), listed({add(a2_58702, Value(0.22)), Value(1.18)}), listed({add(a2_58702, Value(0.4)), Value(1.12)})})}), pink_58686, Value(1.3)}; invoke(t129506, NM(213), SITE(87057), t129507, uint32_t(3)); }); });
}
}
double camp2_58687 = ({ Value t129511 = ({ const Value t129508[] = {K_58675, ({ const Value t129509[] = {Value(66.0)}; call(r_58678, undefined, t129509, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1762, undefined, t129508, uint32_t(4)); }); (num(t129511) * (1.0 - num(({ const Value t129510[] = {get(get(K_58675, NM(102), SITE(87058)), NM(83), SITE(87059)), Value(0.04), Value(0.16)}; call(G.ease_28, undefined, t129510, uint32_t(3)); })))); });
(void)({ const Value t129512[] = {K_58675, Value(camp2_58687), Value(function(w9424, "", 0, {i_58676, K_58675, P14_58679, T4_58677, L2_58682}, 2))}; call(G.shown_1763, undefined, t129512, uint32_t(3)); });
(void)({ const Value t129513[] = {K_58675, Value(((1.0 - num(({ const Value t129514[] = {K_58675, ({ const Value t129515[] = {Value(66.0)}; call(r_58678, undefined, t129515, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1762, undefined, t129514, uint32_t(4)); }))) * (1.0 - camp2_58687))), Value(function(w9425, "", 0, {K_58675, i_58676}, 2))}; call(G.shown_1763, undefined, t129513, uint32_t(3)); });
return undefined;
}
// shop 60480
Value w9505(const Call& c) { Globals& G = *now_; (void)c;     Value K_59144 = c[0]; Value i_59145 = c[1]; Value B12_59146 = c[2]; Value T4_59147 = c[3]; 
Value P14_59148 = ({ const Value t130871[] = {K_59144, ({ const Value t130872 = B12_59146; ({ const Value t130873[] = {Value(0.0)}; invoke(t130872, NM(90), SITE(88016), t130873, uint32_t(1)); }); }), ({ const Value t130874 = B12_59146; ({ const Value t130875[] = {Value(0.0)}; invoke(t130874, NM(207), SITE(88017), t130875, uint32_t(1)); }); }), get(B12_59146, NM(200), SITE(88018)), get(T4_59147, NM(205), SITE(88019))}; call(G.pen4_1730, undefined, t130871, uint32_t(5)); }); Value acc_59151 = ({ const Value t130876 = K_59144; ({ const Value t130877[] = {({ const Value t130878 = T4_59147; ({ const Value t130879[] = {get(T4_59147, NM(846), SITE(88020))}; invoke(t130878, NM(614), SITE(88021), t130879, uint32_t(1)); }); })}; invoke(t130876, NM(198), SITE(88022), t130877, uint32_t(1)); }); }); const Value t130880 = K_59144; needObject(t130880); Value c2_59152 = get(t130880, NM(110), SITE(88023)); Value L2_59153 = get(t130880, NM(154), SITE(88024));
(void)({ const double t130881 = 1.0; set(c2_59152, NM(144), Value(t130881), SITE(88025)); t130881; });
(void)({ const Value t130882 = P14_59148; ({ const Value t130883[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f9507(listed({Value(214.0), Value(194.0), Value(160.0)}), K_59144, T4_59147)}; invoke(t130882, NM(212), SITE(88026), t130883, uint32_t(5)); }); });
(void)({ const Value t130884 = P14_59148; ({ const Value t130885[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f9507(listed({Value(164.0), Value(82.0), Value(60.0)}), K_59144, T4_59147)}; invoke(t130884, NM(212), SITE(88027), t130885, uint32_t(5)); }); });
(void)({ const Value t130886 = P14_59148; ({ const Value t130887[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f9507(listed({Value(70.0), Value(44.0), Value(38.0)}), K_59144, T4_59147)}; invoke(t130886, NM(212), SITE(88028), t130887, uint32_t(5)); }); });
(void)({ const Value t130888[] = {K_59144, P14_59148, ({ const Value t130889 = get(i_59145, NM(18), SITE(88029)); truthy(t130889) ? t130889 : TX(4592); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t130890 = get(i_59145, NM(18), SITE(88030)); truthy(t130890) ? t130890 : TX(4592); }), SITE(88031)))))), get(G.NEON2_1727, NM(876), SITE(88032)), ({ const Value t130891[] = {K_59144, get(i_59145, NM(86), SITE(88033))}; call(G.flick_1734, undefined, t130891, uint32_t(2)); })}; call(G.neonText_1733, undefined, t130888, uint32_t(8)); });
(void)({ const Value t130892 = T4_59147; ({ const Value t130893[] = {B12_59146}; invoke(t130892, NM(398), SITE(88034), t130893, uint32_t(1)); }); });
(void)({ const Value t130894 = P14_59148; ({ const Value t130895[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f9507(listed({Value(132.0), Value(98.0), Value(76.0)}), K_59144, T4_59147)}; invoke(t130894, NM(211), SITE(88035), t130895, uint32_t(2)); }); });
(void)({ const Value t130896 = P14_59148; ({ const Value t130897[] = {({ const Value t130898 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t130899[] = {Value(function(w9508, "", 1, {}, 2))}; invoke(t130898, NM(41), SITE(88036), t130899, uint32_t(1)); }); }), f9507(listed({Value(140.0), Value(108.0), Value(84.0)}), K_59144, T4_59147), Value(Jmax(1.5, (0.14 * num(get(B12_59146, NM(200), SITE(88037))))))}; invoke(t130896, NM(213), SITE(88038), t130897, uint32_t(3)); }); });
(void)({ const Value t130900 = P14_59148; ({ const Value t130901[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f9507(listed({Value(140.0), Value(112.0), Value(86.0)}), K_59144, T4_59147)}; invoke(t130900, NM(212), SITE(88039), t130901, uint32_t(5)); }); });
(void)({ const Value t130902 = P14_59148; ({ const Value t130903[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f9507(listed({Value(222.0), Value(226.0), Value(226.0)}), K_59144, T4_59147)}; invoke(t130902, NM(212), SITE(88040), t130903, uint32_t(5)); }); });
(void)({ const Value t130904 = P14_59148; ({ const Value t130905[] = {TX(6245), Value(7.15), Value(0.8), Value(0.56), ({ const Value t130906 = K_59144; ({ const Value t130907[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t130906, NM(198), SITE(88041), t130907, uint32_t(2)); }); })}; invoke(t130904, NM(60), SITE(88042), t130905, uint32_t(5)); }); });
(void)({ const Value t130908 = P14_59148; ({ const Value t130909[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f9507(listed({Value(176.0), Value(56.0), Value(46.0)}), K_59144, T4_59147)}; invoke(t130908, NM(212), SITE(88043), t130909, uint32_t(5)); }); });
(void)({ const Value t130910 = P14_59148; ({ const Value t130911[] = {TX(7027), Value(10.35), Value(1.2), Value(0.38), ({ const Value t130912 = K_59144; ({ const Value t130913[] = {G.WHITE9_1723, Value(0.9)}; invoke(t130912, NM(198), SITE(88044), t130913, uint32_t(2)); }); })}; invoke(t130910, NM(60), SITE(88045), t130911, uint32_t(5)); }); });
Value Q_59154 = ({ Obj* t130914 = object(2); copyInto(t130914, P14_59148); t130914->put(NM(207), Value(function(w9509, "Y", 1, {P14_59148}, 2))); Value{t130914}; });
if (less(f9506(3.0, i_59145), Value(0.75), 0)) {
(void)({ const Value t130915[] = {K_59144, ({ Obj* t130916 = object(3); copyInto(t130916, Q_59154); t130916->put(NM(213), get(P14_59148, NM(213), SITE(88046))); t130916->put(NM(211), get(P14_59148, NM(211), SITE(88047))); Value{t130916}; }), Value((-6.9)), Value(double(i32(num(get(i_59145, NM(86), SITE(88048)))) & i32(63.0)))}; call(G.sleeper_1771, undefined, t130915, uint32_t(4)); });
}
(void)({ const Value t130917[] = {K_59144, P14_59148, Value(1.9), get(i_59145, NM(86), SITE(88049))}; call(G.lyingDog_1772, undefined, t130917, uint32_t(4)); });
(void)({ const Value t130918 = P14_59148; ({ const Value t130919[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f9507(listed({Value(101.0), Value(119.0), Value(80.0)}), K_59144, T4_59147), Value(Jmax(2.4, (0.3 * num(get(B12_59146, NM(200), SITE(88050))))))}; invoke(t130918, NM(213), SITE(88051), t130919, uint32_t(3)); }); });
if (less(get(L2_59153, NM(189), SITE(88052)), Value(0.01), 1)) {
{
(void)({ const Value t130922 = ({ const Value t130920 = K_59144; ({ const Value t130921[] = {G.WARM8_1724, Value((0.12 * num(get(L2_59153, NM(189), SITE(88053)))))}; invoke(t130920, NM(198), SITE(88054), t130921, uint32_t(2)); }); }); set(c2_59152, NM(49), t130922, SITE(88055)); t130922; });
(void)({ const Value t130923 = c2_59152; ({ const Value t130924[] = {({ const Value t130925 = P14_59148; ({ const Value t130926[] = {Value((-8.0))}; invoke(t130925, NM(90), SITE(88056), t130926, uint32_t(1)); }); }), ({ const Value t130927 = P14_59148; ({ const Value t130928[] = {Value(2.7)}; invoke(t130927, NM(207), SITE(88057), t130928, uint32_t(1)); }); }), Value((17.0 * num(get(B12_59146, NM(200), SITE(88058))))), Value((2.7 * num(get(B12_59146, NM(200), SITE(88059)))))}; invoke(t130923, NM(243), SITE(88060), t130924, uint32_t(4)); }); });
}
}
return undefined;
}
// feather 60640
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59326 = c[0]; 
Value l_59327 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_59328 = 0.0;
for (; (e_59328 <= 14.0); (e_59328 = (e_59328 + 1.0))) {
{
double u_59329 = (e_59328 / 14.0);
(void)({ const Value t131148 = l_59327; ({ const Value t131149[] = {listed({Value(((u_59329 - 0.5) * 1.1)), Value(({ double t131151 = ((0.55 + (0.45 * std::sin((M_PI * u_59329)))) * (truthy(double(i32(e_59328) & i32(1.0))) ? 1.0 : 0.8)); (t131151 * (0.85 + (0.25 * num(({ const Value t131150[] = {s2_59326, Value(e_59328)}; call(G.hash_29, undefined, t131150, uint32_t(2)); }))))); }))})}; invoke(t131148, NM(5), SITE(88135), t131149, uint32_t(1)); }); });
}
} }
(void)({ const Value t131152 = l_59327; ({ const Value t131153[] = {listed({Value(0.3), Value(0.0)})}; invoke(t131152, NM(5), SITE(88136), t131153, uint32_t(1)); }); });
return l_59327;
}
// river 61931
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value X_59537 = c[0]; Value z_59538 = c[1]; Value base9_59539 = c[2]; Value k_59540 = c[3]; Value sd_59541 = c[4]; 
if (less(z_59538, Value(50.0), 0)) {
return base9_59539;
}
Value B12_59542 = ({ const Value t131488[] = {sd_59541, X_59537}; call(G.BANK4_1860, undefined, t131488, uint32_t(2)); });
if (less(z_59538, Value(60.0), 0)) {
return Value(({ double t131490 = (G.RIVER_1852 + 2.2); (t131490 + (0.5 * num(({ const Value t131489[] = {sd_59541, k_59540, Value((num(X_59537) / 30.0))}; call(G.noise_30, undefined, t131489, uint32_t(3)); })))); }));
}
if (less(z_59538, Value(72.0), 0)) {
return Value((G.RIVER_1852 + 0.7));
}
if (less(z_59538, B12_59542, 0)) {
return Value((G.RIVER_1852 - 3.0));
}
if (less(z_59538, Value(300.0), 0)) {
{
Value on13_59547 = ({ const Value t131491[] = {Value((num(z_59538) - num(B12_59542))), Value(0.0), Value(24.0)}; call(G.ease_28, undefined, t131491, uint32_t(3)); });
return Value(({ double t131495 = ({ double t131492 = (G.RIVER_1852 - 3.0); (t131492 + (6.0 * num(on13_59547))); }); (t131495 + (({ double t131494 = ((5.0 * (num(z_59538) - num(B12_59542))) / 40.0); (t131494 + (5.0 * num(({ const Value t131493[] = {sd_59541, k_59540, Value((num(X_59537) / 120.0))}; call(G.noise_30, undefined, t131493, uint32_t(3)); })))); }) * num(on13_59547))); }));
}
}
if (less(z_59538, Value(600.0), 0)) {
{
double q3_59548 = ({ double t131498 = (num(({ const Value t131496[] = {sd_59541, Value(1990.0), Value((num(X_59537) / 380.0))}; call(G.ridge3_1856, undefined, t131496, uint32_t(3)); })) * 0.7); (t131498 + (0.3 * num(({ const Value t131497[] = {sd_59541, Value(1991.0), Value((num(X_59537) / 110.0))}; call(G.ridge3_1856, undefined, t131497, uint32_t(3)); })))); });
return Value(({ double t131500 = (G.RIVER_1852 + 8.0); (t131500 + (100.0 * num(({ const Value t131499[] = {Value(q3_59548), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t131499, uint32_t(3)); })))); }));
}
}
double w_59543 = ((num(z_59538) * 0.5) + 260.0); double q2_59544 = ({ double t131505 = ({ double t131503 = (num(({ const Value t131501[] = {sd_59541, add(Value(1992.0), k_59540), Value((num(X_59537) / w_59543))}; call(G.ridge3_1856, undefined, t131501, uint32_t(3)); })) * 0.62); (t131503 + (0.34 * num(({ const Value t131502[] = {sd_59541, add(Value(1994.0), k_59540), Value((num(X_59537) / (w_59543 * 0.36)))}; call(G.ridge3_1856, undefined, t131502, uint32_t(3)); })))); }); (t131505 + (0.08 * num(({ const Value t131504[] = {sd_59541, add(Value(1996.0), k_59540), Value((num(X_59537) / (w_59543 * 0.1)))}; call(G.noise_30, undefined, t131504, uint32_t(3)); })))); }); const Value t131506 = listOf((less(z_59538, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_59538, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_59538, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_59538, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_59545 = element(t131506, 0.0); Value up6_59546 = element(t131506, 1.0);
return ({ Value t131509 = ({ const Value t131507[] = {add(lo_59545, Value((num(up6_59546) * q2_59544)))}; call(G.strat_1855, undefined, t131507, uint32_t(1)); }); add(t131509, ({ const Value t131508[] = {z_59538}; call(G.dip_1857, undefined, t131508, uint32_t(1)); })); });
}
// shade3 62418
Value w9651(const Call& c) { (void)c;     Value K_59677 = c[0]; Value P14_59678 = c[1]; Value l_59679 = c[2]; Value d_59680 = c[3]; Value al_59681 = c[4]; 
Value c2_59682 = get(K_59677, NM(110), SITE(88475));
(void)({ const Value t131689 = c2_59682; invoke(t131689, NM(54), SITE(88476), nullptr, uint32_t(0)); });
(void)({ const Value t131690 = P14_59678; ({ const Value t131691[] = {l_59679}; invoke(t131690, NM(210), SITE(88477), t131691, uint32_t(1)); }); });
(void)({ const Value t131692 = c2_59682; invoke(t131692, NM(262), SITE(88478), nullptr, uint32_t(0)); });
(void)({ const Value t131693 = P14_59678; ({ const Value t131694[] = {d_59680, al_59681}; invoke(t131693, NM(218), SITE(88479), t131694, uint32_t(2)); }); });
(void)({ const Value t131695 = c2_59682; invoke(t131695, NM(61), SITE(88480), nullptr, uint32_t(0)); });
return undefined;
}
// school 62912
Value w9698(const Call& c) { Globals& G = *now_; (void)c;     Value K_60007 = c[0]; Value i_60008 = c[1]; Value T4_60009 = c[2]; 
Value P14_60010 = ({ const Value t132584[] = {K_60007, T4_60009}; call(G.kit3_1879, undefined, t132584, uint32_t(2)); }); Value W8_60011 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t132585 = P14_60010; ({ const Value t132586[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_60011}; invoke(t132585, NM(212), SITE(88989), t132586, uint32_t(5)); }); });
(void)({ const Value t132587 = P14_60010; ({ const Value t132588[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_60008, NM(86), SITE(88990))}; invoke(t132587, NM(222), SITE(88991), t132588, uint32_t(9)); }); });
(void)({ const Value t132589 = P14_60010; ({ const Value t132590[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t132589, NM(212), SITE(88992), t132590, uint32_t(5)); }); });
(void)({ const Value t132591 = P14_60010; ({ const Value t132592[] = {TX(7283), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t132591, NM(60), SITE(88993), t132592, uint32_t(5)); }); });
(void)({ const Value t132593 = P14_60010; ({ const Value t132594[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t132593, NM(213), SITE(88994), t132594, uint32_t(3)); }); });
(void)({ const Value t132595 = P14_60010; ({ const Value t132596[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_60007, NM(105), SITE(88995))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t132595, NM(211), SITE(88996), t132596, uint32_t(2)); }); });
(void)({ const Value t132597 = P14_60010; ({ const Value t132598[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t132599 = K_60007; ({ const Value t132600[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t132599, NM(253), SITE(88997), t132600, uint32_t(2)); }); })}; invoke(t132597, NM(211), SITE(88998), t132598, uint32_t(2)); }); });
(void)({ const Value t132601 = P14_60010; ({ const Value t132602[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t132601, NM(213), SITE(88999), t132602, uint32_t(3)); }); });
for (Walk t132603(listed({Value(9.0), Value(53.0)})); t132603.next();) { Value a2_60012 = t132603.now();
{
(void)({ const Value t132604 = P14_60010; ({ const Value t132605[] = {listed({listed({listed({a2_60012, Value(0.0)}), listed({a2_60012, Value(21.0)})})}), get(P14_60010, NM(205), SITE(89000)), Value(1.3)}; invoke(t132604, NM(213), SITE(89001), t132605, uint32_t(3)); }); });
(void)({ const Value t132606 = P14_60010; ({ const Value t132607[] = {Value((num(a2_60012) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t132606, NM(212), SITE(89002), t132607, uint32_t(5)); }); });
{ double e_60013 = 0.0;
for (; (e_60013 < 4.0); (e_60013 = (e_60013 + 1.0))) {
(void)({ const Value t132609 = P14_60010; ({ const Value t132610[] = {Value(({ double t132611 = (num(a2_60012) - 1.5); (t132611 + e_60013); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t132609, NM(225), SITE(89003), t132610, uint32_t(6)); }); });
} }
(void)({ const Value t132612 = P14_60010; ({ const Value t132613[] = {a2_60012, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t132612, NM(227), SITE(89004), t132613, uint32_t(6)); }); });
}
}
(void)({ const Value t132614 = P14_60010; ({ const Value t132615[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t132614, NM(212), SITE(89005), t132615, uint32_t(5)); }); });
(void)({ const Value t132616 = P14_60010; ({ const Value t132617[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t132616, NM(212), SITE(89006), t132617, uint32_t(5)); }); });
(void)({ const Value t132618 = P14_60010; ({ const Value t132619[] = {TX(7284), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t132618, NM(60), SITE(89007), t132619, uint32_t(5)); }); });
(void)({ const Value t132620 = K_60007; ({ const Value t132621[] = {made(SHAPE(430), {TX(7285), Value((num(get(i_60008, NM(64), SITE(89008))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7286), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_60008, NM(88), SITE(89009))) - 1.0)), Value(function(w9699, "", 1, {K_60007, i_60008}, 2))}; invoke(t132620, NM(1454), SITE(89010), t132621, uint32_t(3)); }); });
(void)({ const Value t132622[] = {K_60007, i_60008, Value((num(get(i_60008, NM(88), SITE(89011))) - 1.0)), listed({listed({Value((num(get(P14_60010, NM(96), SITE(89012))) * 24.0)), made(SHAPE(1549), {Value(1.0), Value(1.0), Value((num(get(K_60007, NM(105), SITE(89013))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_60010, NM(96), SITE(89014))) * 31.0)), made(SHAPE(1549), {Value(1.0), Value((-1.0)), Value(((num(get(K_60007, NM(105), SITE(89015))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1550), {Value(1.0), TX(62), Value(0.84)})})})}; call(G.people3_1885, undefined, t132622, uint32_t(4)); });
return undefined;
}
// function 63736
Value w9775(const Call& c) { (void)c;   const Value K_60480 = c.fn->held_()[0]; const Value i_60481 = c.fn->held_()[1];  Value X_60491 = c[0]; 
return ({ const Value t134040 = get(K_60480, NM(63), SITE(89857)); ({ const Value t134041[] = {X_60491, Value((num(get(i_60481, NM(88), SITE(89858))) - 1.0))}; invoke(t134040, NM(6), SITE(89859), t134041, uint32_t(2)); }); });
}
// L2 63826
Value f9783(Value l_60535, double w_60536, Value k_60537, Value c2_60529, Value x_60531, Value d_60527, double m3_60530, Value y_60532, Value K_60524) { 
(void)({ const Value t134194 = c2_60529; invoke(t134194, NM(141), SITE(89956), nullptr, uint32_t(0)); });
(void)({ const Value t134195 = l_60535; ({ const Value t134196[] = {Value(function(w9784, "", 2, {c2_60529, x_60531, d_60527, Value(m3_60530), y_60532}, 2))}; invoke(t134195, NM(12), SITE(89957), t134196, uint32_t(1)); }); });
(void)({ const double t134197 = w_60536; set(c2_60529, NM(144), Value(t134197), SITE(89958)); t134197; });
(void)({ const Value t134202 = ({ const Value t134198 = K_60524; ({ const Value t134199[] = {({ const Value t134200 = get(K_60524, NM(154), SITE(89959)); ({ const Value t134201[] = {k_60537}; invoke(t134200, NM(237), SITE(89960), t134201, uint32_t(1)); }); })}; invoke(t134198, NM(198), SITE(89961), t134199, uint32_t(1)); }); }); set(c2_60529, NM(140), t134202, SITE(89962)); t134202; });
(void)({ const Value t134203 = c2_60529; invoke(t134203, NM(145), SITE(89963), nullptr, uint32_t(0)); });
return undefined;
}
// h4 63903
Value f9803(double j_60632, Value q2_60624, Box* e_60629) { Globals& G = *now_; 
return ({ const Value t134346[] = {get(q2_60624, NM(92), SITE(90089)), e_60629->v, Value((j_60632 + 60.0))}; call(G.hash_29, undefined, t134346, uint32_t(3)); });
}
// snow 66010
Value w10006(const Call& c) { (void)c;     Value d_61826 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_61826) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// species 66184
Value w10011(const Call& c) { (void)c;     Value r_61831 = c[0]; 
return (less(r_61831, Value(0.3), 0) ? listed({TX(7424), Value(4.0), Value(11.0)}) : (less(r_61831, Value(0.46), 0) ? listed({TX(7425), Value(2.4), Value(4.6)}) : (less(r_61831, Value(0.66), 0) ? listed({TX(7239), Value(3.0), Value(6.5)}) : (less(r_61831, Value(0.82), 0) ? listed({TX(7058), Value(0.7), Value(1.6)}) : listed({TX(7056), Value(1.0), Value(2.2)})))));
}
// at5 67508
Value w10201(const Call& c) { Globals& G = *now_; (void)c;     Value K_62661 = c[0]; Value i_62662 = c[1]; Value T4_62663 = c[2]; Value t139089 = c[3]; if (t139089.undef()) t139089 = Value(0.0); Value a2_62664 = t139089; 
Value P14_62665 = ({ const Value t139090[] = {K_62661, add(get(i_62662, NM(64), SITE(92883)), a2_62664), get(i_62662, NM(88), SITE(92884)), get(T4_62663, NM(204), SITE(92885))}; call(G.spot_1992, undefined, t139090, uint32_t(4)); });
(void)({ const double t139091 = 0.9; set(get(K_62661, NM(110), SITE(92886)), NM(144), Value(t139091), SITE(92887)); t139091; });
(void)({ Value t139093 = get(K_62661, NM(110), SITE(92889)); ({ const Value t139092 = get(T4_62663, NM(204), SITE(92888)); set(t139093, NM(140), t139092, SITE(92890)); t139092; }); });
return P14_62665;
}
// dam 67532
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K_62687 = c[0]; Value P14_62688 = c[1]; Value mat5_62689 = c[2]; Value x_62690 = c[3]; Value w_62691 = c[4]; 
(void)({ const Value t139126 = P14_62688; ({ const Value t139127[] = {x_62690, Value(0.0), w_62691, Value(1.3), ({ const Value t139128[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_62689, undefined, t139128, uint32_t(1)); })}; invoke(t139126, NM(212), SITE(92919), t139127, uint32_t(5)); }); });
if (less(get(P14_62688, NM(200), SITE(92920)), Value(3.0), 1)) {
(void)({ const Value t139129 = P14_62688; ({ const Value t139130[] = {listed({listed({listed({x_62690, Value(0.65)}), listed({add(x_62690, w_62691), Value(0.65)})})}), ({ const Value t139131 = K_62687; ({ const Value t139132[] = {G.BLACK9_1988, Value(0.2)}; invoke(t139131, NM(198), SITE(92921), t139132, uint32_t(2)); }); }), Value(0.7)}; invoke(t139129, NM(213), SITE(92922), t139130, uint32_t(3)); }); });
}
(void)({ const Value t139133 = get(K_62687, NM(110), SITE(92923)); invoke(t139133, NM(141), SITE(92924), nullptr, uint32_t(0)); });
(void)({ const Value t139134 = get(K_62687, NM(110), SITE(92925)); ({ const Value t139135[] = {({ const Value t139136 = P14_62688; ({ const Value t139137[] = {add(x_62690, Value((num(w_62691) / 2.0)))}; invoke(t139136, NM(90), SITE(92926), t139137, uint32_t(1)); }); }), ({ const Value t139138 = P14_62688; ({ const Value t139139[] = {Value(1.3)}; invoke(t139138, NM(207), SITE(92927), t139139, uint32_t(1)); }); }), Value(({ double t139140 = (num(w_62691) / 2.0); (t139140 * num(get(P14_62688, NM(200), SITE(92928)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_62688, NM(200), SITE(92929)))))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t139134, NM(142), SITE(92930), t139135, uint32_t(7)); }); });
(void)({ Value t139146 = get(K_62687, NM(110), SITE(92937)); ({ const Value t139145 = ({ const Value t139141 = K_62687; ({ const Value t139142[] = {({ const Value t139143 = K_62687; ({ const Value t139144[] = {get(get(K_62687, NM(154), SITE(92931)), NM(246), SITE(92932)), get(get(K_62687, NM(154), SITE(92933)), NM(38), SITE(92934)), Value(0.4)}; invoke(t139143, NM(199), SITE(92935), t139144, uint32_t(3)); }); })}; invoke(t139141, NM(198), SITE(92936), t139142, uint32_t(1)); }); }); set(t139146, NM(49), t139145, SITE(92938)); t139145; }); });
(void)({ const Value t139147 = get(K_62687, NM(110), SITE(92939)); invoke(t139147, NM(143), SITE(92940), nullptr, uint32_t(0)); });
(void)({ const Value t139148 = get(K_62687, NM(110), SITE(92941)); invoke(t139148, NM(145), SITE(92942), nullptr, uint32_t(0)); });
return undefined;
}
// X 67623
double f10217(double e_62778, double n3_62770, Value T4_62769) { 
return (((e_62778 - ((n3_62770 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t139358 = T4_62769; ({ const Value t139359[] = {Value((20.0 + e_62778))}; invoke(t139358, NM(108), SITE(93066), t139359, uint32_t(1)); }); }))));
}
// function 67638
Value w10218(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_62776 = c.fn->held_()[0]; const Value T4_62769 = c.fn->held_()[1]; const Value i_62768 = c.fn->held_()[2];   
(void)({ const Value t139360 = W8_62776; ({ const Value t139361[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_62769, NM(204), SITE(93067)), Value(0.7)}; invoke(t139360, NM(213), SITE(93068), t139361, uint32_t(3)); }); });
{ double e_62785 = 0.0;
for (; (e_62785 < 5.0); (e_62785 = (e_62785 + 1.0))) {
(void)({ const Value t139363 = W8_62776; ({ const Value t139364[] = {Value(((-1.8) + (e_62785 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t139365 = T4_62769; ({ const Value t139366[] = {({ Value t139368 = G.STRONG_1989; element(t139368, Jmod(num(({ Value t139367 = get(i_62768, NM(86), SITE(93069)); add(t139367, Value((e_62785 * 3.0))); })), 9.0)); })}; invoke(t139365, NM(206), SITE(93070), t139366, uint32_t(1)); }); }), Value(false)}; invoke(t139363, NM(212), SITE(93071), t139364, uint32_t(6)); }); });
} }
return undefined;
}
// gate 67770
Value w10238(const Call& c) { Globals& G = *now_; (void)c;     Value K_62858 = c[0]; Value i_62859 = c[1]; Value T4_62860 = c[2]; 
if (!truthy(({ const Value t139647[] = {K_62858, i_62859, Value((-14.0)), Value(14.0)}; call(G.wide2_2019, undefined, t139647, uint32_t(4)); }))) {
return undefined;
}
Value P14_62861 = ({ const Value t139648[] = {K_62858, i_62859, T4_62860}; call(G.at5_2018, undefined, t139648, uint32_t(3)); }); Value w_62862 = ({ const Value t139649 = T4_62860; ({ const Value t139650[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t139649, NM(206), SITE(93283), t139650, uint32_t(1)); }); });
(void)({ const Value t139651[] = {K_62858, P14_62861, get(T4_62860, NM(206), SITE(93284)), get(i_62859, NM(86), SITE(93285)), made(SHAPE(1657), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t139652[] = {K_62858}; call(G.lampOn2_2016, undefined, t139652, uint32_t(1)); })})}; call(G.tinhouse_5741, undefined, t139651, uint32_t(5)); });
(void)({ const Value t139653 = P14_62861; ({ const Value t139654[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t139655 = T4_62860; ({ const Value t139656[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t139655, NM(206), SITE(93286), t139656, uint32_t(1)); }); })}; invoke(t139653, NM(212), SITE(93287), t139654, uint32_t(5)); }); });
(void)({ const Value t139657 = P14_62861; ({ const Value t139658[] = {TX(7514), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t139659 = K_62858; ({ const Value t139660[] = {G.WHITE10_1986, Value(0.9)}; invoke(t139659, NM(198), SITE(93288), t139660, uint32_t(2)); }); })}; invoke(t139657, NM(60), SITE(93289), t139658, uint32_t(5)); }); });
for (Walk t139661(listed({Value(0.0), Value(7.0)})); t139661.next();) { Value a2_62863 = t139661.now();
{
(void)({ const Value t139662 = P14_62861; ({ const Value t139663[] = {Value((num(a2_62863) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_62862}; invoke(t139662, NM(212), SITE(93290), t139663, uint32_t(5)); }); });
(void)({ const Value t139664 = P14_62861; ({ const Value t139665[] = {Value((num(a2_62863) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t139666 = T4_62860; ({ const Value t139667[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t139666, NM(206), SITE(93291), t139667, uint32_t(1)); }); })}; invoke(t139664, NM(212), SITE(93292), t139665, uint32_t(5)); }); });
}
}
(void)({ const Value t139668 = P14_62861; ({ const Value t139669[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_62862, Value(Jmax(1.6, (0.14 * num(get(P14_62861, NM(200), SITE(93293))))))}; invoke(t139668, NM(213), SITE(93294), t139669, uint32_t(3)); }); });
(void)({ const Value t139670 = P14_62861; ({ const Value t139671[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t139672 = T4_62860; ({ const Value t139673[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t139672, NM(206), SITE(93295), t139673, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_62861, NM(200), SITE(93296))))))}; invoke(t139670, NM(213), SITE(93297), t139671, uint32_t(3)); }); });
(void)({ const Value t139674 = K_62858; ({ const Value t139675[] = {Value((num(get(i_62859, NM(64), SITE(93298))) - 2.0)), Value((num(get(i_62859, NM(88), SITE(93299))) - 0.6)), ({ Obj* t139676 = object(6); copyInto(t139676, ({ const Value t139677 = K_62858; ({ const Value t139678[] = {Value(Jmod(num(get(i_62859, NM(86), SITE(93300))), 61.0))}; invoke(t139677, NM(330), SITE(93301), t139678, uint32_t(1)); }); })); t139676->put(NM(112), TX(7515)); t139676->put(NM(113), TX(7516)); t139676->put(NM(125), Value(1.0)); t139676->put(NM(126), TX(7516)); t139676->put(NM(95), ((std::fabs(({ Value t139679 = get(i_62859, NM(64), SITE(93302)); (num(t139679) - num(get(K_62858, NM(64), SITE(93303)))); })) < 60.0) ? TX(949) : TX(51))); Value{t139676}; })}; invoke(t139674, NM(107), SITE(93304), t139675, uint32_t(3)); }); });
(void)({ const Value t139680 = K_62858; ({ const Value t139681[] = {Value((num(get(i_62859, NM(64), SITE(93305))) - 7.0)), Value((num(get(i_62859, NM(88), SITE(93306))) - 0.6)), ({ Obj* t139682 = object(3); copyInto(t139682, ({ const Value t139683 = K_62858; ({ const Value t139684[] = {Value(Jmod(num(get(i_62859, NM(86), SITE(93307))), 59.0))}; invoke(t139683, NM(330), SITE(93308), t139684, uint32_t(1)); }); })); t139682->put(NM(95), TX(856)); t139682->put(NM(517), TX(918)); Value{t139682}; })}; invoke(t139680, NM(107), SITE(93309), t139681, uint32_t(3)); }); });
return undefined;
}
// function 68184
Value w10275(const Call& c) { (void)c;   const Value K_63109 = c.fn->held_()[0]; const Value i_63110 = c.fn->held_()[1];   
(void)({ const Value t140546 = K_63109; ({ const Value t140547[] = {TX(7474), add(get(i_63110, NM(64), SITE(93909)), Value(4.0)), Value((num(get(i_63110, NM(88), SITE(93910))) - 2.0)), made(SHAPE(1635), {Value((-1.0)), get(K_63109, NM(105), SITE(93911))})}; invoke(t140546, NM(926), SITE(93912), t140547, uint32_t(4)); }); });
return undefined;
}
// hens 69033
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63401 = c[0]; 
const Value t141312 = S37_63401; needObject(t141312); Value P14_63402 = get(t141312, NM(614), SITE(94382)); Value mat5_63403 = get(t141312, NM(206), SITE(94383)); Value K_63404 = get(t141312, NM(968), SITE(94384)); Value cane2_63405 = ({ const Value t141313[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_63403, undefined, t141313, uint32_t(1)); });
(void)({ const Value t141314[] = {S37_63401, Value(0.2), ({ const Value t141315 = S37_63401; ({ const Value t141316[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141315, NM(899), SITE(94385), t141316, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141314, uint32_t(3)); });
(void)({ const Value t141317 = S37_63401; ({ const Value t141318[] = {Value(function(w10351, "", 0, {P14_63402, K_63404, S37_63401, cane2_63405, mat5_63403}, 2))}; invoke(t141317, NM(1015), SITE(94386), t141318, uint32_t(1)); }); });
(void)({ const Value t141319[] = {S37_63401, Value(0.6)}; call(G.seller_2055, undefined, t141319, uint32_t(2)); });
(void)({ const Value t141320[] = {S37_63401, listed({Value((-2.4))})}; call(G.buyers_2056, undefined, t141320, uint32_t(2)); });
return undefined;
}
// function 69085
Value w10359(const Call& c) { (void)c;   const Value P14_63424 = c.fn->held_()[0]; const Value mat5_63425 = c.fn->held_()[1]; const Value S37_63423 = c.fn->held_()[2];   
{ double k_63427 = 0.0;
for (; (k_63427 < 2.0); (k_63427 = (k_63427 + 1.0))) {
{ double e_63428 = 0.0;
for (; (e_63428 < 9.0); (e_63428 = (e_63428 + 1.0))) {
{
double x_63429 = ({ double t141434 = ((-1.75) + (e_63428 * 0.43)); (t141434 + (k_63427 * 0.06)); }); double y_63430 = (0.08 + (k_63427 * 0.22));
(void)({ const Value t141435 = P14_63424; ({ const Value t141436[] = {listed({listed({Value((x_63429 - 0.15)), Value(y_63430)}), listed({Value((x_63429 - 0.15)), Value((y_63430 + 0.13))}), listed({Value(x_63429), Value((y_63430 + 0.1))}), listed({Value((x_63429 + 0.16)), Value((y_63430 + 0.05))}), listed({Value((x_63429 + 0.16)), Value(y_63430)})}), ({ const Value t141437[] = {({ Value t141440 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t141440, Jmod(double(i32(num(({ double t141439 = ({ double t141438 = (e_63428 * 2.0); (t141438 + k_63427); }); add(Value(t141439), get(S37_63423, NM(92), SITE(94470))); }))) & i32(31.0)), 5.0)); })}; call(mat5_63425, undefined, t141437, uint32_t(1)); }), Value(false)}; invoke(t141435, NM(211), SITE(94471), t141436, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// loading 69382
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value K_63540 = c[0]; Value i_63541 = c[1]; Value T4_63542 = c[2]; 
Value z_63543 = get(i_63541, NM(88), SITE(94676)); Value mat5_63544 = get(T4_63542, NM(206), SITE(94677)); Value P14_63545 = ({ const Value t141806[] = {K_63540, ({ const Value t141807 = K_63540; ({ const Value t141808[] = {get(i_63541, NM(64), SITE(94678)), z_63543}; invoke(t141807, NM(268), SITE(94679), t141808, uint32_t(2)); }); }), add(({ const Value t141809 = K_63540; ({ const Value t141810[] = {({ const Value t141811 = get(K_63540, NM(63), SITE(94680)); ({ const Value t141812[] = {get(i_63541, NM(64), SITE(94681)), z_63543}; invoke(t141811, NM(6), SITE(94682), t141812, uint32_t(2)); }); }), z_63543}; invoke(t141809, NM(269), SITE(94683), t141810, uint32_t(2)); }); }), Value(1.0)), get(T4_63542, NM(200), SITE(94684)), get(T4_63542, NM(204), SITE(94685))}; call(G.pen4_1730, undefined, t141806, uint32_t(5)); });
if ((({ Value t141815 = ({ const Value t141813 = P14_63545; ({ const Value t141814[] = {Value((-26.0))}; invoke(t141813, NM(90), SITE(94686), t141814, uint32_t(1)); }); }); less(t141815, get(K_63540, NM(272), SITE(94687)), 1); }) || ({ Value t141818 = ({ const Value t141816 = P14_63545; ({ const Value t141817[] = {Value(26.0)}; invoke(t141816, NM(90), SITE(94688), t141817, uint32_t(1)); }); }); less(t141818, get(get(K_63540, NM(212), SITE(94689)), NM(0), SITE(94690)), 0); }))) {
return undefined;
}
(void)({ const Value t141819 = P14_63545; ({ const Value t141820[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t141821[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_63544, undefined, t141821, uint32_t(1)); })}; invoke(t141819, NM(212), SITE(94691), t141820, uint32_t(5)); }); });
(void)({ const Value t141822 = P14_63545; ({ const Value t141823[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t141824[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_63544, undefined, t141824, uint32_t(1)); })}; invoke(t141822, NM(211), SITE(94692), t141823, uint32_t(2)); }); });
{ double e_63546 = 0.0;
for (; (e_63546 < 3.0); (e_63546 = (e_63546 + 1.0))) {
(void)({ const Value t141826 = P14_63545; ({ const Value t141827[] = {Value(((-20.4) + (e_63546 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t141828[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_63544, undefined, t141828, uint32_t(1)); })}; invoke(t141826, NM(212), SITE(94693), t141827, uint32_t(5)); }); });
} }
(void)({ const Value t141829 = P14_63545; ({ const Value t141830[] = {TX(7554), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t141831 = K_63540; ({ const Value t141832[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t141831, NM(198), SITE(94694), t141832, uint32_t(2)); }); })}; invoke(t141829, NM(60), SITE(94695), t141830, uint32_t(5)); }); });
(void)({ Value t141833 = add(get(i_63541, NM(64), SITE(94696)), Value(19.0)); Value t141834 = add(z_63543, Value(2.0)); f2526(K_63540, TX(1963), t141833, t141834, Value(9.0), Value(double(i32(num(get(i_63541, NM(86), SITE(94697)))) & i32(15.0))), mat5_63544, undefined, undefined); });
(void)({ const Value t141835 = K_63540; ({ const Value t141836[] = {made(SHAPE(430), {TX(2489), add(get(i_63541, NM(64), SITE(94698)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(951), Value(0.0), Value(1.0), Value(true)}), Value((num(z_63543) - 0.8)), Value(function(w10395, "", 1, {K_63540, z_63543}, 2))}; invoke(t141835, NM(1454), SITE(94699), t141836, uint32_t(3)); }); });
(void)({ const Value t141837[] = {K_63540, ({ const Value t141838[] = {K_63540, get(i_63541, NM(86), SITE(94700)), Value((-1.0))}; call(G.day10_1981, undefined, t141838, uint32_t(3)); }), Value(function(w10396, "", 0, {P14_63545, mat5_63544, K_63540, i_63541, z_63543}, 2))}; call(G.show_1983, undefined, t141837, uint32_t(3)); });
return undefined;
}
// function 69391
Value w10396(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63545 = c.fn->held_()[0]; const Value mat5_63544 = c.fn->held_()[1]; const Value K_63540 = c.fn->held_()[2]; const Value i_63541 = c.fn->held_()[3]; const Value z_63543 = c.fn->held_()[4];   
{ double e_63548 = 0.0;
for (; (e_63548 < 4.0); (e_63548 = (e_63548 + 1.0))) {
{
double x_63549 = ((-3.6) + (e_63548 * 1.1));
(void)({ const Value t141842 = P14_63545; ({ const Value t141843[] = {listed({listed({Value((x_63549 - 0.7)), Value(0.0)}), listed({Value((x_63549 - 0.5)), Value(0.8)}), listed({Value(x_63549), Value(1.1)}), listed({Value((x_63549 + 0.5)), Value(0.8)}), listed({Value((x_63549 + 0.7)), Value(0.0)})}), ({ const Value t141844[] = {listed({Value((112.0 + (8.0 * e_63548))), Value(146.0), Value(70.0)})}; call(mat5_63544, undefined, t141844, uint32_t(1)); })}; invoke(t141842, NM(211), SITE(94703), t141843, uint32_t(2)); }); });
}
} }
{ double e_63550 = 0.0;
for (; (e_63550 < 7.0); (e_63550 = (e_63550 + 1.0))) {
{
double u_63551 = Jmod(({ double t141848 = (num(get(K_63540, NM(105), SITE(94704))) * 0.05); (t141848 + (({ double t141847 = e_63550; (t141847 + (0.7 * num(({ const Value t141846[] = {get(i_63541, NM(86), SITE(94705)), Value(e_63550), Value(41.0)}; call(G.hash_29, undefined, t141846, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back4_63552 = (u_63551 > 0.5); double x_63553 = ((-14.0) + (15.0 * (back4_63552 ? (2.0 - (2.0 * u_63551)) : (2.0 * u_63551))));
(void)({ const Value t141849 = K_63540; ({ const Value t141850[] = {add(get(i_63541, NM(64), SITE(94706)), Value(x_63553)), Value(({ double t141851 = (num(z_63543) - 1.8); (t141851 - (0.3 * double(i32(e_63550) & i32(1.0)))); })), ({ Obj* t141852 = object(3); copyInto(t141852, ({ const Value t141853 = K_63540; ({ const Value t141854[] = {Value(double(i32(num(({ Value t141855 = get(i_63541, NM(86), SITE(94707)); add(t141855, Value(e_63550)); }))) & i32(1023.0)))}; invoke(t141853, NM(330), SITE(94708), t141854, uint32_t(1)); }); })); t141852->put(NM(96), Value((back4_63552 ? (-1.0) : 1.0))); t141852->put(NM(93), Value(({ double t141856 = (num(get(K_63540, NM(105), SITE(94709))) * 5.0); (t141856 + e_63550); }))); Value{t141852}; })}; invoke(t141849, NM(107), SITE(94710), t141850, uint32_t(3)); }); });
if (!back4_63552) {
(void)({ const Value t141857 = P14_63545; ({ const Value t141858[] = {listed({listed({Value((x_63553 - 0.36)), Value(1.7)}), listed({Value((x_63553 - 0.3)), Value(2.1)}), listed({Value((x_63553 + 0.3)), Value(2.1)}), listed({Value((x_63553 + 0.36)), Value(1.7)})}), ({ const Value t141859[] = {(truthy(double(i32(e_63550) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_63544, undefined, t141859, uint32_t(1)); })}; invoke(t141857, NM(211), SITE(94711), t141858, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// banana2 69619
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63721 = c[0]; 
Value m3_63722 = Value(array()); double n3_63723 = (2.0 + double(i32((num(({ const Value t142119[] = {s2_63721, Value(1.0)}; call(G.hash_29, undefined, t142119, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_63725 = 0.0;
for (; (q2_63725 < n3_63723); (q2_63725 = (q2_63725 + 1.0))) {
{
double x_63726 = ((q2_63725 - ((n3_63723 - 1.0) / 2.0)) * 0.3); double h4_63727 = (0.42 + (0.16 * num(({ const Value t142121[] = {s2_63721, Value(q2_63725), Value(2.0)}; call(G.hash_29, undefined, t142121, uint32_t(3)); }))));
(void)({ const Value t142122 = m3_63722; ({ const Value t142123[] = {({ const Value t142124[] = {Value((x_63726 * 0.7)), Value(0.0), Value(x_63726), Value(h4_63727), Value(0.05), Value(0.035)}; call(G.stick3_2089, undefined, t142124, uint32_t(6)); })}; invoke(t142122, NM(5), SITE(94855), t142123, uint32_t(1)); }); });
{ double i_63728 = 0.0;
for (; (i_63728 < 6.0); (i_63728 = (i_63728 + 1.0))) {
{
Value a2_63729 = ({ Value t142128 = ({ const Value t142126[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_63728 / 5.0))}; call(G.mix_26, undefined, t142126, uint32_t(3)); }); add(t142128, Value((0.2 * (num(({ const Value t142127[] = {s2_63721, Value(q2_63725), Value(i_63728)}; call(G.hash_29, undefined, t142127, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t142129 = m3_63722; ({ const Value t142130[] = {({ const Value t142131[] = {Value(x_63726), Value(h4_63727), a2_63729, Value((0.42 + (0.12 * num(({ const Value t142132[] = {s2_63721, Value(i_63728), Value((q2_63725 + 5.0))}; call(G.hash_29, undefined, t142132, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_63729)))))), Value(0.1), Value(0.0)}; call(G.frond_2093, undefined, t142131, uint32_t(7)); })}; invoke(t142129, NM(5), SITE(94856), t142130, uint32_t(1)); }); });
}
} }
}
} }
Value g_63724 = ({ const Value t142133[] = {m3_63722}; call(G.many3_2088, undefined, t142133, uint32_t(1)); });
(void)({ const Value t142134 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_63724, NM(312), t142134, SITE(94857)); t142134; });
return g_63724;
}
// function 71662
Value w10552(const Call& c) { (void)c;   const double hop2_64786 = num(c.fn->held_()[0]);  Value e_64791 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_64791) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_64791) * 0.55))), Value((1.55 + ((hop2_64786 * 0.2) * num(e_64791))))})});
}
// function 73204
Value w10635(const Call& c) { (void)c;   const double a2_65337 = num(c.fn->held_()[0]); const double w2_65338 = num(c.fn->held_()[1]); const double y2_65339 = num(c.fn->held_()[2]);  Value __65342 = c[0]; Value e_65343 = c[1]; 
return listed({Value(((a2_65337 - w2_65338) + ((num(e_65343) * w2_65338) / 12.0))), Value((y2_65339 - (truthy(double(i32(num(e_65343)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// lot 74145
Value w10702(const Call& c) { Globals& G = *now_; (void)c;     Value raw_65869 = c[0]; Value i_65870 = c[1]; 
Value own8_65872 = f10703(i_65870, raw_65869);
if (!truthy(double(i32(num(i_65870)) & i32(1.0)))) {
return ({ const Value t148182[] = {i_65870}; call(raw_65869, undefined, t148182, uint32_t(1)); });
}
Value by2_65873 = listed({f10703(Value((num(i_65870) - 1.0)), raw_65869), f10703(add(i_65870, Value(1.0)), raw_65869)});
Value k_65874 = own8_65872;
while (truthy(({ const Value t148183 = by2_65873; ({ const Value t148184[] = {k_65874}; invoke(t148183, NM(249), SITE(98664), t148184, uint32_t(1)); }); }))) {
(void)(k_65874 = Value(Jmod(num(add(k_65874, Value(1.0))), 6.0)));
}
return (equal(k_65874, own8_65872) ? ({ const Value t148185[] = {i_65870}; call(raw_65869, undefined, t148185, uint32_t(1)); }) : Value((num(({ Value t148186 = G.LOTS2_2207; element(t148186, k_65874); })) - 0.03)));
}
// function 74408
Value w10718(const Call& c) { (void)c;   const Value a2_65971 = c.fn->held_()[0]; const double d_65977 = num(c.fn->held_()[1]);  Value __65978 = c[0]; Value e_65979 = c[1]; 
return listed({add(a2_65971, Value((d_65977 * f10716(((num(e_65979) * 100.0) / 12.0))))), Value(((num(e_65979) * 100.0) / 12.0))});
}
// clovemats 75140
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_66511 = c[0]; Value q2_66512 = c[1]; Value T4_66513 = c[2]; 
Value P14_66514 = ({ const Value t150203[] = {K_66511, get(T4_66513, NM(0), SITE(99890)), get(T4_66513, NM(33), SITE(99891)), get(T4_66513, NM(200), SITE(99892)), get(T4_66513, NM(205), SITE(99893))}; call(G.pen5_2078, undefined, t150203, uint32_t(5)); }); Value f3_66515 = get(T4_66513, NM(143), SITE(99894));
{ double e_66516 = 0.0;
for (; (e_66516 < 4.0); (e_66516 = (e_66516 + 1.0))) {
{
double a2_66517 = ((-5.0) + (e_66516 * 2.7));
(void)({ const Value t150205 = P14_66514; ({ const Value t150206[] = {listed({listed({Value(a2_66517), Value(0.0)}), listed({Value((a2_66517 + 0.5)), Value(0.34)}), listed({Value((a2_66517 + 2.7)), Value(0.34)}), listed({Value((a2_66517 + 2.3)), Value(0.0)})}), ({ const Value t150207[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_66515, undefined, t150207, uint32_t(1)); })}; invoke(t150205, NM(211), SITE(99895), t150206, uint32_t(2)); }); });
(void)({ const Value t150208 = P14_66514; ({ const Value t150209[] = {listed({listed({Value((a2_66517 + 0.3)), Value(0.06)}), listed({Value((a2_66517 + 0.62)), Value(0.28)}), listed({Value((a2_66517 + 2.4)), Value(0.28)}), listed({Value((a2_66517 + 2.1)), Value(0.06)})}), ({ const Value t150210[] = {({ Value t150212 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t150212, Jmod(double(i32(num(({ double t150211 = e_66516; add(Value(t150211), get(q2_66512, NM(92), SITE(99896))); }))) & i32(255.0)), 4.0)); })}; call(f3_66515, undefined, t150210, uint32_t(1)); }), Value(false)}; invoke(t150208, NM(211), SITE(99897), t150209, uint32_t(3)); }); });
}
} }
(void)({ const Value t150213 = K_66511; ({ const Value t150214[] = {Value((num(get(q2_66512, NM(64), SITE(99898))) - 2.4)), Value((num(get(q2_66512, NM(88), SITE(99899))) - 0.3)), ({ Obj* t150215 = object(3); copyInto(t150215, ({ const Value t150216 = K_66511; ({ const Value t150217[] = {get(q2_66512, NM(92), SITE(99900))}; invoke(t150216, NM(330), SITE(99901), t150217, uint32_t(1)); }); })); t150215->put(NM(95), TX(615)); t150215->put(NM(96), Value(1.0)); Value{t150215}; })}; invoke(t150213, NM(107), SITE(99902), t150214, uint32_t(3)); }); });
{ double e_66518 = 0.0;
for (; (e_66518 < 7.0); (e_66518 = (e_66518 + 1.0))) {
(void)({ const Value t150219 = P14_66514; ({ const Value t150220[] = {Value((6.6 + (Jmod(e_66518, 4.0) * 0.34))), Value((0.17 + (double(i32(e_66518) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t150221[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_66515, undefined, t150221, uint32_t(1)); })}; invoke(t150219, NM(215), SITE(99903), t150220, uint32_t(4)); }); });
} }
(void)({ const Value t150222 = K_66511; ({ const Value t150223[] = {add(get(q2_66512, NM(64), SITE(99904)), Value(8.6)), get(q2_66512, NM(88), SITE(99905)), ({ Obj* t150224 = object(4); copyInto(t150224, ({ const Value t150225 = K_66511; ({ const Value t150226[] = {add(get(q2_66512, NM(92), SITE(99906)), Value(1.0))}; invoke(t150225, NM(330), SITE(99907), t150226, uint32_t(1)); }); })); t150224->put(NM(95), TX(856)); t150224->put(NM(517), TX(918)); t150224->put(NM(96), Value((-1.0))); Value{t150224}; })}; invoke(t150222, NM(107), SITE(99908), t150223, uint32_t(3)); }); });
return undefined;
}
// function 76993
Value w10938(const Call& c) { (void)c;   const double x_66991 = num(c.fn->held_()[0]); const double y_66993 = num(c.fn->held_()[1]);  Value __66996 = c[0]; Value k_66997 = c[1]; 
return listed({listed({Value((x_66991 + (num(k_66997) * 0.52))), Value(y_66993)}), listed({Value((x_66991 + (num(k_66997) * 0.52))), Value((y_66993 + 2.2))})});
}
// begin 77905
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value K_67139 = c[0]; Value i_67140 = c[1]; Value T4_67141 = c[2]; 
(void)({ const double t151470 = 0.9; set(get(K_67139, NM(110), SITE(100572)), NM(144), Value(t151470), SITE(100573)); t151470; });
return ({ const Value t151471[] = {K_67139, get(T4_67141, NM(90), SITE(100574)), add(get(T4_67141, NM(33), SITE(100575)), Value(1.0)), get(T4_67141, NM(200), SITE(100576)), get(T4_67141, NM(204), SITE(100577))}; call(G.pen5_2078, undefined, t151471, uint32_t(5)); });
}
// newstower 81053
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_68688 = c[0]; Value i_68689 = c[1]; Value T4_68690 = c[2]; 
Value P14_68691 = ({ const Value t155852[] = {K_68688, i_68689, T4_68690}; call(G.PT3_2380, undefined, t155852, uint32_t(3)); }); Value mat5_68692 = ({ const Value t155853[] = {K_68688}; call(G.near6_2075, undefined, t155853, uint32_t(1)); }); Value wall4_68693 = ({ const Value t155854[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_68692, undefined, t155854, uint32_t(1)); }); Value rim4_68694 = ({ const Value t155855[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_68692, undefined, t155855, uint32_t(1)); }); Value dk_68695 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t155856[] = {K_68688, P14_68691, i_68689, Value((-40.0)), Value(40.0), mat5_68692}; call(G.quay2_2385, undefined, t155856, uint32_t(6)); });
(void)({ const Value t155857 = P14_68691; ({ const Value t155858[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_68693}; invoke(t155857, NM(212), SITE(103227), t155858, uint32_t(5)); }); });
(void)({ const Value t155859 = P14_68691; ({ const Value t155860[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_68694}; invoke(t155859, NM(212), SITE(103228), t155860, uint32_t(5)); }); });
(void)({ const Value t155861[] = {K_68688, P14_68691, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_68695, Value(double(i32(num(get(i_68689, NM(86), SITE(103229)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2388, undefined, t155861, uint32_t(12)); });
{ double e_68696 = 0.0;
for (; (e_68696 < 7.0); (e_68696 = (e_68696 + 1.0))) {
{
double x_68697 = ((-21.0) + (e_68696 * 7.0));
(void)({ const Value t155863 = P14_68691; ({ const Value t155864[] = {listed({listed({Value((x_68697 - 1.5)), Value(0.1)}), listed({Value((x_68697 - 1.5)), Value(3.0)}), listed({Value((x_68697 - 1.4)), Value(4.4), Value(x_68697), Value(4.5)}), listed({Value((x_68697 + 1.4)), Value(4.4), Value((x_68697 + 1.5)), Value(3.0)}), listed({Value((x_68697 + 1.5)), Value(0.1)})}), ({ const Value t155865 = K_68688; ({ const Value t155866[] = {({ const Value t155867 = K_68688; ({ const Value t155868[] = {({ const Value t155869 = get(K_68688, NM(154), SITE(103230)); ({ const Value t155870[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t155869, NM(237), SITE(103231), t155870, uint32_t(1)); }); }), G.WARM15_2372, Value((0.7 * num(get(get(K_68688, NM(154), SITE(103232)), NM(189), SITE(103233)))))}; invoke(t155867, NM(199), SITE(103234), t155868, uint32_t(3)); }); })}; invoke(t155865, NM(198), SITE(103235), t155866, uint32_t(1)); }); })}; invoke(t155863, NM(461), SITE(103236), t155864, uint32_t(2)); }); });
}
} }
(void)({ const Value t155871 = P14_68691; ({ const Value t155872[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_68693}; invoke(t155871, NM(212), SITE(103237), t155872, uint32_t(5)); }); });
(void)({ const Value t155873[] = {K_68688, P14_68691, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_68695, Value(double(i32(num(add(get(i_68689, NM(86), SITE(103238)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2388, undefined, t155873, uint32_t(12)); });
(void)({ const Value t155874 = P14_68691; ({ const Value t155875[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_68694}; invoke(t155874, NM(212), SITE(103239), t155875, uint32_t(5)); }); });
(void)({ const Value t155876 = P14_68691; ({ const Value t155877[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_68693}; invoke(t155876, NM(212), SITE(103240), t155877, uint32_t(5)); }); });
for (Walk t155878(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t155878.next();) { Value x_68698 = t155878.now();
(void)({ const Value t155879 = P14_68691; ({ const Value t155880[] = {listed({listed({Value((num(x_68698) - 1.2)), Value(53.0)}), listed({Value((num(x_68698) - 1.2)), Value(57.6)}), listed({Value((num(x_68698) - 1.0)), Value(59.4), x_68698, Value(59.5)}), listed({add(x_68698, Value(1.0)), Value(59.4), add(x_68698, Value(1.2)), Value(57.6)}), listed({add(x_68698, Value(1.2)), Value(53.0)})}), ({ const Value t155881[] = {K_68688, Value((0.2 + (num(x_68698) * 0.05)))}; call(G.pane3_2077, undefined, t155881, uint32_t(2)); })}; invoke(t155879, NM(461), SITE(103241), t155880, uint32_t(2)); }); });
}
(void)({ const Value t155882 = P14_68691; ({ const Value t155883[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_68694}; invoke(t155882, NM(212), SITE(103242), t155883, uint32_t(5)); }); });
(void)({ const Value t155884 = P14_68691; ({ const Value t155885[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_68693}; invoke(t155884, NM(212), SITE(103243), t155885, uint32_t(5)); }); });
(void)({ const Value t155886 = P14_68691; ({ const Value t155887[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_68693}; invoke(t155886, NM(212), SITE(103244), t155887, uint32_t(5)); }); });
(void)({ const Value t155888 = P14_68691; ({ const Value t155889[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t155890[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_68692, undefined, t155890, uint32_t(1)); })}; invoke(t155888, NM(461), SITE(103245), t155889, uint32_t(2)); }); });
(void)({ const Value t155891 = P14_68691; ({ const Value t155892[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t155893[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_68692, undefined, t155893, uint32_t(1)); }), Value(1.2)}; invoke(t155891, NM(213), SITE(103246), t155892, uint32_t(3)); }); });
for (Walk t155894(listed({Value((-10.6)), Value(10.6)})); t155894.next();) { Value x_68699 = t155894.now();
(void)({ const Value t155895 = P14_68691; ({ const Value t155896[] = {listed({listed({Value((num(x_68699) - 0.8)), Value(51.8)}), listed({Value((num(x_68699) - 0.5)), Value(55.0)}), listed({x_68699, Value(56.6)}), listed({add(x_68699, Value(0.5)), Value(55.0)}), listed({add(x_68699, Value(0.8)), Value(51.8)})}), rim4_68694}; invoke(t155895, NM(211), SITE(103247), t155896, uint32_t(2)); }); });
}
(void)({ const Value t155897 = P14_68691; ({ const Value t155898[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t155899[] = {K_68688, Value(0.08)}; call(G.dark2_2381, undefined, t155899, uint32_t(2)); }), Value(false)}; invoke(t155897, NM(211), SITE(103248), t155898, uint32_t(3)); }); });
if (less(get(get(K_68688, NM(154), SITE(103249)), NM(189), SITE(103250)), Value(0.01), 1)) {
{
(void)({ const Value t155900[] = {K_68688, ({ const Value t155901 = P14_68691; ({ const Value t155902[] = {Value(0.0)}; invoke(t155901, NM(90), SITE(103251), t155902, uint32_t(1)); }); }), ({ const Value t155903 = P14_68691; ({ const Value t155904[] = {Value(56.0)}; invoke(t155903, NM(207), SITE(103252), t155904, uint32_t(1)); }); }), Value((16.0 * num(get(P14_68691, NM(200), SITE(103253))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_68688, NM(154), SITE(103254)), NM(189), SITE(103255)))))}; call(G.glow2_2079, undefined, t155900, uint32_t(6)); });
(void)({ const Value t155905[] = {K_68688, ({ const Value t155906 = P14_68691; ({ const Value t155907[] = {Value(0.0)}; invoke(t155906, NM(90), SITE(103256), t155907, uint32_t(1)); }); }), ({ const Value t155908 = P14_68691; ({ const Value t155909[] = {Value(30.0)}; invoke(t155908, NM(207), SITE(103257), t155909, uint32_t(1)); }); }), Value((24.0 * num(get(P14_68691, NM(200), SITE(103258))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_68688, NM(154), SITE(103259)), NM(189), SITE(103260)))))}; call(G.glow2_2079, undefined, t155905, uint32_t(6)); });
}
}
for (Walk t155910(listed({Value((-34.0)), Value(34.0)})); t155910.next();) { Value x_68700 = t155910.now();
(void)({ double t155912 = double(i32(num(add(get(i_68689, NM(86), SITE(103261)), x_68700))) & i32(1023.0)); f2823(K_68688, P14_68691, x_68700, Value(15.0), Value(t155912), ({ const Value t155911[] = {G.LEAF2_2375}; call(mat5_68692, undefined, t155911, uint32_t(1)); }), TX(2033)); });
}
return undefined;
}
// ring5 81528
Value f11269(double k_69016, Value c2_68989, Value at14_68999, Value sd_68997, Value i_68987, double zn_68996, double zf_68995) { 
(void)({ const Value t157031 = c2_68989; invoke(t157031, NM(141), SITE(103864), nullptr, uint32_t(0)); });
{ double e_69017 = 0.0;
for (; (e_69017 <= 48.0); (e_69017 = (e_69017 + 1.0))) {
(void)({ const Value t157033 = c2_68989; const Value t157034 = element(t157033, (truthy(e_69017) ? TX(89) : TX(90))); ({ Arr* t157035 = array(1); spread(t157035, ({ Arr* t157036 = array(1); spread(t157036, f11268(k_69016, e_69017, sd_68997, i_68987, zn_68996, zf_68995)); const Value t157036r = call(at14_68999, undefined, t157036->a, uint32_t(t157036->n)); keep(t157036); t157036r; })); const Value t157035r = call(t157034, t157033, t157035->a, uint32_t(t157035->n)); keep(t157035); t157035r; }); });
} }
(void)({ const Value t157037 = c2_68989; invoke(t157037, NM(146), SITE(103865), nullptr, uint32_t(0)); });
return undefined;
}
// function 82379
Value w11361(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69629 = c.fn->held_()[0]; const Value q2_69630 = c.fn->held_()[1]; const double dir_69632 = num(c.fn->held_()[2]); const Value u_69633 = c.fn->held_()[3]; const Value T4_69631 = c.fn->held_()[4]; const Value f3_69635 = c.fn->held_()[5];   
const Value t158957 = listOf(({ const Value t158955[] = {K_69629, ({ Value t158956 = get(q2_69630, NM(64), SITE(104901)); add(t158956, Value((dir_69632 * num(u_69633)))); }), get(q2_69630, NM(88), SITE(104902))}; call(G.foot4_2120, undefined, t158955, uint32_t(3)); })); Value x_69636 = element(t158957, 0.0); Value y_69637 = element(t158957, 1.0); Value m3_69638 = element(t158957, 2.0); Value P14_69639 = ({ const Value t158958[] = {K_69629, x_69636, y_69637, m3_69638, get(T4_69631, NM(205), SITE(104903)), Value(dir_69632)}; call(G.pen5_2078, undefined, t158958, uint32_t(6)); }); Value c0_69640 = ({ const Value t158959[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_69635, undefined, t158959, uint32_t(1)); }); double w_69641 = (num(u_69633) * 3.4);
(void)({ const double t158960 = 0.9; set(get(K_69629, NM(110), SITE(104904)), NM(144), Value(t158960), SITE(104905)); t158960; });
for (Walk t158961(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t158961.next();) { const Value t158962 = listOf(t158961.now()); Value a__69642 = element(t158962, 0.0); Value ph_69643 = element(t158962, 1.0); Value far6_69644 = element(t158962, 2.0);
{
double s2_69645 = (0.16 * std::sin(num(add(Value(w_69641), ph_69643))));
(void)({ const Value t158963 = P14_69639; ({ const Value t158964[] = {listed({listed({listed({a__69642, Value(0.5)}), listed({add(a__69642, Value(s2_69645)), Value(0.06)}), listed({add(add(a__69642, Value(s2_69645)), Value(0.1)), Value(0.04)})})}), (truthy(far6_69644) ? ({ const Value t158965[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_69635, undefined, t158965, uint32_t(1)); }) : c0_69640), Value(Jmax(2.0, (0.22 * num(m3_69638))))}; invoke(t158963, NM(213), SITE(104906), t158964, uint32_t(3)); }); });
}
}
(void)({ const Value t158966 = P14_69639; ({ const Value t158967[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_69640}; invoke(t158966, NM(461), SITE(104907), t158967, uint32_t(2)); }); });
(void)({ const Value t158968 = P14_69639; ({ const Value t158969[] = {Value(0.82), Value(0.8), Value(0.2), c0_69640}; invoke(t158968, NM(215), SITE(104908), t158969, uint32_t(4)); }); });
(void)({ const Value t158970 = P14_69639; ({ const Value t158971[] = {Value(0.74), Value(0.98), Value(0.07), c0_69640, Value(false)}; invoke(t158970, NM(215), SITE(104909), t158971, uint32_t(5)); }); });
(void)({ const Value t158972 = P14_69639; ({ const Value t158973[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t158974[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_69635, undefined, t158974, uint32_t(1)); })}; invoke(t158972, NM(211), SITE(104910), t158973, uint32_t(2)); }); });
return undefined;
}
// fair2 82607
Value w11386(const Call& c) { (void)c;     Value K_69736 = c[0]; 
return Value((less(get(get(K_69736, NM(102), SITE(105034)), NM(83), SITE(105035)), Value(0.2), 0) && less(get(get(K_69736, NM(154), SITE(105036)), NM(328), SITE(105037)), Value((-6.0)), 1)));
}
// front2 82680
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value K_69749 = c[0]; 
Value sd_69750 = get(get(K_69749, NM(101), SITE(105061)), NM(86), SITE(105062)); double z_69751 = 60.0;
(void)({ const Value t159215[] = {K_69749, Value(64.0), Value(G.BLOCK_2434), Value(function(w11390, "", 2, {K_69749, sd_69750}, 2))}; call(G.each3_2441, undefined, t159215, uint32_t(4)); });
(void)({ const Value t159216[] = {K_69749, Value(z_69751), Value(18.0), Value(function(w11391, "", 3, {sd_69750, K_69749, Value(z_69751)}, 2))}; call(G.each3_2441, undefined, t159216, uint32_t(4)); });
return undefined;
}
// yachtrow 82699
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value K_69760 = c[0]; Value i_69761 = c[1]; Value T4_69762 = c[2]; 
Value mat5_69763 = ({ const Value t159251[] = {K_69760}; call(G.near6_2075, undefined, t159251, uint32_t(1)); }); Value z_69764 = get(i_69761, NM(88), SITE(105071)); double m3_69765 = ({ Value t159252 = get(K_69760, NM(166), SITE(105072)); (num(t159252) / num(add(z_69764, get(K_69760, NM(257), SITE(105073))))); }); const Value t159253 = K_69760; needObject(t159253); Value L2_69766 = get(t159253, NM(154), SITE(105074)); Value night10_69767 = ({ const Value t159254 = L2_69766; ({ const Value t159255[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t159254, NM(81), SITE(105075), t159255, uint32_t(4)); }); });
{ Box* e_69768 = box(Value(3.0));
for (bool t159256 = false;; t159256 = true) { if (t159256) { e_69768 = box(e_69768->v); (e_69768->v = Value((num(e_69768->v) - 1.0)));
 } if (!less(e_69768->v, Value(0.0), 3)) break;
{
double len_69770 = (30.0 + (26.0 * num(f11394(1.0, i_69761, e_69768)))); double a2_69771 = ((-96.0) + (num(e_69768->v) * 58.0)); double h4_69772 = (len_69770 / 34.0); Value P14_69773 = ({ const Value t159257[] = {K_69760, ({ const Value t159258 = K_69760; ({ const Value t159259[] = {add(get(i_69761, NM(64), SITE(105076)), Value(a2_69771)), z_69764}; invoke(t159258, NM(268), SITE(105077), t159259, uint32_t(2)); }); }), ({ const Value t159260 = K_69760; ({ const Value t159261[] = {Value((0.08 * std::sin(num(({ double t159262 = (num(get(K_69760, NM(105), SITE(105078))) * 0.7); add(Value(t159262), e_69768->v); }))))), z_69764}; invoke(t159260, NM(269), SITE(105079), t159261, uint32_t(2)); }); }), Value(m3_69765), get(T4_69762, NM(204), SITE(105080)), Value((truthy(double(i32(num(e_69768->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t159257, uint32_t(6)); }); Value hull6_69774 = ({ const Value t159263[] = {(less(f11394(2.0, i_69761, e_69768), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f11394(2.0, i_69761, e_69768), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_69763, undefined, t159263, uint32_t(1)); }); Value white2_69775 = ({ const Value t159264[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_69763, undefined, t159264, uint32_t(1)); }); Value win3_69776 = ({ const Value t159265 = K_69760; ({ const Value t159266[] = {({ const Value t159267 = K_69760; ({ const Value t159268[] = {({ const Value t159269 = L2_69766; ({ const Value t159270[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t159269, NM(237), SITE(105081), t159270, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night10_69767)))}; invoke(t159267, NM(199), SITE(105082), t159268, uint32_t(3)); }); })}; invoke(t159265, NM(198), SITE(105083), t159266, uint32_t(1)); }); });
(void)({ const double t159271 = 0.9; set(get(K_69760, NM(110), SITE(105084)), NM(144), Value(t159271), SITE(105085)); t159271; });
if ((({ Value t159274 = ({ const Value t159272 = P14_69773; ({ const Value t159273[] = {Value((-60.0))}; invoke(t159272, NM(90), SITE(105086), t159273, uint32_t(1)); }); }); less(t159274, add(get(K_69760, NM(272), SITE(105087)), Value(300.0)), 1); }) || ({ Value t159277 = ({ const Value t159275 = P14_69773; ({ const Value t159276[] = {Value(60.0)}; invoke(t159275, NM(90), SITE(105088), t159276, uint32_t(1)); }); }); less(t159277, Value((num(get(get(K_69760, NM(212), SITE(105089)), NM(0), SITE(105090))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t159278 = P14_69773; ({ const Value t159279[] = {listed({listed({Value(((-len_69770) / 2.0)), Value((-0.4))}), listed({Value((((-len_69770) / 2.0) - 0.4)), Value((2.4 * h4_69772))}), listed({Value((len_69770 * 0.28)), Value((2.8 * h4_69772))}), listed({Value((len_69770 / 2.0)), Value((4.0 * h4_69772))}), listed({Value((len_69770 * 0.4)), Value(0.4)}), listed({Value((len_69770 * 0.36)), Value((-0.4))})}), hull6_69774}; invoke(t159278, NM(211), SITE(105091), t159279, uint32_t(2)); }); });
(void)({ const Value t159280 = P14_69773; ({ const Value t159281[] = {listed({listed({listed({Value(((-len_69770) / 2.0)), Value(0.5)}), listed({Value((len_69770 * 0.39)), Value(0.7)})})}), ({ const Value t159282[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_69763, undefined, t159282, uint32_t(1)); }), Value(1.0)}; invoke(t159280, NM(213), SITE(105092), t159281, uint32_t(3)); }); });
(void)({ const Value t159283 = P14_69773; ({ const Value t159284[] = {listed({listed({listed({Value(((-len_69770) * 0.4)), Value((1.6 * h4_69772))}), listed({Value((len_69770 * 0.26)), Value((1.9 * h4_69772))})})}), win3_69776, Value(Jmax(1.2, (0.5 * m3_69765)))}; invoke(t159283, NM(213), SITE(105093), t159284, uint32_t(3)); }); });
(void)({ const Value t159285 = P14_69773; ({ const Value t159286[] = {listed({listed({Value(((-len_69770) * 0.42)), Value((2.5 * h4_69772))}), listed({Value(((-len_69770) * 0.4)), Value((4.7 * h4_69772))}), listed({Value((len_69770 * 0.16)), Value((4.7 * h4_69772))}), listed({Value((len_69770 * 0.27)), Value((2.8 * h4_69772))})}), white2_69775}; invoke(t159285, NM(211), SITE(105094), t159286, uint32_t(2)); }); });
(void)({ const Value t159287 = P14_69773; ({ const Value t159288[] = {listed({listed({Value(((-len_69770) * 0.36)), Value((3.0 * h4_69772))}), listed({Value(((-len_69770) * 0.36)), Value((4.2 * h4_69772))}), listed({Value((len_69770 * 0.14)), Value((4.2 * h4_69772))}), listed({Value((len_69770 * 0.22)), Value((3.1 * h4_69772))})}), win3_69776}; invoke(t159287, NM(211), SITE(105095), t159288, uint32_t(2)); }); });
(void)({ const Value t159289 = P14_69773; ({ const Value t159290[] = {listed({listed({Value(((-len_69770) * 0.3)), Value((4.7 * h4_69772))}), listed({Value(((-len_69770) * 0.28)), Value((6.7 * h4_69772))}), listed({Value((len_69770 * 0.04)), Value((6.7 * h4_69772))}), listed({Value((len_69770 * 0.13)), Value((4.7 * h4_69772))})}), white2_69775}; invoke(t159289, NM(211), SITE(105096), t159290, uint32_t(2)); }); });
(void)({ const Value t159291 = P14_69773; ({ const Value t159292[] = {listed({listed({Value(((-len_69770) * 0.22)), Value((5.1 * h4_69772))}), listed({Value(((-len_69770) * 0.22)), Value((6.2 * h4_69772))}), listed({Value((len_69770 * 0.02)), Value((6.2 * h4_69772))}), listed({Value((len_69770 * 0.09)), Value((5.1 * h4_69772))})}), win3_69776}; invoke(t159291, NM(211), SITE(105097), t159292, uint32_t(2)); }); });
if ((len_69770 > 42.0)) {
{
(void)({ const Value t159293 = P14_69773; ({ const Value t159294[] = {listed({listed({Value(((-len_69770) * 0.2)), Value((6.7 * h4_69772))}), listed({Value(((-len_69770) * 0.18)), Value((8.2 * h4_69772))}), listed({Value(((-len_69770) * 0.02)), Value((8.2 * h4_69772))}), listed({Value((len_69770 * 0.02)), Value((6.7 * h4_69772))})}), white2_69775}; invoke(t159293, NM(211), SITE(105098), t159294, uint32_t(2)); }); });
}
}
(void)({ const Value t159295 = P14_69773; ({ const Value t159296[] = {listed({listed({listed({Value(((-len_69770) * 0.1)), Value((6.7 * h4_69772))}), listed({Value(((-len_69770) * 0.13)), Value((11.0 * h4_69772))})}), listed({listed({Value(((-len_69770) * 0.16)), Value((9.4 * h4_69772))}), listed({Value(((-len_69770) * 0.08)), Value((9.4 * h4_69772))})})}), white2_69775, Value(1.4)}; invoke(t159295, NM(213), SITE(105099), t159296, uint32_t(3)); }); });
(void)({ const Value t159297 = P14_69773; ({ const Value t159298[] = {Value(((-len_69770) * 0.13)), Value((11.0 * h4_69772)), Value(0.2), ({ const Value t159299 = K_69760; ({ const Value t159300[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L2_69766, NM(189), SITE(105100))}; invoke(t159299, NM(198), SITE(105101), t159300, uint32_t(2)); }); }), Value(false)}; invoke(t159297, NM(215), SITE(105102), t159298, uint32_t(5)); }); });
if (less(night10_69767, Value(0.02), 1)) {
{
(void)({ const Value t159301 = P14_69773; ({ const Value t159302[] = {Value(((-len_69770) * 0.45)), Value((-0.5)), Value((len_69770 * 0.8)), Value(0.5), ({ const Value t159303 = K_69760; ({ const Value t159304[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night10_69767)))}; invoke(t159303, NM(198), SITE(105103), t159304, uint32_t(2)); }); }), Value(false)}; invoke(t159301, NM(212), SITE(105104), t159302, uint32_t(6)); }); });
(void)({ const Value t159305[] = {K_69760, ({ const Value t159306 = P14_69773; ({ const Value t159307[] = {Value(0.0)}; invoke(t159306, NM(90), SITE(105105), t159307, uint32_t(1)); }); }), ({ const Value t159308 = P14_69773; ({ const Value t159309[] = {Value((-0.4))}; invoke(t159308, NM(207), SITE(105106), t159309, uint32_t(1)); }); }), Value(((len_69770 * 0.4) * m3_69765)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night10_69767)))}; call(G.glow2_2079, undefined, t159305, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// clock 84953
Value w11603(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70602 = c[0]; Value w_70603 = c[1]; Value h4_70604 = c[2]; 
(void)({ const Value t160808 = B12_70602; ({ const Value t160809[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_70604, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t160808, NM(212), SITE(105905), t160809, uint32_t(5)); }); });
(void)({ const Value t160810 = B12_70602; ({ const Value t160811[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t160810, NM(212), SITE(105906), t160811, uint32_t(5)); }); });
(void)({ const Value t160812 = B12_70602; ({ const Value t160813[] = {Value((-1.8)), h4_70604, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t160812, NM(212), SITE(105907), t160813, uint32_t(5)); }); });
(void)({ const Value t160814[] = {B12_70602, listed({listed({Value((-1.9)), add(h4_70604, Value(0.5))}), listed({Value(0.0), add(h4_70604, Value(5.0))}), listed({Value(1.9), add(h4_70604, Value(0.5))})}), element(G.ROOFS4_2550, 0.0)}; call(G.tiles2_2548, undefined, t160814, uint32_t(3)); });
(void)({ const Value t160815 = B12_70602; ({ const Value t160816[] = {listed({listed({Value(0.0), add(h4_70604, Value(5.0))}), listed({Value(0.0), add(h4_70604, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t160815, NM(204), SITE(105908), t160816, uint32_t(3)); }); });
(void)({ const Value t160817 = B12_70602; ({ const Value t160818[] = {Value(0.0), add(h4_70604, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t160817, NM(215), SITE(105909), t160818, uint32_t(4)); }); });
(void)({ const Value t160819 = B12_70602; ({ const Value t160820[] = {Value(0.0), Value((num(h4_70604) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t160819, NM(215), SITE(105910), t160820, uint32_t(4)); }); });
(void)({ const Value t160821 = B12_70602; ({ const Value t160822[] = {Value(0.0), Value((num(h4_70604) - 1.8)), Value(1.0), ({ const Value t160823 = B12_70602; ({ const Value t160824[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t160823, NM(81), SITE(105911), t160824, uint32_t(3)); }); })}; invoke(t160821, NM(215), SITE(105912), t160822, uint32_t(4)); }); });
{ double i_70605 = 0.0;
for (; (i_70605 < 12.0); (i_70605 = (i_70605 + 1.0))) {
{
double a2_70606 = ({ double t160826 = (i_70605 / 12.0); (t160826 * G.TAU45_2537); });
(void)({ const Value t160827 = B12_70602; ({ const Value t160828[] = {listed({listed({Value((std::cos(a2_70606) * 0.78)), Value(((num(h4_70604) - 1.8) + (std::sin(a2_70606) * 0.78)))}), listed({Value((std::cos(a2_70606) * 0.92)), Value(((num(h4_70604) - 1.8) + (std::sin(a2_70606) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t160827, NM(204), SITE(105913), t160828, uint32_t(3)); }); });
}
} }
{ double y_70607 = 2.4;
for (; ({ double t160830 = y_70607; (t160830 < (num(h4_70604) - 4.0)); }); (void)(y_70607 = (y_70607 + 3.0))) {
(void)({ const Value t160831[] = {B12_70602, Value((-0.45)), Value(y_70607), Value(0.9), Value(1.4), G.WARM17_2519, Value(1.0), Value(0.0)}; call(G.win2_2546, undefined, t160831, uint32_t(8)); });
} }
(void)({ const Value t160832 = B12_70602; ({ const Value t160833[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t160832, NM(211), SITE(105914), t160833, uint32_t(3)); }); });
return undefined;
}
// hazard 87631
Value w11749(const Call& c) { (void)c;     Value B12_71055 = c[0]; Value x_71056 = c[1]; Value y_71057 = c[2]; Value w_71058 = c[3]; Value h4_71059 = c[4]; 
const Value t161744 = B12_71055; needObject(t161744); Value c2_71060 = get(t161744, NM(110), SITE(106570));
(void)({ const Value t161745 = c2_71060; invoke(t161745, NM(54), SITE(106571), nullptr, uint32_t(0)); });
(void)({ const Value t161746 = c2_71060; invoke(t161746, NM(141), SITE(106572), nullptr, uint32_t(0)); });
(void)({ const Value t161747 = c2_71060; ({ const Value t161748[] = {x_71056, y_71057, w_71058, h4_71059}; invoke(t161747, NM(235), SITE(106573), t161748, uint32_t(4)); }); });
(void)({ const Value t161749 = c2_71060; invoke(t161749, NM(262), SITE(106574), nullptr, uint32_t(0)); });
(void)({ const Value t161750 = B12_71055; ({ const Value t161751[] = {x_71056, y_71057, w_71058, h4_71059, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t161750, NM(212), SITE(106575), t161751, uint32_t(6)); }); });
{ double e_71061 = (num(x_71056) - num(h4_71059));
for (; ({ double t161754 = e_71061; less(Value(t161754), add(x_71056, w_71058), 0); }); (void)(e_71061 = ({ double t161752 = e_71061; (t161752 + (num(h4_71059) * 1.4)); }))) {
(void)({ const Value t161755 = B12_71055; ({ const Value t161756[] = {listed({listed({Value(e_71061), y_71057}), listed({Value(({ double t161757 = e_71061; (t161757 + (num(h4_71059) * 0.7)); })), y_71057}), listed({Value(({ double t161758 = e_71061; (t161758 + (num(h4_71059) * 1.7)); })), add(y_71057, h4_71059)}), listed({add(Value(e_71061), h4_71059), add(y_71057, h4_71059)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t161755, NM(211), SITE(106576), t161756, uint32_t(3)); }); });
} }
(void)({ const Value t161759 = c2_71060; invoke(t161759, NM(61), SITE(106577), nullptr, uint32_t(0)); });
return undefined;
}
// function 89279
Value w11860(const Call& c) { (void)c;   const Value v_71689 = c.fn->held_()[0];  Value i_71690 = c[0]; 
return ({ const Value t163563[] = {({ const Value t163564 = v_71689; ({ const Value t163565[] = {i_71690, add(i_71690, Value(2.0))}; invoke(t163564, NM(197), SITE(107591), t163565, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(107590)), undefined, t163563, uint32_t(2)); });
}
// roof2 90643
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_72297 = c[0]; Value P14_72298 = c[1]; Value x_72299 = c[2]; Value w_72300 = c[3]; Value y_72301 = c[4]; Value h4_72302 = c[5]; Value col_72303 = c[6]; Value t164944 = c[7]; if (t164944.undef()) t164944 = Value(object()); Value o_72304 = t164944; 
const Value t164945 = K_72297; needObject(t164945); Value c2_72305 = get(t164945, NM(110), SITE(108393)); Value kind3_72306 = ({ const Value t164946 = get(o_72304, NM(9), SITE(108394)); truthy(t164946) ? t164946 : TX(2275); }); Value e_72307 = ({ const Value t164947 = get(o_72304, NM(904), SITE(108395)); !t164947.none() ? t164947 : Value(1.4); }); Value W8_72308 = add(Value((num(w_72300) / 2.0)), e_72307); Value up6_72309 = ({ const Value t164948 = get(o_72304, NM(616), SITE(108396)); !t164948.none() ? t164948 : Value((0.05 * num(W8_72308))); }); Value R3_72310 = (equal(kind3_72306, TX(146)) ? ({ double t164950 = (num(w_72300) / 2.0); add(Value(t164950), ({ const Value t164949 = get(o_72304, NM(1272), SITE(108397)); !t164949.none() ? t164949 : Value(0.5); })); }) : Value((equal(kind3_72306, TX(151)) ? Jmax(0.6, ({ double t164951 = (num(w_72300) / 2.0); (t164951 - (num(h4_72302) * 1.05)); })) : Jmax(1.0, (num(w_72300) * 0.36))))); double k_72311 = (equal(kind3_72306, TX(146)) ? 1.0 : 0.46); Value t_72312 = ({ const Value t164952 = get(o_72304, NM(980), SITE(108398)); !t164952.none() ? t164952 : Value(Jmax(0.16, (num(h4_72302) * 0.07))); }); Value l_72313 = Value(array()); double n3_72314 = 7.0;
if (equal(kind3_72306, TX(146))) {
{
(void)({ const Value t164953 = l_72313; ({ const Value t164954[] = {listed({Value((num(x_72299) - num(R3_72310))), y_72301}), listed({Value(((num(x_72299) - num(R3_72310)) + 0.12)), add(y_72301, h4_72302)})}; invoke(t164953, NM(5), SITE(108399), t164954, uint32_t(2)); }); });
(void)({ const Value t164955 = l_72313; ({ const Value t164956[] = {listed({Value((num(add(x_72299, R3_72310)) - 0.12)), add(y_72301, h4_72302)}), listed({add(x_72299, R3_72310), y_72301})}; invoke(t164955, NM(5), SITE(108400), t164956, uint32_t(2)); }); });
(void)({ const Value t164957 = P14_72298; ({ const Value t164958[] = {l_72313, col_72303}; invoke(t164957, NM(211), SITE(108401), t164958, uint32_t(2)); }); });
}
} else {
{
{ double i_72318 = 0.0;
for (; (i_72318 <= n3_72314); (i_72318 = (i_72318 + 1.0))) {
{
double u_72319 = (i_72318 / n3_72314); double v_72320 = (((u_72319 * u_72319) * 0.4) + (u_72319 * 0.6));
(void)({ const Value t164960 = l_72313; ({ const Value t164961[] = {listed({Value((num(x_72299) - num(({ const Value t164962[] = {W8_72308, Value((num(R3_72310) * 1.04)), Value(u_72319)}; call(G.mix_26, undefined, t164962, uint32_t(3)); })))), ({ Value t164963 = add(y_72301, Value((num(up6_72309) * Jpow((1.0 - u_72319), 3.0)))); add(t164963, Value(((num(h4_72302) * k_72311) * v_72320))); })})}; invoke(t164960, NM(5), SITE(108402), t164961, uint32_t(1)); }); });
}
} }
if (equal(kind3_72306, TX(2275))) {
(void)({ const Value t164964 = l_72313; ({ const Value t164965[] = {listed({Value((num(x_72299) - num(R3_72310))), add(add(y_72301, Value((num(h4_72302) * k_72311))), Value(0.02))}), listed({Value((num(x_72299) - (num(R3_72310) * 0.985))), add(y_72301, h4_72302)})}; invoke(t164964, NM(5), SITE(108403), t164965, uint32_t(2)); }); });
} else {
(void)({ const Value t164966 = l_72313; ({ const Value t164967[] = {listed({Value((num(x_72299) - (num(R3_72310) * 0.96))), add(y_72301, h4_72302)})}; invoke(t164966, NM(5), SITE(108404), t164967, uint32_t(1)); }); });
}
Value m3_72317 = lengthOf(l_72313, SITE(108405));
{ double i_72321 = (num(m3_72317) - 1.0);
for (; (i_72321 >= 0.0); (i_72321 = (i_72321 - 1.0))) {
(void)({ const Value t164969 = l_72313; ({ const Value t164970[] = {listed({Value(({ double t164971 = (2.0 * num(x_72299)); (t164971 - num(element(element(l_72313, i_72321), 0.0))); })), element(element(l_72313, i_72321), 1.0)})}; invoke(t164969, NM(5), SITE(108406), t164970, uint32_t(1)); }); });
} }
{ double i_72322 = n3_72314;
for (; (i_72322 >= (-n3_72314)); (i_72322 = (i_72322 - 1.0))) {
{
double u_72323 = (i_72322 / n3_72314);
(void)({ const Value t164973 = l_72313; ({ const Value t164974[] = {listed({add(x_72299, Value((u_72323 * num(W8_72308)))), add(y_72301, Value((num(up6_72309) * Jpow(std::fabs(u_72323), 4.0))))})}; invoke(t164973, NM(5), SITE(108407), t164974, uint32_t(1)); }); });
}
} }
(void)({ const Value t164975 = P14_72298; ({ const Value t164976[] = {l_72313, col_72303}; invoke(t164975, NM(211), SITE(108408), t164976, uint32_t(2)); }); });
}
}
if ((less(get(P14_72298, NM(200), SITE(108409)), Value(2.4), 1) && !truthy(get(o_72304, NM(87), SITE(108410))))) {
{
Value g_72324 = Value(array()); double s2_72325 = ({ Value t164978 = ({ const Value t164977 = get(o_72304, NM(152), SITE(108411)); truthy(t164977) ? t164977 : Value(0.46); }); Jmax(num(t164978), (3.0 / num(get(P14_72298, NM(200), SITE(108412))))); }); Value a2_72326 = (equal(kind3_72306, TX(146)) ? R3_72310 : W8_72308);
{ double q3_72327 = ((-num(a2_72326)) + s2_72325);
for (; less(Value(q3_72327), a2_72326, 0); (void)(q3_72327 = (q3_72327 + s2_72325))) {
{
double u_72328 = (q3_72327 / num(a2_72326)); Value top2_72329 = (less(Value(std::fabs(q3_72327)), R3_72310, 0) ? h4_72302 : Value(({ double t164982 = (num(h4_72302) * k_72311); (t164982 * Jpow(num(({ const Value t164980[] = {Value(({ double t164981 = (num(a2_72326) - std::fabs(q3_72327)); (t164981 / (num(a2_72326) - num(R3_72310))); }))}; call(G.clamp_25, undefined, t164980, uint32_t(1)); })), 1.25)); })));
if (less(top2_72329, Value((num(h4_72302) * 0.12)), 1)) {
(void)({ const Value t164983 = g_72324; ({ const Value t164984[] = {listed({listed({add(x_72299, Value(q3_72327)), add(add(y_72301, Value((num(up6_72309) * Jpow(std::fabs(u_72328), 4.0)))), t_72312)}), listed({add(x_72299, Value(({ double t164986 = q3_72327; (t164986 * num((equal(kind3_72306, TX(146)) ? Value(1.0) : ({ const Value t164985[] = {Value(1.0), Value((num(R3_72310) / num(a2_72326))), Value((num(top2_72329) / num(h4_72302)))}; call(G.mix_26, undefined, t164985, uint32_t(3)); })))); }))), Value(({ Value t164987 = add(y_72301, top2_72329); (num(t164987) - (0.05 * num(h4_72302))); }))})})}; invoke(t164983, NM(5), SITE(108413), t164984, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t164988 = P14_72298; ({ const Value t164989[] = {g_72324, ({ const Value t164990[] = {K_72297, Value(0.13)}; call(G.shade7_2809, undefined, t164990, uint32_t(2)); }), Value(0.7)}; invoke(t164988, NM(213), SITE(108414), t164989, uint32_t(3)); }); });
}
}
if (truthy(get(o_72304, NM(1520), SITE(108415)))) {
{
(void)({ const Value t164991 = P14_72298; ({ const Value t164992[] = {({ const Value t164993 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t164994[] = {Value(function(w11982, "", 1, {x_72299, W8_72308, R3_72310, y_72301, h4_72302}, 2))}; invoke(t164993, NM(41), SITE(108416), t164994, uint32_t(1)); }); }), ({ const Value t164995[] = {K_72297, Value(0.08)}; call(G.shade7_2809, undefined, t164995, uint32_t(2)); }), Value(0.8)}; invoke(t164991, NM(213), SITE(108417), t164992, uint32_t(3)); }); });
}
}
(void)({ const Value t164996 = P14_72298; ({ const Value t164997[] = {listed({listed({Value((num(x_72299) - num((equal(kind3_72306, TX(146)) ? R3_72310 : W8_72308)))), add(y_72301, (equal(kind3_72306, TX(146)) ? Value(0.0) : up6_72309))}), listed({Value((num(x_72299) - (num(W8_72308) * 0.5))), y_72301, x_72299, y_72301}), listed({add(x_72299, Value((num(W8_72308) * 0.5))), y_72301, add(x_72299, (equal(kind3_72306, TX(146)) ? R3_72310 : W8_72308)), add(y_72301, (equal(kind3_72306, TX(146)) ? Value(0.0) : up6_72309))}), listed({add(x_72299, Value((num((equal(kind3_72306, TX(146)) ? R3_72310 : W8_72308)) * 0.98))), Value(({ double t164998 = (num(y_72301) - num(t_72312)); (t164998 + (equal(kind3_72306, TX(146)) ? 0.0 : (num(up6_72309) * 0.8))); }))}), listed({add(x_72299, Value((num(W8_72308) * 0.5))), Value((num(y_72301) - num(t_72312))), x_72299, Value((num(y_72301) - num(t_72312)))}), listed({Value((num(x_72299) - (num(W8_72308) * 0.5))), Value((num(y_72301) - num(t_72312))), Value((num(x_72299) - (num((equal(kind3_72306, TX(146)) ? R3_72310 : W8_72308)) * 0.98))), Value(({ double t164999 = (num(y_72301) - num(t_72312)); (t164999 + (equal(kind3_72306, TX(146)) ? 0.0 : (num(up6_72309) * 0.8))); }))})}), ({ const Value t165000 = K_72297; ({ const Value t165001[] = {({ const Value t165002 = K_72297; ({ const Value t165003[] = {({ const Value t165004 = get(K_72297, NM(154), SITE(108418)); ({ const Value t165005[] = {({ const Value t165006 = get(o_72304, NM(1271), SITE(108419)); truthy(t165006) ? t165006 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t165004, NM(237), SITE(108420), t165005, uint32_t(1)); }); }), G.BLACK20_2784, Value(0.25)}; invoke(t165002, NM(199), SITE(108421), t165003, uint32_t(3)); }); })}; invoke(t165000, NM(198), SITE(108422), t165001, uint32_t(1)); }); }), Value(false)}; invoke(t164996, NM(461), SITE(108423), t164997, uint32_t(3)); }); });
Value rr2_72315 = (equal(kind3_72306, TX(146)) ? Value((num(R3_72310) - 0.1)) : R3_72310); Value q2_72316 = ({ const Value t165007 = get(o_72304, NM(1048), SITE(108424)); truthy(t165007) ? t165007 : col_72303; });
(void)({ const Value t165008 = P14_72298; ({ const Value t165009[] = {Value((num(x_72299) - num(rr2_72315))), Value((num(add(y_72301, h4_72302)) - 0.02)), Value((num(rr2_72315) * 2.0)), Value(Jmax(0.16, (num(h4_72302) * 0.085))), q2_72316}; invoke(t165008, NM(212), SITE(108425), t165009, uint32_t(5)); }); });
if ((!equal(get(o_72304, NM(483), SITE(108426)), Value(false)) && less(get(P14_72298, NM(200), SITE(108427)), Value(2.0), 1))) {
for (Walk t165010(listed({Value((-1.0)), Value(1.0)})); t165010.next();) { Value d_72331 = t165010.now();
(void)({ const Value t165011 = P14_72298; ({ const Value t165012[] = {listed({listed({add(x_72299, Value((num(d_72331) * num(rr2_72315)))), Value((num(add(y_72301, h4_72302)) - 0.05))}), listed({add(x_72299, Value((num(d_72331) * num(add(rr2_72315, Value(0.1)))))), ({ Value t165013 = add(y_72301, h4_72302); add(t165013, Value((num(h4_72302) * 0.2))); })}), listed({add(x_72299, Value((num(d_72331) * (num(rr2_72315) - 0.16)))), ({ Value t165014 = add(y_72301, h4_72302); add(t165014, Value((num(h4_72302) * 0.085))); })})}), q2_72316}; invoke(t165011, NM(211), SITE(108428), t165012, uint32_t(2)); }); });
}
}
return undefined;
}
// function 90789
Value w12000(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_72452 = c.fn->held_()[0]; const Value wide4_72450 = c.fn->held_()[1]; const Value low9_72451 = c.fn->held_()[2];  Value s2_72453 = c[0]; 
Value m3_72454 = Value(array());

(void)f12001(0.0, 0.0, (0.06 * (num(({ const Value t165217[] = {s2_72453, Value(1.0)}; call(G.hash_29, undefined, t165217, uint32_t(2)); })) - 0.5)), low9_72451, 0.026, 4.0, m3_72454, rise_72452, wide4_72450, s2_72453);
Value g_72456 = ({ const Value t165218[] = {m3_72454}; call(G.many3_2088, undefined, t165218, uint32_t(1)); });
(void)({ const double t165219 = 0.0; set(g_72456, NM(1402), Value(t165219), SITE(108508)); t165219; });
return g_72456;
}
// add10 90904
Value f12018(Value e_72553, Value c2_72545, Value at14_72548) { 
(void)({ const Value t165405 = e_72553; ({ const Value t165406[] = {Value(function(w12019, "", 2, {c2_72545, at14_72548}, 2))}; invoke(t165405, NM(12), SITE(108566), t165406, uint32_t(1)); }); });
(void)({ const Value t165407 = c2_72545; invoke(t165407, NM(146), SITE(108567), nullptr, uint32_t(0)); });
return undefined;
}
// pickOf2 91344
Value w12031(const Call& c) { (void)c;     Value l_72622 = c[0]; Value h4_72623 = c[1]; 
return element(l_72622, ({ double t165532 = (num(lengthOf(l_72622, SITE(108633))) - 1.0); Jmin(t165532, double(i32((num(h4_72623) * num(lengthOf(l_72622, SITE(108634))))) | i32(0.0))); }));
}
// function 92042
Value w12067(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72795 = c.fn->held_()[0]; const Value P14_72796 = c.fn->held_()[1]; const Value G15_72799 = c.fn->held_()[2]; const double n3_72802 = num(c.fn->held_()[3]); const Value X_72800 = c.fn->held_()[4];   
return ({ const Value t165757[] = {K_72795, P14_72796, Value((num(G15_72799) * 0.5)), Value((num(G15_72799) * 0.5)), Value((n3_72802 + 1.0)), X_72800}; call(G.townhouse2_2885, undefined, t165757, uint32_t(6)); });
}
// footbridge 93870
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_73264 = c[0]; Value i_73265 = c[1]; Value T4_73266 = c[2]; 
Value P14_73267 = ({ const Value t166832[] = {K_73264, T4_73266}; call(G.at6_2906, undefined, t166832, uint32_t(2)); }); Value q2_73268 = get(T4_73266, NM(206), SITE(109287)); double w_73269 = 46.0;
Value deck4_73271 = Value(array()); Value top2_73272 = Value(array()); Value l_73273 = Value(array());
{ double e_73275 = 0.0;
for (; (e_73275 <= 16.0); (e_73275 = (e_73275 + 1.0))) {
{
double u_73276 = (e_73275 / 16.0);
(void)({ const Value t166834 = deck4_73271; ({ const Value t166835[] = {listed({Value(((-w_73269) + ((2.0 * w_73269) * u_73276))), Value(f12138(u_73276, K_73264))})}; invoke(t166834, NM(5), SITE(109288), t166835, uint32_t(1)); }); });
(void)({ const Value t166836 = top2_73272; ({ const Value t166837[] = {listed({Value(((-w_73269) + ((2.0 * w_73269) * u_73276))), Value((22.0 - (11.4 * std::sin((u_73276 * M_PI)))))})}; invoke(t166836, NM(5), SITE(109289), t166837, uint32_t(1)); }); });
(void)({ const Value t166838 = l_73273; ({ const Value t166839[] = {listed({element(deck4_73271, e_73275), element(top2_73272, e_73275)})}; invoke(t166838, NM(5), SITE(109290), t166839, uint32_t(1)); }); });
}
} }
for (Walk t166840(listed({Value((-w_73269)), Value(w_73269)})); t166840.next();) { Value a2_73277 = t166840.now();
{
(void)({ const Value t166841 = P14_73267; ({ const Value t166842[] = {Value((num(a2_73277) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t166843[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_73268, undefined, t166843, uint32_t(1)); })}; invoke(t166841, NM(212), SITE(109291), t166842, uint32_t(5)); }); });
(void)({ const Value t166844 = P14_73267; ({ const Value t166845[] = {listed({listed({Value((num(a2_73277) - ((14.0 * Jsign(num(a2_73277))) * (-1.0)))), Value((-8.0))}), listed({add(a2_73277, Value(((14.0 * Jsign(num(a2_73277))) * (-0.2)))), Value(13.0)}), listed({add(a2_73277, Value((Jsign(num(a2_73277)) * 26.0))), Value(18.0)}), listed({add(a2_73277, Value((Jsign(num(a2_73277)) * 30.0))), Value((-8.0))})}), ({ const Value t166846[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_73268, undefined, t166846, uint32_t(1)); })}; invoke(t166844, NM(211), SITE(109292), t166845, uint32_t(2)); }); });
(void)({ const Value t166847[] = {K_73264, P14_73267, add(a2_73277, Value((Jsign(num(a2_73277)) * 12.0))), Value(13.0), TX(2277), Value(1.0), null, Value(12.0)}; call(G.grow2_2842, undefined, t166847, uint32_t(8)); });
(void)({ const Value t166848[] = {K_73264, P14_73267, add(a2_73277, Value((Jsign(num(a2_73277)) * 20.0))), Value(17.0), TX(2314), Value(2.0), null, Value(14.0)}; call(G.grow2_2842, undefined, t166848, uint32_t(8)); });
}
}
(void)({ const Value t166849 = P14_73267; ({ const Value t166850[] = {l_73273, get(T4_73266, NM(204), SITE(109293)), Value(0.7)}; invoke(t166849, NM(213), SITE(109294), t166850, uint32_t(3)); }); });
(void)({ const Value t166851 = P14_73267; ({ const Value t166852[] = {listed({top2_73272}), ({ const Value t166853[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_73268, undefined, t166853, uint32_t(1)); }), Value(1.4)}; invoke(t166851, NM(213), SITE(109295), t166852, uint32_t(3)); }); });
(void)({ const Value t166854 = P14_73267; ({ const Value t166855[] = {listed({deck4_73271}), ({ const Value t166856[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_73268, undefined, t166856, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_73267, NM(200), SITE(109296))))))}; invoke(t166854, NM(213), SITE(109297), t166855, uint32_t(3)); }); });
if (less(get(get(K_73264, NM(154), SITE(109298)), NM(231), SITE(109299)), Value(0.3), 1)) {
{ double e_73278 = 0.0;
for (; (e_73278 < 2.0); (e_73278 = (e_73278 + 1.0))) {
{
double u_73279 = Jmod(num(({ double t166861 = ({ double t166858 = (num(get(K_73264, NM(105), SITE(109300))) * 0.012); (t166858 + (e_73278 * 0.37)); }); add(Value(t166861), ({ const Value t166859 = T4_73266; ({ const Value t166860[] = {Value(3.0)}; invoke(t166859, NM(108), SITE(109301), t166860, uint32_t(1)); }); })); })), 1.0); double x_73280 = ((-w_73269) + ((2.0 * w_73269) * u_73279)); Value k_73281 = ({ const Value t166862 = K_73264; ({ const Value t166863[] = {({ Value t166864 = get(i_73265, NM(86), SITE(109302)); add(t166864, Value(e_73278)); })}; invoke(t166862, NM(330), SITE(109303), t166863, uint32_t(1)); }); }); double a2_73282 = Jmin(Jmin(1.0, (u_73279 * 12.0)), ((1.0 - u_73279) * 12.0));
(void)({ const Value t166865 = P14_73267; ({ const Value t166866[] = {listed({listed({listed({Value(x_73280), Value((f12138(u_73279, K_73264) + 0.4))}), listed({Value(x_73280), Value((f12138(u_73279, K_73264) + 1.6))})})}), ({ const Value t166867 = K_73264; ({ const Value t166868[] = {({ const Value t166869 = K_73264; ({ const Value t166870[] = {get(k_73281, NM(112), SITE(109304))}; invoke(t166869, NM(1452), SITE(109305), t166870, uint32_t(1)); }); }), Value(a2_73282)}; invoke(t166867, NM(198), SITE(109306), t166868, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_73267, NM(200), SITE(109307))))))}; invoke(t166865, NM(213), SITE(109308), t166866, uint32_t(3)); }); });
(void)({ const Value t166871 = P14_73267; ({ const Value t166872[] = {Value(x_73280), Value((f12138(u_73279, K_73264) + 1.9)), Value(0.2), ({ const Value t166873 = K_73264; ({ const Value t166874[] = {({ const Value t166875 = K_73264; ({ const Value t166876[] = {get(k_73281, NM(114), SITE(109309))}; invoke(t166875, NM(1452), SITE(109310), t166876, uint32_t(1)); }); }), Value(a2_73282)}; invoke(t166873, NM(198), SITE(109311), t166874, uint32_t(2)); }); }), Value(false)}; invoke(t166871, NM(215), SITE(109312), t166872, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// day16 96134
Value w12352(const Call& c) { (void)c;     Value e_74663 = c[0]; 
return Value(less(get(e_74663, NM(189), SITE(111503)), Value(0.6), 0));
}
// reset 96883
Value w12401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74810 = c[0]; 
(void)({ const Value t171006 = construct(global(NM(375), SITE(111529)), nullptr, uint32_t(0)); set(self, NM(2462), t171006, SITE(111530)); t171006; });
(void)({ const double t171008 = ({ double t171007 = std::floor((num(s2_74810) / G.STEP9_3022)); (t171007 * G.STEP9_3022); }); set(self, NM(78), Value(t171008), SITE(111531)); t171008; });
Value a2_74811 = ({ const Value t171009 = self; ({ const Value t171010[] = {get(self, NM(78), SITE(111532))}; invoke(t171009, NM(2906), SITE(111533), t171010, uint32_t(1)); }); });
(void)({ const double t171011 = 1.0; set(self, NM(97), Value(t171011), SITE(111534)); t171011; });
(void)({ const double t171012 = 0.0; set(self, NM(200), Value(t171012), SITE(111535)); t171012; });
(void)({ const double t171013 = G.BLOCK2_3023; set(self, NM(94), Value(t171013), SITE(111536)); t171013; });
double N8_74812 = (G.BLOCK2_3023 * 2.0);
(void)({ const Value t171015 = ({ const Value t171014[] = {Value(N8_74812)}; construct(global(NM(403), SITE(111537)), t171014, uint32_t(1)); }); set(self, NM(90), t171015, SITE(111538)); t171015; });
(void)({ const Value t171017 = ({ const Value t171016[] = {Value(N8_74812)}; construct(global(NM(403), SITE(111539)), t171016, uint32_t(1)); }); set(self, NM(598), t171017, SITE(111540)); t171017; });
(void)({ const Value t171019 = ({ const Value t171018[] = {Value(N8_74812)}; construct(global(NM(403), SITE(111541)), t171018, uint32_t(1)); }); set(self, NM(1369), t171019, SITE(111542)); t171019; });
(void)({ const Value t171021 = ({ const Value t171020[] = {Value(N8_74812)}; construct(global(NM(403), SITE(111543)), t171020, uint32_t(1)); }); set(self, NM(968), t171021, SITE(111544)); t171021; });
(void)({ Value t171023 = get(self, NM(1369), SITE(111545)); ({ const Value t171022 = a2_74811; put(t171023, get(self, NM(94), SITE(111546)), t171022); t171022; }); });
return undefined;
}
// rise 98076
double f12489(double e_75207) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_75207 / 74.0), 2.0))));
}
// lamp8 98192
Value w12512(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim10_75315 = c.fn->held_()[0]; const Value m3_75309 = c.fn->held_()[1]; const Value U2_75307 = c.fn->held_()[2]; const Value V3_75308 = c.fn->held_()[3];  Value u_75362 = c[0]; Value y_75363 = c[1]; 
if (less(dim10_75315, Value(0.05), 1)) {
(void)({ const Value t171983 = get(self, NM(226), SITE(112288)); ({ const Value t171984[] = {listed({f12505(u_75362, y_75363, Value(0.0), m3_75309, U2_75307, V3_75308), (less(u_75362, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_75362, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t171983, NM(5), SITE(112289), t171984, uint32_t(1)); }); });
}
return undefined;
}
// at8 98539
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value w_75448 = c[0]; Value X_75449 = c[1]; 
return ({ const Value t172035 = ({ const Value t172034[] = {w_75448, X_75449}; call(G.near10_3112, undefined, t172034, uint32_t(2)); }); ({ const Value t172036[] = {Value(function(w12526, "", 1, {X_75449}, 2))}; invoke(t172035, NM(332), SITE(112336), t172036, uint32_t(1)); }); });
}
// coat2 99875
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value w_75896 = c[0]; Value a2_75897 = c[1]; Value b_75898 = c[2]; 
if (truthy(get(w_75896, NM(71), SITE(112995)))) {
{
Value t2_75905 = ({ const Value t173265 = get(({ const Value t173264[] = {w_75896}; call(G.siteOf_3140, undefined, t173264, uint32_t(1)); }), NM(263), SITE(112996)); truthy(t173265) ? t173265 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t173266 = array(2); spread(t173266, t2_75905); t173266->push(Value(250.0)); const Value t173266r = call(G.four_3148, undefined, t173266->a, uint32_t(t173266->n)); keep(t173266); t173266r; }), ({ Arr* t173267 = array(2); spread(t173267, t2_75905); t173267->push(Value(100.0)); const Value t173267r = call(G.four_3148, undefined, t173267->a, uint32_t(t173267->n)); keep(t173267); t173267r; }), ({ const Value t173268[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3148, undefined, t173268, uint32_t(4)); })});
}
}
Value A3_75899 = ({ const Value t173269[] = {w_75896}; call(G.ageOf_1206, undefined, t173269, uint32_t(1)); }); double m3_75900 = (num(add(a2_75897, b_75898)) / 2.0); Value k_75901 = ({ const Value t173270 = A3_75899; ({ const Value t173271[] = {Value(m3_75900)}; invoke(t173270, NM(70), SITE(112997), t173271, uint32_t(1)); }); }); Value t_75902 = (less(get(({ const Value t173274 = w_75896; ({ const Value t173275[] = {Value(m3_75900)}; invoke(t173274, NM(98), SITE(112999), t173275, uint32_t(1)); }); }), NM(485), SITE(113000)), Value(0.5), 1) ? ({ const Value t173272 = A3_75899; ({ const Value t173273[] = {Value(m3_75900), Value((-1.0))}; invoke(t173272, NM(70), SITE(112998), t173273, uint32_t(2)); }); }) : k_75901); Value s2_75903 = ({ const Value t173278 = ({ const Value t173276 = A3_75899; ({ const Value t173277[] = {a2_75897, b_75898}; invoke(t173276, NM(1274), SITE(113001), t173277, uint32_t(2)); }); }); ({ const Value t173279[] = {Value(function(w12604, "", 1, {}, 2))}; invoke(t173278, NM(332), SITE(113002), t173279, uint32_t(1)); }); }); Value f3_75904 = (truthy(s2_75903) ? get(s2_75903, NM(166), SITE(113003)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t173280 = array(2); spread(t173280, get(k_75901, NM(263), SITE(113004))); t173280->push(Value((250.0 * num(get(k_75901, NM(237), SITE(113005)))))); const Value t173280r = call(G.four_3148, undefined, t173280->a, uint32_t(t173280->n)); keep(t173280); t173280r; }), ({ Arr* t173281 = array(2); spread(t173281, get(t_75902, NM(263), SITE(113006))); t173281->push(Value((160.0 * num(get(k_75901, NM(518), SITE(113007)))))); const Value t173281r = call(G.four_3148, undefined, t173281->a, uint32_t(t173281->n)); keep(t173281); t173281r; }), ({ const Value t173282[] = {Value((128.0 * num(element(f3_75904, 0.0)))), Value((128.0 * num(element(f3_75904, 1.0)))), Value((128.0 * num(element(f3_75904, 2.0)))), Value((truthy(s2_75903) ? 200.0 : 0.0))}; call(G.four_3148, undefined, t173282, uint32_t(4)); })});
}
// zed 100671
Value w12680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_76256 = c[0]; Value f3_76257 = c[1]; Value lat2_76258 = c[2]; 
return Value((less(side7_76256, Value(0.0), 0) ? (30.0 - num(lat2_76258)) : ((num(lat2_76258) - num(get(f3_76257, NM(1650), SITE(113510)))) + 35.6)));
}
// band5 100709
Value f12689(Value l_76304, Value oa_76305, Value ua_76306, Value ob_76307, Value ub_76308, Value col_76309, Value k_76310, Value F6_76286, Value L2_76277, Value pt_76288, Value W8_76289, Value cache2_76285, Value sc_76276, Value out8_76278, Value S03_76283) { 
{ double i_76311 = 0.0;
for (; ({ double t173995 = (i_76311 + 1.0); less(Value(t173995), lengthOf(l_76304, SITE(113602)), 0); }); (i_76311 = (i_76311 + 1.0))) {
{
Value a2_76312 = f12686(element(l_76304, i_76311), cache2_76285, sc_76276, out8_76278); Value b_76313 = f12686(element(l_76304, (i_76311 + 1.0)), cache2_76285, sc_76276, out8_76278); Value c2_76315 = (equal(Value(kindOf(col_76309)), TX(98)) ? ({ const Value t173996[] = {a2_76312, b_76313}; call(col_76309, undefined, t173996, uint32_t(2)); }) : col_76309);
if (!truthy(c2_76315)) {
continue;
}
Value va_76316 = ({ Value t173997 = f12690(oa_76305, a2_76312); add(t173997, Value((num(f12690(ua_76306, a2_76312)) * 0.7))); }); Value vb_76317 = ({ Value t173998 = f12690(ob_76307, a2_76312); add(t173998, Value((num(f12690(ub_76308, a2_76312)) * 0.7))); });
(void)({ const Value t173999 = L2_76277; ({ const Value t174000[] = {({ Value t174001 = f12690(oa_76305, a2_76312); f12687(a2_76312, t174001, f12690(ua_76306, a2_76312), out8_76278); }), ({ Value t174002 = f12690(oa_76305, b_76313); f12687(b_76313, t174002, f12690(ua_76306, b_76313), out8_76278); }), ({ Value t174003 = f12690(ob_76307, b_76313); f12687(b_76313, t174003, f12690(ub_76308, b_76313), out8_76278); }), ({ Value t174004 = f12690(ob_76307, a2_76312); f12687(a2_76312, t174004, f12690(ub_76308, a2_76312), out8_76278); }), c2_76315, k_76310, f12688(a2_76312, va_76316, S03_76283), f12688(b_76313, va_76316, S03_76283), f12688(b_76313, vb_76317, S03_76283), f12688(a2_76312, vb_76317, S03_76283)}; invoke(t173999, NM(1605), SITE(113603), t174000, uint32_t(10)); }); });
}
} }
return undefined;
}
Value w12689(const Call& c) { (void)c; const Value F6_76286 = c.fn->held_()[0]; const Value L2_76277 = c.fn->held_()[1]; const Value pt_76288 = c.fn->held_()[2]; const Value W8_76289 = c.fn->held_()[3]; const Value cache2_76285 = c.fn->held_()[4]; const Value sc_76276 = c.fn->held_()[5]; const Value out8_76278 = c.fn->held_()[6]; const Value S03_76283 = c.fn->held_()[7]; return Value(f12689(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_76286, L2_76277, pt_76288, W8_76289, cache2_76285, sc_76276, out8_76278, S03_76283)); }
// V3 101031
Value f12778(double i_76758, double j_76759, double nu_76726, double nv_76727, Value d_76710, Value F6_76713, Value pt_76714, Value G15_76725, Value out8_76718) { 
double u_76760 = (((i_76758 / nu_76726) * M_PI) * 2.0); double e_76761 = ((Jpow((j_76759 / nv_76727), 0.86) * M_PI) / 2.0); double r_76762 = std::cos(e_76761); Value X_76763 = ({ Value t174690 = get(d_76710, NM(1039), SITE(113904)); add(t174690, Value(((num(get(d_76710, NM(69), SITE(113905))) * r_76762) * std::cos(u_76760)))); }); Value z_76764 = ({ Value t174691 = get(d_76710, NM(1601), SITE(113906)); add(t174691, Value(((num(get(d_76710, NM(69), SITE(113907))) * r_76762) * std::sin(u_76760)))); }); Value f3_76765 = ({ const Value t174692[] = {X_76763}; call(F6_76713, undefined, t174692, uint32_t(1)); }); Value p_76766 = ({ const Value t174693[] = {f3_76765, Value((30.0 - num(z_76764))), Value(0.0)}; call(pt_76714, undefined, t174693, uint32_t(3)); });
(void)({ const double t174695 = ({ double t174694 = (num(G15_76725) - num(get(out8_76718, NM(33), SITE(113908)))); (t174694 + (num(get(d_76710, NM(407), SITE(113909))) * std::sin(e_76761))); }); put(p_76766, Value(1.0), Value(t174695)); t174695; });
(void)({ const Value t174696 = p_76766; ({ const Value t174697[] = {X_76763, Value((30.0 - num(z_76764)))}; invoke(t174696, NM(5), SITE(113910), t174697, uint32_t(2)); }); });
return p_76766;
}
// function 101542
Value w12902(const Call& c) { (void)c;     Value e_77338 = c[0]; 
return Value((({ Value t175440 = element(e_77338, 1.0); (num(t175440) - num(element(e_77338, 0.0))); }) > 1.8));
}
// function 101621
Value w12911(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77384 = c.fn->held_()[0];  Value q2_77403 = c[0]; 
return Value(({ double t175570 = std::fabs((num(get(q2_77403, NM(64), SITE(114663))) - num(s2_77384))); less(Value(t175570), add(get(G.STOP_553, NM(80), SITE(114664)), Value(20.0)), 0); }));
}
// read3 102681
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value what_77669 = c[0]; 
Value H6_77670 = ({ const Value t175950[] = {what_77669}; call(G.hintOf_3248, undefined, t175950, uint32_t(1)); });
return (truthy(get(H6_77670, NM(618), SITE(114948))) ? null : Value(function(w12973, "", 1, {H6_77670}, 2)));
}
// boards 102912
Value w12983(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3316;
}
// feet 102915
Value w12986(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6130;
}
// sh 104019
Value w13034(const Call& c) { (void)c;     Value c2_77867 = c[0]; Value k_77868 = c[1]; 
return ({ const Value t176410 = c2_77867; ({ const Value t176411[] = {Value(function(w13035, "", 1, {k_77868}, 2))}; invoke(t176410, NM(41), SITE(115198), t176411, uint32_t(1)); }); });
}
// piece 104625
Value w13098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78109 = c[0]; Value len_78110 = c[1]; Value step4_78111 = c[2]; Value D9_78112 = c[3]; Value fine_78113 = c[4]; 
Value w_78114 = get(self, NM(30), SITE(115612)); Value T4_78115 = get(self, NM(104), SITE(115613)); double S03_78116 = (num(k_78109) * num(len_78110)); Value o0_78117 = ({ const Value t176882 = T4_78115; ({ const Value t176883[] = {Value(S03_78116), Value(object())}; invoke(t176882, NM(6), SITE(115614), t176883, uint32_t(2)); }); }); Value ox_78118 = get(o0_78117, NM(0), SITE(115615)); Value oy_78119 = get(o0_78117, NM(33), SITE(115616)); Value oz_78120 = get(o0_78117, NM(88), SITE(115617)); Value L2_78121 = ({ const Value t176884[] = {Value((truthy(fine_78113) ? 4000.0 : 2400.0))}; construct(G.Heap_3373, t176884, uint32_t(1)); }); Value out8_78122 = made(SHAPE(1884), {Value(S03_78116), len_78110, ox_78118, oy_78119, oz_78120, Value(array()), Value(array()), Value(array())}); double N8_78123 = Jround((num(len_78110) / num(step4_78111))); Value P14_78124 = Value(array());
Value M7_78125 = ({ Value t176886; t176886 = ({ const Value t176887 = get(self, NM(299), SITE(115618)); if (t176887.none()) goto L176885; ({ const Value t176888[] = {Value(S03_78116), add(Value(S03_78116), len_78110)}; invoke(t176887, NM(183), SITE(115619), t176888, uint32_t(2)); }); }); L176885: t176886; }); Value list4_78126 = ({ const Value t176889 = w_78114; ({ const Value t176890[] = {Value((S03_78116 - 700.0)), add(add(Value(S03_78116), len_78110), Value(700.0))}; invoke(t176889, NM(73), SITE(115620), t176890, uint32_t(2)); }); }); Value near13_78127 = ({ const Value t176891 = list4_78126; set(out8_78122, NM(73), t176891, SITE(115621)); t176891; }); Value tun_78128 = ({ const Value t176892 = list4_78126; ({ const Value t176893[] = {Value(function(w13099, "", 1, {}, 2))}; invoke(t176892, NM(4), SITE(115622), t176893, uint32_t(1)); }); }); Value bri_78129 = ({ const Value t176894 = list4_78126; ({ const Value t176895[] = {Value(function(w13100, "", 1, {}, 2))}; invoke(t176894, NM(4), SITE(115623), t176895, uint32_t(1)); }); }); Value town2_78130 = ({ const Value t176896 = list4_78126; ({ const Value t176897[] = {Value(function(w13101, "", 1, {}, 2))}; invoke(t176896, NM(4), SITE(115624), t176897, uint32_t(1)); }); }); Value stops2_78131 = ({ const Value t176898 = list4_78126; ({ const Value t176899[] = {Value(function(w13102, "", 1, {}, 2))}; invoke(t176898, NM(4), SITE(115625), t176899, uint32_t(1)); }); });

Value line8_78135 = Value(function(w13109, "line8", 1, {T4_78115, w_78114, ox_78118, oy_78119, oz_78120, stops2_78131, tun_78128, self}, 2));
{ double i_78162 = 0.0;
for (; (i_78162 <= N8_78123); (i_78162 = (i_78162 + 1.0))) {
(void)({ const Value t176901 = P14_78124; ({ const Value t176902[] = {({ const Value t176903[] = {Value((S03_78116 + (i_78162 * num(step4_78111))))}; call(line8_78135, undefined, t176903, uint32_t(1)); })}; invoke(t176901, NM(5), SITE(115626), t176902, uint32_t(1)); }); });
} }
Value LG_78136 = ({ const Value t176904 = P14_78124; invoke(t176904, NM(197), SITE(115627), nullptr, uint32_t(0)); }); Value more7_78137 = (truthy(M7_78125) ? ({ const Value t176907 = ({ const Value t176905 = w_78114; ({ const Value t176906[] = {Value((S03_78116 - 5.0)), add(add(Value(S03_78116), len_78110), Value(5.0)), TX(45)}; invoke(t176905, NM(73), SITE(115628), t176906, uint32_t(3)); }); }); ({ const Value t176908[] = {Value(function(w13110, "", 1, {}, 2))}; invoke(t176907, NM(452), SITE(115629), t176908, uint32_t(1)); }); }) : f3631(w_78114, S03_78116, add(Value(S03_78116), len_78110)));
(void)({ const Value t176909 = more7_78137; ({ Arr* t176910 = array(1); spread(t176910, f3652(w_78114, S03_78116, add(Value(S03_78116), len_78110))); const Value t176910r = invoke(t176909, NM(5), SITE(115630), t176910->a, uint32_t(t176910->n)); keep(t176910); t176910r; }); });
if (truthy(({ const Value t176912 = ({ const Value t176911 = fine_78113; !truthy(t176911) ? t176911 : Value(!truthy(M7_78125)); }); !truthy(t176912) ? t176912 : Value(!truthy(get(w_78114, NM(71), SITE(115631)))); }))) {
for (Walk t176913(({ const Value t176914 = get(self, NM(63), SITE(115632)); ({ const Value t176915[] = {Value((S03_78116 - 30.0)), add(add(Value(S03_78116), len_78110), Value(30.0))}; invoke(t176914, NM(1339), SITE(115633), t176915, uint32_t(2)); }); })); t176913.next();) { Value q2_78164 = t176913.now();
for (Walk t176916(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t176916.next();) { Value e_78165 = t176916.now();
(void)({ const Value t176917 = more7_78137; ({ const Value t176918[] = {add(get(q2_78164, NM(75), SITE(115634)), e_78165), Value((num(get(q2_78164, NM(76), SITE(115635))) - num(e_78165)))}; invoke(t176917, NM(5), SITE(115636), t176918, uint32_t(2)); }); });
}
}
}
for (Walk t176919(more7_78137); t176919.next();) { Value s2_78166 = t176919.now();
if ((less(s2_78166, Value((S03_78116 + 0.005)), 1) && less(s2_78166, Value((num(add(Value(S03_78116), len_78110)) - 0.005)), 0))) {
(void)({ const Value t176920 = LG_78136; ({ const Value t176921[] = {({ const Value t176922[] = {s2_78166}; call(line8_78135, undefined, t176922, uint32_t(1)); })}; invoke(t176920, NM(5), SITE(115637), t176921, uint32_t(1)); }); });
}
}
if (({ Value t176923 = lengthOf(LG_78136, SITE(115638)); less(t176923, lengthOf(P14_78124, SITE(115639)), 1); })) {
{
(void)({ const Value t176924 = LG_78136; ({ const Value t176925[] = {Value(function(w13111, "", 2, {}, 2))}; invoke(t176924, NM(21), SITE(115640), t176925, uint32_t(1)); }); });
{ double i_78169 = (num(lengthOf(LG_78136, SITE(115641))) - 2.0);
for (; (i_78169 > 0.0); (i_78169 = (i_78169 - 1.0))) {
if ((({ Value t176927 = get(element(LG_78136, (i_78169 + 1.0)), NM(64), SITE(115642)); (num(t176927) - num(get(element(LG_78136, i_78169), NM(64), SITE(115643)))); }) < 0.000001)) {
(void)({ const Value t176928 = LG_78136; ({ const Value t176929[] = {Value(i_78169), Value(1.0)}; invoke(t176928, NM(292), SITE(115644), t176929, uint32_t(2)); }); });
}
} }
}
}
double NG_78138 = (num(lengthOf(LG_78136, SITE(115645))) - 1.0);
Value at14_78139 = Value(function(w13112, "at14", 3, {oy_78119}, 2));
Value lines3_78140 = ({ const Value t176934 = ({ Value t176931; t176931 = ({ const Value t176932 = get(self, NM(1049), SITE(115646)); if (t176932.none()) goto L176930; ({ const Value t176933[] = {Value(S03_78116), add(Value(S03_78116), len_78110)}; invoke(t176932, NM(183), SITE(115647), t176933, uint32_t(2)); }); }); L176930: t176931; }); truthy(t176934) ? t176934 : Value(array()); }); Value seen2_78141 = (truthy(M7_78125) ? Value(array()) : ({ const Value t176939 = ({ const Value t176937 = ({ const Value t176935 = list4_78126; ({ const Value t176936[] = {Value(function(w13113, "", 1, {}, 2))}; invoke(t176935, NM(4), SITE(115648), t176936, uint32_t(1)); }); }); ({ const Value t176938[] = {Value(function(w13114, "", 1, {self}, 2))}; invoke(t176937, NM(41), SITE(115649), t176938, uint32_t(1)); }); }); ({ const Value t176940[] = {Value(function(w13115, "", 1, {}, 2))}; invoke(t176939, NM(4), SITE(115650), t176940, uint32_t(1)); }); }));
for (Walk t176941(listed({Value((-1.0)), Value(1.0)})); t176941.next();) { Value side7_78180 = t176941.now();
{
Value col_78181 = ({ const Value t176942 = LG_78136; ({ const Value t176943[] = {Value(function(w13117, "", 1, {M7_78125, w_78114, D9_78112, side7_78180, lines3_78140, at14_78139, seen2_78141, oy_78119, self}, 2))}; invoke(t176942, NM(41), SITE(115651), t176943, uint32_t(1)); }); });
(void)({ const Value t176944 = LG_78136; ({ const Value t176945[] = {Value(function(w13118, "", 2, {col_78181, side7_78180, at14_78139, oy_78119, self}, 2))}; invoke(t176944, NM(12), SITE(115652), t176945, uint32_t(1)); }); });
{ Box* i_78207 = box(Value(0.0));
for (bool t176946 = false;; t176946 = true) { if (t176946) { i_78207 = box(i_78207->v); (i_78207->v = Value((num(i_78207->v) + 1.0)));
 } if (!less(i_78207->v, Value(NG_78138), 0)) break;
{ Box* j_78208 = box(Value(0.0));
for (bool t176947 = false;; t176947 = true) { if (t176947) { j_78208 = box(j_78208->v); (j_78208->v = Value((num(j_78208->v) + 1.0)));
 } if (!({ Value t176948 = j_78208->v; less(t176948, add(lengthOf(D9_78112, SITE(115653)), Value(2.0)), 0); })) break;
{
double step5_78209 = ({ Value t176949 = get(element(LG_78136, add(i_78207->v, Value(1.0))), NM(64), SITE(115654)); (num(t176949) - num(get(element(LG_78136, i_78207->v), NM(64), SITE(115655)))); });
Value a2_78210 = ({ Value t176950 = element(col_78181, i_78207->v); element(t176950, j_78208->v); }); Value b_78211 = ({ Value t176951 = element(col_78181, add(i_78207->v, Value(1.0))); element(t176951, j_78208->v); });
Value c2_78212 = ({ Value t176952 = element(col_78181, add(i_78207->v, Value(1.0))); element(t176952, add(j_78208->v, Value(1.0))); }); Value d_78213 = ({ Value t176953 = element(col_78181, i_78207->v); element(t176953, add(j_78208->v, Value(1.0))); });
if (truthy(get(c2_78212, NM(429), SITE(115656)))) {
(void)(c2_78212 = get(c2_78212, NM(429), SITE(115657)));
}
if (truthy(get(d_78213, NM(429), SITE(115658)))) {
(void)(d_78213 = get(d_78213, NM(429), SITE(115659)));
}
if (({ double t176957 = ({ Value t176954 = get(a2_78210, NM(167), SITE(115660)); Value t176955 = get(b_78211, NM(167), SITE(115661)); Value t176956 = get(c2_78212, NM(167), SITE(115662)); Jmax(Jmax(Jmax(num(t176954), num(t176955)), num(t176956)), num(get(d_78213, NM(167), SITE(115663)))); }); (t176957 < (num(get(element(LG_78136, i_78207->v), NM(186), SITE(115664))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t176960 = ({ const Value t176958 = get(element(LG_78136, i_78207->v), NM(1733), SITE(115665)); !truthy(t176958) ? t176958 : Value(!truthy(get(element(LG_78136, add(i_78207->v, Value(1.0))), NM(1733), SITE(115666)))); }); truthy(t176960) ? t176960 : ({ const bool t176959 = !truthy(get(element(LG_78136, i_78207->v), NM(1733), SITE(115667))); !t176959 ? Value(t176959) : get(element(LG_78136, add(i_78207->v, Value(1.0))), NM(1733), SITE(115668)); }); }))) {
{
if (!truthy(M7_78125)) {
{
if (truthy(({ const Value t176961 = fine_78113; truthy(t176961) ? t176961 : Value(less(get(a2_78210, NM(766), SITE(115669)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_78224 = (less(side7_78180, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_78212, NM(766), SITE(115670)), Value(w0_78224), 2)) {
continue;
}
if (less(get(a2_78210, NM(766), SITE(115671)), Value(w0_78224), 0)) {
{
double u_78225 = ({ double t176963 = (w0_78224 - num(get(a2_78210, NM(766), SITE(115672)))); (t176963 / ({ Value t176962 = get(c2_78212, NM(766), SITE(115673)); (num(t176962) - num(get(a2_78210, NM(766), SITE(115674)))); })); });
(void)(a2_78210 = ({ Value t176964 = a2_78210; Value t176965 = d_78213; f13119(t176964, t176965, element(LG_78136, i_78207->v), u_78225, w0_78224, at14_78139, side7_78180, oy_78119); }));
(void)(b_78211 = ({ Value t176966 = b_78211; Value t176967 = c2_78212; f13119(t176966, t176967, element(LG_78136, add(i_78207->v, Value(1.0))), u_78225, w0_78224, at14_78139, side7_78180, oy_78119); }));
Value low9_78227 = (truthy(get(element(LG_78136, i_78207->v), NM(1733), SITE(115675))) ? b_78211 : a2_78210); Value up6_78228 = (truthy(get(element(LG_78136, i_78207->v), NM(1733), SITE(115676))) ? a2_78210 : b_78211); Value lp_78229 = (truthy(get(element(LG_78136, i_78207->v), NM(1733), SITE(115677))) ? element(LG_78136, add(i_78207->v, Value(1.0))) : element(LG_78136, i_78207->v)); double o_78230 = (num(side7_78180) * num(add((less(side7_78180, Value(0.0), 0) ? get(lp_78229, NM(1646), SITE(115678)) : get(lp_78229, NM(1647), SITE(115679))), Value(w0_78224)))); Value C22_78233 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_78209 > 1.0)) {
(void)({ const Value t176968 = L2_78121; ({ const Value t176969[] = {f13121(low9_78227, up6_78228, LG_78136, i_78207, lp_78229, at14_78139, o_78230, oy_78119), f13121(up6_78228, up6_78228, LG_78136, i_78207, lp_78229, at14_78139, o_78230, oy_78119), f13120(up6_78228), f13120(low9_78227), C22_78233, Value(3.0)}; invoke(t176968, NM(1605), SITE(115680), t176969, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over21_78214 = ({ const Value t176972 = ({ const Value t176971 = ({ const bool t176970 = !truthy(M7_78125); !t176970 ? Value(t176970) : get(element(LG_78136, i_78207->v), NM(1733), SITE(115681)); }); !truthy(t176971) ? t176971 : get(element(LG_78136, add(i_78207->v, Value(1.0))), NM(1733), SITE(115682)); }); !truthy(t176972) ? t176972 : Value(less(get(a2_78210, NM(766), SITE(115683)), Value(17.0), 0)); }); double zm_78215 = (truthy(over21_78214) ? 55.0 : (num(({ Value t176973 = get(a2_78210, NM(88), SITE(115684)); add(t176973, get(d_78213, NM(88), SITE(115685))); })) / 2.0)); Value sm_78216 = add(get(element(LG_78136, i_78207->v), NM(64), SITE(115686)), Value((step5_78209 / 2.0))); Value C4_78217 = ({ const Value t176974 = self; ({ const Value t176975[] = {sm_78216, Value(zm_78215), get(a2_78210, NM(167), SITE(115687)), side7_78180}; invoke(t176974, NM(1670), SITE(115688), t176975, uint32_t(4)); }); }); Value isTown2_78218 = ({ const Value t176982 = ({ const Value t176979 = fine_78113; !truthy(t176979) ? t176979 : Value(!truthy(({ const bool t176978 = less(side7_78180, Value(0.0), 1); !t176978 ? Value(t176978) : ({ const Value t176976 = stops2_78131; ({ const Value t176977[] = {Value(function(w13122, "", 1, {sm_78216}, 2))}; invoke(t176976, NM(8), SITE(115689), t176977, uint32_t(1)); }); }); }))); }); !truthy(t176982) ? t176982 : ({ const Value t176980 = town2_78130; ({ const Value t176981[] = {Value(function(w13123, "", 1, {sm_78216}, 2))}; invoke(t176980, NM(332), SITE(115690), t176981, uint32_t(1)); }); }); });
Value q2_78219 = get(C4_78217, NM(110), SITE(115691)); double kind3_78220 = 0.0;
double wetN_78221 = ({ double t176985 = ({ double t176984 = ({ bool t176983 = !equal(get(a2_78210, NM(468), SITE(115692)), null); (double(t176983) + double(!equal(get(b_78211, NM(468), SITE(115693)), null))); }); (t176984 + double(!equal(get(c2_78212, NM(468), SITE(115694)), null))); }); (t176985 + double(!equal(get(d_78213, NM(468), SITE(115695)), null))); });
if ((wetN_78221 > 2.0)) {
{
(void)(q2_78219 = ({ const Value t176986 = self; ({ const Value t176987[] = {sm_78216}; invoke(t176986, NM(2991), SITE(115696), t176987, uint32_t(1)); }); }));
(void)(kind3_78220 = 1.0);
}
} else {
if (truthy(({ const Value t176990 = ({ const Value t176988 = get(C4_78217, NM(468), SITE(115697)); !truthy(t176988) ? t176988 : Value(!truthy(isTown2_78218)); }); !truthy(t176990) ? t176990 : Value((std::fabs(({ Value t176989 = get(d_78213, NM(167), SITE(115698)); (num(t176989) - num(get(a2_78210, NM(167), SITE(115699)))); })) < 4.0)); }))) {
{
(void)(q2_78219 = get(C4_78217, NM(110), SITE(115700)));
(void)(kind3_78220 = 1.0);
}
} else {
{
double slope2_78243 = ({ double t176993 = std::fabs(({ Value t176991 = get(d_78213, NM(167), SITE(115701)); (num(t176991) - num(get(a2_78210, NM(167), SITE(115702)))); })); (t176993 / Jmax(0.5, ({ Value t176992 = get(d_78213, NM(766), SITE(115703)); (num(t176992) - num(get(a2_78210, NM(766), SITE(115704)))); }))); }); double run9_78244 = (std::fabs(({ Value t176994 = get(b_78211, NM(167), SITE(115705)); (num(t176994) - num(get(a2_78210, NM(167), SITE(115706)))); })) / Jmax(step5_78209, 6.0)); double wo2_78245 = (num(({ Value t176997 = ({ Value t176996 = ({ Value t176995 = get(a2_78210, NM(1042), SITE(115707)); add(t176995, get(b_78211, NM(1042), SITE(115708))); }); add(t176996, get(c2_78212, NM(1042), SITE(115709))); }); add(t176997, get(d_78213, NM(1042), SITE(115710))); })) / 4.0); double r_78246 = ({ double t177006 = (num(({ const Value t176998[] = {Value(((Jmax(slope2_78243, run9_78244) - 0.55) / 0.7))}; call(G.clamp_25, undefined, t176998, uint32_t(1)); })) * (1.0 - (0.85 * wo2_78245))); (t177006 * num((truthy(({ const Value t177005 = get(get(C4_78217, NM(69), SITE(115715)), NM(1514), SITE(115716)); truthy(t177005) ? t177005 : M7_78125; })) ? Value(1.0) : ({ const Value t176999[] = {Value(0.24), Value((truthy(({ const Value t177000 = get(get(C4_78217, NM(69), SITE(115711)), NM(458), SITE(115712)); truthy(t177000) ? t177000 : Value(less(get(self, NM(307), SITE(115713)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t177001[] = {({ Value t177004 = ({ const Value t177002[] = {get(w_78114, NM(86), SITE(115714)), Value(58.0), Value(((num(sm_78216) / 46.0) + (zm_78215 / 60.0))), Value((zm_78215 / 38.0))}; call(G.noise_30, undefined, t177002, uint32_t(4)); }); add(t177004, Value((0.22 * num(({ const Value t177003[] = {Value((slope2_78243 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t177003, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_28, undefined, t177001, uint32_t(3)); })}; call(G.mix_26, undefined, t176999, uint32_t(3)); })))); });
(void)(q2_78219 = ({ const Value t177007[] = {q2_78219, ({ const Value t177008 = get(C4_78217, NM(315), SITE(115717)); truthy(t177008) ? t177008 : G.ROCK2_3368; }), Value(r_78246)}; call(G.mixc8_3363, undefined, t177007, uint32_t(3)); }));
if (truthy(({ const Value t177013 = ({ const Value t177011 = get(w_78114, NM(71), SITE(115718)); !truthy(t177011) ? t177011 : Value(({ Value t177010 = get(a2_78210, NM(766), SITE(115719)); less(t177010, ({ const Value t177009 = get(get(w_78114, NM(1702), SITE(115720)), NM(271), SITE(115721)); truthy(t177009) ? t177009 : Value(17.0); }), 0); })); }); !truthy(t177013) ? t177013 : ({ const Value t177012[] = {w_78114, sm_78216}; call(G.near11_3307, undefined, t177012, uint32_t(2)); }); }))) {
(void)(q2_78219 = ({ const Value t177014 = self; ({ const Value t177015[] = {({ const Value t177016 = get(get(w_78114, NM(1702), SITE(115722)), NM(635), SITE(115723)); truthy(t177016) ? t177016 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t177014, NM(253), SITE(115724), t177015, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t177017 = isTown2_78218; !truthy(t177017) ? t177017 : Value((zm_78215 < 62.0)); }))) {
{
(void)(q2_78219 = ({ const Value t177018 = self; ({ const Value t177019[] = {({ const Value t177020 = get(get(C4_78217, NM(69), SITE(115725)), NM(1397), SITE(115726)); !t177020.none() ? t177020 : get(get(w_78114, NM(63), SITE(115727)), NM(1397), SITE(115728)); })}; invoke(t177018, NM(919), SITE(115729), t177019, uint32_t(1)); }); }));
if (!truthy(({ const Value t177021 = global(NM(136), SITE(115730)); ({ const Value t177022[] = {q2_78219}; invoke(t177021, NM(1445), SITE(115731), t177022, uint32_t(1)); }); }))) {
(void)(q2_78219 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_78248 = (({ Value t177027 = ({ const Value t177023 = global(NM(39), SITE(115732)); ({ Arr* t177024 = array(1); spread(t177024, q2_78219); const Value t177024r = invoke(t177023, NM(260), SITE(115733), t177024->a, uint32_t(t177024->n)); keep(t177024); t177024r; }); }); (num(t177027) - num(({ const Value t177025 = global(NM(39), SITE(115734)); ({ Arr* t177026 = array(1); spread(t177026, q2_78219); const Value t177026r = invoke(t177025, NM(259), SITE(115735), t177026->a, uint32_t(t177026->n)); keep(t177026); t177026r; }); }))); }) < 34.0);
if ((pave2_78248 && less(get(a2_78210, NM(766), SITE(115736)), Value(9.0), 0))) {
{
(void)(kind3_78220 = 5.0);
(void)(q2_78219 = (equal(j_78208->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t177028 = q2_78219; ({ const Value t177029[] = {Value(function(w13124, "", 1, {}, 2))}; invoke(t177028, NM(41), SITE(115737), t177029, uint32_t(1)); }); })));
}
}
(void)(q2_78219 = ({ const Value t177030 = self; ({ const Value t177031[] = {q2_78219, Value(0.6)}; invoke(t177030, NM(253), SITE(115738), t177031, uint32_t(2)); }); }));
}
} else {
{
if ((equal(j_78208->v, Value(0.0)) && !truthy(over21_78214))) {
(void)(q2_78219 = ({ const Value t177032[] = {q2_78219, ({ const Value t177033 = get(C4_78217, NM(315), SITE(115739)); truthy(t177033) ? t177033 : G.ROCK2_3368; }), Value(0.45)}; call(G.mixc8_3363, undefined, t177032, uint32_t(3)); }));
}
(void)(q2_78219 = ({ const Value t177034 = self; ({ const Value t177035[] = {q2_78219}; invoke(t177034, NM(253), SITE(115740), t177035, uint32_t(1)); }); }));
if ((wo2_78245 > 0.02)) {
{
double k2_78250 = (0.9 + (0.2 * num(({ const Value t177036[] = {get(w_78114, NM(86), SITE(115741)), Value(79.0), Value(double(i32(num(sm_78216)) | i32(0.0))), Value(double(i32(zm_78215) | i32(0.0)))}; call(G.hash_29, undefined, t177036, uint32_t(4)); }))));
(void)(q2_78219 = ({ const Value t177037[] = {q2_78219, ({ const Value t177038 = self; ({ const Value t177039[] = {({ const Value t177042 = ({ const Value t177040 = self; ({ const Value t177041[] = {sm_78216, Value(zm_78215), side7_78180}; invoke(t177040, NM(1393), SITE(115742), t177041, uint32_t(3)); }); }); ({ const Value t177043[] = {Value(function(w13125, "", 1, {Value(k2_78250)}, 2))}; invoke(t177042, NM(41), SITE(115743), t177043, uint32_t(1)); }); }), Value(0.5)}; invoke(t177038, NM(253), SITE(115744), t177039, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_78245 * 1.3)))}; call(G.mixc8_3363, undefined, t177037, uint32_t(3)); }));
if ((wo2_78245 > 0.4)) {
(void)(kind3_78220 = 4.0);
}
}
}
}
}
}
Value sh3_78247 = ({ const Value t177044[] = {Value(({ double t177050 = (1.0 + (({ double t177047 = (num(side7_78180) * ({ Value t177045 = get(d_78213, NM(167), SITE(115745)); (num(t177045) - num(get(a2_78210, NM(167), SITE(115746)))); })); (t177047 / Jmax(1.0, ({ Value t177046 = get(d_78213, NM(766), SITE(115747)); (num(t177046) - num(get(a2_78210, NM(766), SITE(115748)))); }))); }) * 0.35)); (t177050 + ({ double t177049 = (({ Value t177048 = get(a2_78210, NM(167), SITE(115749)); (num(t177048) - num(get(b_78211, NM(167), SITE(115750)))); }) / Jmax(step5_78209, 6.0)); (t177049 * (truthy(get(C4_78217, NM(459), SITE(115751))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t177044, uint32_t(3)); });
(void)(q2_78219 = listed({Value((num(element(q2_78219, 0.0)) * num(sh3_78247))), Value((num(element(q2_78219, 1.0)) * num(sh3_78247))), Value((num(element(q2_78219, 2.0)) * num(sh3_78247)))}));
if (truthy(({ const Value t177051 = M7_78125; !truthy(t177051) ? t177051 : Value((step5_78209 < 0.1)); }))) {
{
(void)(kind3_78220 = 3.0);
(void)(q2_78219 = ({ const Value t177052 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t177053[] = {Value(function(w13126, "", 1, {w_78114, Value(reinterpret_cast<uint64_t>(j_78208), 0), side7_78180}, 2))}; invoke(t177052, NM(41), SITE(115752), t177053, uint32_t(1)); }); }));
Value lo_78252 = (({ Value t177054 = get(d_78213, NM(167), SITE(115753)); less(t177054, get(c2_78212, NM(167), SITE(115754)), 0); }) ? listed({a2_78210, d_78213}) : listed({b_78211, c2_78212})); Value hi_78253 = (({ Value t177055 = get(d_78213, NM(167), SITE(115755)); less(t177055, get(c2_78212, NM(167), SITE(115756)), 0); }) ? listed({b_78211, c2_78212}) : listed({a2_78210, d_78213}));
if ((({ Value t177056 = get(element(hi_78253, 1.0), NM(167), SITE(115757)); (num(t177056) - num(get(element(lo_78252, 1.0), NM(167), SITE(115758)))); }) > 1.5)) {
{
double u_78255 = (0.16 / Jmax(0.4, ({ Value t177057 = get(element(lo_78252, 1.0), NM(766), SITE(115759)); (num(t177057) - num(get(element(lo_78252, 0.0), NM(766), SITE(115760)))); })));
(void)({ const Value t177058 = L2_78121; ({ const Value t177059[] = {({ Value t177060 = element(lo_78252, 1.0); f13127(t177060, element(lo_78252, 0.0), u_78255); }), get(element(lo_78252, 1.0), NM(584), SITE(115761)), get(element(hi_78253, 1.0), NM(584), SITE(115762)), ({ Value t177061 = element(hi_78253, 1.0); f13127(t177061, element(hi_78253, 0.0), u_78255); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t177058, NM(1605), SITE(115763), t177059, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t177063 = ({ const Value t177062 = get(get(C4_78217, NM(69), SITE(115764)), NM(1514), SITE(115765)); !truthy(t177062) ? t177062 : Value((r_78246 > 0.3)); }); !truthy(t177063) ? t177063 : Value(less(get(a2_78210, NM(766), SITE(115766)), Value(8.0), 1)); }))) {
(void)(kind3_78220 = 6.0);
} else {
if (truthy(({ const Value t177065 = ({ const Value t177064 = get(C4_78217, NM(586), SITE(115767)); !truthy(t177064) ? t177064 : Value((wo2_78245 < 0.3)); }); !truthy(t177065) ? t177065 : Value((r_78246 < 0.5)); }))) {
(void)(kind3_78220 = 7.0);
}
}
}
if (((((less(side7_78180, Value(0.0), 0) && !truthy(M7_78125)) && less(get(a2_78210, NM(766), SITE(115768)), Value(1.0), 1)) && less(get(a2_78210, NM(766), SITE(115769)), Value(4.0), 0)) && less(({ const Value t177066 = self; ({ const Value t177067[] = {sm_78216}; invoke(t177066, NM(317), SITE(115770), t177067, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_78262 = element(({ const Value t177068 = get(self, NM(63), SITE(115771)); ({ const Value t177069[] = {Value((num(sm_78216) - 1.0)), add(sm_78216, Value(1.0))}; invoke(t177068, NM(1339), SITE(115772), t177069, uint32_t(2)); }); }), 0.0); Value g_78263 = ({ const Value t177072 = e_78262; !truthy(t177072) ? t177072 : ({ const Value t177071 = ({ const Value t177070[] = {get(get(w_78114, NM(63), SITE(115773)), NM(1), SITE(115774)), get(e_78262, NM(9), SITE(115775))}; call(G.soilOf2_1435, undefined, t177070, uint32_t(2)); }); truthy(t177071) ? t177071 : get(get(C4_78217, NM(69), SITE(115776)), NM(315), SITE(115777)); }); });
if (truthy(g_78263)) {
{
Value t_78264 = ({ const Value t177073 = self; ({ const Value t177074[] = {sm_78216}; invoke(t177073, NM(317), SITE(115778), t177074, uint32_t(1)); }); });
(void)(q2_78219 = ({ const Value t177075[] = {({ const Value t177078 = ({ const Value t177076 = self; ({ const Value t177077[] = {get(C4_78217, NM(110), SITE(115779))}; invoke(t177076, NM(253), SITE(115780), t177077, uint32_t(1)); }); }); ({ const Value t177079[] = {Value(function(w13129, "", 1, {}, 2))}; invoke(t177078, NM(41), SITE(115781), t177079, uint32_t(1)); }); }), ({ const Value t177084 = ({ const Value t177080 = self; ({ const Value t177081[] = {({ const Value t177082 = self; ({ const Value t177083[] = {g_78263}; invoke(t177082, NM(919), SITE(115782), t177083, uint32_t(1)); }); }), Value(0.3)}; invoke(t177080, NM(253), SITE(115783), t177081, uint32_t(2)); }); }); ({ const Value t177085[] = {Value(function(w13130, "", 1, {w_78114, sm_78216}, 2))}; invoke(t177084, NM(41), SITE(115784), t177085, uint32_t(1)); }); }), ({ const Value t177086[] = {t_78264, Value(0.2), Value(3.4)}; call(G.ease_28, undefined, t177086, uint32_t(3)); })}; call(G.mixc8_3363, undefined, t177075, uint32_t(3)); }));
if (less(t_78264, Value(0.8), 1)) {
{
(void)(kind3_78220 = 7.0);
(void)(q2_78219 = ({ const Value t177087 = q2_78219; ({ const Value t177088[] = {Value(function(w13131, "", 1, {t_78264}, 2))}; invoke(t177087, NM(41), SITE(115785), t177088, uint32_t(1)); }); }));
}
} else {
if ((kind3_78220 > 5.0)) {
(void)(kind3_78220 = 0.0);
}
}
}
}
}
}
}
}
}
double s0_78222 = Jmod(S03_78116, 4000.0); Value W8_78223 = (truthy(({ const Value t177091 = get(C4_78217, NM(741), SITE(115789)); !truthy(t177091) ? t177091 : Value((kind3_78220 == 7.0)); })) ? Value(function(w13132, "", 1, {Value(s0_78222), Value(S03_78116), C4_78217}, 2)) : ((kind3_78220 == 6.0) ? Value(function(w13133, "", 1, {Value(s0_78222), Value(S03_78116)}, 2)) : ((((((kind3_78220 == 7.0) && less(get(a2_78210, NM(766), SITE(115786)), Value(1.0), 1)) && less(get(a2_78210, NM(766), SITE(115787)), Value(4.0), 0)) && less(side7_78180, Value(0.0), 0)) && less(({ const Value t177089 = self; ({ const Value t177090[] = {sm_78216}; invoke(t177089, NM(317), SITE(115788), t177090, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w13134, "", 1, {w_78114, sm_78216, Value(s0_78222), Value(S03_78116), LG_78136, Value(reinterpret_cast<uint64_t>(i_78207), 0), self}, 2)) : ((kind3_78220 == 7.0) ? Value(function(w13135, "", 1, {Value(s0_78222), Value(S03_78116), C4_78217}, 2)) : Value(function(w13136, "", 1, {Value(s0_78222), Value(S03_78116), side7_78180}, 2))))));
if (less(side7_78180, Value(0.0), 0)) {
(void)({ const Value t177092 = L2_78121; ({ const Value t177093[] = {get(d_78213, NM(584), SITE(115790)), get(a2_78210, NM(584), SITE(115791)), get(b_78211, NM(584), SITE(115792)), get(c2_78212, NM(584), SITE(115793)), q2_78219, Value(kind3_78220), ({ const Value t177094[] = {d_78213}; call(W8_78223, undefined, t177094, uint32_t(1)); }), ({ const Value t177095[] = {a2_78210}; call(W8_78223, undefined, t177095, uint32_t(1)); }), ({ const Value t177096[] = {b_78211}; call(W8_78223, undefined, t177096, uint32_t(1)); }), ({ const Value t177097[] = {c2_78212}; call(W8_78223, undefined, t177097, uint32_t(1)); })}; invoke(t177092, NM(1605), SITE(115794), t177093, uint32_t(10)); }); });
} else {
(void)({ const Value t177098 = L2_78121; ({ const Value t177099[] = {get(a2_78210, NM(584), SITE(115795)), get(d_78213, NM(584), SITE(115796)), get(c2_78212, NM(584), SITE(115797)), get(b_78211, NM(584), SITE(115798)), q2_78219, Value(kind3_78220), ({ const Value t177100[] = {a2_78210}; call(W8_78223, undefined, t177100, uint32_t(1)); }), ({ const Value t177101[] = {d_78213}; call(W8_78223, undefined, t177101, uint32_t(1)); }), ({ const Value t177102[] = {c2_78212}; call(W8_78223, undefined, t177102, uint32_t(1)); }), ({ const Value t177103[] = {b_78211}; call(W8_78223, undefined, t177103, uint32_t(1)); })}; invoke(t177098, NM(1605), SITE(115799), t177099, uint32_t(10)); }); });
}
}
} }
} }
}
}
if (truthy(({ Value t177105; t177105 = ({ const Value t177106 = M7_78125; if (t177106.none()) goto L177104; get(t177106, NM(104), SITE(115800)); }); L177104: t177105; }))) {
{ double i_78273 = 0.0;
for (; (i_78273 < NG_78138); (i_78273 = (i_78273 + 1.0))) {
{
Value a2_78274 = element(LG_78136, i_78273); Value b_78275 = element(LG_78136, (i_78273 + 1.0)); double ds_78276 = Jmax(6.0, ({ Value t177108 = get(b_78275, NM(64), SITE(115801)); (num(t177108) - num(get(a2_78274, NM(64), SITE(115802)))); }));
if (truthy(({ const Value t177109 = get(a2_78274, NM(1733), SITE(115803)); !truthy(t177109) ? t177109 : get(b_78275, NM(1733), SITE(115804)); }))) {
{
Value C4_78277 = ({ const Value t177110 = self; ({ const Value t177111[] = {({ Value t177113 = get(a2_78274, NM(64), SITE(115805)); add(t177113, Value((({ Value t177112 = get(b_78275, NM(64), SITE(115806)); (num(t177112) - num(get(a2_78274, NM(64), SITE(115807)))); }) / 2.0))); }), Value(55.0), get(a2_78274, NM(745), SITE(115808)), Value((-1.0))}; invoke(t177110, NM(1670), SITE(115809), t177111, uint32_t(4)); }); }); double up6_78278 = (std::fabs(({ Value t177114 = get(b_78275, NM(745), SITE(115810)); (num(t177114) - num(get(a2_78274, NM(745), SITE(115811)))); })) / ds_78276); Value sh3_78279 = ({ const Value t177115[] = {Value((1.0 + ((({ Value t177116 = get(a2_78274, NM(745), SITE(115812)); (num(t177116) - num(get(b_78275, NM(745), SITE(115813)))); }) / ds_78276) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t177115, uint32_t(3)); });
(void)({ const Value t177117 = L2_78121; ({ const Value t177118[] = {({ double t177119 = (-num(get(a2_78274, NM(1646), SITE(115814)))); f13112(a2_78274, Value(t177119), get(a2_78274, NM(745), SITE(115815)), oy_78119); }), ({ Value t177120 = get(a2_78274, NM(1647), SITE(115816)); f13112(a2_78274, t177120, get(a2_78274, NM(2992), SITE(115817)), oy_78119); }), ({ Value t177121 = get(b_78275, NM(1647), SITE(115818)); f13112(b_78275, t177121, get(b_78275, NM(2992), SITE(115819)), oy_78119); }), ({ double t177122 = (-num(get(b_78275, NM(1646), SITE(115820)))); f13112(b_78275, Value(t177122), get(b_78275, NM(745), SITE(115821)), oy_78119); }), ({ const Value t177126 = ({ const Value t177123[] = {get(C4_78277, NM(110), SITE(115822)), ({ const Value t177124 = get(C4_78277, NM(315), SITE(115823)); truthy(t177124) ? t177124 : G.ROCK2_3368; }), Value(Jmax(0.45, num(({ const Value t177125[] = {Value(((up6_78278 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t177125, uint32_t(1)); }))))}; call(G.mixc8_3363, undefined, t177123, uint32_t(3)); }); ({ const Value t177127[] = {Value(function(w13138, "", 1, {sh3_78279}, 2))}; invoke(t177126, NM(41), SITE(115824), t177127, uint32_t(1)); }); }), Value(0.0), f13137(a2_78274, a2_78274, b_78275), ({ const Value t177128 = f13137(a2_78274, a2_78274, b_78275); ({ const Value t177129[] = {Value(function(w13139, "", 2, {}, 2))}; invoke(t177128, NM(41), SITE(115825), t177129, uint32_t(1)); }); }), ({ const Value t177130 = f13137(b_78275, a2_78274, b_78275); ({ const Value t177131[] = {Value(function(w13140, "", 2, {}, 2))}; invoke(t177130, NM(41), SITE(115826), t177131, uint32_t(1)); }); }), f13137(b_78275, a2_78274, b_78275)}; invoke(t177117, NM(1605), SITE(115827), t177118, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_78125)) {
(void)({ const Value t177132 = get(self, NM(299), SITE(115828)); ({ const Value t177133[] = {self, L2_78121, out8_78122, M7_78125, len_78110, step4_78111, fine_78113}; invoke(t177132, NM(428), SITE(115829), t177133, uint32_t(7)); }); });
}
{ double i_78287 = 0.0;
for (; (i_78287 < NG_78138); (i_78287 = (i_78287 + 1.0))) {
{
Value a2_78288 = element(LG_78136, i_78287); Value b_78289 = element(LG_78136, (i_78287 + 1.0)); double ds_78290 = ({ Value t177135 = get(b_78289, NM(64), SITE(115830)); (num(t177135) - num(get(a2_78288, NM(64), SITE(115831)))); }); Value m3_78291 = add(get(a2_78288, NM(64), SITE(115832)), Value((ds_78290 / 2.0))); Value bore_78292 = ({ const Value t177137 = ({ const bool t177136 = !truthy(M7_78125); !t177136 ? Value(t177136) : get(a2_78288, NM(1733), SITE(115833)); }); !truthy(t177137) ? t177137 : get(b_78289, NM(1733), SITE(115834)); });
if ((!truthy(bore_78292) && !truthy(({ const Value t177138[] = {w_78114, m3_78291}; call(G.at8_3113, undefined, t177138, uint32_t(2)); })))) {
{
if (truthy(({ const bool t177140 = (!truthy(M7_78125) && !truthy(fine_78113)); !t177140 ? Value(t177140) : ({ const Value t177139 = get(a2_78288, NM(1733), SITE(115835)); truthy(t177139) ? t177139 : get(b_78289, NM(1733), SITE(115836)); }); }))) {
{
Value e_78300 = (truthy(get(a2_78288, NM(1733), SITE(115837))) ? a2_78288 : b_78289);
(void)({ const Value t177141 = L2_78121; ({ const Value t177142[] = {({ double t177143 = (-num(get(e_78300, NM(1646), SITE(115838)))); f13112(e_78300, Value(t177143), get(e_78300, NM(186), SITE(115839)), oy_78119); }), ({ Value t177144 = get(e_78300, NM(1647), SITE(115840)); f13112(e_78300, t177144, get(e_78300, NM(186), SITE(115841)), oy_78119); }), ({ Value t177145 = get(e_78300, NM(1647), SITE(115842)); f13112(e_78300, t177145, get(e_78300, NM(2992), SITE(115843)), oy_78119); }), ({ double t177146 = (-num(get(e_78300, NM(1646), SITE(115844)))); f13112(e_78300, Value(t177146), get(e_78300, NM(745), SITE(115845)), oy_78119); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t177141, NM(1605), SITE(115846), t177142, uint32_t(6)); }); });
}
}
continue;
}
}
Value C4_78294 = ({ const Value t177147 = self; ({ const Value t177148[] = {m3_78291, Value(55.0), get(a2_78288, NM(745), SITE(115847)), Value((-1.0))}; invoke(t177147, NM(1670), SITE(115848), t177148, uint32_t(4)); }); }); double up6_78295 = (std::fabs(({ Value t177149 = get(b_78289, NM(745), SITE(115849)); (num(t177149) - num(get(a2_78288, NM(745), SITE(115850)))); })) / Jmax(0.1, ds_78290));
Value c2_78296 = get(C4_78294, NM(110), SITE(115851)); double kind3_78297 = 0.0;
if (truthy(({ const Value t177151 = ({ const bool t177150 = !truthy(bore_78292); !t177150 ? Value(t177150) : get(a2_78288, NM(2993), SITE(115852)); }); !truthy(t177151) ? t177151 : get(b_78289, NM(2993), SITE(115853)); }))) {
{
(void)(c2_78296 = ({ const Value t177154 = ({ const Value t177152 = self; ({ const Value t177153[] = {m3_78291}; invoke(t177152, NM(2991), SITE(115854), t177153, uint32_t(1)); }); }); ({ const Value t177155[] = {Value(function(w13142, "", 1, {}, 2))}; invoke(t177154, NM(41), SITE(115855), t177155, uint32_t(1)); }); }));
(void)(kind3_78297 = 1.0);
}
} else {
{
(void)(c2_78296 = ({ const Value t177161 = ({ const Value t177156 = self; ({ const Value t177157[] = {({ const Value t177158[] = {c2_78296, ({ const Value t177159 = get(C4_78294, NM(315), SITE(115856)); truthy(t177159) ? t177159 : G.ROCK2_3368; }), Value((truthy(bore_78292) ? (num(({ const Value t177160[] = {Value(((up6_78295 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t177160, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc8_3363, undefined, t177158, uint32_t(3)); }), Value((truthy(bore_78292) ? 1.0 : 0.2))}; invoke(t177156, NM(253), SITE(115857), t177157, uint32_t(2)); }); }); ({ const Value t177162[] = {Value(function(w13143, "", 1, {bore_78292, a2_78288, b_78289, Value(ds_78290)}, 2))}; invoke(t177161, NM(41), SITE(115858), t177162, uint32_t(1)); }); }));
}
}
(void)({ const Value t177163 = L2_78121; ({ const Value t177164[] = {({ double t177165 = (-num(get(a2_78288, NM(1646), SITE(115859)))); f13112(a2_78288, Value(t177165), get(a2_78288, NM(745), SITE(115860)), oy_78119); }), ({ Value t177166 = get(a2_78288, NM(1647), SITE(115861)); f13112(a2_78288, t177166, get(a2_78288, NM(2992), SITE(115862)), oy_78119); }), ({ Value t177167 = get(b_78289, NM(1647), SITE(115863)); f13112(b_78289, t177167, get(b_78289, NM(2992), SITE(115864)), oy_78119); }), ({ double t177168 = (-num(get(b_78289, NM(1646), SITE(115865)))); f13112(b_78289, Value(t177168), get(b_78289, NM(745), SITE(115866)), oy_78119); }), c2_78296, Value(kind3_78297), f13141(a2_78288, get(a2_78288, NM(1646), SITE(115867))), f13141(a2_78288, Value((-num(get(a2_78288, NM(1647), SITE(115868)))))), f13141(b_78289, Value((-num(get(b_78289, NM(1647), SITE(115869)))))), f13141(b_78289, get(b_78289, NM(1646), SITE(115870)))}; invoke(t177163, NM(1605), SITE(115871), t177164, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_78125) && !truthy(get(w_78114, NM(71), SITE(115872))))) {
{
(void)({ Value t177176 = ({ const Value t177174 = ({ const Value t177169[] = {({ const Value t177170 = self; ({ const Value t177171[] = {Value((S03_78116 + (num(len_78110) / 2.0)))}; invoke(t177170, NM(2991), SITE(115873), t177171, uint32_t(1)); }); }), get(({ const Value t177172 = self; ({ const Value t177173[] = {Value((S03_78116 + (num(len_78110) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t177172, NM(1670), SITE(115874), t177173, uint32_t(4)); }); }), NM(110), SITE(115875)), Value(0.45)}; call(G.mixc8_3363, undefined, t177169, uint32_t(3)); }); ({ const Value t177175[] = {Value(function(w13144, "", 1, {}, 2))}; invoke(t177174, NM(41), SITE(115876), t177175, uint32_t(1)); }); }); f3666(self, L2_78121, out8_78122, t177176, Value(function(w13145, "", 1, {self}, 2))); });
if (truthy(fine_78113)) {
(void)f3678(self, L2_78121, out8_78122);
}
}
}
if (((!truthy(M7_78125) && !truthy(get(w_78114, NM(71), SITE(115877)))) && equal(get(get(w_78114, NM(63), SITE(115878)), NM(1), SITE(115879)), TX(12)))) {
(void)f4047(self, L2_78121, LG_78136, at14_78139, D9_78112);
}
if (((!truthy(M7_78125) && !truthy(get(w_78114, NM(71), SITE(115880)))) && equal(get(get(w_78114, NM(63), SITE(115881)), NM(1), SITE(115882)), TX(10)))) {
(void)f4057(self, L2_78121, P14_78124, at14_78139, out8_78122, fine_78113, Value(function(w13146, "", 2, {tun_78128, bri_78129, town2_78130, stops2_78131}, 2)));
}
if (!truthy(M7_78125)) {
(void)f3588(self, L2_78121, out8_78122, S03_78116, len_78110, Value(function(w13151, "", 4, {at14_78139, oy_78119}, 2)));
}
if (truthy(lengthOf(lines3_78140, SITE(115883)))) {
(void)({ const Value t177177 = get(self, NM(1049), SITE(115884)); ({ const Value t177178[] = {L2_78121, P14_78124, at14_78139, step4_78111, fine_78113, out8_78122}; invoke(t177177, NM(428), SITE(115885), t177178, uint32_t(6)); }); });
}
if (truthy(({ const Value t177180 = ({ const Value t177179 = fine_78113; !truthy(t177179) ? t177179 : Value(!truthy(M7_78125)); }); !truthy(t177180) ? t177180 : Value(!truthy(get(w_78114, NM(71), SITE(115886)))); }))) {
{
(void)f4017(self, L2_78121, at14_78139, out8_78122);
if (equal(get(get(w_78114, NM(63), SITE(115887)), NM(1), SITE(115888)), TX(643))) {
(void)f4020(self, L2_78121, at14_78139, out8_78122);
}
}
}
if ((!truthy(get(w_78114, NM(71), SITE(115889))) && equal(get(get(w_78114, NM(63), SITE(115890)), NM(1), SITE(115891)), TX(19)))) {
(void)f3615(self, L2_78121, out8_78122, step4_78111, fine_78113);
}
if (truthy(({ const Value t177182 = ({ const Value t177181 = fine_78113; !truthy(t177181) ? t177181 : Value(!truthy(M7_78125)); }); !truthy(t177182) ? t177182 : Value(!truthy(get(w_78114, NM(71), SITE(115892)))); }))) {
{
Value free4_78316 = Value(function(w13152, "free4", 2, {tun_78128, bri_78129, town2_78130, stops2_78131}, 2));
(void)f3607(self, L2_78121, out8_78122, S03_78116, len_78110, free4_78316);
(void)f3604(self, L2_78121, out8_78122, S03_78116, len_78110, free4_78316);
}
}
if (truthy(fine_78113)) {
{
(void)({ const Value t177183 = self; ({ const Value t177184[] = {L2_78121, P14_78124, at14_78139, out8_78122, made(SHAPE(1885), {tun_78128, bri_78129, town2_78130, stops2_78131, step4_78111, Value(N8_78123), M7_78125})}; invoke(t177183, NM(2994), SITE(115893), t177184, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t177186; t177186 = ({ const Value t177187 = M7_78125; if (t177187.none()) goto L177185; get(t177187, NM(104), SITE(115894)); }); L177185: t177186; }))) {
{
{ double i_78323 = 0.0;
for (; (i_78323 < N8_78123); (i_78323 = (i_78323 + 1.0))) {
if (truthy(get(w_78114, NM(71), SITE(115895)))) {
{
Value a2_78324 = element(P14_78124, i_78323); Value b_78325 = element(P14_78124, (i_78323 + 1.0)); double r_78326 = ({ Value t177190 = ({ Value t177189 = get(a2_78324, NM(64), SITE(115896)); add(t177189, Value((num(step4_78111) / 2.0))); }); (num(t177190) - num(get(get(w_78114, NM(71), SITE(115897)), NM(64), SITE(115898)))); });
if (((r_78326 < (-62.0)) || less(Value(r_78326), get(get(w_78114, NM(71), SITE(115899)), NM(65), SITE(115900)), 1))) {
(void)({ const Value t177191 = L2_78121; ({ const Value t177192[] = {({ double t177193 = (-num(get(a2_78324, NM(1646), SITE(115901)))); f13112(a2_78324, Value(t177193), Value((num(get(a2_78324, NM(186), SITE(115902))) - 0.02)), oy_78119); }), ({ Value t177194 = get(a2_78324, NM(1647), SITE(115903)); f13112(a2_78324, t177194, Value((num(get(a2_78324, NM(186), SITE(115904))) - 0.02)), oy_78119); }), ({ Value t177195 = get(b_78325, NM(1647), SITE(115905)); f13112(b_78325, t177195, Value((num(get(b_78325, NM(186), SITE(115906))) - 0.02)), oy_78119); }), ({ double t177196 = (-num(get(b_78325, NM(1646), SITE(115907)))); f13112(b_78325, Value(t177196), Value((num(get(b_78325, NM(186), SITE(115908))) - 0.02)), oy_78119); }), ({ const Value t177197 = self; ({ const Value t177198[] = {({ const Value t177199 = self; ({ const Value t177200[] = {get(({ Value t177203 = get(get(self, NM(63), SITE(115909)), NM(351), SITE(115910)); element(t177203, element(({ const Value t177201 = w_78114; ({ const Value t177202[] = {get(a2_78324, NM(64), SITE(115911))}; invoke(t177201, NM(379), SITE(115912), t177202, uint32_t(1)); }); }), 0.0)); }), NM(342), SITE(115913))}; invoke(t177199, NM(919), SITE(115914), t177200, uint32_t(1)); }); })}; invoke(t177197, NM(253), SITE(115915), t177198, uint32_t(1)); }); }), Value(0.0)}; invoke(t177191, NM(1605), SITE(115916), t177192, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t177205 = !truthy(M7_78125); !t177205 ? Value(t177205) : f13105(({ Value t177204 = get(element(P14_78124, i_78323), NM(64), SITE(115917)); add(t177204, Value((num(step4_78111) / 2.0))); }), bri_78129); }))) {
{
Value a2_78327 = element(P14_78124, i_78323); Value b_78328 = element(P14_78124, (i_78323 + 1.0));
for (Walk t177206(listed({Value((-1.0)), Value(1.0)})); t177206.next();) { Value e_78329 = t177206.now();
{

(void)({ const Value t177207 = L2_78121; ({ const Value t177208[] = {({ double t177209 = f13157(a2_78327, e_78329); f13112(a2_78327, Value(t177209), Value((num(get(a2_78327, NM(186), SITE(115918))) - 1.7)), oy_78119); }), ({ double t177210 = f13157(b_78328, e_78329); f13112(b_78328, Value(t177210), Value((num(get(b_78328, NM(186), SITE(115919))) - 1.7)), oy_78119); }), ({ double t177211 = f13157(b_78328, e_78329); f13112(b_78328, Value(t177211), add(get(b_78328, NM(186), SITE(115920)), Value(0.15)), oy_78119); }), ({ double t177212 = f13157(a2_78327, e_78329); f13112(a2_78327, Value(t177212), add(get(a2_78327, NM(186), SITE(115921)), Value(0.15)), oy_78119); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t177207, NM(1605), SITE(115922), t177208, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out8_78122, NM(2983), SITE(115923)))) {
(void)({ const Value t177216 = ({ const Value t177213 = get(self, NM(286), SITE(115924)); ({ const Value t177214[] = {TX(1344), ({ const Value t177215[] = {get(out8_78122, NM(2983), SITE(115925))}; construct(global(NM(490), SITE(115926)), t177215, uint32_t(1)); })}; invoke(t177213, NM(1694), SITE(115927), t177214, uint32_t(2)); }); }); set(out8_78122, NM(2983), t177216, SITE(115928)); t177216; });
}
(void)({ const Value t177220 = ({ const Value t177217 = get(self, NM(286), SITE(115929)); ({ const Value t177218[] = {TX(1745), ({ const Value t177219 = L2_78121; invoke(t177219, NM(607), SITE(115930), nullptr, uint32_t(0)); })}; invoke(t177217, NM(1694), SITE(115931), t177218, uint32_t(2)); }); }); set(out8_78122, NM(63), t177220, SITE(115932)); t177220; });
Value off3_78143 = ({ const Value t177221 = near13_78127; ({ const Value t177222[] = {Value(function(w13158, "", 1, {}, 2))}; invoke(t177221, NM(4), SITE(115933), t177222, uint32_t(1)); }); });
Value V3_78145 = Value(array()); Value lights3_78146 = ({ const Value t177223 = near13_78127; ({ const Value t177224[] = {Value(function(w13161, "", 1, {}, 2))}; invoke(t177223, NM(4), SITE(115934), t177224, uint32_t(1)); }); }); Value X_78148 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_78339 = box(Value(0.0));
for (bool t177225 = false;; t177225 = true) { if (t177225) { i_78339 = box(i_78339->v); (i_78339->v = Value((num(i_78339->v) + 1.0)));
 } if (!less(i_78339->v, Value(N8_78123), 0)) break;
{ double j_78340 = 0.0;
for (; (j_78340 < 4.0); (j_78340 = (j_78340 + 1.0))) {
{
Value race_78341 = get(w_78114, NM(71), SITE(115935)); Value rm_78342 = ({ const Value t177229 = race_78341; !truthy(t177229) ? t177229 : Value(({ Value t177228 = ({ Value t177227 = get(element(P14_78124, i_78339->v), NM(64), SITE(115936)); add(t177227, Value((num(step4_78111) / 2.0))); }); (num(t177228) - num(get(race_78341, NM(64), SITE(115937)))); })); });
if (truthy(({ const Value t177230 = race_78341; !truthy(t177230) ? t177230 : Value((less(rm_78342, Value((-62.0)), 0) || less(rm_78342, get(race_78341, NM(65), SITE(115938)), 1))); }))) {
{
continue;
}
}
double lap2_78343 = (std::floor((num(get(element(P14_78124, i_78339->v), NM(64), SITE(115939))) / 11960.0)) * 11960.0); Value C4_78344 = (truthy(j_78340) ? get(self, NM(2995), SITE(115940)) : ({ const Value t177232 = ({ const Value t177231[] = {w_78114, get(element(P14_78124, i_78339->v), NM(64), SITE(115941)), get(element(P14_78124, add(i_78339->v, Value(1.0))), NM(64), SITE(115942))}; call(G.coat2_3150, undefined, t177231, uint32_t(3)); }); set(self, NM(2995), t177232, SITE(115943)); t177232; }));
Value a2_78346 = element(P14_78124, i_78339->v); Value b_78347 = element(P14_78124, add(i_78339->v, Value(1.0)));
(void)f13163(a2_78346, element(X_78148, j_78340), lights3_78146, V3_78145, at14_78139, race_78341, lap2_78343, off3_78143, w_78114, P14_78124, i_78339, step4_78111, M7_78125, C4_78344, oy_78119);
(void)f13163(a2_78346, element(X_78148, (j_78340 + 1.0)), lights3_78146, V3_78145, at14_78139, race_78341, lap2_78343, off3_78143, w_78114, P14_78124, i_78339, step4_78111, M7_78125, C4_78344, oy_78119);
(void)f13163(b_78347, element(X_78148, (j_78340 + 1.0)), lights3_78146, V3_78145, at14_78139, race_78341, lap2_78343, off3_78143, w_78114, P14_78124, i_78339, step4_78111, M7_78125, C4_78344, oy_78119);
(void)f13163(a2_78346, element(X_78148, j_78340), lights3_78146, V3_78145, at14_78139, race_78341, lap2_78343, off3_78143, w_78114, P14_78124, i_78339, step4_78111, M7_78125, C4_78344, oy_78119);
(void)f13163(b_78347, element(X_78148, (j_78340 + 1.0)), lights3_78146, V3_78145, at14_78139, race_78341, lap2_78343, off3_78143, w_78114, P14_78124, i_78339, step4_78111, M7_78125, C4_78344, oy_78119);
(void)f13163(b_78347, element(X_78148, j_78340), lights3_78146, V3_78145, at14_78139, race_78341, lap2_78343, off3_78143, w_78114, P14_78124, i_78339, step4_78111, M7_78125, C4_78344, oy_78119);
}
} }
} }
(void)({ const Value t177236 = (truthy(lengthOf(V3_78145, SITE(115947))) ? ({ const Value t177233 = get(self, NM(286), SITE(115944)); ({ const Value t177234[] = {TX(2631), ({ const Value t177235[] = {V3_78145}; construct(global(NM(490), SITE(115945)), t177235, uint32_t(1)); })}; invoke(t177233, NM(1694), SITE(115946), t177234, uint32_t(2)); }); }) : null); set(out8_78122, NM(391), t177236, SITE(115948)); t177236; });
if (truthy(fine_78113)) {
{
Value m3_78355 = f3720(w_78114, P14_78124, at14_78139, S03_78116, add(Value(S03_78116), len_78110));
if (truthy(m3_78355)) {
(void)({ const Value t177239 = ({ const Value t177237 = get(self, NM(286), SITE(115949)); ({ const Value t177238[] = {TX(8290), m3_78355}; invoke(t177237, NM(1694), SITE(115950), t177238, uint32_t(2)); }); }); set(out8_78122, NM(2290), t177239, SITE(115951)); t177239; });
}
}
}
if (truthy(fine_78113)) {
{
(void)({ const Value t177240 = self; ({ const Value t177241[] = {out8_78122, P14_78124, made(SHAPE(1886), {tun_78128, bri_78129, town2_78130, stops2_78131})}; invoke(t177240, NM(1344), SITE(115952), t177241, uint32_t(3)); }); });
}
}
return out8_78122;
}
// function 104724
Value w13123(const Call& c) { (void)c;   const Value sm_78216 = c.fn->held_()[0];  Value t_78242 = c[0]; 
return Value((less(sm_78216, add(get(t_78242, NM(64), SITE(116083)), Value(40.0)), 1) && less(sm_78216, Value((num(get(t_78242, NM(65), SITE(116084))) - 40.0)), 0)));
}
// open10 104848
Value f13159(Value p_78333, Value off3_78143) { 
return ({ const Value t177400 = off3_78143; ({ const Value t177401[] = {Value(function(w13160, "", 1, {p_78333}, 2))}; invoke(t177400, NM(8), SITE(116151), t177401, uint32_t(1)); }); });
}
// P14 105115
Value w13217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_78617 = c.fn->held_()[0]; const Value X_78615 = c.fn->held_()[1]; const Value out8_78538 = c.fn->held_()[2]; const Value at14_78537 = c.fn->held_()[3]; const Value side7_78557 = c.fn->held_()[4];  Value o_78621 = c[0]; Value d_78622 = c[1]; 
double w_78623 = (num(d_78622) * (1.35 + (1.6 * (1.0 - num(({ const Value t177974[] = {o_78621, e_78617, add(e_78617, Value(5.0))}; call(G.ease_28, undefined, t177974, uint32_t(3)); })))))); Value c2_78624 = ({ const Value t177975 = self; ({ const Value t177976[] = {add(X_78615, Value(w_78623)), out8_78538}; invoke(t177975, NM(156), SITE(116596), t177976, uint32_t(2)); }); });
return ({ const Value t177977[] = {c2_78624, Value((num(side7_78557) * num(o_78621))), add((less(o_78621, add(e_78617, Value(0.7)), 0) ? get(c2_78624, NM(186), SITE(116597)) : ({ const Value t177978 = self; ({ const Value t177979[] = {c2_78624, side7_78557, o_78621, add(X_78615, Value(w_78623))}; invoke(t177978, NM(1147), SITE(116598), t177979, uint32_t(4)); }); })), Value(0.06))}; call(at14_78537, undefined, t177977, uint32_t(3)); });
}
// plant 105141
Value w13222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_78649 = c[0]; Value S03_78650 = c[1]; const Value t177989 = c[2]; needObject(t177989); Value tun_78651 = get(t177989, NM(1733), SITE(116609)); Value bri_78652 = get(t177989, NM(2684), SITE(116610)); Value town2_78653 = get(t177989, NM(79), SITE(116611)); Value stops2_78654 = get(t177989, NM(2955), SITE(116612)); 
Value w_78655 = get(self, NM(30), SITE(116613)); Value st4_78656 = get(self, NM(103), SITE(116614)); Value all6_78657 = ({ const Value t177991 = out8_78649; Value t177990 = get(t177991, NM(240), SITE(116615)); if (!truthy(t177990)) { t177990 = Value(array()); set(t177991, NM(240), t177990, SITE(116616)); } t177990; }); Value S110_78658 = add(S03_78650, Value(100.0)); Value Z6_78659 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_78660 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_78661 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_78662 = get(st4_78656, NM(63), SITE(116617));
if (!truthy(land_78662)) {
return undefined;
}
Value w2_78663 = get(st4_78656, NM(30), SITE(116618)); Value ch2_78664 = ({ const Value t177992 = w2_78663; ({ const Value t177993[] = {add(S03_78650, Value(50.0))}; invoke(t177992, NM(66), SITE(116619), t177993, uint32_t(1)); }); }); Value RGN_78666 = Value(function(w13224, "RGN", 1, {w_78655, self}, 2));
Value rl2_78667 = ({ const Value t177998 = ({ Value t177995; t177995 = ({ const Value t177996 = get(self, NM(1049), SITE(116620)); if (t177996.none()) goto L177994; ({ const Value t177997[] = {S03_78650, S110_78658}; invoke(t177996, NM(183), SITE(116621), t177997, uint32_t(2)); }); }); L177994: t177995; }); truthy(t177998) ? t177998 : Value(array()); });
for (Walk t177999(listed({Value((-1.0)), Value(1.0)})); t177999.next();) { Value side7_78674 = t177999.now();
{ double r_78675 = 0.0;
for (; (r_78675 < 5.0); (r_78675 = (r_78675 + 1.0))) {
{
Value n3_78676 = element(n0_78661, r_78675); Value z_78677 = element(Z6_78659, r_78675); Value slot_78678 = element(S37_78660, r_78675);
Value g_78679 = ({ const Value t178001 = st4_78656; ({ const Value t178002[] = {n3_78676, add(S03_78650, Value(50.0))}; invoke(t178001, NM(2998), SITE(116622), t178002, uint32_t(2)); }); });
if (!truthy(g_78679)) {
continue;
}
{ double i_78680 = std::ceil((num(S03_78650) / num(slot_78678)));
for (; less(Value((i_78680 * num(slot_78678))), S110_78658, 0); (i_78680 = (i_78680 + 1.0))) {
{ double e_78681 = 0.0;
for (; (e_78681 < 3.0); (e_78681 = (e_78681 + 1.0))) {
{
Value thick_78682 = ({ const Value t178005[] = {Value(((num(({ const Value t178006[] = {Value(f13223(i_78680, slot_78678))}; call(RGN_78666, undefined, t178006, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp_25, undefined, t178005, uint32_t(1)); }); bool more7_78683 = (e_78681 > 0.0);
if ((more7_78683 && less(({ const Value t178007[] = {get(w_78655, NM(86), SITE(116623)), Value(36.0), Value(i_78680), Value(({ double t178009 = ({ double t178008 = r_78675; (t178008 + (7.0 * e_78681)); }); (t178009 + (less(side7_78674, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_29, undefined, t178007, uint32_t(4)); }), thick_78682, 1))) {
continue;
}
double X02_78684 = ((i_78680 + 0.3) * num(slot_78678)); double mir2_78685 = ((less(side7_78674, Value(0.0), 1) || more7_78683) ? ({ double t178011 = Jround(((num(({ Value t178010 = get(ch2_78664, NM(78), SITE(116624)); add(t178010, get(ch2_78664, NM(65), SITE(116625))); })) - X02_78684) / num(slot_78678))); (t178011 + (e_78681 * 97.0)); }) : i_78680);
Value o_78686 = ({ const Value t178012[] = {Value(mir2_78685)}; call(g_78679, undefined, t178012, uint32_t(1)); });
if (!truthy(o_78686)) {
continue;
}
Value X_78687 = ((less(side7_78674, Value(0.0), 1) || more7_78683) ? Value((X02_78684 + ({ double t178015 = (num(slot_78678) * 0.6); (t178015 * num(({ const Value t178013[] = {get(w_78655, NM(86), SITE(116626)), Value(33.0), Value(i_78680), Value(({ double t178014 = r_78675; (t178014 + (9.0 * e_78681)); }))}; call(G.hash_29, undefined, t178013, uint32_t(4)); }))); }))) : get(o_78686, NM(90), SITE(116627)));
if (truthy(({ const Value t178028 = ({ const Value t178024 = ({ const Value t178021 = ({ const bool t178018 = (less(X_78687, S03_78650, 0) || less(X_78687, S110_78658, 3)); t178018 ? Value(t178018) : ({ const Value t178016 = tun_78651; ({ const Value t178017[] = {Value(function(w13225, "", 1, {X_78687}, 2))}; invoke(t178016, NM(8), SITE(116628), t178017, uint32_t(1)); }); }); }); truthy(t178021) ? t178021 : ({ const Value t178019 = bri_78652; ({ const Value t178020[] = {Value(function(w13226, "", 1, {X_78687, z_78677}, 2))}; invoke(t178019, NM(8), SITE(116629), t178020, uint32_t(1)); }); }); }); truthy(t178024) ? t178024 : ({ const Value t178022 = stops2_78654; ({ const Value t178023[] = {Value(function(w13227, "", 1, {X_78687, side7_78674, z_78677}, 2))}; invoke(t178022, NM(8), SITE(116630), t178023, uint32_t(1)); }); }); }); truthy(t178028) ? t178028 : ({ const bool t178027 = (r_78675 < 2.0); !t178027 ? Value(t178027) : ({ const Value t178025 = town2_78653; ({ const Value t178026[] = {Value(function(w13228, "", 1, {X_78687}, 2))}; invoke(t178025, NM(8), SITE(116631), t178026, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_78688 = ({ const Value t178029 = self; ({ const Value t178030[] = {X_78687, out8_78649}; invoke(t178029, NM(156), SITE(116632), t178030, uint32_t(2)); }); }); double wide4_78689 = ((num(element(Z6_78659, (r_78675 + 1.0))) - num(z_78677)) * 0.8); Value zz_78690 = add(z_78677, Value((wide4_78689 * num(({ const Value t178031[] = {get(w_78655, NM(86), SITE(116633)), Value((34.0 + (100.0 * e_78681))), Value(i_78680), Value(({ double t178032 = (r_78675 * 2.0); (t178032 + (less(side7_78674, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_29, undefined, t178031, uint32_t(4)); }))))); Value lat2_78691 = (less(side7_78674, Value(0.0), 0) ? Value((30.0 - num(zz_78690))) : ({ Value t178033 = get(p_78688, NM(1647), SITE(116634)); add(t178033, Value(Jmax(2.5, (num(zz_78690) - 47.5)))); }));
if (truthy(({ const Value t178036 = ({ const Value t178034 = get(w_78655, NM(71), SITE(116635)); !truthy(t178034) ? t178034 : Value((std::fabs(num(lat2_78691)) < 34.0)); }); !truthy(t178036) ? t178036 : ({ const Value t178035[] = {w_78655, X_78687}; call(G.near11_3307, undefined, t178035, uint32_t(2)); }); }))) {
continue;
}
Value zt_78692 = ({ const Value t178037 = self; ({ const Value t178038[] = {p_78688, lat2_78691}; invoke(t178037, NM(2920), SITE(116636), t178038, uint32_t(2)); }); }); Value h4_78693 = ({ const Value t178039 = self; ({ const Value t178040[] = {p_78688, side7_78674, Value(std::fabs(num(lat2_78691))), X_78687}; invoke(t178039, NM(1147), SITE(116637), t178040, uint32_t(4)); }); });
if (((less(side7_78674, Value(0.0), 0) && !equal(({ const Value t178041 = self; ({ const Value t178042[] = {X_78687, zt_78692, h4_78693}; invoke(t178041, NM(1450), SITE(116638), t178042, uint32_t(3)); }); }), null)) || less(h4_78693, Value((num(get(p_78688, NM(186), SITE(116639))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t178048 = (less(side7_78674, Value(0.0), 0) && ({ double t178043 = (-num(lat2_78691)); less(Value(t178043), add(get(p_78688, NM(1646), SITE(116640)), Value(3.0)), 0); })); t178048 ? Value(t178048) : ({ const Value t178047 = ({ const bool t178044 = less(side7_78674, Value(0.0), 0); !t178044 ? Value(t178044) : lengthOf(rl2_78667, SITE(116641)); }); !truthy(t178047) ? t178047 : Value(less(({ const Value t178045 = get(self, NM(1049), SITE(116642)); ({ const Value t178046[] = {rl2_78667, X_78687, Value((30.0 - num(lat2_78691)))}; invoke(t178045, NM(161), SITE(116643), t178046, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress7_78694 = ({ Value t178050 = (less(get(self, NM(307), SITE(116644)), Value(0.25), 1) ? TX(2084) : TX(26)); add(t178050, ({ const Value t178049 = get(st4_78656, NM(1329), SITE(116645)); truthy(t178049) ? t178049 : TX(26); })); }); Value q2_78695 = ({ const Value t178051 = st4_78656; ({ const Value t178052[] = {get(o_78686, NM(18), SITE(116646)), Value(std::floor((num(get(o_78686, NM(899), SITE(116647))) * 4.0))), Value(double(i32(num(get(o_78686, NM(333), SITE(116648)))) & i32(1.0))), dress7_78694}; invoke(t178051, NM(229), SITE(116649), t178052, uint32_t(4)); }); }); double T4_78696 = ({ Value t178053 = get(o_78686, NM(407), SITE(116650)); (num(t178053) * ((r_78675 < 2.0) ? 1.05 : 1.0)); }); double half5_78697 = ((T4_78696 * 0.5) / num(get(q2_78695, NM(160), SITE(116651)))); Value lb_78698 = ({ const Value t178054[] = {p_78688, lat2_78691}; call(G.bow2_3027, undefined, t178054, uint32_t(2)); }); Value x_78699 = ({ Value t178055 = get(p_78688, NM(0), SITE(116652)); add(t178055, Value((num(get(p_78688, NM(110), SITE(116653))) * num(lb_78698)))); }); Value zq_78700 = ({ Value t178056 = get(p_78688, NM(88), SITE(116654)); add(t178056, Value((num(get(p_78688, NM(97), SITE(116655))) * num(lb_78698)))); }); double y02_78701 = (({ double t178057 = (num(h4_78693) - num(get(out8_78649, NM(33), SITE(116656)))); (t178057 - ((T4_78696 * 0.06) / num(get(q2_78695, NM(160), SITE(116657))))); }) - 0.15); double y12_78702 = (y02_78701 + (T4_78696 / num(get(q2_78695, NM(160), SITE(116658))))); double fl_78703 = (less(({ const Value t178058[] = {get(w_78655, NM(86), SITE(116659)), Value(35.0), Value(i_78680), Value(r_78675)}; call(G.hash_29, undefined, t178058, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out8_78649, NM(2999), SITE(116660)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t178060 = add(({ const Value t178059 = get(out8_78649, NM(2999), SITE(116661)); truthy(t178059) ? t178059 : Value(0.0); }), Value(1.0)); set(out8_78649, NM(2999), t178060, SITE(116662)); t178060; });
Value a2_78704 = listed({Value((num(x_78699) - (num(get(p_78688, NM(110), SITE(116663))) * half5_78697))), Value(y02_78701), Value((num(zq_78700) - (num(get(p_78688, NM(97), SITE(116664))) * half5_78697)))}); Value b_78705 = listed({add(x_78699, Value((num(get(p_78688, NM(110), SITE(116665))) * half5_78697))), Value(y02_78701), add(zq_78700, Value((num(get(p_78688, NM(97), SITE(116666))) * half5_78697)))}); Value u0_78706 = add(get(q2_78695, NM(832), SITE(116667)), Value(((fl_78703 > 0.0) ? 0.001 : 0.124))); Value u1_78707 = add(get(q2_78695, NM(832), SITE(116668)), Value(((fl_78703 > 0.0) ? 0.124 : 0.001))); Value v0_78708 = add(get(q2_78695, NM(150), SITE(116669)), Value(0.124)); Value v1_78709 = add(get(q2_78695, NM(150), SITE(116670)), Value(0.001));
(void)({ const Value t178061 = all6_78657; ({ const Value t178062[] = {listed({X_78687, ({ Arr* t178063 = array(24); spread(t178063, a2_78704); t178063->push(u0_78706); t178063->push(v0_78708); spread(t178063, b_78705); t178063->push(u1_78707); t178063->push(v0_78708); t178063->push(element(b_78705, 0.0)); t178063->push(Value(y12_78702)); t178063->push(element(b_78705, 2.0)); t178063->push(u1_78707); t178063->push(v1_78709); spread(t178063, a2_78704); t178063->push(u0_78706); t178063->push(v0_78708); t178063->push(element(b_78705, 0.0)); t178063->push(Value(y12_78702)); t178063->push(element(b_78705, 2.0)); t178063->push(u1_78707); t178063->push(v1_78709); t178063->push(element(a2_78704, 0.0)); t178063->push(Value(y12_78702)); t178063->push(element(a2_78704, 2.0)); t178063->push(u0_78706); t178063->push(v1_78709); Value{t178063}; })})}; invoke(t178061, NM(5), SITE(116671), t178062, uint32_t(1)); }); });
if (((r_78675 < 3.0) && !truthy(get(self, NM(299), SITE(116672))))) {
{
double o1_78714 = std::fabs(num(lat2_78691)); double g1_78715 = (num(({ const Value t178064[] = {Value((({ Value t178069 = ({ const Value t178065 = self; ({ const Value t178066[] = {p_78688, side7_78674, Value((o1_78714 + 3.0)), X_78687}; invoke(t178065, NM(1147), SITE(116673), t178066, uint32_t(4)); }); }); (num(t178069) - num(({ const Value t178067 = self; ({ const Value t178068[] = {p_78688, side7_78674, Value(Jmax((o1_78714 - 3.0), 0.1)), X_78687}; invoke(t178067, NM(1147), SITE(116674), t178068, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp_25, undefined, t178064, uint32_t(3)); })) * num(side7_78674)); Value g2_78716 = ({ const Value t178070[] = {Value((({ Value t178075 = ({ const Value t178071 = w_78655; ({ const Value t178072[] = {add(X_78687, Value(6.0))}; invoke(t178071, NM(344), SITE(116675), t178072, uint32_t(1)); }); }); (num(t178075) - num(({ const Value t178073 = w_78655; ({ const Value t178074[] = {Value((num(X_78687) - 6.0))}; invoke(t178073, NM(344), SITE(116676), t178074, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t178070, uint32_t(3)); }); double gx_78717 = ({ double t178076 = (num(get(p_78688, NM(110), SITE(116677))) * g1_78715); (t178076 + (num(get(p_78688, NM(97), SITE(116678))) * num(g2_78716))); }); double gz_78718 = ({ double t178077 = (num(get(p_78688, NM(97), SITE(116679))) * g1_78715); (t178077 - (num(get(p_78688, NM(110), SITE(116680))) * num(g2_78716))); }); double y_78719 = (num(h4_78693) - num(get(out8_78649, NM(33), SITE(116681)))); Value V3_78720 = ({ const Value t178079 = out8_78649; Value t178078 = get(t178079, NM(2983), SITE(116682)); if (!truthy(t178078)) { t178078 = Value(array()); set(t178079, NM(2983), t178078, SITE(116683)); } t178078; });
for (Walk t178080(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t178080.next();) { const Value t178081 = listOf(t178080.now()); Value m3_78721 = element(t178081, 0.0); Value t_78722 = element(t178081, 1.0);
(void)({ const Value t178082 = V3_78720; ({ const Value t178083[] = {x_78699, Value(y_78719), zq_78700, (less(m3_78721, Value(0.0), 0) ? u0_78706 : u1_78707), (truthy(t_78722) ? v1_78709 : v0_78708), Value((num(m3_78721) * half5_78697)), Value(({ double t178084 = (num(t_78722) * T4_78696); (t178084 / num(get(q2_78695, NM(160), SITE(116684)))); })), Value(gx_78717), Value(gz_78718)}; invoke(t178082, NM(5), SITE(116685), t178083, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_78655, NM(63), SITE(116686)), NM(1), SITE(116687)), TX(643)) && !truthy(get(w_78655, NM(71), SITE(116688)))) && less(({ const Value t178085 = w_78655; ({ const Value t178086[] = {add(S03_78650, Value(50.0)), Value(function(w13229, "", 1, {}, 2))}; invoke(t178085, NM(274), SITE(116689), t178086, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t178087 = self; ({ const Value t178088[] = {out8_78649, S03_78650, S110_78658, tun_78651, all6_78657}; invoke(t178087, NM(2107), SITE(116690), t178088, uint32_t(5)); }); });
}
if (truthy(({ const bool t178089 = !truthy(get(self, NM(299), SITE(116691))); !t178089 ? Value(t178089) : lengthOf(tun_78651, SITE(116692)); }))) {
(void)({ const Value t178090 = self; ({ const Value t178091[] = {out8_78649, S03_78650, S110_78658, tun_78651, all6_78657, RGN_78666, rl2_78667}; invoke(t178090, NM(3000), SITE(116693), t178091, uint32_t(7)); }); });
}
return undefined;
}
// paint4 105340
Value f13255(Value at14_78922, Value draw4_78923, Value st4_78915, Value opt_78913, Value f3_78910, Value i_78907, Value old3_78912) { 
Value c2_78924 = ({ const Value t178693 = st4_78915; ({ const Value t178694[] = {({ Obj* t178695 = object(5); copyInto(t178695, at14_78922); copyInto(t178695, opt_78913); t178695->put(NM(117), Value((num(get(at14_78922, NM(117), SITE(117446))) * num(f3_78910)))); t178695->put(NM(941), Value(f13254(get(at14_78922, NM(941), SITE(117447)), f3_78910))); t178695->put(NM(981), ({ const Value t178696 = get(at14_78922, NM(981), SITE(117448)); !truthy(t178696) ? t178696 : Value(f13254(get(at14_78922, NM(981), SITE(117449)), f3_78910)); })); Value{t178695}; }), draw4_78923}; invoke(t178693, NM(237), SITE(117450), t178694, uint32_t(2)); }); });
if (truthy(c2_78924)) {
{
(void)({ const Value t178697 = get(c2_78924, NM(212), SITE(117451)); set(i_78907, NM(212), t178697, SITE(117452)); t178697; });
(void)({ const Value t178698 = get(st4_78915, NM(190), SITE(117453)); set(c2_78924, NM(190), t178698, SITE(117454)); t178698; });
}
} else {
(void)({ const bool t178699 = true; set(i_78907, NM(1695), Value(t178699), SITE(117455)); t178699; });
}
if (truthy(old3_78912)) {
(void)({ const Value t178700 = old3_78912; invoke(t178700, NM(450), SITE(117456), nullptr, uint32_t(0)); });
}
return c2_78924;
}
Value w13255(const Call& c) { (void)c; const Value st4_78915 = c.fn->held_()[0]; const Value opt_78913 = c.fn->held_()[1]; const Value f3_78910 = c.fn->held_()[2]; const Value i_78907 = c.fn->held_()[3]; const Value old3_78912 = c.fn->held_()[4]; return Value(f13255(c[0], c[1], st4_78915, opt_78913, f3_78910, i_78907, old3_78912)); }
// function 105405
Value w13266(const Call& c) { (void)c;   const Value face4_78971 = c.fn->held_()[0]; const Value st4_78915 = c.fn->held_()[1];  Value K_78975 = c[0]; 
(void)({ const Value t178727 = ({ const Value t178726 = ({ const Value t178725 = ({ Value t178723; t178723 = ({ const Value t178724 = face4_78971; if (t178724.none()) goto L178722; get(t178724, NM(279), SITE(117484)); }); L178722: t178723; }); truthy(t178725) ? t178725 : get(get(get(st4_78915, NM(30), SITE(117485)), NM(63), SITE(117486)), NM(1350), SITE(117487)); }); truthy(t178726) ? t178726 : get(K_78975, NM(1350), SITE(117488)); }); ({ const Value t178728[] = {K_78975}; call(t178727, undefined, t178728, uint32_t(1)); }); });
return undefined;
}
// wrap 105806
Value w13319(const Call& c) { (void)c;     Value d_79365 = c[0]; 
return Value((num(d_79365) - ((2.0 * M_PI) * Jround(((num(d_79365) / 2.0) / M_PI)))));
}
// blur2 106324
Value w13377(const Call& c) { (void)c;     Box* l_79633 = box(c[0]); Value r_79634 = c[1]; 
{ double k_79635 = 0.0;
for (; (k_79635 < 2.0); (k_79635 = (k_79635 + 1.0))) {
{
Value s2_79636 = listed({Value(0.0)});
for (Walk t180100(l_79633->v); t180100.next();) { Value v_79637 = t180100.now();
(void)({ const Value t180101 = s2_79636; ({ const Value t180102[] = {add(({ const Value t180103 = s2_79636; ({ const Value t180104[] = {Value((-1.0))}; invoke(t180103, NM(6), SITE(118849), t180104, uint32_t(1)); }); }), v_79637)}; invoke(t180101, NM(5), SITE(118850), t180102, uint32_t(1)); }); });
}
(void)(l_79633->v = ({ const Value t180105 = l_79633->v; ({ const Value t180106[] = {Value(function(w13378, "", 2, {r_79634, Value(reinterpret_cast<uint64_t>(l_79633), 0), s2_79636}, 2))}; invoke(t180105, NM(41), SITE(118851), t180106, uint32_t(1)); }); }));
}
} }
return l_79633->v;
}
// nose 109501
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80114 = c[0]; 
(void)({ Value t182429 = ({ const Value t182428[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3412, undefined, t182428, uint32_t(4)); }); f4310(P14_80114, t182429, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t182430 = P14_80114; ({ const Value t182431[] = {TX(1838), ({ const Value t182432[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3412, undefined, t182432, uint32_t(4)); })}; invoke(t182430, NM(225), SITE(119514), t182431, uint32_t(2)); }); });
Value d_80115 = ({ const Value t182433[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t182433, uint32_t(7)); });
(void)({ const Value t182434[] = {P14_80114, d_80115, Value(62.0), Value(80.0)}; call(G.hole2_3438, undefined, t182434, uint32_t(4)); });
(void)({ const Value t182435[] = {P14_80114, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2466), Value(0.75), Value(1.4)}; call(G.slats_3437, undefined, t182435, uint32_t(9)); });
(void)({ const Value t182436 = P14_80114; ({ const Value t182437[] = {d_80115, Value(1.1), TX(1413), Value(0.8)}; invoke(t182436, NM(168), SITE(119515), t182437, uint32_t(4)); }); });
(void)({ const Value t182438[] = {P14_80114, ({ const Value t182439[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3415, undefined, t182439, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3438, undefined, t182438, uint32_t(4)); });
(void)({ const Value t182440 = P14_80114; ({ const Value t182441[] = {({ const Value t182442[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3413, undefined, t182442, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182440, NM(166), SITE(119516), t182441, uint32_t(2)); }); });
(void)({ const Value t182443 = P14_80114; ({ const Value t182444[] = {({ const Value t182445[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3413, undefined, t182445, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t182443, NM(166), SITE(119517), t182444, uint32_t(3)); }); });
(void)f4332(P14_80114);
(void)({ const Value t182446[] = {P14_80114, Value(44.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6160, undefined, t182446, uint32_t(5)); });
return undefined;
}
// back 110071
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80213 = c[0]; 
(void)({ const Value t182866 = P14_80213; ({ const Value t182867[] = {({ const Value t182868[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3413, undefined, t182868, uint32_t(5)); }), Value(1.2), TX(2429), Value(0.8)}; invoke(t182866, NM(168), SITE(119644), t182867, uint32_t(4)); }); });
(void)f4348(P14_80213, 126.0, 146.0, MISSING);
Value f3_80214 = ({ const Value t182869[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3415, undefined, t182869, uint32_t(5)); });
(void)({ const Value t182870 = P14_80213; ({ const Value t182871[] = {f3_80214, TX(2448)}; invoke(t182870, NM(166), SITE(119645), t182871, uint32_t(2)); }); });
(void)({ const Value t182872 = P14_80213; ({ const Value t182873[] = {f3_80214, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t182872, NM(201), SITE(119646), t182873, uint32_t(4)); }); });
(void)({ const Value t182874 = P14_80213; ({ const Value t182875[] = {f3_80214, Value(0.7), TX(1414), Value(0.7)}; invoke(t182874, NM(168), SITE(119647), t182875, uint32_t(4)); }); });
(void)({ const Value t182876 = P14_80213; ({ const Value t182877[] = {({ const Value t182878[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3413, undefined, t182878, uint32_t(5)); }), TX(2447)}; invoke(t182876, NM(166), SITE(119648), t182877, uint32_t(2)); }); });
(void)({ const Value t182879 = P14_80213; ({ const Value t182880[] = {({ const Value t182881[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3414, undefined, t182881, uint32_t(4)); }), TX(2447)}; invoke(t182879, NM(166), SITE(119649), t182880, uint32_t(2)); }); });
(void)({ const Value t182882 = P14_80213; ({ const Value t182883[] = {({ const Value t182884[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3414, undefined, t182884, uint32_t(4)); }), Value(0.8), TX(1414), Value(0.7)}; invoke(t182882, NM(168), SITE(119650), t182883, uint32_t(4)); }); });
(void)({ const Value t182885 = P14_80213; ({ const Value t182886[] = {({ const Value t182887[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3413, undefined, t182887, uint32_t(5)); }), TX(2434)}; invoke(t182885, NM(166), SITE(119651), t182886, uint32_t(2)); }); });
(void)({ const Value t182888 = P14_80213; ({ const Value t182889[] = {({ const Value t182890[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3413, undefined, t182890, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t182888, NM(166), SITE(119652), t182889, uint32_t(2)); }); });
(void)({ const Value t182891 = P14_80213; ({ const Value t182892[] = {({ const Value t182893[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3412, undefined, t182893, uint32_t(3)); }), TX(22)}; invoke(t182891, NM(166), SITE(119653), t182892, uint32_t(2)); }); });
(void)({ const Value t182894 = P14_80213; ({ const Value t182895[] = {({ const Value t182896[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3412, undefined, t182896, uint32_t(3)); }), TX(1557)}; invoke(t182894, NM(166), SITE(119654), t182895, uint32_t(2)); }); });
(void)f4347(P14_80213, 104.0, made(SHAPE(1939), {Value((-45.0))}));
return undefined;
}
// nose 110183
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80241 = c[0]; 
(void)({ const Value t183012 = P14_80241; ({ const Value t183013[] = {({ const Value t183014[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3413, undefined, t183014, uint32_t(4)); }), TX(1414), Value(0.3)}; invoke(t183012, NM(166), SITE(119692), t183013, uint32_t(3)); }); });
(void)f4346(P14_80241, made(SHAPE(1943), {Value(90.0), Value(38.0), Value(230.0), TX(32), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2448)}), Value(function(w13614, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t183015[] = {P14_80241, Value(53.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6160, undefined, t183015, uint32_t(5)); });
(void)({ const Value t183016[] = {P14_80241, Value(86.0), Value(278.0), TX(1416)}; call(G.tops_3492, undefined, t183016, uint32_t(4)); });
return undefined;
}
// moonrig 111804
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80552 = c[0]; 
return f4324(({ Obj* t184948 = object(5); t184948->put(NM(117), Value(0.35)); t184948->put(NM(424), G.BOX5_3435); t184948->put(NM(91), TX(35)); copyInto(t184948, q2_80552); t184948->put(NM(1594), ({ Obj* t184949 = object(2); t184949->put(NM(1015), listed({TX(7503), TX(8602)})); copyInto(t184949, ({ const Value t184950 = get(q2_80552, NM(1594), SITE(120332)); truthy(t184950) ? t184950 : Value(object()); })); Value{t184949}; })); Value{t184948}; }));
}
// moontail 111815
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80559 = c[0]; Value w_80560 = c[1]; Value y_80561 = c[2]; 
Value d_80562 = ({ const Value t184965[] = {Value((-num(w_80560))), y_80561, w_80560, add(y_80561, Value(18.0)), Value(3.0)}; call(G.bx_3413, undefined, t184965, uint32_t(5)); });
(void)({ const Value t184966 = P14_80559; ({ const Value t184967[] = {d_80562, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t184966, NM(166), SITE(120336), t184967, uint32_t(2)); }); });
(void)({ const Value t184968 = P14_80559; ({ const Value t184969[] = {d_80562, y_80561, add(y_80561, Value(18.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t184968, NM(201), SITE(120337), t184969, uint32_t(4)); }); });
(void)({ const Value t184970[] = {P14_80559, TX(23), ({ const Value t184971[] = {Value((num(w_80560) - 42.0)), add(y_80561, Value(5.0)), Value((num(w_80560) - 6.0)), add(y_80561, Value(13.0)), Value(3.0)}; call(G.bx_3413, undefined, t184971, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184970, uint32_t(3)); });
(void)({ const Value t184972[] = {P14_80559, TX(1838), ({ const Value t184973[] = {Value((num(w_80560) - 54.0)), add(y_80561, Value(5.0)), Value((num(w_80560) - 47.0)), add(y_80561, Value(13.0)), Value(2.0)}; call(G.bx_3413, undefined, t184973, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184972, uint32_t(3)); });
(void)({ const Value t184974 = P14_80559; ({ const Value t184975[] = {TX(2459), ({ const Value t184976[] = {Value((num(w_80560) - 72.0)), add(y_80561, Value(6.0)), Value((num(w_80560) - 60.0)), add(y_80561, Value(12.0)), Value(2.0)}; call(G.bx_3413, undefined, t184976, uint32_t(5)); })}; invoke(t184974, NM(225), SITE(120338), t184975, uint32_t(2)); }); });
return undefined;
}
// back 111981
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80604 = c[0]; 
(void)({ const Value t185155[] = {P14_80604, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3535, undefined, t185155, uint32_t(5)); });
(void)({ const Value t185156 = P14_80604; ({ const Value t185157[] = {TX(8623), Value(1.6), TX(1406), Value(0.9)}; invoke(t185156, NM(168), SITE(120396), t185157, uint32_t(4)); }); });
(void)({ const Value t185158[] = {P14_80604, ({ const Value t185159[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t185159, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one5_3456, undefined, t185158, uint32_t(5)); });
(void)({ const Value t185160[] = {P14_80604, ({ const Value t185161[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3415, undefined, t185161, uint32_t(5)); }), Value(function(w13747, "", 0, {P14_80604}, 2))}; call(G.inside9_3420, undefined, t185160, uint32_t(3)); });
(void)({ const Value t185162 = P14_80604; ({ const Value t185163[] = {({ const Value t185164[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3413, undefined, t185164, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.7)}; invoke(t185162, NM(168), SITE(120397), t185163, uint32_t(4)); }); });
(void)({ const Value t185165[] = {P14_80604, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_3476, undefined, t185165, uint32_t(6)); });
(void)({ const Value t185166[] = {P14_80604, TX(23), ({ const Value t185167[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3413, undefined, t185167, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185166, uint32_t(3)); });
(void)({ const Value t185168[] = {P14_80604, TX(1838), ({ const Value t185169[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3413, undefined, t185169, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185168, uint32_t(3)); });
(void)({ const Value t185170 = P14_80604; ({ const Value t185171[] = {TX(1411), ({ const Value t185172[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3413, undefined, t185172, uint32_t(5)); })}; invoke(t185170, NM(225), SITE(120398), t185171, uint32_t(2)); }); });
(void)({ const Value t185173[] = {P14_80604, Value(66.0), Value(100.0), TX(2448), Value(125.0), Value(118.0)}; call(G.bump2_6159, undefined, t185173, uint32_t(6)); });
(void)({ const Value t185174 = P14_80604; ({ const Value t185175[] = {TX(2459), ({ const Value t185176[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3413, undefined, t185176, uint32_t(5)); })}; invoke(t185174, NM(225), SITE(120399), t185175, uint32_t(2)); }); });
(void)({ const Value t185177 = P14_80604; ({ const Value t185178[] = {({ const Value t185179[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3413, undefined, t185179, uint32_t(4)); }), TX(2434)}; invoke(t185177, NM(76), SITE(120400), t185178, uint32_t(2)); }); });
return undefined;
}
// draw 115484
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81545 = c[0]; 
Value c2_81546 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t191987[] = {P14_81545, Value(5.0)}; call(G.stalks_3581, undefined, t191987, uint32_t(2)); });
for (Walk t191988(listed({Value((-1.0)), Value(1.0)})); t191988.next();) { Value k_81548 = t191988.now();
{
(void)({ const Value t191989[] = {P14_81545, listed({listed({Value((num(k_81548) * 6.0)), Value(1.0)}), listed({Value((num(k_81548) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_81546}; call(G.spoke2_3579, undefined, t191989, uint32_t(5)); });
(void)({ const Value t191990[] = {P14_81545, listed({listed({Value((num(k_81548) * 3.4)), Value((-4.0))}), listed({Value((num(k_81548) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_81546}; call(G.spoke2_3579, undefined, t191990, uint32_t(5)); });
}
}
(void)({ const Value t191991[] = {P14_81545, Value(18.6), Value(3.2), c2_81546}; call(G.rim2_3578, undefined, t191991, uint32_t(4)); });
Value h4_81547 = ({ const Value t191992[] = {TX(9895)}; call(G.half2_3567, undefined, t191992, uint32_t(1)); });
(void)({ const Value t191993 = P14_81545; ({ const Value t191994[] = {h4_81547, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t191993, NM(201), SITE(122714), t191994, uint32_t(4)); }); });
(void)({ const Value t191995 = P14_81545; ({ const Value t191996[] = {h4_81547, Value(0.4), TX(1414), Value(0.8)}; invoke(t191995, NM(168), SITE(122715), t191996, uint32_t(4)); }); });
(void)({ const Value t191997 = P14_81545; ({ const Value t191998[] = {({ const Value t191999[] = {TX(9896)}; call(G.run4_3570, undefined, t191999, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t191997, NM(1753), SITE(122716), t191998, uint32_t(4)); }); });
(void)({ const Value t192000 = P14_81545; ({ const Value t192001[] = {({ const Value t192002[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3571, undefined, t192002, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t192000, NM(168), SITE(122717), t192001, uint32_t(4)); }); });
return undefined;
}
// bonnet 116237
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81655 = c[0]; 
for (Walk t193589(listed({Value((-25.0)), Value(53.0)})); t193589.next();) { Value x_81657 = t193589.now();
{
(void)({ const Value t193590 = P14_81655; ({ const Value t193591[] = {({ const Value t193592[] = {x_81657, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193592, uint32_t(5)); }), TX(1413)}; invoke(t193590, NM(166), SITE(123241), t193591, uint32_t(2)); }); });
(void)({ const Value t193593 = P14_81655; ({ const Value t193594[] = {({ const Value t193595[] = {x_81657, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193595, uint32_t(5)); }), x_81657, add(x_81657, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1557)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1413)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t193593, NM(1752), SITE(123242), t193594, uint32_t(4)); }); });
(void)({ const Value t193596 = P14_81655; ({ const Value t193597[] = {({ const Value t193598[] = {x_81657, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3572, undefined, t193598, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193596, NM(166), SITE(123243), t193597, uint32_t(2)); }); });
(void)({ const Value t193599 = P14_81655; ({ const Value t193600[] = {({ const Value t193601[] = {Value((num(x_81657) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3572, undefined, t193601, uint32_t(5)); }), TX(2447)}; invoke(t193599, NM(166), SITE(123244), t193600, uint32_t(2)); }); });
(void)({ const Value t193602 = P14_81655; ({ const Value t193603[] = {({ const Value t193604[] = {x_81657, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193604, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193602, NM(168), SITE(123245), t193603, uint32_t(4)); }); });
}
}
Value b_81656 = ({ const Value t193605[] = {TX(10205)}; call(G.shut_3569, undefined, t193605, uint32_t(1)); });
(void)({ const Value t193606 = P14_81655; ({ const Value t193607[] = {b_81656}; invoke(t193606, NM(166), SITE(123246), t193607, uint32_t(1)); }); });
(void)({ const Value t193608 = P14_81655; ({ const Value t193609[] = {b_81656, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.5), TX(1436), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t193608, NM(201), SITE(123247), t193609, uint32_t(4)); }); });
(void)({ const Value t193610 = P14_81655; ({ const Value t193611[] = {b_81656, Value(0.5), TX(2429), Value(0.7)}; invoke(t193610, NM(168), SITE(123248), t193611, uint32_t(4)); }); });
(void)({ const Value t193612 = P14_81655; ({ const Value t193613[] = {({ const Value t193614[] = {TX(10206)}; call(G.run4_3570, undefined, t193614, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t193612, NM(168), SITE(123249), t193613, uint32_t(4)); }); });
(void)({ const Value t193615 = P14_81655; ({ const Value t193616[] = {({ const Value t193617[] = {TX(10207)}; call(G.run4_3570, undefined, t193617, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t193615, NM(168), SITE(123250), t193616, uint32_t(4)); }); });
(void)({ const Value t193618 = P14_81655; ({ const Value t193619[] = {({ const Value t193620[] = {TX(10208)}; call(G.run4_3570, undefined, t193620, uint32_t(1)); }), Value(0.9), TX(1413), Value(1.0)}; invoke(t193618, NM(168), SITE(123251), t193619, uint32_t(4)); }); });
(void)({ const Value t193621 = P14_81655; ({ const Value t193622[] = {({ const Value t193623[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193623, uint32_t(5)); }), TX(1413)}; invoke(t193621, NM(166), SITE(123252), t193622, uint32_t(2)); }); });
(void)({ const Value t193624 = P14_81655; ({ const Value t193625[] = {({ const Value t193626[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3572, undefined, t193626, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t193624, NM(201), SITE(123253), t193625, uint32_t(4)); }); });
(void)({ const Value t193627 = P14_81655; ({ const Value t193628[] = {({ const Value t193629[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193629, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193627, NM(168), SITE(123254), t193628, uint32_t(4)); }); });
return undefined;
}
// draw 116289
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81672 = c[0]; 
Value c2_81673 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t193674 = P14_81672; ({ const Value t193675[] = {({ const Value t193676[] = {TX(10220)}; call(G.run4_3570, undefined, t193676, uint32_t(1)); }), Value(3.2), c2_81673, Value(1.0)}; invoke(t193674, NM(1753), SITE(123269), t193675, uint32_t(4)); }); });
(void)({ const Value t193677 = P14_81672; ({ const Value t193678[] = {({ const Value t193679[] = {TX(10221)}; call(G.run4_3570, undefined, t193679, uint32_t(1)); }), Value(3.2), c2_81673, Value(1.0)}; invoke(t193677, NM(1753), SITE(123270), t193678, uint32_t(4)); }); });
(void)({ const Value t193680 = P14_81672; ({ const Value t193681[] = {({ const Value t193682[] = {TX(10222)}; call(G.run4_3570, undefined, t193682, uint32_t(1)); }), Value(0.4), TX(1557), Value(0.2)}; invoke(t193680, NM(1753), SITE(123271), t193681, uint32_t(4)); }); });
(void)({ const Value t193683[] = {P14_81672, Value(23.4), Value(2.6), c2_81673}; call(G.rim2_3578, undefined, t193683, uint32_t(4)); });
Value p_81674 = ({ const Value t193684[] = {TX(10223)}; call(G.half2_3567, undefined, t193684, uint32_t(1)); });
(void)({ const Value t193685 = P14_81672; ({ const Value t193686[] = {p_81674, c2_81673}; invoke(t193685, NM(166), SITE(123272), t193686, uint32_t(2)); }); });
(void)({ const Value t193687 = P14_81672; ({ const Value t193688[] = {p_81674, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t193687, NM(201), SITE(123273), t193688, uint32_t(4)); }); });
(void)({ const Value t193689 = P14_81672; ({ const Value t193690[] = {p_81674, Value(0.4), TX(1414), Value(0.7)}; invoke(t193689, NM(168), SITE(123274), t193690, uint32_t(4)); }); });
(void)({ const Value t193691 = P14_81672; ({ const Value t193692[] = {({ const Value t193693[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3571, undefined, t193693, uint32_t(4)); }), Value(0.4), TX(2448), Value(0.6)}; invoke(t193691, NM(168), SITE(123275), t193692, uint32_t(4)); }); });
return undefined;
}
// c2 116405
Value f13953(double x_81686, double y_81687, double r_81688, Value k_81689, Value l_81690, Value P14_81679) { Globals& G = *now_; 
Value m3_81691 = (truthy(x_81686) ? TX(562) : TX(1336));
(void)({ const Value t193923 = P14_81679; const Value t193924 = element(t193923, m3_81691); ({ const Value t193925[] = {({ const Value t193926[] = {Value(x_81686), Value(y_81687), Value(r_81688)}; call(G.ov2_3571, undefined, t193926, uint32_t(3)); }), TX(1413)}; call(t193924, t193923, t193925, uint32_t(2)); }); });
(void)({ const Value t193927 = P14_81679; const Value t193928 = element(t193927, (truthy(x_81686) ? TX(10266) : TX(1346))); ({ const Value t193929[] = {({ const Value t193930[] = {Value(x_81686), Value(y_81687), Value(r_81688)}; call(G.ov2_3571, undefined, t193930, uint32_t(3)); }), Value((y_81687 - r_81688)), Value((y_81687 + r_81688)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; call(t193928, t193927, t193929, uint32_t(4)); }); });
(void)({ const Value t193931 = P14_81679; const Value t193932 = element(t193931, (truthy(x_81686) ? TX(8307) : TX(6178))); ({ const Value t193933[] = {({ const Value t193934[] = {Value(x_81686), Value(y_81687), Value(r_81688)}; call(G.ov2_3571, undefined, t193934, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; call(t193932, t193931, t193933, uint32_t(4)); }); });
(void)({ const Value t193935 = P14_81679; ({ const Value t193936[] = {k_81689, ({ const Value t193937[] = {Value(x_81686), Value(y_81687), Value((r_81688 * 0.82))}; call(G.ov2_3571, undefined, t193937, uint32_t(3)); }), l_81690}; invoke(t193935, NM(225), SITE(123350), t193936, uint32_t(3)); }); });
return undefined;
}
// f3 117701
Value f14009(double d_81993, Value x_81991) { 
return glue({TX(1625), Value((num(add(x_81991, Value(0.2))) - d_81993)), TX(25), Value((66.6 - d_81993)), TX(2426), add(add(x_81991, Value(6.2)), Value(d_81993)), TX(25), Value((66.6 - d_81993)), TX(2442), add(add(x_81991, Value(6.8)), Value(d_81993)), TX(25), Value((66.6 - d_81993)), TX(190), add(add(x_81991, Value(7.0)), Value(d_81993)), TX(25), Value((67.0 - d_81993)), TX(190), add(add(x_81991, Value(7.0)), Value(d_81993)), TX(25), Value(67.6), TX(2442), add(add(x_81991, Value(6.8)), Value(d_81993)), TX(10716), add(add(x_81991, Value(7.6)), Value(d_81993)), TX(10717), add(add(x_81991, Value(8.6)), Value(d_81993)), TX(25), Value(78.6), TX(2442), add(add(x_81991, Value(8.8)), Value(d_81993)), TX(25), Value((79.4 + d_81993)), TX(190), add(add(x_81991, Value(8.4)), Value(d_81993)), TX(25), Value((79.8 + d_81993)), TX(190), add(add(x_81991, Value(7.6)), Value(d_81993)), TX(25), Value((79.8 + d_81993)), TX(2426), Value((num(add(x_81991, Value(2.6))) - d_81993)), TX(25), Value((79.8 + d_81993)), TX(2442), Value((num(add(x_81991, Value(1.8))) - d_81993)), TX(25), Value((79.8 + d_81993)), TX(190), Value((num(add(x_81991, Value(1.4))) - d_81993)), TX(25), Value((79.4 + d_81993)), TX(190), Value((num(add(x_81991, Value(1.2))) - d_81993)), TX(10718), Value((num(add(x_81991, Value(0.2))) - d_81993)), TX(10717), Value(((num(x_81991) - 0.6) - d_81993)), TX(10716), Value(((num(x_81991) - 0.6) - d_81993)), TX(10719), Value(((num(x_81991) - 0.6) - d_81993)), TX(25), Value((67.0 - d_81993)), TX(190), Value(((num(x_81991) - 0.4) - d_81993)), TX(25), Value((66.6 - d_81993)), TX(190), Value((num(add(x_81991, Value(0.2))) - d_81993)), TX(25), Value((66.6 - d_81993)), TX(2427)});
}
// on2 118526
Value w14052(const Call& c) { (void)c;     Value P14_82237 = c[0]; Value kind3_82238 = c[1]; 
return Value((equal(get(get(P14_82237, NM(94), SITE(124727)), NM(190), SITE(124728)), TX(8302)) || less(({ const Value t197513 = ({ Value t197511; t197511 = ({ const Value t197512 = get(get(P14_82237, NM(94), SITE(124729)), NM(190), SITE(124730)); if (t197512.none()) goto L197510; element(t197512, kind3_82238); }); L197510: t197511; }); truthy(t197513) ? t197513 : Value(0.0); }), Value(0.3), 1)));
}
// rear 118620
Value w14066(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82306 = c[0]; 
(void)({ const Value t197651 = P14_82306; ({ const Value t197652[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t197651, NM(518), SITE(124780), t197652, uint32_t(3)); }); });
(void)({ const Value t197653 = P14_82306; ({ const Value t197654[] = {TX(11013), TX(1414)}; invoke(t197653, NM(166), SITE(124781), t197654, uint32_t(2)); }); });
(void)({ const Value t197655 = P14_82306; ({ const Value t197656[] = {TX(11014), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t197655, NM(166), SITE(124782), t197656, uint32_t(2)); }); });
(void)({ const Value t197657[] = {P14_82306, ({ const Value t197658[] = {G.S31_3668}; call(G.hull5_3650, undefined, t197658, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3654, undefined, t197657, uint32_t(4)); });
(void)({ const Value t197659[] = {P14_82306, ({ const Value t197660[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3650, undefined, t197660, uint32_t(1)); }), ({ const Value t197661[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3650, undefined, t197661, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3655, undefined, t197659, uint32_t(6)); });
(void)({ const Value t197662 = P14_82306; ({ const Value t197663[] = {({ const Value t197664[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3650, undefined, t197664, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1406), Value(0.42)}), listed({Value(0.6), TX(1436), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t197662, NM(201), SITE(124783), t197663, uint32_t(4)); }); });
(void)({ const Value t197665 = P14_82306; ({ const Value t197666[] = {TX(11015), Value(0.8), TX(2429), Value(0.95)}; invoke(t197665, NM(168), SITE(124784), t197666, uint32_t(4)); }); });
(void)({ const Value t197667 = P14_82306; ({ const Value t197668[] = {TX(11016), Value(0.5), TX(2429), Value(0.75)}; invoke(t197667, NM(1753), SITE(124785), t197668, uint32_t(4)); }); });
(void)({ const Value t197669 = P14_82306; ({ const Value t197670[] = {TX(11017), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1406), Value(0.15)}), listed({Value(0.7), TX(1406), Value(0.55)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t197669, NM(201), SITE(124786), t197670, uint32_t(4)); }); });
(void)({ const Value t197671 = P14_82306; ({ const Value t197672[] = {TX(11018), Value(0.5), TX(2429), Value(0.6)}; invoke(t197671, NM(168), SITE(124787), t197672, uint32_t(4)); }); });
(void)({ const Value t197673 = P14_82306; ({ const Value t197674[] = {({ const Value t197675[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3652, undefined, t197675, uint32_t(5)); }), TX(1414)}; invoke(t197673, NM(166), SITE(124788), t197674, uint32_t(2)); }); });
(void)({ const Value t197676 = P14_82306; ({ const Value t197677[] = {({ const Value t197678[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3653, undefined, t197678, uint32_t(3)); }), TX(2466)}; invoke(t197676, NM(166), SITE(124789), t197677, uint32_t(2)); }); });
(void)({ const Value t197679 = P14_82306; ({ const Value t197680[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t197679, NM(547), SITE(124790), t197680, uint32_t(4)); }); });
(void)({ const Value t197681 = P14_82306; ({ const Value t197682[] = {TX(11019), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t197681, NM(76), SITE(124791), t197682, uint32_t(2)); }); });
(void)({ const Value t197683 = P14_82306; ({ const Value t197684[] = {TX(1838), TX(11020)}; invoke(t197683, NM(225), SITE(124792), t197684, uint32_t(2)); }); });
(void)({ const Value t197685 = P14_82306; ({ const Value t197686[] = {TX(23), TX(11021)}; invoke(t197685, NM(225), SITE(124793), t197686, uint32_t(2)); }); });
(void)({ const Value t197687 = P14_82306; ({ const Value t197688[] = {TX(11022), TX(22)}; invoke(t197687, NM(76), SITE(124794), t197688, uint32_t(2)); }); });
(void)({ const Value t197689 = P14_82306; ({ const Value t197690[] = {TX(23), TX(11023)}; invoke(t197689, NM(225), SITE(124795), t197690, uint32_t(2)); }); });
(void)({ const Value t197691 = P14_82306; ({ const Value t197692[] = {TX(2459), TX(11024)}; invoke(t197691, NM(225), SITE(124796), t197692, uint32_t(2)); }); });
for (Walk t197693(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t197693.next();) { Value y_82307 = t197693.now();
(void)({ const Value t197694 = P14_82306; ({ const Value t197695[] = {glue({TX(11025), y_82307, TX(11026), y_82307}), Value(0.25), TX(1414), Value(0.3)}; invoke(t197694, NM(1753), SITE(124797), t197695, uint32_t(4)); }); });
}
(void)({ const Value t197696 = P14_82306; ({ const Value t197697[] = {TX(11027), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t197696, NM(1754), SITE(124798), t197697, uint32_t(4)); }); });
(void)({ const Value t197698 = P14_82306; ({ const Value t197699[] = {TX(11028), Value(0.4), TX(2429), Value(0.6)}; invoke(t197698, NM(1753), SITE(124799), t197699, uint32_t(4)); }); });
(void)({ const Value t197700 = P14_82306; ({ const Value t197701[] = {TX(11029), Value(1.0), TX(2429), Value(0.95)}; invoke(t197700, NM(168), SITE(124800), t197701, uint32_t(4)); }); });
(void)({ const Value t197702 = P14_82306; ({ const Value t197703[] = {({ const Value t197704[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3650, undefined, t197704, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t197702, NM(201), SITE(124801), t197703, uint32_t(4)); }); });
(void)({ const Value t197705 = P14_82306; ({ const Value t197706[] = {({ const Value t197707[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3650, undefined, t197707, uint32_t(1)); }), TX(1414)}; invoke(t197705, NM(166), SITE(124802), t197706, uint32_t(2)); }); });
(void)({ const Value t197708 = P14_82306; ({ const Value t197709[] = {({ const Value t197710[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3650, undefined, t197710, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(1.0), TX(1748), Value(0.2)})})}; invoke(t197708, NM(201), SITE(124803), t197709, uint32_t(4)); }); });
(void)({ const Value t197711 = P14_82306; ({ const Value t197712[] = {({ const Value t197713[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3652, undefined, t197713, uint32_t(5)); }), TX(1414)}; invoke(t197711, NM(166), SITE(124804), t197712, uint32_t(2)); }); });
(void)({ const Value t197714 = P14_82306; ({ const Value t197715[] = {({ const Value t197716[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3652, undefined, t197716, uint32_t(5)); }), TX(1406), Value(0.35)}; invoke(t197714, NM(76), SITE(124805), t197715, uint32_t(3)); }); });
(void)({ const Value t197717 = P14_82306; ({ const Value t197718[] = {({ const Value t197719[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3652, undefined, t197719, uint32_t(5)); }), Value(0.25), TX(2429), Value(0.6)}; invoke(t197717, NM(1753), SITE(124806), t197718, uint32_t(4)); }); });
(void)({ const Value t197720 = P14_82306; ({ const Value t197721[] = {({ const Value t197722[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3650, undefined, t197722, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1406), Value(0.7)}), listed({Value(0.6), TX(1436), Value(0.9)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t197720, NM(201), SITE(124807), t197721, uint32_t(4)); }); });
(void)({ const Value t197723 = P14_82306; ({ const Value t197724[] = {TX(11030), Value(0.4), TX(2429), Value(0.5)}; invoke(t197723, NM(168), SITE(124808), t197724, uint32_t(4)); }); });
(void)({ const Value t197725 = P14_82306; ({ const Value t197726[] = {TX(11031), TX(1414)}; invoke(t197725, NM(166), SITE(124809), t197726, uint32_t(2)); }); });
(void)({ const Value t197727 = P14_82306; ({ const Value t197728[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t197727, NM(720), SITE(124810), t197728, uint32_t(5)); }); });
(void)({ const Value t197729 = P14_82306; ({ const Value t197730[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t197729, NM(720), SITE(124811), t197730, uint32_t(5)); }); });
(void)({ const Value t197731 = P14_82306; ({ const Value t197732[] = {TX(11032), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t197731, NM(1754), SITE(124812), t197732, uint32_t(4)); }); });
(void)({ const Value t197733 = P14_82306; ({ const Value t197734[] = {({ const Value t197735[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3650, undefined, t197735, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t197733, NM(201), SITE(124813), t197734, uint32_t(4)); }); });
if (!truthy(get(get(P14_82306, NM(94), SITE(124814)), NM(958), SITE(124815)))) {
{
(void)({ const Value t197736 = P14_82306; ({ const Value t197737[] = {TX(11033), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1436)})})}; invoke(t197736, NM(1754), SITE(124816), t197737, uint32_t(4)); }); });
(void)({ const Value t197738 = P14_82306; ({ const Value t197739[] = {({ const Value t197740[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3650, undefined, t197740, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1748)}), listed({Value(0.45), TX(1406)}), listed({Value(0.5), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t197738, NM(201), SITE(124817), t197739, uint32_t(4)); }); });
(void)({ const Value t197741 = P14_82306; ({ const Value t197742[] = {TX(11034), Value(0.35), TX(1345), Value(0.6)}; invoke(t197741, NM(168), SITE(124818), t197742, uint32_t(4)); }); });
(void)({ const Value t197743 = P14_82306; ({ const Value t197744[] = {TX(11035), Value(0.4), TX(2429), Value(0.8)}; invoke(t197743, NM(168), SITE(124819), t197744, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 118861
Value w14074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82338 = c[0]; 
(void)({ const Value t198092 = P14_82338; ({ const Value t198093[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t198092, NM(518), SITE(124946), t198093, uint32_t(3)); }); });
(void)({ const Value t198094[] = {P14_82338, ({ const Value t198095[] = {G.S25_3670}; call(G.hull5_3650, undefined, t198095, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1955), {Value(0.3)})}; call(G.shell3_3654, undefined, t198094, uint32_t(5)); });
(void)({ const Value t198096[] = {P14_82338, ({ const Value t198097[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3650, undefined, t198097, uint32_t(1)); }), ({ const Value t198098[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3650, undefined, t198098, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t198096, uint32_t(6)); });
(void)({ const Value t198099 = P14_82338; ({ const Value t198100[] = {TX(11119), TX(1414)}; invoke(t198099, NM(166), SITE(124947), t198100, uint32_t(2)); }); });
(void)({ const Value t198101 = P14_82338; ({ const Value t198102[] = {TX(11120), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t198101, NM(168), SITE(124948), t198102, uint32_t(4)); }); });
Value lidd_82339 = ({ const Value t198103[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3650, undefined, t198103, uint32_t(1)); });
(void)({ const Value t198104 = P14_82338; ({ const Value t198105[] = {({ const Value t198106[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3650, undefined, t198106, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t198104, NM(201), SITE(124949), t198105, uint32_t(4)); }); });
(void)({ const Value t198107 = P14_82338; ({ const Value t198108[] = {TX(11121), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1406), Value(0.55)})})}; invoke(t198107, NM(201), SITE(124950), t198108, uint32_t(4)); }); });
(void)({ const Value t198109 = P14_82338; ({ const Value t198110[] = {TX(11122), Value(0.4), TX(2429), Value(0.4)}; invoke(t198109, NM(168), SITE(124951), t198110, uint32_t(4)); }); });
(void)({ const Value t198111 = P14_82338; ({ const Value t198112[] = {lidd_82339, Value(0.55), TX(2429), Value(0.85)}; invoke(t198111, NM(168), SITE(124952), t198112, uint32_t(4)); }); });
(void)({ const Value t198113 = P14_82338; ({ const Value t198114[] = {TX(11123), Value(0.55), TX(2429), Value(0.8)}; invoke(t198113, NM(1753), SITE(124953), t198114, uint32_t(4)); }); });
(void)({ const Value t198115 = P14_82338; ({ const Value t198116[] = {({ const Value t198117[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3653, undefined, t198117, uint32_t(3)); }), TX(1414)}; invoke(t198115, NM(166), SITE(124954), t198116, uint32_t(2)); }); });
(void)({ const Value t198118 = P14_82338; ({ const Value t198119[] = {({ const Value t198120[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3653, undefined, t198120, uint32_t(3)); }), TX(1413)}; invoke(t198118, NM(166), SITE(124955), t198119, uint32_t(2)); }); });
(void)({ const Value t198121 = P14_82338; ({ const Value t198122[] = {({ const Value t198123[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3653, undefined, t198123, uint32_t(3)); }), TX(1414)}; invoke(t198121, NM(76), SITE(124956), t198122, uint32_t(2)); }); });
(void)({ const Value t198124 = P14_82338; ({ const Value t198125[] = {TX(23), ({ const Value t198126[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3653, undefined, t198126, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t198124, NM(225), SITE(124957), t198125, uint32_t(3)); }); });
(void)({ const Value t198127 = P14_82338; ({ const Value t198128[] = {({ const Value t198129[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3653, undefined, t198129, uint32_t(3)); }), TX(1414)}; invoke(t198127, NM(76), SITE(124958), t198128, uint32_t(2)); }); });
(void)({ const Value t198130 = P14_82338; ({ const Value t198131[] = {TX(148), ({ const Value t198132[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3653, undefined, t198132, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t198130, NM(225), SITE(124959), t198131, uint32_t(3)); }); });
if (!truthy(({ const Value t198133[] = {P14_82338, TX(148)}; call(G.on2_3656, undefined, t198133, uint32_t(2)); }))) {
{
(void)({ const Value t198134 = P14_82338; ({ const Value t198135[] = {({ const Value t198136[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3653, undefined, t198136, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t198134, NM(1754), SITE(124960), t198135, uint32_t(4)); }); });
(void)({ const Value t198137 = P14_82338; ({ const Value t198138[] = {({ const Value t198139[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3653, undefined, t198139, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t198137, NM(76), SITE(124961), t198138, uint32_t(2)); }); });
(void)({ const Value t198140 = P14_82338; ({ const Value t198141[] = {({ const Value t198142[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3653, undefined, t198142, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t198140, NM(1753), SITE(124962), t198141, uint32_t(4)); }); });
(void)({ const Value t198143 = P14_82338; ({ const Value t198144[] = {({ const Value t198145[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3653, undefined, t198145, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t198143, NM(1754), SITE(124963), t198144, uint32_t(4)); }); });
}
}
(void)({ const Value t198146 = P14_82338; ({ const Value t198147[] = {({ const Value t198148[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3653, undefined, t198148, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t198146, NM(76), SITE(124964), t198147, uint32_t(2)); }); });
(void)({ const Value t198149 = P14_82338; ({ const Value t198150[] = {TX(1838), ({ const Value t198151[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3653, undefined, t198151, uint32_t(3)); })}; invoke(t198149, NM(225), SITE(124965), t198150, uint32_t(2)); }); });
(void)({ const Value t198152 = P14_82338; ({ const Value t198153[] = {TX(11124), TX(1557), Value(0.35)}; invoke(t198152, NM(76), SITE(124966), t198153, uint32_t(3)); }); });
(void)({ const Value t198154 = P14_82338; ({ const Value t198155[] = {TX(11125), TX(1557), Value(0.3)}; invoke(t198154, NM(76), SITE(124967), t198155, uint32_t(3)); }); });
(void)({ const Value t198156 = P14_82338; ({ const Value t198157[] = {({ const Value t198158[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3650, undefined, t198158, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.3), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t198156, NM(201), SITE(124968), t198157, uint32_t(4)); }); });
(void)({ const Value t198159 = P14_82338; ({ const Value t198160[] = {({ const Value t198161[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3650, undefined, t198161, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.85), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.5)})})}; invoke(t198159, NM(201), SITE(124969), t198160, uint32_t(4)); }); });
(void)({ const Value t198162 = P14_82338; ({ const Value t198163[] = {TX(11126), Value(0.4), TX(2429), Value(0.45)}; invoke(t198162, NM(168), SITE(124970), t198163, uint32_t(4)); }); });
(void)({ const Value t198164 = P14_82338; ({ const Value t198165[] = {TX(11127), TX(1414)}; invoke(t198164, NM(166), SITE(124971), t198165, uint32_t(2)); }); });
(void)({ const Value t198166[] = {P14_82338, TX(2459), ({ const Value t198167[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3652, undefined, t198167, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one6_3659, undefined, t198166, uint32_t(4)); });
(void)({ const Value t198168 = P14_82338; ({ const Value t198169[] = {({ const Value t198170[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3652, undefined, t198170, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t198168, NM(166), SITE(124972), t198169, uint32_t(2)); }); });
(void)({ const Value t198171 = P14_82338; ({ const Value t198172[] = {({ const Value t198173[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3652, undefined, t198173, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.55)}; invoke(t198171, NM(168), SITE(124973), t198172, uint32_t(4)); }); });
{ double x_82341 = 23.0;
for (; (x_82341 < 36.0); (void)(x_82341 = (x_82341 + 1.9))) {
(void)({ const Value t198175 = P14_82338; ({ const Value t198176[] = {glue({TX(1625), Value(x_82341), TX(11128), Value(x_82341), TX(11129)}), Value(0.2), TX(1414), Value(0.3)}; invoke(t198175, NM(1753), SITE(124974), t198176, uint32_t(4)); }); });
} }
for (Walk t198177(listed({Value(44.7), Value(46.4), Value(48.1)})); t198177.next();) { Value y_82342 = t198177.now();
(void)({ const Value t198178 = P14_82338; ({ const Value t198179[] = {glue({TX(11130), y_82342, TX(11131), y_82342}), Value(0.2), TX(1414), Value(0.3)}; invoke(t198178, NM(1753), SITE(124975), t198179, uint32_t(4)); }); });
}
(void)({ const Value t198180 = P14_82338; ({ const Value t198181[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t198180, NM(547), SITE(124976), t198181, uint32_t(4)); }); });
Value du_82340 = TX(11132);
(void)({ const Value t198182 = P14_82338; ({ const Value t198183[] = {TX(11133), TX(1414)}; invoke(t198182, NM(166), SITE(124977), t198183, uint32_t(2)); }); });
(void)({ const Value t198184 = P14_82338; ({ const Value t198185[] = {du_82340, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198184, NM(166), SITE(124978), t198185, uint32_t(2)); }); });
(void)({ const Value t198186 = P14_82338; ({ const Value t198187[] = {du_82340, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1414), Value(0.9)}), listed({Value(0.35), TX(1414), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t198186, NM(201), SITE(124979), t198187, uint32_t(4)); }); });
(void)({ const Value t198188 = P14_82338; ({ const Value t198189[] = {TX(11134), TX(1414)}; invoke(t198188, NM(166), SITE(124980), t198189, uint32_t(2)); }); });
(void)({ const Value t198190 = P14_82338; ({ const Value t198191[] = {TX(11135), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t198190, NM(76), SITE(124981), t198191, uint32_t(2)); }); });
(void)({ const Value t198192 = P14_82338; ({ const Value t198193[] = {TX(11136), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t198192, NM(1753), SITE(124982), t198193, uint32_t(4)); }); });
(void)({ const Value t198194 = P14_82338; ({ const Value t198195[] = {TX(11137), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t198194, NM(166), SITE(124983), t198195, uint32_t(2)); }); });
(void)({ const Value t198196 = P14_82338; ({ const Value t198197[] = {TX(11138), TX(1436)}; invoke(t198196, NM(76), SITE(124984), t198197, uint32_t(2)); }); });
(void)({ const Value t198198 = P14_82338; ({ const Value t198199[] = {TX(11138), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.6), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t198198, NM(1754), SITE(124985), t198199, uint32_t(4)); }); });
(void)({ const Value t198200 = P14_82338; ({ const Value t198201[] = {TX(11139), Value(0.5), TX(2429), Value(0.8)}; invoke(t198200, NM(1753), SITE(124986), t198201, uint32_t(4)); }); });
(void)({ const Value t198202 = P14_82338; ({ const Value t198203[] = {({ const Value t198204[] = {Value((-44.0)), Value(27.0), Value(7.2), Value(6.0)}; call(G.el_3653, undefined, t198204, uint32_t(4)); }), TX(1414)}; invoke(t198202, NM(166), SITE(124987), t198203, uint32_t(2)); }); });
(void)({ const Value t198205 = P14_82338; ({ const Value t198206[] = {Value((-44.0)), Value(27.0), Value(6.4), Value(5.2), Value(false)}; invoke(t198205, NM(720), SITE(124988), t198206, uint32_t(5)); }); });
(void)({ const Value t198207 = P14_82338; ({ const Value t198208[] = {({ const Value t198209[] = {Value((-44.0)), Value(27.0), Value(5.8), Value(4.6)}; call(G.el_3653, undefined, t198209, uint32_t(4)); }), Value(0.7), TX(1413), Value(0.7)}; invoke(t198207, NM(168), SITE(124989), t198208, uint32_t(4)); }); });
if (!truthy(get(get(P14_82338, NM(94), SITE(124990)), NM(958), SITE(124991)))) {
{
(void)({ const Value t198210 = P14_82338; ({ const Value t198211[] = {TX(11140), TX(1436)}; invoke(t198210, NM(76), SITE(124992), t198211, uint32_t(2)); }); });
(void)({ const Value t198212 = P14_82338; ({ const Value t198213[] = {TX(11140), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.8), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t198212, NM(1754), SITE(124993), t198213, uint32_t(4)); }); });
(void)({ const Value t198214 = P14_82338; ({ const Value t198215[] = {TX(11141), Value(0.4), TX(2429), Value(0.7)}; invoke(t198214, NM(1753), SITE(124994), t198215, uint32_t(4)); }); });
(void)({ const Value t198216 = P14_82338; ({ const Value t198217[] = {TX(11142), TX(1406)}; invoke(t198216, NM(166), SITE(124995), t198217, uint32_t(2)); }); });
(void)({ const Value t198218 = P14_82338; ({ const Value t198219[] = {TX(11143), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.45), TX(1436), Value(0.8)}), listed({Value(1.0), TX(1406), Value(0.7)})})}; invoke(t198218, NM(201), SITE(124996), t198219, uint32_t(4)); }); });
(void)({ const Value t198220 = P14_82338; ({ const Value t198221[] = {TX(11144), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t198220, NM(201), SITE(124997), t198221, uint32_t(4)); }); });
(void)({ const Value t198222 = P14_82338; ({ const Value t198223[] = {TX(11145), Value(0.4), TX(2429), Value(0.8)}; invoke(t198222, NM(168), SITE(124998), t198223, uint32_t(4)); }); });
Value pl_82343 = TX(11146);
(void)({ const Value t198224 = P14_82338; ({ const Value t198225[] = {pl_82343, TX(1436)}; invoke(t198224, NM(76), SITE(124999), t198225, uint32_t(2)); }); });
(void)({ const Value t198226 = P14_82338; ({ const Value t198227[] = {pl_82343, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t198226, NM(1754), SITE(125000), t198227, uint32_t(4)); }); });
(void)({ const Value t198228 = P14_82338; ({ const Value t198229[] = {pl_82343, Value(0.4), TX(2429), Value(0.7)}; invoke(t198228, NM(1753), SITE(125001), t198229, uint32_t(4)); }); });
}
}
return undefined;
}
// wood2 120268
Value w14121(const Call& c) { (void)c;     Value P14_82638 = c[0]; Value d_82639 = c[1]; Value x02_82640 = c[2]; Value x12_82641 = c[3]; Value y02_82642 = c[4]; Value y12_82643 = c[5]; 
(void)({ const Value t200550 = P14_82638; ({ const Value t200551[] = {d_82639, y02_82642, y12_82643, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t200550, NM(201), SITE(125904), t200551, uint32_t(4)); }); });
Value c2_82644 = get(P14_82638, NM(110), SITE(125905));
(void)({ const Value t200552 = c2_82644; invoke(t200552, NM(54), SITE(125906), nullptr, uint32_t(0)); });
(void)({ const Value t200553 = c2_82644; ({ const Value t200554[] = {({ const Value t200555[] = {d_82639}; construct(global(NM(348), SITE(125907)), t200555, uint32_t(1)); })}; invoke(t200553, NM(262), SITE(125908), t200554, uint32_t(1)); }); });
{ Value y_82645 = add(y02_82642, Value(0.5)); double i_82646 = 0.0;
for (; less(y_82645, y12_82643, 0); (void)(y_82645 = add(y_82645, Value(0.72))), (i_82646 = (i_82646 + 1.0))) {
(void)({ const Value t200557 = P14_82638; ({ const Value t200558[] = {glue({TX(1625), x02_82640, TX(25), y_82645, TX(2442), add(x02_82640, Value(((num(x12_82641) - num(x02_82640)) * 0.3))), TX(25), ({ Value t200559 = y_82645; add(t200559, Value((std::sin((i_82646 * 1.7)) * 0.7))); }), TX(190), add(x02_82640, Value(((num(x12_82641) - num(x02_82640)) * 0.7))), TX(25), Value(({ Value t200560 = y_82645; (num(t200560) - (std::cos((i_82646 * 2.3)) * 0.7)); })), TX(190), x12_82641, TX(25), ({ Value t200561 = y_82645; add(t200561, Value((std::sin(i_82646) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_82646, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t200557, NM(168), SITE(125909), t200558, uint32_t(4)); }); });
} }
(void)({ const Value t200562 = c2_82644; invoke(t200562, NM(61), SITE(125910), nullptr, uint32_t(0)); });
return undefined;
}
// function 124524
Value w14368(const Call& c) { Globals& G = *now_; (void)c;   const double n3_84141 = num(c.fn->held_()[0]); const Value r0_84139 = c.fn->held_()[1]; const Value r12_84140 = c.fn->held_()[2];  Value __84154 = c[0]; Value i_84155 = c[1]; 
double u_84156 = (num(i_84155) / n3_84141); double b_84157 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_84156 * 1.15) + 0.02)))), 0.7)) * ((u_84156 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t208348[] = {Value((56.0 - (8.0 * u_84156))), Value(143.4), Value(Jmax(145.4, b_84157)), add(r0_84139, Value(((num(r12_84140) - num(r0_84139)) * u_84156))), Value(0.5)}; call(G.rounded_3758, undefined, t208348, uint32_t(5)); });
}
// ring5 124541
Value f14373(double a0_84186, double a1_84187, double b0_84188, double b1_84189, double u_84190, Value d_84179, double C4_84180, double y_84164) { 
return listed({f14372(a0_84186, b0_84188, u_84190, d_84179, C4_84180, y_84164), f14372(a1_84187, b0_84188, u_84190, d_84179, C4_84180, y_84164), f14372(a1_84187, b1_84189, u_84190, d_84179, C4_84180, y_84164), f14372(a0_84186, b1_84189, u_84190, d_84179, C4_84180, y_84164)});
}
// function 125520
Value w14480(const Call& c) { (void)c;   Box* L2_84600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_84601 = c.fn->held_()[1]; const Value m3_84602 = c.fn->held_()[2];  Value e_84605 = c[0]; Value i_84606 = c[1]; 
Value q2_84607 = ({ const Value t209460 = L2_84600->v; ({ const Value t209461[] = {e_84605}; invoke(t209460, NM(237), SITE(129670), t209461, uint32_t(1)); }); });
{ double k_84608 = 0.0;
for (; (k_84608 < 3.0); (k_84608 = (k_84608 + 1.0))) {
(void)({ double t209466 = ({ double t209464 = (num(i_84606) * 4.0); (t209464 + k_84608); }); ({ const double t209465 = (({ Value t209463 = element(q2_84607, k_84608); (num(t209463) - num(element(z_84601, k_84608))); }) / 255.0); put(m3_84602, Value(t209466), Value(t209465)); t209465; }); });
} }
return undefined;
}
// on 127738
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value p_85938 = c[0]; Value v_85939 = c[1]; 
(void)f4409(p_85938, 0.0, 0.0, 4.7, ({ Value t213049 = get(v_85939, NM(879), SITE(132837)); (num(t213049) / num(get(v_85939, NM(2972), SITE(132838)))); }), TX(259), TX(5479));
(void)({ const Value t213050 = p_85938; ({ const Value t213051[] = {get(v_85939, NM(879), SITE(132839)), Value(0.0), Value(0.1), Value(2.1), TX(259)}; invoke(t213050, NM(2415), SITE(132840), t213051, uint32_t(5)); }); });
(void)({ const Value t213052 = p_85938; ({ const Value t213053[] = {get(G.U_107, NM(97), SITE(132841)), Value(0.0), Value(2.6), Value(1.05), TX(12948)}; invoke(t213052, NM(3092), SITE(132842), t213053, uint32_t(5)); }); });
return undefined;
}
// speaker3 129603
Value w14869(const Call& c) { (void)c;     Value D9_86806 = c[0]; Value b_86807 = c[1]; Value h4_86808 = c[2]; Value r_86809 = c[3]; Value t215503 = c[4]; if (t215503.undef()) t215503 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_86810 = t215503; 
(void)({ const Value t215504 = D9_86806; ({ const Value t215505[] = {({ const Value t215506 = D9_86806; ({ const Value t215507[] = {b_86807, h4_86808, r_86809}; invoke(t215506, NM(40), SITE(134533), t215507, uint32_t(3)); }); }), col_86810}; invoke(t215504, NM(166), SITE(134534), t215505, uint32_t(2)); }); });
(void)({ const Value t215508 = D9_86806; ({ const Value t215509[] = {({ const Value t215510 = D9_86806; ({ const Value t215511[] = {b_86807, h4_86808, r_86809}; invoke(t215510, NM(40), SITE(134535), t215511, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t215508, NM(313), SITE(134536), t215509, uint32_t(4)); }); });
(void)({ const Value t215512 = D9_86806; ({ const Value t215513[] = {({ const Value t215514 = D9_86806; ({ const Value t215515[] = {b_86807, h4_86808, Value((num(r_86809) * 0.72))}; invoke(t215514, NM(40), SITE(134537), t215515, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t215512, NM(313), SITE(134538), t215513, uint32_t(4)); }); });
return undefined;
}
// lowest 130479
Value w14933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87013 = c[0]; Value box10_87014 = c[1]; Value k_87015 = c[2]; Value q2_87016 = c[3]; 
Value D9_87017 = ({ const Value t216516[] = {i_87013, get(element(G.ENDS_3746, i_87013), NM(3204), SITE(135083))}; call(G.chief_3899, undefined, t216516, uint32_t(2)); }); Value f3_87018 = ({ const Value t216517 = get(q2_87016, NM(402), SITE(135084)); truthy(t216517) ? t216517 : Value(function(w14934, "", 0, {}, 2)); }); Value m3_87019 = ({ const Value t216518[] = {i_87013, box10_87014, k_87015}; call(G.aside3_3938, undefined, t216518, uint32_t(3)); });
double y_87020 = (-INFINITY);
for (Walk t216519(({ Arr* t216521 = array(2); t216521->push(listed({get(D9_87017, NM(0), SITE(135085)), get(D9_87017, NM(33), SITE(135086)), get(D9_87017, NM(108), SITE(135087))})); spread(t216521, ({ const Value t216522[] = {i_87013}; call(G.large_3896, undefined, t216522, uint32_t(1)); })); Value{t216521}; })); t216519.next();) { const Value t216520 = listOf(t216519.now()); Value cx_87021 = element(t216520, 0.0); Value cy_87022 = element(t216520, 1.0); Value r_87023 = element(t216520, 2.0);
(void)(y_87020 = ({ double t216528 = y_87020; Jmax(t216528, ({ double t216527 = ((num(r_87023) - num(cy_87022)) * num(k_87015)); (t216527 - ({ Value t216526 = get(box10_87014, NM(167), SITE(135088)); (num(t216526) * num(({ const Value t216523[] = {Value((0.5 + ({ double t216524 = (((num(cx_87021) - num(r_87023)) - num(m3_87019)) * num(k_87015)); (t216524 / num(get(box10_87014, NM(30), SITE(135089)))); }))), Value((0.5 + ({ double t216525 = ((num(add(cx_87021, r_87023)) - num(m3_87019)) * num(k_87015)); (t216525 / num(get(box10_87014, NM(30), SITE(135090)))); })))}; call(f3_87018, undefined, t216523, uint32_t(2)); }))); })); })); }));
}
return Value(y_87020);
}
// phone 131336
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value o_87358 = c[0]; Value u_87359 = c[1]; 
return ({ const Value t217248[] = {o_87358, Value(G.STAND2_4002), Value((1.0 + (std::sin((num(u_87359) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_87359), 3.4) > 2.0) ? TX(2587) : TX(752)), TX(6358)}; call(G.pose2_4018, undefined, t217248, uint32_t(6)); });
}
// wipe 132029
Value w15052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t217708 = 0.0; set(self, NM(29), Value(t217708), SITE(135988)); t217708; });
(void)({ const Value t217709 = get(self, NM(1283), SITE(135989)); ({ const Value t217710[] = {Value(0.0)}; invoke(t217709, NM(143), SITE(135990), t217710, uint32_t(1)); }); });
return undefined;
}
// event 132103
Value w15060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_87545 = c[0]; Value t217806 = c[1]; if (t217806.undef()) t217806 = Value(0.0); Value a2_87546 = t217806; Value t217807 = c[2]; if (t217807.undef()) t217807 = Value(0.0); Value b_87547 = t217807; 
if ((!truthy(get(self, NM(401), SITE(136108))) || !truthy(get(self, NM(2975), SITE(136109))))) {
return undefined;
}
Value g_87548 = get(self, NM(2975), SITE(136110)); Value x_87549 = get(self, NM(304), SITE(136111)); Value v_87550 = get(self, NM(150), SITE(136112)); Value t_87551 = get(self, NM(919), SITE(136113)); Value e0_87552 = get(get(self, NM(110), SITE(136114)), NM(1842), SITE(136115));
if (equal(e_87545, Value(15.0))) {
(void)({ const Value t217808 = self; ({ const Value t217809[] = {a2_87546}; invoke(t217808, NM(836), SITE(136116), t217809, uint32_t(1)); }); });
}
if (equal(e_87545, Value(5.0))) {
(void)({ const Value t217810 = self; ({ const Value t217811[] = {({ const Value t217812 = b_87547; truthy(t217812) ? t217812 : Value(1.0); })}; invoke(t217810, NM(3257), SITE(136117), t217811, uint32_t(1)); }); });
}
if (equal(e_87545, Value(6.0))) {
(void)({ const Value t217813 = self; ({ const Value t217814[] = {({ const Value t217815 = b_87547; truthy(t217815) ? t217815 : Value(1.0); })}; invoke(t217813, NM(3258), SITE(136118), t217814, uint32_t(1)); }); });
}
if (equal(e_87545, Value(25.0))) {
(void)({ const double t217816 = 0.0; set(self, NM(3236), Value(t217816), SITE(136119)); t217816; });
}
if (equal(e_87545, Value(23.0))) {
(void)({ const bool t217817 = true; set(self, NM(326), Value(t217817), SITE(136120)); t217817; });
}
if (equal(e_87545, Value(16.0))) {
(void)({ const Value t217818 = b_87547; set(self, NM(3249), t217818, SITE(136121)); t217818; });
}
if (equal(e_87545, Value(101.0))) {
(void)({ const bool t217819 = true; set(self, NM(1943), Value(t217819), SITE(136122)); t217819; });
}
if (equal(e_87545, Value(102.0))) {
(void)({ const bool t217820 = true; set(self, NM(1940), Value(t217820), SITE(136123)); t217820; });
}
if (truthy(({ const Value t217826 = ({ const Value t217824 = ({ const Value t217823 = ({ const Value t217822 = ({ const bool t217821 = less(e_87545, Value(100.0), 1); !t217821 ? Value(t217821) : get(self, NM(2234), SITE(136124)); }); !truthy(t217822) ? t217822 : Value(!truthy(lengthOf(get(self, NM(111), SITE(136125)), SITE(136126)))); }); !truthy(t217823) ? t217823 : Value(!truthy(get(self, NM(2039), SITE(136127)))); }); !truthy(t217824) ? t217824 : get(get(self, NM(2304), SITE(136128)), NM(1084), SITE(136129)); }); !truthy(t217826) ? t217826 : Value(!truthy(({ const Value t217825 = get(self, NM(3235), SITE(136130)); !truthy(t217825) ? t217825 : Value(equal(get(get(self, NM(3235), SITE(136131)), NM(9), SITE(136132)), TX(13290))); }))); }))) {
(void)({ const Value t217827 = made(SHAPE(2064), {Value(0.0), (equal(e_87545, Value(101.0)) ? TX(13290) : TX(949))}); set(self, NM(3235), t217827, SITE(136133)); t217827; });
}
if (equal(e_87545, Value(13.0))) {
(void)({ const Value t217828 = made(SHAPE(2065), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_87548, NM(1725), SITE(136134)), NM(33), SITE(136135)), Value(0.5), Value(1.0)}); set(self, NM(1725), t217828, SITE(136136)); t217828; });
}
if (equal(e_87545, Value(14.0))) {
(void)({ const Value t217829 = made(SHAPE(2066), {Value(0.0), Value(true), Value((num(add(x_87549, get(get(g_87548, NM(1725), SITE(136137)), NM(0), SITE(136138)))) - 3.0)), Value(1.4), Value((num(v_87550) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1725), t217829, SITE(136139)); t217829; });
}
if (equal(e_87545, Value(19.0))) {
(void)({ const double t217830 = 1.0; set(self, NM(188), Value(t217830), SITE(136140)); t217830; });
}
if (truthy(({ const Value t217832 = ({ const bool t217831 = equal(e_87545, Value(7.0)); !t217831 ? Value(t217831) : get(get(self, NM(3233), SITE(136141)), NM(2018), SITE(136142)); }); !truthy(t217832) ? t217832 : Value(less(get(get(get(self, NM(3233), SITE(136143)), NM(2018), SITE(136144)), NM(1953), SITE(136145)), Value(0.0), 1)); }))) {
(void)({ const double t217833 = 1.0; set(self, NM(3244), Value(t217833), SITE(136146)); t217833; });
}
if (equal(e_87545, Value(20.0))) {
{
(void)({ const double t217834 = 1.6; set(self, NM(188), Value(t217834), SITE(136147)); t217834; });
{ double n3_87553 = 0.0;
for (; (n3_87553 < 9.0); (n3_87553 = (n3_87553 + 1.0))) {
(void)({ const Value t217836 = self; ({ const Value t217837[] = {Value(2.0), add(x_87549, e0_87552), Value((num(get(g_87548, NM(407), SITE(136148))) * 0.6)), add(v_87550, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t217836, NM(773), SITE(136149), t217837, uint32_t(7)); }); });
} }
(void)({ const Value t217838 = get(self, NM(2304), SITE(136150)); const Value t217840 = get(t217838, NM(3256), SITE(136151)); const double t217841 = (num(t217840) - 0.5); set(t217838, NM(3256), Value(t217841), SITE(136152)); t217841; });
}
}
if ((equal(e_87545, Value(21.0)) && less(({ const Value t217842 = get(t_87551, NM(2471), SITE(136153)); !t217842.none() ? t217842 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_87554 = 0.0;
for (; (n3_87554 < 5.0); (n3_87554 = (n3_87554 + 1.0))) {
(void)({ const Value t217844 = self; ({ const Value t217845[] = {Value((truthy(get(get(self, NM(3233), SITE(136154)), NM(1921), SITE(136155))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t217844, NM(3260), SITE(136156), t217845, uint32_t(3)); }); });
} }
}
if (equal(e_87545, Value(22.0))) {
(void)({ const Value t217846 = get(self, NM(2304), SITE(136157)); const Value t217848 = get(t217846, NM(3256), SITE(136158)); const Value t217849 = add(t217848, Value(((equal(get(self, NM(1997), SITE(136159)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t217846, NM(3256), t217849, SITE(136160)); t217849; });
}
if ((equal(e_87545, Value(2.0)) || equal(e_87545, Value(3.0)))) {
(void)({ const Value t217850 = get(self, NM(2304), SITE(136161)); const Value t217852 = get(t217850, NM(3256), SITE(136162)); const Value t217853 = add(t217852, Value((0.25 * num(call(G.bi_3273, undefined, nullptr, uint32_t(0)))))); set(t217850, NM(3256), t217853, SITE(136163)); t217853; });
}
if (truthy(({ const bool t217854 = equal(e_87545, Value(24.0)); !t217854 ? Value(t217854) : get(self, NM(851), SITE(136164)); }))) {
{
(void)({ const Value t217855 = made(SHAPE(2067), {Value(0.0), Value((equal(get(self, NM(1997), SITE(136165)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1974), t217855, SITE(136166)); t217855; });
Value wx_87555 = add(x_87549, (truthy(get(get(self, NM(1974), SITE(136169)), NM(6), SITE(136170))) ? get(g_87548, NM(336), SITE(136167)) : get(g_87548, NM(530), SITE(136168)))); double s2_87556 = Jmax(4.0, std::fabs(num(({ const Value t217856 = get(self, NM(3261), SITE(136171)); truthy(t217856) ? t217856 : Value(0.0); }))));
{ double n3_87557 = 0.0;
for (; (n3_87557 < 12.0); (n3_87557 = (n3_87557 + 1.0))) {
(void)({ const Value t217858 = self; ({ const Value t217859[] = {get(G.BIT_3280, NM(1150), SITE(136172)), Value(({ double t217860 = (num(wx_87555) - 0.1); (t217860 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t217862 = ((-s2_87556) * num(({ const Value t217861[] = {Value(0.03), Value(0.24)}; call(G.between3_3274, undefined, t217861, uint32_t(2)); }))); (t217862 + ((n3_87557 > 8.0) ? (s2_87556 * 0.25) : 0.0)); })), ({ const Value t217863[] = {Value(1.0), Value(5.5)}; call(G.between3_3274, undefined, t217863, uint32_t(2)); }), ((n3_87557 < 2.0) ? ({ const Value t217864[] = {Value(0.48), Value(0.66)}; call(G.between3_3274, undefined, t217864, uint32_t(2)); }) : ((n3_87557 < 5.0) ? ({ const Value t217865[] = {Value(0.2), Value(0.32)}; call(G.between3_3274, undefined, t217865, uint32_t(2)); }) : ({ const Value t217866[] = {Value(0.06), Value(0.13)}; call(G.between3_3274, undefined, t217866, uint32_t(2)); }))), Value(((n3_87557 < 5.0) ? 0.05 : 0.04))}; invoke(t217858, NM(2976), SITE(136173), t217859, uint32_t(7)); }); });
} }
{ double n3_87558 = 0.0;
for (; (n3_87558 < 12.0); (n3_87558 = (n3_87558 + 1.0))) {
(void)({ const Value t217868 = self; ({ const Value t217869[] = {Value(0.0), wx_87555, Value(0.2), Value((-num(({ const Value t217870[] = {Value(0.0), Value(3.0)}; call(G.between3_3274, undefined, t217870, uint32_t(2)); })))), Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t217868, NM(773), SITE(136174), t217869, uint32_t(6)); }); });
} }
(void)({ const Value t217871 = get(self, NM(2304), SITE(136175)); const Value t217873 = get(t217871, NM(3256), SITE(136176)); const Value t217874 = add(t217873, Value(0.5)); set(t217871, NM(3256), t217874, SITE(136177)); t217874; });
(void)({ const Value t217875 = get(self, NM(2304), SITE(136178)); const Value t217877 = get(t217875, NM(3255), SITE(136179)); const double t217878 = (num(t217877) - 0.4); set(t217875, NM(3255), Value(t217878), SITE(136180)); t217878; });
}
} else {
if (equal(e_87545, Value(24.0))) {
{
(void)({ const Value t217879 = made(SHAPE(2067), {Value(0.0), Value((equal(get(self, NM(1997), SITE(136181)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1974), t217879, SITE(136182)); t217879; });
Value wx_87559 = add(x_87549, (truthy(get(get(self, NM(1974), SITE(136185)), NM(6), SITE(136186))) ? get(g_87548, NM(336), SITE(136183)) : get(g_87548, NM(530), SITE(136184))));
{ double n3_87560 = 0.0;
for (; (n3_87560 < 10.0); (n3_87560 = (n3_87560 + 1.0))) {
(void)({ const Value t217881 = self; ({ const Value t217882[] = {get(G.BIT_3280, NM(1150), SITE(136187)), add(wx_87559, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_87550) * num(({ const Value t217883[] = {Value(0.4), Value(0.95)}; call(G.between3_3274, undefined, t217883, uint32_t(2)); })))), ({ const Value t217884[] = {Value(1.0), Value(5.0)}; call(G.between3_3274, undefined, t217884, uint32_t(2)); }), ((n3_87560 < 2.0) ? ({ const Value t217885[] = {Value(0.45), Value(0.7)}; call(G.between3_3274, undefined, t217885, uint32_t(2)); }) : ((n3_87560 < 5.0) ? ({ const Value t217886[] = {Value(0.18), Value(0.32)}; call(G.between3_3274, undefined, t217886, uint32_t(2)); }) : ({ const Value t217887[] = {Value(0.06), Value(0.13)}; call(G.between3_3274, undefined, t217887, uint32_t(2)); }))), Value(((n3_87560 < 5.0) ? 0.05 : 0.04))}; invoke(t217881, NM(2976), SITE(136188), t217882, uint32_t(7)); }); });
} }
{ double n3_87561 = 0.0;
for (; (n3_87561 < 12.0); (n3_87561 = (n3_87561 + 1.0))) {
(void)({ const Value t217889 = self; ({ const Value t217890[] = {Value(0.0), wx_87559, Value(0.2), Value(({ double t217891 = (num(v_87550) * 0.6); (t217891 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t217889, NM(773), SITE(136189), t217890, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 132321
Value w15078(const Call& c) { (void)c;     Value s2_87682 = c[0]; 
(void)({ const double t218256 = 1.0; set(s2_87682, NM(2443), Value(t218256), SITE(136455)); t218256; });
return undefined;
}
// function 132337
Value w15081(const Call& c) { (void)c;     Value s2_87703 = c[0]; 
(void)({ const bool t218452 = false; set(s2_87703, NM(1027), Value(t218452), SITE(136519)); t218452; });
(void)({ const Value t218453 = TX(2534); set(s2_87703, NM(10), t218453, SITE(136520)); t218453; });
return undefined;
}
// one 133406
Value w15142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88235 = c[0]; Value v_88236 = c[1]; Value a2_88237 = c[2]; 
Value T4_88238 = get(self, NM(256), SITE(138049)); Value B12_88239 = get(a2_88237, NM(67), SITE(138050));
(void)({ const Value t220093 = (truthy(({ const Value t220092 = T4_88238; truthy(t220092) ? t220092 : get(self, NM(3294), SITE(138055)); })) ? ({ Obj* t220086 = object(3); copyInto(t220086, B12_88239); t220086->put(NM(204), ({ const Value t220087 = get(self, NM(3294), SITE(138051)); truthy(t220087) ? t220087 : G.EDGE4_4021; })); copyInto(t220086, (truthy(T4_88238) ? ({ const Value t220088 = global(NM(2), SITE(138052)); ({ const Value t220089[] = {({ const Value t220090 = listed({TX(647), TX(2423), TX(738), TX(13320), TX(13321), TX(4396)}); ({ const Value t220091[] = {Value(function(w15143, "", 1, {T4_88238, B12_88239}, 2))}; invoke(t220090, NM(41), SITE(138053), t220091, uint32_t(1)); }); })}; invoke(t220088, NM(1065), SITE(138054), t220089, uint32_t(1)); }); }) : Value(0.0))); Value{t220086}; }) : B12_88239); set(a2_88237, NM(70), t220093, SITE(138056)); t220093; });
Value X_88240 = ({ const Value t220094 = v_88236; ({ const Value t220095[] = {get(a2_88237, NM(0), SITE(138057))}; invoke(t220094, NM(90), SITE(138058), t220095, uint32_t(1)); }); }); Value k_88241 = get(v_88236, NM(117), SITE(138059)); double late_88242 = ({ Value t220097 = get(a2_88237, NM(1117), SITE(138060)); (num(t220097) - num(({ const Value t220096 = get(a2_88237, NM(835), SITE(138061)); truthy(t220096) ? t220096 : Value(0.0); }))); });
if (((less(X_88240, Value((-40.0)), 0) || less(X_88240, add(get(v_88236, NM(30), SITE(138062)), Value(40.0)), 1)) || (late_88242 < 0.0))) {
return undefined;
}
if (truthy(get(a2_88237, NM(3225), SITE(138063)))) {
(void)({ const Value t220099 = ({ const Value t220098[] = {Value((late_88242 / num(get(a2_88237, NM(3225), SITE(138064)))))}; call(G.clamp18_3983, undefined, t220098, uint32_t(1)); }); set(a2_88237, NM(583), t220099, SITE(138065)); t220099; });
}
if (truthy(({ const Value t220102 = ({ const Value t220101 = get(a2_88237, NM(961), SITE(138066)); !truthy(t220101) ? t220101 : Value(({ Value t220100 = get(a2_88237, NM(1117), SITE(138067)); less(t220100, get(a2_88237, NM(961), SITE(138068)), 0); })); }); !truthy(t220102) ? t220102 : Value(!truthy(get(a2_88237, NM(2443), SITE(138069)))); }))) {
return undefined;
}
(void)({ const Value t220103 = x_88235; invoke(t220103, NM(54), SITE(138070), nullptr, uint32_t(0)); });
if (truthy(({ const Value t220105 = get(a2_88237, NM(961), SITE(138071)); !truthy(t220105) ? t220105 : Value(({ Value t220104 = get(a2_88237, NM(1117), SITE(138072)); less(t220104, get(a2_88237, NM(961), SITE(138073)), 0); })); }))) {
{
Value d_88244 = get(self, NM(839), SITE(138074)); Value ox_88245 = ({ const Value t220106 = v_88236; ({ const Value t220107[] = {get(self, NM(304), SITE(138075))}; invoke(t220106, NM(90), SITE(138076), t220107, uint32_t(1)); }); });
(void)({ const Value t220108 = x_88235; invoke(t220108, NM(141), SITE(138077), nullptr, uint32_t(0)); });
if (truthy(({ const Value t220109 = get(self, NM(830), SITE(138078)); !truthy(t220109) ? t220109 : get(a2_88237, NM(2443), SITE(138079)); }))) {
{
(void)({ const Value t220110 = self; ({ const Value t220111[] = {x_88235, ox_88245, get(v_88236, NM(33), SITE(138080)), k_88241}; invoke(t220110, NM(1064), SITE(138081), t220111, uint32_t(4)); }); });
if (({ Value t220112 = get(a2_88237, NM(1117), SITE(138082)); less(t220112, Value((num(get(a2_88237, NM(961), SITE(138083))) * 0.7)), 1); })) {
(void)({ const Value t220113 = x_88235; ({ const Value t220114[] = {add(ox_88245, Value((num(element(d_88244, 0.0)) * num(k_88241)))), Value(({ Value t220115 = get(v_88236, NM(33), SITE(138084)); (num(t220115) - (num(add(element(d_88244, 2.0), Value(0.02))) * num(k_88241))); })), Value((({ Value t220116 = element(d_88244, 1.0); (num(t220116) - num(element(d_88244, 0.0))); }) * num(k_88241))), Value((num(element(d_88244, 2.0)) * num(k_88241)))}; invoke(t220113, NM(235), SITE(138085), t220114, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t220117 = x_88235; ({ const Value t220118[] = {add(ox_88245, Value((num(element(d_88244, 0.0)) * num(k_88241)))), Value(({ Value t220119 = get(v_88236, NM(33), SITE(138086)); (num(t220119) - (num(element(d_88244, 3.0)) * num(k_88241))); })), Value((({ Value t220120 = element(d_88244, 1.0); (num(t220120) - num(element(d_88244, 0.0))); }) * num(k_88241))), Value((({ Value t220122 = element(d_88244, 3.0); (num(t220122) - num((({ Value t220121 = get(a2_88237, NM(1117), SITE(138087)); less(t220121, Value((num(get(a2_88237, NM(961), SITE(138088))) * 0.75)), 1); }) ? Value(0.0) : element(d_88244, 2.0)))); }) * num(k_88241)))}; invoke(t220117, NM(235), SITE(138089), t220118, uint32_t(4)); }); });
}
(void)({ const Value t220123 = x_88235; invoke(t220123, NM(262), SITE(138090), nullptr, uint32_t(0)); });
}
}
(void)f4440(x_88235, X_88240, get(v_88236, NM(33), SITE(138091)), k_88241, a2_88237);
(void)({ const Value t220124 = x_88235; invoke(t220124, NM(61), SITE(138092), nullptr, uint32_t(0)); });
return undefined;
}
// function 135186
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value p_89182 = c[0]; 
return ({ Obj* t222742 = object(4); copyInto(t222742, p_89182); t222742->put(NM(919), Value(({ Value t222743 = get(p_89182, NM(1), SITE(140576)); equal(t222743, get(G.D7_4105, NM(919), SITE(140577))); }))); t222742->put(NM(3351), ({ const Value t222744[] = {add(({ const Value t222745[] = {get(p_89182, NM(1), SITE(140578))}; call(G.pre_4101, undefined, t222745, uint32_t(1)); }), TX(13376)), Value(object())}; call(G.read4_4098, undefined, t222744, uint32_t(2)); })); t222742->put(NM(3352), ({ const Value t222746[] = {add(({ const Value t222747[] = {get(p_89182, NM(1), SITE(140579))}; call(G.pre_4101, undefined, t222747, uint32_t(1)); }), TX(4444)), null}; call(G.read4_4098, undefined, t222746, uint32_t(2)); })); Value{t222742}; });
}
// function 135504
Value w15350(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_89295 = c.fn->held_()[0]; Box* was_89296 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now3_89297 = ({ Value t223145 = add(get(t2_89295, NM(3328), SITE(140989)), TX(2419)); add(t223145, get(t2_89295, NM(3370), SITE(140990))); });
if (truthy(({ const bool t223146 = !equal(now3_89297, was_89296->v); !t223146 ? Value(t223146) : get(t2_89295, NM(3328), SITE(140991)); }))) {
{
(void)(was_89296->v = now3_89297);
(void)({ const Value t223147 = self; invoke(t223147, NM(91), SITE(140992), nullptr, uint32_t(0)); });
(void)({ Value t223149; t223149 = ({ const Value t223152 = ({ const Value t223150 = get(self, NM(73), SITE(140993)); ({ const Value t223151[] = {TX(13401)}; invoke(t223150, NM(2264), SITE(140994), t223151, uint32_t(1)); }); }); if (t223152.none()) goto L223148; ({ const Value t223153[] = {made(SHAPE(2126), {TX(13402), TX(34)})}; invoke(t223152, NM(3367), SITE(140995), t223153, uint32_t(1)); }); }); L223148: t223149; });
}
}
return undefined;
}
// function 135592
Value w15360(const Call& c) { (void)c;   const Value done2_89314 = c.fn->held_()[0];   
return ({ const Value t223241[] = {Value(true)}; call(done2_89314, undefined, t223241, uint32_t(1)); });
}
// labels 135634
Value w15366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_89338 = get(({ Value t223305 = get(get(self, NM(3339), SITE(141183)), NM(1375), SITE(141184)); element(t223305, get(self, NM(92), SITE(141185))); }), NM(1150), SITE(141186)); Value t_89339 = get(self, NM(104), SITE(141187)); Value o_89340 = Value(function(w15367, "o", 2, {self}, 2)); Value car3_89341 = ({ const Value t223306 = self; invoke(t223306, NM(910), SITE(141188), nullptr, uint32_t(0)); });
(void)({ const Value t223307[] = {TX(4539), ({ const Value t223308 = G.U_107; ({ const Value t223309[] = {TX(4539), Value(({ Value t223310 = get(s2_89338, NM(1840), SITE(141189)); (num(t223310) * num(get(t_89339, NM(1840), SITE(141190)))); })), Value(2.0)}; invoke(t223308, NM(64), SITE(141191), t223309, uint32_t(3)); }); })}; call(o_89340, undefined, t223307, uint32_t(2)); });
(void)({ const Value t223311[] = {TX(4263), (truthy(get(t_89339, NM(1953), SITE(141193))) ? glue({TX(4436), Value(Jround((num(get(t_89339, NM(1953), SITE(141192))) * 100.0))), TX(4454)}) : TX(196))}; call(o_89340, undefined, t223311, uint32_t(2)); });
(void)({ const Value t223312[] = {TX(13424), glue({Value(Jround(({ Value t223313 = get(s2_89338, NM(1783), SITE(141194)); (num(t223313) * num(get(t_89339, NM(2193), SITE(141195)))); }))), TX(4848)})}; call(o_89340, undefined, t223312, uint32_t(2)); });
(void)({ const Value t223314[] = {TX(17), ({ const Value t223315 = G.U_107; ({ const Value t223316[] = {TX(4724), get(t_89339, NM(420), SITE(141196)), Value(1.0)}; invoke(t223315, NM(64), SITE(141197), t223316, uint32_t(3)); }); })}; call(o_89340, undefined, t223314, uint32_t(2)); });
(void)({ const Value t223317[] = {TX(4278), glue({Value(Jround((num(({ const Value t223318 = get(t_89339, NM(271), SITE(141198)); !t223318.none() ? t223318 : Value(1.0); })) * 100.0))), TX(4454)})}; call(o_89340, undefined, t223317, uint32_t(2)); });
(void)({ const Value t223319[] = {TX(2146), glue({Value((Jround((num(({ Value t223322 = get(s2_89338, NM(1782), SITE(141199)); add(t223322, Value(({ Value t223321 = get(t_89339, NM(2239), SITE(141200)); (num(t223321) * ({ Value t223320 = get(s2_89338, NM(1783), SITE(141201)); (num(t223320) - num(get(s2_89338, NM(1782), SITE(141202)))); })); }))); })) / 10.0)) * 10.0)), TX(4848)})}; call(o_89340, undefined, t223319, uint32_t(2)); });
(void)({ const Value t223323[] = {TX(4279), glue({TX(4834), ({ const Value t223324 = get(t_89339, NM(2034), SITE(141203)); ({ const Value t223325[] = {Value(2.0)}; invoke(t223324, NM(157), SITE(141204), t223325, uint32_t(1)); }); })})}; call(o_89340, undefined, t223323, uint32_t(2)); });
(void)({ const Value t223326 = get(car3_89341, NM(1784), SITE(141205)); ({ const Value t223327[] = {Value(function(w15368, "", 2, {o_89340, s2_89338}, 2))}; invoke(t223326, NM(12), SITE(141206), t223327, uint32_t(1)); }); });
double p_89342 = (({ Value t223328 = (equal(get(s2_89338, NM(1920), SITE(141208)), TX(2822)) ? Value(1.0) : get(t_89339, NM(1840), SITE(141207))); (num(t223328) * (1.0 + (0.55 * num(get(t_89339, NM(1953), SITE(141209)))))); }) - 1.12); double rev_89343 = (num(get(t_89339, NM(2193), SITE(141210))) - 1.025); double sec6_89344 = Jmax(0.0, ((p_89342 > 0.0) ? ((1.3 * Jpow((p_89342 / 0.1), 1.65)) + (p_89342 * 24.0)) : 0.0)); double rr2_89345 = ((rev_89343 > 0.0) ? (2.4 * Jpow((rev_89343 / 0.045), 2.1)) : 0.0); Value hard_89346 = ({ const Value t223329 = get(self, NM(3339), SITE(141211)); invoke(t223329, NM(3383), SITE(141212), nullptr, uint32_t(0)); }); double worst_89347 = ((sec6_89344 + rr2_89345) * num(hard_89346));
(void)({ Value t223333 = ({ const Value t223330 = get(self, NM(212), SITE(141213)); ({ const Value t223331[] = {TX(13508)}; invoke(t223330, NM(2264), SITE(141214), t223331, uint32_t(1)); }); }); ({ const Value t223332 = (!truthy(hard_89346) ? TX(13501) : ((worst_89347 < 0.5) ? TX(13502) : glue({TX(13408), ((worst_89347 < 4.0) ? TX(13503) : ((worst_89347 < 11.0) ? TX(13504) : TX(13505))), TX(13506), Value(Jmax(1.0, Jround((100.0 / worst_89347)))), TX(13507)}))); set(t223333, NM(2246), t223332, SITE(141215)); t223332; }); });
return undefined;
}
// at10 135667
Value w15372(const Call& c) { (void)c;     Value a2_89356 = c[0]; Value k_89357 = c[1]; 
if (less(k_89357, Value(0.0), 2)) {
return element(a2_89356, 0.0);
}
double n3_89358 = (num(lengthOf(a2_89356, SITE(141246))) - 1.0);
if (less(k_89357, Value(n3_89358), 3)) {
return element(a2_89356, n3_89358);
}
double i_89359 = double(i32(num(k_89357)) | i32(0.0));
return ({ Value t223356 = element(a2_89356, i_89359); add(t223356, Value(({ double t223355 = ({ Value t223354 = element(a2_89356, (i_89359 + 1.0)); (num(t223354) - num(element(a2_89356, i_89359))); }); (t223355 * (num(k_89357) - i_89359)); }))); });
}
// function 136488
Value w15435(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_89546 = num(c.fn->held_()[0]); const Value many4_89544 = c.fn->held_()[1]; const Value most_89545 = c.fn->held_()[2]; const Value want_89543 = c.fn->held_()[3]; const Value S37_89547 = c.fn->held_()[4];  Value c3_89554 = c[0]; 
return Value(((((less(get(c3_89554, NM(1022), SITE(142096)), Value(top2_89546), 2) && ({ double t224303 = ({ Value t224302 = get(self, NM(311), SITE(142097)); (num(t224302) - num(({ const Value t224301 = ({ Value t224300 = get(self, NM(2704), SITE(142098)); element(t224300, get(c3_89554, NM(1), SITE(142099))); }); !t224301.none() ? t224301 : Value((-99.0)); }))); }); (t224303 > G.AGAIN_4137); })) && (({ Value t224306 = get(self, NM(104), SITE(142100)); (num(t224306) - num(({ const Value t224305 = ({ Value t224304 = get(self, NM(3388), SITE(142101)); element(t224304, get(c3_89554, NM(1), SITE(142102))); }); !t224305.none() ? t224305 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t224310 = get(c3_89554, NM(947), SITE(142103)); !truthy(t224310) ? t224310 : Value((({ Value t224309 = get(self, NM(104), SITE(142104)); (num(t224309) - num(({ const Value t224308 = ({ Value t224307 = get(self, NM(1939), SITE(142105)); element(t224307, get(c3_89554, NM(947), SITE(142106))); }); !t224308.none() ? t224308 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_89544) || ((less(get(c3_89554, NM(160), SITE(142107)), most_89545, 2) && less(get(c3_89554, NM(160), SITE(142108)), Value((Jmin(num(want_89543), num(S37_89547)) - 2.0)), 3)) && ({ Value t224311 = get(c3_89554, NM(160), SITE(142109)); less(t224311, Value((less(want_89543, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// up3 136854
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value x_89709 = c[0]; Value a2_89710 = c[1]; Value b_89711 = c[2]; 
Value t_89712 = ({ const Value t224898[] = {Value(({ double t224899 = (num(x_89709) - num(a2_89710)); (t224899 / (num(b_89711) - num(a2_89710))); }))}; call(G.lim3_4143, undefined, t224898, uint32_t(1)); });
return Value(({ double t224900 = (num(t_89712) * num(t_89712)); (t224900 * (3.0 - (2.0 * num(t_89712)))); }));
}
// function 136980
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value e_89831 = c[0]; 
return Value((({ Value t225684 = ({ Value t225682 = ({ const Value t225679 = e_89831; ({ const Value t225680[] = {TX(7673)}; invoke(t225679, NM(6), SITE(143123), t225680, uint32_t(1)); }); }); add(t225682, ({ const Value t225681[] = {e_89831, TX(7725)}; call(G.at11_4146, undefined, t225681, uint32_t(2)); })); }); (num(t225684) * num(({ Value t225683 = get(e_89831, NM(231), SITE(143124)); add(t225683, Value((0.5 * num(get(e_89831, NM(3473), SITE(143125)))))); }))); }) * 0.35));
}
// function 136985
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value e_89835 = c[0]; 
return Value((({ double t225719 = ({ double t225717 = ({ Value t225714 = ({ const Value t225711 = e_89835; ({ const Value t225712[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t225711, NM(374), SITE(143138), t225712, uint32_t(3)); }); }); (num(t225714) * num(({ Value t225713 = get(e_89835, NM(300), SITE(143139)); add(t225713, Value((0.8 * num(get(e_89835, NM(3473), SITE(143140)))))); }))); }); (t225717 * num(({ const Value t225715 = e_89835; ({ const Value t225716[] = {TX(3111), TX(175), TX(40)}; invoke(t225715, NM(6), SITE(143141), t225716, uint32_t(3)); }); }))); }); (t225719 * num(({ const Value t225718[] = {get(e_89835, NM(84), SITE(143142)), Value(9.0), Value(14.0)}; call(G.up3_4144, undefined, t225718, uint32_t(3)); }))); }) * 1.3));
}
// function 136993
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value e_89842 = c[0]; 
return Value((({ double t225776 = ({ double t225773 = ({ Value t225770 = ({ const Value t225767 = e_89842; ({ const Value t225768[] = {TX(1835), TX(3111)}; invoke(t225767, NM(6), SITE(143165), t225768, uint32_t(2)); }); }); (num(t225770) * (truthy(({ const Value t225769[] = {e_89842, TX(2339), TX(13584), TX(2006)}; call(G.at11_4146, undefined, t225769, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t225773 * num(({ const Value t225771 = e_89842; ({ const Value t225772[] = {Value((-2.0)), Value(3.0)}; invoke(t225771, NM(357), SITE(143166), t225772, uint32_t(2)); }); }))); }); (t225776 * num(add(Value(0.15), ({ const Value t225774 = e_89842; ({ const Value t225775[] = {Value(62.0), Value(205.0)}; invoke(t225774, NM(374), SITE(143167), t225775, uint32_t(2)); }); })))); }) * 0.7));
}
// wet4 137055
Value w15666(const Call& c) { (void)c;     Value e_89899 = c[0]; 
return Value((truthy(get(e_89899, NM(1309), SITE(143365))) ? 1.0 : 0.0));
}
// function 137061
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value e_89909 = c[0]; 
return Value(({ double t226299 = ({ double t226297 = ({ Value t226295 = ({ const Value t226292[] = {e_89909, TX(1856), TX(6797), TX(13610)}; call(G.at11_4146, undefined, t226292, uint32_t(4)); }); (num(t226295) * num(({ const Value t226293 = e_89909; ({ const Value t226294[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t226293, NM(374), SITE(143397), t226294, uint32_t(3)); }); }))); }); (t226297 * num(({ Value t226296 = get(e_89909, NM(300), SITE(143398)); add(t226296, Value((0.5 * num(get(e_89909, NM(3473), SITE(143399)))))); }))); }); (t226299 * num(({ const Value t226298[] = {get(e_89909, NM(84), SITE(143400)), Value(14.0), Value(18.0)}; call(G.up3_4144, undefined, t226298, uint32_t(3)); }))); }));
}
// function 137092
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value e_89931 = c[0]; 
return Value(({ Value t226352 = get(e_89931, NM(826), SITE(143431)); (num(t226352) * num(({ const Value t226350 = ({ const Value t226349[] = {Value(8.6), Value(16.4)}; call(G.run6_4163, undefined, t226349, uint32_t(2)); }); ({ const Value t226351[] = {e_89931}; call(t226350, undefined, t226351, uint32_t(1)); }); }))); }));
}
// function 137173
Value w15727(const Call& c) { (void)c;     Value e_89968 = c[0]; 
return Value((({ Value t226493 = ({ Value t226491 = ({ const Value t226487 = e_89968; ({ const Value t226488[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t226487, NM(374), SITE(143484), t226488, uint32_t(3)); }); }); add(t226491, Value((0.8 * num(({ const Value t226489 = e_89968; ({ const Value t226490[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t226489, NM(374), SITE(143485), t226490, uint32_t(3)); }); }))))); }); (num(t226493) * num(({ Value t226492 = get(e_89968, NM(231), SITE(143486)); add(t226492, Value((0.5 * num(get(e_89968, NM(300), SITE(143487)))))); }))); }) * 1.1));
}
// function 137204
Value w15757(const Call& c) { (void)c;     Value e_89998 = c[0]; 
return Value((({ double t226723 = ({ Value t226720 = ({ const Value t226716 = e_89998; ({ const Value t226717[] = {TX(1811)}; invoke(t226716, NM(6), SITE(143609), t226717, uint32_t(1)); }); }); (num(t226720) * num(({ const Value t226718 = e_89998; ({ const Value t226719[] = {Value((-3.0)), Value(2.0)}; invoke(t226718, NM(357), SITE(143610), t226719, uint32_t(2)); }); }))); }); (t226723 * num(add(Value(0.25), ({ const Value t226721 = e_89998; ({ const Value t226722[] = {Value(55.0), Value(210.0)}; invoke(t226721, NM(374), SITE(143611), t226722, uint32_t(2)); }); })))); }) * 1.6));
}
// function 137280
Value w15827(const Call& c) { (void)c;     Value e_90068 = c[0]; 
return Value((({ Value t227171 = ({ Value t227168 = ({ Value t227167 = get(e_90068, NM(300), SITE(143863)); add(t227167, Value((0.5 * num(get(e_90068, NM(3473), SITE(143864)))))); }); add(t227168, Value((0.5 * num(get(e_90068, NM(3472), SITE(143865)))))); }); (num(t227171) * num(({ const Value t227169 = e_90068; ({ const Value t227170[] = {TX(13564)}; invoke(t227169, NM(6), SITE(143866), t227170, uint32_t(1)); }); }))); }) * 0.8));
}
// function 138390
Value w15981(const Call& c) { (void)c;   const Value H6_90581 = c.fn->held_()[0];  Value k2_90593 = c[0]; 
return element(H6_90581, k2_90593);
}
// function 139448
Value w16113(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value car3_91083 = c.fn->held_()[0];  Value q2_91092 = c[0]; 
return ({ const Value t230870 = car3_91083; ({ const Value t230871[] = {Value(function(w16114, "", 1, {q2_91092, self}, 2))}; invoke(t230870, NM(276), SITE(147257), t230871, uint32_t(1)); }); });
}
// one7 140318
Value w16191(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_91470 = c.fn->held_()[0]; const Value X_91461 = c.fn->held_()[1]; const Value o_91469 = c.fn->held_()[2]; const Value g_91462 = c.fn->held_()[3]; const Value k_91460 = c.fn->held_()[4]; const Value x_91459 = c.fn->held_()[5];  Value a2_91472 = c[0]; Value ya_91473 = c[1]; Value b_91474 = c[2]; Value far6_91475 = c[3]; 
double way2_91476 = (Jsign((num(a2_91472) - num(b_91474))) * num(u_91470)); double L2_91477 = Jhypot((num(a2_91472) - num(b_91474)), num(ya_91473)); double sag_91478 = ((way2_91476 < 0.0) ? std::sqrt(((0.375 * L2_91477) * (0.0015 - way2_91476))) : (0.024 * std::exp(((-way2_91476) * 90.0)))); Value tight2_91479 = ({ const Value t231986[] = {Value((way2_91476 / 0.05))}; call(G.clamp22_4218, undefined, t231986, uint32_t(1)); }); double hum2_91480 = ({ double t231988 = (num(tight2_91479) * 0.8); (t231988 * std::sin(({ double t231987 = (num(get(self, NM(105), SITE(148243))) * 173.0); (t231987 + (num(b_91474) * 9.0)); }))); }); Value xa_91481 = ({ const Value t231989[] = {add(a2_91472, o_91469)}; call(X_91461, undefined, t231989, uint32_t(1)); }); double y02_91482 = (num(g_91462) - (num(ya_91473) * num(k_91460))); Value xb_91483 = ({ const Value t231990[] = {b_91474}; call(X_91461, undefined, t231990, uint32_t(1)); }); double mx_91484 = (num(add(xa_91481, xb_91483)) / 2.0); double my_91485 = ({ Value t231992 = add(g_91462, Value(1.2)); Jmin(num(t231992), (({ double t231991 = (num(add(Value(y02_91482), g_91462)) / 2.0); (t231991 + ((2.0 * sag_91478) * num(k_91460))); }) + hum2_91480)); }); double q2_91486 = (((way2_91476 < 0.0) && less(Value(my_91485), g_91462, 1)) ? 1.1 : 1.0);
for (Walk t231993(listed({listed({TX(13719), Value((truthy(far6_91475) ? 2.4 : 3.2))}), listed({(truthy(far6_91475) ? TX(13720) : (less(tight2_91479, Value(0.5), 1) ? TX(13721) : TX(13722))), Value(((truthy(far6_91475) ? 1.2 : 1.8) * q2_91486))})})); t231993.next();) { const Value t231994 = listOf(t231993.now()); Value c2_91491 = element(t231994, 0.0); Value l_91492 = element(t231994, 1.0);
{
(void)({ const Value t231995 = c2_91491; set(x_91459, NM(140), t231995, SITE(148244)); t231995; });
(void)({ const Value t231996 = l_91492; set(x_91459, NM(144), t231996, SITE(148245)); t231996; });
(void)({ const Value t231997 = x_91459; invoke(t231997, NM(141), SITE(148246), nullptr, uint32_t(0)); });
(void)({ const Value t231998 = x_91459; ({ const Value t231999[] = {xa_91481, Value(y02_91482)}; invoke(t231998, NM(148), SITE(148247), t231999, uint32_t(2)); }); });
(void)({ const Value t232000 = x_91459; ({ const Value t232001[] = {Value(mx_91484), Value(my_91485), xb_91483, Value((num(g_91462) - 1.5))}; invoke(t232000, NM(329), SITE(148248), t232001, uint32_t(4)); }); });
(void)({ const Value t232002 = x_91459; invoke(t232002, NM(145), SITE(148249), nullptr, uint32_t(0)); });
}
}
if (truthy(far6_91475)) {
return undefined;
}
double f3_91487 = 0.7; double h4_91488 = (1.0 - f3_91487); double rx_91489 = ({ double t232003 = (((h4_91488 * h4_91488) * num(xa_91481)) + (((2.0 * h4_91488) * f3_91487) * mx_91484)); (t232003 + ((f3_91487 * f3_91487) * num(xb_91483))); }); double ry_91490 = ((((h4_91488 * h4_91488) * y02_91482) + (((2.0 * h4_91488) * f3_91487) * my_91485)) + ((f3_91487 * f3_91487) * (num(g_91462) - 1.5)));
(void)({ const Value t232004 = x_91459; invoke(t232004, NM(54), SITE(148250), nullptr, uint32_t(0)); });
(void)({ const Value t232005 = x_91459; ({ const Value t232006[] = {Value(rx_91489), Value(ry_91490)}; invoke(t232005, NM(165), SITE(148251), t232006, uint32_t(2)); }); });
(void)({ const Value t232007 = x_91459; ({ const Value t232008[] = {Value(({ double t232010 = ((h4_91488 * (my_91485 - y02_91482)) + (f3_91487 * ((num(g_91462) - 1.5) - my_91485))); std::atan2(t232010, ({ double t232009 = (h4_91488 * (mx_91484 - num(xa_91481))); (t232009 + (f3_91487 * (num(xb_91483) - mx_91484))); })); }))}; invoke(t232007, NM(531), SITE(148252), t232008, uint32_t(1)); }); });
(void)({ const Value t232011 = TX(13317); set(x_91459, NM(49), t232011, SITE(148253)); t232011; });
(void)({ const Value t232012 = G.INK8_4221; set(x_91459, NM(140), t232012, SITE(148254)); t232012; });
(void)({ const double t232013 = 0.7; set(x_91459, NM(144), Value(t232013), SITE(148255)); t232013; });
(void)({ const Value t232014 = x_91459; invoke(t232014, NM(141), SITE(148256), nullptr, uint32_t(0)); });
(void)({ const Value t232015 = x_91459; ({ const Value t232016[] = {Value(((-0.08) * num(k_91460))), Value(((-0.055) * num(k_91460))), Value((0.16 * num(k_91460))), Value((0.1 * num(k_91460)))}; invoke(t232015, NM(235), SITE(148257), t232016, uint32_t(4)); }); });
(void)({ const Value t232017 = x_91459; invoke(t232017, NM(143), SITE(148258), nullptr, uint32_t(0)); });
(void)({ const Value t232018 = x_91459; invoke(t232018, NM(145), SITE(148259), nullptr, uint32_t(0)); });
(void)({ const Value t232019 = x_91459; invoke(t232019, NM(61), SITE(148260), nullptr, uint32_t(0)); });
(void)({ const Value t232020 = TX(13706); set(x_91459, NM(140), t232020, SITE(148261)); t232020; });
(void)({ const double t232021 = 1.4; set(x_91459, NM(144), Value(t232021), SITE(148262)); t232021; });
(void)({ const Value t232022 = x_91459; invoke(t232022, NM(141), SITE(148263), nullptr, uint32_t(0)); });
(void)({ const Value t232023 = x_91459; ({ const Value t232024[] = {xb_91483, Value((num(g_91462) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_91460)))), Value(M_PI), Value(G.TAU64_4219)}; invoke(t232023, NM(158), SITE(148264), t232024, uint32_t(5)); }); });
(void)({ const Value t232025 = x_91459; invoke(t232025, NM(145), SITE(148265), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 141150
Value f16270(Value q2_91946, double e_91947, Value k_91948, Value t_91949, Value I2_91925, Value L2_91907, Value lit6_91910, double warm14_91922, Value cover3_91920, Value snow2_91913, Value here3_91908) { Globals& G = *now_; 
Value id_91950 = add(Value(({ double t233290 = ((({ double t233289 = ({ double t233288 = double(int32_t(u32(num(element(q2_91946, 0.0))) << (u32(16.0) & 31))); double(i32(t233288) | i32(double(int32_t(u32(num(element(q2_91946, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t233289) | i32(num(element(q2_91946, 2.0)))); }) * 32.0) + (e_91947 * 4.0)); (t233290 + (equal(k_91948, Value(2.0)) ? 2.0 : 0.0)); })), t_91949);
Value v_91951 = ({ const Value t233291 = I2_91925; ({ const Value t233292[] = {id_91950}; invoke(t233291, NM(159), SITE(149345), t233292, uint32_t(1)); }); });
if (({ Value t233293 = v_91951; equal(t233293, ({ 0.0; undefined; })); })) {
{
Value far7_91952 = f16268(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_91947), here3_91908); Value own8_91953 = (equal(k_91948, Value(2.0)) ? ({ const Value t233294[] = {({ const Value t233295 = L2_91907; ({ const Value t233296[] = {((less(element(q2_91946, 0.0), Value(200.0), 1) && less(element(q2_91946, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t233297[] = {q2_91946, Value(0.8)}; call(G.dim9_4252, undefined, t233297, uint32_t(2)); }))}; invoke(t233295, NM(237), SITE(149346), t233296, uint32_t(1)); }); }), q2_91946, lit6_91910}; call(G.mixc_1468, undefined, t233294, uint32_t(3)); }) : ({ const Value t233298[] = {({ const Value t233299 = L2_91907; ({ const Value t233300[] = {q2_91946}; invoke(t233299, NM(237), SITE(149347), t233300, uint32_t(1)); }); }), q2_91946, Value((warm14_91922 * num(lit6_91910)))}; call(G.mixc_1468, undefined, t233298, uint32_t(3)); }));
(void)({ const Value t233301 = I2_91925; ({ const Value t233302[] = {id_91950, (v_91951 = ({ const Value t233303[] = {({ const Value t233304[] = {(truthy(({ const Value t233306 = t_91949; !truthy(t233306) ? t233306 : Value(less(cover3_91920, Value(0.02), 1)); })) ? ({ const Value t233305[] = {own8_91953, snow2_91913, Value((0.88 * num(cover3_91920)))}; call(G.mixc_1468, undefined, t233305, uint32_t(3)); }) : own8_91953), get(L2_91907, NM(246), SITE(149348)), Value((num(far7_91952) * (equal(k_91948, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc_1468, undefined, t233304, uint32_t(3)); })}; call(G.css_1467, undefined, t233303, uint32_t(1)); }))}; invoke(t233301, NM(162), SITE(149349), t233302, uint32_t(2)); }); });
}
}
return v_91951;
}
// function 142324
Value w16382(const Call& c) { Globals& G = *now_; (void)c;     Value m3_92426 = c[0]; 
return (less(get(G.U_107, NM(117), SITE(150980)), Value(1.0), 0) ? (less(m3_92426, Value(800.0), 1) ? add(({ const Value t234755 = Value((num(m3_92426) / 1609.34)); ({ const Value t234756[] = {Value(1.0)}; invoke(t234755, NM(157), SITE(150978), t234756, uint32_t(1)); }); }), TX(1815)) : add(Value((Jround(((num(m3_92426) * 1.0936) / 10.0)) * 10.0)), TX(13780))) : (less(m3_92426, Value(1000.0), 3) ? add(({ const Value t234757 = Value((num(m3_92426) / 1000.0)); ({ const Value t234758[] = {Value(1.0)}; invoke(t234757, NM(157), SITE(150979), t234758, uint32_t(1)); }); }), TX(1816)) : add(Value((Jround((num(m3_92426) / 10.0)) * 10.0)), TX(1741))));
}
// step 143195
Value w16484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92793 = c[0]; Value dt_92794 = c[1]; Value t235874 = c[2]; if (t235874.undef()) t235874 = Value(object()); const Value t235875 = t235874; needObject(t235875); Value t235876 = get(t235875, NM(81), SITE(152162)); if (t235876.undef()) t235876 = Value(true); Value on13_92795 = t235876; Value t235877 = get(t235875, NM(391), SITE(152163)); if (t235877.undef()) t235877 = null; Value road6_92796 = t235877; 
(void)({ const Value t235878 = self; const Value t235880 = get(t235878, NM(809), SITE(152164)); const Value t235881 = add(t235880, dt_92794); set(t235878, NM(809), t235881, SITE(152165)); t235881; });
if ((!truthy(get(get(self, NM(716), SITE(152166)), NM(81), SITE(152167))) || !truthy(get(self, NM(1378), SITE(152168))))) {
{
(void)({ const Value t235882 = null; set(self, NM(57), t235882, SITE(152169)); t235882; });
return ({ const Value t235883 = self; ({ const Value t235884[] = {Value(0.0), Value(0.0)}; invoke(t235883, NM(2207), SITE(152170), t235884, uint32_t(2)); }); });
}
}
Value s2_92797 = Value(0.0); Value w_92798 = Value(0.0);
if (truthy(({ const Value t235885 = on13_92795; !truthy(t235885) ? t235885 : t_92793; }))) {
{
double g_92799 = Jround(num(({ const Value t235886 = get(t_92793, NM(57), SITE(152171)); truthy(t235886) ? t235886 : Value(0.0); })));
if ((((!equal(get(self, NM(57), SITE(152172)), null) && !equal(Value(g_92799), get(self, NM(57), SITE(152173)))) && !(g_92799 == 0.0)) && less(get(t_92793, NM(2211), SITE(152174)), Value(0.0), 1))) {
{
double hard_92802 = ({ Value t235893 = ({ const Value t235887[] = {Value(({ Value t235890 = ({ const Value t235888 = get(t_92793, NM(28), SITE(152175)); truthy(t235888) ? t235888 : Value(0.0); }); (num(t235890) / num(({ const Value t235889 = get(t_92793, NM(1783), SITE(152176)); truthy(t235889) ? t235889 : Value(7000.0); }))); }))}; call(G.clamp28_4316, undefined, t235887, uint32_t(1)); }); (num(t235893) * (0.4 + (0.6 * num(({ const Value t235891[] = {({ const Value t235892 = get(t_92793, NM(522), SITE(152177)); truthy(t235892) ? t235892 : Value(0.0); })}; call(G.clamp28_4316, undefined, t235891, uint32_t(1)); }))))); });
(void)({ const Value t235894 = self; ({ const Value t235895[] = {Value((55.0 + (40.0 * hard_92802))), Value((0.22 + (0.5 * hard_92802))), Value((0.15 + (0.3 * hard_92802)))}; invoke(t235894, NM(836), SITE(152178), t235895, uint32_t(3)); }); });
}
}
(void)({ const double t235896 = g_92799; set(self, NM(57), Value(t235896), SITE(152179)); t235896; });
bool go4_92800 = (equal(get(t_92793, NM(1717), SITE(152180)), Value(2.0)) && !equal(get(self, NM(1717), SITE(152181)), Value(2.0)));
(void)({ const Value t235897 = get(t_92793, NM(1717), SITE(152182)); set(self, NM(1717), t235897, SITE(152183)); t235897; });
if (go4_92800) {
(void)({ const Value t235898 = self; ({ const Value t235899[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t235898, NM(836), SITE(152184), t235899, uint32_t(3)); }); });
}
(void)({ const Value t235900 = ({ const Value t235902 = self; ({ const Value t235903[] = {t_92793, dt_92794, road6_92796}; invoke(t235902, NM(3659), SITE(152185), t235903, uint32_t(3)); }); }); const Value t235901 = listOf(t235900); s2_92797 = element(t235901, 0.0); w_92798 = element(t235901, 1.0); t235900; });
(void)({ const Value t235906 = (less(({ Value t235905 = s2_92797; add(t235905, w_92798); }), Value(0.1), 1) ? add(get(self, NM(133), SITE(152186)), dt_92794) : Value(Jmax(0.0, ({ Value t235904 = get(self, NM(133), SITE(152187)); (num(t235904) - (num(dt_92794) * 2.0)); })))); set(self, NM(133), t235906, SITE(152188)); t235906; });
double k_92801 = (1.0 - (0.45 * num(({ const Value t235907[] = {Value(((num(get(self, NM(133), SITE(152189))) - 1.5) / 3.0))}; call(G.clamp28_4316, undefined, t235907, uint32_t(1)); }))));
(void)(s2_92797 = Value((num(s2_92797) * k_92801)));
(void)(w_92798 = Value((num(w_92798) * k_92801)));
}
} else {
(void)({ const Value t235908 = null; set(self, NM(57), t235908, SITE(152190)); t235908; });
}
(void)({ const Value t235911 = ({ const Value t235909 = get(self, NM(2621), SITE(152191)); ({ const Value t235910[] = {Value(function(w16485, "", 1, {self}, 2))}; invoke(t235909, NM(4), SITE(152192), t235910, uint32_t(1)); }); }); set(self, NM(2621), t235911, SITE(152193)); t235911; });
for (Walk t235912(get(self, NM(2621), SITE(152194))); t235912.next();) { Value h4_92804 = t235912.now();
if (({ Value t235913 = get(h4_92804, NM(75), SITE(152195)); less(t235913, get(self, NM(809), SITE(152196)), 2); })) {
{
(void)(s2_92797 = Value(({ Value t235914 = s2_92797; Jmax(num(t235914), num(get(h4_92804, NM(64), SITE(152197)))); })));
(void)(w_92798 = Value(({ Value t235915 = w_92798; Jmax(num(t235915), num(get(h4_92804, NM(30), SITE(152198)))); })));
}
}
}
(void)({ const Value t235916 = self; ({ const Value t235917[] = {({ const Value t235918[] = {Value(({ Value t235919 = s2_92797; (num(t235919) * num(get(self, NM(1378), SITE(152199)))); }))}; call(G.clamp28_4316, undefined, t235918, uint32_t(1)); }), ({ const Value t235920[] = {Value(({ Value t235921 = w_92798; (num(t235921) * num(get(self, NM(1378), SITE(152200)))); }))}; call(G.clamp28_4316, undefined, t235920, uint32_t(1)); })}; invoke(t235916, NM(2207), SITE(152201), t235917, uint32_t(2)); }); });
return undefined;
}
// text 144692
Value w16689(const Call& c) { (void)c;      
return TX(13956);
}
// function 146670
Value w16880(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93560 = c[0]; 
return ({ const Value t238028[] = {glue({TX(14235), ({ const Value t238029[] = {get(c2_93560, NM(92), SITE(153920))}; call(G.the_4354, undefined, t238029, uint32_t(1)); })}), listed({TX(2711), get(c2_93560, NM(1), SITE(153921))}), made(SHAPE(2332), {glue({get(get(c2_93560, NM(1841), SITE(153922)), NM(37), SITE(153923)), TX(2796), (less(get(get(c2_93560, NM(1841), SITE(153924)), NM(37), SITE(153925)), Value(1.0), 1) ? TX(483) : TX(26)), TX(2709)}), Value(1.0)})}; call(G.ch_4550, undefined, t238028, uint32_t(3)); });
}
// function 147817
Value w17109(const Call& c) { (void)c;     Value c2_94042 = c[0]; 
double u_94043 = Jmod(num(get(c2_94042, NM(104), SITE(155935))), 3.4); Value a2_94044 = add(element(get(get(c2_94042, NM(614), SITE(155936)), NM(353), SITE(155937)), 0.0), Value((3.3 * 0.28))); Value k_94045 = get(get(c2_94042, NM(2101), SITE(155938)), NM(117), SITE(155939));
if (!truthy(({ Value t239791; t239791 = ({ const Value t239792 = get(get(c2_94042, NM(64), SITE(155940)), NM(910), SITE(155941)); if (t239792.none()) goto L239790; get(t239792, NM(3723), SITE(155942)); }); L239790: t239791; }))) {
(void)({ const Value t239793 = get(c2_94042, NM(584), SITE(155943)); ({ const Value t239794[] = {({ const Value t239795 = c2_94042; ({ const Value t239796[] = {a2_94044}; invoke(t239795, NM(90), SITE(155944), t239796, uint32_t(1)); }); }), get(get(c2_94042, NM(2101), SITE(155945)), NM(33), SITE(155946)), Value(function(w17110, "", 1, {Value(u_94043)}, 2))}; invoke(t239793, NM(6), SITE(155947), t239794, uint32_t(3)); }); });
}
return undefined;
}
// function 149209
Value w17291(const Call& c) { (void)c;     Value c2_94486 = c[0]; 
return ({ const Value t240952 = c2_94486; ({ const Value t240953[] = {TX(3693), Value(function(w17292, "", 1, {c2_94486}, 2))}; invoke(t240952, NM(2107), SITE(156838), t240953, uint32_t(2)); }); });
}
// at 149597
Value w17375(const Call& c) { (void)c;   const Value h4_94709 = c.fn->held_()[0]; const Value r_94708 = c.fn->held_()[1];  Value t_94712 = c[0]; 
return made(SHAPE(2426), {({ const Value t241503 = h4_94709; ({ const Value t241504[] = {t_94712}; invoke(t241503, NM(6), SITE(157271), t241504, uint32_t(1)); }); }), listed({({ const Value t241505 = r_94708; ({ const Value t241506[] = {t_94712}; invoke(t241505, NM(6), SITE(157272), t241506, uint32_t(1)); }); })})});
}
// function 149725
Value w17439(const Call& c) { (void)c;   const Value d_94738 = c.fn->held_()[0]; const Value dusk4_94739 = c.fn->held_()[1];  Value q2_94743 = c[0]; Value n3_94744 = c[1]; 
return Value(double(i32((num(q2_94743) * ({ double t241572 = (0.24 + (0.76 * num(d_94738))); (t241572 + (truthy(n3_94744) ? 0.0 : (0.05 * num(dusk4_94739)))); }))) | i32(0.0)));
}
// function 150109
Value w17453(const Call& c) { (void)c;     Value c2_94787 = c[0]; 
if (truthy(({ const bool t241697 = !equal(get(get(c2_94787, NM(64), SITE(157446)), NM(468), SITE(157447)), Value(1.0)); t241697 ? Value(t241697) : ({ const Value t241695 = listed({TX(1781), TX(1950), TX(3093)}); ({ const Value t241696[] = {get(get(c2_94787, NM(614), SITE(157448)), NM(909), SITE(157449))}; invoke(t241695, NM(249), SITE(157450), t241696, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_94788 = ({ const Value t241698 = c2_94787; ({ const Value t241699[] = {Value((num(element(get(get(c2_94787, NM(614), SITE(157451)), NM(423), SITE(157452)), 1.0)) - 0.1))}; invoke(t241698, NM(90), SITE(157453), t241699, uint32_t(1)); }); }); double y_94789 = ({ Value t241700 = get(get(c2_94787, NM(2101), SITE(157454)), NM(67), SITE(157455)); (num(t241700) - (0.03 * num(get(get(c2_94787, NM(2101), SITE(157456)), NM(117), SITE(157457))))); }); Value k_94790 = get(get(c2_94787, NM(2101), SITE(157458)), NM(117), SITE(157459));
{ double n3_94791 = 0.0;
for (; (n3_94791 < 5.0); (n3_94791 = (n3_94791 + 1.0))) {
{
Value u_94792 = ({ Value t241702 = get(c2_94787, NM(104), SITE(157460)); f47(t241702, 2.2, n3_94791, Value(5.0), undefined); });
(void)({ const Value t241703 = get(c2_94787, NM(584), SITE(157461)); ({ const Value t241704[] = {add(x_94788, Value(((num(u_94792) * 0.3) * num(k_94790)))), Value((y_94789 + ((num(u_94792) * 0.05) * num(k_94790)))), Value(function(w17454, "", 1, {}, 2))}; invoke(t241703, NM(6), SITE(157462), t241704, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 150307
Value w17487(const Call& c) { (void)c;   const Value p_94872 = c.fn->held_()[0];  Value q2_94878 = c[0]; Value n3_94879 = c[1]; 
(void)({ const Value t241963 = p_94872; ({ const Value t241964[] = {q2_94878, Value(0.14), Value((0.735 - (num(n3_94879) * 0.05))), Value(0.036), TX(3990), TX(35)}; invoke(t241963, NM(104), SITE(157662), t241964, uint32_t(6)); }); });
return undefined;
}
// function 151020
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95058 = c[0]; 
const Value t242483 = c2_95058; needObject(t242483); Value P14_95059 = get(t242483, NM(614), SITE(158038)); double x_95060 = (num(get(P14_95059, NM(426), SITE(158039))) - 0.9); Value g_95061 = ({ const Value t242484[] = {TX(4084), ({ const Value t242485[] = {P14_95059}; call(G.door3_4764, undefined, t242485, uint32_t(1)); })}; construct(G.Way2_4614, t242484, uint32_t(2)); }); Value h4_95062 = ({ const Value t242486[] = {TX(2726), get(P14_95059, NM(426), SITE(158040))}; construct(G.Way2_4614, t242486, uint32_t(2)); });
(void)({ const Value t242489 = ({ const Value t242487 = g_95061; ({ const Value t242488[] = {Value(Jmax((x_95060 - 0.35), num(add(get(P14_95059, NM(37), SITE(158041)), Value(0.42))))), Value(0.8), made(SHAPE(840), {made(SHAPE(597), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t242487, NM(898), SITE(158042), t242488, uint32_t(3)); }); }); ({ const Value t242490[] = {Value(1.0)}; invoke(t242489, NM(625), SITE(158043), t242490, uint32_t(1)); }); });
Value t0_95063 = get(g_95061, NM(104), SITE(158044));
(void)({ const Value t242497 = ({ const Value t242495 = ({ const Value t242493 = ({ const Value t242491 = g_95061; ({ const Value t242492[] = {TX(48), Value(3.0)}; invoke(t242491, NM(902), SITE(158045), t242492, uint32_t(2)); }); }); ({ const Value t242494[] = {TX(752), Value(3.4)}; invoke(t242493, NM(902), SITE(158046), t242494, uint32_t(2)); }); }); ({ const Value t242496[] = {TX(652), Value(1.6)}; invoke(t242495, NM(902), SITE(158047), t242496, uint32_t(2)); }); }); ({ const Value t242498[] = {TX(806), Value(1.6)}; invoke(t242497, NM(902), SITE(158048), t242498, uint32_t(2)); }); });
Value t1_95064 = get(g_95061, NM(104), SITE(158049));
(void)({ const Value t242502 = ({ const Value t242499 = g_95061; ({ const Value t242500[] = {({ const Value t242501[] = {P14_95059}; call(G.door3_4764, undefined, t242501, uint32_t(1)); }), Value(1.0), made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t242499, NM(898), SITE(158050), t242500, uint32_t(3)); }); }); ({ const Value t242503[] = {Value(1.0)}; invoke(t242502, NM(65), SITE(158051), t242503, uint32_t(1)); }); });
(void)({ const Value t242516 = ({ const Value t242514 = ({ const Value t242512 = ({ const Value t242510 = ({ const Value t242508 = ({ const Value t242506 = ({ const Value t242504 = h4_95062; ({ const Value t242505[] = {Value((num(t0_95063) - 0.2))}; invoke(t242504, NM(915), SITE(158052), t242505, uint32_t(1)); }); }); ({ const Value t242507[] = {Value((-1.0))}; invoke(t242506, NM(625), SITE(158053), t242507, uint32_t(1)); }); }); ({ const Value t242509[] = {TX(931), Value(3.0)}; invoke(t242508, NM(902), SITE(158054), t242509, uint32_t(2)); }); }); ({ const Value t242511[] = {TX(173), Value(1.6)}; invoke(t242510, NM(902), SITE(158055), t242511, uint32_t(2)); }); }); ({ const Value t242513[] = {TX(917), Value(1.8)}; invoke(t242512, NM(902), SITE(158056), t242513, uint32_t(2)); }); }); ({ const Value t242515[] = {TX(752), Value(2.4)}; invoke(t242514, NM(902), SITE(158057), t242515, uint32_t(2)); }); }); invoke(t242516, NM(65), SITE(158058), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t242517[] = {g_95061, h4_95062}; call(G.longest_4615, undefined, t242517, uint32_t(2)); }), listed({listed({add(t0_95063, Value(0.3)), TX(4084), TX(14982)}), listed({add(t0_95063, Value(6.8)), TX(4084), TX(14983)})}), listed({listed({add(t0_95063, Value(5.9)), TX(14984), Value(0.0), Value(0.2), add(t0_95063, Value(10.0))})}), Value(function(w17561, "at", 1, {g_95061, t0_95063, t1_95064, Value(x_95060), P14_95059, h4_95062}, 0))});
}
// function 151157
Value w17608(const Call& c) { (void)c;      
return Value(1.0);
}
// at 151706
Value w17695(const Call& c) { (void)c;   const double a2_95432 = num(c.fn->held_()[0]); const Value z_95433 = c.fn->held_()[1];  Value t_95434 = c[0]; 
return made(SHAPE(984), {listed({made(SHAPE(878), {TX(2726), Value((a2_95432 + 0.45)), Value(1.0), (less(t_95434, Value(3.4), 0) ? TX(931) : TX(949)), t_95434}), ({ const Value t243585 = z_95433; ({ const Value t243586[] = {t_95434}; invoke(t243585, NM(6), SITE(158694), t243586, uint32_t(1)); }); })})});
}
// brought 151709
Value w17697(const Call& c) { (void)c;     Value d_95436 = c[0]; 
return made(SHAPE(2447), {TX(15094), listed({({ Obj* t243590 = object(6); copyInto(t243590, d_95436); t243590->put(NM(398), TX(2185)); t243590->put(NM(909), TX(3112)); t243590->put(NM(82), Value(3.4)); t243590->put(NM(468), Value(0.0)); t243590->put(NM(869), Value(function(w17698, "play", 1, {d_95436}, 2))); Value{t243590}; }), ({ Obj* t243591 = object(6); copyInto(t243591, d_95436); t243591->put(NM(398), TX(2185)); t243591->put(NM(909), TX(3112)); t243591->put(NM(82), Value(7.6)); t243591->put(NM(468), Value(0.0)); t243591->put(NM(869), Value(function(w17699, "play", 1, {d_95436}, 2))); Value{t243591}; })})});
}
// glitter 151913
Value w17728(const Call& c) { (void)c;     Value p_95492 = c[0]; Value x_95493 = c[1]; Value u_95494 = c[2]; Value t_95495 = c[3]; 
(void)({ const Value t243712 = p_95492; ({ const Value t243713[] = {glue({TX(1625), Value((num(x_95493) - (0.16 * num(u_95494)))), TX(15101), x_95493, TX(190), Value(0.03), TX(190), add(x_95493, Value((0.2 * num(u_95494)))), TX(15101), add(x_95493, Value(0.05)), TX(15115), Value((num(x_95493) - (0.16 * num(u_95494)))), TX(15103)}), TX(4145), Value(0.0)}; invoke(t243712, NM(766), SITE(158770), t243713, uint32_t(3)); }); });
{ double n3_95496 = 0.0;
for (; (n3_95496 < 16.0); (n3_95496 = (n3_95496 + 1.0))) {
{
Value a2_95497 = add(x_95493, Value(((((Jmod((n3_95496 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_95494))));
if ((std::sin(({ double t243715 = (num(t_95495) * 3.0); (t243715 + (n3_95496 * 2.0)); })) > (-0.2))) {
(void)({ const Value t243716 = p_95492; ({ const Value t243717[] = {a2_95497, Value((0.012 + ((Jmod((n3_95496 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_95496) & i32(1.0))) ? TX(15116) : TX(3501)), Value(0.0)}; invoke(t243716, NM(94), SITE(158771), t243717, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// bow3 152230
Value w17736(const Call& c) { Globals& G = *now_; (void)c;     Value p_95524 = c[0]; Value t243748 = c[1]; if (t243748.undef()) t243748 = Value(1.0); Value s2_95525 = t243748; 
for (Walk t243749(listed({Value((-1.0)), Value(1.0)})); t243749.next();) { Value d_95526 = t243749.now();
{
(void)({ const Value t243750 = p_95524; ({ const Value t243751[] = {glue({TX(1697), Value(((num(d_95526) * 0.07) * num(s2_95525))), TX(190), Value((0.09 * num(s2_95525))), TX(190), Value(((num(d_95526) * 0.13) * num(s2_95525))), TX(190), Value((0.05 * num(s2_95525))), TX(1507), Value(((num(d_95526) * 0.14) * num(s2_95525))), TX(190), Value(((-0.03) * num(s2_95525))), TX(15120)}), TX(15026), G.INK14_4772, Value(0.005)}; invoke(t243750, NM(766), SITE(158785), t243751, uint32_t(4)); }); });
(void)({ const Value t243752 = p_95524; ({ const Value t243753[] = {glue({TX(1697), Value(((num(d_95526) * 0.03) * num(s2_95525))), TX(190), Value(((-0.08) * num(s2_95525))), TX(190), Value(((num(d_95526) * 0.08) * num(s2_95525))), TX(190), Value(((-0.13) * num(s2_95525))), TX(1878), Value(((num(d_95526) * 0.045) * num(s2_95525))), TX(190), Value(((-0.14) * num(s2_95525))), TX(1507), Value(((num(d_95526) * 0.01) * num(s2_95525))), TX(190), Value(((-0.07) * num(s2_95525))), TX(15120)}), TX(15121), G.INK14_4772, Value(0.004)}; invoke(t243752, NM(766), SITE(158786), t243753, uint32_t(4)); }); });
}
}
(void)({ const Value t243754 = p_95524; ({ const Value t243755[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_95525))), TX(15122), G.INK14_4772, Value(0.004)}; invoke(t243754, NM(94), SITE(158787), t243755, uint32_t(6)); }); });
return undefined;
}
// nutAt 152487
Value w17749(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95571 = c[0]; Value t243817 = c[1]; if (t243817.undef()) t243817 = Value(0.054); Value r_95572 = t243817; 
return listed({Value((std::cos((((num(n3_95571) * num(G.TAU75_4830)) / 5.0) + 0.3)) * num(r_95572))), Value((std::sin((((num(n3_95571) * num(G.TAU75_4830)) / 5.0) + 0.3)) * num(r_95572)))});
}
// S23 153176
Value w17776(const Call& c) { Globals& G = *now_; (void)c;     Value t_95636 = c[0]; Value a2_95637 = c[1]; Value b_95638 = c[2]; 
return ({ const Value t243885[] = {Value(({ double t243886 = (num(t_95636) - num(a2_95637)); (t243886 / (num(b_95638) - num(a2_95637))); }))}; call(G.ease19_4856, undefined, t243885, uint32_t(1)); });
}
// function 153343
Value w17828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95770 = c[0]; 
const Value t244182 = c2_95770; needObject(t244182); Value P14_95771 = get(t244182, NM(614), SITE(159133)); double x_95772 = (num(element(get(P14_95771, NM(226), SITE(159134)), 0.0)) - 0.25); Value w_95773 = ({ const Value t244183[] = {TX(2730), get(P14_95771, NM(426), SITE(159135)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244183, uint32_t(3)); });
(void)({ const Value t244186 = ({ const Value t244184 = w_95773; ({ const Value t244185[] = {Value(x_95772), Value(1.15), made(SHAPE(98), {TX(616)})}; invoke(t244184, NM(898), SITE(159136), t244185, uint32_t(3)); }); }); ({ const Value t244187[] = {Value(1.0)}; invoke(t244186, NM(625), SITE(159137), t244187, uint32_t(1)); }); });
Value t0_95774 = get(w_95773, NM(104), SITE(159138));
(void)({ const Value t244194 = ({ const Value t244192 = ({ const Value t244190 = ({ const Value t244188 = w_95773; ({ const Value t244189[] = {TX(780), Value(1.8), made(SHAPE(2471), {Value(1.0)})}; invoke(t244188, NM(902), SITE(159139), t244189, uint32_t(3)); }); }); ({ const Value t244191[] = {TX(752), Value(2.6), made(SHAPE(98), {TX(616)})}; invoke(t244190, NM(902), SITE(159140), t244191, uint32_t(3)); }); }); ({ const Value t244193[] = {get(P14_95771, NM(426), SITE(159141)), Value(1.15), made(SHAPE(98), {TX(616)})}; invoke(t244192, NM(898), SITE(159142), t244193, uint32_t(3)); }); }); invoke(t244194, NM(65), SITE(159143), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95773, NM(104), SITE(159144)), listed({listed({add(t0_95774, Value(2.2)), TX(2730), TX(15138)})}), ({ const Value t244195 = listed({Value(0.462), Value(1.386)}); ({ const Value t244196[] = {Value(function(w17829, "", 1, {t0_95774}, 2))}; invoke(t244195, NM(41), SITE(159145), t244196, uint32_t(1)); }); }), Value(function(w17830, "at", 1, {w_95773, t0_95774, Value(x_95772)}, 2))});
}
// function 154995
Value w18109(const Call& c) { (void)c;   const Value c2_96545 = c.fn->held_()[0];  Value q2_96552 = c[0]; 
return Value(({ Value t246811 = get(q2_96552, NM(92), SITE(161611)); equal(t246811, get(c2_96545, NM(92), SITE(161612))); }));
}
// has8 155136
Value f18137(Value f3_96622, Value car3_96619) { 
return ({ const Value t247024 = get(car3_96619, NM(1838), SITE(161824)); ({ const Value t247025[] = {Value(function(w18138, "", 1, {f3_96622}, 2))}; invoke(t247024, NM(8), SITE(161825), t247025, uint32_t(1)); }); });
}
// function 155299
Value w18173(const Call& c) { (void)c;   const Value G15_96717 = c.fn->held_()[0]; const Value m3_96718 = c.fn->held_()[1]; const Value t_96719 = c.fn->held_()[2];  Value p_96722 = c[0]; 
return f5541(p_96722, G15_96717, m3_96718, t_96719);
}
// function 155531
Value w18200(const Call& c) { Globals& G = *now_; (void)c;   const Value d_96781 = c.fn->held_()[0]; const Value u_96782 = c.fn->held_()[1];  Value p2_96783 = c[0]; 
(void)({ const Value t247267 = p2_96783; ({ const Value t247268[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(15271), G.INK16_4942, Value(0.01)}; invoke(t247267, NM(108), SITE(162018), t247268, uint32_t(7)); }); });
(void)({ const Value t247269 = p2_96783; ({ const Value t247270[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(15272), Value(0.012)}; invoke(t247269, NM(168), SITE(162019), t247270, uint32_t(3)); }); });
{ double n4_96786 = 0.0;
for (; (n4_96786 < 10.0); (n4_96786 = (n4_96786 + 1.0))) {
(void)({ const Value t247272 = p2_96783; ({ const Value t247273[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_96786 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_96786 * 0.068)))})}), TX(15273), Value(0.003)}; invoke(t247272, NM(168), SITE(162020), t247273, uint32_t(3)); }); });
} }
(void)({ const Value t247274 = p2_96783; ({ const Value t247275[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(15274), Value(0.014)}; invoke(t247274, NM(94), SITE(162021), t247275, uint32_t(6)); }); });
(void)({ const Value t247276 = p2_96783; ({ const Value t247277[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(15275), Value(0.006)}; invoke(t247276, NM(94), SITE(162022), t247277, uint32_t(6)); }); });
(void)({ const Value t247278 = p2_96783; ({ const Value t247279[] = {(truthy(get(d_96781, NM(2183), SITE(162023))) ? TX(15276) : TX(15277)), Value(0.28), Value(0.31), Value(0.05), TX(3567), TX(34), Value(600.0)}; invoke(t247278, NM(104), SITE(162024), t247279, uint32_t(7)); }); });
(void)({ const Value t247280 = p2_96783; ({ const Value t247281[] = {TX(15278), Value((-0.28)), Value(0.31), Value(0.04), TX(3579)}; invoke(t247280, NM(104), SITE(162025), t247281, uint32_t(5)); }); });
(void)({ const Value t247282 = p2_96783; ({ const Value t247283[] = {TX(15279), Value((-0.28)), Value(0.26), Value(0.04), TX(3579)}; invoke(t247282, NM(104), SITE(162026), t247283, uint32_t(5)); }); });
(void)({ const Value t247284 = p2_96783; ({ const Value t247285[] = {({ const Value t247286[] = {get(d_96781, NM(1181), SITE(162027))}; call(G.sec5_4951, undefined, t247286, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(15280)}; invoke(t247284, NM(104), SITE(162028), t247285, uint32_t(5)); }); });
if (less(u_96782, Value(0.12), 1)) {
(void)({ const Value t247287 = p2_96783; ({ const Value t247288[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t247289[] = {Value(0.14), Value(0.42), ({ const Value t247290[] = {Value(((num(u_96782) - 0.12) / 0.2))}; call(G.clamp44_4939, undefined, t247290, uint32_t(1)); })}; call(G.mix31_4940, undefined, t247289, uint32_t(3)); }), Value(0.2)})}), TX(15240), Value(0.009)}; invoke(t247287, NM(168), SITE(162029), t247288, uint32_t(3)); }); });
}
Value s2_96784 = ({ const Value t247291[] = {get(d_96781, NM(1954), SITE(162030))}; call(G.sec5_4951, undefined, t247291, uint32_t(1)); }); double n3_96785 = std::floor((({ Value t247293 = ({ const Value t247292[] = {Value(((num(u_96782) - 0.36) / 0.5))}; call(G.clamp44_4939, undefined, t247292, uint32_t(1)); }); (num(t247293) * num(lengthOf(s2_96784, SITE(162031)))); }) + 0.001));
(void)({ const Value t247294 = p2_96783; ({ const Value t247295[] = {({ const Value t247296 = s2_96784; ({ const Value t247297[] = {Value(0.0), Value(n3_96785)}; invoke(t247296, NM(197), SITE(162032), t247297, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_96785))), Value(0.03), Value(0.085), TX(15281), TX(34), Value(600.0)}; invoke(t247294, NM(104), SITE(162033), t247295, uint32_t(7)); }); });
if (less(u_96782, Value(0.9), 1)) {
(void)({ const Value t247298 = p2_96783; ({ const Value t247299[] = {add(TX(15282), get(d_96781, NM(374), SITE(162034))), Value(0.28), Value((-0.05)), Value(0.045), TX(15281)}; invoke(t247298, NM(104), SITE(162035), t247299, uint32_t(5)); }); });
}
if ((less(u_96782, Value(0.3), 1) && less(u_96782, Value(0.98), 0))) {
(void)({ const Value t247300 = p2_96783; ({ const Value t247301[] = {Value((0.16 + (0.24 * num(({ const Value t247302[] = {Value(((num(u_96782) - 0.36) / 0.5))}; call(G.clamp44_4939, undefined, t247302, uint32_t(1)); }))))), Value(0.05), Value(function(w18201, "", 1, {}, 2))}; invoke(t247300, NM(410), SITE(162036), t247301, uint32_t(3)); }); });
}
return undefined;
}
// function 155601
Value w18205(const Call& c) { Globals& G = *now_; (void)c;   const double w_96799 = num(c.fn->held_()[0]); const double l_96798 = num(c.fn->held_()[1]);  Value p3_96800 = c[0]; 
return ({ const Value t247339 = p3_96800; ({ const Value t247340[] = {Value(0.0), Value(((-w_96799) / 2.0)), Value(l_96798), Value(w_96799), TX(3887), G.INK16_4942, Value((w_96799 / 2.0))}; invoke(t247339, NM(108), SITE(162052), t247340, uint32_t(7)); }); });
}
// curve4 156617
Value w18354(const Call& c) { (void)c;     Value f3_97361 = c[0]; 
return ({ const Value t248758 = global(NM(136), SITE(162922)); ({ const Value t248759[] = {made(SHAPE(10), {Value(70.0)}), Value(function(w18355, "", 2, {f3_97361}, 2))}; invoke(t248758, NM(80), SITE(162923), t248759, uint32_t(2)); }); });
}
// function 156651
Value w18362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_97381 = c[0]; 
(void)({ const Value t248829 = e_97381; invoke(t248829, NM(3380), SITE(162969), nullptr, uint32_t(0)); });
Value q2_97382 = ({ const Value t248830 = get(e_97381, NM(3357), SITE(162970)); ({ const Value t248831[] = {TX(13390)}; invoke(t248830, NM(3358), SITE(162971), t248831, uint32_t(1)); }); });
if (truthy(q2_97382)) {
(void)({ const Value t248832 = self; ({ const Value t248833[] = {get(get(q2_97382, NM(2256), SITE(162972)), NM(1169), SITE(162973))}; invoke(t248832, NM(3801), SITE(162974), t248833, uint32_t(1)); }); });
} else {
(void)({ const Value t248834 = self; invoke(t248834, NM(1617), SITE(162975), nullptr, uint32_t(0)); });
}
return undefined;
}
// count 157632
Value w18483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 158249
Value w18562(const Call& c) { (void)c;   const Value u_98245 = c.fn->held_()[0]; const Value c2_98252 = c.fn->held_()[1]; const Value a2_98247 = c.fn->held_()[2]; const double e_98254 = num(c.fn->held_()[3]); const double v_98255 = num(c.fn->held_()[4]); const Value b_98248 = c.fn->held_()[5];  Value p2_98261 = c[0]; 
(void)({ const Value t251140 = p2_98261; ({ const Value t251141[] = {listed({f18561(Value(Jmax(0.0, (num(u_98245) - 0.2))), a2_98247, e_98254, v_98255, b_98248), f18561(u_98245, a2_98247, e_98254, v_98255, b_98248)}), c2_98252, Value(0.045)}; invoke(t251140, NM(168), SITE(164821), t251141, uint32_t(3)); }); });
const Value t251142 = listOf(f18561(u_98245, a2_98247, e_98254, v_98255, b_98248)); Value x_98262 = element(t251142, 0.0); Value y_98263 = element(t251142, 1.0);
(void)({ const Value t251143 = p2_98261; ({ const Value t251144[] = {x_98262, y_98263, Value(0.036), TX(15707), Value(0.0)}; invoke(t251143, NM(94), SITE(164822), t251144, uint32_t(5)); }); });
return undefined;
}
// back 158867
Value w18657(const Call& c) { Globals& G = *now_; (void)c;   const Value la_98599 = c.fn->held_()[0]; const Value lb_98600 = c.fn->held_()[1];  Value p_98606 = c[0]; Value w2_98607 = c[1]; Value h4_98608 = c[2]; 
return ({ const Value t251931[] = {p_98606, w2_98607, h4_98608, made(SHAPE(2583), {Value((num(w2_98607) * 0.62)), listed({listed({Value(1.0), Value((num(la_98599) * 0.45))}), listed({Value(2.0), add(add(la_98599, Value(3.6)), Value((Jmin(num(lb_98600), 4.0) * 0.5)))})}), listed({add(la_98599, Value(1.05))})})}; call(G.fore_5119, undefined, t251931, uint32_t(4)); });
}
// function 158911
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98626 = c[0]; 
(void)({ const Value t251971 = p2_98626; ({ const Value t251972[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(15810), G.INK21_5095, Value(0.003)}; invoke(t251971, NM(599), SITE(165197), t251972, uint32_t(7)); }); });
(void)({ const Value t251973 = p2_98626; ({ const Value t251974[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(15826), Value(0.0)}; invoke(t251973, NM(599), SITE(165198), t251974, uint32_t(6)); }); });
for (Walk t251975(listed({listed({Value((-0.03)), Value(0.01), TX(4027)}), listed({Value(0.02), Value((-0.012)), TX(15827)}), listed({Value(0.035), Value(0.02), TX(15828)})})); t251975.next();) { const Value t251976 = listOf(t251975.now()); Value a2_98627 = element(t251976, 0.0); Value b_98628 = element(t251976, 1.0); Value c2_98629 = element(t251976, 2.0);
(void)({ const Value t251977 = p2_98626; ({ const Value t251978[] = {a2_98627, b_98628, Value(0.017), c2_98629, G.INK21_5095, Value(0.002)}; invoke(t251977, NM(94), SITE(165199), t251978, uint32_t(6)); }); });
}
return undefined;
}
// function 159596
Value w18779(const Call& c) { Globals& G = *now_; (void)c;   const double W8_98901 = num(c.fn->held_()[0]); const double H6_98902 = num(c.fn->held_()[1]);  Value p3_98919 = c[0]; 
(void)({ const Value t252900 = p3_98919; ({ const Value t252901[] = {TX(15963), Value((W8_98901 / 2.0)), Value((H6_98902 - 0.064)), Value(0.044), TX(15945)}; invoke(t252900, NM(104), SITE(165542), t252901, uint32_t(5)); }); });
(void)({ const Value t252902 = p3_98919; ({ const Value t252903[] = {Value(0.02), Value((H6_98902 - 0.078)), Value((W8_98901 - 0.04)), Value(0.002), TX(15758), Value(0.0)}; invoke(t252902, NM(108), SITE(165543), t252903, uint32_t(6)); }); });
(void)({ const Value t252904 = p3_98919; ({ const Value t252905[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(15964), TX(15758), Value(0.0), Value(0.002)}; invoke(t252904, NM(108), SITE(165544), t252905, uint32_t(8)); }); });
(void)({ const Value t252906 = p3_98919; ({ const Value t252907[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(15965), Value(0.0)}; invoke(t252906, NM(584), SITE(165545), t252907, uint32_t(3)); }); });
(void)({ const Value t252908 = p3_98919; ({ const Value t252909[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(15966), G.INK21_5095, Value(0.0), Value(0.002)}; invoke(t252908, NM(108), SITE(165546), t252909, uint32_t(8)); }); });
(void)({ const Value t252910 = p3_98919; ({ const Value t252911[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(15729), G.INK21_5095, Value(0.002)}; invoke(t252910, NM(584), SITE(165547), t252911, uint32_t(4)); }); });
(void)({ const Value t252912 = p3_98919; ({ const Value t252913[] = {TX(15967), Value(0.165), Value(0.1), Value(0.026), TX(15945)}; invoke(t252912, NM(104), SITE(165548), t252913, uint32_t(5)); }); });
(void)({ const Value t252914[] = {p3_98919, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines2_5127, undefined, t252914, uint32_t(5)); });
(void)({ const Value t252915[] = {p3_98919, Value(0.335), Value((H6_98902 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines2_5127, undefined, t252915, uint32_t(5)); });
return undefined;
}
// function 159895
Value w18835(const Call& c) { (void)c;   const double id_99026 = num(c.fn->held_()[0]);  Value l_99028 = c[0]; 
return Value(equal(get(l_99028, NM(1), SITE(165951)), Value(id_99026)));
}
// play 159929
Value w18840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_99039 = ({ Value t253318; t253318 = ({ const Value t253319 = get(self, NM(474), SITE(165959)); if (t253319.none()) goto L253317; invoke(t253319, NM(208), SITE(165960), nullptr, uint32_t(0)); }); L253317: t253318; });
if (!truthy(({ Value t253321; t253321 = ({ const Value t253322 = get(self, NM(474), SITE(165961)); if (t253322.none()) goto L253320; lengthOf(t253322, SITE(165962)); }); L253320: t253321; }))) {
(void)({ const Value t253323 = null; set(self, NM(474), t253323, SITE(165963)); t253323; });
}
if (truthy(({ const Value t253324 = f3_99039; !truthy(t253324) ? t253324 : Value(!truthy(get(get(self, NM(298), SITE(165964)), NM(931), SITE(165965)))); }))) {
(void)({ const Value t253325 = get(self, NM(489), SITE(165966)); ({ const Value t253326[] = {f3_99039, Value(function(w18841, "", 0, {self}, 2))}; invoke(t253325, NM(350), SITE(165967), t253326, uint32_t(2)); }); });
}
return undefined;
}
// function 159948
Value w18844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t253446; t253446 = ({ const Value t253447 = get(self, NM(3339), SITE(166104)); const Value t253448 = get(t253447, NM(3828), SITE(166105)); if (t253448.none()) goto L253445; ({ const Value t253449[] = {Value(false)}; call(t253448, t253447, t253449, uint32_t(1)); }); }); L253445: t253446; });
}
// function 159965
Value w18845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_99045 = c[0]; 
return Value(({ Value t253450 = get(l2_99045, NM(1), SITE(166106)); equal(t253450, Value(num(element(get(self, NM(6), SITE(166107)), 1.0)))); }));
}
// function 160344
Value w18975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_99324 = c.fn->held_()[0];  Value c2_99327 = c[0]; 
bool sure3_99328 = ({ Value t254397 = get(self, NM(273), SITE(167130)); equal(t254397, ({ const Value t254395 = global(NM(2348), SITE(167131)); ({ const Value t254396[] = {get(c2_99327, NM(902), SITE(167132))}; invoke(t254395, NM(2349), SITE(167133), t254396, uint32_t(1)); }); })); });
return glue({TX(16090), Value((num(({ const Value t254398 = get(self, NM(73), SITE(167134)); ({ const Value t254399[] = {c2_99327}; invoke(t254398, NM(5), SITE(167135), t254399, uint32_t(1)); }); })) - 1.0)), TX(4476), (sure3_99328 ? TX(16036) : TX(26)), TX(190), (equal(get(c2_99327, NM(833), SITE(167136)), TX(13982)) ? TX(4593) : TX(26)), TX(13474), (truthy(get(c2_99327, NM(833), SITE(167137))) ? TX(13475) : TX(26)), TX(13481), ({ const Value t254400[] = {made(SHAPE(2516), {get(g_99324, NM(3699), SITE(167138)), get(c2_99327, NM(1002), SITE(167139))})}; call(G.pic_5133, undefined, t254400, uint32_t(1)); }), TX(13408), (sure3_99328 ? TX(16226) : ({ const Value t254401[] = {get(c2_99327, NM(1880), SITE(167140))}; call(G.h3_5140, undefined, t254401, uint32_t(1)); })), TX(15491), (truthy(get(c2_99327, NM(833), SITE(167142))) ? ({ const Value t254402[] = {get(c2_99327, NM(833), SITE(167141))}; call(G.h3_5140, undefined, t254402, uint32_t(1)); }) : ({ const Value t254403[] = {c2_99327}; call(G.sum4_5143, undefined, t254403, uint32_t(1)); })), TX(16082)});
}
// togTc 161500
Value w19117(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255160[] = {TX(4488)}; call(G.flip3_5290, undefined, t255160, uint32_t(1)); });
}
// function 161526
Value w19122(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_99472 = c.fn->held_()[0];  Value e_99475 = c[0]; 
if (equal(get(G.S36_5175, NM(296), SITE(167869)), TX(2631))) {
{
(void)f19121(e_99475);
{ try {
(void)({ const Value t255185 = f3_99472; ({ const Value t255186[] = {get(e_99475, NM(2252), SITE(167870))}; invoke(t255185, NM(2253), SITE(167871), t255186, uint32_t(1)); }); });
}
 catch (Thrown& t255184) { (void)t255184; 
} }
}
}
return undefined;
}
// sky 161686
Value w19160(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_99528 = get(G.tour_5348, NM(162), SITE(168076)); bool own8_99529 = ({ Value t255369 = get(q2_99528, NM(389), SITE(168077)); equal(t255369, Value(G.MINE_1286)); });
return glue({(truthy(({ Value t255371; t255371 = get(({ const Value t255372 = get(G.tour_5348, NM(101), SITE(168078)); if (t255372.none()) goto L255370; get(t255372, NM(63), SITE(168079)); }), NM(827), SITE(168080)); L255370: t255371; })) ? TX(16359) : TX(26)), ({ const Value t255373[] = {TX(16363), TX(16364), G.HOURS2_4284, get(q2_99528, NM(82), SITE(168081)), TX(16448)}; call(G.ask_5314, undefined, t255373, uint32_t(5)); }), (looseEqual(get(G.tour_5348, NM(82), SITE(168084)), null) ? TX(26) : ({ const Value t255374[] = {TX(16449), TX(16450), Value(num(({ const Value t255375 = Value(Jmod(num(get(G.tour_5348, NM(82), SITE(168082))), 24.0)); ({ const Value t255376[] = {Value(1.0)}; invoke(t255375, NM(157), SITE(168083), t255376, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide2_5317, undefined, t255374, uint32_t(4)); })), ({ const Value t255377[] = {TX(16451), TX(16452), G.PACES_4285, get(q2_99528, NM(460), SITE(168085))}; call(G.ask_5314, undefined, t255377, uint32_t(4)); }), ({ const Value t255378[] = {TX(16360), TX(16361), G.SKIES2_4286, get(q2_99528, NM(389), SITE(168086)), ({ const Value t255382 = ({ Value t255380; t255380 = ({ const Value t255381 = get(G.tour_5348, NM(2140), SITE(168087)); if (t255381.none()) goto L255379; get(t255381, NM(204), SITE(168088)); }); L255379: t255380; }); truthy(t255382) ? t255382 : TX(26); })}; call(G.ask_5314, undefined, t255378, uint32_t(5)); }), TX(16426), (own8_99529 ? glue({({ const Value t255383[] = {TX(16453), TX(16454), get(q2_99528, NM(826), SITE(168089)), Value(1.0)}; call(G.slide2_5317, undefined, t255383, uint32_t(4)); }), ({ const Value t255384[] = {TX(16455), TX(16456), get(q2_99528, NM(83), SITE(168090)), Value(1.0), TX(16457)}; call(G.slide2_5317, undefined, t255384, uint32_t(5)); }), ({ const Value t255385[] = {TX(16458), TX(16459), get(q2_99528, NM(1128), SITE(168091)), Value(1.0)}; call(G.slide2_5317, undefined, t255385, uint32_t(4)); }), ({ const Value t255386[] = {TX(16460), TX(16461), get(q2_99528, NM(245), SITE(168092)), Value(1.0)}; call(G.slide2_5317, undefined, t255386, uint32_t(4)); }), ({ const Value t255387[] = {TX(16462), TX(13748), get(q2_99528, NM(1162), SITE(168093)), Value(1.0)}; call(G.slide2_5317, undefined, t255387, uint32_t(4)); })}) : TX(16463)), TX(16426), ({ const Value t255388[] = {TX(16464), TX(16465), ({ const Value t255389 = G.KINDS__1288; ({ const Value t255390[] = {Value(function(w19161, "", 1, {}, 2))}; invoke(t255389, NM(41), SITE(168094), t255390, uint32_t(1)); }); }), get(q2_99528, NM(295), SITE(168095)), TX(16466)}; call(G.ask_5314, undefined, t255388, uint32_t(5)); }), ({ const Value t255391[] = {TX(16467), TX(16468), G.SEASONS_4287, get(q2_99528, NM(1329), SITE(168096)), TX(16469)}; call(G.ask_5314, undefined, t255391, uint32_t(5)); })});
}
// function 163094
Value w19378(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5175, NM(2230), SITE(168989)))) {
return undefined;
}
Value h4_99745 = get(global(NM(31), SITE(168990)), NM(931), SITE(168991));
if (truthy(h4_99745)) {
{
(void)({ const Value t256393[] = {Value(0.0)}; call(G.setGas_5222, undefined, t256393, uint32_t(1)); });
(void)({ const Value t256394[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t256394, uint32_t(1)); });
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5273, undefined, nullptr, uint32_t(0));
(void)({ const Value t256395[] = {G.keyT_5254}; call(global(NM(1195), SITE(168992)), undefined, t256395, uint32_t(1)); });
(void)(G.keyT_5254 = Value(0.0));
if (truthy(({ const Value t256396 = G.cranking_5266; !truthy(t256396) ? t256396 : Value(!truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t256397[] = {Value(false)}; call(G.crank6_5267, undefined, t256397, uint32_t(1)); });
}
(void)({ const Value t256398[] = {Value(false)}; call(G.horn2_5244, undefined, t256398, uint32_t(1)); });
(void)call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_99745)) {
(void)({ const Value t256399 = G.rum_5370; invoke(t256399, NM(502), SITE(168993), nullptr, uint32_t(0)); });
}
(void)({ const Value t256400 = G.host3_5156; ({ const Value t256401[] = {h4_99745}; invoke(t256400, NM(1427), SITE(168994), t256401, uint32_t(1)); }); });
return undefined;
}
// send 163138
Value w19383(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5399, SITE(169005)))) {
{
(void)({ const Value t256416[] = {G.buf_5399, G.move2_5400}; call(global(NM(2335), SITE(169006)), undefined, t256416, uint32_t(2)); });
(void)(G.buf_5399 = Value(array()));
(void)(G.move2_5400 = Value(array()));
}
}
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w87, "leafwork.js:35 function"},
{(const void*)w102, "germanykit.js:14 disc"},
{(const void*)f123, "germanykit.js:48 faces"},
{(const void*)f175, "germanyview.js:120 x"},
{(const void*)w270, "road.js:64 trend"},
{(const void*)w317, "road.js:155 function"},
{(const void*)w319, "road.js:155 function"},
{(const void*)f361, "road.js:50 ok2"}, {(const void*)w361, "road.js:50 ok2"},
{(const void*)w385, "road.js:190 function"},
{(const void*)w484, "lampmap.js:14 patch"},
{(const void*)w525, "figure.js:192 beer"},
{(const void*)w556, "figure.js:196 skis"},
{(const void*)w557, "figure.js:196 stick"},
{(const void*)w644, "fauna.js:216 function"},
{(const void*)f702, "nature.js:19 tameLeaves"},
{(const void*)f762, "roadstop.js:29 at14"},
{(const void*)w782, "roadstop.js:51 r"},
{(const void*)w790, "roadstop.js:72 function"},
{(const void*)w892, "stationlocal.js:70 function"},
{(const void*)g899, "stationlocal.js:75 function"}, {(const void*)w899, "stationlocal.js:75 function"},
{(const void*)g900, "stationlocal.js:80 function"}, {(const void*)w900, "stationlocal.js:80 function"},
{(const void*)w974, "stationlocal.js:123 function"},
{(const void*)g1089, "stationwild.js:29 function"}, {(const void*)w1089, "stationwild.js:29 function"},
{(const void*)w1107, "stationwild.js:33 function"},
{(const void*)w1412, "stationmoon.js:35 function"},
{(const void*)w1492, "bodylight.js:19 function"},
{(const void*)w1650, "cloudpaint.js:13 function"},
{(const void*)w1726, "shopwrecks.js:31 function"},
{(const void*)w1852, "roadpaint.js:75 function"},
{(const void*)w1903, "light.js:134 function"},
{(const void*)f1907, "light.js:161 w"},
{(const void*)f1940, "roadview.js:245 lane_"},
{(const void*)w1952, "roadview.js:326 function"},
{(const void*)f2062, "roadview.js:564 banks2"},
{(const void*)f2074, "roadview.js:573 at14"},
{(const void*)w2238, "roadview.js:535 function"},
{(const void*)w2353, "nevadaview.js:130 function"},
{(const void*)w2364, "nevadaview.js:309 function"},
{(const void*)f2546, "africaview.js:87 name"},
{(const void*)w2568, "africaview.js:129 function"},
{(const void*)w2589, "stalls.js:40 function"},
{(const void*)f2769, "africaplaces.js:72 r"}, {(const void*)w2769, "africaplaces.js:72 r"},
{(const void*)f2798, "asiabazaar.js:44 r"},
{(const void*)w2846, "floridaview.js:329 function"},
{(const void*)f2890, "floridaplaces.js:122 p"},
{(const void*)f2936, "moontown.js:136 scene"},
{(const void*)w3041, "mooncity.js:128 function"},
{(const void*)f3068, "mooncity.js:164 gems"},
{(const void*)f3074, "mooncity.js:177 isles"},
{(const void*)w3097, "mooncity.js:193 function"},
{(const void*)w3151, "moonsky.js:17 function"},
{(const void*)f3163, "moonsky.js:56 fb2"},
{(const void*)f3232, "dreamview.js:16 suit"},
{(const void*)w3375, "japantokyo.js:137 function"},
{(const void*)w3468, "japantowns.js:40 function"},
{(const void*)f3498, "japansights.js:68 flag2"},
{(const void*)f3628, "gallery.js:19 W8"},
{(const void*)f3654, "bridges.js:12 F6"}, {(const void*)w3654, "bridges.js:12 F6"},
{(const void*)f3689, "fans.js:11 X"},
{(const void*)f3747, "stop.js:15 near13"},
{(const void*)w3774, "form3.js:36 function"},
{(const void*)w3847, "form3.js:114 function"},
{(const void*)f3906, "houses.js:22 slope2"},
{(const void*)f3918, "houses.js:32 rise"},
{(const void*)w4061, "wetland.js:24 function"},
{(const void*)w4176, "solid.js:43 function"},
{(const void*)f4185, "solid.js:53 uS"},
{(const void*)f4213, "solid.js:67 us_"},
{(const void*)w4229, "solid.js:72 function"},
{(const void*)f4250, "solid.js:84 N8"},
{(const void*)w4503, "radio.js:24 function"},
{(const void*)f4575, "builder.js:14 put5"},
{(const void*)w4687, "career.js:333 function"},
{(const void*)f4706, "career.js:355 slow4"},
{(const void*)f4780, "career.js:693 pairOff"},
{(const void*)w4809, "career.js:789 function"},
{(const void*)f4825, "career.js:828 giveFan"},
{(const void*)f4835, "career.js:842 swap3"}, {(const void*)w4835, "career.js:842 swap3"},
{(const void*)w4885, "shopcal.js:15 function"},
{(const void*)w4905, "shoprudy.js:25 function"},
{(const void*)w4958, "shopcar.js:50 function"},
{(const void*)w5185, "shophome.js:66 function"},
{(const void*)w5208, "shophome.js:116 function"},
{(const void*)w5226, "shopshed.js:121 view"},
{(const void*)w5365, "shopshed.js:277 view"},
{(const void*)f5394, "shoppaint.js:10 passes"},
{(const void*)w5423, "shopacts.js:23 function"},
{(const void*)w5463, "shopacts.js:73 at"},
{(const void*)f5473, "shopacts.js:87 pipe4"}, {(const void*)w5473, "shopacts.js:87 pipe4"},
{(const void*)w5477, "shopacts.js:91 function"},
{(const void*)w5516, "shopacts.js:177 function"},
{(const void*)w5587, "shopbig.js:12 function"},
{(const void*)f5655, "main.js:75 rebuild"},
{(const void*)w5701, "main.js:410 function"},
{(const void*)w5922, "draw.js:160 function"},
{(const void*)w5968, "draw.js:235 function"},
{(const void*)w6023, "dials2.js:109 back"},
{(const void*)w6066, "dials2.js:227 max"},
{(const void*)w6071, "dials2.js:245 live"},
{(const void*)w6124, "dials2.js:369 function"},
{(const void*)w6138, "dials2.js:399 back"},
{(const void*)w6236, "dials.js:164 max"},
{(const void*)w6267, "dials.js:251 back"},
{(const void*)w6410, "built.js:21 function"},
{(const void*)w6419, "flow.js:21 to"},
{(const void*)f6668, "alpsview.js:37 at14"},
{(const void*)w6787, "germanysights.js:53 boxship"},
{(const void*)w6835, "germanysights.js:133 function"},
{(const void*)w6864, "germanyland.js:16 lakes"},
{(const void*)w6890, "germanyland.js:52 court"},
{(const void*)w6891, "germanyland.js:56 behind"},
{(const void*)w6926, "germanyland.js:161 function"},
{(const void*)w6957, "germanylittles.js:4 out"},
{(const void*)w6983, "germanylittles.js:45 whitegate"},
{(const void*)w7006, "germanylittles.js:89 tourgroup"},
{(const void*)w7059, "road.js:235 clock2"},
{(const void*)w7069, "roadfine.js:44 function"},
{(const void*)w7171, "roadfast.js:75 hear"},
{(const void*)w7210, "roadclose.js:73 back"},
{(const void*)w7214, "roadclose.js:81 function"},
{(const void*)w7331, "traffic.js:48 clear"},
{(const void*)w7430, "figure.js:79 hold"},
{(const void*)w7450, "figure.js:99 cradle"},
{(const void*)w7561, "roadside.js:37 want"},
{(const void*)w7704, "roadstop.js:133 bring"},
{(const void*)g7823, "stationplays.js:85 function"}, {(const void*)w7823, "stationplays.js:85 function"},
{(const void*)w7956, "stationlife.js:105 front"},
{(const void*)w7994, "stationlife.js:150 clear"},
{(const void*)w8061, "stationlife.js:224 outside"},
{(const void*)w8230, "paint.js:81 function"},
{(const void*)w8252, "carpipes.js:18 function"},
{(const void*)w8342, "shopthings.js:1 engine"},
{(const void*)w8494, "cloudpaint.js:82 cas"},
{(const void*)w8584, "weather.js:57 draw"},
{(const void*)w8708, "weatherview.js:57 held"},
{(const void*)w8743, "weatherview.js:128 seen"},
{(const void*)w8756, "weatherview.js:179 grit"},
{(const void*)w8789, "shopthings.js:48 function"},
{(const void*)w8812, "shopthings.js:96 vice"},
{(const void*)w8851, "shopthings.js:133 robot"},
{(const void*)w8924, "outside.js:13 ready4"},
{(const void*)w8937, "roaddust.js:37 soil"},
{(const void*)w8945, "roadpaint.js:9 band"},
{(const void*)w8966, "light.js:29 function"},
{(const void*)w9139, "alpsvillage.js:5 matAt2"},
{(const void*)w9351, "tow.js:17 hexed"},
{(const void*)w9407, "nevadaview.js:162 diner"},
{(const void*)w9423, "nevadaview.js:209 trailers"},
{(const void*)w9505, "nevadaview.js:341 shop"},
{(const void*)w9542, "nevadaland.js:30 feather"},
{(const void*)w9618, "nevadacanyon.js:21 river"},
{(const void*)w9651, "nevadasights.js:19 shade3"},
{(const void*)w9698, "nevadasights.js:75 school"},
{(const void*)w9775, "nevadasights.js:159 function"},
{(const void*)f9783, "nevadalittles.js:9 L2"},
{(const void*)f9803, "nevadalittles.js:23 h4"},
{(const void*)w10006, "nevada.js:22 snow"},
{(const void*)w10011, "nevada.js:42 species"},
{(const void*)w10201, "africaview.js:6 at5"},
{(const void*)w10205, "africaview.js:9 dam"},
{(const void*)f10217, "africaview.js:24 X"},
{(const void*)w10218, "africaview.js:26 function"},
{(const void*)w10238, "africaview.js:40 gate"},
{(const void*)w10275, "africaview.js:72 function"},
{(const void*)w10350, "africamarket.js:23 hens"},
{(const void*)w10359, "africamarket.js:28 function"},
{(const void*)w10394, "africamarket.js:82 loading"},
{(const void*)w10396, "africamarket.js:84 function"},
{(const void*)w10429, "asiaview.js:44 banana2"},
{(const void*)w10552, "asiaview.js:369 function"},
{(const void*)w10635, "asiaplaces.js:199 function"},
{(const void*)w10702, "africaplaces.js:90 lot"},
{(const void*)w10718, "africaplaces.js:130 function"},
{(const void*)w10795, "africaplaces.js:223 clovemats"},
{(const void*)w10938, "asiabazaar.js:76 function"},
{(const void*)w10993, "floridaview.js:12 begin"},
{(const void*)w11226, "floridaplaces.js:154 newstower"},
{(const void*)f11269, "floridaplaces.js:197 ring5"},
{(const void*)w11361, "floridaplaces.js:290 function"},
{(const void*)w11386, "floridacity.js:26 fair2"},
{(const void*)w11389, "floridacity.js:43 front2"},
{(const void*)w11393, "floridacity.js:48 yachtrow"},
{(const void*)w11603, "moontown.js:61 clock"},
{(const void*)w11749, "moonlockview.js:18 hazard"},
{(const void*)w11860, "dreamview.js:15 function"},
{(const void*)w11981, "japankit.js:61 roof2"},
{(const void*)w12000, "japankit.js:96 function"},
{(const void*)f12018, "japankit.js:116 add10"},
{(const void*)w12031, "japantokyo.js:7 pickOf2"},
{(const void*)w12067, "japantokyo.js:155 function"},
{(const void*)w12137, "japanplaces.js:42 footbridge"},
{(const void*)w12352, "japan.js:4 day16"},
{(const void*)w12401, "track.js:8 reset"},
{(const void*)f12489, "rails.js:42 rise"},
{(const void*)w12512, "rails.js:78 lamp8"},
{(const void*)w12525, "bridges.js:8 at8"},
{(const void*)w12603, "mend.js:8 coat2"},
{(const void*)w12680, "moon.js:34 zed"},
{(const void*)f12689, "moon.js:46 band5"}, {(const void*)w12689, "moon.js:46 band5"},
{(const void*)f12778, "moon.js:118 V3"},
{(const void*)w12902, "moon.js:199 function"},
{(const void*)w12911, "moon.js:210 function"},
{(const void*)w12972, "houses.js:8 read3"},
{(const void*)w12983, "meet.js:1 boards"},
{(const void*)w12986, "meet.js:1 feet"},
{(const void*)w13034, "tokyo.js:4 sh"},
{(const void*)w13098, "scene.js:74 piece"},
{(const void*)w13123, "scene.js:89 function"},
{(const void*)f13159, "scene.js:107 open10"},
{(const void*)w13217, "scene.js:158 P14"},
{(const void*)w13222, "scene.js:164 plant"},
{(const void*)f13255, "scene.js:211 paint4"}, {(const void*)w13255, "scene.js:211 paint4"},
{(const void*)w13266, "scene.js:217 function"},
{(const void*)w13319, "sky.js:6 wrap"},
{(const void*)w13377, "skin.js:6 blur2"},
{(const void*)w13565, "traffic.js:325 nose"},
{(const void*)w13605, "traffic.js:415 back"},
{(const void*)w13613, "traffic.js:426 nose"},
{(const void*)w13728, "traffic.js:626 moonrig"},
{(const void*)w13730, "traffic.js:629 moontail"},
{(const void*)w13746, "traffic.js:649 back"},
{(const void*)w13920, "young.js:323 draw"},
{(const void*)w13946, "young.js:580 bonnet"},
{(const void*)w13950, "young.js:596 draw"},
{(const void*)f13953, "young.js:633 c2"},
{(const void*)f14009, "street.js:277 f3"},
{(const void*)w14052, "icons.js:13 on2"},
{(const void*)w14066, "icons.js:56 rear"},
{(const void*)w14074, "icons.js:174 rear"},
{(const void*)w14121, "cars3.js:7 wood2"},
{(const void*)w14368, "out.js:56 function"},
{(const void*)f14373, "out.js:62 ring5"},
{(const void*)w14480, "moonview.js:48 function"},
{(const void*)w14689, "clocks.js:63 on"},
{(const void*)w14869, "icons.js:2 speaker3"},
{(const void*)w14933, "cab.js:42 lowest"},
{(const void*)w15005, "scene.js:137 phone"},
{(const void*)w15052, "scene.js:278 wipe"},
{(const void*)w15060, "scene.js:300 event"},
{(const void*)w15078, "scene.js:376 function"},
{(const void*)w15081, "scene.js:384 function"},
{(const void*)w15142, "scene.js:609 one"},
{(const void*)w15302, "profile.js:11 function"},
{(const void*)w15350, "garage.js:62 function"},
{(const void*)w15360, "garage.js:72 function"},
{(const void*)w15366, "garage.js:80 labels"},
{(const void*)w15372, "rival.js:3 at10"},
{(const void*)w15435, "crowd.js:230 function"},
{(const void*)w15485, "surroundlife.js:6 up3"},
{(const void*)w15598, "surroundlife.js:122 function"},
{(const void*)w15602, "surroundlife.js:127 function"},
{(const void*)w15609, "surroundlife.js:134 function"},
{(const void*)w15666, "surroundlife.js:197 wet4"},
{(const void*)w15676, "surroundlife.js:200 function"},
{(const void*)w15695, "surroundlife.js:210 function"},
{(const void*)w15727, "surround.js:48 function"},
{(const void*)w15757, "surround.js:79 function"},
{(const void*)w15827, "surround.js:153 function"},
{(const void*)w15981, "station.js:126 function"},
{(const void*)w16113, "announcer.js:62 function"},
{(const void*)w16191, "stage.js:133 one7"},
{(const void*)f16270, "venue.js:94 tone3"},
{(const void*)w16382, "tour.js:117 function"},
{(const void*)w16484, "rumble.js:28 step"},
{(const void*)w16689, "career.js:465 text"},
{(const void*)w16880, "career.js:895 function"},
{(const void*)w17109, "shoprudy.js:74 function"},
{(const void*)w17291, "shopollie.js:105 function"},
{(const void*)w17375, "shopollie.js:186 at"},
{(const void*)w17439, "shopdrive.js:26 function"},
{(const void*)w17453, "shopdrive.js:62 function"},
{(const void*)w17487, "shophome.js:28 function"},
{(const void*)w17560, "shophome.js:130 function"},
{(const void*)w17608, "shophome.js:146 function"},
{(const void*)w17695, "shopshed.js:111 at"},
{(const void*)w17697, "shopshed.js:113 brought"},
{(const void*)w17728, "shopshed.js:181 glitter"},
{(const void*)w17736, "shopshed.js:291 bow3"},
{(const void*)w17749, "shopacts.js:9 nutAt"},
{(const void*)w17776, "shoplife.js:4 S23"},
{(const void*)w17828, "shoplife.js:32 function"},
{(const void*)w18109, "shopview.js:26 function"},
{(const void*)f18137, "shopdeal.js:16 has8"},
{(const void*)w18173, "shopdeal.js:60 function"},
{(const void*)w18200, "shopbig.js:47 function"},
{(const void*)w18205, "shopbig.js:57 function"},
{(const void*)w18354, "firstevening.js:29 curve4"},
{(const void*)w18362, "firstevening.js:40 function"},
{(const void*)w18483, "tin.js:45 count"},
{(const void*)w18562, "lastweek.js:77 function"},
{(const void*)w18657, "weekcard.js:106 back"},
{(const void*)w18664, "weekcard.js:112 function"},
{(const void*)w18779, "weekcard.js:185 function"},
{(const void*)w18835, "careerview.js:90 function"},
{(const void*)w18840, "careerview.js:100 play"},
{(const void*)w18844, "careerview.js:104 function"},
{(const void*)w18845, "careerview.js:106 function"},
{(const void*)w18975, "careerview.js:248 function"},
{(const void*)w19117, "main.js:267 togTc"},
{(const void*)w19122, "main.js:270 function"},
{(const void*)w19160, "main.js:313 sky"},
{(const void*)w19378, "main.js:587 function"},
{(const void*)w19383, "makerwork.js:3 send"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
