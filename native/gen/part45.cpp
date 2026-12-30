#include "game.hpp"
// function 9196
Value w28(const Call& c) { (void)c;   const Value side7_7200 = c.fn->held_()[0]; const Value X_7199 = c.fn->held_()[1];  Value q2_7201 = c[0]; 
return Value((equal(get(q2_7201, NM(84), SITE(177)), side7_7200) && (std::fabs((num(get(q2_7201, NM(83), SITE(178))) - num(X_7199))) < 7.0)));
}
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
// function 11519
Value w184(const Call& c) { (void)c;   const Value c2_8408 = c.fn->held_()[0];  Value p_8467 = c[0]; Value i_8468 = c[1]; 
return ({ const Value t2246 = c2_8408; const Value t2247 = element(t2246, (truthy(i_8468) ? TX(102) : TX(103))); ({ const Value t2248[] = {element(p_8467, 2.0), element(p_8467, 3.0)}; call(t2247, t2246, t2248, uint32_t(2)); }); });
}
// function 19292
Value w330(const Call& c) { (void)c;   const Value put6_9539 = c.fn->held_()[0]; Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_9688 = c.fn->held_()[2]; const Value high4_9525 = c.fn->held_()[3]; const Value humps_9523 = c.fn->held_()[4]; const double m3_9514 = num(c.fn->held_()[5]); const Value X_9512 = c.fn->held_()[6]; const Value E2_9520 = c.fn->held_()[7]; const Value H6_9518 = c.fn->held_()[8]; const Value G16_9519 = c.fn->held_()[9]; const Value c2_9494 = c.fn->held_()[10]; const Value items_9536 = c.fn->held_()[11];  Value o_9690 = c[0]; Value i_9691 = c[1]; 
return ({ Value t4907 = ({ Value t4899 = get(o_9690, NM(7), SITE(3052)); add(t4899, Value((num(get(o_9690, NM(58), SITE(3053))) / 2.0))); }); f323(TX(173), t4907, made(SHAPE(59), {Value((({ Value t4905 = get(o_9690, NM(7), SITE(3058)); less(t4905, top2_9507->v, 0); }) ? (num(lengthOf(({ const Value t4900 = pins2_9688; ({ const Value t4901[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0)}, 2))}; invoke(t4900, NM(52), SITE(3054), t4901, uint32_t(1)); }); }), SITE(3055))) - num(i_9691)) : ({ Value t4904 = add(i_9691, Value(1.0)); (num(t4904) - num(lengthOf(({ const Value t4902 = pins2_9688; ({ const Value t4903[] = {Value(function(w332, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0)}, 2))}; invoke(t4902, NM(52), SITE(3056), t4903, uint32_t(1)); }); }), SITE(3057)))); }))), Value(Jround(num(element(f318(({ Value t4906 = get(o_9690, NM(7), SITE(3059)); add(t4906, Value((num(get(o_9690, NM(58), SITE(3060))) / 2.0))); }), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0))))}), c2_9494, items_9536); });
}
// name 19299
Value w333(const Call& c) { (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value c2_9494 = c.fn->held_()[1]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f367(r_9496, get(c2_9494, NM(89), SITE(3063)), NAMES13_9431);
}
// z 19646
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10044 = c[0]; Value at15_10045 = c[1]; Value t5321 = c[2]; if (t5321.undef()) t5321 = Value(1.0); Value dir_10046 = t5321; 
return ({ const Value t5322[] = {f411(s2_10044, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), at15_10045, dir_10046}; call(G.zOf_237, undefined, t5322, uint32_t(3)); });
}
// nozzle 25751
Value w590(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7922 = listed({listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.06))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.12)), Value((num(y_10992) - 0.02))})}); f556(t7922, 0.05, ({ const Value t7921[] = {TX(75)}; call(tint4_10983, undefined, t7921, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 28098
Value w719(const Call& c) { (void)c;   Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11657 = c.fn->held_()[1]; Box* A3_11677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11649 = c.fn->held_()[3]; const Value f3_11721 = c.fn->held_()[4];  Value g_11722 = c[0]; 
Value k_11723 = c2_11642->v;
(void)(A3_11677->v = (equal(g_11722, c2_11642->v) ? al_11657 : Value(1.0)));
(void)(c2_11642->v = g_11722);
(void)({ const Value t10827 = K_11649; ({ const Value t10828[] = {g_11722}; invoke(t10827, NM(101), SITE(6940), t10828, uint32_t(1)); }); });
(void)call(f3_11721, undefined, nullptr, uint32_t(0));
(void)(c2_11642->v = k_11723);
(void)({ const Value t10829 = K_11649; ({ const Value t10830[] = {k_11723}; invoke(t10829, NM(101), SITE(6941), t10830, uint32_t(1)); }); });
return undefined;
}
// leg3 28789
Value f739(double i_11910, bool far7_11911, Value q2_11899, Value o_11898, Value c2_11893, Box* m3_11897, bool step4_11901, bool big3_11902) { 
const Value t11665 = listOf(element(get(q2_11899, NM(131), SITE(7474)), i_11910)); Value X_11912 = element(t11665, 0.0); Value H6_11913 = element(t11665, 1.0); Value T4_11914 = element(t11665, 2.0);
if (truthy(get(o_11898, NM(764), SITE(7475)))) {
return undefined;
}
if (truthy(({ const Value t11666 = get(o_11898, NM(762), SITE(7476)); !truthy(t11666) ? t11666 : Value((i_11910 < 2.0)); }))) {
{
(void)(H6_11913 = Value(({ Value t11667 = H6_11913; (num(t11667) * (1.0 - (0.42 * num(get(o_11898, NM(762), SITE(7477)))))); })));
(void)(X_11912 = add(X_11912, Value(0.05)));
}
}
if (truthy(({ const Value t11668 = get(o_11898, NM(645), SITE(7478)); !truthy(t11668) ? t11668 : Value((i_11910 == 1.0)); }))) {
{
(void)({ const Value t11669 = c2_11893; invoke(t11669, NM(159), SITE(7479), nullptr, uint32_t(0)); });
(void)({ const Value t11670 = c2_11893; ({ const Value t11671[] = {X_11912, H6_11913}; invoke(t11670, NM(166), SITE(7480), t11671, uint32_t(2)); }); });
(void)({ const Value t11672 = c2_11893; ({ const Value t11673[] = {Value(({ Value t11674 = X_11912; (num(t11674) - (0.3 * num(H6_11913))); })), Value((num(H6_11913) * 1.08))}; invoke(t11672, NM(165), SITE(7481), t11673, uint32_t(2)); }); });
(void)({ const Value t11675 = c2_11893; ({ const Value t11676[] = {Value(({ Value t11677 = X_11912; (num(t11677) - (0.72 * num(H6_11913))); })), Value((num(H6_11913) * 0.72))}; invoke(t11675, NM(165), SITE(7482), t11676, uint32_t(2)); }); });
(void)({ const Value t11678 = get(o_11898, NM(161), SITE(7483)); set(c2_11893, NM(158), t11678, SITE(7484)); t11678; });
(void)({ const double t11679 = Jmax(num(T4_11914), (1.1 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11679), SITE(7485)); t11679; });
(void)({ const Value t11680 = c2_11893; invoke(t11680, NM(163), SITE(7486), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11915 = (step4_11901 ? ({ Value t11681 = get(o_11898, NM(111), SITE(7487)); add(t11681, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11910) & i32(3.0)))); }) : Value(0.0)); double sw_11916 = (step4_11901 ? ((std::sin(num(a2_11915)) * num(H6_11913)) * 0.3) : 0.0); double up6_11917 = (step4_11901 ? ((Jmax(0.0, std::cos(num(a2_11915))) * num(H6_11913)) * 0.12) : 0.0); Value kx2_11918 = ({ Value t11683 = add(X_11912, Value((sw_11916 * 0.45))); add(t11683, Value(({ double t11682 = (((i_11910 < 2.0) && less(lengthOf(get(q2_11899, NM(131), SITE(7488)), SITE(7489)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11682 * num(H6_11913)); }))); });
(void)({ const Value t11684 = c2_11893; invoke(t11684, NM(159), SITE(7490), nullptr, uint32_t(0)); });
(void)({ const Value t11685 = c2_11893; ({ const Value t11686[] = {X_11912, H6_11913}; invoke(t11685, NM(166), SITE(7491), t11686, uint32_t(2)); }); });
(void)({ const Value t11687 = c2_11893; ({ const Value t11688[] = {kx2_11918, Value(((num(H6_11913) * 0.5) + up6_11917))}; invoke(t11687, NM(165), SITE(7492), t11688, uint32_t(2)); }); });
(void)({ const Value t11689 = c2_11893; ({ const Value t11690[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + 0.01))}; invoke(t11689, NM(165), SITE(7493), t11690, uint32_t(2)); }); });
(void)({ const Value t11692 = (far7_11911 ? ({ const Value t11691 = get(o_11898, NM(315), SITE(7494)); truthy(t11691) ? t11691 : get(o_11898, NM(161), SITE(7495)); }) : get(o_11898, NM(161), SITE(7496))); set(c2_11893, NM(158), t11692, SITE(7497)); t11692; });
(void)({ const double t11693 = Jmax(num(T4_11914), (1.1 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11693), SITE(7498)); t11693; });
(void)({ const Value t11694 = c2_11893; invoke(t11694, NM(163), SITE(7499), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11695 = get(o_11898, NM(641), SITE(7500)); !truthy(t11695) ? t11695 : Value(big3_11902); }))) {
{
(void)({ const Value t11696 = c2_11893; invoke(t11696, NM(159), SITE(7501), nullptr, uint32_t(0)); });
(void)({ const Value t11697 = c2_11893; ({ const Value t11698[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + 0.012))}; invoke(t11697, NM(166), SITE(7502), t11698, uint32_t(2)); }); });
(void)({ const Value t11699 = c2_11893; ({ const Value t11700[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + (0.16 * num(H6_11913))))}; invoke(t11699, NM(165), SITE(7503), t11700, uint32_t(2)); }); });
(void)({ const Value t11701 = get(get(o_11898, NM(641), SITE(7504)), NM(776), SITE(7505)); set(c2_11893, NM(158), t11701, SITE(7506)); t11701; });
(void)({ const double t11702 = (Jmax(num(T4_11914), (1.1 / num(m3_11897->v))) * 1.25); set(c2_11893, NM(162), Value(t11702), SITE(7507)); t11702; });
(void)({ const Value t11703 = c2_11893; invoke(t11703, NM(163), SITE(7508), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29900
Value w778(const Call& c) { (void)c;   const Value a2_12202 = c.fn->held_()[0]; const Value H6_12201 = c.fn->held_()[1];  Value __12228 = c[0]; Value e_12229 = c[1]; 
return listed({listed({add(a2_12202, Value((num(add(e_12229, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_12202, Value((num(add(e_12229, Value(1.0))) * 1.4))), H6_12201})});
}
// X 30206
Value w810(const Call& c) { (void)c;   const Value PX_12418 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2];  Value x_12427 = c[0]; 
return ({ const Value t12783[] = {add(get(i_12411, NM(77), SITE(8193)), x_12427), z_12425}; call(PX_12418, undefined, t12783, uint32_t(2)); });
}
// function 31674
Value w932(const Call& c) { (void)c;   const Value d_12940 = c.fn->held_()[0]; const Value S37_12938 = c.fn->held_()[1];  Value a2_12942 = c[0]; Value i_12943 = c[1]; 
return ({ const Value t14436 = a2_12942; ({ const Value t14437[] = {({ Value t14438 = add(get(d_12940, NM(7), SITE(9175)), Value(0.8)); add(t14438, Value((num(i_12943) * 0.6))); }), get(S37_12938, NM(108), SITE(9176)), made(SHAPE(191), {Value(true)})}; invoke(t14436, NM(918), SITE(9177), t14437, uint32_t(3)); }); });
}
// function 31753
Value w955(const Call& c) { (void)c;     Value q2_12981 = c[0]; 
return get(q2_12981, NM(860), SITE(9289));
}
// n 32369
Value w1054(const Call& c) { (void)c;     Value S37_13186 = c[0]; 
return ({ const Value t15924 = S37_13186; ({ const Value t15925[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15924, NM(919), SITE(10215), t15925, uint32_t(3)); }); });
}
// function 33071
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13409 = c[0]; 
Value first3_13410 = ({ const Value t17524 = S37_13409; ({ const Value t17525[] = {Value(0.6)}; invoke(t17524, NM(221), SITE(11262), t17525, uint32_t(1)); }); }); Value D9_13411 = ({ const Value t17526[] = {S37_13409}; call(G.door_1111, undefined, t17526, uint32_t(1)); });
Value v_13412 = (truthy(first3_13410) ? (co_await Each{({ const Value t17527[] = {S37_13409, Value((num(D9_13411) - 5.0))}; call(G.police_6062, undefined, t17527, uint32_t(2)); })}) : null); Box* c2_13413 = box(null); Box* busy3_13414 = box(null);
if (truthy(v_13412)) {
{
(void)(c2_13413->v = ({ const Value t17528 = v_13412; ({ const Value t17529[] = {({ const Value t17530 = S37_13409; invoke(t17530, NM(953), SITE(11263), nullptr, uint32_t(0)); })}; invoke(t17528, NM(924), SITE(11264), t17529, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17531 = c2_13413->v; ({ const Value t17532[] = {TX(730), Value(2.0)}; invoke(t17531, NM(922), SITE(11265), t17532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17533 = c2_13413->v; ({ const Value t17534[] = {TX(708), Value(1.6)}; invoke(t17533, NM(922), SITE(11266), t17534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17535 = c2_13413->v; ({ const Value t17536[] = {D9_13411, get(G.Z_1127, NM(341), SITE(11267)), made(SHAPE(191), {Value(true)})}; invoke(t17535, NM(918), SITE(11268), t17536, uint32_t(3)); }); })});
(void)({ const Value t17537 = S37_13409; ({ const Value t17538[] = {TX(1136), Value((-18.0)), c2_13413->v}; invoke(t17537, NM(902), SITE(11269), t17538, uint32_t(3)); }); });
Value R4_13420 = get(get(S37_13409, NM(873), SITE(11270)), NM(419), SITE(11271));
if (truthy(R4_13420)) {
(void)(co_await Each{({ const Value t17539 = c2_13413->v; ({ const Value t17540[] = {get(get(R4_13420, NM(221), SITE(11272)), NM(79), SITE(11273)), Value(27.85), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17539, NM(918), SITE(11274), t17540, uint32_t(3)); }); })});
}
(void)({ const bool t17541 = true; set(c2_13413->v, NM(952), Value(t17541), SITE(11275)); t17541; });
(void)(co_await Each{({ const Value t17542 = S37_13409; ({ const Value t17543[] = {({ const Value t17544 = S37_13409; ({ const Value t17545[] = {Value(3.0), Value(6.0)}; invoke(t17544, NM(115), SITE(11276), t17545, uint32_t(2)); }); })}; invoke(t17542, NM(856), SITE(11277), t17543, uint32_t(1)); }); })});
}
}
Value n3_13415 = ({ const Value t17546 = S37_13409; ({ const Value t17547[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17546, NM(919), SITE(11278), t17547, uint32_t(3)); }); }); Value l_13416 = ({ const Value t17548[] = {S37_13409, TX(1137), n3_13415, TX(12), Value(0.8)}; call(G.group2_1112, undefined, t17548, uint32_t(5)); });
(void)({ const Value t17549 = l_13416; ({ const Value t17550[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17549, NM(21), SITE(11279), t17550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17551 = S37_13409; ({ Arr* t17552 = array(1); spread(t17552, ({ const Value t17553 = l_13416; ({ const Value t17554[] = {Value(function(w1156, "", 2, {D9_13411}, 2))}; invoke(t17553, NM(16), SITE(11280), t17554, uint32_t(1)); }); })); const Value t17552r = invoke(t17551, NM(270), SITE(11281), t17552->a, uint32_t(t17552->n)); keep(t17552); t17552r; }); })});
(void)(co_await Each{({ const Value t17555 = S37_13409; ({ Arr* t17556 = array(1); spread(t17556, ({ const Value t17557 = l_13416; ({ const Value t17558[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17557, NM(16), SITE(11282), t17558, uint32_t(1)); }); })); const Value t17556r = invoke(t17555, NM(270), SITE(11283), t17556->a, uint32_t(t17556->n)); keep(t17556); t17556r; }); })});
(void)({ const Value t17559 = l_13416; ({ const Value t17560[] = {Value(function(w1158, "", 1, {}, 2))}; invoke(t17559, NM(21), SITE(11284), t17560, uint32_t(1)); }); });
(void)({ const Value t17561 = TX(1138); set(element(l_13416, 0.0), NM(57), t17561, SITE(11285)); t17561; });
(void)(co_await Each{({ const Value t17562 = S37_13409; ({ Arr* t17563 = array(1); spread(t17563, ({ const Value t17564 = l_13416; ({ const Value t17565[] = {Value(function(w1159, "", 2, {S37_13409, D9_13411}, 2))}; invoke(t17564, NM(16), SITE(11286), t17565, uint32_t(1)); }); })); const Value t17563r = invoke(t17562, NM(270), SITE(11287), t17563->a, uint32_t(t17563->n)); keep(t17563); t17563r; }); })});
Value R3_13417 = get(get(S37_13409, NM(873), SITE(11288)), NM(419), SITE(11289)); Value T4_13418 = ({ const Value t17566 = S37_13409; ({ const Value t17567[] = {Value(6.0), Value(10.0)}; invoke(t17566, NM(115), SITE(11290), t17567, uint32_t(2)); }); });
if (truthy(R3_13417)) {
{
(void)({ const Value t17568 = R3_13417; ({ const Value t17569[] = {add(T4_13418, Value(1.0))}; invoke(t17568, NM(954), SITE(11291), t17569, uint32_t(1)); }); });
(void)({ const Value t17570 = l_13416; ({ const Value t17571[] = {Value(function(w1161, "", 2, {R3_13417}, 2))}; invoke(t17570, NM(21), SITE(11292), t17571, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17572 = l_13416; ({ const Value t17573[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t17572, NM(21), SITE(11293), t17573, uint32_t(1)); }); });
}
(void)({ const Value t17574 = S37_13409; ({ const Value t17575[] = {TX(1139), Value((-12.0)), made(SHAPE(197), {D9_13411, get(G.Z_1127, NM(341), SITE(11294))}), Value(1.4)}; invoke(t17574, NM(902), SITE(11295), t17575, uint32_t(4)); }); });
(void)(busy3_13414->v = ({ const Value t17576 = S37_13409; ({ const Value t17577[] = {({ const Value t17578[] = {S37_13409, ({ const Value t17579 = S37_13409; ({ const Value t17580[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17579, NM(919), SITE(11296), t17580, uint32_t(3)); }); })}; call(G.panic_6063, undefined, t17578, uint32_t(2)); })}; invoke(t17576, NM(317), SITE(11297), t17577, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17581 = S37_13409; ({ const Value t17582[] = {T4_13418}; invoke(t17581, NM(856), SITE(11298), t17582, uint32_t(1)); }); })});
if (truthy(R3_13417)) {
{
(void)({ const Value t17583 = l_13416; ({ const Value t17584[] = {Value(function(w1163, "", 1, {n3_13415, l_13416}, 2))}; invoke(t17583, NM(21), SITE(11299), t17584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17585 = S37_13409; ({ Arr* t17586 = array(1); spread(t17586, ({ const Value t17587 = l_13416; ({ const Value t17588[] = {Value(function(w1164, "", 2, {S37_13409, D9_13411}, 2))}; invoke(t17587, NM(16), SITE(11300), t17588, uint32_t(1)); }); })); const Value t17586r = invoke(t17585, NM(270), SITE(11301), t17586->a, uint32_t(t17586->n)); keep(t17586); t17586r; }); })});
}
}
(void)({ const Value t17589 = l_13416; ({ const Value t17590[] = {Value(function(w1166, "", 2, {D9_13411, n3_13415}, 2))}; invoke(t17589, NM(21), SITE(11302), t17590, uint32_t(1)); }); });
if (!truthy(v_13412)) {
{
(void)(co_await Each{({ const Value t17591 = S37_13409; ({ Arr* t17592 = array(1); spread(t17592, ({ const Value t17593 = l_13416; ({ const Value t17594[] = {Value(function(w1167, "", 1, {}, 2))}; invoke(t17593, NM(16), SITE(11303), t17594, uint32_t(1)); }); })); const Value t17592r = invoke(t17591, NM(270), SITE(11304), t17592->a, uint32_t(t17592->n)); keep(t17592); t17592r; }); })});
Value b_13437 = ({ const Value t17595 = S37_13409; ({ const Value t17596[] = {TX(907), TX(687), get(G.Z_1127, NM(111), SITE(11305))}; invoke(t17595, NM(920), SITE(11306), t17596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17597 = b_13437; ({ const Value t17598[] = {TX(926), Value(2.4)}; invoke(t17597, NM(922), SITE(11307), t17598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17599 = b_13437; ({ const Value t17600[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t17599, NM(922), SITE(11308), t17600, uint32_t(3)); }); })});
(void)(v_13412 = (co_await Each{({ const Value t17601[] = {S37_13409, Value((num(D9_13411) - 5.0)), Value(true)}; call(G.police_6062, undefined, t17601, uint32_t(3)); })}));
if (!truthy(v_13412)) {
{
(void)(co_await Each{({ const Value t17602 = b_13437; invoke(t17602, NM(447), SITE(11309), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_13413->v = ({ const Value t17603 = v_13412; ({ const Value t17604[] = {({ const Value t17605 = S37_13409; invoke(t17605, NM(953), SITE(11310), nullptr, uint32_t(0)); })}; invoke(t17603, NM(924), SITE(11311), t17604, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17606 = c2_13413->v; ({ const Value t17607[] = {Value((num(D9_13411) - 0.9)), get(G.Z_1127, NM(111), SITE(11312)), made(SHAPE(191), {Value(true)})}; invoke(t17606, NM(918), SITE(11313), t17607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17608 = S37_13409; ({ const Value t17609[] = {({ const Value t17610 = b_13437; ({ const Value t17611[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17610, NM(922), SITE(11314), t17611, uint32_t(3)); }); }), ({ const Value t17612 = c2_13413->v; ({ const Value t17613[] = {TX(920), Value(5.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17612, NM(922), SITE(11315), t17613, uint32_t(3)); }); })}; invoke(t17608, NM(270), SITE(11316), t17609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17614 = b_13437; ({ const Value t17615[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17614, NM(922), SITE(11317), t17615, uint32_t(3)); }); })});
(void)({ const Value t17616 = S37_13409; ({ const Value t17617[] = {({ const Value t17618 = b_13437; invoke(t17618, NM(447), SITE(11318), nullptr, uint32_t(0)); })}; invoke(t17616, NM(317), SITE(11319), t17617, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17619 = v_13412; ({ const Value t17620[] = {c2_13413->v}; invoke(t17619, NM(931), SITE(11320), t17620, uint32_t(1)); }); })});
(void)({ const Value t17621 = v_13412; invoke(t17621, NM(932), SITE(11321), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17622 = S37_13409; ({ const Value t17623[] = {Value(1.0)}; invoke(t17622, NM(856), SITE(11322), t17623, uint32_t(1)); }); })});
(void)({ const Value t17624 = S37_13409; ({ const Value t17625[] = {TX(737), Value((-10.0)), v_13412}; invoke(t17624, NM(902), SITE(11323), t17625, uint32_t(3)); }); });
(void)({ const Value t17626 = v_13412; invoke(t17626, NM(955), SITE(11324), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_13419 = ({ const Value t17627 = S37_13409; ({ const Value t17628[] = {({ const Value t17629 = Value(function(w1168, "", 0, {S37_13409, Value(reinterpret_cast<uint64_t>(c2_13413), 0), D9_13411}, 0)); call(t17629, undefined, nullptr, uint32_t(0)); })}; invoke(t17627, NM(317), SITE(11325), t17628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17630 = S37_13409; ({ Arr* t17631 = array(1); spread(t17631, ({ const Value t17632 = l_13416; ({ const Value t17633[] = {Value(function(w1169, "", 2, {D9_13411}, 2))}; invoke(t17632, NM(16), SITE(11326), t17633, uint32_t(1)); }); })); const Value t17631r = invoke(t17630, NM(270), SITE(11327), t17631->a, uint32_t(t17631->n)); keep(t17631); t17631r; }); })});
(void)(co_await Each{({ const Value t17634 = S37_13409; ({ const Value t17635[] = {Value(function(w1170, "", 0, {outside5_13419}, 2)), Value(14.0)}; invoke(t17634, NM(935), SITE(11328), t17635, uint32_t(2)); }); })});
(void)({ const Value t17636 = S37_13409; ({ const Value t17637[] = {TX(1053), Value((-8.0)), c2_13413->v}; invoke(t17636, NM(902), SITE(11329), t17637, uint32_t(3)); }); });
(void)({ Value t17640 = c2_13413->v; ({ const Value t17639 = ({ const Value t17638 = TX(1140); set(c2_13413->v, NM(458), t17638, SITE(11330)); t17638; }); set(t17640, NM(113), t17639, SITE(11331)); t17639; }); });
(void)({ const Value t17641 = TX(1138); set(c2_13413->v, NM(57), t17641, SITE(11332)); t17641; });
if (truthy(({ const Value t17642 = S37_13409; ({ const Value t17643[] = {Value(0.62)}; invoke(t17642, NM(221), SITE(11333), t17643, uint32_t(1)); }); }))) {
{
(void)({ const Value t17644 = l_13416; ({ const Value t17645[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t17644, NM(21), SITE(11334), t17645, uint32_t(1)); }); });
Value b_13441 = ({ const Value t17646 = S37_13409; ({ const Value t17647[] = {TX(321), add(get(element(l_13416, 0.0), NM(7), SITE(11335)), Value(0.5)), get(G.Z_1127, NM(111), SITE(11336)), made(SHAPE(189), {TX(1141)})}; invoke(t17646, NM(927), SITE(11337), t17647, uint32_t(4)); }); });
(void)({ const Value t17648 = S37_13409; ({ const Value t17649[] = {TX(984), Value((-18.0)), b_13441}; invoke(t17648, NM(902), SITE(11338), t17649, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17650 = S37_13409; ({ const Value t17651[] = {Value(2.4)}; invoke(t17650, NM(856), SITE(11339), t17651, uint32_t(1)); }); })});
(void)({ const double t17652 = 0.0; set(c2_13413->v, NM(458), Value(t17652), SITE(11340)); t17652; });
(void)({ Value t17654 = c2_13413->v; ({ const Value t17653 = ({ 0.0; undefined; }); set(t17654, NM(57), t17653, SITE(11341)); t17653; }); });
for (Walk t17655(l_13416); t17655.next();) { Value r_13443 = t17655.now();
(void)(co_await Each{({ const Value t17656[] = {S37_13409, c2_13413->v, r_13443}; call(G.cuff_6064, undefined, t17656, uint32_t(3)); })});
}
(void)({ const bool t17657 = true; set(b_13441, NM(928), Value(t17657), SITE(11342)); t17657; });
(void)(co_await Each{({ const Value t17658[] = {S37_13409, c2_13413->v, l_13416, v_13412}; call(G.takeAway_6065, undefined, t17658, uint32_t(4)); })});
if (truthy(({ const Value t17659 = S37_13409; ({ const Value t17660[] = {Value(0.5)}; invoke(t17659, NM(221), SITE(11343), t17660, uint32_t(1)); }); }))) {
{
Value h4_13444 = ({ const Value t17661 = S37_13409; ({ const Value t17662[] = {TX(907), TX(687), get(G.Z_1127, NM(111), SITE(11344))}; invoke(t17661, NM(920), SITE(11345), t17662, uint32_t(3)); }); });
(void)({ const Value t17663 = S37_13409; ({ const Value t17664[] = {TX(965), Value((-16.0)), h4_13444}; invoke(t17663, NM(902), SITE(11346), t17664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17665 = h4_13444; ({ const Value t17666[] = {TX(974), Value(3.0)}; invoke(t17665, NM(922), SITE(11347), t17666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17667 = h4_13444; ({ const Value t17668[] = {TX(682), Value(2.0)}; invoke(t17667, NM(922), SITE(11348), t17668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17669 = h4_13444; invoke(t17669, NM(447), SITE(11349), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17670 = S37_13409; ({ const Value t17671[] = {Value(0.6)}; invoke(t17670, NM(856), SITE(11350), t17671, uint32_t(1)); }); })});
(void)({ const double t17672 = 0.0; set(c2_13413->v, NM(458), Value(t17672), SITE(11351)); t17672; });
(void)({ Value t17674 = c2_13413->v; ({ const Value t17673 = ({ 0.0; undefined; }); set(t17674, NM(57), t17673, SITE(11352)); t17673; }); });
(void)({ const Value t17675 = S37_13409; ({ const Value t17676[] = {({ const Value t17677 = S37_13409; ({ Arr* t17678 = array(1); spread(t17678, ({ const Value t17679 = l_13416; ({ const Value t17680[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t17679, NM(16), SITE(11353), t17680, uint32_t(1)); }); })); const Value t17678r = invoke(t17677, NM(270), SITE(11354), t17678->a, uint32_t(t17678->n)); keep(t17678); t17678r; }); })}; invoke(t17675, NM(317), SITE(11355), t17676, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17681 = c2_13413->v; ({ const Value t17682[] = {Value((num(D9_13411) - 5.0)), get(G.Z_1127, NM(111), SITE(11356)), made(SHAPE(191), {Value(true)})}; invoke(t17681, NM(918), SITE(11357), t17682, uint32_t(3)); }); })});
(void)({ const Value t17683 = S37_13409; ({ const Value t17684[] = {TX(967), Value((-14.0)), c2_13413->v}; invoke(t17683, NM(902), SITE(11358), t17684, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17685 = c2_13413->v; ({ const Value t17686[] = {TX(1005), Value(2.0)}; invoke(t17685, NM(922), SITE(11359), t17686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17687 = c2_13413->v; ({ const Value t17688[] = {TX(686), Value(3.0)}; invoke(t17687, NM(922), SITE(11360), t17688, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17689 = c2_13413->v; ({ const Value t17690[] = {TX(762), Value(2.0)}; invoke(t17689, NM(922), SITE(11361), t17690, uint32_t(2)); }); })});
(void)({ const Value t17691 = S37_13409; ({ const Value t17692[] = {TX(1067), Value((-14.0)), c2_13413->v}; invoke(t17691, NM(902), SITE(11362), t17692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17693 = c2_13413->v; ({ const Value t17694[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t17693, NM(922), SITE(11363), t17694, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17695 = v_13412; ({ const Value t17696[] = {c2_13413->v}; invoke(t17695, NM(931), SITE(11364), t17696, uint32_t(1)); }); })});
(void)({ const Value t17697 = v_13412; invoke(t17697, NM(932), SITE(11365), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17698 = S37_13409; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(856), SITE(11366), t17699, uint32_t(1)); }); })});
(void)({ const Value t17700[] = {S37_13409, TX(1062), v_13412, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t17700, uint32_t(4)); });
(void)({ const Value t17701 = S37_13409; ({ const Value t17702[] = {TX(737), Value((-10.0)), v_13412}; invoke(t17701, NM(902), SITE(11367), t17702, uint32_t(3)); }); });
(void)({ const Value t17703 = v_13412; invoke(t17703, NM(955), SITE(11368), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17704 = S37_13409; ({ const Value t17705[] = {Value(function(w1173, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_13414), 0)}, 2)), Value(40.0)}; invoke(t17704, NM(935), SITE(11369), t17705, uint32_t(2)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36705
static Sleeper g1446(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14230 = c[0]; 
Value l_14231 = ({ const Value t23020[] = {S37_14230, listed({TX(672), TX(886), TX(944), TX(912)}), Value(4.0), TX(12), Value(1.1)}; call(G.group4_1138, undefined, t23020, uint32_t(5)); }); Value w_14232 = ({ const Value t23021 = S37_14230; ({ const Value t23022[] = {TX(679), TX(9)}; invoke(t23021, NM(920), SITE(14885), t23022, uint32_t(2)); }); }); Value s2_14233 = ({ const Value t23023 = S37_14230; ({ const Value t23024[] = {TX(1129), add(get(S37_14230, NM(7), SITE(14886)), Value(3.0)), get(S37_14230, NM(108), SITE(14887))}; invoke(t23023, NM(927), SITE(14888), t23024, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23025 = S37_14230; ({ Arr* t23026 = array(2); t23026->push(({ const Value t23027 = w_14232; ({ const Value t23028[] = {add(get(S37_14230, NM(7), SITE(14889)), Value(2.6)), get(S37_14230, NM(108), SITE(14890))}; invoke(t23027, NM(918), SITE(14891), t23028, uint32_t(2)); }); })); spread(t23026, ({ const Value t23029 = l_14231; ({ const Value t23030[] = {Value(function(w1447, "", 2, {S37_14230}, 2))}; invoke(t23029, NM(16), SITE(14892), t23030, uint32_t(1)); }); })); const Value t23026r = invoke(t23025, NM(270), SITE(14893), t23026->a, uint32_t(t23026->n)); keep(t23026); t23026r; }); })});
(void)({ const double t23031 = (-1.0); set(w_14232, NM(114), Value(t23031), SITE(14894)); t23031; });
(void)({ const Value t23032 = S37_14230; ({ const Value t23033[] = {TX(1139), Value((-20.0)), s2_14233}; invoke(t23032, NM(902), SITE(14895), t23033, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23034 = w_14232; ({ const Value t23035[] = {TX(790), Value(2.4)}; invoke(t23034, NM(922), SITE(14896), t23035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23036 = S37_14230; ({ Arr* t23037 = array(2); t23037->push(({ const Value t23038 = w_14232; ({ const Value t23039[] = {TX(470), Value(3.0)}; invoke(t23038, NM(922), SITE(14897), t23039, uint32_t(2)); }); })); spread(t23037, ({ const Value t23040 = l_14231; ({ const Value t23041[] = {Value(function(w1448, "", 1, {}, 2))}; invoke(t23040, NM(16), SITE(14898), t23041, uint32_t(1)); }); })); const Value t23037r = invoke(t23036, NM(270), SITE(14899), t23037->a, uint32_t(t23037->n)); keep(t23037); t23037r; }); })});
(void)(co_await Each{({ const Value t23042 = S37_14230; ({ Arr* t23043 = array(2); t23043->push(({ const Value t23044 = w_14232; ({ const Value t23045[] = {TX(920), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t23044, NM(922), SITE(14900), t23045, uint32_t(3)); }); })); spread(t23043, ({ const Value t23046 = l_14231; ({ const Value t23047[] = {Value(function(w1449, "", 1, {S37_14230}, 2))}; invoke(t23046, NM(16), SITE(14901), t23047, uint32_t(1)); }); })); const Value t23043r = invoke(t23042, NM(270), SITE(14902), t23043->a, uint32_t(t23043->n)); keep(t23043); t23043r; }); })});
(void)({ const bool t23048 = true; set(s2_14233, NM(928), Value(t23048), SITE(14903)); t23048; });
(void)(co_await Each{({ const Value t23049 = w_14232; ({ const Value t23050[] = {TX(816), Value(1.6)}; invoke(t23049, NM(922), SITE(14904), t23050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23051 = S37_14230; ({ Arr* t23052 = array(1); spread(t23052, ({ const Value t23053 = l_14231; ({ const Value t23054[] = {Value(function(w1450, "", 1, {S37_14230}, 2))}; invoke(t23053, NM(16), SITE(14905), t23054, uint32_t(1)); }); })); const Value t23052r = invoke(t23051, NM(270), SITE(14906), t23052->a, uint32_t(t23052->n)); keep(t23052); t23052r; }); })});
(void)(co_await Each{({ const Value t23055 = S37_14230; ({ Arr* t23056 = array(2); t23056->push(({ const Value t23057 = w_14232; invoke(t23057, NM(447), SITE(14907), nullptr, uint32_t(0)); })); spread(t23056, ({ const Value t23058 = l_14231; ({ const Value t23059[] = {Value(function(w1451, "", 1, {}, 2))}; invoke(t23058, NM(16), SITE(14908), t23059, uint32_t(1)); }); })); const Value t23056r = invoke(t23055, NM(270), SITE(14909), t23056->a, uint32_t(t23056->n)); keep(t23056); t23056r; }); })});
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 36967
bool f1479(Value px3_14392, Value pz_14393, double t_14394, Value near13_14369, Value a2_14355) { Globals& G = *now_; 
for (Walk t23414(near13_14369); t23414.next();) { Value n3_14395 = t23414.now();
{
if (truthy(element(n3_14395, 6.0))) {
{
double ex_14399 = ({ Value t23416 = ({ const Value t23415[] = {Value((num(px3_14392) - num(element(n3_14395, 0.0))))}; call(G.abs6_1144, undefined, t23415, uint32_t(1)); }); (num(t23416) - num(element(n3_14395, 2.0))); }); double ez_14400 = ({ Value t23418 = ({ const Value t23417[] = {Value((num(pz_14393) - num(element(n3_14395, 1.0))))}; call(G.abs6_1144, undefined, t23417, uint32_t(1)); }); (num(t23418) - num(element(n3_14395, 3.0))); });
if (((ex_14399 < 0.0) && (ez_14400 < 0.0))) {
{
if ((equal(element(n3_14395, 6.0), Value(2.0)) && ({ Value t23427 = ({ const Value t23419[] = {Value(ex_14399), Value(ez_14400)}; call(G.max7_1146, undefined, t23419, uint32_t(2)); }); less(t23427, Value((num(({ const Value t23420[] = {Value(({ Value t23423 = ({ const Value t23421[] = {Value(({ Value t23422 = get(a2_14355, NM(7), SITE(15174)); (num(t23422) - num(element(n3_14395, 0.0))); }))}; call(G.abs6_1144, undefined, t23421, uint32_t(1)); }); (num(t23423) - num(element(n3_14395, 2.0))); })), Value(({ Value t23426 = ({ const Value t23424[] = {Value(({ Value t23425 = get(a2_14355, NM(108), SITE(15175)); (num(t23425) - num(element(n3_14395, 1.0))); }))}; call(G.abs6_1144, undefined, t23424, uint32_t(1)); }); (num(t23426) - num(element(n3_14395, 3.0))); }))}; call(G.max7_1146, undefined, t23420, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_14396 = ({ Value t23430 = element(n3_14395, 0.0); add(t23430, Value((truthy(element(n3_14395, 5.0)) ? ({ Value t23429 = element(element(n3_14395, 5.0), 0.0); (num(t23429) * num(({ const Value t23428[] = {Value(t_14394), Value(0.8)}; call(G.min7_1145, undefined, t23428, uint32_t(2)); }))); }) : 0.0))); }); Value oz_14397 = ({ Value t23433 = element(n3_14395, 1.0); add(t23433, Value((truthy(element(n3_14395, 5.0)) ? ({ Value t23432 = element(element(n3_14395, 5.0), 1.0); (num(t23432) * num(({ const Value t23431[] = {Value(t_14394), Value(0.8)}; call(G.min7_1145, undefined, t23431, uint32_t(2)); }))); }) : 0.0))); }); Value q2_14398 = ({ const Value t23434[] = {px3_14392, pz_14393, null, ox_14396, oz_14397, element(n3_14395, 2.0), element(n3_14395, 3.0)}; call(G.deep_1157, undefined, t23434, uint32_t(7)); });
if ((less(q2_14398, Value(1.0), 0) && !(less(element(n3_14395, 4.0), Value(1.0), 0) && less(q2_14398, Value((num(element(n3_14395, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 39396
Value w1501(const Call& c) { (void)c;   const Value c2_14495 = c.fn->held_()[0]; const Value q2_14501 = c.fn->held_()[1]; const double turn5_14520 = num(c.fn->held_()[2]); const Value f3_14552 = c.fn->held_()[3];   
(void)({ const Value t23834 = c2_14495; ({ Arr* t23835 = array(1); spread(t23835, get(q2_14501, NM(221), SITE(15567))); const Value t23835r = invoke(t23834, NM(180), SITE(15568), t23835->a, uint32_t(t23835->n)); keep(t23835); t23835r; }); });
(void)({ const Value t23836 = c2_14495; ({ const Value t23837[] = {Value(turn5_14520)}; invoke(t23836, NM(556), SITE(15569), t23837, uint32_t(1)); }); });
(void)call(f3_14552, undefined, nullptr, uint32_t(0));
return undefined;
}
// patch2 40809
Value f1526(Value f3_14702, double W8_14703, double H6_14704, double s2_14705, double x02_14706, Value high4_14707, Value to_14708) { 
Value P14_14709 = ({ const Value t24280 = ({ const Value t24278 = get(f3_14702, NM(246), SITE(16033)); ({ const Value t24279[] = {Value(function(w1527, "", 1, {}, 2))}; invoke(t24278, NM(52), SITE(16034), t24279, uint32_t(1)); }); }); ({ const Value t24281[] = {Value(function(w1528, "", 1, {Value(x02_14706), Value(s2_14705), high4_14707}, 2))}; invoke(t24280, NM(16), SITE(16035), t24281, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_14709, SITE(16036)))) {
return undefined;
}
double r_14710 = Jmax(0.0, Jround(((num(get(f3_14702, NM(857), SITE(16037))) * s2_14705) / 2.0))); double m3_14711 = ((3.0 * r_14710) + 2.0); Value xs_14712 = ({ const Value t24283 = ({ const Value t24282 = P14_14709; invoke(t24282, NM(637), SITE(16038), nullptr, uint32_t(0)); }); ({ const Value t24284[] = {Value(function(w1530, "", 1, {}, 2))}; invoke(t24283, NM(16), SITE(16039), t24284, uint32_t(1)); }); }); Value ys_14713 = ({ const Value t24286 = ({ const Value t24285 = P14_14709; invoke(t24285, NM(637), SITE(16040), nullptr, uint32_t(0)); }); ({ const Value t24287[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t24286, NM(16), SITE(16041), t24287, uint32_t(1)); }); }); double X02_14714 = (std::floor(num(({ const Value t24288 = global(NM(14), SITE(16042)); ({ Arr* t24289 = array(1); spread(t24289, xs_14712); const Value t24289r = invoke(t24288, NM(287), SITE(16043), t24289->a, uint32_t(t24289->n)); keep(t24289); t24289r; }); }))) - m3_14711); double Y02_14715 = (std::floor(num(({ const Value t24290 = global(NM(14), SITE(16044)); ({ Arr* t24291 = array(1); spread(t24291, ys_14713); const Value t24291r = invoke(t24290, NM(287), SITE(16045), t24291->a, uint32_t(t24291->n)); keep(t24291); t24291r; }); }))) - m3_14711); double w_14716 = ((std::ceil(num(({ const Value t24292 = global(NM(14), SITE(16046)); ({ Arr* t24293 = array(1); spread(t24293, xs_14712); const Value t24293r = invoke(t24292, NM(288), SITE(16047), t24293->a, uint32_t(t24293->n)); keep(t24293); t24293r; }); }))) + m3_14711) - X02_14714); double h4_14717 = ((std::ceil(num(({ const Value t24294 = global(NM(14), SITE(16048)); ({ Arr* t24295 = array(1); spread(t24295, ys_14713); const Value t24295r = invoke(t24294, NM(288), SITE(16049), t24295->a, uint32_t(t24295->n)); keep(t24295); t24295r; }); }))) + m3_14711) - Y02_14715);
Value A3_14718 = ({ const Value t24296[] = {Value((w_14716 * h4_14717))}; construct(global(NM(510), SITE(16050)), t24296, uint32_t(1)); }); Value B12_14719 = ({ const Value t24297[] = {Value((w_14716 * h4_14717))}; construct(global(NM(510), SITE(16051)), t24297, uint32_t(1)); });
{ double y_14726 = 0.0;
for (; (y_14726 < h4_14717); (y_14726 = (y_14726 + 1.0))) {
{ double e_14727 = 0.0;
for (; (e_14727 < 4.0); (e_14727 = (e_14727 + 1.0))) {
{
double Y_14728 = ({ double t24300 = (Y02_14715 + y_14726); (t24300 + ((e_14727 + 0.5) / 4.0)); }); Value c2_14729 = Value(array());
for (Walk t24301(P14_14709); t24301.next();) { Value l_14730 = t24301.now();
{ double n3_14731 = 0.0;
for (; ({ double t24303 = n3_14731; less(Value(t24303), lengthOf(l_14730, SITE(16052)), 0); }); (n3_14731 = (n3_14731 + 1.0))) {
{
const Value t24304 = listOf(element(l_14730, n3_14731)); Value a2_14732 = element(t24304, 0.0); Value b_14733 = element(t24304, 1.0); const Value t24306 = listOf(element(l_14730, ({ double t24305 = (n3_14731 + 1.0); Jmod(t24305, num(lengthOf(l_14730, SITE(16053)))); }))); Value u_14734 = element(t24306, 0.0); Value v_14735 = element(t24306, 1.0);
if (({ bool t24307 = less(b_14733, Value(Y_14728), 1); !(t24307 == less(v_14735, Value(Y_14728), 1)); })) {
(void)({ const Value t24308 = c2_14729; ({ const Value t24309[] = {add(a2_14732, Value(({ double t24311 = ({ double t24310 = (num(u_14734) - num(a2_14732)); (t24310 * (Y_14728 - num(b_14733))); }); (t24311 / (num(v_14735) - num(b_14733))); })))}; invoke(t24308, NM(2), SITE(16054), t24309, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t24312 = c2_14729; ({ const Value t24313[] = {Value(function(w1532, "", 2, {}, 2))}; invoke(t24312, NM(67), SITE(16055), t24313, uint32_t(1)); }); });
{ double n3_14738 = 0.0;
for (; ({ double t24315 = (n3_14738 + 1.0); less(Value(t24315), lengthOf(c2_14729, SITE(16056)), 0); }); (void)(n3_14738 = (n3_14738 + 2.0))) {
{
double a2_14739 = (num(element(c2_14729, n3_14738)) - X02_14714); double b_14740 = (num(element(c2_14729, (n3_14738 + 1.0))) - X02_14714);
{ double x_14741 = std::floor(a2_14739);
for (; ((x_14741 <= b_14740) && (x_14741 < w_14716)); (x_14741 = (x_14741 + 1.0))) {
if ((x_14741 >= 0.0)) {
(void)({ const Value t24317 = A3_14718; const Value t24318 = Value(({ double t24321 = (y_14726 * w_14716); (t24321 + x_14741); })); const Value t24319 = element(t24317, t24318); const Value t24320 = add(t24319, Value((0.25 * Jmax(0.0, ({ double t24322 = Jmin(b_14740, (x_14741 + 1.0)); (t24322 - Jmax(a2_14739, x_14741)); }))))); put(t24317, t24318, t24320); t24320; });
}
} }
}
} }
}
} }
} }
if (truthy(r_14710)) {
{ double p_14742 = 0.0;
for (; (p_14742 < 3.0); (p_14742 = (p_14742 + 1.0))) {
{
double q2_14743 = (1.0 / ((2.0 * r_14710) + 1.0));
{ double y_14745 = 0.0;
for (; (y_14745 < h4_14717); (y_14745 = (y_14745 + 1.0))) {
{
Value t2_14746 = Value(0.0);
{ double x_14747 = (-r_14710);
for (; (x_14747 < w_14716); (x_14747 = (x_14747 + 1.0))) {
{
if (((x_14747 + r_14710) < w_14716)) {
(void)(t2_14746 = ({ Value t24327 = t2_14746; add(t24327, element(A3_14718, (({ double t24326 = (y_14745 * w_14716); (t24326 + x_14747); }) + r_14710))); }));
}
if ((((x_14747 - r_14710) - 1.0) >= 0.0)) {
(void)(t2_14746 = Value(({ Value t24329 = t2_14746; (num(t24329) - num(element(A3_14718, ((({ double t24328 = (y_14745 * w_14716); (t24328 + x_14747); }) - r_14710) - 1.0)))); })));
}
if ((x_14747 >= 0.0)) {
(void)({ double t24332 = ({ double t24330 = (y_14745 * w_14716); (t24330 + x_14747); }); ({ const double t24331 = (num(t2_14746) * q2_14743); put(B12_14719, Value(t24332), Value(t24331)); t24331; }); });
}
}
} }
}
} }
Value t_14744 = ({ const Value t24333[] = {Value(w_14716)}; construct(global(NM(424), SITE(16057)), t24333, uint32_t(1)); });
{ double y_14748 = (-r_14710);
for (; (y_14748 < h4_14717); (y_14748 = (y_14748 + 1.0))) {
{
double a2_14749 = ((y_14748 + r_14710) * w_14716); double b_14750 = (((y_14748 - r_14710) - 1.0) * w_14716); double o_14751 = (y_14748 * w_14716);
if (((y_14748 + r_14710) < h4_14717)) {
{ double x_14752 = 0.0;
for (; (x_14752 < w_14716); (x_14752 = (x_14752 + 1.0))) {
(void)({ const Value t24336 = t_14744; const Value t24337 = Value(x_14752); const Value t24338 = element(t24336, t24337); const Value t24339 = add(t24338, element(B12_14719, (a2_14749 + x_14752))); put(t24336, t24337, t24339); t24339; });
} }
}
if ((((y_14748 - r_14710) - 1.0) >= 0.0)) {
{ double x_14753 = 0.0;
for (; (x_14753 < w_14716); (x_14753 = (x_14753 + 1.0))) {
(void)({ const Value t24341 = t_14744; const Value t24342 = Value(x_14753); const Value t24343 = element(t24341, t24342); const double t24344 = (num(t24343) - num(element(B12_14719, (b_14750 + x_14753)))); put(t24341, t24342, Value(t24344)); t24344; });
} }
}
if ((y_14748 >= 0.0)) {
{ double x_14754 = 0.0;
for (; (x_14754 < w_14716); (x_14754 = (x_14754 + 1.0))) {
(void)({ double t24347 = (o_14751 + x_14754); ({ const double t24346 = (num(element(t_14744, x_14754)) * q2_14743); put(A3_14718, Value(t24347), Value(t24346)); t24346; }); });
} }
}
}
} }
}
} }
}
{ double y_14755 = Jmax(0.0, (-Y02_14715));
for (; ((y_14755 < h4_14717) && ((y_14755 + Y02_14715) < H6_14704)); (y_14755 = (y_14755 + 1.0))) {
{ double x_14756 = Jmax(0.0, (-X02_14714));
for (; ((x_14756 < w_14716) && ((x_14756 + X02_14714) < W8_14703)); (x_14756 = (x_14756 + 1.0))) {
{
Value v_14757 = element(A3_14718, ({ double t24350 = (y_14755 * w_14716); (t24350 + x_14756); }));
if (less(v_14757, Value(0.002), 1)) {
{
double o_14758 = (({ double t24351 = ((y_14755 + Y02_14715) * W8_14703); (t24351 + x_14756); }) + X02_14714);
(void)({ const double t24353 = (1.0 - ({ double t24352 = (1.0 - num(element(to_14708, o_14758))); (t24352 * (1.0 - (num(get(f3_14702, NM(135), SITE(16058))) * num(v_14757)))); })); put(to_14708, Value(o_14758), Value(t24353)); t24353; });
}
}
}
} }
} }
return undefined;
}
// m3 44654
Value f1614(Value s2_15514, Value ax2_15506) { Globals& G = *now_; 
return ({ const Value t25824[] = {s2_15514, ax2_15506}; call(G.make3_1298, undefined, t25824, uint32_t(2)); });
}
// halo 48383
Value f1738(Value K_16769, double a2_16770) { Globals& G = *now_; 
const Value t28851 = K_16769; needObject(t28851); Value c2_16771 = get(t28851, NM(128), SITE(18838)); Value css12_16772 = get(t28851, NM(233), SITE(18839)); Value L3_16773 = get(t28851, NM(171), SITE(18840)); Value yh_16774 = get(t28851, NM(612), SITE(18841)); Value f3_16775 = get(t28851, NM(181), SITE(18842)); Value sunX_16776 = get(t28851, NM(620), SITE(18843)); Value sunEl_16777 = get(t28851, NM(323), SITE(18844)); Value sky2_16778 = get(t28851, NM(321), SITE(18845)); Value w_16779 = get(t28851, NM(4), SITE(18846)); Value box10_16780 = get(t28851, NM(82), SITE(18847)); double on13_16781 = ({ double t28856 = ({ double t28854 = (a2_16770 * num(({ const Value t28852[] = {sunEl_16777, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t28852, uint32_t(3)); }))); (t28854 * (1.0 - num(({ const Value t28853[] = {sunEl_16777, Value(50.0), Value(62.0)}; call(G.ease_225, undefined, t28853, uint32_t(3)); })))); }); (t28856 * (1.0 - (0.4 * num(({ const Value t28855[] = {get(get(K_16769, NM(120), SITE(18848)), NM(186), SITE(18849)), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t28855, uint32_t(3)); }))))); });
if ((on13_16781 < 0.02)) {
return undefined;
}
double Y_16782 = (num(yh_16774) - (num(f3_16775) * std::tan(Jmin(1.2, num(get(get(sky2_16778, NM(262), SITE(18850)), NM(324), SITE(18851))))))); double R3_16783 = ({ double t28857 = (num(f3_16775) * std::tan((22.0 * G.RAD4_1415))); (t28857 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16778, NM(262), SITE(18852)), NM(324), SITE(18853))))))); });
if (((({ Value t28858 = add(sunX_16776, Value((R3_16783 * 1.2))); less(t28858, get(box10_16780, NM(7), SITE(18854)), 0); }) || ({ double t28859 = (num(sunX_16776) - (R3_16783 * 1.2)); less(Value(t28859), add(get(box10_16780, NM(7), SITE(18855)), w_16779), 1); })) || less(Value((Y_16782 + (R3_16783 * 1.2))), get(box10_16780, NM(8), SITE(18856)), 0))) {
return undefined;
}
Value g_16784 = ({ const Value t28860 = c2_16771; ({ const Value t28861[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 0.62)), sunX_16776, Value(Y_16782), Value((R3_16783 * 1.3))}; invoke(t28860, NM(42), SITE(18857), t28861, uint32_t(6)); }); }); Value q2_16785 = ({ const Value t28862 = K_16769; ({ const Value t28863[] = {({ const Value t28864 = L3_16773; ({ const Value t28865[] = {Value(0.0), Value(25.0)}; invoke(t28864, NM(321), SITE(18858), t28865, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28862, NM(234), SITE(18859), t28863, uint32_t(3)); }); });
for (Walk t28866(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28868 = K_16769; ({ const Value t28869[] = {q2_16785, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28868, NM(234), SITE(18860), t28869, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16785, Value(0.24)}), listed({Value(0.68), q2_16785, Value(0.11)}), listed({Value(1.0), q2_16785, Value(0.0)})})); t28866.next();) { const Value t28867 = listOf(t28866.now()); Value u_16786 = element(t28867, 0.0); Value col_16787 = element(t28867, 1.0); Value v_16788 = element(t28867, 2.0);
(void)({ const Value t28870 = g_16784; ({ const Value t28871[] = {u_16786, ({ const Value t28872[] = {col_16787, Value((num(v_16788) * on13_16781))}; call(css12_16772, undefined, t28872, uint32_t(2)); })}; invoke(t28870, NM(43), SITE(18861), t28871, uint32_t(2)); }); });
}
(void)({ const Value t28873 = g_16784; set(c2_16771, NM(25), t28873, SITE(18862)); t28873; });
(void)({ const Value t28874 = c2_16771; invoke(t28874, NM(159), SITE(18863), nullptr, uint32_t(0)); });
(void)({ const Value t28875 = c2_16771; ({ const Value t28876[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 1.3)), Value(0.0), Value(G.TAU25_1414)}; invoke(t28875, NM(175), SITE(18864), t28876, uint32_t(5)); }); });
(void)({ const Value t28877 = c2_16771; ({ const Value t28878[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 0.62)), Value(G.TAU25_1414), Value(0.0), Value(true)}; invoke(t28877, NM(175), SITE(18865), t28878, uint32_t(6)); }); });
(void)({ const Value t28879 = c2_16771; invoke(t28879, NM(161), SITE(18866), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 52357
double f1802(Value e_17196, Value X_17197, Value q2_17130, double mid5_17156, Value dip2_17155, Value sd_17153) { Globals& G = *now_; 
return ({ double t29939 = ({ double t29936 = ({ double t29935 = (num(e_17196) * 1.35); (t29935 + (0.7 * num(({ const Value t29934[] = {get(q2_17130, NM(110), SITE(19441)), e_17196}; call(G.hash_226, undefined, t29934, uint32_t(2)); })))); }); (t29936 + ((num(X_17197) - mid5_17156) * num(dip2_17155))); }); (t29939 + (0.5 * num(({ const Value t29937[] = {sd_17153, Value(995.0), Value(({ double t29938 = (num(X_17197) / 14.0); (t29938 + (num(e_17196) * 0.3)); }))}; call(G.noise_227, undefined, t29937, uint32_t(3)); })))); });
}
// laneSign 53431
Value f1932(Value K_18007, Value e_18008, Value board9_18009, Value txt_18010, Value z_18011) { Globals& G = *now_; 
const Value t31011 = K_18007; needObject(t31011); Value c2_18012 = get(t31011, NM(128), SITE(20200)); Value css12_18013 = get(t31011, NM(233), SITE(20201)); Value mixc16_18014 = get(t31011, NM(234), SITE(20202)); Value L3_18015 = get(t31011, NM(171), SITE(20203)); Value WHITE32_18016 = get(t31011, NM(1023), SITE(20204)); Value PX_18017 = get(t31011, NM(296), SITE(20205)); Value box10_18018 = get(t31011, NM(82), SITE(20206)); Value right_18019 = get(t31011, NM(300), SITE(20207)); bool US2_18020 = equal(get(get(get(K_18007, NM(119), SITE(20208)), NM(78), SITE(20209)), NM(1313), SITE(20210)), TX(1756)); double A3_18021 = ({ Value t31012 = get(e_18008, NM(100), SITE(20211)); Jmax(num(t31012), num(get(e_18008, NM(504), SITE(20212)))); }); bool less2_18022 = ({ Value t31013 = get(e_18008, NM(504), SITE(20213)); less(t31013, get(e_18008, NM(100), SITE(20214)), 0); }); bool miles_18023 = equal(get(get(K_18007, NM(121), SITE(20215)), NM(865), SITE(20216)), TX(659));
for (Walk t31014((less2_18022 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t31014.next();) { Value d_18024 = t31014.now();
{
double X_18025 = (num(get(e_18008, NM(77), SITE(20217))) - num(d_18024)); Value x_18026 = ({ const Value t31015[] = {Value(X_18025), z_18011}; call(PX_18017, undefined, t31015, uint32_t(2)); });
if ((less(x_18026, Value((num(get(box10_18018, NM(7), SITE(20218))) - 60.0)), 0) || less(x_18026, add(right_18019, Value(60.0)), 1))) {
continue;
}
Value lum2_18027 = ({ const Value t31016[] = {Value(({ double t31018 = (0.55 + (0.45 * (1.0 - num(get(L3_18015, NM(326), SITE(20219)))))); (t31018 + (0.4 * num(({ const Value t31017 = get(K_18007, NM(1314), SITE(20220)); truthy(t31017) ? t31017 : Value(0.0); })))); }))}; call(G.clamp11_1609, undefined, t31016, uint32_t(1)); }); const Value t31024 = listOf(({ const Value t31019[] = {Value(X_18025), z_18011, Value(1.8), Value((US2_18020 ? 12.0 : 28.0)), Value((US2_18020 ? 12.0 : 34.0)), ({ const Value t31020[] = {(US2_18020 ? ({ const Value t31021[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18027}; call(mixc16_18014, undefined, t31021, uint32_t(3)); }) : ({ const Value t31022[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_18027}; call(mixc16_18014, undefined, t31022, uint32_t(3)); }))}; call(css12_18013, undefined, t31020, uint32_t(1)); }), ({ const Value t31023[] = {(US2_18020 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE32_18016), Value(0.85)}; call(css12_18013, undefined, t31023, uint32_t(2)); })}; call(board9_18009, undefined, t31019, uint32_t(7)); })); Value cx_18028 = element(t31024, 0.0); Value cy_18029 = element(t31024, 1.0); Value ink_18030 = ({ const Value t31025[] = {(US2_18020 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE32_18016), Value(0.95)}; call(css12_18013, undefined, t31025, uint32_t(2)); }); double w_18031 = (US2_18020 ? 5.0 : 6.0); double top2_18032 = (num(cy_18029) - (US2_18020 ? 9.0 : 13.0)); Value bot_18033 = add(cy_18029, Value((US2_18020 ? 9.0 : 7.0)));
if (US2_18020) {
{
(void)({ const Value t31026 = c2_18012; invoke(t31026, NM(159), SITE(20221), nullptr, uint32_t(0)); });
for (Walk t31027(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t31027.next();) { const Value t31028 = listOf(t31027.now()); Value i_18034 = element(t31028, 0.0); Value j_18035 = element(t31028, 1.0);
(void)({ const Value t31029 = c2_18012; ({ const Value t31030[] = {add(cx_18028, Value((num(i_18034) * 17.5))), add(cy_18029, Value((num(j_18035) * 17.5)))}; invoke(t31029, NM(165), SITE(20222), t31030, uint32_t(2)); }); });
}
(void)({ const Value t31031 = c2_18012; invoke(t31031, NM(164), SITE(20223), nullptr, uint32_t(0)); });
(void)({ const Value t31034 = ({ const Value t31032[] = {({ const Value t31033[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18027}; call(mixc16_18014, undefined, t31033, uint32_t(3)); })}; call(css12_18013, undefined, t31032, uint32_t(1)); }); set(c2_18012, NM(25), t31034, SITE(20224)); t31034; });
(void)({ const Value t31035 = c2_18012; invoke(t31035, NM(161), SITE(20225), nullptr, uint32_t(0)); });
(void)({ const Value t31037 = ({ const Value t31036[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_18013, undefined, t31036, uint32_t(2)); }); set(c2_18012, NM(158), t31037, SITE(20226)); t31037; });
(void)({ const double t31038 = 1.0; set(c2_18012, NM(162), Value(t31038), SITE(20227)); t31038; });
(void)({ const Value t31039 = c2_18012; invoke(t31039, NM(163), SITE(20228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31040 = ink_18030; set(c2_18012, NM(158), t31040, SITE(20229)); t31040; });
(void)({ const double t31041 = 1.7; set(c2_18012, NM(162), Value(t31041), SITE(20230)); t31041; });
(void)({ const Value t31042 = c2_18012; invoke(t31042, NM(159), SITE(20231), nullptr, uint32_t(0)); });
{ double l_18036 = 0.0;
for (; (l_18036 < A3_18021); (l_18036 = (l_18036 + 1.0))) {
{
Value x02_18037 = add(cx_18028, Value(((l_18036 - ((A3_18021 - 1.0) / 2.0)) * w_18031))); bool gone2_18038 = (l_18036 == 0.0);
if (!gone2_18038) {
{
(void)({ const Value t31044 = c2_18012; ({ const Value t31045[] = {x02_18037, bot_18033}; invoke(t31044, NM(166), SITE(20232), t31045, uint32_t(2)); }); });
(void)({ const Value t31046 = c2_18012; ({ const Value t31047[] = {x02_18037, Value(top2_18032)}; invoke(t31046, NM(165), SITE(20233), t31047, uint32_t(2)); }); });
(void)({ const Value t31048 = c2_18012; ({ const Value t31049[] = {Value((num(x02_18037) - 2.0)), Value((top2_18032 + 3.0))}; invoke(t31048, NM(166), SITE(20234), t31049, uint32_t(2)); }); });
(void)({ const Value t31050 = c2_18012; ({ const Value t31051[] = {x02_18037, Value(top2_18032)}; invoke(t31050, NM(165), SITE(20235), t31051, uint32_t(2)); }); });
(void)({ const Value t31052 = c2_18012; ({ const Value t31053[] = {add(x02_18037, Value(2.0)), Value((top2_18032 + 3.0))}; invoke(t31052, NM(165), SITE(20236), t31053, uint32_t(2)); }); });
}
} else {
if (less2_18022) {
{
(void)({ const Value t31054 = c2_18012; ({ const Value t31055[] = {x02_18037, bot_18033}; invoke(t31054, NM(166), SITE(20237), t31055, uint32_t(2)); }); });
(void)({ const Value t31056 = c2_18012; ({ const Value t31057[] = {x02_18037, cy_18029}; invoke(t31056, NM(165), SITE(20238), t31057, uint32_t(2)); }); });
(void)({ const Value t31058 = c2_18012; ({ const Value t31059[] = {add(x02_18037, Value((w_18031 * 0.8))), Value((num(cy_18029) - 4.0))}; invoke(t31058, NM(165), SITE(20239), t31059, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t31060 = c2_18012; ({ const Value t31061[] = {add(x02_18037, Value((w_18031 * 0.8))), Value((num(bot_18033) - 3.0))}; invoke(t31060, NM(166), SITE(20240), t31061, uint32_t(2)); }); });
(void)({ const Value t31062 = c2_18012; ({ const Value t31063[] = {x02_18037, cy_18029}; invoke(t31062, NM(165), SITE(20241), t31063, uint32_t(2)); }); });
(void)({ const Value t31064 = c2_18012; ({ const Value t31065[] = {x02_18037, Value(top2_18032)}; invoke(t31064, NM(165), SITE(20242), t31065, uint32_t(2)); }); });
(void)({ const Value t31066 = c2_18012; ({ const Value t31067[] = {Value((num(x02_18037) - 2.0)), Value((top2_18032 + 3.0))}; invoke(t31066, NM(166), SITE(20243), t31067, uint32_t(2)); }); });
(void)({ const Value t31068 = c2_18012; ({ const Value t31069[] = {x02_18037, Value(top2_18032)}; invoke(t31068, NM(165), SITE(20244), t31069, uint32_t(2)); }); });
(void)({ const Value t31070 = c2_18012; ({ const Value t31071[] = {add(x02_18037, Value(2.0)), Value((top2_18032 + 3.0))}; invoke(t31070, NM(165), SITE(20245), t31071, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t31072 = c2_18012; invoke(t31072, NM(163), SITE(20246), nullptr, uint32_t(0)); });
if (!US2_18020) {
(void)({ const Value t31073[] = {(less2_18022 ? (miles_18023 ? (equal(d_18024, Value(400.0)) ? TX(1757) : TX(1758)) : add(d_18024, TX(1759))) : TX(2)), cx_18028, add(cy_18029, Value(14.4)), ({ const Value t31074[] = {WHITE32_18016, Value(0.95)}; call(css12_18013, undefined, t31074, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_18010, undefined, t31073, uint32_t(6)); });
}
(void)({ const double t31075 = 1.0; set(c2_18012, NM(45), Value(t31075), SITE(20247)); t31075; });
}
}
return undefined;
}
// function 53924
Value w1955(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18321 = c[0]; Value t31724 = c[1]; if (t31724.undef()) t31724 = Value(0.0); Value from3_18322 = t31724; Value t31725 = c[2]; if (t31725.undef()) t31725 = Value((-4.0)); Value to_18323 = t31725; Value t31726 = c[3]; if (t31726.undef()) t31726 = Value(0.8); Value soft9_18324 = t31726; 
return ({ const Value t31727[] = {get(L3_18079, NM(352), SITE(20373)), r_18321, from3_18322, to_18323, soft9_18324}; call(G.lampAt_1664, undefined, t31727, uint32_t(5)); });
}
// h4 54916
Value f1973(double q2_18572, Value world_18563, double n3_18568) { Globals& G = *now_; 
return ({ const Value t32082[] = {get(world_18563, NM(106), SITE(20646)), Value(q2_18572), Value(n3_18568)}; call(G.hash_226, undefined, t32082, uint32_t(3)); });
}
// drifts 55899
Value f1996(double n3_19041, Value z_19042, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* c2_18573, Value world_18575, Box* PY_18610, Box* land_18591, Box* PX_18609, Box* L3_18630, Box* white2_18624, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double m3_19043 = (num(f3_18594->v) / num(add(z_19042, dz_18586->v))); Value z2_19044 = element(G.Z3_1696, (n3_19041 + 1.0)); double G16_19045 = 34.0; double a2_19046 = (std::floor(((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21918)))) / m3_19043)) / G16_19045)) - 1.0); double b_19047 = (std::ceil((num(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19043)))) / G16_19045)) + 1.0);
(void)({ const Value t33905 = c2_18573->v; invoke(t33905, NM(159), SITE(21919), nullptr, uint32_t(0)); });
{ double i_19048 = a2_19046;
for (; (i_19048 <= b_19047); (i_19048 = (i_19048 + 1.0))) {
{
if (less(({ const Value t33907[] = {get(world_18575, NM(106), SITE(21920)), Value((840.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33907, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_19049 = (num(({ double t33909 = i_19048; add(Value(t33909), ({ const Value t33908[] = {get(world_18575, NM(106), SITE(21921)), Value((841.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33908, uint32_t(3)); })); })) * G16_19045); double u_19050 = (0.15 + (0.7 * num(({ const Value t33910[] = {get(world_18575, NM(106), SITE(21922)), Value((842.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33910, uint32_t(3)); })))); double w2_19051 = (7.0 + (20.0 * num(({ const Value t33911[] = {get(world_18575, NM(106), SITE(21923)), Value((843.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33911, uint32_t(3)); })))); Value x_19053 = f2216(Value(X_19049), ({ const Value t33912[] = {z_19042, z2_19044, Value(u_19050)}; call(G.mix3_223, undefined, t33912, uint32_t(3)); }), carX_18604, s2_18596, f3_18594, dz_18586); Value y_19054 = f1997(X_19049, PY_18610, land_18591, z_19042, z2_19044, u_19050, yh_18606, H0_18603, f3_18594, dz_18586); Value y12_19055 = f1997((X_19049 + w2_19051), PY_18610, land_18591, z_19042, z2_19044, u_19050, yh_18606, H0_18603, f3_18594, dz_18586); double mm_19056 = (num(f3_18594->v) / num(add(({ const Value t33913[] = {z_19042, z2_19044, Value(u_19050)}; call(G.mix3_223, undefined, t33913, uint32_t(3)); }), dz_18586->v)));
if ((less(y12_19055, Value((num(y_19054) - 30.0)), 0) || less(y12_19055, add(y_19054, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33914 = c2_18573->v; ({ const Value t33915[] = {x_19053, y_19054}; invoke(t33914, NM(166), SITE(21924), t33915, uint32_t(2)); }); });
(void)({ const Value t33916 = c2_18573->v; ({ const Value t33917[] = {add(x_19053, Value(((w2_19051 * 0.4) * mm_19056))), Value(((num(add(y_19054, y12_19055)) / 2.0) - (0.5 * mm_19056))), add(x_19053, Value((w2_19051 * mm_19056))), y12_19055}; invoke(t33916, NM(212), SITE(21925), t33917, uint32_t(4)); }); });
(void)({ const Value t33918 = c2_18573->v; ({ const Value t33919[] = {add(x_19053, Value(((w2_19051 * 0.5) * mm_19056))), Value(((num(add(y_19054, y12_19055)) / 2.0) + (0.45 * mm_19056))), x_19053, y_19054}; invoke(t33918, NM(212), SITE(21926), t33919, uint32_t(4)); }); });
}
} }
(void)({ Value t33923 = c2_18573->v; ({ const Value t33922 = ({ const Value t33920[] = {({ const Value t33921[] = {get(L3_18630->v, NM(78), SITE(21927)), get(L3_18630->v, NM(13), SITE(21928)), Value(0.5)}; call(G.mixc2_1629, undefined, t33921, uint32_t(3)); }), Value(((0.15 * num(get(L3_18630->v, NM(263), SITE(21929)))) * num(white2_18624->v)))}; call(G.css2_1628, undefined, t33920, uint32_t(2)); }); set(t33923, NM(25), t33922, SITE(21930)); t33922; }); });
(void)({ const Value t33924 = c2_18573->v; invoke(t33924, NM(161), SITE(21931), nullptr, uint32_t(0)); });
(void)({ const Value t33925 = c2_18573->v; invoke(t33925, NM(159), SITE(21932), nullptr, uint32_t(0)); });
{ double i_19058 = double(i32(a2_19046) >> (u32(2.0) & 31));
for (; (i_19058 <= double(i32(b_19047) >> (u32(2.0) & 31))); (i_19058 = (i_19058 + 1.0))) {
if (less(({ const Value t33927[] = {get(world_18575, NM(106), SITE(21933)), Value((845.0 + n3_19041)), Value(i_19058)}; call(G.hash_226, undefined, t33927, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_19059 = ((i_19058 * G16_19045) * 4.0); double up6_19060 = ((1.5 * num(({ const Value t33928[] = {get(world_18575, NM(106), SITE(21934)), Value((846.0 + n3_19041)), Value(i_19058)}; call(G.hash_226, undefined, t33928, uint32_t(3)); }))) - 0.75);
{ double q2_19061 = 0.0;
for (; (q2_19061 < 22.0); (q2_19061 = (q2_19061 + 1.0))) {
{
double X13_19062 = (X_19059 + (q2_19061 * 1.5)); Value k2_19063 = ({ const Value t33930[] = {Value(({ double t33931 = (0.5 + (up6_19060 * ((q2_19061 / 22.0) - 0.5))); (t33931 + (0.06 * std::sin((q2_19061 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_222, undefined, t33930, uint32_t(3)); }); Value x_19064 = f2216(Value(X13_19062), ({ const Value t33932[] = {z_19042, z2_19044, k2_19063}; call(G.mix3_223, undefined, t33932, uint32_t(3)); }), carX_18604, s2_18596, f3_18594, dz_18586);
if ((less(x_19064, get(box10_18574, NM(7), SITE(21935)), 0) || less(x_19064, right_18608->v, 1))) {
continue;
}
Value y_19065 = ({ const Value t33933[] = {Value(f2217(({ const Value t33934 = land_18591->v; ({ const Value t33935[] = {Value(X13_19062), z_19042}; invoke(t33934, NM(53), SITE(21936), t33935, uint32_t(2)); }); }), z_19042, yh_18606, H0_18603, f3_18594, dz_18586)), Value(f2217(({ const Value t33936 = land_18591->v; ({ const Value t33937[] = {Value(X13_19062), z2_19044}; invoke(t33936, NM(53), SITE(21937), t33937, uint32_t(2)); }); }), z2_19044, yh_18606, H0_18603, f3_18594, dz_18586)), k2_19063}; call(G.mix3_223, undefined, t33933, uint32_t(3)); });
(void)({ const Value t33938 = c2_18573->v; ({ const Value t33939[] = {x_19064, add(y_19065, Value(double(i32(q2_19061) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33938, NM(214), SITE(21938), t33939, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33943 = c2_18573->v; ({ const Value t33942 = ({ const Value t33940[] = {({ const Value t33941[] = {get(L3_18630->v, NM(78), SITE(21939)), get(L3_18630->v, NM(13), SITE(21940)), Value(0.4)}; call(G.mixc2_1629, undefined, t33941, uint32_t(3)); }), Value(((0.35 * num(get(L3_18630->v, NM(263), SITE(21941)))) * num(white2_18624->v)))}; call(G.css2_1628, undefined, t33940, uint32_t(2)); }); set(t33943, NM(25), t33942, SITE(21942)); t33942; }); });
(void)({ const Value t33944 = c2_18573->v; invoke(t33944, NM(161), SITE(21943), nullptr, uint32_t(0)); });
return undefined;
}
// foam 56098
double f2015(double i_19184, Value world_18575, double n3_19159, double i0_19162, Box* time_18588, Value z_19160) { Globals& G = *now_; 
return ({ Value t34240 = ({ const Value t34236[] = {Value(({ double t34238 = (0.35 + (0.9 * num(({ const Value t34237[] = {get(world_18575, NM(106), SITE(22067)), Value((759.0 + n3_19159)), Value(((i0_19162 + i_19184) * 0.83))}; call(G.noise_227, undefined, t34237, uint32_t(3)); })))); (t34238 + (0.35 * std::sin(((num(time_18588->v) * 0.8) + ((i0_19162 + i_19184) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_222, undefined, t34236, uint32_t(3)); }); (num(t34240) * num(({ const Value t34239[] = {Value((1500.0 / num(z_19160))), Value(0.5), Value(1.5)}; call(G.clamp4_222, undefined, t34239, uint32_t(3)); }))); });
}
// function 56164
Value w2022(const Call& c) { (void)c;   const Value world_18575 = c.fn->held_()[0]; const Value x12_19245 = c.fn->held_()[1]; const double yj_19248 = num(c.fn->held_()[2]); const double m3_19230 = num(c.fn->held_()[3]); Box* i_19234 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_19223 = num(c.fn->held_()[5]); const Value z_19224 = c.fn->held_()[6]; const double X_19235 = num(c.fn->held_()[7]); const bool awake_19243 = truthy(c.fn->held_()[8]); const double on13_19242 = num(c.fn->held_()[9]); const Value r_19236 = c.fn->held_()[10]; const double p_19237 = num(c.fn->held_()[11]);  Value K_19255 = c[0]; 
return ({ const Value t34443 = get(world_18575, NM(78), SITE(22182)); ({ const Value t34444[] = {K_19255, x12_19245, Value((yj_19248 + 1.5)), Value(m3_19230), made(SHAPE(385), {i_19234->v, Value(n3_19223), z_19224, Value(X_19235), Value((awake_19243 ? on13_19242 : 0.0)), Value(less(r_19236, Value((p_19237 * 0.5)), 0))})}; invoke(t34443, NM(1414), SITE(22183), t34444, uint32_t(5)); }); });
}
// h5 57450
Value f2105(double e_19923, Box* j_19911, Value q2_19897) { Globals& G = *now_; 
return ({ const Value t36436[] = {Value((971.0 + e_19923)), j_19911->v, get(q2_19897, NM(110), SITE(23366))}; call(G.hash_226, undefined, t36436, uint32_t(3)); });
}
// function 58176
Value w2160(const Call& c) { (void)c;   Box* X_20255 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20266 = c[0]; 
return Value((((equal(get(i_20266, NM(56), SITE(23853)), TX(47)) || equal(get(i_20266, NM(56), SITE(23854)), TX(56))) && ({ Value t37339 = X_20255->v; less(t37339, Value((num(get(i_20266, NM(77), SITE(23855))) - 5.0)), 1); })) && ({ Value t37340 = X_20255->v; less(t37340, add(get(i_20266, NM(75), SITE(23856)), Value(5.0)), 0); })));
}
// lobe2 58520
Value f2192(Value x_20462, double y_20463, Value dir_20464, double R3_20465, double h5_20466, double turn6_20467, double a2_20468, Value own9_20469, Box* c2_18573) { Globals& G = *now_; 
if ((a2_20468 < 0.004)) {
return undefined;
}
(void)({ const Value t37899 = c2_18573->v; invoke(t37899, NM(31), SITE(24256), nullptr, uint32_t(0)); });
(void)({ const Value t37900 = c2_18573->v; ({ const Value t37901[] = {x_20462, Value(y_20463)}; invoke(t37900, NM(180), SITE(24257), t37901, uint32_t(2)); }); });
(void)({ const Value t37902 = c2_18573->v; ({ const Value t37903[] = {dir_20464, Value(1.0)}; invoke(t37902, NM(155), SITE(24258), t37903, uint32_t(2)); }); });
(void)({ const Value t37904 = c2_18573->v; ({ const Value t37905[] = {Value(turn6_20467)}; invoke(t37904, NM(556), SITE(24259), t37905, uint32_t(1)); }); });
(void)({ const Value t37906 = c2_18573->v; ({ const Value t37907[] = {Value((R3_20465 / 2.0)), Value(h5_20466)}; invoke(t37906, NM(155), SITE(24260), t37907, uint32_t(2)); }); });
Value g_20470 = ({ const Value t37908 = c2_18573->v; ({ const Value t37909[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37908, NM(42), SITE(24261), t37909, uint32_t(6)); }); });
for (Walk t37910(G.BEAM_1694); t37910.next();) { const Value t37911 = listOf(t37910.now()); Value t_20471 = element(t37911, 0.0); Value q2_20472 = element(t37911, 1.0);
(void)({ const Value t37912 = g_20470; ({ const Value t37913[] = {t_20471, ({ const Value t37914[] = {G.LAMP2_1704, Value((a2_20468 * num(q2_20472)))}; call(G.css2_1628, undefined, t37914, uint32_t(2)); })}; invoke(t37912, NM(43), SITE(24262), t37913, uint32_t(2)); }); });
}
(void)({ const Value t37915 = g_20470; set(c2_18573->v, NM(25), t37915, SITE(24263)); t37915; });
if (!truthy(own9_20469)) {
{
(void)({ const Value t37916 = c2_18573->v; invoke(t37916, NM(159), SITE(24264), nullptr, uint32_t(0)); });
(void)({ const Value t37917 = c2_18573->v; ({ const Value t37918[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37917, NM(214), SITE(24265), t37918, uint32_t(4)); }); });
}
}
(void)({ const Value t37919 = c2_18573->v; invoke(t37919, NM(161), SITE(24266), nullptr, uint32_t(0)); });
(void)({ const Value t37920 = c2_18573->v; invoke(t37920, NM(38), SITE(24267), nullptr, uint32_t(0)); });
return undefined;
}
// big3 55032
Value f2237(Value v2_20747, Value m3_20748, Value real3_20749, Value st4_18576, Box* f3_18594) { 
return ({ const Value t38550 = ({ const Value t38549 = get(st4_18576, NM(1342), SITE(24592)); !truthy(t38549) ? t38549 : real3_20749; }); truthy(t38550) ? t38550 : Value(Jmax(1.0, (num(v2_20747) / num((truthy(get(st4_18576, NM(1342), SITE(24593))) ? Value(((900.0 * num(m3_20748)) / num(f3_18594->v))) : m3_20748))))); });
}
Value w2237(const Call& c) { (void)c; const Value st4_18576 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2237(c[0], c[1], c[2], st4_18576, f3_18594)); }
// asphaltOf 55599
Value w2285(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38846[] = {f2232(({ const Value t38847 = L3_18630->v; ({ const Value t38848[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38847, NM(267), SITE(24774), t38848, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), get(L3_18630->v, NM(48), SITE(24775)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18630->v, NM(326), SITE(24776)))))))}; call(G.mixc2_1629, undefined, t38846, uint32_t(3)); });
}
// function 59016
Value w2331(const Call& c) { (void)c;   const Value x_21173 = c.fn->held_()[0]; const Value dir_21166 = c.fn->held_()[1]; const Value a2_21204 = c.fn->held_()[2]; const double lean5_21185 = num(c.fn->held_()[3]);  Value b_21205 = c[0]; 
return ({ Value t39078 = add(x_21173, Value((num(dir_21166) * num(a2_21204)))); add(t39078, Value((lean5_21185 * num(b_21205)))); });
}
// Y 59091
double f2339(Value m3_21288, double base10_21254, Box* lo_21249, double span7_21253, Value h4_21236, Value air_21251) { 
return ((base10_21254 - 2.0) - ({ double t39324 = ((num(m3_21288) - num(lo_21249->v)) / span7_21253); (t39324 * (num(h4_21236) - (truthy(air_21251) ? 29.0 : 45.0))); }));
}
// G16 59229
double f2358(double i_21350, double D9_21240, Value H6_21245, double i0_21242, double R3_21241) { 
return (({ Value t39366 = f2336((i_21350 + 1.0), H6_21245, i0_21242, R3_21241); (num(t39366) - num(f2336((i_21350 - 1.0), H6_21245, i0_21242, R3_21241))); }) / (2.0 * D9_21240));
}
// function 64017
Value w2462(const Call& c) { (void)c;   const Value c2_22015 = c.fn->held_()[0];  const Value t40890 = listOf(c[0]); Value x_22026 = element(t40890, 0.0); Value y_22027 = element(t40890, 1.0); Value e_22028 = c[1]; 
return ({ const Value t40891 = c2_22015; const Value t40892 = element(t40891, (truthy(e_22028) ? TX(102) : TX(103))); ({ const Value t40893[] = {x_22026, y_22027}; call(t40892, t40891, t40893, uint32_t(2)); }); });
}
// flush2 65438
Value f2553(Value l_22666, Value c2_22653, Value css12_22654, Value mixc16_22655, Value col_22665, Value L3_22656, Value K_22652, double m3_22660, Value sd_22658) { Globals& G = *now_; 
if (less(lengthOf(l_22666, SITE(26898)), Value(3.0), 0)) {
{
(void)({ const double t42131 = 0.0; set(l_22666, NM(54), Value(t42131), SITE(26899)); t42131; });
return undefined;
}
}
(void)({ const Value t42132 = c2_22653; invoke(t42132, NM(159), SITE(26900), nullptr, uint32_t(0)); });
for (Walk t42133(l_22666); t42133.next();) { const Value t42134 = listOf(t42133.now()); Value x_22668 = element(t42134, 0.0); Value y_22669 = element(t42134, 1.0); Value h4_22670 = element(t42134, 2.0);
(void)({ const Value t42135 = c2_22653; ({ const Value t42136[] = {x_22668, Value((num(y_22669) - num(h4_22670)))}; invoke(t42135, NM(165), SITE(26901), t42136, uint32_t(2)); }); });
}
{ double i_22671 = (num(lengthOf(l_22666, SITE(26902))) - 1.0);
for (; (i_22671 >= 0.0); (i_22671 = (i_22671 - 1.0))) {
(void)({ const Value t42138 = c2_22653; ({ const Value t42139[] = {element(element(l_22666, i_22671), 0.0), add(element(element(l_22666, i_22671), 1.0), Value(1.0))}; invoke(t42138, NM(165), SITE(26903), t42139, uint32_t(2)); }); });
} }
(void)({ const Value t42140 = c2_22653; invoke(t42140, NM(164), SITE(26904), nullptr, uint32_t(0)); });
(void)({ const Value t42143 = ({ const Value t42141[] = {({ const Value t42142[] = {col_22665, get(L3_22656, NM(78), SITE(26905)), Value((0.3 * num(get(L3_22656, NM(203), SITE(26906)))))}; call(mixc16_22655, undefined, t42142, uint32_t(3)); })}; call(css12_22654, undefined, t42141, uint32_t(1)); }); set(c2_22653, NM(25), t42143, SITE(26907)); t42143; });
(void)({ const Value t42144 = c2_22653; invoke(t42144, NM(161), SITE(26908), nullptr, uint32_t(0)); });
(void)({ const Value t42147 = ({ const Value t42145[] = {({ const Value t42146[] = {col_22665, G.BLACK2_395, Value(0.45)}; call(mixc16_22655, undefined, t42146, uint32_t(3)); }), Value(0.75)}; call(css12_22654, undefined, t42145, uint32_t(2)); }); set(c2_22653, NM(158), t42147, SITE(26909)); t42147; });
(void)({ const double t42148 = 1.0; set(c2_22653, NM(162), Value(t42148), SITE(26910)); t42148; });
(void)({ const Value t42149 = c2_22653; invoke(t42149, NM(163), SITE(26911), nullptr, uint32_t(0)); });
if (less(get(K_22652, NM(370), SITE(26912)), Value(1.2), 0)) {
{
(void)({ const Value t42150 = c2_22653; invoke(t42150, NM(159), SITE(26913), nullptr, uint32_t(0)); });
for (Walk t42151(l_22666); t42151.next();) { const Value t42152 = listOf(t42151.now()); Value x_22672 = element(t42152, 0.0); Value y_22673 = element(t42152, 1.0); Value h4_22674 = element(t42152, 2.0); Value j_22675 = element(t42152, 3.0);
{
double w_22676 = (1.6 * m3_22660);
(void)({ const Value t42153 = c2_22653; ({ const Value t42154[] = {x_22672, Value((num(y_22673) - (num(h4_22674) * 0.52)))}; invoke(t42153, NM(166), SITE(26914), t42154, uint32_t(2)); }); });
(void)({ const Value t42155 = c2_22653; ({ const Value t42156[] = {add(x_22672, Value(w_22676)), Value((num(y_22673) - (num(h4_22674) * (0.46 + (0.1 * num(({ const Value t42157[] = {sd_22658, Value(1.0), j_22675}; call(G.hash_226, undefined, t42157, uint32_t(3)); })))))))}; invoke(t42155, NM(165), SITE(26915), t42156, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22653; ({ const Value t42159[] = {add(x_22672, Value((w_22676 * (0.2 + (0.5 * num(({ const Value t42160[] = {sd_22658, Value(2.0), j_22675}; call(G.hash_226, undefined, t42160, uint32_t(3)); }))))))), Value((num(y_22673) - num(h4_22674)))}; invoke(t42158, NM(166), SITE(26916), t42159, uint32_t(2)); }); });
(void)({ const Value t42161 = c2_22653; ({ const Value t42162[] = {add(x_22672, Value((w_22676 * (0.24 + (0.5 * num(({ const Value t42163[] = {sd_22658, Value(2.0), j_22675}; call(G.hash_226, undefined, t42163, uint32_t(3)); }))))))), Value((num(y_22673) - (num(h4_22674) * 0.5)))}; invoke(t42161, NM(165), SITE(26917), t42162, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22653; ({ const Value t42165[] = {add(x_22672, Value((w_22676 * (0.1 + (0.7 * num(({ const Value t42166[] = {sd_22658, Value(3.0), j_22675}; call(G.hash_226, undefined, t42166, uint32_t(3)); }))))))), Value((num(y_22673) - (num(h4_22674) * 0.5)))}; invoke(t42164, NM(166), SITE(26918), t42165, uint32_t(2)); }); });
(void)({ const Value t42167 = c2_22653; ({ const Value t42168[] = {add(x_22672, Value((w_22676 * (0.1 + (0.7 * num(({ const Value t42169[] = {sd_22658, Value(3.0), j_22675}; call(G.hash_226, undefined, t42169, uint32_t(3)); }))))))), y_22673}; invoke(t42167, NM(165), SITE(26919), t42168, uint32_t(2)); }); });
}
}
(void)({ const Value t42172 = ({ const Value t42170[] = {({ const Value t42171[] = {col_22665, G.BLACK2_395, Value(0.5)}; call(mixc16_22655, undefined, t42171, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_22652, NM(370), SITE(26920))) / 1.2))))}; call(css12_22654, undefined, t42170, uint32_t(2)); }); set(c2_22653, NM(158), t42172, SITE(26921)); t42172; });
(void)({ const double t42173 = 0.8; set(c2_22653, NM(162), Value(t42173), SITE(26922)); t42173; });
(void)({ const Value t42174 = c2_22653; invoke(t42174, NM(163), SITE(26923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42175 = c2_22653; invoke(t42175, NM(159), SITE(26924), nullptr, uint32_t(0)); });
for (Walk t42176(l_22666); t42176.next();) { const Value t42177 = listOf(t42176.now()); Value x_22677 = element(t42177, 0.0); Value y_22678 = element(t42177, 1.0); Value h4_22679 = element(t42177, 2.0);
(void)({ const Value t42178 = c2_22653; ({ const Value t42179[] = {x_22677, Value(((num(y_22678) - num(h4_22679)) + 1.2))}; invoke(t42178, NM(165), SITE(26925), t42179, uint32_t(2)); }); });
}
(void)({ const Value t42182 = ({ const Value t42180[] = {({ const Value t42181[] = {col_22665, G.WHITE2_393, Value(0.4)}; call(mixc16_22655, undefined, t42181, uint32_t(3)); }), Value((0.35 * num(get(L3_22656, NM(263), SITE(26926)))))}; call(css12_22654, undefined, t42180, uint32_t(2)); }); set(c2_22653, NM(158), t42182, SITE(26927)); t42182; });
(void)({ const Value t42183 = c2_22653; invoke(t42183, NM(163), SITE(26928), nullptr, uint32_t(0)); });
(void)({ const double t42184 = 0.0; set(l_22666, NM(54), Value(t42184), SITE(26929)); t42184; });
return undefined;
}
// tint4 70261
Value f2615(Value q2_23092, Value K_23082) { 
return ({ const Value t43109 = K_23082; ({ const Value t43110[] = {({ const Value t43111 = K_23082; ({ const Value t43112[] = {({ const Value t43113 = get(K_23082, NM(171), SITE(27501)); ({ const Value t43114[] = {({ const Value t43115 = K_23082; ({ const Value t43116[] = {q2_23092}; invoke(t43115, NM(1474), SITE(27502), t43116, uint32_t(1)); }); })}; invoke(t43113, NM(267), SITE(27503), t43114, uint32_t(1)); }); }), get(get(K_23082, NM(171), SITE(27504)), NM(78), SITE(27505)), Value(0.15)}; invoke(t43111, NM(234), SITE(27506), t43112, uint32_t(3)); }); })}; invoke(t43109, NM(233), SITE(27507), t43110, uint32_t(1)); }); });
}
Value w2615(const Call& c) { (void)c; const Value K_23082 = c.fn->held_()[0]; return Value(f2615(c[0], K_23082)); }
// function 73279
Value w2721(const Call& c) { (void)c;   const Value stacks2_23842 = c.fn->held_()[0]; const bool isles2_23841 = truthy(c.fn->held_()[1]);  Value q2_23859 = c[0]; 
return ({ const Value t44671 = (truthy(stacks2_23842) ? get(q2_23859, NM(1553), SITE(28493)) : (isles2_23841 ? get(q2_23859, NM(1292), SITE(28494)) : get(q2_23859, NM(1554), SITE(28495)))); truthy(t44671) ? t44671 : Value(0.0); });
}
// function 75861
Value w2816(const Call& c) { (void)c;   const double X_24727 = num(c.fn->held_()[0]); const Value wide4_24722 = c.fn->held_()[1];  Value q2_24731 = c[0]; 
return Value(((equal(get(q2_24731, NM(56), SITE(29573)), TX(172)) && less(get(q2_24731, NM(108), SITE(29574)), Value(90.0), 0)) && ({ double t46607 = std::fabs(((X_24727 + 3.2) - num(get(q2_24731, NM(77), SITE(29575))))); less(Value(t46607), ({ const Value t46606 = element(wide4_24722, get(q2_24731, NM(85), SITE(29576))); truthy(t46606) ? t46606 : Value(11.0); }), 0); })));
}
// hotel2 83438
Value f2933(Value K_25827, Value P14_25828, Value r_25829, Value mat5_25830, Value i_25831, Value G16_25832, Value X_25833) { Globals& G = *now_; 
const Value t48781 = K_25827; needObject(t48781); Value L3_25834 = get(t48781, NM(171), SITE(30854)); double fl_25835 = (2.0 + double(i32((num(({ const Value t48782[] = {Value(1.0)}; call(r_25829, undefined, t48782, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_25836 = 3.1; double y02_25837 = 4.0; double top2_25838 = (y02_25837 + (fl_25835 * h4_25836)); double a2_25839 = 0.7; double w_25840 = ({ double t48784 = (num(G16_25832) - 1.6); (t48784 - (2.4 * num(({ const Value t48783[] = {Value(2.0)}; call(r_25829, undefined, t48783, uint32_t(1)); })))); }); double mid__25841 = (a2_25839 + (w_25840 / 2.0)); double kind3_25842 = double(i32((num(({ const Value t48785[] = {Value(3.0)}; call(r_25829, undefined, t48785, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_25843 = ({ const Value t48786[] = {({ Value t48788 = G.PASTEL_2472; element(t48788, double(i32((num(({ const Value t48787[] = {Value(4.0)}; call(r_25829, undefined, t48787, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48786, uint32_t(1)); }); Value trim_25844 = ({ const Value t48789[] = {({ Value t48791 = G.TRIM_2473; element(t48791, double(i32((num(({ const Value t48790[] = {Value(5.0)}; call(r_25829, undefined, t48790, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48789, uint32_t(1)); }); Value pale2_25845 = ({ const Value t48792[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25830, undefined, t48792, uint32_t(1)); }); Value col_25846 = ({ Value t48795 = G.NEON3_2236; element(t48795, ({ Value t48794 = G.TUBES_2474; element(t48794, double(i32((num(({ const Value t48793[] = {Value(6.0)}; call(r_25829, undefined, t48793, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two7_25847 = ({ Value t48798 = G.NEON3_2236; element(t48798, ({ Value t48797 = G.TUBES_2474; element(t48797, double(i32((num(({ const Value t48796[] = {Value(7.0)}; call(r_25829, undefined, t48796, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_25848 = ({ Value t48800 = G.HOTELS_2528; element(t48800, Jmod((Jmod(({ double t48799 = (num(i_25831) * 5.0); (t48799 + double(i32(num(get(get(K_25827, NM(119), SITE(30855)), NM(106), SITE(30856)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_25849 = less(get(P14_25828, NM(235), SITE(30857)), Value(4.0), 1); bool vert_25850 = ((kind3_25842 == 2.0) || ((!(kind3_25842 == 1.0) && less(lengthOf(name_25848, SITE(30858)), Value(8.0), 0)) && less(({ const Value t48801[] = {Value(15.0)}; call(r_25829, undefined, t48801, uint32_t(1)); }), Value(0.6), 0))); Value sign4_25851 = ({ const Value t48802 = K_25827; ({ const Value t48803[] = {({ const Value t48804 = col_25846; ({ const Value t48805[] = {Value(function(w2934, "", 1, {}, 2))}; invoke(t48804, NM(16), SITE(30859), t48805, uint32_t(1)); }); }), col_25846, ({ const Value t48806[] = {get(L3_25834, NM(203), SITE(30860)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t48806, uint32_t(3)); })}; invoke(t48802, NM(234), SITE(30861), t48803, uint32_t(3)); }); }); double W8_25852 = ((kind3_25842 == 2.0) ? (w_25840 * 0.3) : (w_25840 * 0.26)); bool night11_25853 = less(get(L3_25834, NM(203), SITE(30862)), Value(0.01), 1);
if ((kind3_25842 == 1.0)) {
(void)({ const Value t48807 = P14_25828; ({ const Value t48808[] = {listed({listed({Value(a2_25839), Value(0.0)}), listed({Value(a2_25839), Value(top2_25838)}), listed({Value(((a2_25839 + w_25840) - 2.4)), Value(top2_25838)}), listed({Value((a2_25839 + w_25840)), Value(top2_25838), Value((a2_25839 + w_25840)), Value((top2_25838 - 2.4))}), listed({Value((a2_25839 + w_25840)), Value(0.0)})}), wall4_25843}; invoke(t48807, NM(481), SITE(30863), t48808, uint32_t(2)); }); });
} else {
(void)({ const Value t48809 = P14_25828; ({ const Value t48810[] = {Value(a2_25839), Value(0.0), Value(w_25840), Value(top2_25838), wall4_25843}; invoke(t48809, NM(82), SITE(30864), t48810, uint32_t(5)); }); });
}
double cx_25854 = ((kind3_25842 == 2.0) ? ((a2_25839 + (W8_25852 / 2.0)) + 0.6) : mid__25841); double H6_25855 = ((kind3_25842 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t48811[] = {Value(9.0)}; call(r_25829, undefined, t48811, uint32_t(1)); })))));
(void)({ const Value t48812 = P14_25828; ({ const Value t48813[] = {Value((a2_25839 - 0.1)), Value((top2_25838 - 0.15)), Value((w_25840 + ((kind3_25842 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_25844}; invoke(t48812, NM(82), SITE(30865), t48813, uint32_t(5)); }); });
if (!(kind3_25842 == 1.0)) {
{
(void)({ const Value t48814 = P14_25828; ({ const Value t48815[] = {listed({listed({Value((cx_25854 - W8_25852)), Value(top2_25838)}), listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value(top2_25838)})}), wall4_25843}; invoke(t48814, NM(245), SITE(30866), t48815, uint32_t(2)); }); });
(void)({ const Value t48816 = P14_25828; ({ const Value t48817[] = {Value((cx_25854 - (W8_25852 * 0.62))), Value((y02_25837 - 0.4)), Value((W8_25852 * 1.24)), Value(((top2_25838 - y02_25837) + (H6_25855 * 0.75))), wall4_25843, Value(true)}; invoke(t48816, NM(82), SITE(30867), t48817, uint32_t(6)); }); });
}
}
{ double e_25861 = 0.0;
for (; (e_25861 < fl_25835); (e_25861 = (e_25861 + 1.0))) {
{
double y_25862 = ((y02_25837 + (e_25861 * h4_25836)) + 0.75);
if ((kind3_25842 == 1.0)) {
{
{ double q2_25863 = 0.0;
for (; (q2_25863 < 6.0); (q2_25863 = (q2_25863 + 1.0))) {
(void)({ const Value t48820 = P14_25828; ({ const Value t48821[] = {Value(((a2_25839 + 0.8) + ((q2_25863 * (w_25840 - 1.6)) / 6.0))), Value(y_25862), Value((((w_25840 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t48822[] = {K_25827, ({ const Value t48823[] = {i_25831, Value(e_25861), Value(q2_25863)}; call(G.hash_226, undefined, t48823, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48822, uint32_t(2)); }), Value(big3_25849)}; invoke(t48820, NM(82), SITE(30868), t48821, uint32_t(6)); }); });
} }
(void)({ const Value t48824 = P14_25828; ({ const Value t48825[] = {Value((a2_25839 - 0.1)), Value((y_25862 + 1.62)), Value((w_25840 + 0.3)), Value(0.22), trim_25844}; invoke(t48824, NM(82), SITE(30869), t48825, uint32_t(5)); }); });
(void)({ const Value t48826 = P14_25828; ({ const Value t48827[] = {Value((a2_25839 - 0.1)), Value((y_25862 - 0.3)), Value((w_25840 + 0.3)), Value(0.16), pale2_25845, Value(false)}; invoke(t48826, NM(82), SITE(30870), t48827, uint32_t(6)); }); });
}
} else {
{
Value l_25864 = listed({listed({Value((a2_25839 + 0.8)), Value(((cx_25854 - (W8_25852 * 0.62)) - 0.4))}), listed({Value(((cx_25854 + (W8_25852 * 0.62)) + 0.4)), Value(((a2_25839 + w_25840) - 0.8))})});
for (Walk t48828(l_25864); t48828.next();) { const Value t48829 = listOf(t48828.now()); Value p_25865 = element(t48829, 0.0); Value q2_25866 = element(t48829, 1.0);
{
double n3_25867 = Jmax(0.0, std::floor(((num(q2_25866) - num(p_25865)) / 2.3)));
{ double v_25868 = 0.0;
for (; (v_25868 < n3_25867); (v_25868 = (v_25868 + 1.0))) {
{
double x_25869 = (num(add(p_25865, Value((({ double t48831 = (v_25868 + 0.5); (t48831 * (num(q2_25866) - num(p_25865))); }) / n3_25867)))) - 0.85);
(void)({ const Value t48832 = P14_25828; ({ const Value t48833[] = {Value(x_25869), Value(y_25862), Value(1.7), Value(1.5), ({ const Value t48834[] = {K_25827, ({ const Value t48835[] = {i_25831, Value(e_25861), Value(double(i32(num(add(Value(v_25868), p_25865))) | i32(0.0)))}; call(G.hash_226, undefined, t48835, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48834, uint32_t(2)); }), Value(big3_25849)}; invoke(t48832, NM(82), SITE(30871), t48833, uint32_t(6)); }); });
if (big3_25849) {
(void)({ const Value t48836 = P14_25828; ({ const Value t48837[] = {listed({listed({listed({Value((x_25869 + 0.85)), Value(y_25862)}), listed({Value((x_25869 + 0.85)), Value((y_25862 + 1.5))})})}), ({ const Value t48838 = K_25827; ({ const Value t48839[] = {G.BLACK14_2470, Value(0.3)}; invoke(t48838, NM(233), SITE(30872), t48839, uint32_t(2)); }); }), Value(0.7)}; invoke(t48836, NM(246), SITE(30873), t48837, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_25867)) {
(void)({ const Value t48840 = P14_25828; ({ const Value t48841[] = {Value((num(p_25865) - 0.2)), Value((y_25862 + 1.62)), Value(((num(q2_25866) - num(p_25865)) + 0.4)), Value(0.24), pale2_25845}; invoke(t48840, NM(82), SITE(30874), t48841, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t48842[] = {Value(10.0)}; call(r_25829, undefined, t48842, uint32_t(1)); }), Value(0.5), 0) && !(kind3_25842 == 2.0)) && !(less(lengthOf(name_25848, SITE(30875)), Value(8.0), 0) && less(({ const Value t48843[] = {Value(15.0)}; call(r_25829, undefined, t48843, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t48844 = P14_25828; ({ const Value t48845[] = {Value((cx_25854 - 0.9)), Value(y_25862), Value(1.8), Value(1.5), ({ const Value t48846[] = {K_25827, ({ const Value t48847[] = {i_25831, Value(e_25861), Value(77.0)}; call(G.hash_226, undefined, t48847, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48846, uint32_t(2)); }), Value(big3_25849)}; invoke(t48844, NM(82), SITE(30876), t48845, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_25842 == 1.0)) {
{
Value fins_25870 = (less(({ const Value t48848[] = {Value(10.0)}; call(r_25829, undefined, t48848, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W8_25852) * 0.5)), Value((W8_25852 * 0.5))}) : (vert_25850 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t48849 = P14_25828; ({ const Value t48850[] = {({ const Value t48851 = fins_25870; ({ const Value t48852[] = {Value(function(w2935, "", 1, {Value(cx_25854), Value(y02_25837), Value(top2_25838), Value(H6_25855)}, 2))}; invoke(t48851, NM(16), SITE(30877), t48852, uint32_t(1)); }); }), trim_25844, Value(Jmax(1.4, (0.26 * num(get(P14_25828, NM(235), SITE(30878))))))}; invoke(t48849, NM(246), SITE(30879), t48850, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t48853 = P14_25828; ({ const Value t48854[] = {({ Arr* t48855 = array(3); t48855->push(listed({listed({Value((a2_25839 + 1.0)), Value((top2_25838 + 1.1))}), listed({Value(((a2_25839 + w_25840) - 3.0)), Value((top2_25838 + 1.1))})})); t48855->push(listed({listed({Value((a2_25839 + 1.0)), Value((top2_25838 + 0.6))}), listed({Value(((a2_25839 + w_25840) - 3.0)), Value((top2_25838 + 0.6))})})); spread(t48855, ({ const Value t48856 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t48857[] = {Value(function(w2936, "", 1, {Value(a2_25839), Value(w_25840), Value(top2_25838)}, 2))}; invoke(t48856, NM(16), SITE(30880), t48857, uint32_t(1)); }); })); Value{t48855}; }), pale2_25845, Value(1.1)}; invoke(t48853, NM(246), SITE(30881), t48854, uint32_t(3)); }); });
(void)({ const Value t48858 = P14_25828; ({ const Value t48859[] = {listed({listed({listed({Value((a2_25839 + 3.0)), Value((top2_25838 + 0.4))}), listed({Value((a2_25839 + 3.0)), Value((top2_25838 + 6.0))})})}), trim_25844, Value(1.5)}; invoke(t48858, NM(246), SITE(30882), t48859, uint32_t(3)); }); });
for (Walk t48860(listed({Value(1.4), Value(2.8)})); t48860.next();) { Value x_25873 = t48860.now();
(void)({ const Value t48861 = P14_25828; ({ const Value t48862[] = {Value(((a2_25839 + w_25840) - num(x_25873))), Value(2.2), Value(0.45), ({ const Value t48863[] = {K_25827, ({ const Value t48864[] = {Value(11.0)}; call(r_25829, undefined, t48864, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48863, uint32_t(2)); })}; invoke(t48861, NM(231), SITE(30883), t48862, uint32_t(4)); }); });
}
}
}
(void)({ const Value t48865 = P14_25828; ({ const Value t48866[] = {Value((a2_25839 + 0.5)), Value(0.5), Value((w_25840 - 1.0)), Value(2.6), ({ const Value t48867 = K_25827; ({ const Value t48868[] = {({ const Value t48869 = K_25827; ({ const Value t48870[] = {({ const Value t48871 = L3_25834; ({ const Value t48872[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t48871, NM(267), SITE(30884), t48872, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_25834, NM(203), SITE(30885)))))}; invoke(t48869, NM(234), SITE(30886), t48870, uint32_t(3)); }); })}; invoke(t48867, NM(233), SITE(30887), t48868, uint32_t(1)); }); })}; invoke(t48865, NM(82), SITE(30888), t48866, uint32_t(5)); }); });
{ double e_25874 = 0.0;
for (; (e_25874 < 4.0); (e_25874 = (e_25874 + 1.0))) {
(void)({ const Value t48874 = P14_25828; ({ const Value t48875[] = {Value(((a2_25839 + 1.2) + ((e_25874 * (w_25840 - 2.6)) / 4.0))), Value(0.7), Value((((w_25840 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t48876 = K_25827; ({ const Value t48877[] = {({ const Value t48878 = K_25827; ({ const Value t48879[] = {({ const Value t48880 = L3_25834; ({ const Value t48881[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t48880, NM(267), SITE(30889), t48881, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_25834, NM(203), SITE(30890)))))}; invoke(t48878, NM(234), SITE(30891), t48879, uint32_t(3)); }); })}; invoke(t48876, NM(233), SITE(30892), t48877, uint32_t(1)); }); }), Value(false)}; invoke(t48874, NM(82), SITE(30893), t48875, uint32_t(6)); }); });
} }
(void)f263(K_25827, P14_25828, Value((a2_25839 + 1.0)), 0.7, (w_25840 - 2.4), 2.1, i_25831, get(L3_25834, NM(203), SITE(30894)));
(void)({ const Value t48882 = P14_25828; ({ const Value t48883[] = {Value((a2_25839 - 0.5)), Value(3.1), Value((w_25840 + 1.0)), Value(0.5), pale2_25845}; invoke(t48882, NM(82), SITE(30895), t48883, uint32_t(5)); }); });
(void)({ const Value t48884 = P14_25828; ({ const Value t48885[] = {Value((a2_25839 - 0.5)), Value(3.1), Value((w_25840 + 1.0)), Value(0.16), trim_25844, Value(false)}; invoke(t48884, NM(82), SITE(30896), t48885, uint32_t(6)); }); });
(void)({ const Value t48886 = P14_25828; ({ const Value t48887[] = {({ const Value t48888 = global(NM(154), SITE(30897)); ({ const Value t48889[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2937, "", 2, {Value(a2_25839), Value(w_25840)}, 2))}; invoke(t48888, NM(100), SITE(30898), t48889, uint32_t(2)); }); }), pale2_25845, Value(Jmax(1.3, (0.2 * num(get(P14_25828, NM(235), SITE(30899))))))}; invoke(t48886, NM(246), SITE(30900), t48887, uint32_t(3)); }); });
(void)({ const Value t48890 = P14_25828; ({ const Value t48891[] = {Value((a2_25839 - 0.3)), Value(0.0), Value((w_25840 + 0.6)), Value(0.75), ({ const Value t48892[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_25830, undefined, t48892, uint32_t(1)); })}; invoke(t48890, NM(82), SITE(30901), t48891, uint32_t(5)); }); });
if (less(({ const Value t48893[] = {Value(12.0)}; call(r_25829, undefined, t48893, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_25877 = ({ const Value t48894[] = {({ Value t48896 = G.SHADE_2475; element(t48896, double(i32((num(({ const Value t48895[] = {Value(13.0)}; call(r_25829, undefined, t48895, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48894, uint32_t(1)); });
{ double e_25878 = 0.0;
for (; (e_25878 < 3.0); (e_25878 = (e_25878 + 1.0))) {
(void)({ const Value t48898[] = {K_25827, P14_25828, Value(((a2_25839 + 2.0) + ((e_25878 * (w_25840 - 4.0)) / 2.0))), Value(2.9), q2_25877, Value(0.0)}; call(G.parasol2_2516, undefined, t48898, uint32_t(6)); });
} }
}
}
if (less(get(L3_25834, NM(203), SITE(30902)), Value(0.97), 0)) {
{
{ double e_25879 = 0.0;
for (; (e_25879 < 3.0); (e_25879 = (e_25879 + 1.0))) {
if (less(({ const Value t48900[] = {Value((20.0 + e_25879))}; call(r_25829, undefined, t48900, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48901 = K_25827; ({ const Value t48902[] = {({ Value t48903 = add(add(X_25833, Value(a2_25839)), Value(2.6)); add(t48903, Value(((e_25879 * w_25840) * 0.3))); }), Value(58.6), ({ Obj* t48904 = object(3); copyInto(t48904, ({ const Value t48905 = K_25827; ({ const Value t48906[] = {Value(({ double t48907 = (num(i_25831) * 3.0); (t48907 + e_25879); }))}; invoke(t48905, NM(353), SITE(30903), t48906, uint32_t(1)); }); })); t48904->put(NM(113), (truthy(double(i32(e_25879) & i32(1.0))) ? TX(866) : TX(61))); t48904->put(NM(114), Value((less(({ const Value t48908[] = {Value((24.0 + e_25879))}; call(r_25829, undefined, t48908, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48904}; })}; invoke(t48901, NM(125), SITE(30904), t48902, uint32_t(3)); }); });
}
} }
}
}
double t_25856 = Jmod((Jmod(num(get(get(K_25827, NM(121), SITE(30905)), NM(122), SITE(30906))), 24.0) + 24.0), 24.0); double on13_25857 = ({ Value t48913 = ({ const Value t48909[] = {Value(t_25856), Value(16.5), Value(17.5)}; call(G.ease_225, undefined, t48909, uint32_t(3)); }); Jmax(num(t48913), (1.0 - num(({ const Value t48910[] = {Value(t_25856), Value((3.0 + (2.0 * num(({ const Value t48911[] = {Value(14.0)}; call(r_25829, undefined, t48911, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t48912[] = {Value(14.0)}; call(r_25829, undefined, t48912, uint32_t(1)); })))))}; call(G.ease_225, undefined, t48910, uint32_t(3)); })))); }); double wink_25858 = ((less(({ const Value t48914[] = {i_25831, Value(5.0)}; call(G.hash_226, undefined, t48914, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t48915[] = {i_25831, Value(std::floor((num(get(K_25827, NM(123), SITE(30907))) * 7.0)))}; call(G.hash_226, undefined, t48915, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_25859 = (on13_25857 * wink_25858);
if ((kind3_25842 == 1.0)) {
(void)({ const Value t48916[] = {K_25827, P14_25828, name_25848, Value((mid__25841 - 0.6)), Value((top2_25838 + 1.5)), Value(1.35), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48916, uint32_t(8)); });
} else {
if (vert_25850) {
{
Value n3_25880 = lengthOf(name_25848, SITE(30908)); double sh3_25881 = Jmin(1.1, ((((top2_25838 + (H6_25855 * 0.6)) - y02_25837) - 0.4) / num(n3_25880)));
{ double q2_25882 = 0.0;
for (; less(Value(q2_25882), n3_25880, 0); (q2_25882 = (q2_25882 + 1.0))) {
(void)({ const Value t48918[] = {K_25827, P14_25828, element(name_25848, q2_25882), Value(cx_25854), Value(((top2_25838 + (H6_25855 * 0.62)) - ((q2_25882 + 1.0) * sh3_25881))), Value((sh3_25881 * 0.92)), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48918, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t48919[] = {K_25827, P14_25828, name_25848, Value(cx_25854), Value(3.75), Value(1.15), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48919, uint32_t(8)); });
}
}
if ((night11_25853 || (kind3_25842 == 1.0))) {
{ double e_25883 = 0.0;
for (; (e_25883 < fl_25835); (e_25883 = (e_25883 + 1.0))) {
{
double y_25884 = ((y02_25837 + (e_25883 * h4_25836)) + 2.4);
(void)({ const Value t48921[] = {K_25827, P14_25828, ((kind3_25842 == 1.0) ? listed({listed({listed({Value(a2_25839), Value((y_25884 + 0.3))}), listed({Value((a2_25839 + w_25840)), Value((y_25884 + 0.3))})})}) : listed({listed({listed({Value((a2_25839 + 0.6)), Value((y_25884 + 0.24))}), listed({Value(((cx_25854 - (W8_25852 * 0.62)) - 0.2)), Value((y_25884 + 0.24))})}), listed({listed({Value(((cx_25854 + (W8_25852 * 0.62)) + 0.2)), Value((y_25884 + 0.24))}), listed({Value(((a2_25839 + w_25840) - 0.6)), Value((y_25884 + 0.24))})})})), (truthy(double(i32(e_25883) & i32(1.0))) ? two7_25847 : col_25846), Value(1.2), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48921, uint32_t(6)); });
}
} }
}
if (night11_25853) {
{
(void)({ const Value t48922[] = {K_25827, P14_25828, listed({listed({listed({Value((a2_25839 - 0.5)), Value(3.06)}), listed({Value(((a2_25839 + w_25840) + 0.5)), Value(3.06)})})}), two7_25847, Value(1.3), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48922, uint32_t(6)); });
if (!(kind3_25842 == 1.0)) {
(void)({ const Value t48923[] = {K_25827, P14_25828, listed({listed({listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + 0.1))}), listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + 0.1))})})}), col_25846, Value(1.3), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48923, uint32_t(6)); });
}
(void)({ const Value t48924[] = {K_25827, ({ const Value t48925 = P14_25828; ({ const Value t48926[] = {Value(cx_25854)}; invoke(t48925, NM(83), SITE(30909), t48926, uint32_t(1)); }); }), ({ const Value t48927 = P14_25828; ({ const Value t48928[] = {Value((top2_25838 - 2.0))}; invoke(t48927, NM(241), SITE(30910), t48928, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25828, NM(235), SITE(30911))))), col_25846, Value(((0.24 * num(get(L3_25834, NM(203), SITE(30912)))) * lit6_25859))}; call(G.glow2_2242, undefined, t48924, uint32_t(6)); });
}
}
(void)({ double t48932 = (9.0 + (4.0 * num(({ const Value t48929[] = {Value(16.0)}; call(r_25829, undefined, t48929, uint32_t(1)); })))); double t48933 = ((num(i_25831) * 7.0) + 1.0); Value t48934 = ({ const Value t48930[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25830, undefined, t48930, uint32_t(1)); }); f2912(K_25827, P14_25828, Value((-0.4)), Value(t48932), Value(t48933), t48934, (less(({ const Value t48931[] = {Value(17.0)}; call(r_25829, undefined, t48931, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2049))); });
return undefined;
}
Value w2933(const Call& c) { (void)c;  return Value(f2933(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// make6 87715
Value f3025(double n3_26665, double W8_26662, double H6_26663, Value q2_26659, Value lo_26655, Value paint4_26658) { Globals& G = *now_; 
Value el2_26666 = ({ const Value t50884 = global(NM(5), SITE(31991)); ({ const Value t50885[] = {TX(18)}; invoke(t50884, NM(39), SITE(31992), t50885, uint32_t(1)); }); });
(void)({ const double t50886 = W8_26662; set(el2_26666, NM(27), Value(t50886), SITE(31993)); t50886; });
(void)({ const double t50887 = H6_26663; set(el2_26666, NM(40), Value(t50887), SITE(31994)); t50887; });
Value c2_26667 = ({ const Value t50888 = el2_26666; ({ const Value t50889[] = {TX(19)}; invoke(t50888, NM(41), SITE(31995), t50889, uint32_t(1)); }); });
if (!truthy(c2_26667)) {
return null;
}
(void)({ const Value t50890 = c2_26667; ({ const Value t50891[] = {q2_26659, Value(0.0), Value(0.0), Value((-num(q2_26659))), Value((W8_26662 / 2.0)), Value(((H6_26663 - 1.0) + (num(lo_26655) * num(q2_26659))))}; invoke(t50890, NM(1039), SITE(31996), t50891, uint32_t(6)); }); });
(void)({ const Value t50892[] = {({ const Value t50893[] = {c2_26667, Value(n3_26665), Value(({ double t50894 = (1.0 / num(q2_26659)); (t50894 * num(call(G.dpr_2697, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2693, t50893, uint32_t(3)); })}; call(paint4_26658, undefined, t50892, uint32_t(1)); });
return el2_26666;
}
// function 89302
Value w3082(const Call& c) { (void)c;     Value v_27111 = c[0]; 
return Value((num(v_27111) * 0.35));
}
// function 89642
Value w3138(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1];   
return f3148(K_27292, Q2_27293, 51.4, (-1.0), 3.6, 96.0);
}
// F6 89826
Value f3155(double z_27457, Value q2_27458, double u_27459, Value mixc16_27437, Value fog_27449, Value L3_27435) { 
return ({ const Value t52814[] = {f3154(q2_27458, mixc16_27437, L3_27435), fog_27449, Value(u_27459)}; call(mixc16_27437, undefined, t52814, uint32_t(3)); });
}
// t 90144
Value f3179(Value q2_27653, Value K_27635) { 
return ({ const Value t53305 = K_27635; ({ const Value t53306[] = {({ const Value t53307 = K_27635; ({ const Value t53308[] = {({ const Value t53309 = get(K_27635, NM(171), SITE(33459)); ({ const Value t53310[] = {q2_27653}; invoke(t53309, NM(267), SITE(33460), t53310, uint32_t(1)); }); }), get(get(K_27635, NM(171), SITE(33461)), NM(78), SITE(33462)), Value(0.14)}; invoke(t53307, NM(234), SITE(33463), t53308, uint32_t(3)); }); })}; invoke(t53305, NM(233), SITE(33464), t53306, uint32_t(1)); }); });
}
// warmUp 90256
Value f3190() { Globals& G = *now_; 
(void)({ G.queue2_2778; undefined; });
(void)(G.queue2_2778 = Value(array()));
return undefined;
}
// r 90622
Value f3244(Value i_28006, Value seed2_27997, Value k_28001, double n3_28002) { Globals& G = *now_; 
return ({ const Value t54029[] = {seed2_27997, add(Value((7900.0 + (num(k_28001) * 20.0))), i_28006), Value(n3_28002)}; call(G.hash_226, undefined, t54029, uint32_t(3)); });
}
Value w3244(const Call& c) { (void)c; const Value seed2_27997 = c.fn->held_()[0]; const Value k_28001 = c.fn->held_()[1]; const double n3_28002 = num(c.fn->held_()[2]); return Value(f3244(c[0], seed2_27997, k_28001, n3_28002)); }
// function 94986
Value w3429(const Call& c) { (void)c;   Box* i_29523 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W8_29537 = num(c.fn->held_()[1]);  Value q2_29555 = c[0]; 
return Value((({ Value t57222 = get(q2_29555, NM(110), SITE(35932)); equal(t57222, i_29523->v); }) && less(get(q2_29555, NM(770), SITE(35933)), Value((W8_29537 - 0.01)), 3)));
}
// half5 95089
Value f3439(double h4_29646) { Globals& G = *now_; 
return ((h4_29646 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_29646 / 145.0)), 1.7)) + 11.0)) : ((h4_29646 < 250.0) ? ({ const Value t57456[] = {Value(9.0), Value(3.6), Value(((h4_29646 - 145.0) / 105.0))}; call(G.mix3_223, undefined, t57456, uint32_t(3)); }) : ({ const Value t57457[] = {Value(2.6), Value(0.8), Value(((h4_29646 - 250.0) / 83.0))}; call(G.mix3_223, undefined, t57457, uint32_t(3)); })));
}
// strip5 95615
Value f3500(Value za_30044, Value ha_30045, Value zb_30046, Value hb_30047, Value col_30048, Value c2_29998, Value l_30026, Value PX_30003, Value PY_30004, Value world_30002) { 
(void)({ const Value t58597 = c2_29998; invoke(t58597, NM(159), SITE(36545), nullptr, uint32_t(0)); });
(void)({ const Value t58598 = l_30026; ({ const Value t58599[] = {Value(function(w3501, "", 2, {c2_29998, PX_30003, za_30044, ha_30045, PY_30004, world_30002}, 2))}; invoke(t58598, NM(21), SITE(36546), t58599, uint32_t(1)); }); });
{ double i_30051 = (num(lengthOf(l_30026, SITE(36547))) - 1.0);
for (; (i_30051 >= 0.0); (i_30051 = (i_30051 - 1.0))) {
(void)({ const Value t58601 = c2_29998; ({ const Value t58602[] = {({ const Value t58603[] = {element(l_30026, i_30051), ({ const Value t58604[] = {element(l_30026, i_30051)}; call(zb_30046, undefined, t58604, uint32_t(1)); })}; call(PX_30003, undefined, t58603, uint32_t(2)); }), ({ Value t58607 = element(l_30026, i_30051); Value t58608 = ({ const Value t58605[] = {element(l_30026, i_30051)}; call(zb_30046, undefined, t58605, uint32_t(1)); }); f3497(t58607, t58608, ({ const Value t58606[] = {element(l_30026, i_30051)}; call(hb_30047, undefined, t58606, uint32_t(1)); }), PY_30004, world_30002); })}; invoke(t58601, NM(165), SITE(36548), t58602, uint32_t(2)); }); });
} }
(void)({ const Value t58609 = c2_29998; invoke(t58609, NM(164), SITE(36549), nullptr, uint32_t(0)); });
(void)({ const Value t58610 = col_30048; set(c2_29998, NM(25), t58610, SITE(36550)); t58610; });
(void)({ const Value t58611 = c2_29998; invoke(t58611, NM(161), SITE(36551), nullptr, uint32_t(0)); });
return undefined;
}
// either3 96003
Value f3543(Value k_30337, Value A3_30334, Value B12_30335) { 
return ({ const Value t59261 = element(A3_30334, k_30337); truthy(t59261) ? t59261 : element(B12_30335, k_30337); });
}
// function 96380
Value w3570(const Call& c) { (void)c;   const double a2_30511 = num(c.fn->held_()[0]); const double w_30512 = num(c.fn->held_()[1]);  Value __30529 = c[0]; Value e_30530 = c[1]; 
return listed({listed({Value(((a2_30511 + 0.3) + ((num(e_30530) * (w_30512 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_30511 + 0.3) + ((num(e_30530) * (w_30512 - 0.6)) / 8.0))), Value(2.6)})});
}
// scramble 96445
Value f3572(Value K_30534, Value i_30535, Value T4_30536) { Globals& G = *now_; 
Value P14_30537 = ({ const Value t59799[] = {K_30534, T4_30536}; call(G.at6_3072, undefined, t59799, uint32_t(2)); }); Value f3_30538 = ({ const Value t59800[] = {K_30534}; call(G.near6_2238, undefined, t59800, uint32_t(1)); }); const Value t59801 = K_30534; needObject(t59801); Value L3_30539 = get(t59801, NM(171), SITE(37153)); Value c2_30540 = get(t59801, NM(128), SITE(37154)); Value s2_30541 = get(i_30535, NM(106), SITE(37155)); const Value t59802 = T4_30536; needObject(t59802); Value r_30542 = get(t59802, NM(126), SITE(37156));
(void)({ const Value t59803 = P14_30537; ({ const Value t59804[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t59805[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_30538, undefined, t59805, uint32_t(1)); })}; invoke(t59803, NM(82), SITE(37157), t59804, uint32_t(5)); }); });
(void)({ const Value t59806[] = {K_30534, P14_30537, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_30541, made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2972, undefined, t59806, uint32_t(10)); });
(void)({ const Value t59807[] = {K_30534, P14_30537, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_30541}; call(G.face2_3081, undefined, t59807, uint32_t(8)); });
(void)({ const Value t59808[] = {K_30534, P14_30537, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_30541, Value(3.0))}; call(G.face2_3081, undefined, t59808, uint32_t(8)); });
{ double e_30548 = 0.0;
for (; (e_30548 < 4.0); (e_30548 = (e_30548 + 1.0))) {
(void)({ const Value t59810[] = {K_30534, P14_30537, Value(((-16.4) + (e_30548 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t59811[] = {get(G.WORD_2962, NM(1001), SITE(37158)), ({ const Value t59812[] = {Value((20.0 + e_30548))}; call(r_30542, undefined, t59812, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59811, uint32_t(2)); }), ({ Value t59814 = G.BAND_2952; element(t59814, ({ const Value t59813[] = {add(s2_30541, Value(e_30548)), Value(8.0)}; call(G.mod2_3019, undefined, t59813, uint32_t(2)); })); }), made(SHAPE(552), {Value(1.0)})}; call(G.plate3_2971, undefined, t59810, uint32_t(9)); });
} }
(void)({ const Value t59815 = P14_30537; ({ const Value t59816[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t59817[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_30538, undefined, t59817, uint32_t(1)); })}; invoke(t59815, NM(82), SITE(37159), t59816, uint32_t(5)); }); });
(void)({ const Value t59818[] = {K_30534, P14_30537, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_30541, Value(9.0)), made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2972, undefined, t59818, uint32_t(10)); });
(void)({ const Value t59819[] = {K_30534, P14_30537, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_30541, Value(6.0))}; call(G.face2_3081, undefined, t59819, uint32_t(8)); });
(void)({ const Value t59820[] = {K_30534, P14_30537, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t59821[] = {get(G.WORD_2962, NM(1643), SITE(37160)), ({ const Value t59822[] = {Value(3.0)}; call(r_30542, undefined, t59822, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59821, uint32_t(2)); }), ({ Value t59824 = G.BAND_2952; element(t59824, ({ const Value t59823[] = {add(s2_30541, Value(2.0)), Value(8.0)}; call(G.mod2_3019, undefined, t59823, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2971, undefined, t59820, uint32_t(9)); });
Value g_30543 = ({ const Value t59825 = c2_30540; ({ const Value t59826[] = {({ const Value t59827 = P14_30537; ({ const Value t59828[] = {Value((-9.0))}; invoke(t59827, NM(83), SITE(37161), t59828, uint32_t(1)); }); }), Value(0.0), ({ const Value t59829 = P14_30537; ({ const Value t59830[] = {Value(9.0)}; invoke(t59829, NM(83), SITE(37162), t59830, uint32_t(1)); }); }), Value(0.0)}; invoke(t59825, NM(265), SITE(37163), t59826, uint32_t(4)); }); }); Value ga_30544 = ({ const Value t59831 = L3_30539; ({ const Value t59832[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t59831, NM(267), SITE(37164), t59832, uint32_t(1)); }); }); Value hi_30545 = ({ const Value t59833 = K_30534; ({ const Value t59834[] = {ga_30544, get(L3_30539, NM(274), SITE(37165)), Value(0.45)}; invoke(t59833, NM(234), SITE(37166), t59834, uint32_t(3)); }); });
(void)({ const Value t59835 = g_30543; ({ const Value t59836[] = {Value(0.0), ({ const Value t59837 = K_30534; ({ const Value t59838[] = {({ const Value t59839 = K_30534; ({ const Value t59840[] = {ga_30544, G.BLACK20_2948, Value(0.3)}; invoke(t59839, NM(234), SITE(37167), t59840, uint32_t(3)); }); })}; invoke(t59837, NM(233), SITE(37168), t59838, uint32_t(1)); }); })}; invoke(t59835, NM(43), SITE(37169), t59836, uint32_t(2)); }); });
(void)({ const Value t59841 = g_30543; ({ const Value t59842[] = {Value(0.36), ({ const Value t59843 = K_30534; ({ const Value t59844[] = {hi_30545}; invoke(t59843, NM(233), SITE(37170), t59844, uint32_t(1)); }); })}; invoke(t59841, NM(43), SITE(37171), t59842, uint32_t(2)); }); });
(void)({ const Value t59845 = g_30543; ({ const Value t59846[] = {Value(1.0), ({ const Value t59847 = K_30534; ({ const Value t59848[] = {({ const Value t59849 = K_30534; ({ const Value t59850[] = {ga_30544, G.BLACK20_2948, Value(0.34)}; invoke(t59849, NM(234), SITE(37172), t59850, uint32_t(3)); }); })}; invoke(t59847, NM(233), SITE(37173), t59848, uint32_t(1)); }); })}; invoke(t59845, NM(43), SITE(37174), t59846, uint32_t(2)); }); });
(void)({ const Value t59851 = P14_30537; ({ const Value t59852[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_30543}; invoke(t59851, NM(82), SITE(37175), t59852, uint32_t(5)); }); });
{ double e_30549 = 1.0;
for (; (e_30549 < 9.0); (e_30549 = (e_30549 + 1.0))) {
(void)({ const Value t59854 = P14_30537; ({ const Value t59855[] = {Value((-9.0)), Value((e_30549 * 3.0)), Value(18.0), Value(0.3), ({ const Value t59856[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_30538, undefined, t59856, uint32_t(1)); }), Value(false)}; invoke(t59854, NM(82), SITE(37176), t59855, uint32_t(6)); }); });
} }
if (less(({ const Value t59857[] = {K_30534}; call(G.eve3_2965, undefined, t59857, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_30550 = 0.0;
for (; (e_30550 < 8.0); (e_30550 = (e_30550 + 1.0))) {
if (((e_30550 < 3.0) || less(({ const Value t59859[] = {Value((30.0 + e_30550))}; call(r_30542, undefined, t59859, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t59860 = P14_30537; ({ const Value t59861[] = {Value((-9.0)), Value(((e_30550 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t59862 = K_30534; ({ const Value t59863[] = {({ const Value t59864 = K_30534; ({ const Value t59865[] = {G.WARM22_2946, G.COOL5_2947, ({ const Value t59866[] = {Value((40.0 + e_30550))}; call(r_30542, undefined, t59866, uint32_t(1)); })}; invoke(t59864, NM(234), SITE(37177), t59865, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t59867[] = {K_30534}; call(G.eve3_2965, undefined, t59867, uint32_t(1)); }))))}; invoke(t59862, NM(233), SITE(37178), t59863, uint32_t(2)); }); }), Value(false)}; invoke(t59860, NM(82), SITE(37179), t59861, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t59868[] = {K_30534, P14_30537, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t59870 = listed({TX(2296), TX(2297), TX(2298)}); element(t59870, ({ const Value t59869[] = {s2_30541, Value(3.0)}; call(G.mod2_3019, undefined, t59869, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate3_2971, undefined, t59868, uint32_t(9)); });
(void)({ const Value t59871 = P14_30537; ({ const Value t59872[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t59873 = K_30534; ({ const Value t59874[] = {({ const Value t59875 = K_30534; ({ const Value t59876[] = {({ const Value t59877 = L3_30539; ({ const Value t59878[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59877, NM(267), SITE(37180), t59878, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t59879[] = {K_30534}; call(G.eve3_2965, undefined, t59879, uint32_t(1)); })))))}; invoke(t59875, NM(234), SITE(37181), t59876, uint32_t(3)); }); })}; invoke(t59873, NM(233), SITE(37182), t59874, uint32_t(1)); }); })}; invoke(t59871, NM(82), SITE(37183), t59872, uint32_t(5)); }); });
(void)({ const Value t59880 = P14_30537; ({ const Value t59881[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t59882[] = {K_30534, ({ Value t59884 = G.BAND_2952; element(t59884, ({ const Value t59883[] = {s2_30541, Value(8.0)}; call(G.mod2_3019, undefined, t59883, uint32_t(2)); })); }), Value(0.8)}; call(G.lit5_2967, undefined, t59882, uint32_t(3)); })}; invoke(t59880, NM(82), SITE(37184), t59881, uint32_t(5)); }); });
(void)({ const Value t59885 = P14_30537; ({ const Value t59886[] = {({ const Value t59887[] = {get(G.WORD_2962, NM(861), SITE(37185)), ({ const Value t59888[] = {Value(4.0)}; call(r_30542, undefined, t59888, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59887, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t59889 = K_30534; ({ const Value t59890[] = {G.WHITE23_2945, Value(0.95)}; invoke(t59889, NM(233), SITE(37186), t59890, uint32_t(2)); }); })}; invoke(t59885, NM(37), SITE(37187), t59886, uint32_t(5)); }); });
(void)({ const Value t59891 = P14_30537; ({ const Value t59892[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t59893[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_30538, undefined, t59893, uint32_t(1)); })}; invoke(t59891, NM(82), SITE(37188), t59892, uint32_t(5)); }); });
(void)({ const Value t59894 = P14_30537; ({ const Value t59895[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t59896 = K_30534; ({ const Value t59897[] = {({ const Value t59898 = K_30534; ({ const Value t59899[] = {({ const Value t59900 = L3_30539; ({ const Value t59901[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59900, NM(267), SITE(37189), t59901, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t59902[] = {K_30534}; call(G.eve3_2965, undefined, t59902, uint32_t(1)); })))))}; invoke(t59898, NM(234), SITE(37190), t59899, uint32_t(3)); }); })}; invoke(t59896, NM(233), SITE(37191), t59897, uint32_t(1)); }); })}; invoke(t59894, NM(82), SITE(37192), t59895, uint32_t(5)); }); });
double y_30546 = (-1.05);
(void)({ const Value t59903 = P14_30537; ({ const Value t59904[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t59905[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_30538, undefined, t59905, uint32_t(1)); }), Value(false)}; invoke(t59903, NM(245), SITE(37193), t59904, uint32_t(3)); }); });
{ double e_30551 = 0.0;
for (; (e_30551 < 11.0); (e_30551 = (e_30551 + 1.0))) {
{
double x_30552 = ((-8.2) + (e_30551 * 1.62));
(void)({ const Value t59907 = P14_30537; ({ const Value t59908[] = {listed({listed({Value(x_30552), Value((-0.16))}), listed({Value((x_30552 + 0.8)), Value((-0.16))}), listed({Value(((x_30552 + 0.8) + ((x_30552 + 0.8) * 0.12))), Value(y_30546)}), listed({Value((x_30552 + (x_30552 * 0.12))), Value(y_30546)})}), ({ const Value t59909[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_30538, undefined, t59909, uint32_t(1)); }), Value(false)}; invoke(t59907, NM(245), SITE(37194), t59908, uint32_t(3)); }); });
}
} }
double walk5_30547 = Jmod(num(({ double t59911 = (num(get(K_30534, NM(123), SITE(37195))) * 0.036); add(Value(t59911), ({ const Value t59910[] = {Value(5.0)}; call(r_30542, undefined, t59910, uint32_t(1)); })); })), 1.0);
(void)({ const Value t59912[] = {K_30534, Value((num(get(i_30535, NM(77), SITE(37196))) - 13.0)), Value((num(get(i_30535, NM(108), SITE(37197))) - 0.6)), Value(6.0), s2_30541, Value(7.0)}; call(G.crowd_3074, undefined, t59912, uint32_t(6)); });
(void)({ const Value t59913[] = {K_30534, add(get(i_30535, NM(77), SITE(37198)), Value(13.0)), Value((num(get(i_30535, NM(108), SITE(37199))) - 0.6)), Value(6.0), add(s2_30541, Value(1.0)), Value(7.0)}; call(G.crowd_3074, undefined, t59913, uint32_t(6)); });
{ double e_30553 = 0.0;
for (; (e_30553 < 9.0); (e_30553 = (e_30553 + 1.0))) {
{
double d_30554 = (truthy(double(i32(e_30553) & i32(1.0))) ? 1.0 : (-1.0)); double u_30555 = (((walk5_30547 * 34.0) - 4.0) - (2.4 * num(({ const Value t59915[] = {s2_30541, Value(e_30553), Value(8.0)}; call(G.hash_226, undefined, t59915, uint32_t(3)); })))); Value a2_30556 = ({ const Value t59916[] = {Value(u_30555), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3015, undefined, t59916, uint32_t(4)); });
if (less(a2_30556, Value(0.02), 1)) {
{
Value g0_30557 = get(c2_30540, NM(45), SITE(37200));
(void)({ const double t59917 = (num(g0_30557) * num(a2_30556)); set(c2_30540, NM(45), Value(t59917), SITE(37201)); t59917; });
(void)({ const Value t59918 = K_30534; ({ const Value t59919[] = {add(get(i_30535, NM(77), SITE(37202)), Value((d_30554 * (u_30555 - 13.0)))), Value(({ double t59920 = (num(get(i_30535, NM(108), SITE(37203))) - 0.3); (t59920 - (0.5 * Jmod(e_30553, 3.0))); })), ({ Obj* t59921 = object(4); copyInto(t59921, ({ const Value t59922 = K_30534; ({ const Value t59923[] = {Value(({ double t59924 = (num(s2_30541) * 3.0); (t59924 + e_30553); }))}; invoke(t59922, NM(353), SITE(37204), t59923, uint32_t(1)); }); })); t59921->put(NM(114), Value(d_30554)); t59921->put(NM(111), Value(((u_30555 / 0.72) * M_PI))); t59921->put(NM(57), ((Jmod(e_30553, 4.0) == 1.0) ? TX(72) : ({ 0.0; undefined; }))); Value{t59921}; })}; invoke(t59918, NM(125), SITE(37205), t59919, uint32_t(3)); }); });
(void)({ const Value t59925 = g0_30557; set(c2_30540, NM(45), t59925, SITE(37206)); t59925; });
}
}
}
} }
(void)f3573(K_30534, P14_30537, (-10.6), 0.0, s2_30541);
(void)f3573(K_30534, P14_30537, 10.6, 1.0, s2_30541);
return undefined;
}
Value w3572(const Call& c) { (void)c;  return Value(f3572(c[0], c[1], c[2])); }
// r 100976
Value f3666(double e_31359, Value sd_31338, Value n3_31351, double j_31353) { Globals& G = *now_; 
return ({ const Value t61998[] = {sd_31338, Value(((1920.0 + (num(n3_31351) * 20.0)) + e_31359)), Value(j_31353)}; call(G.hash_226, undefined, t61998, uint32_t(3)); });
}
// ringP 101888
Value f3725(double i_31813, Value k_31814, Value A3_31756, double am_31763, double half5_31762) { 
const Value t62724 = listOf(element(A3_31756, i_31813)); Value x_31815 = element(t62724, 0.0); Value y_31816 = element(t62724, 1.0); double dx_31817 = (num(x_31815) - am_31763); double dy_31818 = Jmax(0.0, (num(y_31816) - 2.75)); double n3_31819 = ({ const double t62725 = Jhypot((dx_31817 / half5_31762), (dy_31818 / 2.95)); truthy(t62725) ? t62725 : 1.0; }); double nx_31820 = ((dx_31817 / half5_31762) / n3_31819); double ny_31821 = ((dy_31818 / 2.95) / n3_31819); double g_31822 = ({ const double t62726 = Jhypot(nx_31820, ny_31821); truthy(t62726) ? t62726 : 1.0; });
return listed({add(x_31815, Value(((nx_31820 / g_31822) * num(k_31814)))), add(y_31816, Value(((ny_31821 / g_31822) * num(k_31814))))});
}
// age2 101974
double f3739(double s2_31939, Value t_31890, Value K_31894) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t63276[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38841)))) | i32(0.0))), Value(1242.0), Value(f3738(s2_31939, t_31890, K_31894))}; call(G.hash_226, undefined, t63276, uint32_t(3)); }))));
}
// half0 102020
double f3746(Value p_31993) { 
return ((num(({ Value t63298 = get(p_31993, NM(1665), SITE(38855)); add(t63298, get(p_31993, NM(1666), SITE(38856))); })) / 2.0) + 1.0);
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
// apart3 107292
Value f3938(Value l_33503) { 
Value box10_33504 = ({ const Value t65528 = l_33503; ({ const Value t65529[] = {Value(function(w3939, "", 1, {}, 2))}; invoke(t65528, NM(16), SITE(40236), t65529, uint32_t(1)); }); }); double G16_33506 = 0.05;
Value by3_33508 = ({ const Value t65534 = ({ const Value t65532 = ({ const Value t65530 = l_33503; ({ const Value t65531[] = {Value(function(w3943, "", 2, {}, 2))}; invoke(t65530, NM(16), SITE(40237), t65531, uint32_t(1)); }); }); ({ const Value t65533[] = {Value(function(w3944, "", 1, {l_33503}, 2))}; invoke(t65532, NM(52), SITE(40238), t65533, uint32_t(1)); }); }); ({ const Value t65535[] = {Value(function(w3945, "", 2, {l_33503}, 2))}; invoke(t65534, NM(67), SITE(40239), t65535, uint32_t(1)); }); });
(void)({ const Value t65536 = by3_33508; ({ const Value t65537[] = {Value(function(w3946, "", 2, {l_33503, by3_33508, Value(G16_33506), box10_33504}, 2))}; invoke(t65536, NM(21), SITE(40240), t65537, uint32_t(1)); }); });
return undefined;
}
// push 107293
Value f3941(Value s2_33512, Value x_33513, double d_33514) { 
(void)({ const Value t65541 = ({ const Value t65539 = get(s2_33512, NM(221), SITE(40246)); ({ const Value t65540[] = {Value(function(w3942, "", 1, {x_33513, Value(d_33514)}, 2))}; invoke(t65539, NM(16), SITE(40247), t65540, uint32_t(1)); }); }); set(s2_33512, NM(221), t65541, SITE(40248)); t65541; });
return undefined;
}
// b1 107830
Value f4040(Value q2_33994) { 
return (truthy(get(q2_33994, NM(235), SITE(40940))) ? get(get(q2_33994, NM(235), SITE(40934)), NM(96), SITE(40935)) : ({ Value t66340 = get(get(q2_33994, NM(77), SITE(40936)), NM(96), SITE(40937)); add(t66340, get(get(q2_33994, NM(77), SITE(40938)), NM(862), SITE(40939))); }));
}
// function 113280
Value w4419(const Call& c) { (void)c;   const Value P05_36285 = c.fn->held_()[0];  Value a2_36296 = c[0]; Value i_36297 = c[1]; 
return Value(std::fabs((num(a2_36296) - num(element(P05_36285, i_36297)))));
}
// function 113489
Value w4470(const Call& c) { (void)c;   const Value base10_36346 = c.fn->held_()[0];  Value __36544 = c[0]; Value i_36545 = c[1]; 
return add(base10_36346, i_36545);
}
// of3 113500
Value f4473(Value l_36555, Value base10_36346) { 
return Value(function(w4474, "", 1, {base10_36346, l_36555}, 2));
}
// function 114098
Value w4574(const Call& c) { (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37166 = c.fn->held_()[1];   
return ({ Value t71446; t71446 = ({ const Value t71447 = q2_37150; const Value t71448 = get(t71447, NM(644), SITE(44068)); if (t71448.none()) goto L71445; ({ const Value t71449[] = {P14_37166}; call(t71448, t71447, t71449, uint32_t(1)); }); }); L71445: t71446; });
}
// function 131249
Value w4632(const Call& c) { (void)c;   const double top2_37491 = num(c.fn->held_()[0]);  Value v_37492 = c[0]; 
return Value(Jround(num(add(v_37492, Value((Jmax(0.0, top2_37491) * 9.0))))));
}
// function 133775
Value w4676(const Call& c) { (void)c;   const Value T4_37690 = c.fn->held_()[0];  Value n3_37711 = c[0]; Value i_37712 = c[1]; 
return add(n3_37711, Value(((num(element(get(T4_37690, NM(257), SITE(44799)), i_37712)) - num(n3_37711)) * 0.38)));
}
// P14 140817
Value w4719(const Call& c) { (void)c;   const Value cx_38118 = c.fn->held_()[0]; const Value k_38117 = c.fn->held_()[1]; const Value cy_38119 = c.fn->held_()[2];  Value X_38133 = c[0]; Value Y_38134 = c[1]; 
return listed({add(cx_38118, Value((num(X_38133) * num(k_38117)))), Value((num(cy_38119) - (num(Y_38134) * num(k_38117))))});
}
// much2 145979
Value f4790(Value k_38489, Value said_38468) { 
return lengthOf(({ const Value t74426 = said_38468; ({ const Value t74427[] = {Value(function(w4791, "", 1, {k_38489}, 2))}; invoke(t74426, NM(52), SITE(45796), t74427, uint32_t(1)); }); }), SITE(45797));
}
// next3 151059
Value f4859(Value c2_38818) { Globals& G = *now_; 
return ({ const Value t75090 = get(({ Value t75089 = G.KITS_92; element(t75089, get(get(c2_38818, NM(449), SITE(46536)), NM(135), SITE(46537))); }), NM(626), SITE(46538)); ({ const Value t75091[] = {Value(function(w4860, "", 1, {c2_38818}, 2))}; invoke(t75090, NM(355), SITE(46539), t75091, uint32_t(1)); }); });
}
// open11 151059
bool f4862(Value s2_38821, Value k_38822) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_92, k_38822), NM(1645), SITE(46546))) || ({ Value t75095 = get(s2_38821, NM(64), SITE(46547)); less(t75095, Value((12.0 * num(get(element(G.KITS_92, k_38822), NM(1948), SITE(46548))))), 3); }));
}
// mayEnter 154663
Value f5086(Value s2_39544, Value key7_39545, Value ref_39546) { Globals& G = *now_; 
Value q2_39547 = f5078(s2_39544, key7_39545);
if (!truthy(q2_39547)) {
return made(SHAPE(787), {TX(3288)});
}
if (truthy(get(q2_39547, NM(910), SITE(48394)))) {
return made(SHAPE(788), {TX(2), null, q2_39547, Value(array())});
}
Value drive3_39548 = (truthy(({ const Value t77197 = Value(toStr(ref_39546)); ({ const Value t77198[] = {TX(2201)}; invoke(t77197, NM(354), SITE(48397), t77198, uint32_t(1)); }); })) ? ({ Value t77196 = get(s2_39544, NM(2033), SITE(48395)); element(t77196, num(element(({ const Value t77194 = Value(toStr(ref_39546)); ({ const Value t77195[] = {TX(115)}; invoke(t77194, NM(20), SITE(48396), t77195, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t77199 = drive3_39548; !truthy(t77199) ? t77199 : Value(!equal(get(drive3_39548, NM(193), SITE(48398)), key7_39545)); }))) {
return made(SHAPE(787), {TX(3289)});
}
Value car3_39549 = (truthy(drive3_39548) ? ({ const Value t77200[] = {s2_39544, drive3_39548}; call(G.lent_4826, undefined, t77200, uint32_t(2)); }) : (equal(ref_39546, TX(3290)) ? get(s2_39544, NM(2027), SITE(48399)) : ({ const Value t77201[] = {s2_39544, ref_39546}; call(G.own7_4719, undefined, t77201, uint32_t(2)); })));
if (!truthy(car3_39549)) {
return made(SHAPE(787), {TX(3291)});
}
double et_39550 = ({ Value t77203 = ({ const Value t77202[] = {car3_39549}; call(G.expected_4712, undefined, t77202, uint32_t(1)); }); Jmin(num(t77203), (f4986(car3_39549, undefined, undefined) * 1.0)); }); Value all6_39551 = ({ Arr* t77204 = array(2); t77204->push(Value(et_39550)); spread(t77204, ({ const Value t77209 = ({ const Value t77207 = ({ const Value t77205 = get(car3_39549, NM(1913), SITE(48400)); ({ const Value t77206[] = {Value(function(w5087, "", 1, {}, 2))}; invoke(t77205, NM(52), SITE(48401), t77206, uint32_t(1)); }); }); ({ const Value t77208[] = {Value(function(w5088, "", 1, {}, 2))}; invoke(t77207, NM(16), SITE(48402), t77208, uint32_t(1)); }); }); ({ const Value t77210[] = {Value((-8.0))}; invoke(t77209, NM(211), SITE(48403), t77210, uint32_t(1)); }); })); Value{t77204}; }); double quick2_39552 = (num(({ const Value t77211 = global(NM(14), SITE(48404)); ({ Arr* t77212 = array(1); spread(t77212, all6_39551); const Value t77212r = invoke(t77211, NM(287), SITE(48405), t77212->a, uint32_t(t77212->n)); keep(t77212); t77212r; }); })) * 0.997);
Value off3_39553 = TX(2);
if (less(get(s2_39544, NM(885), SITE(48406)), Value(0.0), 0)) {
(void)(off3_39553 = TX(3292));
} else {
if ((equal(get(q2_39547, NM(263), SITE(48407)), TX(2962)) && less(get(s2_39544, NM(1958), SITE(48408)), Value(1.0), 0))) {
(void)(off3_39553 = TX(2925));
} else {
if (truthy(({ const bool t77214 = equal(get(q2_39547, NM(263), SITE(48409)), TX(2962)); !t77214 ? Value(t77214) : ({ const Value t77213 = get(s2_39544, NM(2025), SITE(48410)); truthy(t77213) ? t77213 : get(s2_39544, NM(2026), SITE(48411)); }); }))) {
(void)(off3_39553 = TX(3293));
} else {
if (truthy(({ const bool t77215 = !equal(get(q2_39547, NM(263), SITE(48412)), TX(2962)); !t77215 ? Value(t77215) : get(s2_39544, NM(2026), SITE(48413)); }))) {
(void)(off3_39553 = TX(3294));
} else {
if (!truthy(({ const Value t77216[] = {s2_39544, car3_39549}; call(G.ready6_4716, undefined, t77216, uint32_t(2)); }))) {
(void)(off3_39553 = (({ Value t77218 = get(car3_39549, NM(924), SITE(48415)); less(t77218, ({ const Value t77217[] = {s2_39544}; call(G.stamp2_4718, undefined, t77217, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(car3_39549, NM(1915), SITE(48414))) ? TX(3295) : TX(2945))));
} else {
if (less(get(get(car3_39549, NM(1696), SITE(48416)), NM(12), SITE(48417)), Value(4.0), 2)) {
(void)(off3_39553 = TX(3296));
} else {
if (truthy(({ const Value t77221 = get(q2_39547, NM(1391), SITE(48418)); !truthy(t77221) ? t77221 : Value(!truthy(({ const Value t77219 = get(q2_39547, NM(1391), SITE(48419)); ({ const Value t77220[] = {get(car3_39549, NM(110), SITE(48420))}; invoke(t77219, NM(277), SITE(48421), t77220, uint32_t(1)); }); }))); }))) {
(void)(off3_39553 = TX(3297));
} else {
if (truthy(({ const Value t77222 = get(q2_39547, NM(1054), SITE(48422)); !truthy(t77222) ? t77222 : Value(less(Value(quick2_39552), get(q2_39547, NM(1054), SITE(48423)), 0)); }))) {
(void)(off3_39553 = glue({TX(3298)}));
} else {
if (truthy(({ const Value t77223 = get(q2_39547, NM(624), SITE(48424)); !truthy(t77223) ? t77223 : Value(less(Value(quick2_39552), get(q2_39547, NM(624), SITE(48425)), 1)); }))) {
(void)(off3_39553 = TX(3299));
} else {
if (truthy(({ const Value t77228 = ({ const Value t77227 = get(q2_39547, NM(2058), SITE(48426)); !truthy(t77227) ? t77227 : ({ Value t77225; t77225 = ({ const Value t77226 = get(get(s2_39544, NM(1926), SITE(48427)), NM(635), SITE(48428)); if (t77226.none()) goto L77224; element(t77226, get(q2_39547, NM(2058), SITE(48429))); }); L77224: t77225; }); }); !truthy(t77228) ? t77228 : Value(!truthy(drive3_39548)); }))) {
(void)(off3_39553 = TX(3300));
} else {
if (truthy(({ const Value t77232 = ({ const Value t77230 = ({ const Value t77229 = get(q2_39547, NM(236), SITE(48430)); !truthy(t77229) ? t77229 : Value(!truthy(drive3_39548)); }); !truthy(t77230) ? t77230 : Value(!equal(ref_39546, TX(3290))); }); !truthy(t77232) ? t77232 : Value(({ Value t77231 = get(get(q2_39547, NM(236), SITE(48431)), NM(930), SITE(48432)); !equal(t77231, get(car3_39549, NM(49), SITE(48433))); })); }))) {
(void)(off3_39553 = TX(3301));
} else {
if (truthy(({ const Value t77233 = get(q2_39547, NM(236), SITE(48434)); !truthy(t77233) ? t77233 : Value(equal(ref_39546, TX(3290))); }))) {
(void)(off3_39553 = TX(3302));
} else {
if (truthy(({ const bool t77235 = equal(get(q2_39547, NM(1746), SITE(48435)), TX(192)); !t77235 ? Value(t77235) : ({ const Value t77234[] = {get(car3_39549, NM(110), SITE(48436))}; call(G.noRoof_4822, undefined, t77234, uint32_t(1)); }); }))) {
(void)(off3_39553 = (equal(get(({ Value t77236 = G.CARS4_4615; element(t77236, get(car3_39549, NM(110), SITE(48437))); }), NM(56), SITE(48438)), TX(3025)) ? TX(3303) : TX(3304)));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_39554 = ({ Value t77238 = ({ const Value t77237[] = {car3_39549, Value(quick2_39552)}; call(G.trapOf_4702, undefined, t77237, uint32_t(2)); }); f4987(s2_39544, car3_39549, Value(quick2_39552), t77238, Value((!truthy(get(car3_39549, NM(1952), SITE(48439))) && !truthy(drive3_39548)))); }); Value parts4_39555 = (truthy(drive3_39548) ? Value(array()) : ({ const Value t77243 = listed({listed({TX(3305), get(q2_39547, NM(2018), SITE(48440))}), listed({TX(3306), (truthy(({ const Value t77240[] = {s2_39544, q2_39547, car3_39549}; call(G.isThere_4823, undefined, t77240, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77239 = get(q2_39547, NM(2095), SITE(48441)); truthy(t77239) ? t77239 : Value(0.0); }))}), listed({TX(40), (truthy(({ const Value t77242[] = {s2_39544, q2_39547, car3_39549}; call(G.isThere_4823, undefined, t77242, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77241[] = {q2_39547, car3_39549}; call(G.tripFuel_4824, undefined, t77241, uint32_t(2)); }))})}); ({ const Value t77244[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t77243, NM(52), SITE(48442), t77244, uint32_t(1)); }); })); Value fee_39556 = ({ const Value t77245[] = {({ const Value t77246 = parts4_39555; ({ const Value t77247[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t77246, NM(16), SITE(48443), t77247, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t77245, uint32_t(1)); });
if (truthy(({ const bool t77248 = !truthy(off3_39553); !t77248 ? Value(t77248) : lengthOf(miss_39554, SITE(48444)); }))) {
(void)(off3_39553 = glue({get(({ Value t77249 = G.GEAR_4720; element(t77249, element(miss_39554, 0.0)); }), NM(64), SITE(48445)), TX(3307), get(({ Value t77250 = G.GEAR_4720; element(t77250, element(miss_39554, 0.0)); }), NM(2055), SITE(48446)), TX(3308)}));
}
if ((!truthy(off3_39553) && less(get(s2_39544, NM(885), SITE(48447)), fee_39556, 0))) {
(void)(off3_39553 = TX(3201));
}
bool must_39557 = ((!!truthy(({ Value t77252; t77252 = ({ const Value t77253 = get(s2_39544, NM(1960), SITE(48448)); if (t77253.none()) goto L77251; get(t77253, NM(101), SITE(48449)); }); L77251: t77252; })) && ({ Value t77254 = get(get(s2_39544, NM(1960), SITE(48450)), NM(101), SITE(48451)); equal(t77254, get(car3_39549, NM(49), SITE(48452))); })) && equal(get(q2_39547, NM(263), SITE(48453)), TX(2961)));
if (((!truthy(off3_39553) && must_39557) && ({ Value t77256 = get(s2_39544, NM(2030), SITE(48454)); less(t77256, ({ const Value t77255[] = {s2_39544}; call(G.stamp2_4718, undefined, t77255, uint32_t(1)); }), 1); }))) {
(void)(off3_39553 = TX(3309));
}
if (truthy(({ const Value t77260 = ({ const Value t77259 = ({ const bool t77257 = !truthy(off3_39553); !t77257 ? Value(t77257) : get(q2_39547, NM(236), SITE(48455)); }); !truthy(t77259) ? t77259 : Value(({ Value t77258 = get(s2_39544, NM(885), SITE(48456)); less(t77258, get(get(q2_39547, NM(236), SITE(48457)), NM(2067), SITE(48458)), 0); })); }); !truthy(t77260) ? t77260 : Value(!truthy(get(get(q2_39547, NM(236), SITE(48459)), NM(808), SITE(48460)))); }))) {
(void)(off3_39553 = TX(3310));
}
return made(SHAPE(789), {off3_39553, q2_39547, car3_39549, drive3_39548, miss_39554, fee_39556, parts4_39555, Value(must_39557)});
}
// pairOff 154854
Value f5112(Value s2_39630, Value e_39631, Value x_39632, Value y_39633) { Globals& G = *now_; 

return (truthy(get(({ const Value t77565[] = {f5113(x_39632, e_39631, s2_39630), f5113(y_39633, e_39631, s2_39630), made(SHAPE(795), {get(e_39631, NM(2053), SITE(48779)), get(e_39631, NM(857), SITE(48780))})}; call(G.decide_6773, undefined, t77565, uint32_t(3)); }), NM(269), SITE(48781))) ? x_39632 : y_39633);
}
// function 155283
Value w5139(const Call& c) { (void)c;     Value x_39774 = c[0]; 
return get(x_39774, NM(2052), SITE(49693));
}
// moveLine 155884
Value f5216(Value s2_39963) { Globals& G = *now_; 
if (truthy(({ const bool t79089 = !truthy(get(s2_39963, NM(1984), SITE(50371))); t79089 ? Value(t79089) : get(get(s2_39963, NM(1984), SITE(50372)), NM(48), SITE(50373)); }))) {
return undefined;
}
(void)({ Value t79092 = get(s2_39963, NM(1984), SITE(50374)); ({ const Value t79091 = ({ const Value t79090[] = {s2_39963}; call(G.stamp2_4718, undefined, t79090, uint32_t(1)); }); set(t79092, NM(48), t79091, SITE(50375)); t79091; }); });

for (Walk t79093(({ Arr* t79094 = array(3); spread(t79094, get(s2_39963, NM(1391), SITE(50376))); t79094->push(get(s2_39963, NM(2027), SITE(50377))); spread(t79094, ({ const Value t79095 = get(s2_39963, NM(1730), SITE(50378)); ({ const Value t79096[] = {Value(function(w5218, "", 1, {}, 2))}; invoke(t79095, NM(16), SITE(50379), t79096, uint32_t(1)); }); })); Value{t79094}; })); t79093.next();) { Value c2_39967 = t79093.now();
if (truthy(c2_39967)) {
{
(void)({ const double t79097 = 1.0; set(c2_39967, NM(151), Value(t79097), SITE(50380)); t79097; });
for (Walk t79098(get(c2_39967, NM(1913), SITE(50381))); t79098.next();) { Value l_39968 = t79098.now();
if (equal(get(l_39968, NM(217), SITE(50382)), Value(2.0))) {
{
if (equal(get(l_39968, NM(236), SITE(50383)), TX(3680))) {
(void)eraseName(l_39968, NM(236));
} else {
if (!truthy(get(l_39968, NM(236), SITE(50384)))) {
(void)({ const Value t79101 = ({ const Value t79099[] = {({ Value t79100 = get(l_39968, NM(2052), SITE(50385)); add(t79100, Value(f5217(get(c2_39967, NM(110), SITE(50386))))); })}; call(G.r3_4602, undefined, t79099, uint32_t(1)); }); set(l_39968, NM(2052), t79101, SITE(50387)); t79101; });
}
}
}
}
}
}
}
}
for (Keys t79102(get(s2_39963, NM(329), SITE(50388))); t79102.next();) { Value i_39969 = t79102.now();
(void)({ Value t79106 = get(s2_39963, NM(329), SITE(50390)); ({ const Value t79105 = ({ const Value t79103[] = {({ Value t79104 = element(get(s2_39963, NM(329), SITE(50389)), i_39969); add(t79104, Value(f5217(i_39969))); })}; call(G.r3_4602, undefined, t79103, uint32_t(1)); }); put(t79106, i_39969, t79105); t79105; }); });
}
(void)({ Value t79109 = get(s2_39963, NM(1913), SITE(50393)); ({ const Value t79108 = ({ Obj* t79107 = object(1); copyInto(t79107, get(get(s2_39963, NM(1913), SITE(50391)), NM(2007), SITE(50392))); Value{t79107}; }); set(t79109, NM(1068), t79108, SITE(50394)); t79108; }); });
(void)({ Value t79111 = get(s2_39963, NM(1913), SITE(50395)); ({ const Value t79110 = Value(object()); set(t79111, NM(2007), t79110, SITE(50396)); t79110; }); });
return undefined;
}
Value w5216(const Call& c) { (void)c;  return Value(f5216(c[0])); }
// P14 156301
Value f5225(Value x_40002, double y_40003, double at14_39990, double S37_39979, double g_39991) { 
return listed({Value((at14_39990 + (num(x_40002) * S37_39979))), Value((g_39991 + (y_40003 * S37_39979)))});
}
// wreck 156523
Value w5239(const Call& c) { Globals& G = *now_; (void)c;     Value p_40097 = c[0]; Value x_40098 = c[1]; Value y_40099 = c[2]; Value k_40100 = c[3]; const Value t79437 = listOf(c[4]); Value i_40101 = element(t79437, 0.0); Value coat3_40102 = element(t79437, 1.0); Value u_40103 = element(t79437, 2.0); Value hollow_40104 = c[5]; 
Value A3_40105 = element(G.ART_1315, i_40101); Value n3_40106 = lengthOf(get(A3_40105, NM(583), SITE(50577)), SITE(50578)); Value off3_40107 = (less(u_40103, Value(0.25), 1) ? (less(u_40103, Value(0.5), 1) ? ({ const Value t79438 = get(A3_40105, NM(583), SITE(50579)); ({ const Value t79439[] = {Value(function(w5240, "", 2, {}, 2))}; invoke(t79438, NM(16), SITE(50580), t79439, uint32_t(1)); }); }) : listed({Value((num(n3_40106) - 1.0))})) : null);
(void)({ const Value t79440 = p_40097; ({ const Value t79441[] = {i_40101, x_40098, y_40099, k_40100, made(SHAPE(836), {coat3_40102, Value(1.0), off3_40107, hollow_40104})}; invoke(t79440, NM(930), SITE(50581), t79441, uint32_t(5)); }); });
if (truthy(off3_40107)) {
for (Walk t79442(off3_40107); t79442.next();) { Value q2_40110 = t79442.now();
(void)({ const Value t79443 = p_40097; ({ const Value t79444[] = {Value((num(add(x_40098, Value((num(get(element(get(A3_40105, NM(583), SITE(50582)), q2_40110), NM(7), SITE(50583))) * num(k_40100))))) - 0.02)), y_40099, Value(0.04), Value(((num(get(element(get(A3_40105, NM(583), SITE(50584)), q2_40110), NM(8), SITE(50585))) * num(k_40100)) * 0.8)), TX(3778), Value(0.0)}; invoke(t79443, NM(126), SITE(50586), t79444, uint32_t(6)); }); });
}
}
if (less(u_40103, Value(0.75), 1)) {
(void)({ const Value t79445 = p_40097; ({ const Value t79446[] = {add(x_40098, Value((0.1 * num(k_40100)))), add(y_40099, Value((0.3 * num(k_40100)))), Value((0.5 * num(k_40100))), Value((0.5 * num(k_40100))), TX(3779), Value(0.0)}; invoke(t79445, NM(126), SITE(50587), t79446, uint32_t(6)); }); });
}
return undefined;
}
// function 156678
Value w5265(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40193 = c[0]; 
return ({ const Value t79619[] = {p2_40193}; call(G.extinguisher_1539, undefined, t79619, uint32_t(1)); });
}
// function 156760
Value w5293(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40247 = c[0]; 
return ({ const Value t79754[] = {p2_40247, Value(0.14), TX(1661)}; call(G.spanner_1530, undefined, t79754, uint32_t(3)); });
}
// function 157629
Value w5347(const Call& c) { (void)c;   const Value t_40464 = c.fn->held_()[0];  Value q2_40472 = c[0]; 
return Value((less(t_40464, q2_40472, 0) ? 0.0 : std::exp(((-(num(t_40464) - num(q2_40472))) * 14.0))));
}
// function 158452
Value w5412(const Call& c) { (void)c;     Value p2_40699 = c[0]; 
(void)({ const Value t80766 = p2_40699; ({ const Value t80767[] = {Value(0.06), Value(0.02), Value(function(w5413, "", 1, {}, 2)), Value((-0.5))}; invoke(t80766, NM(431), SITE(51379), t80767, uint32_t(4)); }); });
return undefined;
}
// hang2 159650
Value f5495(Value id_41018, Value f3_41019, Value p_40976, Value X_40971, Value B12_40975, Value k_40970, Value P14_40967) { 
Value q2_41020 = f5494(id_41018, P14_40967);
if (truthy(q2_41020)) {
(void)({ const Value t81811 = p_40976; ({ const Value t81812[] = {({ const Value t81813[] = {get(q2_41020, NM(7), SITE(51917))}; call(X_40971, undefined, t81813, uint32_t(1)); }), Value((num(B12_40975) - (num(get(q2_41020, NM(8), SITE(51918))) * num(k_40970)))), f3_41019}; invoke(t81811, NM(53), SITE(51919), t81812, uint32_t(3)); }); });
}
return undefined;
}
// function 159741
Value w5516(const Call& c) { (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41055 = c[0]; 
return ({ const Value t81959 = p3_41055; ({ const Value t81960[] = {Value(0.5), Value(function(w5517, "", 0, {p3_41055, Value(L3_41054)}, 2))}; invoke(t81959, NM(984), SITE(51991), t81960, uint32_t(2)); }); });
}
// function 160305
Value w5561(const Call& c) { (void)c;     Value p2_41161 = c[0]; 
return f1767(p2_41161, Value(15.0), made(SHAPE(331), {Value(0.0), TX(4359)}));
}
// mostly 161285
Value f5716(Value c2_41621, Value d_41622) { 
const Value t83147 = c2_41621; needObject(t83147); Value P14_41623 = get(t83147, NM(633), SITE(52727)); Value G16_41624 = get(t83147, NM(425), SITE(52728)); bool v_41625 = !equal(get(d_41622, NM(135), SITE(52729)), TX(1285)); Value X_41626 = add(get(P14_41623, NM(126), SITE(52730)), Value(0.15)); double len2_41627 = 11.2;
return made(SHAPE(885), {Value(len2_41627), (v_41625 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5717, "view", 1, {Value(v_41625), X_41626}, 2)), ({ Arr* t83148 = array(3); t83148->push(listed({Value(0.4), TX(2776), TX(4439)})); spread(t83148, (v_41625 ? listed({listed({Value(4.5), TX(2776), TX(4440)})}) : Value(array()))); t83148->push(listed({Value((v_41625 ? 8.0 : 5.0)), TX(2795), TX(4441)})); Value{t83148}; }), listed({listed({Value(3.6), TX(951), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(951), Value(2.0), Value(0.6)})}), Value(function(w5718, "at", 1, {X_41626, Value(v_41625), d_41622, G16_41624}, 0))});
}
// function 161344
Value w5730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41660 = c[0]; 
return ({ const Value t83250 = p2_41660; ({ const Value t83251[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4455), G.INK13_5087, Value(0.005)}; invoke(t83250, NM(221), SITE(52790), t83251, uint32_t(4)); }); });
}
// function 161640
Value w5775(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41897 = c.fn->held_()[0]; const Value old3_41899 = c.fn->held_()[1]; const double fl_41896 = num(c.fn->held_()[2]); const double R3_41893 = num(c.fn->held_()[3]); const Value ox_41901 = c.fn->held_()[4]; const Value oy_41902 = c.fn->held_()[5]; const Value mx_41894 = c.fn->held_()[6]; const Value hx7_41891 = c.fn->held_()[7]; const Value put6_41900 = c.fn->held_()[8]; const Value hy2_41892 = c.fn->held_()[9]; const Value w_41889 = c.fn->held_()[10]; const Value G16_41887 = c.fn->held_()[11]; const Value n3_41888 = c.fn->held_()[12]; const Value c2_41886 = c.fn->held_()[13];  Value p_41904 = c[0]; 
if (less(t_41897, Value(1.4), 3)) {
{
if (less(old3_41899, Value(0.9), 1)) {
(void)({ const Value t83707 = p_41904; ({ const Value t83708[] = {Value(fl_41896), Value(0.0), Value(function(w5776, "", 1, {Value(R3_41893)}, 2))}; invoke(t83707, NM(431), SITE(53077), t83708, uint32_t(3)); }); });
}
(void)({ const Value t83709 = p_41904; ({ const Value t83710[] = {ox_41901, (less(old3_41899, Value(0.97), 1) ? Value(0.02) : oy_41902), Value(function(w5777, "", 1, {Value(R3_41893)}, 2)), Value(0.0), Value(1.0), Value((less(old3_41899, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t83709, NM(431), SITE(53078), t83710, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83711[] = {t_41897, Value(2.05), Value(2.7)}; call(G.on8_5147, undefined, t83711, uint32_t(3)); }))) {
(void)({ const Value t83712 = p_41904; ({ const Value t83713[] = {({ const Value t83714[] = {Value((num(mx_41894) - 0.32)), hx7_41891, put6_41900}; call(G.mix27_5142, undefined, t83714, uint32_t(3)); }), ({ const Value t83715[] = {Value(0.5), hy2_41892, put6_41900}; call(G.mix27_5142, undefined, t83715, uint32_t(3)); }), Value(function(w5778, "", 1, {Value(R3_41893)}, 2))}; invoke(t83712, NM(431), SITE(53079), t83713, uint32_t(3)); }); });
}
(void)({ const Value t83716 = p_41904; ({ const Value t83717[] = {Value(((num(hx7_41891) - num(get(w_41889, NM(126), SITE(53080)))) - 1.02)), Value(0.0), Value(function(w5779, "", 1, {w_41889, G16_41887, n3_41888, c2_41886}, 2))}; invoke(t83716, NM(431), SITE(53081), t83717, uint32_t(3)); }); });
if (less(t_41897, Value(4.4), 1)) {
(void)({ const Value t83718 = p_41904; ({ const Value t83719[] = {hx7_41891, hy2_41892, Value((R3_41893 * 0.7)), Value(((-1.0) + (num(t_41897) * 9.0))), Value((1.0 + (num(t_41897) * 9.0))), TX(4503), Value(0.02)}; invoke(t83718, NM(175), SITE(53082), t83719, uint32_t(7)); }); });
}
return undefined;
}
// function 161964
Value w5859(const Call& c) { (void)c;     Value q2_42196 = c[0]; 
return (truthy(element(q2_42196, 4.0)) ? ({ Arr* t84203 = array(2); spread(t84203, ({ const Value t84204 = q2_42196; ({ const Value t84205[] = {Value(0.0), Value(4.0)}; invoke(t84204, NM(211), SITE(53356), t84205, uint32_t(2)); }); })); t84203->push(Value(4.0)); Value{t84203}; }) : q2_42196);
}
// function 162969
Value w5878(const Call& c) { (void)c;   const Value st4_42296 = c.fn->held_()[0]; const Value q2_42298 = c.fn->held_()[1]; const Value id_42297 = c.fn->held_()[2];   
return ({ const bool t84369 = equal(get(st4_42296, NM(2039), SITE(53451)), q2_42298); !t84369 ? Value(t84369) : f5877(0.0, id_42297, st4_42296, q2_42298); });
}
// at 164602
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42606 = c.fn->held_()[0]; const double B12_42609 = num(c.fn->held_()[1]); const double A3_42608 = num(c.fn->held_()[2]); const Value d_42603 = c.fn->held_()[3]; const Value P14_42604 = c.fn->held_()[4];  Value t_42612 = c[0]; 
Value o_42613 = made(SHAPE(1026), {TX(4424), add(a2_42606, Value(0.95)), Value((-1.0)), (less(t_42612, Value(B12_42609), 0) ? TX(920) : TX(919)), TX(4315), TX(4603), t_42612}); Value y_42614 = ({ Obj* t84905 = object(6); t84905->put(NM(909), TX(2880)); t84905->put(NM(7), a2_42606); t84905->put(NM(114), Value(1.0)); t84905->put(NM(113), (less(t_42612, Value(A3_42608), 0) ? TX(762) : (less(t_42612, Value((B12_42609 + 1.4)), 0) ? TX(61) : TX(674)))); t84905->put(NM(122), t_42612); copyInto(t84905, (less(t_42612, Value((B12_42609 + 1.4)), 1) ? made(SHAPE(104), {TX(623)}) : Value(0.0))); Value{t84905}; });
(void)({ const Value t84906 = ((less(t_42612, Value(B12_42609), 1) && less(t_42612, Value((B12_42609 + 1.4)), 0)) ? made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin(((num(t_42612) - B12_42609) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_42614, NM(633), t84906, SITE(53891)); t84906; });
if (!truthy(get(y_42614, NM(633), SITE(53892)))) {
(void)eraseName(y_42614, NM(633));
}
if ((less(t_42612, Value(B12_42609), 1) && less(t_42612, Value((B12_42609 + 1.4)), 0))) {
(void)({ const Value t84907 = made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin((((num(t_42612) - B12_42609) * 6.0) - 2.0)))))}); set(o_42613, NM(633), t84907, SITE(53893)); t84907; });
}
return ({ Obj* t84908 = object(4); t84908->put(NM(930), Value(object())); copyInto(t84908, (truthy(({ const Value t84909[] = {t_42612, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84909, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {listed({o_42613, y_42614})}))); t84908->put(NM(179), made(SHAPE(1019), {({ const Value t84910[] = {get(d_42603, NM(2052), SITE(53894))}; call(G.sec6_5266, undefined, t84910, uint32_t(1)); }), Value(0.0)})); t84908->put(NM(359), (truthy(({ const Value t84911[] = {t_42612, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84911, uint32_t(3)); })) ? listed({Value(function(w5953, "", 1, {P14_42604, d_42603, t_42612, Value(A3_42608)}, 2))}) : (less(t_42612, Value(B12_42609), 1) ? listed({Value(function(w5954, "", 1, {t_42612, Value(B12_42609), a2_42606}, 2))}) : Value(array())))); Value{t84908}; });
}
// bust2 169007
Value f5985(Value p_42778, Value who4_42779, double a2_42780, Value b_42781, double s2_42782, Value o_42783) { Globals& G = *now_; if (missing(o_42783)) o_42783 = Value(object()); 
Value f3_42784 = ({ const Value t85319 = element(G.FACES_5456, who4_42779); truthy(t85319) ? t85319 : get(G.FACES_5456, NM(2002), SITE(54227)); }); Value t_42785 = ({ Value t85321 = ({ const Value t85320 = get(o_42783, NM(122), SITE(54228)); truthy(t85320) ? t85320 : Value(0.0); }); add(t85321, Value((num(lengthOf(who4_42779, SITE(54229))) * 1.3))); }); double breath_42786 = (0.004 * num(({ const Value t85322[] = {Value((num(t_42785) * 1.7))}; call(G.sin10_5453, undefined, t85322, uint32_t(1)); }))); Value d_42787 = ({ const Value t85323 = get(o_42783, NM(114), SITE(54230)); truthy(t85323) ? t85323 : Value(1.0); }); Value old3_42788 = ({ const Value t85324[] = {Value(((num(get(f3_42784, NM(1136), SITE(54231))) * 1.2) - 0.3))}; call(G.clamp8_1489, undefined, t85324, uint32_t(1)); }); Value fat_42789 = ({ const Value t85325 = get(f3_42784, NM(142), SITE(54232)); truthy(t85325) ? t85325 : Value(0.0); }); double W8_42790 = (truthy(get(f3_42784, NM(181), SITE(54234))) ? 0.92 : (truthy(get(f3_42784, NM(344), SITE(54233))) ? 0.94 : 1.04)); Value c2_42791 = ({ const Value t85326 = get(o_42783, NM(1021), SITE(54235)); truthy(t85326) ? t85326 : get(f3_42784, NM(1021), SITE(54236)); }); double lw_42792 = 0.0042; double sway2_42793 = ({ double t85328 = (truthy(get(o_42783, NM(523), SITE(54237))) ? 0.0 : 0.012); (t85328 * num(({ const Value t85327[] = {Value((num(t_42785) * 0.55))}; call(G.sin10_5453, undefined, t85327, uint32_t(1)); }))); });
(void)({ const Value t85329 = p_42778; ({ const Value t85330[] = {Value(a2_42780), b_42781, Value(function(w5986, "", 1, {f3_42784, c2_42791, d_42787, o_42783, Value(W8_42790), fat_42789, Value(lw_42792), Value(breath_42786), old3_42788, Value(sway2_42793)}, 2)), Value(0.0), Value((num(d_42787) * s2_42782)), Value(s2_42782)}; invoke(t85329, NM(431), SITE(54238), t85330, uint32_t(6)); }); });
return undefined;
}
// function 174674
Value w6067(const Call& c) { Globals& G = *now_; (void)c;     Value k_43052 = c[0]; 
return glue({TX(4876), Value(((num(k_43052) * 4.0) + 0.5)), TX(4877), Value((11.0 - (2.5 * num(k_43052)))), TX(4878), Value((4.0 + (2.5 * num(k_43052)))), TX(4879), Value((less(k_43052, get(G.S36_5584, NM(422), SITE(55313)), 2) ? 1.0 : 0.28)), TX(4880)});
}
// function 303
Value w6143(const Call& c) { (void)c;   const Value F6_43247 = c.fn->held_()[0];  Value id_43251 = c[0]; 
return ({ const Value t87632 = get(F6_43247, NM(631), SITE(56730)); ({ const Value t87633[] = {id_43251}; invoke(t87632, NM(2359), SITE(56731), t87633, uint32_t(1)); }); });
}
// figured 1107
Value w6263(const Call& c) { (void)c;   const Value SANS3_43712 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value mix40_43699 = c.fn->held_()[2]; const Value U2_43709 = c.fn->held_()[3];  Value p_43749 = c[0]; Value x_43750 = c[1]; Value y_43751 = c[2]; Value r_43752 = c[3]; Value km_43753 = c[4]; const Value t88661 = c[5]; needObject(t88661); Value a0_43754 = get(t88661, NM(2505), SITE(57697)); Value a1_43755 = get(t88661, NM(2506), SITE(57698)); Value t88662 = get(t88661, NM(304), SITE(57699)); if (t88662.undef()) t88662 = Value(20.0); Value every_43756 = t88662; Value t88663 = get(t88661, NM(182), SITE(57700)); if (t88663.undef()) t88663 = Value(9.0); Value h4_43757 = t88663; Value t88664 = get(t88661, NM(239), SITE(57701)); if (t88664.undef()) t88664 = TX(5161); Value ink_43758 = t88664; Value t88665 = get(t88661, NM(121), SITE(57702)); if (t88665.undef()) t88665 = SANS3_43712; Value st4_43759 = t88665; Value t88666 = get(t88661, NM(431), SITE(57703)); if (t88666.undef()) t88666 = Value(0.7); Value q2_43760 = t88666; Value t88667 = get(t88661, NM(171), SITE(57704)); if (t88667.undef()) t88667 = listed({Value(0.15), Value(0.1)}); Value L3_43761 = t88667; Value t88668 = get(t88661, NM(770), SITE(57705)); if (t88668.undef()) t88668 = listed({Value(2.6), Value(1.6)}); Value W8_43762 = t88668; Value t88669 = get(t88661, NM(344), SITE(57706)); if (t88669.undef()) t88669 = Value(999.0); Value thin2_43763 = t88669; Value t88670 = get(t88661, NM(2461), SITE(57707)); if (t88670.undef()) t88670 = Value(0.34); Value fit3_43764 = t88670; Value t88671 = get(t88661, NM(1638), SITE(57708)); if (t88671.undef()) t88671 = Value(0.0); Value skip_43765 = t88671; Value t88672 = get(t88661, NM(88), SITE(57709)); if (t88672.undef()) t88672 = Value(0.0); Value base10_43766 = t88672; 
Value top2_43767 = f6261(km_43753, U2_43709); Value from3_43768 = (f6260(U2_43709) ? Value(0.0) : base10_43766); double n3_43769 = (num(top2_43767) / 10.0); double H6_43770 = Jmax(num(h4_43757), (7.0 / num(get(p_43749, NM(135), SITE(57710)))));

Value l_43775 = f6266(every_43756, thin2_43763, n3_43769, skip_43765, from3_43768);
for (Walk t88673(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t88673.next();) { Value e_43794 = t88673.now();
{
if (truthy(f6267(l_43775, H6_43770, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751, st4_43759, fit3_43764))) {
break;
}
if (less(e_43794, every_43756, 3)) {
(void)(l_43775 = f6266(e_43794, Value(999.0), n3_43769, skip_43765, from3_43768));
}
}
}
{ double i_43795 = 0.0;
for (; (i_43795 <= n3_43769); (i_43795 = (i_43795 + 1.0))) {
{
Value a2_43796 = ({ const Value t88675[] = {({ const Value t88676[] = {a0_43754, a1_43755, Value((i_43795 / n3_43769))}; call(mix40_43699, undefined, t88676, uint32_t(3)); })}; call(clk2_43698, undefined, t88675, uint32_t(1)); }); double c2_43797 = std::cos(num(a2_43796)); double s2_43798 = std::sin(num(a2_43796)); double b_43799 = Jmod(i_43795, 2.0);
(void)({ const Value t88677 = p_43749; ({ const Value t88678[] = {ink_43758, element(W8_43762, b_43799), add(x_43750, Value((c2_43797 * num(r_43752)))), add(y_43751, Value((s2_43798 * num(r_43752)))), add(x_43750, Value(({ double t88679 = (c2_43797 * num(r_43752)); (t88679 * (1.0 - num(element(L3_43761, b_43799)))); }))), add(y_43751, Value(({ double t88680 = (s2_43798 * num(r_43752)); (t88680 * (1.0 - num(element(L3_43761, b_43799)))); })))}; invoke(t88677, NM(48), SITE(57711), t88678, uint32_t(6)); }); });
}
} }
for (Walk t88681(l_43775); t88681.next();) { Value i_43800 = t88681.now();
{
const Value t88682 = listOf(f6265(i_43800, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value a2_43801 = element(t88682, 0.0); Value b_43802 = element(t88682, 1.0);
(void)({ const Value t88683 = p_43749; ({ const Value t88684[] = {Value(toStr(Value((num(i_43800) * 10.0)))), a2_43801, b_43802, h4_43757, ink_43758, ({ Obj* t88685 = object(2); copyInto(t88685, st4_43759); t88685->put(NM(2461), Value((num(r_43752) * num(fit3_43764)))); Value{t88685}; })}; invoke(t88683, NM(2508), SITE(57712), t88684, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3091
Value w6430(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44920 = c.fn->held_()[2]; const Value N8_44925 = c.fn->held_()[3];  Value f3_44928 = c[0]; Value i_44929 = c[1]; 
const Value t91650 = listOf(element(get(self, NM(1154), SITE(59427)), i_44929)); Value X_44930 = element(t91650, 0.0); Value y_44931 = element(t91650, 1.0); Value d_44932 = element(t91650, 2.0); Value w_44933 = ({ const Value t91651[] = {Value((num(d_44932) * (134.0 - (88.0 * num(({ const Value t91652[] = {f3_44928, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91652, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91651, uint32_t(1)); }); double c2_44934 = std::cos(num(w_44933)); double s2_44935 = std::sin(num(w_44933));
(void)({ const Value t91653 = p_44920; ({ const Value t91654[] = {N8_44925, Value(1.9), add(X_44930, Value((c2_44934 * 17.0))), add(y_44931, Value((s2_44935 * 17.0))), add(X_44930, Value((c2_44934 * 31.5))), add(y_44931, Value((s2_44935 * 31.5)))}; invoke(t91653, NM(48), SITE(59428), t91654, uint32_t(6)); }); });
return undefined;
}
// function 4198
Value w6488(const Call& c) { (void)c;   const Value g_45297 = c.fn->held_()[0];  Value s2_45298 = c[0]; 
return ({ const Value t92272 = g_45297; ({ Arr* t92273 = array(1); spread(t92273, s2_45298); const Value t92273r = invoke(t92272, NM(43), SITE(59832), t92273->a, uint32_t(t92273->n)); keep(t92273); t92273r; }); });
}
// back 5160
Value w6586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45805 = c[0]; Value S37_45806 = c[1]; 
Value x_45807 = get(p_45805, NM(7), SITE(60775));
(void)({ const Value t93745 = p_45805; ({ const Value t93746[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t93747 = p_45805; ({ const Value t93748[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5998), TX(5999), TX(6000)}; invoke(t93747, NM(1062), SITE(60776), t93748, uint32_t(7)); }); })}; invoke(t93745, NM(82), SITE(60777), t93746, uint32_t(6)); }); });
for (Walk t93749(listed({Value((-1.0)), Value(1.0)})); t93749.next();) { Value m3_45810 = t93749.now();
{
(void)({ const Value t93750 = p_45805; ({ const Value t93751[] = {Value(((num(m3_45810) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5624), TX(5523)}; invoke(t93750, NM(82), SITE(60778), t93751, uint32_t(7)); }); });
(void)({ const Value t93752 = p_45805; ({ const Value t93753[] = {Value((num(m3_45810) * 74.0)), Value((-84.0)), Value(4.6), m3_45810}; invoke(t93752, NM(2523), SITE(60779), t93753, uint32_t(4)); }); });
}
}
(void)({ const Value t93754 = p_45805; ({ const Value t93755[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6001)}; invoke(t93754, NM(278), SITE(60780), t93755, uint32_t(3)); }); });
(void)({ const Value t93756 = p_45805; ({ const Value t93757[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6002), TX(5157), Value(1.4)}; invoke(t93756, NM(278), SITE(60781), t93757, uint32_t(5)); }); });
(void)({ const Value t93758 = p_45805; ({ const Value t93759[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4016)}; invoke(t93758, NM(2520), SITE(60782), t93759, uint32_t(5)); }); });
for (Walk t93760(listed({listed({Value((-88.0)), TX(6003)}), listed({Value(88.0), TX(6004)})})); t93760.next();) { const Value t93761 = listOf(t93760.now()); Value px3_45811 = element(t93761, 0.0); Value n4_45812 = element(t93761, 1.0);
{
(void)({ const Value t93762 = p_45805; ({ const Value t93763[] = {px3_45811, Value((-36.0)), Value(11.5), TX(5157)}; invoke(t93762, NM(231), SITE(60783), t93763, uint32_t(4)); }); });
{ double i_45813 = 0.0;
for (; (i_45813 < 14.0); (i_45813 = (i_45813 + 1.0))) {
{
double a2_45814 = (({ double t93765 = i_45813; (t93765 * G.TAU2_97); }) / 14.0);
(void)({ const Value t93766 = p_45805; ({ const Value t93767[] = {TX(5216), Value(1.6), add(px3_45811, Value((std::cos(a2_45814) * 7.0))), Value(((-36.0) + (std::sin(a2_45814) * 7.0))), add(px3_45811, Value((std::cos(a2_45814) * 10.8))), Value(((-36.0) + (std::sin(a2_45814) * 10.8)))}; invoke(t93766, NM(48), SITE(60784), t93767, uint32_t(6)); }); });
}
} }
(void)({ const Value t93768 = p_45805; ({ const Value t93769[] = {px3_45811, Value((-36.0)), Value(7.0), TX(5507)}; invoke(t93768, NM(231), SITE(60785), t93769, uint32_t(4)); }); });
(void)({ const Value t93770 = p_45805; ({ const Value t93771[] = {n4_45812, px3_45811, Value((-15.0)), Value(8.0), TX(6005), made(SHAPE(108), {Value(6.8)})}; invoke(t93770, NM(596), SITE(60786), t93771, uint32_t(6)); }); });
}
}
(void)({ const Value t93772 = p_45805; ({ const Value t93773[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5192), TX(5488), Value(1.2)}; invoke(t93772, NM(82), SITE(60787), t93773, uint32_t(8)); }); });
(void)({ const Value t93774 = p_45805; ({ const Value t93775[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t93776 = p_45805; ({ const Value t93777[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6006), TX(6007)}; invoke(t93776, NM(1062), SITE(60788), t93777, uint32_t(6)); }); })}; invoke(t93774, NM(82), SITE(60789), t93775, uint32_t(6)); }); });
(void)({ const Value t93778 = p_45805; ({ const Value t93779[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5192), TX(5488), Value(1.2)}; invoke(t93778, NM(82), SITE(60790), t93779, uint32_t(8)); }); });
(void)({ const Value t93780 = p_45805; ({ const Value t93781[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t93782 = p_45805; ({ const Value t93783[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6006), TX(6007)}; invoke(t93782, NM(1062), SITE(60791), t93783, uint32_t(6)); }); })}; invoke(t93780, NM(82), SITE(60792), t93781, uint32_t(6)); }); });
{ double i_45815 = 0.0;
for (; (i_45815 < 40.0); (i_45815 = (i_45815 + 1.0))) {
(void)({ const Value t93785 = p_45805; ({ const Value t93786[] = {({ const Value t93787 = self; ({ const Value t93788[] = {Value((i_45815 / 40.0))}; invoke(t93787, NM(83), SITE(60793), t93788, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t93789 = self; ({ const Value t93790[] = {Value((i_45815 / 40.0))}; invoke(t93789, NM(635), SITE(60794), t93790, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t93791 = self; ({ const Value t93792[] = {Value((i_45815 / 40.0))}; invoke(t93791, NM(635), SITE(60795), t93792, uint32_t(1)); }); })))), TX(6007)}; invoke(t93785, NM(214), SITE(60796), t93786, uint32_t(5)); }); });
} }
double n3_45808 = ({ Value t93793 = get(S37_45806, NM(288), SITE(60797)); (num(t93793) / num(get(S37_45806, NM(2534), SITE(60798)))); }); Value e_45809 = ({ const Value t93794 = p_45805; ({ const Value t93795[] = {S37_45806, Value((196.0 / n3_45808)), Value(9.6), Value(1.0)}; invoke(t93794, NM(304), SITE(60799), t93795, uint32_t(4)); }); });
{ Value i_45816 = Value(0.0);
for (; less(i_45816, Value(n3_45808), 2); (void)(i_45816 = add(i_45816, e_45809))) {
(void)({ const Value t93797 = p_45805; ({ const Value t93798[] = {Value(toStr(Value(({ double t93800 = ({ Value t93799 = i_45816; (num(t93799) * num(get(S37_45806, NM(2534), SITE(60800)))); }); (t93800 / num(get(S37_45806, NM(2511), SITE(60801)))); })))), ({ const Value t93801[] = {({ const Value t93802 = self; ({ const Value t93803[] = {Value((num(i_45816) / n3_45808))}; invoke(t93802, NM(83), SITE(60802), t93803, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_98, undefined, t93801, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6008), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93797, NM(37), SITE(60803), t93798, uint32_t(6)); }); });
} }
{ Value q2_45817 = ({ const Value t93805 = self; ({ const Value t93806[] = {Value(({ Value t93807 = get(S37_45806, NM(1097), SITE(60804)); (num(t93807) / num(get(S37_45806, NM(288), SITE(60805)))); }))}; invoke(t93805, NM(83), SITE(60806), t93806, uint32_t(1)); }); });
for (; less(q2_45817, Value(97.0), 0); (void)(q2_45817 = add(q2_45817, Value(5.0)))) {
(void)({ const Value t93808 = p_45805; ({ const Value t93809[] = {q2_45817, Value(47.4), Value(3.0), Value(2.4), TX(6008)}; invoke(t93808, NM(214), SITE(60807), t93809, uint32_t(5)); }); });
} }
(void)({ const Value t93810 = p_45805; ({ const Value t93811[] = {add(add(TX(5175), get(S37_45806, NM(2511), SITE(60808))), TX(5919)), Value(0.0), Value(69.6), Value(7.4), TX(6008), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93810, NM(596), SITE(60809), t93811, uint32_t(6)); }); });
(void)({ const Value t93812 = p_45805; ({ const Value t93813[] = {get(G.U_21, NM(115), SITE(60810)), Value(53.0), Value((-21.4)), Value(7.0), TX(6008), made(SHAPE(1172), {TX(9), Value(700.0), Value(21.0)})}; invoke(t93812, NM(37), SITE(60811), t93813, uint32_t(6)); }); });
return undefined;
}
// back 5341
Value w6602(const Call& c) { Globals& G = *now_; (void)c;     Value p_45880 = c[0]; Value S37_45881 = c[1]; 
Value x_45882 = get(p_45880, NM(7), SITE(60939));
Box* s2_45883 = box(Value(9.0));
Value edge5_45885 = Value(array());

(void)f6604((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_45885, s2_45883);
(void)f6604(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_45885, s2_45883);
(void)f6604(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_45885, s2_45883);
(void)f6604((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_45885, s2_45883);
(void)({ const Value t94019 = p_45880; ({ const Value t94020[] = {({ const Value t94021 = edge5_45885; ({ const Value t94022[] = {Value(function(w6605, "", 2, {}, 2))}; invoke(t94021, NM(16), SITE(60940), t94022, uint32_t(1)); }); }), Value(0.0), TX(6047)}; invoke(t94019, NM(278), SITE(60941), t94020, uint32_t(3)); }); });
(void)({ const Value t94023 = p_45880; ({ const Value t94024[] = {edge5_45885, Value(0.0), TX(6048)}; invoke(t94023, NM(278), SITE(60942), t94024, uint32_t(3)); }); });
(void)({ const Value t94025 = x_45882; invoke(t94025, NM(31), SITE(60943), nullptr, uint32_t(0)); });
(void)({ const Value t94026 = x_45882; invoke(t94026, NM(290), SITE(60944), nullptr, uint32_t(0)); });
{ double i_45897 = (-100.0);
for (; (i_45897 < 100.0); (void)(i_45897 = (i_45897 + 7.0))) {
(void)({ const Value t94028 = p_45880; ({ const Value t94029[] = {TX(6049), Value(1.6), Value((-115.0)), Value(i_45897), Value(115.0), Value((i_45897 + 2.0))}; invoke(t94028, NM(48), SITE(60945), t94029, uint32_t(6)); }); });
} }
(void)({ const Value t94030 = p_45880; ({ const Value t94031[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6050)}; invoke(t94030, NM(82), SITE(60946), t94031, uint32_t(6)); }); });
(void)({ const Value t94032 = x_45882; invoke(t94032, NM(38), SITE(60947), nullptr, uint32_t(0)); });
for (Walk t94033(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t94033.next();) { const Value t94034 = listOf(t94033.now()); Value a2_45898 = element(t94034, 0.0); Value b_45899 = element(t94034, 1.0); Value r_45900 = element(t94034, 2.0);
{
(void)({ const Value t94035 = x_45882; invoke(t94035, NM(31), SITE(60948), nullptr, uint32_t(0)); });
(void)({ const Value t94036 = x_45882; ({ const Value t94037[] = {a2_45898, b_45899}; invoke(t94036, NM(180), SITE(60949), t94037, uint32_t(2)); }); });
(void)({ const Value t94038 = x_45882; ({ const Value t94039[] = {r_45900}; invoke(t94038, NM(556), SITE(60950), t94039, uint32_t(1)); }); });
(void)({ const Value t94040 = p_45880; ({ const Value t94041[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6051), TX(6052), Value(0.8)}; invoke(t94040, NM(82), SITE(60951), t94041, uint32_t(8)); }); });
(void)({ const Value t94042 = x_45882; invoke(t94042, NM(38), SITE(60952), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94043 = TX(82); set(x_45882, NM(157), t94043, SITE(60953)); t94043; });
(void)({ const Value t94044 = p_45880; ({ const Value t94045[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3860), ({ const Value t94046 = p_45880; ({ const Value t94047[] = {S37_45881, Value(0.0)}; invoke(t94046, NM(1385), SITE(60954), t94047, uint32_t(2)); }); }), ({ const Value t94048 = p_45880; ({ const Value t94049[] = {S37_45881, get(S37_45881, NM(288), SITE(60955))}; invoke(t94048, NM(1385), SITE(60956), t94049, uint32_t(2)); }); })}; invoke(t94044, NM(47), SITE(60957), t94045, uint32_t(7)); }); });
(void)({ const Value t94050 = TX(666); set(x_45882, NM(157), t94050, SITE(60958)); t94050; });
(void)({ const Value t94051 = p_45880; ({ const Value t94052[] = {S37_45881, Value(76.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6053), TX(6053), Value(0.0)}), TX(6054)})}; invoke(t94051, NM(2509), SITE(60959), t94052, uint32_t(3)); }); });
(void)({ const Value t94053 = p_45880; ({ const Value t94054[] = {S37_45881, Value(53.0), Value(17.0), TX(6053), made(SHAPE(1112), {made(SHAPE(1177), {Value(0.62), Value(0.13), Value(0.9), TX(82), Value(0.07)}), TX(6054)})}; invoke(t94053, NM(2510), SITE(60960), t94054, uint32_t(5)); }); });
(void)({ const Value t94055 = TX(6054); set(x_45882, NM(158), t94055, SITE(60961)); t94055; });
(void)({ const double t94056 = 2.4; set(x_45882, NM(162), Value(t94056), SITE(60962)); t94056; });
(void)({ const Value t94057 = x_45882; invoke(t94057, NM(159), SITE(60963), nullptr, uint32_t(0)); });
Value A3_45887 = ({ const Value t94058 = p_45880; ({ const Value t94059[] = {S37_45881, get(S37_45881, NM(1097), SITE(60964))}; invoke(t94058, NM(1385), SITE(60965), t94059, uint32_t(2)); }); }); Value Z6_45888 = ({ const Value t94060 = p_45880; ({ const Value t94061[] = {S37_45881, get(S37_45881, NM(288), SITE(60966))}; invoke(t94060, NM(1385), SITE(60967), t94061, uint32_t(2)); }); });
{ double i_45901 = 0.0;
for (; (i_45901 <= 22.0); (i_45901 = (i_45901 + 1.0))) {
{
Value q2_45902 = ({ const Value t94063[] = {A3_45887, Z6_45888, Value((i_45901 / 22.0))}; call(G.mix_100, undefined, t94063, uint32_t(3)); }); double k_45903 = (truthy(double(i32(i_45901) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t94064 = x_45882; ({ const Value t94065[] = {Value(((-2.0) + (std::cos(num(q2_45902)) * k_45903))), Value(((-8.0) + (std::sin(num(q2_45902)) * k_45903)))}; invoke(t94064, NM(165), SITE(60968), t94065, uint32_t(2)); }); });
}
} }
(void)({ const Value t94066 = x_45882; invoke(t94066, NM(163), SITE(60969), nullptr, uint32_t(0)); });
(void)({ const Value t94067 = p_45880; ({ const Value t94068[] = {add(TX(6055), get(S37_45881, NM(2511), SITE(60970))), Value((-2.0)), Value(34.0), Value(10.5), TX(6056), made(SHAPE(1155), {TX(4623), Value(700.0), Value(62.0)})}; invoke(t94067, NM(37), SITE(60971), t94068, uint32_t(6)); }); });
for (Walk t94069(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6057)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6058)})})); t94069.next();) { const Value t94070 = listOf(t94069.now()); Value a2_45904 = element(t94070, 0.0); Value b_45905 = element(t94070, 1.0); Value w_45906 = element(t94070, 2.0); Value h4_45907 = element(t94070, 3.0); Value r_45908 = element(t94070, 4.0); Value c2_45909 = element(t94070, 5.0);
{
(void)({ const Value t94071 = x_45882; invoke(t94071, NM(31), SITE(60972), nullptr, uint32_t(0)); });
(void)({ const Value t94072 = x_45882; ({ const Value t94073[] = {a2_45904, b_45905}; invoke(t94072, NM(180), SITE(60973), t94073, uint32_t(2)); }); });
(void)({ const Value t94074 = x_45882; ({ const Value t94075[] = {r_45908}; invoke(t94074, NM(556), SITE(60974), t94075, uint32_t(1)); }); });
(void)({ const Value t94076 = p_45880; ({ const Value t94077[] = {Value((((-num(w_45906)) / 2.0) + 1.5)), Value((((-num(h4_45907)) / 2.0) + 2.5)), w_45906, h4_45907, Value(0.0), TX(6059)}; invoke(t94076, NM(82), SITE(60975), t94077, uint32_t(6)); }); });
(void)({ const Value t94078 = p_45880; ({ const Value t94079[] = {Value(((-num(w_45906)) / 2.0)), Value(((-num(h4_45907)) / 2.0)), w_45906, h4_45907, Value(0.0), c2_45909}; invoke(t94078, NM(82), SITE(60976), t94079, uint32_t(6)); }); });
(void)({ const Value t94080 = x_45882; invoke(t94080, NM(38), SITE(60977), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94081 = p_45880; ({ const Value t94082[] = {TX(6060), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t94081, NM(48), SITE(60978), t94082, uint32_t(10)); }); });
(void)({ const Value t94083 = p_45880; ({ const Value t94084[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6060)}; invoke(t94083, NM(82), SITE(60979), t94084, uint32_t(6)); }); });
return undefined;
}
// wing 5508
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45952 = c[0]; Value m3_45953 = c[1]; Value f0_45954 = c[2]; Value f1_45955 = c[3]; Value c2_45956 = c[4]; 
if (less(f1_45955, f0_45954, 2)) {
return undefined;
}
Value x_45957 = get(p_45952, NM(7), SITE(61081)); double n3_45958 = Jmax(2.0, std::ceil(((num(f1_45955) - num(f0_45954)) * 22.0)));
(void)({ const Value t94243 = x_45957; invoke(t94243, NM(159), SITE(61082), nullptr, uint32_t(0)); });
{ double i_45959 = 0.0;
for (; (i_45959 <= n3_45958); (i_45959 = (i_45959 + 1.0))) {
{
const Value t94248 = listOf(({ const Value t94245 = self; ({ const Value t94246[] = {({ const Value t94247[] = {f0_45954, f1_45955, Value((i_45959 / n3_45958))}; call(G.mix_100, undefined, t94247, uint32_t(3)); }), m3_45953}; invoke(t94245, NM(53), SITE(61083), t94246, uint32_t(2)); }); })); Value a2_45960 = element(t94248, 0.0); Value b_45961 = element(t94248, 1.0);
(void)({ const Value t94249 = x_45957; ({ const Value t94250[] = {a2_45960, b_45961}; invoke(t94249, NM(165), SITE(61084), t94250, uint32_t(2)); }); });
}
} }
{ double i_45962 = n3_45958;
for (; (i_45962 >= 0.0); (i_45962 = (i_45962 - 1.0))) {
{
Value f3_45963 = ({ const Value t94252[] = {f0_45954, f1_45955, Value((i_45962 / n3_45958))}; call(G.mix_100, undefined, t94252, uint32_t(3)); }); const Value t94255 = listOf(({ const Value t94253 = self; ({ const Value t94254[] = {f3_45963, m3_45953}; invoke(t94253, NM(53), SITE(61085), t94254, uint32_t(2)); }); })); Value a2_45964 = element(t94255, 0.0); Value b_45965 = element(t94255, 1.0);
(void)({ const Value t94256 = x_45957; ({ const Value t94257[] = {add(a2_45964, Value((num(m3_45953) * 5.0))), ({ Value t94258 = add(b_45965, Value(7.0)); add(t94258, Value((num(f3_45963) * 20.0))); })}; invoke(t94256, NM(165), SITE(61086), t94257, uint32_t(2)); }); });
}
} }
(void)({ const Value t94259 = x_45957; invoke(t94259, NM(164), SITE(61087), nullptr, uint32_t(0)); });
(void)({ const Value t94260 = c2_45956; set(x_45957, NM(25), t94260, SITE(61088)); t94260; });
(void)({ const Value t94261 = x_45957; invoke(t94261, NM(161), SITE(61089), nullptr, uint32_t(0)); });
return undefined;
}
// function 5660
Value w6623(const Call& c) { (void)c;      
return TX(6140);
}
// cell 5722
Value w6633(const Call& c) { (void)c; Value self = c.self;    Value p_46060 = c[0]; Value f3_46061 = c[1]; Value c2_46062 = c[2]; 
Value x_46063 = ({ const Value t94566 = self; ({ const Value t94567[] = {f3_46061}; invoke(t94566, NM(83), SITE(61284), t94567, uint32_t(1)); }); }); Value y_46064 = ({ const Value t94568 = self; ({ const Value t94569[] = {f3_46061}; invoke(t94568, NM(241), SITE(61285), t94569, uint32_t(1)); }); });
(void)({ const Value t94570 = p_46060; ({ const Value t94571[] = {listed({Value(((num(x_46063) - 2.6) + 4.0)), Value((num(y_46064) - 22.0)), add(add(x_46063, Value(2.4)), Value(4.0)), Value((num(y_46064) - 24.5)), Value((num(add(x_46063, Value(2.4))) - 4.0)), y_46064, Value(((num(x_46063) - 2.6) - 4.0)), add(y_46064, Value(2.5))})}; invoke(t94570, NM(244), SITE(61286), t94571, uint32_t(1)); }); });
(void)({ const Value t94572 = c2_46062; set(get(p_46060, NM(7), SITE(61287)), NM(25), t94572, SITE(61288)); t94572; });
(void)({ const Value t94573 = get(p_46060, NM(7), SITE(61289)); invoke(t94573, NM(161), SITE(61290), nullptr, uint32_t(0)); });
return undefined;
}
// on 7037
Value w6785(const Call& c) { Globals& G = *now_; (void)c;     Value p_46744 = c[0]; Value v_46745 = c[1]; Value t_46746 = c[2]; Value c2_46747 = c[3]; Value D9_46748 = c[4]; 
if (truthy(get(D9_46748, NM(94), SITE(62742)))) {
{
(void)({ const Value t96308 = p_46744; ({ const Value t96309[] = {get(v_46745, NM(899), SITE(62743)), Value(20.0), Value((-2.6)), Value(4.0), TX(5837), G.LEAN_165}; invoke(t96308, NM(2438), SITE(62744), t96309, uint32_t(6)); }); });
(void)({ const Value t96310 = p_46744; ({ const Value t96311[] = {get(G.U_21, NM(115), SITE(62745)), Value(20.0), Value(1.6), Value(1.15), TX(6350)}; invoke(t96310, NM(2554), SITE(62746), t96311, uint32_t(5)); }); });
(void)({ const Value t96312[] = {p_46744, v_46745, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6351), TX(6349), Value(3.1)}; call(G.TEMPS_178, undefined, t96312, uint32_t(8)); });
(void)({ const Value t96313 = D9_46748; ({ const Value t96314[] = {p_46744, TX(6352), Value(20.0), Value(5.4), Value(1.25), TX(6350)}; invoke(t96313, NM(1034), SITE(62747), t96314, uint32_t(6)); }); });
return undefined;
}
}
double r_46749 = 9.2; double y_46750 = (-0.4); double q2_46752 = ({ Value t96315 = get(v_46745, NM(0), SITE(62748)); (num(t96315) / num(get(v_46745, NM(288), SITE(62749)))); });
(void)({ const Value t96316[] = {p_46744, Value(0.0), Value(y_46750), Value(7.9), Value(9.1), f6786(0.0), f6786(({ Value t96317 = get(v_46745, NM(1097), SITE(62750)); (num(t96317) / num(get(v_46745, NM(288), SITE(62751)))); })), TX(1549)}; call(G.wedge_179, undefined, t96316, uint32_t(8)); });
(void)({ const Value t96318[] = {p_46744, Value(0.0), Value(y_46750), Value(7.9), Value(9.1), f6786(({ Value t96319 = get(v_46745, NM(1097), SITE(62752)); (num(t96319) / num(get(v_46745, NM(288), SITE(62753)))); })), f6786(1.0), TX(6353)}; call(G.wedge_179, undefined, t96318, uint32_t(8)); });
if ((q2_46752 > 0.004)) {
(void)({ const Value t96320[] = {p_46744, Value(0.0), Value(y_46750), Value(7.9), Value(9.1), f6786(0.0), f6786(q2_46752), (({ Value t96321 = get(v_46745, NM(0), SITE(62754)); less(t96321, get(v_46745, NM(1097), SITE(62755)), 1); }) ? TX(5846) : TX(5849))}; call(G.wedge_179, undefined, t96320, uint32_t(8)); });
}
{ double i_46754 = 0.0;
for (; ({ double t96323 = i_46754; (t96323 <= (num(get(v_46745, NM(288), SITE(62756))) / 1000.0)); }); (i_46754 = (i_46754 + 1.0))) {
{
Value g_46755 = f6786(({ double t96324 = (i_46754 * 1000.0); (t96324 / num(get(v_46745, NM(288), SITE(62757)))); })); double C5_46756 = std::cos(num(g_46755)); double s2_46757 = std::sin(num(g_46755));
(void)({ const Value t96325 = p_46744; ({ const Value t96326[] = {TX(1513), Value(0.28), Value((C5_46756 * 7.8)), Value((y_46750 + (s2_46757 * 7.8))), Value((C5_46756 * 9.2)), Value((y_46750 + (s2_46757 * 9.2)))}; invoke(t96325, NM(48), SITE(62758), t96326, uint32_t(6)); }); });
(void)({ const Value t96327 = p_46744; ({ const Value t96328[] = {Value(i_46754), Value((C5_46756 * 6.7)), Value((y_46750 + (s2_46757 * 6.7))), Value(1.05), (({ double t96329 = (i_46754 * 1000.0); less(Value(t96329), get(v_46745, NM(1097), SITE(62759)), 3); }) ? TX(5267) : TX(3758)), G.LEAN_165}; invoke(t96327, NM(2438), SITE(62760), t96328, uint32_t(6)); }); });
}
} }
(void)({ const Value t96330 = p_46744; ({ const Value t96331[] = {get(v_46745, NM(35), SITE(62761)), Value(0.0), Value((y_46750 - 0.2)), Value(5.4), TX(5804), made(SHAPE(1135), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t96330, NM(2438), SITE(62762), t96331, uint32_t(6)); }); });
(void)({ const Value t96332 = p_46744; ({ const Value t96333[] = {get(v_46745, NM(899), SITE(62763)), Value(19.0), Value((-2.6)), Value(4.0), TX(5837), G.LEAN_165}; invoke(t96332, NM(2438), SITE(62764), t96333, uint32_t(6)); }); });
(void)({ const Value t96334 = p_46744; ({ const Value t96335[] = {get(G.U_21, NM(115), SITE(62765)), Value(19.0), Value(1.6), Value(1.15), TX(6350)}; invoke(t96334, NM(2554), SITE(62766), t96335, uint32_t(5)); }); });
(void)({ const Value t96336[] = {p_46744, v_46745, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6351), TX(6349), Value(3.1)}; call(G.TEMPS_178, undefined, t96336, uint32_t(8)); });
(void)({ const Value t96337 = D9_46748; ({ const Value t96338[] = {p_46744, TX(6352), Value(19.0), Value(5.4), Value(1.25), TX(6350)}; invoke(t96337, NM(1034), SITE(62767), t96338, uint32_t(6)); }); });
return undefined;
}
// constructor 8254
Value w6933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97904 = null; set(self, NM(122), t97904, SITE(64287)); t97904; });
(void)({ const double t97905 = 0.0; set(self, NM(2413), Value(t97905), SITE(64288)); t97905; });
(void)({ const double t97906 = 0.0; set(self, NM(1271), Value(t97906), SITE(64289)); t97906; });
(void)({ const double t97907 = 0.0; set(self, NM(633), Value(t97907), SITE(64290)); t97907; });
(void)({ const Value t97908 = Value(array()); set(self, NM(457), t97908, SITE(64291)); t97908; });
(void)({ const double t97909 = 0.0; set(self, NM(895), Value(t97909), SITE(64292)); t97909; });
return self;
}
// den 9171
Value w7020(const Call& c) { (void)c;     Value k_47920 = c[0]; Value v_47921 = c[1]; Value c2_47922 = c[2]; 
return (less(k_47920, Value(0.0), 1) ? ({ const Value t99004 = v_47921; ({ const Value t99005[] = {Value(function(w7021, "", 2, {c2_47922, k_47920}, 2))}; invoke(t99004, NM(16), SITE(65138), t99005, uint32_t(1)); }); }) : v_47921);
}
// solid 10900
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_48186 = c[0]; 
Value r_48187 = undefined; Value g_48188 = undefined;
if (equal(lengthOf(s2_48186, SITE(65406)), Value(7.0))) {
{
(void)(r_48187 = ({ const Value t99368[] = {({ const Value t99369 = s2_48186; ({ const Value t99370[] = {Value(1.0), Value(3.0)}; invoke(t99369, NM(211), SITE(65408), t99370, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65407)), undefined, t99368, uint32_t(2)); }));
(void)(g_48188 = ({ const Value t99371[] = {({ const Value t99372 = s2_48186; ({ const Value t99373[] = {Value(3.0), Value(5.0)}; invoke(t99372, NM(211), SITE(65410), t99373, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65409)), undefined, t99371, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_48186, 0.0), TX(1390)) || (num(({ const Value t99374 = s2_48186; ({ const Value t99375[] = {add(({ const Value t99376 = s2_48186; ({ const Value t99377[] = {TX(1)}; invoke(t99376, NM(1031), SITE(65411), t99377, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99374, NM(211), SITE(65412), t99375, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_48189 = ({ const Value t99380 = ({ const Value t99378 = s2_48186; ({ const Value t99379[] = {Value(5.0)}; invoke(t99378, NM(211), SITE(65413), t99379, uint32_t(1)); }); }); ({ const Value t99381[] = {TX(1)}; invoke(t99380, NM(20), SITE(65414), t99381, uint32_t(1)); }); });
(void)(r_48187 = Value(num(element(q2_48189, 0.0))));
(void)(g_48188 = Value(num(element(q2_48189, 1.0))));
}
}
return Value(({ double t99383 = ({ Value t99382 = r_48187; Jmax(num(t99382), num(g_48188)); }); less(Value(t99383), get(G.S4_413, NM(314), SITE(65415)), 2); }));
}
// winevillage 11715
Value w7158(const Call& c) { Globals& G = *now_; (void)c;     Value K_48439 = c[0]; Value i_48440 = c[1]; Value T4_48441 = c[2]; 
const Value t99795 = T4_48441; needObject(t99795); Value r_48442 = get(t99795, NM(126), SITE(65779)); Value R3_48443 = ({ const Value t99796[] = {K_48439}; call(G.river_469, undefined, t99796, uint32_t(1)); }); double g_48444 = ({ double t99797 = Jmax(num(get(T4_48441, NM(235), SITE(65780))), 1.05); (t99797 / num(get(T4_48441, NM(235), SITE(65781)))); }); double m3_48445 = (num(get(T4_48441, NM(235), SITE(65782))) * g_48444); Value X02_48446 = get(T4_48441, NM(83), SITE(65783)); double y02_48447 = ({ Value t99800 = get(T4_48441, NM(8), SITE(65784)); Jmin(num(t99800), num(({ const Value t99798 = K_48439; ({ const Value t99799[] = {(truthy(R3_48443) ? add(get(R3_48443, NM(422), SITE(65785)), Value(2.0)) : Value((-9.0))), get(i_48440, NM(108), SITE(65786))}; invoke(t99798, NM(297), SITE(65787), t99799, uint32_t(2)); }); }))); }); double n3_48448 = (9.0 + double(i32((num(({ const Value t99801[] = {Value(1.0)}; call(r_48442, undefined, t99801, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_48449 = Value(array());
{ double j_48453 = 0.0;
for (; (j_48453 < n3_48448); (j_48453 = (j_48453 + 1.0))) {
{
double a2_48454 = ({ double t99804 = ((j_48453 - (n3_48448 / 2.0)) * 10.4); (t99804 + (num(({ const Value t99803[] = {Value(2.0), Value(j_48453)}; call(r_48442, undefined, t99803, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_48454 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t99805 = l_48449; ({ const Value t99806[] = {listed({Value(a2_48454), Value((truthy(Jmod(j_48453, 2.0)) ? (5.0 + (3.0 * num(({ const Value t99807[] = {Value(3.0), Value(j_48453)}; call(r_48442, undefined, t99807, uint32_t(2)); })))) : 0.0)), Value(j_48453)})}; invoke(t99805, NM(2), SITE(65788), t99806, uint32_t(1)); }); });
}
} }
(void)({ const Value t99808 = l_48449; ({ const Value t99809[] = {Value(function(w7159, "", 2, {}, 2))}; invoke(t99808, NM(67), SITE(65789), t99809, uint32_t(1)); }); });
Value P14_48450 = ({ const Value t99810[] = {K_48439, X02_48446, Value(y02_48447), Value(m3_48445), get(T4_48441, NM(48), SITE(65790))}; call(G.pen_465, undefined, t99810, uint32_t(5)); }); Value wall4_48451 = listed({({ const Value t99811 = T4_48441; ({ const Value t99812[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t99811, NM(240), SITE(65791), t99812, uint32_t(1)); }); }), ({ const Value t99813 = K_48439; ({ const Value t99814[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t99815 = get(K_48439, NM(171), SITE(65792)); ({ const Value t99816[] = {({ const Value t99817[] = {Value(8.0)}; call(r_48442, undefined, t99817, uint32_t(1)); })}; invoke(t99815, NM(264), SITE(65793), t99816, uint32_t(1)); }); }))))}; invoke(t99813, NM(233), SITE(65794), t99814, uint32_t(2)); }); })}); Value slate_48452 = (less(get(K_48439, NM(332), SITE(65797)), Value(0.4), 1) ? ({ const Value t99818 = T4_48441; ({ const Value t99819[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99818, NM(240), SITE(65795), t99819, uint32_t(1)); }); }) : ({ const Value t99820 = T4_48441; ({ const Value t99821[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t99820, NM(240), SITE(65796), t99821, uint32_t(1)); }); }));
(void)({ const double t99822 = 0.8; set(get(K_48439, NM(128), SITE(65798)), NM(162), Value(t99822), SITE(65799)); t99822; });
for (Walk t99823(l_48449); t99823.next();) { const Value t99824 = listOf(t99823.now()); Value a2_48457 = element(t99824, 0.0); Value up6_48458 = element(t99824, 1.0); Value j_48459 = element(t99824, 2.0);
if (truthy(up6_48458)) {
(void)({ Value t99827 = add(X02_48446, Value((num(a2_48457) * m3_48445))); double t99828 = (y02_48447 - (num(up6_48458) * m3_48445)); f190(K_48439, t99827, Value(t99828), Value((m3_48445 * 0.95)), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99825[] = {Value(4.0), j_48459}; call(r_48442, undefined, t99825, uint32_t(2)); }))))), Value(2.0), add(get(i_48440, NM(106), SITE(65800)), j_48459), get(T4_48441, NM(240), SITE(65801)), get(T4_48441, NM(48), SITE(65802)), Value(less(({ const Value t99826[] = {Value(6.0), j_48459}; call(r_48442, undefined, t99826, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99829 = P14_48450; ({ const Value t99830[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_48451}; invoke(t99829, NM(82), SITE(65803), t99830, uint32_t(5)); }); });
(void)({ const Value t99831 = P14_48450; ({ const Value t99832[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_48452}; invoke(t99831, NM(245), SITE(65804), t99832, uint32_t(2)); }); });
(void)({ const Value t99833 = P14_48450; ({ const Value t99834[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_48451}; invoke(t99833, NM(82), SITE(65805), t99834, uint32_t(5)); }); });
(void)({ const Value t99835 = P14_48450; ({ const Value t99836[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_48452}; invoke(t99835, NM(245), SITE(65806), t99836, uint32_t(2)); }); });
(void)({ const Value t99837 = P14_48450; ({ const Value t99838[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t99839[] = {K_48439, Value(0.1)}; call(G.pane_466, undefined, t99839, uint32_t(2)); }), Value(false)}; invoke(t99837, NM(82), SITE(65807), t99838, uint32_t(6)); }); });
for (Walk t99840(l_48449); t99840.next();) { const Value t99841 = listOf(t99840.now()); Value a2_48460 = element(t99841, 0.0); Value up6_48461 = element(t99841, 1.0); Value j_48462 = element(t99841, 2.0);
if (!truthy(up6_48461)) {
(void)({ Value t99845 = add(X02_48446, Value((num(a2_48460) * m3_48445))); f190(K_48439, t99845, Value(y02_48447), Value(m3_48445), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99842[] = {Value(4.0), j_48462}; call(r_48442, undefined, t99842, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t99843[] = {Value(5.0), j_48462}; call(r_48442, undefined, t99843, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_48440, NM(106), SITE(65808)), j_48462), get(T4_48441, NM(240), SITE(65809)), get(T4_48441, NM(48), SITE(65810)), Value(less(({ const Value t99844[] = {Value(6.0), j_48462}; call(r_48442, undefined, t99844, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99846 = P14_48450; ({ const Value t99847[] = {Value((((-(n3_48448 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_48448 * 10.4) + 16.0)), Value(3.1), ({ const Value t99848 = T4_48441; ({ const Value t99849[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t99848, NM(240), SITE(65811), t99849, uint32_t(1)); }); })}; invoke(t99846, NM(82), SITE(65812), t99847, uint32_t(5)); }); });
return undefined;
}
// apse 12276
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48809 = c[0]; Value a2_48810 = c[1]; Value w_48811 = c[2]; Value h4_48812 = c[3]; Value q2_48813 = c[4]; Value roof4_48814 = c[5]; Value s2_48815 = c[6]; 
(void)({ const Value t100718 = P14_48809; ({ const Value t100719[] = {a2_48810, Value((-2.0)), w_48811, add(h4_48812, Value(2.0)), q2_48813}; invoke(t100718, NM(255), SITE(66412), t100719, uint32_t(5)); }); });
(void)({ const Value t100720 = P14_48809; ({ const Value t100721[] = {listed({listed({Value((num(a2_48810) - 0.4)), Value((num(h4_48812) - 0.2))}), listed({add(a2_48810, Value((num(w_48811) * 0.2))), add(h4_48812, Value((num(w_48811) * 0.26)))}), listed({add(a2_48810, Value((num(w_48811) / 2.0))), add(h4_48812, Value((num(w_48811) * 0.36)))}), listed({add(a2_48810, Value((num(w_48811) * 0.8))), add(h4_48812, Value((num(w_48811) * 0.26)))}), listed({add(add(a2_48810, w_48811), Value(0.4)), Value((num(h4_48812) - 0.2))})}), ({ const Value t100722 = P14_48809; ({ const Value t100723[] = {roof4_48814}; invoke(t100722, NM(249), SITE(66413), t100723, uint32_t(1)); }); })}; invoke(t100720, NM(245), SITE(66414), t100721, uint32_t(2)); }); });
(void)({ const Value t100724[] = {P14_48809, add(a2_48810, Value((num(w_48811) * 0.2))), Value((num(h4_48812) * 0.42)), Value(2.0), Value((num(w_48811) * 0.36)), Value((num(w_48811) * 0.18)), Value((num(h4_48812) * 0.36)), s2_48815}; call(G.win_491, undefined, t100724, uint32_t(8)); });
return undefined;
}
// draw 12430
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48877 = c[0]; Value r_48878 = c[1]; Value s2_48879 = c[2]; 
(void)({ const Value t100973 = P14_48877; ({ const Value t100974[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t100973, NM(245), SITE(66514), t100974, uint32_t(2)); }); });
(void)({ const Value t100975 = P14_48877; ({ const Value t100976[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t100977 = P14_48877; ({ const Value t100978[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t100977, NM(249), SITE(66515), t100978, uint32_t(1)); }); })}; invoke(t100975, NM(245), SITE(66516), t100976, uint32_t(2)); }); });
(void)({ const Value t100979 = P14_48877; ({ const Value t100980[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_48879, made(SHAPE(1236), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t100979, NM(254), SITE(66517), t100980, uint32_t(10)); }); });
for (Walk t100981(listed({Value(2.0), Value(6.6)})); t100981.next();) { Value a2_48880 = t100981.now();
(void)({ const Value t100982 = P14_48877; ({ const Value t100983[] = {a2_48880, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100982, NM(82), SITE(66518), t100983, uint32_t(5)); }); });
}
for (Walk t100984(listed({Value(9.0), Value(18.0)})); t100984.next();) { Value b_48881 = t100984.now();
(void)({ const Value t100985 = P14_48877; ({ const Value t100986[] = {Value(3.5), b_48881, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100985, NM(82), SITE(66519), t100986, uint32_t(5)); }); });
}
(void)({ const Value t100987 = P14_48877; ({ const Value t100988[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t100987, NM(82), SITE(66520), t100988, uint32_t(6)); }); });
(void)({ const Value t100989 = P14_48877; ({ const Value t100990[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t100989, NM(231), SITE(66521), t100990, uint32_t(4)); }); });
(void)({ const Value t100991 = P14_48877; ({ const Value t100992[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100991, NM(82), SITE(66522), t100992, uint32_t(5)); }); });
(void)({ const Value t100993[] = {P14_48877, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_492, undefined, t100993, uint32_t(4)); });
(void)({ const Value t100994 = P14_48877; ({ const Value t100995[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100994, NM(82), SITE(66523), t100995, uint32_t(5)); }); });
(void)({ const Value t100996[] = {P14_48877, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_48879, Value(1.0)), Value(0.5)}; call(G.win_491, undefined, t100996, uint32_t(9)); });
return undefined;
}
// oldfront 12747
Value w7245(const Call& c) { Globals& G = *now_; (void)c;     Value K_48994 = c[0]; Value l_48995 = c[1]; Value T4_48996 = c[2]; 
Value p_48997 = element(l_48995, 0.0); Value P14_48998 = f126(K_48994, made(SHAPE(33), {get(p_48997, NM(7), SITE(66691)), get(p_48997, NM(8), SITE(66692)), get(T4_48996, NM(235), SITE(66693)), ({ const Value t101282[] = {K_48994, get(T4_48996, NM(108), SITE(66694))}; call(G.matAt_513, undefined, t101282, uint32_t(2)); }), get(T4_48996, NM(239), SITE(66695)), get(T4_48996, NM(126), SITE(66696))}), undefined); double G16_48999 = 58.0;
double a2_49000 = 0.0; Box* e_49001 = box(Value(0.0));
if (less(({ const Value t101283 = T4_48996; ({ const Value t101284[] = {Value(3.0)}; invoke(t101283, NM(126), SITE(66697), t101284, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t101285 = P14_48998; ({ const Value t101286[] = {Value(8.0), Value(0.0), Value(15.0), TX(82), Value(2.0)}; invoke(t101285, NM(261), SITE(66698), t101286, uint32_t(5)); }); });
(void)({ const Value t101287 = P14_48998; ({ const Value t101288[] = {Value(20.0), Value(0.0), Value(17.0), TX(82), Value(5.0)}; invoke(t101287, NM(261), SITE(66699), t101288, uint32_t(5)); }); });
(void)({ const Value t101289 = P14_48998; ({ const Value t101290[] = {Value(34.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t101289, NM(261), SITE(66700), t101290, uint32_t(5)); }); });
(void)({ const Value t101291 = P14_48998; ({ const Value t101292[] = {Value(48.0), Value(0.0), Value(16.0), TX(82), Value(3.0)}; invoke(t101291, NM(261), SITE(66701), t101292, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_49000 < (G16_48999 - 6.0))) {
{
double w_49003 = ({ double t101293 = (G16_48999 - a2_49000); Jmin(t101293, (5.6 + (3.0 * num(f7246(1.0, T4_48996, e_49001))))); });
if (less(f7246(5.0, T4_48996, e_49001), Value(0.13), 0)) {
{
(void)({ double t101295 = a2_49000; double t101296 = Jmin((G16_48999 - a2_49000), 14.0); double t101297 = (15.0 + (4.0 * num(f7246(2.0, T4_48996, e_49001)))); double t101298 = double(i32(num(({ double t101294 = (num(get(T4_48996, NM(236), SITE(66702))) * 9.0); add(Value(t101294), e_49001->v); }))) & i32(1023.0)); f226(P14_48998, t101295, t101296, t101297, t101298, get(T4_48996, NM(235), SITE(66703)), undefined); });
(void)(a2_49000 = ({ double t101299 = a2_49000; (t101299 + Jmin((G16_48999 - a2_49000), 14.0)); }));
}
} else {
{
(void)({ double t101302 = a2_49000; double t101303 = (13.0 + (5.5 * num(f7246(2.0, T4_48996, e_49001)))); Value t101304 = ({ Value t101300 = G.TINTS_521; element(t101300, double(i32((num(f7246(3.0, T4_48996, e_49001)) * 9.0)) | i32(0.0))); }); double t101305 = double(i32(num(({ double t101301 = (num(get(T4_48996, NM(236), SITE(66704))) * 13.0); add(Value(t101301), e_49001->v); }))) & i32(4095.0)); f224(P14_48998, t101302, w_49003, t101303, t101304, t101305, get(T4_48996, NM(235), SITE(66705))); });
(void)(a2_49000 = (a2_49000 + w_49003));
}
}
(e_49001->v = Value((num(e_49001->v) + 1.0)));
}
}
(void)({ const Value t101306 = P14_48998; ({ const Value t101307[] = {Value((-1.0)), Value((-6.0)), Value((G16_48999 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t101306, NM(82), SITE(66706), t101307, uint32_t(5)); }); });
(void)({ const Value t101308 = P14_48998; ({ const Value t101309[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_394, Value(0.2)}; invoke(t101308, NM(259), SITE(66707), t101309, uint32_t(5)); }); });
{ double q2_49005 = 0.0;
for (; (q2_49005 < 6.0); (q2_49005 = (q2_49005 + 1.0))) {
(void)({ const Value t101311 = P14_48998; ({ const Value t101312[] = {Value((3.0 + (q2_49005 * 10.0))), Value(2.6), Value(1.6), G.WARM4_394, Value(0.9), Value((0.2 + (0.1 * q2_49005)))}; invoke(t101311, NM(257), SITE(66708), t101312, uint32_t(6)); }); });
} }
return undefined;
}
// fountain 17244
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value K_51225 = c[0]; Value X_51226 = c[1]; Value z_51227 = c[2]; Value h4_51228 = c[3]; 
double m3_51229 = ({ Value t107555 = get(K_51225, NM(181), SITE(70853)); (num(t107555) / num(add(z_51227, get(K_51225, NM(285), SITE(70854))))); }); Value P14_51230 = f126(K_51225, made(SHAPE(33), {({ const Value t107556 = K_51225; ({ const Value t107557[] = {X_51226, z_51227}; invoke(t107556, NM(296), SITE(70855), t107557, uint32_t(2)); }); }), add(({ const Value t107558 = K_51225; ({ const Value t107559[] = {({ const Value t107560 = get(K_51225, NM(119), SITE(70856)); ({ const Value t107561[] = {X_51226}; invoke(t107560, NM(40), SITE(70857), t107561, uint32_t(1)); }); }), z_51227}; invoke(t107558, NM(297), SITE(70858), t107559, uint32_t(2)); }); }), Value(2.0)), Value(m3_51229), ({ const Value t107562[] = {K_51225}; call(G.near_464, undefined, t107562, uint32_t(1)); }), get(K_51225, NM(239), SITE(70859)), Value(function(w7555, "r", 0, {h4_51228}, 2))}), undefined);
(void)({ const Value t107563 = P14_51230; ({ const Value t107564[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107563, NM(82), SITE(70860), t107564, uint32_t(5)); }); });
(void)({ const Value t107565 = P14_51230; ({ const Value t107566[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t107565, NM(255), SITE(70861), t107566, uint32_t(5)); }); });
(void)({ const Value t107567 = P14_51230; ({ const Value t107568[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107567, NM(82), SITE(70862), t107568, uint32_t(5)); }); });
(void)({ const Value t107569 = P14_51230; ({ const Value t107570[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_51229)))}; invoke(t107569, NM(246), SITE(70863), t107570, uint32_t(3)); }); });
(void)({ const Value t107571 = P14_51230; ({ const Value t107572[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t107571, NM(245), SITE(70864), t107572, uint32_t(2)); }); });
(void)({ const Value t107573 = P14_51230; ({ const Value t107574[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107573, NM(245), SITE(70865), t107574, uint32_t(2)); }); });
(void)({ const Value t107575 = P14_51230; ({ const Value t107576[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107575, NM(231), SITE(70866), t107576, uint32_t(4)); }); });
if (less(get(get(K_51225, NM(120), SITE(70867)), NM(104), SITE(70868)), Value(1.0), 1)) {
for (Walk t107577(listed({Value((-1.0)), Value(1.0)})); t107577.next();) { Value d_51231 = t107577.now();
{
(void)({ const Value t107578 = get(P14_51230, NM(128), SITE(70869)); invoke(t107578, NM(159), SITE(70870), nullptr, uint32_t(0)); });
(void)({ const Value t107579 = get(P14_51230, NM(128), SITE(70871)); ({ const Value t107580[] = {({ const Value t107581 = P14_51230; ({ const Value t107582[] = {Value((num(d_51231) * 0.5))}; invoke(t107581, NM(83), SITE(70872), t107582, uint32_t(1)); }); }), ({ const Value t107583 = P14_51230; ({ const Value t107584[] = {Value(3.6)}; invoke(t107583, NM(241), SITE(70873), t107584, uint32_t(1)); }); })}; invoke(t107579, NM(166), SITE(70874), t107580, uint32_t(2)); }); });
(void)({ const Value t107585 = get(P14_51230, NM(128), SITE(70875)); ({ const Value t107586[] = {({ const Value t107587 = P14_51230; ({ const Value t107588[] = {Value((num(d_51231) * 1.7))}; invoke(t107587, NM(83), SITE(70876), t107588, uint32_t(1)); }); }), ({ const Value t107589 = P14_51230; ({ const Value t107590[] = {Value(3.8)}; invoke(t107589, NM(241), SITE(70877), t107590, uint32_t(1)); }); }), ({ const Value t107591 = P14_51230; ({ const Value t107592[] = {Value((num(d_51231) * 2.1))}; invoke(t107591, NM(83), SITE(70878), t107592, uint32_t(1)); }); }), ({ const Value t107593 = P14_51230; ({ const Value t107594[] = {Value(1.1)}; invoke(t107593, NM(241), SITE(70879), t107594, uint32_t(1)); }); })}; invoke(t107585, NM(212), SITE(70880), t107586, uint32_t(4)); }); });
(void)({ Value t107600 = get(P14_51230, NM(128), SITE(70885)); ({ const Value t107599 = ({ const Value t107595 = K_51225; ({ const Value t107596[] = {({ const Value t107597 = K_51225; ({ const Value t107598[] = {get(get(K_51225, NM(171), SITE(70881)), NM(274), SITE(70882)), G.WHITE2_393, Value(0.5)}; invoke(t107597, NM(234), SITE(70883), t107598, uint32_t(3)); }); }), Value(0.7)}; invoke(t107595, NM(233), SITE(70884), t107596, uint32_t(2)); }); }); set(t107600, NM(158), t107599, SITE(70886)); t107599; }); });
(void)({ const double t107601 = 1.2; set(get(P14_51230, NM(128), SITE(70887)), NM(162), Value(t107601), SITE(70888)); t107601; });
(void)({ const Value t107602 = get(P14_51230, NM(128), SITE(70889)); invoke(t107602, NM(163), SITE(70890), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// species 17535
Value w7584(const Call& c) { (void)c;     Value r_51302 = c[0]; 
return (less(r_51302, Value(0.55), 0) ? listed({TX(105), Value(12.0), Value(22.0)}) : (less(r_51302, Value(0.85), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// one2 17798
Value w7594(const Call& c) { (void)c;     Value K_51312 = c[0]; Value q2_51313 = c[1]; Value d_51314 = c[2]; Value o_51315 = c[3]; Value t107740 = c[4]; if (t107740.undef()) t107740 = Value(0.0); Value i_51316 = t107740; 
return ({ const Value t107741 = K_51312; ({ const Value t107742[] = {add(get(q2_51313, NM(77), SITE(71011)), d_51314), get(q2_51313, NM(108), SITE(71012)), ({ Obj* t107743 = object(2); copyInto(t107743, ({ const Value t107744 = K_51312; ({ const Value t107745[] = {add(Value((num(get(q2_51313, NM(110), SITE(71013))) * 3.0)), i_51316)}; invoke(t107744, NM(353), SITE(71014), t107745, uint32_t(1)); }); })); copyInto(t107743, o_51315); Value{t107743}; })}; invoke(t107741, NM(125), SITE(71015), t107742, uint32_t(3)); }); });
}
// ropes 18119
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_51518 = c[0]; Value q2_51519 = c[1]; Value T4_51520 = c[2]; 
if (!truthy(({ const Value t108244[] = {K_51518}; call(G.out_642, undefined, t108244, uint32_t(1)); }))) {
return undefined;
}
Value g_51521 = ({ const Value t108245[] = {K_51518, Value(70.0), Value(1.15), Value((num(({ const Value t108246 = T4_51520; ({ const Value t108247[] = {Value(1.0)}; invoke(t108246, NM(126), SITE(71317), t108247, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108245, uint32_t(4)); });
{ double e_51522 = 0.0;
for (; (e_51522 < 2.0); (e_51522 = (e_51522 + 1.0))) {
(void)({ const Value t108249 = K_51518; ({ const Value t108250[] = {Value(({ Value t108253 = ({ Value t108251 = get(q2_51519, NM(77), SITE(71318)); add(t108251, get(g_51521, NM(7), SITE(71319))); }); (num(t108253) - (({ Value t108252 = get(g_51521, NM(114), SITE(71320)); (num(t108252) * e_51522); }) * 1.4)); })), get(q2_51519, NM(108), SITE(71321)), ({ Obj* t108254 = object(7); copyInto(t108254, ({ const Value t108255 = K_51518; ({ const Value t108256[] = {({ Value t108257 = get(q2_51519, NM(110), SITE(71322)); add(t108257, Value(e_51522)); })}; invoke(t108255, NM(353), SITE(71323), t108256, uint32_t(1)); }); })); t108254->put(NM(111), Value(({ double t108258 = (num(get(g_51521, NM(80), SITE(71324))) * 4.4); (t108258 + e_51522); }))); t108254->put(NM(114), get(g_51521, NM(114), SITE(71325))); t108254->put(NM(57), TX(72)); t108254->put(NM(147), ({ Value t108259 = listed({TX(6562), TX(961)}); element(t108259, e_51522); })); t108254->put(NM(143), Value(4.0)); t108254->put(NM(144), ({ Value t108260 = listed({TX(6611), TX(6540)}); element(t108260, e_51522); })); Value{t108254}; })}; invoke(t108249, NM(125), SITE(71326), t108250, uint32_t(3)); }); });
} }
return undefined;
}
// disc 18186
Value w7633(const Call& c) { (void)c;   const Value P14_51560 = c.fn->held_()[0];  Value a2_51563 = c[0]; Value b_51564 = c[1]; Value r_51565 = c[2]; Value k_51566 = c[3]; Value s2_51567 = c[4]; 
return ({ const Value t108365 = P14_51560; ({ const Value t108366[] = {a2_51563, Value(((num(b_51564) * 0.25) + 0.5)), r_51565, k_51566, s2_51567}; invoke(t108365, NM(231), SITE(71375), t108366, uint32_t(5)); }); });
}
// hole 19706
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51878 = c[0]; 
Value h4_51879 = ({ const Value t109178 = G.holes_682; ({ const Value t109179[] = {q2_51878}; invoke(t109178, NM(176), SITE(71880), t109179, uint32_t(1)); }); });
if (!truthy(h4_51879)) {
{
(void)(h4_51879 = construct(global(NM(369), SITE(71881)), nullptr, uint32_t(0)));
(void)({ const Value t109180 = h4_51879; ({ const Value t109181[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t109180, NM(214), SITE(71882), t109181, uint32_t(4)); }); });
(void)({ const Value t109182 = h4_51879; ({ const Value t109183[] = {q2_51878}; invoke(t109182, NM(2679), SITE(71883), t109183, uint32_t(1)); }); });
(void)({ const Value t109184 = G.holes_682; ({ const Value t109185[] = {q2_51878, h4_51879}; invoke(t109184, NM(179), SITE(71884), t109185, uint32_t(2)); }); });
}
}
return h4_51879;
}
// honk 20852
Value w7748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52004 = c[0]; Value how_52005 = c[1]; Value why_52006 = c[2]; 
Value c2_52007 = ({ const Value t109427[] = {o_52004}; call(G.classOf_746, undefined, t109427, uint32_t(1)); });
if (truthy(({ const Value t109428 = G.SILENT_745; ({ const Value t109429[] = {get(o_52004, NM(135), SITE(72025))}; invoke(t109428, NM(57), SITE(72026), t109429, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_52008 = ({ const Value t109433 = ({ Value t109431; t109431 = ({ const Value t109432 = get(get(self, NM(1154), SITE(72027)), NM(1549), SITE(72028)); if (t109432.none()) goto L109430; element(t109432, c2_52007); }); L109430: t109431; }); truthy(t109433) ? t109433 : element(G.SETS_743, c2_52007); });
Value name_52009 = element(own8_52008, ({ Value t109434 = get(o_52004, NM(49), SITE(72029)); Jmod(num(t109434), num(lengthOf(own8_52008, SITE(72030)))); }));
if (({ Value t109435 = name_52009; equal(t109435, get(self, NM(1271), SITE(72031))); })) {
(void)(name_52009 = element(own8_52008, ({ Value t109436 = add(get(o_52004, NM(49), SITE(72032)), Value(1.0)); Jmod(num(t109436), num(lengthOf(own8_52008, SITE(72033)))); })));
}
if (({ Value t109437 = name_52009; equal(t109437, get(self, NM(1271), SITE(72034))); })) {
return Value(false);
}
if (truthy(({ const Value t109441 = ({ const bool t109440 = (equal(c2_52007, TX(1285)) && equal(how_52005, Value(G.LONG_751))); !t109440 ? Value(t109440) : ({ const Value t109438 = own8_52008; ({ const Value t109439[] = {TX(6653)}; invoke(t109438, NM(277), SITE(72035), t109439, uint32_t(1)); }); }); }); !truthy(t109441) ? t109441 : Value(!equal(get(self, NM(1271), SITE(72036)), TX(6653))); }))) {
(void)(name_52009 = TX(6653));
}
(void)({ const Value t109442 = name_52009; set(self, NM(1271), t109442, SITE(72037)); t109442; });
(void)({ Value t109445 = get(self, NM(2278), SITE(72039)); ({ const Value t109444 = add(({ const Value t109443 = element(get(self, NM(2278), SITE(72038)), why_52006); truthy(t109443) ? t109443 : Value(0.0); }), Value(1.0)); put(t109445, why_52006, t109444); t109444; }); });
(void)({ const Value t109446 = get(self, NM(830), SITE(72040)); ({ const Value t109447[] = {made(SHAPE(1311), {TX(306), ({ Value t109448 = G.number_741; element(t109448, name_52009); }), name_52009, how_52005, Value(({ Value t109449 = get(o_52004, NM(77), SITE(72041)); (num(t109449) - num(get(get(self, NM(830), SITE(72042)), NM(77), SITE(72043)))); })), ({ const Value t109450 = self; ({ const Value t109451[] = {o_52004}; invoke(t109450, NM(84), SITE(72044), t109451, uint32_t(1)); }); }), Value(({ Value t109452 = get(o_52004, NM(167), SITE(72045)); (num(t109452) * num(get(o_52004, NM(114), SITE(72046)))); })), why_52006}), Value(true)}; invoke(t109446, NM(2), SITE(72047), t109447, uint32_t(2)); }); });
return Value(true);
}
// function 22237
Value w7875(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_52597 = c.fn->held_()[0]; const double u_52599 = num(c.fn->held_()[1]); const Value t_52588 = c.fn->held_()[2]; const Value o_52598 = c.fn->held_()[3]; Box* lo_52595 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_52591 = num(c.fn->held_()[5]); Box* hi_52596 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_52600 = c[0]; Value n3_52601 = c[1]; 
double d_52602 = ({ Value t111078 = get(b_52600, NM(77), SITE(73807)); (num(t111078) - num(get(me_52597, NM(77), SITE(73808)))); }); Value L3_52603 = add(({ Value t111079 = get(b_52600, NM(182), SITE(73809)); add(t111079, get(me_52597, NM(182), SITE(73810))); }), Value(0.5));
if ((less(Value(d_52602), add(L3_52603, Value((Jmax(0.0, u_52599) * num(t_52588)))), 1) || (d_52602 < ({ double t111080 = (-num(L3_52603)); (t111080 + (Jmin(0.0, u_52599) * num(t_52588))); })))) {
return undefined;
}
Value y_52604 = ({ const Value t111081 = self; ({ const Value t111082[] = {o_52598, b_52600, n3_52601, ((u_52599 > 0.5) ? ({ const Value t111083[] = {Value(((d_52602 - num(L3_52603)) / u_52599)), Value(0.0), t_52588}; call(G.clamp4_222, undefined, t111083, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t111081, NM(2011), SITE(73811), t111082, uint32_t(5)); }); });
if (less(y_52604, Value((num(get(me_52597, NM(8), SITE(73812))) - 0.9)), 0)) {
(void)(lo_52595->v = Value(({ Value t111084 = lo_52595->v; Jmax(num(t111084), num(add(add(add(y_52604, get(b_52600, NM(4), SITE(73813))), Value(w_52591)), Value(0.06)))); })));
} else {
if (less(y_52604, add(get(me_52597, NM(8), SITE(73814)), Value(0.9)), 1)) {
(void)(hi_52596->v = Value(({ Value t111085 = hi_52596->v; Jmin(num(t111085), (((num(y_52604) - num(get(b_52600, NM(4), SITE(73815)))) - w_52591) - 0.06)); })));
}
}
return undefined;
}
// place 22772
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52918 = c[0]; 
return Value(({ double t111762 = ({ Value t111761 = ({ const Value t111759 = get(get(self, NM(830), SITE(74441)), NM(4), SITE(74442)); ({ const Value t111760[] = {get(o_52918, NM(77), SITE(74443)), get(o_52918, NM(53), SITE(74444)), get(o_52918, NM(114), SITE(74445))}; invoke(t111759, NM(108), SITE(74446), t111760, uint32_t(3)); }); }); (num(t111761) - G.OURS_230); }); (t111762 / G.LANE_229); }));
}
// way_ 23005
Value w7954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53056 = c[0]; Value t_53057 = c[1]; Value me_53058 = c[2]; Value W8_53059 = c[3]; Value ask2_53060 = c[4]; 
Value S37_53061 = get(self, NM(601), SITE(74853)); Value l_53062 = ({ const Value t112128 = S37_53061; ({ const Value t112129[] = {o_53056, t_53057, me_53058, W8_53059}; invoke(t112128, NM(74), SITE(74854), t112129, uint32_t(4)); }); }); Value a2_53063 = ({ const Value t112130 = S37_53061; ({ const Value t112131[] = {o_53056, t_53057, me_53058, W8_53059, l_53062}; invoke(t112130, NM(355), SITE(74855), t112131, uint32_t(5)); }); });
if (truthy(({ const Value t112132 = a2_53063; !truthy(t112132) ? t112132 : Value(!truthy(get(a2_53063, NM(2761), SITE(74856)))); }))) {
return a2_53063;
}
if (truthy(ask2_53060)) {
return ({ const Value t112135 = a2_53063; truthy(t112135) ? t112135 : ({ const Value t112133 = S37_53061; ({ const Value t112134[] = {o_53056, t_53057, me_53058, W8_53059, l_53062}; invoke(t112133, NM(59), SITE(74857), t112134, uint32_t(5)); }); }); });
}
Value c2_53064 = ({ const bool t112138 = less(t_53057, Value(1.6), 0); !t112138 ? Value(t112138) : ({ const Value t112136 = S37_53061; ({ const Value t112137[] = {o_53056, t_53057, me_53058, W8_53059}; invoke(t112136, NM(2777), SITE(74858), t112137, uint32_t(4)); }); }); });
return ({ const Value t112151 = ({ const Value t112150 = ({ const Value t112146 = ({ const Value t112143 = ({ const Value t112139 = c2_53064; truthy(t112139) ? t112139 : a2_53063; }); truthy(t112143) ? t112143 : ({ const bool t112142 = less(t_53057, Value(1.6), 0); !t112142 ? Value(t112142) : ({ const Value t112140 = S37_53061; ({ const Value t112141[] = {o_53056, t_53057, me_53058, W8_53059}; invoke(t112140, NM(639), SITE(74859), t112141, uint32_t(4)); }); }); }); }); truthy(t112146) ? t112146 : ({ const Value t112144 = S37_53061; ({ const Value t112145[] = {o_53056, t_53057, me_53058, W8_53059, l_53062}; invoke(t112144, NM(59), SITE(74860), t112145, uint32_t(5)); }); }); }); truthy(t112150) ? t112150 : ({ const bool t112149 = less(t_53057, Value(1.6), 0); !t112149 ? Value(t112149) : ({ const Value t112147 = S37_53061; ({ const Value t112148[] = {o_53056, t_53057, me_53058, W8_53059, Value(true)}; invoke(t112147, NM(639), SITE(74861), t112148, uint32_t(5)); }); }); }); }); truthy(t112151) ? t112151 : null; });
}
// function 24364
Value w8026(const Call& c) { (void)c;   const Value o_53613 = c.fn->held_()[0]; const Value end_53638 = c.fn->held_()[1];  Value h4_53645 = c[0]; 
return Value((({ Value t114381 = get(h4_53645, NM(77), SITE(77489)); less(t114381, Value((num(get(o_53613, NM(77), SITE(77490))) - 10.0)), 1); }) && ({ Value t114382 = get(h4_53645, NM(77), SITE(77491)); less(t114382, add(end_53638, Value(60.0)), 0); })));
}
// spell 26175
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value T4_53977 = c[0]; Value id_53978 = c[1]; Value every_53979 = c[2]; Value chance_53980 = c[3]; Value from3_53981 = c[4]; Value to_53982 = c[5]; Value ramp_53983 = c[6]; Value n3_53984 = c[7]; 
double u_53985 = ({ double t114970 = (num(T4_53977) / num(every_53979)); (t114970 + Jmod(({ double t114969 = (num(id_53978) * 0.37); (t114969 + (num(n3_53984) * 0.619)); }), 1.0)); }); Value i_53986 = ({ const Value t114971[] = {Value(u_53985)}; call(G.floor_876, undefined, t114971, uint32_t(1)); }); double f3_53987 = (u_53985 - num(i_53986));
return Value((less(({ const Value t114975[] = {Value(double(i32(num(id_53978)) | i32(0.0))), n3_53984, i_53986}; call(G.hash_226, undefined, t114975, uint32_t(3)); }), chance_53980, 0) ? ({ Value t114974 = ({ const Value t114972[] = {Value(f3_53987), from3_53981, add(from3_53981, ramp_53983)}; call(G.ease_225, undefined, t114972, uint32_t(3)); }); (num(t114974) * (1.0 - num(({ const Value t114973[] = {Value(f3_53987), Value((num(to_53982) - num(ramp_53983))), to_53982}; call(G.ease_225, undefined, t114973, uint32_t(3)); })))); }) : 0.0));
}
// function 27892
Value w8198(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54046 = c.fn->held_()[0]; const Value k_54047 = c.fn->held_()[1];  Value p_54048 = c[0]; Value i_54049 = c[1]; 
return listed({({ const Value t115061[] = {element(p_54048, 0.0), element(element(b_54046, i_54049), 0.0), k_54047}; call(G.mix3_223, undefined, t115061, uint32_t(3)); }), ({ const Value t115062[] = {element(p_54048, 1.0), element(element(b_54046, i_54049), 1.0), k_54047}; call(G.mix3_223, undefined, t115062, uint32_t(3)); })});
}
// tarmac 29353
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value d_54396 = c[0]; 
return ({ const Value t115739[] = {d_54396, Value(({ double t115742 = G.SIDE2_1003; (t115742 * (1.0 - (0.54 * num(({ const Value t115740[] = {({ const Value t115741[] = {d_54396}; call(G.abs4_994, undefined, t115741, uint32_t(1)); }), add(get(G.STOP_674, NM(504), SITE(78253)), Value(6.0)), add(get(G.STOP_674, NM(504), SITE(78254)), Value(40.0))}; call(G.ease_225, undefined, t115740, uint32_t(3)); }))))); }))}; call(G.edge_1008, undefined, t115739, uint32_t(2)); });
}
// function 31417
Value w8453(const Call& c) { (void)c;   const Value S37_54958 = c.fn->held_()[0];  Value a2_54977 = c[0]; 
return ({ const Value t117929 = a2_54977; ({ const Value t117930[] = {({ const Value t117931 = S37_54958; ({ const Value t117932[] = {TX(730), TX(686), TX(60)}; invoke(t117931, NM(919), SITE(80146), t117932, uint32_t(3)); }); }), Value(3.0)}; invoke(t117929, NM(922), SITE(80147), t117930, uint32_t(2)); }); });
}
// function 35604
static Sleeper g8504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_55125 = c.fn->held_()[0]; const Value X_55124 = c.fn->held_()[1]; const Value b_55122 = c.fn->held_()[2];  
double t_55126 = 0.0;
while ((t_55126 < 1.0)) {
{
(void)(t_55126 = ({ double t118684 = t_55126; (t118684 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t118686 = add(x02_55125, Value(({ double t118685 = (num(X_55124) - num(x02_55125)); (t118685 * Jmin(1.0, t_55126)); }))); set(b_55122, NM(7), t118686, SITE(80707)); t118686; });
(void)({ const double t118689 = (((({ double t118688 = (4.0 * t_55126); (t118688 * (1.0 - t_55126)); }) * 1.5) > 0.0) ? (({ double t118687 = (4.0 * t_55126); (t118687 * (1.0 - t_55126)); }) * 1.5) : 0.0); set(b_55122, NM(635), Value(t118689), SITE(80708)); t118689; });
}
}
(void)({ const double t118690 = 0.0; set(b_55122, NM(635), Value(t118690), SITE(80709)); t118690; });
co_return undefined;
}
Value w8504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// behind 37929
Value w8713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55766 = c[0]; Value z_55767 = c[1]; Value half5_55768 = c[2]; Value X_55769 = c[3]; Value Z03_55770 = c[4]; Value h4_55771 = c[5]; 
const Value t121616 = get(self, NM(805), SITE(83089)); needObject(t121616); Value s2_55772 = get(t121616, NM(77), SITE(83090)); Value dz_55773 = get(t121616, NM(285), SITE(83091)); double k_55774 = (1.0 / num(add(z_55767, dz_55773))); double K_55775 = (1.0 / num(add(Z03_55770, dz_55773))); double a2_55776 = (((num(x_55766) - num(half5_55768)) - num(s2_55772)) * k_55774); double b_55777 = ((num(add(x_55766, half5_55768)) - num(s2_55772)) * k_55774); double A3_55778 = (((num(X_55769) - num(h4_55771)) - num(s2_55772)) * K_55775); double B12_55779 = ((num(add(X_55769, h4_55771)) - num(s2_55772)) * K_55775);
return ({ const Value t121617[] = {Value((({ Value t121620 = ({ const Value t121618[] = {Value(b_55777), Value(B12_55779)}; call(G.min8_1162, undefined, t121618, uint32_t(2)); }); (num(t121620) - num(({ const Value t121619[] = {Value(a2_55776), Value(A3_55778)}; call(G.max8_1163, undefined, t121619, uint32_t(2)); }))); }) / (b_55777 - a2_55776))), Value(0.0), Value(1.0)}; call(G.clamp6_1168, undefined, t121617, uint32_t(3)); });
}
// tint2 39708
Value w8851(const Call& c) { (void)c;     Value q2_56606 = c[0]; Value f3_56607 = c[1]; Value t123347 = c[2]; if (t123347.undef()) t123347 = Value(object()); Value o_56608 = t123347; 
Value n3_56609 = ({ const Value t123348 = get(o_56608, NM(315), SITE(84217)); !t123348.none() ? t123348 : Value(1.0); }); Value C5_56611 = ({ const Value t123349 = get(o_56608, NM(173), SITE(84218)); truthy(t123349) ? t123349 : get(q2_56606, NM(173), SITE(84219)); });
return made(SHAPE(1481), {f8852(get(C5_56611, NM(181), SITE(84220)), MISSING, f3_56607, n3_56609), f8852(get(C5_56611, NM(181), SITE(84221)), 0.74, f3_56607, n3_56609), f8852(get(C5_56611, NM(217), SITE(84222)), MISSING, f3_56607, n3_56609), f8852(get(C5_56611, NM(183), SITE(84223)), MISSING, f3_56607, n3_56609), f8852(get(C5_56611, NM(183), SITE(84224)), 0.74, f3_56607, n3_56609), f8852(get(C5_56611, NM(182), SITE(84225)), MISSING, f3_56607, n3_56609), f8852(({ const Value t123350 = get(q2_56606, NM(276), SITE(84226)); truthy(t123350) ? t123350 : get(C5_56611, NM(183), SITE(84227)); }), MISSING, f3_56607, n3_56609), f8852(({ const Value t123351 = get(q2_56606, NM(276), SITE(84228)); truthy(t123351) ? t123351 : get(C5_56611, NM(183), SITE(84229)); }), 0.74, f3_56607, n3_56609), get(o_56608, NM(48), SITE(84230))});
}
// spot 39758
Value w8855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_56621 = c[0]; 
Value q2_56622 = ({ const Value t123366 = get(self, NM(801), SITE(84248)); ({ const Value t123367[] = {n3_56621}; invoke(t123366, NM(176), SITE(84249), t123367, uint32_t(1)); }); });
if (({ Value t123368 = q2_56622; !equal(t123368, ({ 0.0; undefined; })); })) {
return q2_56622;
}
(void)(q2_56622 = null);
Value w_56623 = get(self, NM(4), SITE(84250)); Value H6_56624 = get(get(w_56623, NM(78), SITE(84251)), NM(2730), SITE(84252));
if (truthy(({ const Value t123369 = H6_56624; !truthy(t123369) ? t123369 : Value(less(n3_56621, Value(0.0), 1)); }))) {
{ double i_56628 = 0.0;
for (; ((i_56628 < 5.0) && !truthy(q2_56622)); (i_56628 = (i_56628 + 1.0))) {
{
double s2_56629 = ({ Value t123372 = ({ Value t123371 = add(n3_56621, Value(0.08)); add(t123371, Value((0.84 * num(f8856(1.0, i_56628, w_56623, n3_56621))))); }); (num(t123372) * G.CELL6_1211); }); Value c2_56630 = ({ const Value t123373 = w_56623; ({ const Value t123374[] = {Value(s2_56629)}; invoke(t123373, NM(87), SITE(84253), t123374, uint32_t(1)); }); }); Value R3_56631 = ({ Value t123375 = get(get(w_56623, NM(78), SITE(84254)), NM(392), SITE(84255)); element(t123375, get(c2_56630, NM(89), SITE(84256))); });
if (truthy(({ const bool t123378 = (({ Value t123377 = f8856(2.0, MISSING, w_56623, n3_56621); less(t123377, ({ const Value t123376 = get(R3_56631, NM(467), SITE(84257)); truthy(t123376) ? t123376 : Value(0.0); }), 1); }) || !truthy(element(H6_56624, get(c2_56630, NM(89), SITE(84258))))); t123378 ? Value(t123378) : get(R3_56631, NM(432), SITE(84259)); }))) {
break;
}
if (truthy(({ const Value t123396 = ({ const Value t123391 = ({ const Value t123386 = ({ const Value t123379 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t123380[] = {Value(function(w8857, "", 1, {w_56623, Value(s2_56629)}, 2))}; invoke(t123379, NM(304), SITE(84260), t123380, uint32_t(1)); }); }); !truthy(t123386) ? t123386 : Value(!truthy(({ Value t123382; t123382 = ({ const Value t123383 = self; const Value t123384 = get(t123383, NM(341), SITE(84261)); if (t123384.none()) goto L123381; ({ const Value t123385[] = {Value((s2_56629 - 45.0)), Value((s2_56629 + 45.0))}; call(t123384, t123383, t123385, uint32_t(2)); }); }); L123381: t123382; }))); }); !truthy(t123391) ? t123391 : Value(!truthy(({ const Value t123389 = ({ const Value t123387 = w_56623; ({ const Value t123388[] = {Value((s2_56629 - 420.0)), Value((s2_56629 + 420.0))}; invoke(t123387, NM(74), SITE(84262), t123388, uint32_t(2)); }); }); ({ const Value t123390[] = {Value(function(w8858, "", 1, {Value(s2_56629)}, 2))}; invoke(t123389, NM(55), SITE(84263), t123390, uint32_t(1)); }); }))); }); !truthy(t123396) ? t123396 : Value(!truthy(({ const Value t123394 = ({ const Value t123392 = w_56623; ({ const Value t123393[] = {Value((s2_56629 - 9000.0)), Value((s2_56629 + 60.0))}; invoke(t123392, NM(74), SITE(84264), t123393, uint32_t(2)); }); }); ({ const Value t123395[] = {Value(function(w8859, "", 1, {Value(s2_56629)}, 2))}; invoke(t123394, NM(55), SITE(84265), t123395, uint32_t(1)); }); }))); }))) {
(void)(q2_56622 = made(SHAPE(1483), {Value(s2_56629), n3_56621, get(c2_56630, NM(89), SITE(84266))}));
}
}
} }
}
if (less(get(get(self, NM(801), SITE(84267)), NM(177), SITE(84268)), Value(400.0), 1)) {
(void)({ const Value t123397 = get(self, NM(801), SITE(84269)); invoke(t123397, NM(178), SITE(84270), nullptr, uint32_t(0)); });
}
(void)({ const Value t123398 = get(self, NM(801), SITE(84271)); ({ const Value t123399[] = {n3_56621, q2_56622}; invoke(t123398, NM(179), SITE(84272), t123399, uint32_t(2)); }); });
return q2_56622;
}
// draw 41474
Value w8921(const Call& c) { (void)c;     Value x_56960 = c[0]; Value w_56961 = c[1]; Value h4_56962 = c[2]; 
double s2_56963 = (num(h4_56962) * 0.075);
{ double j_56964 = (std::ceil(((num(h4_56962) / s2_56963) / 0.55)) + 1.0);
for (; (j_56964 >= (-1.0)); (j_56964 = (j_56964 - 1.0))) {
{ double i_56965 = (-1.0);
for (; ({ double t124014 = i_56965; (t124014 < ((num(w_56961) / s2_56963) + 1.0)); }); (i_56965 = (i_56965 + 1.0))) {
{
double X_56966 = ({ double t124015 = (i_56965 * s2_56963); (t124015 + (truthy(Jmod(j_56964, 2.0)) ? (s2_56963 / 2.0) : 0.0)); }); double Y_56967 = ((j_56964 * s2_56963) * 0.55); double t_56968 = (X_56966 / num(w_56961)); Value g_56969 = ({ const Value t124016 = x_56960; ({ const Value t124017[] = {Value((X_56966 - (s2_56963 / 2.0))), Value(0.0), Value((X_56966 + (s2_56963 / 2.0))), Value(0.0)}; invoke(t124016, NM(265), SITE(84746), t124017, uint32_t(4)); }); });
(void)({ const Value t124018 = g_56969; ({ const Value t124019[] = {Value(0.0), glue({TX(6904), Value((165.0 - (60.0 * t_56968))), TX(6905)})}; invoke(t124018, NM(43), SITE(84747), t124019, uint32_t(2)); }); });
(void)({ const Value t124020 = g_56969; ({ const Value t124021[] = {Value(0.6), glue({TX(6904), Value((155.0 - (60.0 * t_56968))), TX(6906)})}; invoke(t124020, NM(43), SITE(84748), t124021, uint32_t(2)); }); });
(void)({ const Value t124022 = g_56969; ({ const Value t124023[] = {Value(1.0), glue({TX(6904), Value((150.0 - (60.0 * t_56968))), TX(6907)})}; invoke(t124022, NM(43), SITE(84749), t124023, uint32_t(2)); }); });
(void)({ const Value t124024 = g_56969; set(x_56960, NM(25), t124024, SITE(84750)); t124024; });
(void)({ const Value t124025 = x_56960; invoke(t124025, NM(159), SITE(84751), nullptr, uint32_t(0)); });
(void)({ const Value t124026 = x_56960; ({ const Value t124027[] = {Value(X_56966), Value(Y_56967), Value((s2_56963 * 0.56)), Value(0.0), Value(7.0)}; invoke(t124026, NM(175), SITE(84752), t124027, uint32_t(5)); }); });
(void)({ const Value t124028 = x_56960; invoke(t124028, NM(161), SITE(84753), nullptr, uint32_t(0)); });
(void)({ const Value t124029 = TX(6908); set(x_56960, NM(158), t124029, SITE(84754)); t124029; });
(void)({ const double t124030 = 1.0; set(x_56960, NM(162), Value(t124030), SITE(84755)); t124030; });
(void)({ const Value t124031 = x_56960; invoke(t124031, NM(163), SITE(84756), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// at14 44530
Value f8952(Value x_57098, Value y_57099, Value B12_57081, Value P14_57082) { 
(void)({ const double t124288 = Jmin(num(element(B12_57081, 0.0)), num(x_57098)); put(B12_57081, Value(0.0), Value(t124288)); t124288; });
(void)({ const double t124289 = Jmin(num(element(B12_57081, 1.0)), num(y_57099)); put(B12_57081, Value(1.0), Value(t124289)); t124289; });
(void)({ const double t124290 = Jmax(num(element(B12_57081, 2.0)), num(x_57098)); put(B12_57081, Value(2.0), Value(t124290)); t124290; });
(void)({ const double t124291 = Jmax(num(element(B12_57081, 3.0)), num(y_57099)); put(B12_57081, Value(3.0), Value(t124291)); t124291; });
if (less(lengthOf(P14_57082, SITE(84861)), Value(400.0), 0)) {
(void)({ const Value t124292 = P14_57082; ({ const Value t124293[] = {listed({x_57098, y_57099})}; invoke(t124292, NM(2), SITE(84862), t124293, uint32_t(1)); }); });
}
return undefined;
}
// function 44747
Value w8976(const Call& c) { (void)c;     Value a2_57156 = c[0]; 
return element(a2_57156, 0.0);
}
// can 46163
Value w9047(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1533;
}
// marks 46379
Value w9135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57390 = c[0]; 
return ({ const Value t124886 = self; ({ const Value t124887[] = {get(self, NM(1302), SITE(85237)), j_57390, Value(function(w9136, "", 0, {j_57390, self}, 2)), Value(160.0)}; invoke(t124886, NM(638), SITE(85238), t124887, uint32_t(4)); }); });
}
// read2 46750
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value T4_57756 = c[0]; Value x_57757 = c[1]; Value y_57758 = c[2]; 
(void)(x_57757 = Value((({ Value t125559 = x_57757; (num(t125559) * G.N2_1366); }) + 65536.0)));
(void)(y_57758 = Value((({ Value t125560 = y_57758; (num(t125560) * G.N2_1366); }) + 65536.0)));
double i_57759 = double(i32(num(x_57757)) | i32(0.0)); double j_57760 = double(i32(num(y_57758)) | i32(0.0)); double u_57761 = (num(x_57757) - i_57759); double v_57762 = (num(y_57758) - j_57760); double a2_57763 = double(i32(i_57759) & i32(G.NM2_1367)); double b_57764 = double(i32((i_57759 + 1.0)) & i32(G.NM2_1367)); double c2_57765 = ({ double t125561 = double(i32(j_57760) & i32(G.NM2_1367)); (t125561 * G.N2_1366); }); double d_57766 = ({ double t125562 = double(i32((j_57760 + 1.0)) & i32(G.NM2_1367)); (t125562 * G.N2_1366); }); Value p_57767 = element(T4_57756, (c2_57765 + a2_57763)); Value q2_57768 = element(T4_57756, (d_57766 + a2_57763));
Value l_57769 = add(p_57767, Value(((num(element(T4_57756, (c2_57765 + b_57764))) - num(p_57767)) * u_57761)));
return add(l_57769, Value(((num(add(q2_57768, Value(((num(element(T4_57756, (d_57766 + b_57764))) - num(q2_57768)) * u_57761)))) - num(l_57769)) * v_57762)));
}
// function 47170
Value w9230(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58053 = c.fn->held_()[0]; const Value ph_58051 = c.fn->held_()[1]; const double d_58055 = num(c.fn->held_()[2]);  Value x_58059 = c[0]; Value y_58060 = c[1]; 
double a2_58061 = 0.0;
Value m3_58062 = ({ const Value t125992[] = {({ double t125993 = (num(x_58059) * 0.8); add(Value(t125993), element(element(l_58053, 0.0), 5.0)); }), Value(({ double t125994 = (num(y_58060) * 0.8); (t125994 + (num(ph_58051) * 0.012)); }))}; call(G.fb_1378, undefined, t125992, uint32_t(2)); }); Value m22_58063 = ({ const Value t125995[] = {Value((num(x_58059) * 1.9)), ({ double t125996 = (num(y_58060) * 1.9); add(Value(t125996), element(element(l_58053, 0.0), 5.0)); })}; call(G.fb_1378, undefined, t125995, uint32_t(2)); });
for (Walk t125997(l_58053); t125997.next();) { const Value t125998 = listOf(t125997.now()); Value hx7_58064 = element(t125998, 0.0); Value hy2_58065 = element(t125998, 1.0); Value L3_58066 = element(t125998, 2.0); Value drop3_58067 = element(t125998, 3.0); Value w_58068 = element(t125998, 4.0); Value s2_58069 = element(t125998, 5.0); Value k_58070 = element(t125998, 6.0);
{
double t_58071 = (((num(x_58059) - num(hx7_58064)) * d_58055) / num(L3_58066));
if (((t_58071 < (-0.16)) || (t_58071 > 1.05))) {
continue;
}
double p_58072 = Jmax(0.0, t_58071); double yc_58073 = ({ double t125999 = (num(hy2_58065) - ((num(drop3_58067) * (1.0 - std::exp(((-1.7) * p_58072)))) / 0.82)); (t125999 + ((t_58071 < 0.1) ? (((((0.5 * (0.1 - t_58071)) * (0.1 - t_58071)) * 8.0) * num(w_58068)) * 6.0) : 0.0)); }); double W_2_58074 = (num(w_58068) * ((1.0 - (0.1 * p_58072)) + ((0.9 * p_58072) * p_58072))); double v_58075 = (({ double t126000 = (num(y_58060) - yc_58073); (t126000 + (0.03 * num(m3_58062))); }) / W_2_58074);
if (((v_58075 < (-2.6)) || (v_58075 > 3.4))) {
continue;
}
Value th2_58076 = ({ const Value t126001[] = {add(Value((t_58071 * 0.13)), s2_58069), Value((({ double t126002 = ((v_58075 * 0.17) + (0.05 * num(m22_58063))); (t126002 + (num(s2_58069) * 0.713)); }) + 0.31))}; call(G.fb_1378, undefined, t126001, uint32_t(2)); }); double tuft3_58077 = std::exp((-Jpow(((t_58071 - 0.02) / 0.11), 2.0))); Value up6_58078 = ((v_58075 > 0.0) ? ({ const Value t126003[] = {Value(0.85), Value(0.3), Value(tuft3_58077)}; call(G.mix3_223, undefined, t126003, uint32_t(3)); }) : Value(1.5)); double e_58079 = ({ double t126007 = ({ double t126005 = std::exp((((-v_58075) * v_58075) * num(up6_58078))); (t126005 * num(({ const Value t126004[] = {Value(t_58071), Value((-0.16)), Value(0.03)}; call(G.ease_225, undefined, t126004, uint32_t(3)); }))); }); (t126007 * (1.0 - num(({ const Value t126006[] = {Value((t_58071 + (0.2 * num(m3_58062)))), Value(0.42), Value(1.02)}; call(G.ease_225, undefined, t126006, uint32_t(3)); })))); });
(void)(a2_58061 = ({ double t126011 = a2_58061; (t126011 + ({ double t126010 = (num(k_58070) * e_58079); (t126010 * num(({ const Value t126008[] = {Value(({ double t126009 = (0.4 + (1.25 * num(th2_58076))); (t126009 + ((1.1 * tuft3_58077) * num(add(Value(0.7), m22_58063)))); }))}; call(G.clamp4_222, undefined, t126008, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.6) * a2_58061)))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// eye 48813
Value w9317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(939), SITE(86418)), TX(6939)) ? ({ Value t127214 = ({ const Value t127212[] = {get(self, NM(1136), SITE(86416)), Value(G.EYE3_1465), Value((G.EYE3_1465 + 20.0))}; call(G.ease_225, undefined, t127212, uint32_t(3)); }); (num(t127214) * (1.0 - num(({ const Value t127213[] = {get(self, NM(1136), SITE(86417)), Value((G.EYE3_1465 + 170.0)), Value((G.EYE3_1465 + 185.0))}; call(G.ease_225, undefined, t127213, uint32_t(3)); })))); }) : 0.0));
}
// some2 50465
double f9452(Value X_59383, Value world_59339) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t129688[] = {get(world_59339, NM(106), SITE(88495)), Value(2116.0), Value(Jround(num(X_59383)))}; call(G.hash_226, undefined, t129688, uint32_t(3)); }))));
}
Value w9452(const Call& c) { (void)c; const Value world_59339 = c.fn->held_()[0]; return Value(f9452(c[0], world_59339)); }
// gearbox 51430
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value p_60194 = c[0]; Value t130983 = c[1]; if (t130983.undef()) t130983 = Value(object()); Value s2_60195 = t130983; 
if (truthy(get(s2_60195, NM(116), SITE(89526)))) {
{
(void)({ const Value t130984 = p_60194; ({ const Value t130985[] = {TX(6995), ({ const Value t130986 = p_60194; ({ const Value t130987[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6996)}), listed({Value(1.0), TX(1632)})}; invoke(t130986, NM(236), SITE(89527), t130987, uint32_t(6)); }); })}; invoke(t130984, NM(217), SITE(89528), t130985, uint32_t(2)); }); });
(void)({ const Value t130988 = p_60194; ({ const Value t130989[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1625)}; invoke(t130988, NM(112), SITE(89529), t130989, uint32_t(4)); }); });
(void)({ const Value t130990 = p_60194; ({ const Value t130991[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1629)}; invoke(t130990, NM(112), SITE(89530), t130991, uint32_t(4)); }); });
(void)({ const Value t130992 = p_60194; ({ const Value t130993[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1636)}; invoke(t130992, NM(126), SITE(89531), t130993, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t130994 = p_60194; ({ const Value t130995[] = {TX(6997), ({ const Value t130996 = p_60194; ({ const Value t130997[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6996)}), listed({Value(1.0), TX(1632)})}; invoke(t130996, NM(236), SITE(89532), t130997, uint32_t(6)); }); })}; invoke(t130994, NM(217), SITE(89533), t130995, uint32_t(2)); }); });
(void)({ const Value t130998 = p_60194; ({ const Value t130999[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1497}; invoke(t130998, NM(126), SITE(89534), t130999, uint32_t(5)); }); });
for (Walk t131000(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t131000.next();) { Value a2_60196 = t131000.now();
(void)({ const Value t131001 = p_60194; ({ const Value t131002[] = {listed({listed({a2_60196, Value(0.09)}), listed({a2_60196, Value(0.28)})}), TX(6998), Value(0.01)}; invoke(t131001, NM(183), SITE(89535), t131002, uint32_t(3)); }); });
}
(void)({ const Value t131003 = p_60194; ({ const Value t131004[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1636)}; invoke(t131003, NM(126), SITE(89536), t131004, uint32_t(5)); }); });
(void)({ const Value t131005 = p_60194; ({ const Value t131006[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1497, Value(0.016)}; invoke(t131005, NM(255), SITE(89537), t131006, uint32_t(3)); }); });
(void)({ const Value t131007 = p_60194; ({ const Value t131008[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1502}; invoke(t131007, NM(112), SITE(89538), t131008, uint32_t(4)); }); });
}
}
if (truthy(get(s2_60195, NM(371), SITE(89539)))) {
{
double X_60197 = (truthy(get(s2_60195, NM(116), SITE(89540))) ? 0.2 : 0.3);
(void)({ const Value t131009 = p_60194; ({ const Value t131010[] = {Value(X_60197), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1497}; invoke(t131009, NM(126), SITE(89541), t131010, uint32_t(5)); }); });
}
}
return undefined;
}
// function 51612
Value w9550(const Call& c) { (void)c;     Value p2_60269 = c[0]; 
return ({ const Value t131289 = p2_60269; ({ const Value t131290[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7034), TX(7035)}; invoke(t131289, NM(126), SITE(89685), t131290, uint32_t(6)); }); });
}
// tins 51735
Value w9564(const Call& c) { (void)c;     Value p_60324 = c[0]; Value l_60325 = c[1]; 
return ({ const Value t131488 = l_60325; ({ const Value t131489[] = {Value(function(w9565, "", 1, {p_60324}, 2))}; invoke(t131488, NM(21), SITE(89796), t131489, uint32_t(1)); }); });
}
// plant2 51820
Value w9578(const Call& c) { (void)c;     Value p_60372 = c[0]; Value t131628 = c[1]; if (t131628.undef()) t131628 = Value(object()); Value s2_60373 = t131628; 
Value g_60374 = ({ const Value t131629 = get(s2_60373, NM(2260), SITE(89879)); !t131629.none() ? t131629 : Value(0.5); }); double n3_60375 = (4.0 + Jround((6.0 * num(g_60374))));
(void)({ const Value t131630 = p_60372; ({ const Value t131631[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131630, NM(315), SITE(89880), t131631, uint32_t(3)); }); });
(void)({ const Value t131632 = p_60372; ({ const Value t131633[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7122)}; invoke(t131632, NM(221), SITE(89881), t131633, uint32_t(2)); }); });
{ double i_60376 = 0.0;
for (; (i_60376 < n3_60375); (i_60376 = (i_60376 + 1.0))) {
{
double a2_60377 = (((i_60376 / (n3_60375 - 1.0)) - 0.5) * 2.1); double L3_60378 = ({ double t131635 = ((0.35 + (0.55 * num(g_60374))) * (1.0 - (0.25 * std::fabs(a2_60377)))); (t131635 + (0.05 * Jmod(i_60376, 3.0))); }); double sw_60379 = (std::sin(({ double t131637 = (num(({ const Value t131636 = get(s2_60373, NM(122), SITE(89882)); truthy(t131636) ? t131636 : Value(0.0); })) * 0.9); (t131637 + i_60376); })) * 0.01); double x_60380 = ((std::sin(a2_60377) * L3_60378) + sw_60379); double y_60381 = (0.25 + (std::cos(a2_60377) * L3_60378));
(void)({ const Value t131638 = p_60372; ({ const Value t131639[] = {glue({TX(7123), ({ const Value t131640 = Value((x_60380 * 0.35)); ({ const Value t131641[] = {Value(3.0)}; invoke(t131640, NM(174), SITE(89883), t131641, uint32_t(1)); }); }), TX(197), ({ const Value t131642 = Value((y_60381 * 0.9)); ({ const Value t131643[] = {Value(3.0)}; invoke(t131642, NM(174), SITE(89884), t131643, uint32_t(1)); }); }), TX(197), ({ const Value t131644 = Value(x_60380); ({ const Value t131645[] = {Value(3.0)}; invoke(t131644, NM(174), SITE(89885), t131645, uint32_t(1)); }); }), TX(197), ({ const Value t131646 = Value(y_60381); ({ const Value t131647[] = {Value(3.0)}; invoke(t131646, NM(174), SITE(89886), t131647, uint32_t(1)); }); }), TX(1525), ({ const Value t131648 = Value((x_60380 * 0.7)); ({ const Value t131649[] = {Value(3.0)}; invoke(t131648, NM(174), SITE(89887), t131649, uint32_t(1)); }); }), TX(197), ({ const Value t131650 = Value((y_60381 * 0.62)); ({ const Value t131651[] = {Value(3.0)}; invoke(t131650, NM(174), SITE(89888), t131651, uint32_t(1)); }); }), TX(7124)}), (truthy(double(i32(i_60376) & i32(1.0))) ? TX(7125) : TX(7126)), TX(7127), Value(0.006)}; invoke(t131638, NM(217), SITE(89889), t131639, uint32_t(4)); }); });
}
} }
return undefined;
}
// spud 51906
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value p_60414 = c[0]; Value t131748 = c[1]; if (t131748.undef()) t131748 = Value(0.05); Value r_60415 = t131748; Value done2_60416 = c[2]; 
(void)({ const Value t131749 = p_60414; ({ const Value t131750[] = {Value(0.0), Value(0.0), Value((num(r_60415) * 1.25)), r_60415, (truthy(done2_60416) ? TX(7137) : G.SPUD_1566), G.INK4_1561, Value(0.004)}; invoke(t131749, NM(216), SITE(89939), t131750, uint32_t(7)); }); });
for (Walk t131751(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t131751.next();) { const Value t131752 = listOf(t131751.now()); Value a2_60417 = element(t131752, 0.0); Value b_60418 = element(t131752, 1.0);
(void)({ const Value t131753 = p_60414; ({ const Value t131754[] = {Value((num(a2_60417) * num(r_60415))), Value((num(b_60418) * num(r_60415))), Value((num(r_60415) * 0.1)), (truthy(done2_60416) ? TX(6277) : TX(7138)), Value(0.0)}; invoke(t131753, NM(112), SITE(89940), t131754, uint32_t(5)); }); });
}
return undefined;
}
// function 54665
Value w9762(const Call& c) { (void)c;   const double X_61157 = num(c.fn->held_()[0]); const double half5_61161 = num(c.fn->held_()[1]);  Value b2_61163 = c[0]; 
return Value((less(get(b2_61163, NM(197), SITE(90979)), Value(1300.0), 0) && ({ double t133267 = std::fabs((num(get(b2_61163, NM(77), SITE(90980))) - X_61157)); less(Value(t133267), add(get(b2_61163, NM(345), SITE(90981)), Value(half5_61161)), 0); })));
}
// airOf 55003
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value place9_61378 = c[0]; Value open11_61379 = c[1]; 
Value o_61380 = ({ Obj* t133654 = object(2); copyInto(t133654, place9_61378); t133654->put(NM(453), ({ 0.0; undefined; })); Value{t133654}; });
for (Walk t133655(G.AIRS_1758); t133655.next();) { Value k_61381 = t133655.now();
if (({ Value t133656 = element(open11_61379, k_61381); !equal(t133656, ({ 0.0; undefined; })); })) {
(void)({ const Value t133657 = element(open11_61379, k_61381); put(o_61380, k_61381, t133657); t133657; });
}
}
return o_61380;
}
// function 60751
Value w9967(const Call& c) { (void)c;     Value v_62392 = c[0]; 
return Value((num(v_62392) * 0.62));
}
// function 61445
Value w10039(const Call& c) { (void)c;   const Value P14_62663 = c.fn->held_()[0];  const Value t136714 = listOf(c[0]); Value t_62664 = element(t136714, 0.0); Value a2_62665 = element(t136714, 1.0); 
(void)({ const Value t136715 = P14_62663; ({ const Value t136716[] = {Value((num(a2_62665) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t136715, NM(82), SITE(93043), t136716, uint32_t(5)); }); });
(void)({ const Value t136717 = P14_62663; ({ const Value t136718[] = {Value((num(a2_62665) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t136717, NM(82), SITE(93044), t136718, uint32_t(5)); }); });
(void)({ const Value t136719 = P14_62663; ({ const Value t136720[] = {t_62664, a2_62665, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t136719, NM(37), SITE(93045), t136720, uint32_t(5)); }); });
return undefined;
}
// dogs 63400
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63557 = c[0]; Value q2_63558 = c[1]; Value T4_63559 = c[2]; 
Value P14_63560 = ({ const Value t139197[] = {K_63557, q2_63558, T4_63559}; call(G.straight_1929, undefined, t139197, uint32_t(3)); });
Value lies3_63561 = (less(({ const Value t139201 = T4_63559; ({ const Value t139202[] = {Value(1.0)}; invoke(t139201, NM(126), SITE(94592), t139202, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t139198[] = {K_63557, ({ const Value t139199 = T4_63559; ({ const Value t139200[] = {Value(5.0)}; invoke(t139199, NM(126), SITE(94591), t139200, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1924, undefined, t139198, uint32_t(4)); }));
(void)({ const Value t139203[] = {K_63557, lies3_63561, Value(function(w10214, "", 0, {K_63557, P14_63560, q2_63558, T4_63559}, 2))}; call(G.shown_1925, undefined, t139203, uint32_t(3)); });
if (less(lies3_63561, Value(0.985), 0)) {
{
double u_63562 = Jmod(num(({ double t139206 = (num(get(K_63557, NM(123), SITE(94593))) / 30.0); add(Value(t139206), ({ const Value t139204 = T4_63559; ({ const Value t139205[] = {Value(3.0)}; invoke(t139204, NM(126), SITE(94594), t139205, uint32_t(1)); }); })); })), 2.0); double go4_63563 = (((u_63562 < 1.0) ? u_63562 : (2.0 - u_63562)) * 34.0); double dir_63564 = ((u_63562 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t139207[] = {K_63557, Value((1.0 - num(lies3_63561))), Value(function(w10215, "", 0, {K_63557, q2_63558, Value(go4_63563), Value(dir_63564)}, 2))}; call(G.shown_1925, undefined, t139207, uint32_t(3)); });
}
}
return undefined;
}
// hitcher 63418
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K_63570 = c[0]; Value q2_63571 = c[1]; Value T4_63572 = c[2]; 
Value P14_63573 = ({ const Value t139242[] = {K_63570, q2_63571, T4_63572}; call(G.straight_1929, undefined, t139242, uint32_t(3)); }); Value o_63574 = ({ const Value t139243 = K_63570; ({ const Value t139244[] = {get(q2_63571, NM(110), SITE(94619))}; invoke(t139243, NM(353), SITE(94620), t139244, uint32_t(1)); }); }); Value word3_63575 = ({ Value t139245 = listed({TX(7484), TX(7485), TX(7486), TX(7487), TX(7488)}); element(t139245, Jmod(num(get(q2_63571, NM(110), SITE(94621))), 5.0)); });
(void)({ const Value t139246 = K_63570; ({ const Value t139247[] = {get(q2_63571, NM(77), SITE(94622)), get(q2_63571, NM(108), SITE(94623)), ({ Obj* t139248 = object(5); copyInto(t139248, o_63574); t139248->put(NM(143), Value((less(({ const Value t139249 = T4_63572; ({ const Value t139250[] = {Value(2.0)}; invoke(t139249, NM(126), SITE(94624), t139250, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t139248->put(NM(144), ({ Value t139251 = G.HATS2_1930; element(t139251, Jmod(num(get(q2_63571, NM(110), SITE(94625))), 4.0)); })); t139248->put(NM(113), ((std::fabs(({ Value t139252 = get(q2_63571, NM(77), SITE(94626)); (num(t139252) - num(get(K_63570, NM(77), SITE(94627)))); })) < 70.0) ? TX(959) : TX(61))); t139248->put(NM(114), Value((-1.0))); Value{t139248}; })}; invoke(t139246, NM(125), SITE(94628), t139247, uint32_t(3)); }); });
(void)({ const Value t139253 = P14_63573; ({ const Value t139254[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t139255 = T4_63572; ({ const Value t139256[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t139255, NM(161), SITE(94629), t139256, uint32_t(1)); }); })}; invoke(t139253, NM(245), SITE(94630), t139254, uint32_t(2)); }); });
(void)({ const Value t139257 = P14_63573; ({ const Value t139258[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t139259 = T4_63572; ({ const Value t139260[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t139259, NM(161), SITE(94631), t139260, uint32_t(1)); }); })}; invoke(t139257, NM(245), SITE(94632), t139258, uint32_t(2)); }); });
(void)({ const Value t139261 = P14_63573; ({ const Value t139262[] = {word3_63575, Value(1.6), Value(0.14), Value(0.28), ({ const Value t139263 = K_63570; ({ const Value t139264[] = {G.BLACK8_1887, Value(0.85)}; invoke(t139263, NM(233), SITE(94633), t139264, uint32_t(2)); }); })}; invoke(t139261, NM(37), SITE(94634), t139262, uint32_t(5)); }); });
return undefined;
}
// species 65642
Value w10369(const Call& c) { (void)c;     Value r_64171 = c[0]; 
return (less(r_64171, Value(0.5), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_64171, Value(0.72), 0) ? listed({TX(7745), Value(2.0), Value(4.6)}) : (less(r_64171, Value(0.86), 0) ? listed({TX(7541), Value(0.6), Value(1.4)}) : listed({TX(110), Value(0.7), Value(2.8)}))));
}
// function 65752
Value w10388(const Call& c) { (void)c;     Value p_64273 = c[0]; 
return element(p_64273, 0.0);
}
// needle 66166
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_64559 = c[0]; Value i_64560 = c[1]; Value T4_64561 = c[2]; 
double g_64562 = Jmin(1.0, ((158.0 / num(get(T4_64561, NM(235), SITE(95799)))) / 260.0)); Value P14_64563 = ({ const Value t141280[] = {K_64559, T4_64561, made(SHAPE(807), {Value(g_64562)})}; call(G.kit3_2042, undefined, t141280, uint32_t(3)); }); Value q2_64564 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t141281 = P14_64563; ({ const Value t141282[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_64564}; invoke(t141281, NM(245), SITE(95800), t141282, uint32_t(2)); }); });
(void)({ const Value t141283 = P14_64563; ({ const Value t141284[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t141283, NM(250), SITE(95801), t141284, uint32_t(2)); }); });
(void)({ const Value t141285 = P14_64563; ({ const Value t141286[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t141285, NM(246), SITE(95802), t141286, uint32_t(3)); }); });
(void)({ const Value t141287 = P14_64563; ({ const Value t141288[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t141287, NM(245), SITE(95803), t141288, uint32_t(2)); }); });
(void)({ const Value t141289 = P14_64563; ({ const Value t141290[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_64560, NM(106), SITE(95804)), made(SHAPE(424), {Value(1.0), Value(0.95)})}; invoke(t141289, NM(254), SITE(95805), t141290, uint32_t(10)); }); });
(void)({ const Value t141291 = P14_64563; ({ const Value t141292[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_64564}; invoke(t141291, NM(245), SITE(95806), t141292, uint32_t(2)); }); });
if (less(get(get(K_64559, NM(171), SITE(95807)), NM(203), SITE(95808)), Value(0.02), 1)) {
{
Value C5_64565 = ({ const Value t141293[] = {K_64559, Value(3.0), Value(18.0)}; call(G.hue2_1976, undefined, t141293, uint32_t(3)); });
(void)({ const Value t141294 = P14_64563; ({ const Value t141295[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t141296 = K_64559; ({ const Value t141297[] = {C5_64565, Value((0.9 * num(get(get(K_64559, NM(171), SITE(95809)), NM(203), SITE(95810)))))}; invoke(t141296, NM(233), SITE(95811), t141297, uint32_t(2)); }); }), Value(2.0)}; invoke(t141294, NM(246), SITE(95812), t141295, uint32_t(3)); }); });
(void)({ const Value t141298 = P14_64563; ({ const Value t141299[] = {Value(0.0), Value(218.0), Value(46.0), C5_64565, Value(0.24)}; invoke(t141298, NM(259), SITE(95813), t141299, uint32_t(5)); }); });
}
}
(void)({ const Value t141300 = P14_64563; ({ const Value t141301[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t141300, NM(257), SITE(95814), t141301, uint32_t(5)); }); });
return undefined;
}
// castlepark 66199
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value K_64578 = c[0]; Value i_64579 = c[1]; Value T4_64580 = c[2]; 
Value P14_64581 = ({ const Value t141345[] = {K_64578, T4_64580}; call(G.kit3_2042, undefined, t141345, uint32_t(2)); }); Value W8_64582 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t141346 = P14_64581; ({ const Value t141347[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W8_64582}; invoke(t141346, NM(82), SITE(95838), t141347, uint32_t(5)); }); });
(void)({ const Value t141348 = P14_64581; ({ const Value t141349[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_64579, NM(106), SITE(95839))}; invoke(t141348, NM(254), SITE(95840), t141349, uint32_t(9)); }); });
for (Walk t141350(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t141350.next();) { const Value t141351 = listOf(t141350.now()); Value a2_64587 = element(t141351, 0.0); Value w_64588 = element(t141351, 1.0); Value h4_64589 = element(t141351, 2.0); Value q2_64590 = element(t141351, 3.0);
{
(void)({ const Value t141352 = P14_64581; ({ const Value t141353[] = {a2_64587, Value((-20.0)), w_64588, add(h4_64589, Value(20.0)), W8_64582}; invoke(t141352, NM(82), SITE(95841), t141353, uint32_t(5)); }); });
(void)({ const Value t141354 = P14_64581; ({ const Value t141355[] = {add(a2_64587, Value((num(w_64588) * 0.66))), Value(0.0), Value((num(w_64588) * 0.34)), h4_64589, Value(0.14)}; invoke(t141354, NM(251), SITE(95842), t141355, uint32_t(5)); }); });
(void)({ const Value t141356 = P14_64581; ({ const Value t141357[] = {add(a2_64587, Value((num(w_64588) * 0.3))), Value((num(h4_64589) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_64588) * 0.4)), Value(4.0), add(get(i_64579, NM(106), SITE(95843)), a2_64587), made(SHAPE(427), {Value(1.0)})}; invoke(t141356, NM(254), SITE(95844), t141357, uint32_t(10)); }); });
(void)({ const Value t141358 = P14_64581; ({ const Value t141359[] = {Value((num(a2_64587) - 0.7)), Value((num(h4_64589) - 1.4)), add(w_64588, Value(1.4)), Value(1.6), W8_64582}; invoke(t141358, NM(82), SITE(95845), t141359, uint32_t(5)); }); });
(void)({ const Value t141360 = P14_64581; ({ const Value t141361[] = {listed({listed({Value((num(a2_64587) - 1.0)), h4_64589}), listed({add(a2_64587, Value((num(w_64588) / 2.0))), add(h4_64589, Value(17.0))}), listed({add(add(a2_64587, w_64588), Value(1.0)), h4_64589})}), q2_64590}; invoke(t141360, NM(245), SITE(95846), t141361, uint32_t(2)); }); });
(void)({ const Value t141362 = P14_64581; ({ const Value t141363[] = {listed({listed({a2_64587, Value(0.0)}), listed({a2_64587, h4_64589}), listed({add(a2_64587, w_64588), h4_64589}), listed({add(a2_64587, w_64588), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t141362, NM(252), SITE(95847), t141363, uint32_t(3)); }); });
}
}
Value l_64584 = Value(array()); Value s2_64585 = Value(array());
{ double a2_64592 = (-64.0);
for (; (a2_64592 <= 64.0); (void)(a2_64592 = (a2_64592 + 2.0))) {
(void)({ const Value t141365 = l_64584; ({ const Value t141366[] = {listed({Value(a2_64592), Value(f10436(a2_64592))})}; invoke(t141365, NM(2), SITE(95848), t141366, uint32_t(1)); }); });
} }
{ double a2_64593 = (-64.0);
for (; (a2_64593 <= 64.0); (void)(a2_64593 = (a2_64593 + 6.0))) {
(void)({ const Value t141368 = s2_64585; ({ const Value t141369[] = {listed({listed({Value(a2_64593), Value((-10.0))}), listed({Value(a2_64593), Value(f10436(a2_64593))})})}; invoke(t141368, NM(2), SITE(95849), t141369, uint32_t(1)); }); });
} }
(void)({ const Value t141370 = P14_64581; ({ const Value t141371[] = {s2_64585, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t141370, NM(246), SITE(95850), t141371, uint32_t(3)); }); });
(void)({ const Value t141372 = P14_64581; ({ const Value t141373[] = {listed({l_64584}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_64581, NM(235), SITE(95851))))))}; invoke(t141372, NM(246), SITE(95852), t141373, uint32_t(3)); }); });
Value X_64586 = ({ const Value t141374[] = {K_64578, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_400, undefined, t141374, uint32_t(5)); });
{ double e_64594 = 0.0;
for (; (e_64594 < 5.0); (e_64594 = (e_64594 + 1.0))) {
{
double a2_64595 = (num(X_64586) - (e_64594 * 2.6));
if ((std::fabs(a2_64595) < 63.0)) {
(void)({ const Value t141376 = P14_64581; ({ const Value t141377[] = {Value(a2_64595), Value((f10436(a2_64595) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t141376, NM(82), SITE(95853), t141377, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// speedboats 66442
Value w10455(const Call& c) { Globals& G = *now_; (void)c;     Value K_64699 = c[0]; Value i_64700 = c[1]; Value T4_64701 = c[2]; 
Value o_64702 = ({ const Value t141735[] = {K_64699, i_64700, T4_64701, Value(11.0), Value(760.0)}; call(G.afloat2_1770, undefined, t141735, uint32_t(5)); });
if (!truthy(o_64702)) {
return undefined;
}
Value P14_64703 = ({ const Value t141736[] = {K_64699, get(o_64702, NM(830), SITE(96090)), made(SHAPE(1583), {get(o_64702, NM(114), SITE(96091)), Value(Jmax(1.0, (2.0 / num(get(o_64702, NM(235), SITE(96092))))))})}; call(G.kit3_2042, undefined, t141736, uint32_t(3)); });
(void)({ const Value t141737 = P14_64703; ({ const Value t141738[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t141739 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t141739, Jmod(num(get(i_64700, NM(106), SITE(96093))), 3.0)); })}; invoke(t141737, NM(245), SITE(96094), t141738, uint32_t(2)); }); });
(void)({ const Value t141740 = P14_64703; ({ const Value t141741[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t141740, NM(245), SITE(96095), t141741, uint32_t(2)); }); });
if (truthy(({ const Value t141742[] = {K_64699}; call(G.day6_2043, undefined, t141742, uint32_t(1)); }))) {
{
(void)({ const Value t141743 = P14_64703; ({ const Value t141744[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t141743, NM(245), SITE(96096), t141744, uint32_t(2)); }); });
(void)({ const Value t141745 = P14_64703; ({ const Value t141746[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_64703, NM(235), SITE(96097))))))}; invoke(t141745, NM(246), SITE(96098), t141746, uint32_t(3)); }); });
(void)({ const Value t141747 = P14_64703; ({ const Value t141748[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t141747, NM(231), SITE(96099), t141748, uint32_t(4)); }); });
(void)({ const Value t141749 = P14_64703; ({ const Value t141750[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t141749, NM(245), SITE(96100), t141750, uint32_t(3)); }); });
(void)({ const Value t141751 = P14_64703; ({ const Value t141752[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t141751, NM(246), SITE(96101), t141752, uint32_t(3)); }); });
(void)({ const Value t141753 = P14_64703; ({ const Value t141754[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_64703, NM(235), SITE(96102))))))}; invoke(t141753, NM(246), SITE(96103), t141754, uint32_t(3)); }); });
(void)({ const Value t141755 = P14_64703; ({ const Value t141756[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t141755, NM(231), SITE(96104), t141756, uint32_t(5)); }); });
}
}
(void)({ const Value t141757 = P14_64703; ({ const Value t141758[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t141759 = K_64699; ({ const Value t141760[] = {({ const Value t141761 = K_64699; ({ const Value t141762[] = {get(get(K_64699, NM(171), SITE(96105)), NM(78), SITE(96106)), G.WHITE2_393, Value((0.3 + (0.5 * num(get(get(K_64699, NM(171), SITE(96107)), NM(263), SITE(96108))))))}; invoke(t141761, NM(234), SITE(96109), t141762, uint32_t(3)); }); }), Value(0.6)}; invoke(t141759, NM(233), SITE(96110), t141760, uint32_t(2)); }); }), Value(1.6)}; invoke(t141757, NM(246), SITE(96111), t141758, uint32_t(3)); }); });
(void)({ const double t141763 = 1.0; set(get(K_64699, NM(128), SITE(96112)), NM(45), Value(t141763), SITE(96113)); t141763; });
return undefined;
}
// boardwalk 68188
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_65803 = c[0]; Value q2_65804 = c[1]; Value T4_65805 = c[2]; 
Value P14_65806 = f126(K_65803, T4_65805, undefined); Value l_65807 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t144587 = P14_65806; ({ const Value t144588[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t144587, NM(82), SITE(97857), t144588, uint32_t(5)); }); });
{ double a2_65808 = (-9.0);
for (; (a2_65808 <= 9.0); (void)(a2_65808 = (a2_65808 + 2.25))) {
(void)({ const Value t144590 = l_65807; ({ const Value t144591[] = {listed({listed({Value(a2_65808), Value(0.0)}), listed({Value(a2_65808), Value(1.15)})})}; invoke(t144590, NM(2), SITE(97858), t144591, uint32_t(1)); }); });
} }
(void)({ const Value t144592 = P14_65806; ({ const Value t144593[] = {l_65807, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t144592, NM(246), SITE(97859), t144593, uint32_t(3)); }); });
if ((less(get(get(K_65803, NM(120), SITE(97860)), NM(103), SITE(97861)), Value(0.3), 0) && less(get(get(K_65803, NM(171), SITE(97862)), NM(352), SITE(97863)), Value((-4.0)), 1))) {
(void)({ const Value t144594 = K_65803; ({ const Value t144595[] = {({ Obj* t144596 = object(1); copyInto(t144596, q2_65804); Value{t144596}; }), Value(7.0), Value(0.8), ({ const Value t144597 = K_65803; ({ const Value t144598[] = {get(q2_65804, NM(110), SITE(97864))}; invoke(t144597, NM(353), SITE(97865), t144598, uint32_t(1)); }); }), Value(0.0), ({ const Value t144599 = K_65803; ({ const Value t144600[] = {add(get(q2_65804, NM(110), SITE(97866)), Value(2.0))}; invoke(t144599, NM(353), SITE(97867), t144600, uint32_t(1)); }); })}; invoke(t144594, NM(1478), SITE(97868), t144595, uint32_t(6)); }); });
}
(void)({ const Value t144601[] = {P14_65806, TX(7870), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144601, uint32_t(7)); });
return undefined;
}
// function 68687
Value w10702(const Call& c) { (void)c;     Value u_66143 = c[0]; 
return listed({Value((-num(f10698((58.0 + (num(u_66143) * 92.0)))))), Value((58.0 + (num(u_66143) * 92.0)))});
}
// night3 69323
Value w10741(const Call& c) { (void)c;     Value e_66403 = c[0]; 
return Value(less(get(e_66403, NM(203), SITE(98881)), Value(0.75), 1));
}
// mopane 69872
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66615 = c[0]; 
Value L3_66617 = Value(array()); Value W8_66618 = Value(array());
{ double i_66620 = 0.0;
for (; (i_66620 < 5.0); (i_66620 = (i_66620 + 1.0))) {
{
double a2_66621 = ((-0.7) + ((1.4 * i_66620) / 4.0)); double x_66622 = (std::sin(a2_66621) * 0.6); double y_66623 = (0.5 + ((0.34 * std::cos(a2_66621)) * num(f10784((3.0 + i_66620), s2_66615))));
(void)({ const Value t146462 = W8_66618; ({ const Value t146463[] = {({ const Value t146464[] = {Value(0.0), Value(0.0), Value((x_66622 * 0.8)), Value(y_66623), Value(0.016), Value(0.008)}; call(G.stick2_2119, undefined, t146464, uint32_t(6)); })}; invoke(t146462, NM(2), SITE(98944), t146463, uint32_t(1)); }); });
(void)({ const Value t146465 = L3_66617; ({ const Value t146466[] = {({ const Value t146467[] = {Value(({ double t146468 = (num(s2_66615) * 5.0); (t146468 + i_66620); })), Value(x_66622), Value((y_66623 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10784((9.0 + i_66620), s2_66615))))), Value(12.0), Value(0.2)}; call(G.lobe_2120, undefined, t146467, uint32_t(7)); })}; invoke(t146465, NM(2), SITE(98945), t146466, uint32_t(1)); }); });
}
} }
return ({ const Value t146469[] = {({ const Value t146470[] = {L3_66617, W8_66618}; call(G.many2_2118, undefined, t146470, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146469, uint32_t(2)); });
}
// function 69946
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66687 = c[0]; 
return ({ const Value t146546[] = {add(s2_66687, Value(40.0)), made(SHAPE(1711), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2126, undefined, t146546, uint32_t(2)); });
}
// quiver 69946
Value w10818(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146563[] = {Value(5.0), G.quiver_2139}; call(G.set5_2117, undefined, t146563, uint32_t(2)); });
}
// nestpole 70771
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value K_67238 = c[0]; Value q2_67239 = c[1]; Value T4_67240 = c[2]; 
Value P14_67241 = ({ const Value t147871[] = {K_67238, q2_67239, T4_67240}; call(G.straight2_2161, undefined, t147871, uint32_t(3)); }); Value wood4_67242 = ({ const Value t147872 = T4_67240; ({ const Value t147873[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t147872, NM(161), SITE(99743), t147873, uint32_t(1)); }); });
(void)({ const Value t147874 = P14_67241; ({ const Value t147875[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_67242, Value(Jmax(1.8, (0.18 * num(get(P14_67241, NM(235), SITE(99744))))))}; invoke(t147874, NM(246), SITE(99745), t147875, uint32_t(3)); }); });
(void)({ Value t147876 = get(T4_67240, NM(161), SITE(99746)); f2618(K_67238, P14_67241, t147876, 0.0, 4.2, 1.5, 1.3, get(q2_67239, NM(110), SITE(99747))); });
return undefined;
}
// function 72315
Value w11077(const Call& c) { (void)c;   const Value P14_67961 = c.fn->held_()[0]; const Value S37_67960 = c.fn->held_()[1]; const Value mat5_67962 = c.fn->held_()[2];   

{ double e_67969 = 0.0;
for (; (e_67969 < 4.0); (e_67969 = (e_67969 + 1.0))) {
(void)({ double t150052 = ((-1.2) + (e_67969 * 0.8)); f11078(t150052, 1.2, 0.95, ((e_67969 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_67961, S37_67960, mat5_67962); });
} }
{ double e_67970 = 0.0;
for (; (e_67970 < 5.0); (e_67970 = (e_67970 + 1.0))) {
(void)({ double t150054 = ((-1.7) + (e_67970 * 0.82)); f11078(t150054, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_67970) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_67961, S37_67960, mat5_67962); });
} }
return undefined;
}
// behind4 72664
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value K_68119 = c[0]; 
return f2680(K_68119, made(SHAPE(1768), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11127, "kinds", 1, {}, 2)), G.draw2_2221}));
}
// function 74243
Value w11231(const Call& c) { (void)c;   const double a2_68808 = num(c.fn->held_()[0]); const double w_68810 = num(c.fn->held_()[1]); const double h4_68809 = num(c.fn->held_()[2]);  Value u2_68811 = c[0]; 
return listed({listed({Value((a2_68808 - (w_68810 * 0.56))), Value((4.0 + ((h4_68809 - 4.0) * num(u2_68811))))}), listed({Value((a2_68808 + (w_68810 * 0.56))), Value((4.6 + ((h4_68809 - 4.0) * num(u2_68811))))})});
}
// underlorry 74660
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_69099 = c[0]; Value q2_69100 = c[1]; Value T4_69101 = c[2]; 
const Value t153271 = T4_69101; needObject(t153271); Value r_69102 = get(t153271, NM(126), SITE(103224)); Value m3_69103 = get(t153271, NM(235), SITE(103225)); Value P14_69104 = ({ const Value t153272[] = {K_69099, get(T4_69101, NM(7), SITE(103226)), get(T4_69101, NM(8), SITE(103227)), m3_69103, get(T4_69101, NM(239), SITE(103228))}; call(G.pen5_2241, undefined, t153272, uint32_t(5)); }); Value f3_69105 = get(T4_69101, NM(161), SITE(103229)); Value H6_69106 = (less(get(q2_69100, NM(108), SITE(103232)), Value(52.0), 0) ? get(get(K_69099, NM(119), SITE(103230)), NM(40), SITE(103231)) : Value(function(w11264, "", 1, {K_69099, q2_69100}, 2)));
(void)({ const Value t153273 = K_69099; ({ const Value t153274[] = {made(SHAPE(1772), {TX(1997), get(q2_69100, NM(110), SITE(103233)), get(q2_69100, NM(77), SITE(103234)), Value(1.0), Value(0.0), Value(8.3), ({ Value t153275 = listed({TX(8040), TX(8051), TX(8052), TX(8053)}); element(t153275, double(i32(num(get(q2_69100, NM(110), SITE(103235)))) & i32(3.0))); }), TX(8054), Value(0.0), Value(1.0), Value(true)}), get(q2_69100, NM(108), SITE(103236)), H6_69106}; invoke(t153273, NM(1476), SITE(103237), t153274, uint32_t(3)); }); });
double sw_69107 = (0.05 * std::sin((num(get(K_69099, NM(123), SITE(103238))) * 0.8)));
(void)({ const Value t153276 = P14_69104; ({ const Value t153277[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_69107)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_69107)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t153278[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_69105, undefined, t153278, uint32_t(1)); })}; invoke(t153276, NM(481), SITE(103239), t153277, uint32_t(2)); }); });
(void)({ const Value t153279 = P14_69104; ({ const Value t153280[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_69107), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t153281[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_69105, undefined, t153281, uint32_t(1)); })}; invoke(t153279, NM(481), SITE(103240), t153280, uint32_t(3)); }); });
(void)({ const Value t153282 = P14_69104; ({ const Value t153283[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t153284[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69105, undefined, t153284, uint32_t(1)); })}; invoke(t153282, NM(231), SITE(103241), t153283, uint32_t(4)); }); });
(void)({ const Value t153285 = P14_69104; ({ const Value t153286[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t153287[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_69105, undefined, t153287, uint32_t(1)); })}; invoke(t153285, NM(245), SITE(103242), t153286, uint32_t(2)); }); });
if (less(({ const Value t153288[] = {Value(1.0)}; call(r_69102, undefined, t153288, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153289 = K_69099; ({ const Value t153290[] = {Value((num(get(q2_69100, NM(77), SITE(103243))) - 5.6)), get(q2_69100, NM(108), SITE(103244)), ({ Obj* t153291 = object(3); copyInto(t153291, ({ const Value t153292 = K_69099; ({ const Value t153293[] = {get(q2_69100, NM(110), SITE(103245))}; invoke(t153292, NM(353), SITE(103246), t153293, uint32_t(1)); }); })); t153291->put(NM(113), TX(866)); t153291->put(NM(538), TX(1044)); Value{t153291}; })}; invoke(t153289, NM(125), SITE(103247), t153290, uint32_t(3)); }); });
}
return undefined;
}
// function 76784
Value w11396(const Call& c) { (void)c;   const Value q2_70103 = c.fn->held_()[0]; const Value K_70102 = c.fn->held_()[1];  Value X_70104 = c[0]; 
return (less(get(q2_70103, NM(108), SITE(105041)), Value(52.0), 0) ? ({ const Value t156149 = get(K_70102, NM(119), SITE(105036)); ({ const Value t156150[] = {X_70104}; invoke(t156149, NM(40), SITE(105037), t156150, uint32_t(1)); }); }) : ({ const Value t156151 = get(K_70102, NM(78), SITE(105038)); ({ const Value t156152[] = {X_70104, get(q2_70103, NM(108), SITE(105039))}; invoke(t156151, NM(53), SITE(105040), t156152, uint32_t(2)); }); }));
}
// tapper 76995
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70243 = c[0]; Value q2_70244 = c[1]; Value T4_70245 = c[2]; 
Value f3_70246 = get(T4_70245, NM(161), SITE(105313)); const Value t156561 = K_70243; needObject(t156561); Value L3_70247 = get(t156561, NM(171), SITE(105314)); const Value t156563 = listOf(({ const Value t156562[] = {K_70243, get(q2_70244, NM(77), SITE(105315)), get(q2_70244, NM(108), SITE(105316))}; call(G.foot4_2283, undefined, t156562, uint32_t(3)); })); Value x_70248 = element(t156563, 0.0); Value y_70249 = element(t156563, 1.0); Value m3_70250 = element(t156563, 2.0); Value P14_70251 = ({ const Value t156564[] = {K_70243, x_70248, y_70249, m3_70250, get(T4_70245, NM(239), SITE(105317))}; call(G.pen5_2241, undefined, t156564, uint32_t(5)); });
(void)({ const Value t156565 = K_70243; ({ const Value t156566[] = {get(q2_70244, NM(77), SITE(105318)), get(q2_70244, NM(108), SITE(105319)), ({ Obj* t156567 = object(4); copyInto(t156567, ({ const Value t156568 = K_70243; ({ const Value t156569[] = {get(q2_70244, NM(110), SITE(105320))}; invoke(t156568, NM(353), SITE(105321), t156569, uint32_t(1)); }); })); t156567->put(NM(113), TX(625)); t156567->put(NM(114), Value(1.0)); t156567->put(NM(143), Value(1.0)); Value{t156567}; })}; invoke(t156565, NM(125), SITE(105322), t156566, uint32_t(3)); }); });
(void)({ const Value t156570 = P14_70251; ({ const Value t156571[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t156572[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70246, undefined, t156572, uint32_t(1)); })}; invoke(t156570, NM(245), SITE(105323), t156571, uint32_t(2)); }); });
(void)({ const Value t156573 = P14_70251; ({ const Value t156574[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t156575[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70246, undefined, t156575, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_70250))))}; invoke(t156573, NM(246), SITE(105324), t156574, uint32_t(3)); }); });
{ double e_70252 = 0.0;
for (; (e_70252 < 6.0); (e_70252 = (e_70252 + 1.0))) {
(void)({ const Value t156577 = P14_70251; ({ const Value t156578[] = {Value(((-1.7) + (e_70252 * 1.0))), Value(({ double t156581 = (9.9 + (1.5 * std::sin((((e_70252 + 0.5) / 6.0) * M_PI)))); (t156581 + (0.4 * num(({ const Value t156579 = T4_70245; ({ const Value t156580[] = {Value((20.0 + e_70252))}; invoke(t156579, NM(126), SITE(105325), t156580, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t156582 = T4_70245; ({ const Value t156583[] = {Value((30.0 + e_70252))}; invoke(t156582, NM(126), SITE(105326), t156583, uint32_t(1)); }); }))))), ({ const Value t156584[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_70246, undefined, t156584, uint32_t(1)); }), Value(false)}; invoke(t156577, NM(231), SITE(105327), t156578, uint32_t(5)); }); });
} }
(void)({ const Value t156585 = P14_70251; ({ const Value t156586[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t156587[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_70246, undefined, t156587, uint32_t(1)); }), Value(1.4)}; invoke(t156585, NM(246), SITE(105328), t156586, uint32_t(3)); }); });
(void)({ const Value t156588 = P14_70251; ({ const Value t156589[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t156590[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_70246, undefined, t156590, uint32_t(1)); })}; invoke(t156588, NM(82), SITE(105329), t156589, uint32_t(5)); }); });
(void)({ const Value t156591 = P14_70251; ({ const Value t156592[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t156593[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_70246, undefined, t156593, uint32_t(1)); })}; invoke(t156591, NM(245), SITE(105330), t156592, uint32_t(2)); }); });
if (less(({ const Value t156594 = T4_70245; ({ const Value t156595[] = {Value(1.0)}; invoke(t156594, NM(126), SITE(105331), t156595, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156596 = K_70243; ({ const Value t156597[] = {made(SHAPE(434), {TX(1160), Value((num(get(q2_70244, NM(77), SITE(105332))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t156599 = G.BIKES_2295; element(t156599, ({ double t156598 = Jmod(num(get(q2_70244, NM(110), SITE(105333))), 7.0); (t156598 + ((Jmod(num(get(q2_70244, NM(110), SITE(105334))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70244, NM(108), SITE(105335)), ({ const Value t156600[] = {K_70243, q2_70244}; call(G.verge3_2338, undefined, t156600, uint32_t(2)); })}; invoke(t156596, NM(1476), SITE(105336), t156597, uint32_t(3)); }); });
}
if (less(get(L3_70247, NM(203), SITE(105337)), Value(0.01), 1)) {
{
(void)({ const Value t156601[] = {K_70243, ({ const Value t156602 = P14_70251; ({ const Value t156603[] = {Value(0.55)}; invoke(t156602, NM(83), SITE(105338), t156603, uint32_t(1)); }); }), ({ const Value t156604 = P14_70251; ({ const Value t156605[] = {Value(1.3)}; invoke(t156604, NM(241), SITE(105339), t156605, uint32_t(1)); }); }), Value((1.9 * num(m3_70250))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_70247, NM(203), SITE(105340)))))}; call(G.glow2_2242, undefined, t156601, uint32_t(6)); });
(void)({ const Value t156606[] = {K_70243, P14_70251, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2292, undefined, t156606, uint32_t(6)); });
}
}
return undefined;
}
// palmlorry 77022
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70263 = c[0]; Value q2_70264 = c[1]; Value T4_70265 = c[2]; 
Value P14_70266 = ({ const Value t156629[] = {K_70263, get(T4_70265, NM(7), SITE(105360)), get(T4_70265, NM(8), SITE(105361)), get(T4_70265, NM(235), SITE(105362)), get(T4_70265, NM(239), SITE(105363))}; call(G.pen5_2241, undefined, t156629, uint32_t(5)); }); Value f3_70267 = get(T4_70265, NM(161), SITE(105364));
(void)({ const Value t156630 = K_70263; ({ const Value t156631[] = {made(SHAPE(1772), {TX(1997), get(q2_70264, NM(110), SITE(105365)), get(q2_70264, NM(77), SITE(105366)), Value(1.0), Value(0.0), Value(8.3), ({ Value t156632 = listed({TX(8040), TX(8051), TX(8053)}); element(t156632, Jmod(double(i32(num(get(q2_70264, NM(110), SITE(105367)))) & i32(255.0)), 3.0)); }), TX(8054), Value(0.0), Value(1.0), Value(true)}), get(q2_70264, NM(108), SITE(105368)), ({ const Value t156633[] = {K_70263, q2_70264}; call(G.verge3_2338, undefined, t156633, uint32_t(2)); })}; invoke(t156630, NM(1476), SITE(105369), t156631, uint32_t(3)); }); });

{ double j_70276 = 0.0;
for (; (j_70276 < 2.0); (j_70276 = (j_70276 + 1.0))) {
{ double e_70277 = 0.0;
for (; ({ double t156636 = e_70277; (t156636 < (15.0 - (j_70276 * 3.0))); }); (e_70277 = (e_70277 + 1.0))) {
(void)({ double t156640 = ({ double t156637 = ((-3.9) + (j_70276 * 0.6)); (t156637 + (e_70277 * 0.4)); }); double t156641 = ({ double t156638 = (2.98 + (j_70276 * 0.3)); (t156638 + (0.06 * double(i32(e_70277) & i32(1.0)))); }); f11412(t156640, t156641, ({ double t156639 = e_70277; (t156639 + (j_70276 * 5.0)); }), q2_70264, P14_70266, f3_70267, T4_70265); });
} }
} }
{ double j_70278 = 0.0;
for (; (j_70278 < 2.0); (j_70278 = (j_70278 + 1.0))) {
{ double e_70279 = 0.0;
for (; ({ double t156644 = e_70279; (t156644 < (7.0 - (j_70278 * 2.0))); }); (e_70279 = (e_70279 + 1.0))) {
(void)({ double t156647 = ({ double t156645 = ((-6.7) + (j_70278 * 0.4)); (t156645 + (e_70279 * 0.4)); }); double t156648 = (0.2 + (j_70278 * 0.32)); f11412(t156647, t156648, (({ double t156646 = e_70279; (t156646 + j_70278); }) + 3.0), q2_70264, P14_70266, f3_70267, T4_70265); });
} }
} }
(void)({ const Value t156649 = K_70263; ({ const Value t156650[] = {Value((num(get(q2_70264, NM(77), SITE(105370))) - 5.0)), Value((num(get(q2_70264, NM(108), SITE(105371))) - 0.3)), ({ Obj* t156651 = object(3); copyInto(t156651, ({ const Value t156652 = K_70263; ({ const Value t156653[] = {get(q2_70264, NM(110), SITE(105372))}; invoke(t156652, NM(353), SITE(105373), t156653, uint32_t(1)); }); })); t156651->put(NM(113), TX(959)); t156651->put(NM(114), Value(1.0)); Value{t156651}; })}; invoke(t156649, NM(125), SITE(105374), t156650, uint32_t(3)); }); });
(void)({ const Value t156654 = K_70263; ({ const Value t156655[] = {Value((num(get(q2_70264, NM(77), SITE(105375))) - 7.4)), Value((num(get(q2_70264, NM(108), SITE(105376))) - 0.3)), ({ Obj* t156656 = object(4); copyInto(t156656, ({ const Value t156657 = K_70263; ({ const Value t156658[] = {add(get(q2_70264, NM(110), SITE(105377)), Value(1.0))}; invoke(t156657, NM(353), SITE(105378), t156658, uint32_t(1)); }); })); t156656->put(NM(113), TX(625)); t156656->put(NM(114), Value(1.0)); t156656->put(NM(57), TX(934)); Value{t156656}; })}; invoke(t156654, NM(125), SITE(105379), t156655, uint32_t(3)); }); });
return undefined;
}
// noviceride 77082
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_70308 = c[0]; Value q2_70309 = c[1]; Value T4_70310 = c[2]; 
double dir_70311 = (less(({ const Value t156776 = T4_70310; ({ const Value t156777[] = {Value(1.0)}; invoke(t156776, NM(126), SITE(105455), t156777, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70312 = (Jmod((Jmod(({ double t156780 = (num(get(K_70308, NM(123), SITE(105456))) * 0.7); (t156780 + (num(({ const Value t156778 = T4_70310; ({ const Value t156779[] = {Value(2.0)}; invoke(t156778, NM(126), SITE(105457), t156779, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_70313 = get(T4_70310, NM(161), SITE(105458)); Value a2_70314 = get(get(K_70308, NM(128), SITE(105459)), NM(45), SITE(105460));
(void)({ Value t156783 = get(K_70308, NM(128), SITE(105461)); ({ const double t156782 = (num(a2_70314) * num(({ const Value t156781[] = {Value(std::fabs(u_70312)), Value(35.0), Value(30.0)}; call(G.ease_225, undefined, t156781, uint32_t(3)); }))); set(t156783, NM(45), Value(t156782), SITE(105462)); t156782; }); });
{ double j_70315 = 0.0;
for (; (j_70315 < 3.0); (j_70315 = (j_70315 + 1.0))) {
{
Value X_70316 = ({ Value t156785 = get(q2_70309, NM(77), SITE(105463)); add(t156785, Value((dir_70311 * (u_70312 - (j_70315 * 4.0))))); }); const Value t156787 = listOf(({ const Value t156786[] = {K_70308, X_70316, get(q2_70309, NM(108), SITE(105464))}; call(G.foot4_2283, undefined, t156786, uint32_t(3)); })); Value x_70317 = element(t156787, 0.0); Value y_70318 = element(t156787, 1.0); Value m3_70319 = element(t156787, 2.0); Value P14_70320 = ({ const Value t156788[] = {K_70308, x_70317, y_70318, m3_70319, get(T4_70310, NM(239), SITE(105465)), Value(dir_70311)}; call(G.pen5_2241, undefined, t156788, uint32_t(6)); });
(void)({ const Value t156789 = K_70308; ({ const Value t156790[] = {TX(977), X_70316, get(q2_70309, NM(108), SITE(105466)), made(SHAPE(1789), {Value(dir_70311), Value(((u_70312 * 1.5) + j_70315)), ({ Value t156791 = listed({TX(1033), TX(7442), TX(8101)}); element(t156791, j_70315); }), ({ Value t156792 = get(K_70308, NM(123), SITE(105467)); add(t156792, Value(j_70315)); }), Value(0.84)})}; invoke(t156789, NM(946), SITE(105468), t156790, uint32_t(4)); }); });
(void)({ const Value t156793 = P14_70320; ({ const Value t156794[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t156795[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_70313, undefined, t156795, uint32_t(1)); })}; invoke(t156793, NM(481), SITE(105469), t156794, uint32_t(2)); }); });
(void)({ const Value t156796 = P14_70320; ({ const Value t156797[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t156798[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70313, undefined, t156798, uint32_t(1)); })}; invoke(t156796, NM(245), SITE(105470), t156797, uint32_t(2)); }); });
(void)({ const Value t156799 = P14_70320; ({ const Value t156800[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t156801[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_70313, undefined, t156801, uint32_t(1)); })}; invoke(t156799, NM(231), SITE(105471), t156800, uint32_t(4)); }); });
(void)({ const Value t156802 = P14_70320; ({ const Value t156803[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t156804[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70313, undefined, t156804, uint32_t(1)); })}; invoke(t156802, NM(245), SITE(105472), t156803, uint32_t(2)); }); });
(void)({ const Value t156805 = K_70308; ({ const Value t156806[] = {Value((num(X_70316) - (dir_70311 * 0.9))), Value((num(get(q2_70309, NM(108), SITE(105473))) - 0.3)), ({ Obj* t156807 = object(3); copyInto(t156807, ({ const Value t156808 = K_70308; ({ const Value t156809[] = {({ Value t156810 = get(q2_70309, NM(110), SITE(105474)); add(t156810, Value(j_70315)); })}; invoke(t156808, NM(353), SITE(105475), t156809, uint32_t(1)); }); })); t156807->put(NM(111), Value(((u_70312 * 4.2) + j_70315))); t156807->put(NM(114), Value(dir_70311)); Value{t156807}; })}; invoke(t156805, NM(125), SITE(105476), t156806, uint32_t(3)); }); });
(void)({ const Value t156811 = P14_70320; ({ const Value t156812[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_70310, NM(239), SITE(105477)), Value(1.2)}; invoke(t156811, NM(246), SITE(105478), t156812, uint32_t(3)); }); });
(void)({ const Value t156813 = P14_70320; ({ const Value t156814[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t156815[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_70313, undefined, t156815, uint32_t(1)); })}; invoke(t156813, NM(481), SITE(105479), t156814, uint32_t(2)); }); });
}
} }
{ double j_70321 = 0.0;
for (; (j_70321 < 3.0); (j_70321 = (j_70321 + 1.0))) {
{
(void)({ const Value t156817 = K_70308; ({ const Value t156818[] = {({ Value t156819 = get(q2_70309, NM(77), SITE(105480)); add(t156819, Value((dir_70311 * ((u_70312 + 3.4) + (j_70321 * 1.2))))); }), get(q2_70309, NM(108), SITE(105481)), ({ Obj* t156820 = object(3); copyInto(t156820, ({ const Value t156821 = K_70308; ({ const Value t156822[] = {({ Value t156823 = add(get(q2_70309, NM(110), SITE(105482)), Value(5.0)); add(t156823, Value(j_70321)); })}; invoke(t156821, NM(353), SITE(105483), t156822, uint32_t(1)); }); })); t156820->put(NM(111), Value(((u_70312 * 4.2) + j_70321))); t156820->put(NM(114), Value(dir_70311)); Value{t156820}; })}; invoke(t156817, NM(125), SITE(105484), t156818, uint32_t(3)); }); });
const Value t156826 = listOf(({ const Value t156824[] = {K_70308, ({ Value t156825 = get(q2_70309, NM(77), SITE(105485)); add(t156825, Value((dir_70311 * ((u_70312 + 3.4) + (j_70321 * 1.2))))); }), get(q2_70309, NM(108), SITE(105486))}; call(G.foot4_2283, undefined, t156824, uint32_t(3)); })); Value x_70322 = element(t156826, 0.0); Value y_70323 = element(t156826, 1.0); Value m3_70324 = element(t156826, 2.0); Value P14_70325 = ({ const Value t156827[] = {K_70308, x_70322, y_70323, m3_70324, get(T4_70310, NM(239), SITE(105487)), Value(dir_70311)}; call(G.pen5_2241, undefined, t156827, uint32_t(6)); });
if ((j_70321 < 2.0)) {
(void)({ const Value t156828 = P14_70325; ({ const Value t156829[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t156830[] = {(truthy(j_70321) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_70313, undefined, t156830, uint32_t(1)); })}; invoke(t156828, NM(231), SITE(105488), t156829, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t156831 = a2_70314; set(get(K_70308, NM(128), SITE(105489)), NM(45), t156831, SITE(105490)); t156831; });
return undefined;
}
// strawhat 78381
Value w11515(const Call& c) { (void)c;     Value K_70984 = c[0]; Value P14_70985 = c[1]; Value x_70986 = c[2]; Value y_70987 = c[3]; 

(void)({ const Value t158731 = P14_70985; ({ const Value t158732[] = {listed({listed({Value((num(x_70986) - 0.3)), y_70987}), listed({Value((num(x_70986) - 0.06)), add(y_70987, Value(0.26))}), listed({x_70986, add(y_70987, Value(0.4))}), listed({add(x_70986, Value(0.06)), add(y_70987, Value(0.26))}), listed({add(x_70986, Value(0.3)), y_70987})}), f11516(listed({Value(206.0), Value(176.0), Value(114.0)}), K_70984)}; invoke(t158731, NM(245), SITE(106565), t158732, uint32_t(2)); }); });
(void)({ const Value t158733 = P14_70985; ({ const Value t158734[] = {x_70986, add(y_70987, Value(0.42)), Value(0.05), f11516(listed({Value(150.0), Value(116.0), Value(72.0)}), K_70984), Value(false)}; invoke(t158733, NM(231), SITE(106566), t158734, uint32_t(5)); }); });
return undefined;
}
// honeystand 78444
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value K_71043 = c[0]; Value q2_71044 = c[1]; Value T4_71045 = c[2]; 
Value P14_71046 = ({ const Value t158843[] = {K_71043, get(T4_71045, NM(7), SITE(106639)), get(T4_71045, NM(8), SITE(106640)), get(T4_71045, NM(235), SITE(106641)), get(T4_71045, NM(239), SITE(106642))}; call(G.pen5_2241, undefined, t158843, uint32_t(5)); }); Value f3_71047 = get(T4_71045, NM(161), SITE(106643));
(void)({ const Value t158844 = T4_71045; ({ const Value t158845[] = {get(T4_71045, NM(7), SITE(106644)), get(T4_71045, NM(8), SITE(106645)), Value(1.6)}; invoke(t158844, NM(315), SITE(106646), t158845, uint32_t(3)); }); });
(void)({ const Value t158846 = P14_71046; ({ const Value t158847[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t158848[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71047, undefined, t158848, uint32_t(1)); })}; invoke(t158846, NM(82), SITE(106647), t158847, uint32_t(5)); }); });
(void)({ const Value t158849 = P14_71046; ({ const Value t158850[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t158851[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71047, undefined, t158851, uint32_t(1)); }), Value(1.3)}; invoke(t158849, NM(246), SITE(106648), t158850, uint32_t(3)); }); });
{ double e_71048 = 0.0;
for (; (e_71048 < 9.0); (e_71048 = (e_71048 + 1.0))) {
{
(void)({ const Value t158853 = P14_71046; ({ const Value t158854[] = {Value(((-1.45) + (e_71048 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t158855[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_71047, undefined, t158855, uint32_t(1)); })}; invoke(t158853, NM(82), SITE(106649), t158854, uint32_t(5)); }); });
(void)({ const Value t158856 = P14_71046; ({ const Value t158857[] = {Value(((-1.45) + (e_71048 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t158858[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_71047, undefined, t158858, uint32_t(1)); }), Value(false)}; invoke(t158856, NM(82), SITE(106650), t158857, uint32_t(6)); }); });
}
} }
{ double e_71049 = 0.0;
for (; (e_71049 < 3.0); (e_71049 = (e_71049 + 1.0))) {
{
(void)({ const Value t158860 = P14_71046; ({ const Value t158861[] = {listed({listed({Value((2.0 + (e_71049 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_71049 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_71049 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_71049 * 0.7))), Value(0.0)})}), ({ const Value t158862[] = {({ Value t158864 = G.STRONG_2152; element(t158864, Jmod(double(i32(num(({ double t158863 = e_71049; add(Value(t158863), get(q2_71044, NM(110), SITE(106651))); }))) & i32(255.0)), 9.0)); })}; call(f3_71047, undefined, t158862, uint32_t(1)); })}; invoke(t158860, NM(245), SITE(106652), t158861, uint32_t(2)); }); });
(void)({ const Value t158865 = P14_71046; ({ const Value t158866[] = {({ const Value t158867[] = {Value(e_71049), Value((2.2 + (e_71049 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t158867, uint32_t(7)); }), ({ const Value t158868[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_71047, undefined, t158868, uint32_t(1)); }), Value(false)}; invoke(t158865, NM(245), SITE(106653), t158866, uint32_t(3)); }); });
}
} }
(void)({ const Value t158869 = K_71043; ({ const Value t158870[] = {Value((num(get(q2_71044, NM(77), SITE(106654))) - 2.2)), get(q2_71044, NM(108), SITE(106655)), ({ Obj* t158871 = object(3); copyInto(t158871, ({ const Value t158872 = K_71043; ({ const Value t158873[] = {get(q2_71044, NM(110), SITE(106656))}; invoke(t158872, NM(353), SITE(106657), t158873, uint32_t(1)); }); })); t158871->put(NM(113), TX(959)); t158871->put(NM(114), Value(1.0)); Value{t158871}; })}; invoke(t158869, NM(125), SITE(106658), t158870, uint32_t(3)); }); });
(void)({ const Value t158874 = K_71043; ({ const Value t158875[] = {add(get(q2_71044, NM(77), SITE(106659)), Value(0.2)), add(get(q2_71044, NM(108), SITE(106660)), Value(0.4)), ({ Obj* t158876 = object(3); copyInto(t158876, ({ const Value t158877 = K_71043; ({ const Value t158878[] = {add(get(q2_71044, NM(110), SITE(106661)), Value(1.0))}; invoke(t158877, NM(353), SITE(106662), t158878, uint32_t(1)); }); })); t158876->put(NM(113), TX(866)); t158876->put(NM(538), TX(928)); Value{t158876}; })}; invoke(t158874, NM(125), SITE(106663), t158875, uint32_t(3)); }); });
return undefined;
}
// function 78541
Value w11536(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71111 = num(c.fn->held_()[0]); const Value K_71105 = c.fn->held_()[1]; const Value q2_71106 = c.fn->held_()[2]; const double dir_71108 = num(c.fn->held_()[3]); const Value u_71109 = c.fn->held_()[4]; const Value T4_71107 = c.fn->held_()[5];   
{ double j_71117 = 0.0;
for (; (j_71117 < n3_71111); (j_71117 = (j_71117 + 1.0))) {
(void)({ const Value t159030 = K_71105; ({ const Value t159031[] = {TX(1155), ({ Value t159032 = get(q2_71106, NM(77), SITE(106780)); add(t159032, Value((dir_71108 * (num(u_71109) - (j_71117 * 3.0))))); }), ({ Value t159033 = get(q2_71106, NM(108), SITE(106781)); add(t159033, Value((Jmod(j_71117, 2.0) * 1.1))); }), made(SHAPE(1800), {Value(dir_71108), Value(({ double t159034 = (num(u_71109) * 1.6); (t159034 + j_71117); })), ({ Value t159035 = get(K_71105, NM(123), SITE(106782)); add(t159035, Value(j_71117)); }), ({ Value t159037 = listed({TX(8097), TX(7784), TX(8121)}); element(t159037, Jmod(double(i32(num(({ double t159036 = j_71117; add(Value(t159036), get(q2_71106, NM(110), SITE(106783))); }))) & i32(255.0)), 3.0)); }), TX(8098)})}; invoke(t159030, NM(946), SITE(106784), t159031, uint32_t(4)); }); });
} }
double X_71112 = (({ Value t159038 = get(q2_71106, NM(77), SITE(106785)); (num(t159038) - (dir_71108 * ((n3_71111 * 3.0) - num(u_71109)))); }) - (dir_71108 * 0.4));
(void)({ const Value t159039 = K_71105; ({ const Value t159040[] = {Value(X_71112), Value((num(get(q2_71106, NM(108), SITE(106786))) - 0.3)), ({ Obj* t159041 = object(4); copyInto(t159041, ({ const Value t159042 = K_71105; ({ const Value t159043[] = {get(q2_71106, NM(110), SITE(106787))}; invoke(t159042, NM(353), SITE(106788), t159043, uint32_t(1)); }); })); t159041->put(NM(114), Value(dir_71108)); t159041->put(NM(111), Value((num(u_71109) * 4.2))); t159041->put(NM(57), TX(934)); Value{t159041}; })}; invoke(t159039, NM(125), SITE(106789), t159040, uint32_t(3)); }); });
const Value t159045 = listOf(({ const Value t159044[] = {K_71105, Value(X_71112), Value((num(get(q2_71106, NM(108), SITE(106790))) - 0.3))}; call(G.foot4_2283, undefined, t159044, uint32_t(3)); })); Value x_71113 = element(t159045, 0.0); Value y_71114 = element(t159045, 1.0); Value m3_71115 = element(t159045, 2.0); Value P14_71116 = ({ const Value t159046[] = {K_71105, x_71113, y_71114, m3_71115, get(T4_71107, NM(239), SITE(106791)), Value(dir_71108)}; call(G.pen5_2241, undefined, t159046, uint32_t(6)); });
(void)({ const Value t159047 = P14_71116; ({ const Value t159048[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t159049 = T4_71107; ({ const Value t159050[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t159049, NM(161), SITE(106792), t159050, uint32_t(1)); }); })}; invoke(t159047, NM(245), SITE(106793), t159048, uint32_t(2)); }); });
return undefined;
}
// function 80089
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71420 = c.fn->held_()[0];  Value __71426 = c[0]; Value e_71427 = c[1]; 
return listed({listed({Value((0.95 + (num(e_71427) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_71427) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t159645[] = {get(S37_71420, NM(110), SITE(107106)), e_71427}; call(G.hash_226, undefined, t159645, uint32_t(2)); })))))})});
}
// function 80174
Value w11649(const Call& c) { (void)c;   const Value S37_71463 = c.fn->held_()[0]; const double d_71466 = num(c.fn->held_()[1]);   
(void)f2674(S37_71463, (d_71466 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_71463, NM(110), SITE(107190)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t159787 = S37_71463; ({ const Value t159788[] = {Value((d_71466 * 2.9)), made(SHAPE(1761), {Value((-0.2)), Value((-d_71466)), TX(59)})}; invoke(t159787, NM(125), SITE(107191), t159788, uint32_t(2)); }); });
return undefined;
}
// float 81334
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_71757 = c[0]; Value i_71758 = c[1]; Value T4_71759 = c[2]; Value t160348 = c[3]; if (t160348.undef()) t160348 = get(i_71758, NM(108), SITE(107510)); Value z_71760 = t160348; Value t160349 = c[4]; if (t160349.undef()) t160349 = get(T4_71759, NM(83), SITE(107511)); Value x_71761 = t160349; 
(void)({ const double t160350 = 0.9; set(get(K_71757, NM(128), SITE(107512)), NM(162), Value(t160350), SITE(107513)); t160350; });
return ({ const Value t160351[] = {K_71757, x_71761, ({ const Value t160352 = K_71757; ({ const Value t160353[] = {Value(0.0), z_71760}; invoke(t160352, NM(297), SITE(107514), t160353, uint32_t(2)); }); }), Value(({ Value t160354 = get(K_71757, NM(181), SITE(107515)); (num(t160354) / num(add(z_71760, get(K_71757, NM(285), SITE(107516))))); })), get(T4_71759, NM(48), SITE(107517))}; call(G.pen5_2241, undefined, t160351, uint32_t(5)); });
}
// condos 82153
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value K_72133 = c[0]; Value i_72134 = c[1]; Value T4_72135 = c[2]; 
const Value t161214 = T4_72135; needObject(t161214); Value r_72136 = get(t161214, NM(126), SITE(107993)); const Value t161215 = K_72133; needObject(t161215); Value c2_72137 = get(t161215, NM(128), SITE(107994)); Value css12_72138 = get(t161215, NM(233), SITE(107995)); Value L3_72139 = get(t161215, NM(171), SITE(107996)); Value m3_72140 = get(T4_72135, NM(235), SITE(107997)); Value P14_72141 = ({ const Value t161216[] = {K_72133, i_72134, T4_72135}; call(G.begin_2479, undefined, t161216, uint32_t(3)); }); Value l_72142 = Value(array());
{ double e_72143 = 0.0;
for (; (e_72143 < 11.0); (e_72143 = (e_72143 + 1.0))) {
{
double h4_72144 = ({ double t161219 = (26.0 + (92.0 * Jpow(num(({ const Value t161218[] = {get(i_72134, NM(106), SITE(107998)), Value(e_72143), Value(1.0)}; call(G.hash_226, undefined, t161218, uint32_t(3)); })), 1.4))); (t161219 * (1.0 - (0.05 * std::fabs((e_72143 - 5.0))))); }); double w_72145 = (14.0 + (12.0 * num(({ const Value t161220[] = {get(i_72134, NM(106), SITE(107999)), Value(e_72143), Value(2.0)}; call(G.hash_226, undefined, t161220, uint32_t(3)); })))); double x_72146 = ({ double t161222 = ((e_72143 - 5.5) * 21.0); (t161222 + (9.0 * num(({ const Value t161221[] = {get(i_72134, NM(106), SITE(108000)), Value(e_72143), Value(3.0)}; call(G.hash_226, undefined, t161221, uint32_t(3)); })))); });
(void)({ const Value t161223 = l_72142; ({ const Value t161224[] = {listed({({ const Value t161225[] = {get(i_72134, NM(106), SITE(108001)), Value(e_72143), Value(4.0)}; call(G.hash_226, undefined, t161225, uint32_t(3)); }), Value(x_72146), Value(w_72145), Value(h4_72144), Value(e_72143)})}; invoke(t161223, NM(2), SITE(108002), t161224, uint32_t(1)); }); });
}
} }
(void)({ const Value t161226 = l_72142; ({ const Value t161227[] = {Value(function(w11797, "", 2, {}, 2))}; invoke(t161226, NM(67), SITE(108003), t161227, uint32_t(1)); }); });
for (Walk t161228(l_72142); t161228.next();) { const Value t161229 = listOf(t161228.now()); Value k_72149 = element(t161229, 0.0); Value x_72150 = element(t161229, 1.0); Value w_72151 = element(t161229, 2.0); Value h4_72152 = element(t161229, 3.0); Value e_72153 = element(t161229, 4.0);
{
bool glass3_72154 = less(k_72149, Value(0.4), 0); Value q2_72155 = ({ const Value t161230 = T4_72135; ({ const Value t161231[] = {(glass3_72154 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t161232 = G.PASTEL_2472; element(t161232, Jmod(num(e_72153), 8.0)); }))}; invoke(t161230, NM(240), SITE(108004), t161231, uint32_t(1)); }); });
(void)({ const Value t161233 = P14_72141; ({ const Value t161234[] = {x_72150, Value((-2.0)), w_72151, add(h4_72152, Value(2.0)), q2_72155}; invoke(t161233, NM(82), SITE(108005), t161234, uint32_t(5)); }); });
if (less(k_72149, Value(0.7), 1)) {
(void)({ const Value t161235 = P14_72141; ({ const Value t161236[] = {add(x_72150, Value((num(w_72151) * 0.25))), h4_72152, Value((num(w_72151) * 0.5)), Value(5.0), q2_72155}; invoke(t161235, NM(82), SITE(108006), t161236, uint32_t(5)); }); });
} else {
if (less(k_72149, Value(0.5), 1)) {
(void)({ const Value t161237 = P14_72141; ({ const Value t161238[] = {listed({listed({x_72150, h4_72152}), listed({add(x_72150, Value((num(w_72151) * 0.5))), add(h4_72152, Value(9.0))}), listed({add(x_72150, w_72151), h4_72152})}), q2_72155}; invoke(t161237, NM(245), SITE(108007), t161238, uint32_t(2)); }); });
}
}
if (less(m3_72140, Value(0.5), 1)) {
(void)({ const Value t161239 = P14_72141; ({ const Value t161240[] = {({ const Value t161241 = global(NM(154), SITE(108008)); ({ const Value t161242[] = {made(SHAPE(11), {Value(Jmin(12.0, double(i32((num(h4_72152) / 6.0)) | i32(0.0))))}), Value(function(w11798, "", 2, {x_72150, w_72151}, 2))}; invoke(t161241, NM(100), SITE(108009), t161242, uint32_t(2)); }); }), ({ const Value t161243[] = {get(K_72133, NM(48), SITE(108010)), Value(0.28)}; call(css12_72138, undefined, t161243, uint32_t(2)); }), Value(0.7)}; invoke(t161239, NM(246), SITE(108011), t161240, uint32_t(3)); }); });
}
if (less(get(L3_72139, NM(203), SITE(108012)), Value(0.01), 1)) {
{
double n3_72158 = Jmin(46.0, double(i32(((num(h4_72152) * num(w_72151)) / 26.0)) | i32(0.0)));
{ double v_72159 = 0.0;
for (; (v_72159 < n3_72158); (v_72159 = (v_72159 + 1.0))) {
{
Value on13_72160 = ({ const Value t161245 = L3_72139; ({ const Value t161246[] = {({ const Value t161247[] = {e_72153, Value(v_72159), Value(1.0)}; call(G.hash_226, undefined, t161247, uint32_t(3)); }), ({ const Value t161248[] = {e_72153, Value(v_72159), Value(2.0)}; call(G.hash_226, undefined, t161248, uint32_t(3)); })}; invoke(t161245, NM(269), SITE(108013), t161246, uint32_t(2)); }); });
if (less(on13_72160, Value(0.03), 0)) {
continue;
}
(void)({ const Value t161251 = ({ const Value t161249[] = {(less(({ const Value t161250[] = {e_72153, Value(v_72159), Value(5.0)}; call(G.hash_226, undefined, t161250, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM15_2469), Value((0.85 * num(on13_72160)))}; call(css12_72138, undefined, t161249, uint32_t(2)); }); set(c2_72137, NM(25), t161251, SITE(108014)); t161251; });
(void)({ const Value t161252 = c2_72137; ({ const Value t161253[] = {({ const Value t161254 = P14_72141; ({ const Value t161255[] = {({ Value t161258 = add(x_72150, Value(1.5)); add(t161258, Value(({ double t161257 = (num(w_72151) - 3.0); (t161257 * num(({ const Value t161256[] = {e_72153, Value(v_72159), Value(3.0)}; call(G.hash_226, undefined, t161256, uint32_t(3)); }))); }))); })}; invoke(t161254, NM(83), SITE(108015), t161255, uint32_t(1)); }); }), ({ const Value t161259 = P14_72141; ({ const Value t161260[] = {Value((4.0 + ({ double t161262 = (num(h4_72152) - 6.0); (t161262 * num(({ const Value t161261[] = {e_72153, Value(v_72159), Value(4.0)}; call(G.hash_226, undefined, t161261, uint32_t(3)); }))); })))}; invoke(t161259, NM(241), SITE(108016), t161260, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t161252, NM(44), SITE(108017), t161253, uint32_t(4)); }); });
}
} }
if (less(k_72149, Value(0.5), 1)) {
(void)({ const Value t161263[] = {K_72133, P14_72141, listed({listed({listed({x_72150, h4_72152}), listed({add(x_72150, w_72151), h4_72152})})}), ({ Value t161265 = G.NEON3_2236; element(t161265, ({ Value t161264 = G.TUBES_2474; element(t161264, Jmod(num(e_72153), 7.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t161263, uint32_t(5)); });
}
}
}
}
}
(void)({ r_72136; undefined; });
return undefined;
}
// pinkbird 82992
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_72729 = c[0]; Value q2_72730 = c[1]; Value T4_72731 = c[2]; 
Value P14_72732 = ({ const Value t163202[] = {K_72729, T4_72731}; call(G.small6_2480, undefined, t163202, uint32_t(2)); });
for (Walk t163203(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t163203.next();) { const Value t163204 = listOf(t163203.now()); Value a2_72733 = element(t163204, 0.0); Value d_72734 = element(t163204, 1.0);
{
(void)({ const Value t163205 = P14_72732; ({ const Value t163206[] = {listed({listed({listed({a2_72733, Value(0.0)}), listed({a2_72733, Value(0.55)})}), listed({listed({add(a2_72733, Value((0.08 * num(d_72734)))), Value(0.0)}), listed({add(a2_72733, Value((0.08 * num(d_72734)))), Value(0.55)})})}), get(T4_72731, NM(239), SITE(109189)), Value(0.9)}; invoke(t163205, NM(246), SITE(109190), t163206, uint32_t(3)); }); });
(void)({ const Value t163207 = P14_72732; ({ const Value t163208[] = {listed({listed({Value((num(a2_72733) - (0.36 * num(d_72734)))), Value(0.72)}), listed({Value((num(a2_72733) - (0.1 * num(d_72734)))), Value(0.45), add(a2_72733, Value((0.2 * num(d_72734)))), Value(0.58)}), listed({add(a2_72733, Value((0.32 * num(d_72734)))), Value(0.8), add(a2_72733, Value((0.16 * num(d_72734)))), Value(0.98)}), listed({add(a2_72733, Value((0.06 * num(d_72734)))), Value(1.14), add(a2_72733, Value((0.24 * num(d_72734)))), Value(1.16)}), listed({add(a2_72733, Value((0.4 * num(d_72734)))), Value(1.12), add(a2_72733, Value((0.36 * num(d_72734)))), Value(0.98)}), listed({add(a2_72733, Value((0.3 * num(d_72734)))), Value(1.28), add(a2_72733, Value((0.12 * num(d_72734)))), Value(1.24)}), listed({Value((num(a2_72733) - (0.04 * num(d_72734)))), Value(1.12), add(a2_72733, Value((0.1 * num(d_72734)))), Value(0.9)}), listed({a2_72733, Value(0.84), Value((num(a2_72733) - (0.36 * num(d_72734)))), Value(0.72)})}), ({ const Value t163209 = T4_72731; ({ const Value t163210[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t163209, NM(161), SITE(109191), t163210, uint32_t(1)); }); })}; invoke(t163207, NM(481), SITE(109192), t163208, uint32_t(2)); }); });
}
}
return undefined;
}
// flats 83056
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_72774 = c[0]; Value q2_72775 = c[1]; Value T4_72776 = c[2]; 
Value z_72777 = get(q2_72775, NM(108), SITE(109291)); double m3_72778 = ({ Value t163349 = get(K_72774, NM(181), SITE(109292)); (num(t163349) / num(add(z_72777, get(K_72774, NM(285), SITE(109293))))); }); Value P14_72779 = ({ const Value t163350[] = {K_72774, ({ const Value t163351 = K_72774; ({ const Value t163352[] = {({ Value t163353 = get(q2_72775, NM(77), SITE(109294)); add(t163353, Value((3.0 * std::sin((num(get(K_72774, NM(123), SITE(109295))) * 0.04))))); }), z_72777}; invoke(t163351, NM(296), SITE(109296), t163352, uint32_t(2)); }); }), ({ const Value t163354 = K_72774; ({ const Value t163355[] = {Value(0.0), z_72777}; invoke(t163354, NM(297), SITE(109297), t163355, uint32_t(2)); }); }), Value(m3_72778), get(T4_72776, NM(239), SITE(109298))}; call(G.pen5_2241, undefined, t163350, uint32_t(5)); }); Value f3_72780 = get(T4_72776, NM(161), SITE(109299));
(void)({ const Value t163356[] = {K_72774, P14_72779, Value(0.0), Value(5.6), ({ const Value t163357[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_72780, undefined, t163357, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t163356, uint32_t(6)); });
(void)({ const Value t163358 = P14_72779; ({ const Value t163359[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_72776, NM(239), SITE(109300)), Value(1.0)}; invoke(t163358, NM(246), SITE(109301), t163359, uint32_t(3)); }); });

(void)f11878((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_72779, f3_72780, m3_72778);
(void)f11878(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_72779, f3_72780, m3_72778);
(void)({ const Value t163360 = P14_72779; ({ const Value t163361[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t163362 = K_72774; ({ const Value t163363[] = {get(K_72774, NM(48), SITE(109302)), Value(0.7)}; invoke(t163362, NM(233), SITE(109303), t163363, uint32_t(2)); }); }), Value(0.8)}; invoke(t163360, NM(246), SITE(109304), t163361, uint32_t(3)); }); });
return undefined;
}
// tortoise 83222
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_72913 = c[0]; Value q2_72914 = c[1]; Value T4_72915 = c[2]; 
const Value t163762 = listOf(({ const Value t163761[] = {get(K_72913, NM(123), SITE(109572)), Value(0.06), Value(3.0)}; call(G.turn_2512, undefined, t163761, uint32_t(3)); })); Value at14_72916 = element(t163762, 0.0); Value dir_72917 = element(t163762, 1.0);
(void)({ const Value t163763 = K_72913; ({ const Value t163764[] = {TX(1020), add(get(q2_72914, NM(77), SITE(109573)), at14_72916), get(q2_72914, NM(108), SITE(109574)), made(SHAPE(1818), {dir_72917, TX(304), Value(1.7)})}; invoke(t163763, NM(946), SITE(109575), t163764, uint32_t(4)); }); });
return undefined;
}
// mat5 83584
Value f11925(Value q2_73048, Value K_73037, Value T4_73040) { 
return ({ const Value t164239 = K_73037; ({ const Value t164240[] = {({ const Value t164241 = T4_73040; ({ const Value t164242[] = {q2_73048}; invoke(t164241, NM(633), SITE(109904), t164242, uint32_t(1)); }); })}; invoke(t164239, NM(233), SITE(109905), t164240, uint32_t(1)); }); });
}
// P04 83715
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value K_73060 = c[0]; Value T4_73061 = c[1]; Value t164243 = c[2]; if (t164243.undef()) t164243 = Value(1.0); Value dir_73062 = t164243; 
(void)({ const double t164244 = 0.9; set(get(K_73060, NM(128), SITE(109906)), NM(162), Value(t164244), SITE(109907)); t164244; });
return ({ const Value t164245[] = {K_73060, get(T4_73061, NM(83), SITE(109908)), add(get(T4_73061, NM(8), SITE(109909)), Value(1.0)), get(T4_73061, NM(235), SITE(109910)), get(T4_73061, NM(48), SITE(109911)), dir_73062}; call(G.pen5_2241, undefined, t164245, uint32_t(6)); });
}
// low5 83780
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value w_73137 = c[0]; Value X_73138 = c[1]; 
if (!truthy(({ Value t164361; t164361 = ({ const Value t164362 = w_73137; if (t164362.none()) goto L164360; get(t164362, NM(74), SITE(109982)); }); L164360: t164361; }))) {
return Value(0.0);
}
Value m3_73139 = ({ const Value t164363 = G.LOW6_2559; ({ const Value t164364[] = {w_73137}; invoke(t164363, NM(176), SITE(109983), t164364, uint32_t(1)); }); });
if (!truthy(m3_73139)) {
(void)({ const Value t164365 = G.LOW6_2559; ({ const Value t164366[] = {w_73137, (m3_73139 = construct(global(NM(396), SITE(109984)), nullptr, uint32_t(0)))}; invoke(t164365, NM(179), SITE(109985), t164366, uint32_t(2)); }); });
}
double k_73140 = std::floor((num(X_73138) / 2000.0));
Value l_73141 = ({ const Value t164367 = m3_73139; ({ const Value t164368[] = {Value(k_73140)}; invoke(t164367, NM(176), SITE(109986), t164368, uint32_t(1)); }); });
if (!truthy(l_73141)) {
{
if (less(get(m3_73139, NM(177), SITE(109987)), Value(60.0), 1)) {
(void)({ const Value t164369 = m3_73139; invoke(t164369, NM(178), SITE(109988), nullptr, uint32_t(0)); });
}
(void)({ const Value t164370 = m3_73139; ({ const Value t164371[] = {Value(k_73140), (l_73141 = ({ const Value t164376 = ({ const Value t164374 = ({ const Value t164372 = w_73137; ({ const Value t164373[] = {Value(((k_73140 * 2000.0) - 300.0)), Value(((k_73140 * 2000.0) + 2300.0)), TX(172)}; invoke(t164372, NM(74), SITE(109989), t164373, uint32_t(3)); }); }); ({ const Value t164375[] = {Value(function(w11944, "", 1, {}, 2))}; invoke(t164374, NM(52), SITE(109990), t164375, uint32_t(1)); }); }); ({ const Value t164377[] = {Value(function(w11945, "", 1, {}, 2))}; invoke(t164376, NM(16), SITE(109991), t164377, uint32_t(1)); }); }))}; invoke(t164370, NM(179), SITE(109992), t164371, uint32_t(2)); }); });
}
}
double o_73142 = 0.0;
for (Walk t164378(l_73141); t164378.next();) { const Value t164379 = listOf(t164378.now()); Value s2_73145 = element(t164379, 0.0); Value W8_73146 = element(t164379, 1.0);
(void)(o_73142 = ({ double t164381 = o_73142; Jmax(t164381, (1.0 - num(({ const Value t164380[] = {Value(std::fabs((num(X_73138) - num(s2_73145)))), W8_73146, add(W8_73146, Value(55.0))}; call(G.ease_225, undefined, t164380, uint32_t(3)); })))); }));
}
return Value(o_73142);
}
// function 85060
Value w12023(const Call& c) { (void)c;   const double x02_73705 = num(c.fn->held_()[0]);  Value __73712 = c[0]; Value e_73713 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73705 / 42.0))), e_73713)) * 42.0));
}
// t 85414
Value f12060(Value x_73969, Value y_73970) { 
return listed({Value(({ double t167006 = (num(x_73969) * 0.998); (t167006 - (num(y_73970) * 0.05)); })), add(add(y_73970, Value((num(x_73969) * 0.05))), Value(3.4))});
}
// glow 87633
Value w12261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74720 = c[0]; Value y_74721 = c[1]; Value r_74722 = c[2]; Value v_74723 = c[3]; Value a2_74724 = c[4]; 
const Value t168667 = self; needObject(t168667); Value c2_74725 = get(t168667, NM(128), SITE(112410)); Value g_74726 = ({ const Value t168668 = c2_74725; ({ const Value t168669[] = {x_74720, y_74721, Value(0.0), x_74720, y_74721, r_74722}; invoke(t168668, NM(42), SITE(112411), t168669, uint32_t(6)); }); });
(void)({ const Value t168670 = g_74726; ({ const Value t168671[] = {Value(0.0), ({ const Value t168672[] = {v_74723, a2_74724}; call(G.css3_2681, undefined, t168672, uint32_t(2)); })}; invoke(t168670, NM(43), SITE(112412), t168671, uint32_t(2)); }); });
(void)({ const Value t168673 = g_74726; ({ const Value t168674[] = {Value(0.4), ({ const Value t168675[] = {v_74723, Value((num(a2_74724) * 0.3))}; call(G.css3_2681, undefined, t168675, uint32_t(2)); })}; invoke(t168673, NM(43), SITE(112413), t168674, uint32_t(2)); }); });
(void)({ const Value t168676 = g_74726; ({ const Value t168677[] = {Value(1.0), ({ const Value t168678[] = {v_74723, Value(0.0)}; call(G.css3_2681, undefined, t168678, uint32_t(2)); })}; invoke(t168676, NM(43), SITE(112414), t168677, uint32_t(2)); }); });
(void)({ const Value t168679 = g_74726; set(c2_74725, NM(25), t168679, SITE(112415)); t168679; });
(void)({ const Value t168680 = c2_74725; ({ const Value t168681[] = {Value((num(x_74720) - num(r_74722))), Value((num(y_74721) - num(r_74722))), Value((2.0 * num(r_74722))), Value((2.0 * num(r_74722)))}; invoke(t168680, NM(44), SITE(112416), t168681, uint32_t(4)); }); });
return undefined;
}
// icecream 88731
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75402 = c[0]; 
(void)({ const Value t170175 = E2_75402; ({ const Value t170176[] = {Value(2.0)}; invoke(t170175, NM(1597), SITE(113167), t170176, uint32_t(1)); }); });
if (less(get(E2_75402, NM(923), SITE(113168)), Value(0.25), 1)) {
{
(void)({ const Value t170177 = E2_75402; ({ const Value t170178[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(60), Value(1.0)})}; invoke(t170177, NM(909), SITE(113169), t170178, uint32_t(3)); }); });
(void)({ const Value t170179[] = {E2_75402, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(791), Value(1.0)})}; call(G.kid2_2729, undefined, t170179, uint32_t(4)); });
(void)({ const Value t170180 = E2_75402; ({ const Value t170181[] = {Value(3.0), Value(2.4), made(SHAPE(1842), {TX(955), TX(546), Value(1.0), Value(0.0)})}; invoke(t170180, NM(909), SITE(113170), t170181, uint32_t(3)); }); });
}
}
return undefined;
}
// b 90543
Value w12467(const Call& c) { (void)c;   const Value q2_75590 = c.fn->held_()[0];  Value z_75608 = c[0]; 
return Value((num(({ Value t170506 = get(q2_75590, NM(1058), SITE(113420)); add(t170506, Value(f12465(z_75608, q2_75590))); })) - 14.0));
}
// racks 91168
Value w12499(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75716 = c[0]; Value w_75717 = c[1]; Value h4_75718 = c[2]; Value sd_75719 = c[3]; 
(void)({ const Value t170761[] = {B12_75716, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2822, undefined, t170761, uint32_t(3)); });
(void)({ const Value t170762 = B12_75716; ({ const Value t170763[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170762, NM(82), SITE(113541), t170763, uint32_t(5)); }); });
(void)({ const Value t170764 = B12_75716; ({ const Value t170765[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170764, NM(82), SITE(113542), t170765, uint32_t(5)); }); });
(void)({ const Value t170766 = B12_75716; ({ const Value t170767[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t170766, NM(48), SITE(113543), t170767, uint32_t(3)); }); });
Value C5_75720 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_75721 = 0.0;
for (; (i_75721 < 9.0); (i_75721 = (i_75721 + 1.0))) {
{
if (less(({ const Value t170769[] = {sd_75719, Value(7.0), Value(i_75721)}; call(G.hash_226, undefined, t170769, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_75722 = ((-4.7) + (i_75721 * 1.16)); Value q2_75723 = element(C5_75720, Jmod(num(add(sd_75719, Value((i_75721 * 3.0)))), 7.0)); double k_75724 = (less(({ const Value t170770[] = {sd_75719, Value(9.0), Value(i_75721)}; call(G.hash_226, undefined, t170770, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t170771 = B12_75716; ({ const Value t170772[] = {listed({listed({Value(x_75722), Value(3.5)}), listed({Value(x_75722), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t170771, NM(48), SITE(113544), t170772, uint32_t(3)); }); });
(void)({ const Value t170773 = B12_75716; ({ const Value t170774[] = {listed({listed({Value((x_75722 - (0.3 * k_75724))), Value(3.3)}), listed({Value((x_75722 - (0.4 * k_75724))), Value((3.3 - (0.8 * k_75724)))}), listed({Value((x_75722 - (0.24 * k_75724))), Value((3.3 - (0.8 * k_75724)))}), listed({Value((x_75722 - (0.2 * k_75724))), Value((3.3 - (0.7 * k_75724)))}), listed({Value((x_75722 - (0.2 * k_75724))), Value((3.3 - (1.9 * k_75724)))}), listed({Value((x_75722 - 0.02)), Value((3.3 - (1.9 * k_75724)))}), listed({Value(x_75722), Value((3.3 - (1.1 * k_75724)))}), listed({Value((x_75722 + 0.02)), Value((3.3 - (1.9 * k_75724)))}), listed({Value((x_75722 + (0.2 * k_75724))), Value((3.3 - (1.9 * k_75724)))}), listed({Value((x_75722 + (0.2 * k_75724))), Value((3.3 - (0.7 * k_75724)))}), listed({Value((x_75722 + (0.24 * k_75724))), Value((3.3 - (0.8 * k_75724)))}), listed({Value((x_75722 + (0.4 * k_75724))), Value((3.3 - (0.8 * k_75724)))}), listed({Value((x_75722 + (0.3 * k_75724))), Value(3.3)})}), q2_75723, Value(0.3)}; invoke(t170773, NM(245), SITE(113545), t170774, uint32_t(3)); }); });
(void)({ const Value t170775 = B12_75716; ({ const Value t170776[] = {Value(x_75722), Value(1.3), Value(0.19), (truthy(get(B12_75716, NM(115), SITE(113546))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t170775, NM(231), SITE(113547), t170776, uint32_t(5)); }); });
(void)({ const Value t170777 = B12_75716; ({ const Value t170778[] = {Value((x_75722 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170777, NM(82), SITE(113548), t170778, uint32_t(5)); }); });
(void)({ const Value t170779 = B12_75716; ({ const Value t170780[] = {Value((x_75722 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170779, NM(82), SITE(113549), t170780, uint32_t(5)); }); });
}
} }
(void)({ const Value t170781 = B12_75716; ({ const Value t170782[] = {(less(sd_75719, Value(15.0), 1) ? TX(8517) : (less(sd_75719, Value(7.0), 1) ? TX(8518) : TX(8519))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170781, NM(37), SITE(113550), t170782, uint32_t(5)); }); });
(void)({ const Value t170783 = B12_75716; ({ const Value t170784[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_75719, Value(0.8)}; invoke(t170783, NM(71), SITE(113551), t170784, uint32_t(6)); }); });
(void)({ const Value t170785[] = {B12_75716, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2821, undefined, t170785, uint32_t(2)); });
return undefined;
}
// r 91190
Value f12501(double n3_75735, Value sd_75728, Box* i_75729) { Globals& G = *now_; 
return ({ const Value t170833[] = {sd_75728, add(Value(20.0), i_75729->v), Value(n3_75735)}; call(G.hash_226, undefined, t170833, uint32_t(3)); });
}
// shuttlepad 93156
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_76410 = c[0]; Value i_76411 = c[1]; Value T4_76412 = c[2]; 
Value P14_76413 = ({ const Value t172693[] = {K_76410, i_76411, T4_76412}; call(G.begin2_2900, undefined, t172693, uint32_t(3)); }); Value mat5_76414 = ({ const Value t172694[] = {K_76410, T4_76412}; call(G.matOf_2917, undefined, t172694, uint32_t(2)); }); const Value t172695 = K_76410; needObject(t172695); Value L3_76415 = get(t172695, NM(171), SITE(114668)); Value c2_76416 = get(t172695, NM(128), SITE(114669)); Value time_76417 = get(t172695, NM(123), SITE(114670)); double C5_76418 = 74.0; double u_76419 = Jmod(num(add(time_76417, Value(Jmod(num(get(i_76411, NM(106), SITE(114671))), C5_76418)))), C5_76418); double y_76420 = (truthy(get(K_76410, NM(523), SITE(114672))) ? 0.0 : ((u_76419 < 14.0) ? (300.0 * Jpow((1.0 - (u_76419 / 14.0)), 2.0)) : ((u_76419 < 52.0) ? 0.0 : ((1.6 * Jpow((u_76419 - 52.0), 2.0)) * 0.6)))); double burn2_76421 = (truthy(get(K_76410, NM(523), SITE(114673))) ? 0.0 : ((u_76419 < 14.0) ? 1.0 : ((u_76419 > 51.0) ? 1.0 : 0.0))); double a2_76422 = ((y_76420 > 0.0) ? (1.0 - num(({ const Value t172696[] = {Value(y_76420), Value(200.0), Value(330.0)}; call(G.ease_225, undefined, t172696, uint32_t(3)); }))) : 1.0);
(void)({ const Value t172697 = P14_76413; ({ const Value t172698[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t172699[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_76414, undefined, t172699, uint32_t(1)); })}; invoke(t172697, NM(82), SITE(114674), t172698, uint32_t(5)); }); });
{ double e_76423 = (-22.0);
for (; (e_76423 <= 22.0); (void)(e_76423 = (e_76423 + 11.0))) {
(void)({ const Value t172701[] = {K_76410, P14_76413, Value(e_76423), Value(2.6), G.AMBER3_2894, Value(((Jmod(({ double t172702 = (num(time_76417) * 1.4); (t172702 + (e_76423 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2919, undefined, t172701, uint32_t(6)); });
} }
(void)({ const Value t172703 = P14_76413; ({ const Value t172704[] = {f3355(P14_76413, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t172703, NM(246), SITE(114675), t172704, uint32_t(3)); }); });
(void)({ const Value t172705[] = {K_76410, P14_76413, Value(34.0), Value(35.0)}; call(G.blinker_2918, undefined, t172705, uint32_t(4)); });
(void)({ const Value t172706 = P14_76413; ({ const Value t172707[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t172708[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76414, undefined, t172708, uint32_t(1)); })}; invoke(t172706, NM(82), SITE(114676), t172707, uint32_t(5)); }); });
{ double e_76424 = 0.0;
for (; (e_76424 < 4.0); (e_76424 = (e_76424 + 1.0))) {
{
(void)({ const Value t172712 = ({ const Value t172710[] = {K_76410, ({ const Value t172711[] = {get(i_76411, NM(106), SITE(114677)), Value(e_76424)}; call(G.hash_226, undefined, t172711, uint32_t(2)); })}; call(G.pane3_2240, undefined, t172710, uint32_t(2)); }); set(c2_76416, NM(25), t172712, SITE(114678)); t172712; });
(void)({ const Value t172713 = c2_76416; ({ const Value t172714[] = {({ const Value t172715 = P14_76413; ({ const Value t172716[] = {Value(((-49.0) + (e_76424 * 4.4)))}; invoke(t172715, NM(83), SITE(114679), t172716, uint32_t(1)); }); }), ({ const Value t172717 = P14_76413; ({ const Value t172718[] = {Value(5.0)}; invoke(t172717, NM(241), SITE(114680), t172718, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76413, NM(235), SITE(114681))))), Value((2.0 * num(get(P14_76413, NM(235), SITE(114682)))))}; invoke(t172713, NM(44), SITE(114683), t172714, uint32_t(4)); }); });
}
} }
if ((a2_76422 > 0.01)) {
{
Value o_76425 = get(c2_76416, NM(45), SITE(114684));
(void)({ const double t172719 = (num(o_76425) * a2_76422); set(c2_76416, NM(45), Value(t172719), SITE(114685)); t172719; });
(void)({ const Value t172720 = c2_76416; invoke(t172720, NM(31), SITE(114686), nullptr, uint32_t(0)); });
(void)({ const Value t172721 = c2_76416; ({ const Value t172722[] = {Value(0.0), Value(((-y_76420) * num(get(P14_76413, NM(235), SITE(114687)))))}; invoke(t172721, NM(180), SITE(114688), t172722, uint32_t(2)); }); });
if (truthy(burn2_76421)) {
{
double f3_76426 = (10.0 + (3.0 * std::sin((num(time_76417) * 37.0))));
Value g_76427 = ({ const Value t172723 = c2_76416; ({ const Value t172724[] = {Value(0.0), ({ const Value t172725 = P14_76413; ({ const Value t172726[] = {Value(3.0)}; invoke(t172725, NM(241), SITE(114689), t172726, uint32_t(1)); }); }), Value(0.0), ({ const Value t172727 = P14_76413; ({ const Value t172728[] = {Value((3.0 - f3_76426))}; invoke(t172727, NM(241), SITE(114690), t172728, uint32_t(1)); }); })}; invoke(t172723, NM(265), SITE(114691), t172724, uint32_t(4)); }); });
(void)({ const Value t172729 = g_76427; ({ const Value t172730[] = {Value(0.0), ({ const Value t172731 = K_76410; ({ const Value t172732[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t172731, NM(233), SITE(114692), t172732, uint32_t(2)); }); })}; invoke(t172729, NM(43), SITE(114693), t172730, uint32_t(2)); }); });
(void)({ const Value t172733 = g_76427; ({ const Value t172734[] = {Value(1.0), ({ const Value t172735 = K_76410; ({ const Value t172736[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t172735, NM(233), SITE(114694), t172736, uint32_t(2)); }); })}; invoke(t172733, NM(43), SITE(114695), t172734, uint32_t(2)); }); });
(void)({ const Value t172737 = g_76427; set(c2_76416, NM(25), t172737, SITE(114696)); t172737; });
(void)({ const Value t172738 = c2_76416; invoke(t172738, NM(159), SITE(114697), nullptr, uint32_t(0)); });
(void)({ const Value t172739 = c2_76416; ({ const Value t172740[] = {({ const Value t172741 = P14_76413; ({ const Value t172742[] = {Value((-2.0))}; invoke(t172741, NM(83), SITE(114698), t172742, uint32_t(1)); }); }), ({ const Value t172743 = P14_76413; ({ const Value t172744[] = {Value(4.0)}; invoke(t172743, NM(241), SITE(114699), t172744, uint32_t(1)); }); })}; invoke(t172739, NM(166), SITE(114700), t172740, uint32_t(2)); }); });
(void)({ const Value t172745 = c2_76416; ({ const Value t172746[] = {({ const Value t172747 = P14_76413; ({ const Value t172748[] = {Value(2.0)}; invoke(t172747, NM(83), SITE(114701), t172748, uint32_t(1)); }); }), ({ const Value t172749 = P14_76413; ({ const Value t172750[] = {Value(4.0)}; invoke(t172749, NM(241), SITE(114702), t172750, uint32_t(1)); }); })}; invoke(t172745, NM(165), SITE(114703), t172746, uint32_t(2)); }); });
(void)({ const Value t172751 = c2_76416; ({ const Value t172752[] = {({ const Value t172753 = P14_76413; ({ const Value t172754[] = {Value(0.5)}; invoke(t172753, NM(83), SITE(114704), t172754, uint32_t(1)); }); }), ({ const Value t172755 = P14_76413; ({ const Value t172756[] = {Value((3.0 - f3_76426))}; invoke(t172755, NM(241), SITE(114705), t172756, uint32_t(1)); }); })}; invoke(t172751, NM(165), SITE(114706), t172752, uint32_t(2)); }); });
(void)({ const Value t172757 = c2_76416; ({ const Value t172758[] = {({ const Value t172759 = P14_76413; ({ const Value t172760[] = {Value((-0.5))}; invoke(t172759, NM(83), SITE(114707), t172760, uint32_t(1)); }); }), ({ const Value t172761 = P14_76413; ({ const Value t172762[] = {Value((3.0 - f3_76426))}; invoke(t172761, NM(241), SITE(114708), t172762, uint32_t(1)); }); })}; invoke(t172757, NM(165), SITE(114709), t172758, uint32_t(2)); }); });
(void)({ const Value t172763 = c2_76416; invoke(t172763, NM(161), SITE(114710), nullptr, uint32_t(0)); });
(void)({ const Value t172764[] = {K_76410, ({ const Value t172765 = P14_76413; ({ const Value t172766[] = {Value(0.0)}; invoke(t172765, NM(83), SITE(114711), t172766, uint32_t(1)); }); }), ({ const Value t172767 = P14_76413; ({ const Value t172768[] = {Value(2.0)}; invoke(t172767, NM(241), SITE(114712), t172768, uint32_t(1)); }); }), Value((15.0 * num(get(P14_76413, NM(235), SITE(114713))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2242, undefined, t172764, uint32_t(6)); });
}
}
(void)({ const Value t172769 = P14_76413; ({ const Value t172770[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t172769, NM(246), SITE(114714), t172770, uint32_t(3)); }); });
(void)({ const Value t172771 = P14_76413; ({ const Value t172772[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t172773[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76414, undefined, t172773, uint32_t(1)); })}; invoke(t172771, NM(481), SITE(114715), t172772, uint32_t(2)); }); });
(void)({ const Value t172774 = P14_76413; ({ const Value t172775[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t172776[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76414, undefined, t172776, uint32_t(1)); }), Value(false)}; invoke(t172774, NM(82), SITE(114716), t172775, uint32_t(6)); }); });
for (Walk t172777(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t172777.next();) { Value x_76428 = t172777.now();
(void)({ const Value t172778 = P14_76413; ({ const Value t172779[] = {x_76428, Value(13.4), Value(0.8), ({ const Value t172780 = K_76410; ({ const Value t172781[] = {({ const Value t172782 = K_76410; ({ const Value t172783[] = {({ const Value t172784 = mat5_76414; ({ const Value t172785[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t172784, NM(1631), SITE(114717), t172785, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(L3_76415, NM(203), SITE(114718)))))}; invoke(t172782, NM(234), SITE(114719), t172783, uint32_t(3)); }); })}; invoke(t172780, NM(233), SITE(114720), t172781, uint32_t(1)); }); }), Value(true)}; invoke(t172778, NM(231), SITE(114721), t172779, uint32_t(5)); }); });
}
(void)({ const Value t172786 = c2_76416; invoke(t172786, NM(38), SITE(114722), nullptr, uint32_t(0)); });
(void)({ const Value t172787 = o_76425; set(c2_76416, NM(45), t172787, SITE(114723)); t172787; });
}
}
return undefined;
}
// function 93229
Value w12629(const Call& c) { Globals& G = *now_; (void)c;   const double a0_76452 = num(c.fn->held_()[0]); const double cx_76449 = num(c.fn->held_()[1]); const double cy_76450 = num(c.fn->held_()[2]); const double R3_76451 = num(c.fn->held_()[3]);  Value __76454 = c[0]; Value e_76455 = c[1]; 
double a2_76456 = (a0_76452 + ((num(e_76455) * G.TAU52_2888) / 6.0));
return listed({listed({Value(cx_76449), Value(cy_76450)}), listed({Value((cx_76449 + (std::cos(a2_76456) * R3_76451))), Value((cy_76450 + (std::sin(a2_76456) * R3_76451)))})});
}
// fireworks 93966
Value w12699(const Call& c) { (void)c;     Value d_76797 = c[0]; 
return Value((less(d_76797, Value(200.0), 1) && less(d_76797, Value(244.0), 0)));
}
// whole 94833
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value n3_77239 = c[0]; Value f3_77240 = c[1]; Value K_77241 = c[2]; Value P14_77242 = c[3]; Value a2_77243 = c[4]; Value w_77244 = c[5]; Value s2_77245 = c[6]; Value X_77246 = c[7]; Value o_77247 = restArgs(c, 8); 
return ({ const Value t174413[] = {K_77241, glue({n3_77239, s2_77245, TX(115), Value(Jround(num(add(X_77246, a2_77243))))}), ({ const Value t174414 = P14_77242; ({ const Value t174415[] = {Value(0.0)}; invoke(t174414, NM(83), SITE(115564), t174415, uint32_t(1)); }); }), ({ const Value t174416 = P14_77242; ({ const Value t174417[] = {Value(0.0)}; invoke(t174416, NM(241), SITE(115565), t174417, uint32_t(1)); }); }), get(P14_77242, NM(235), SITE(115566)), listed({Value((num(a2_77243) - 5.0)), Value(90.0), add(add(a2_77243, w_77244), Value(5.0)), Value(2.0)}), Value(function(w12777, "", 2, {f3_77240, a2_77243, w_77244, s2_77245, X_77246, o_77247}, 2)), Value(function(w12778, "", 1, {P14_77242}, 2))}; call(G.kept4_1684, undefined, t174413, uint32_t(8)); });
}
// fl 95485
Value f12801(double q2_77391, double n3_77389) { Globals& G = *now_; 
return made(SHAPE(1900), {Value((5.0 + double(i32((num(({ const Value t174608[] = {Value(n3_77389), Value(q2_77391)}; call(G.hash_226, undefined, t174608, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// quarter 95496
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K_77400 = c[0]; Value P14_77401 = c[1]; Value r_77402 = c[2]; Value i_77403 = c[3]; Value G16_77404 = c[4]; Value X_77405 = c[5]; 
Value u_77406 = ({ const Value t174619[] = {Value(1.0)}; call(r_77402, undefined, t174619, uint32_t(1)); }); double n3_77407 = ((std::fabs(num(i_77403)) * 4.0) + 3.0);
if (less(u_77406, Value(0.07), 0)) {
{
(void)({ const Value t174620[] = {K_77400, P14_77401, r_77402, i_77403, G16_77404, X_77405}; call(G.cornershrineOr_3049, undefined, t174620, uint32_t(6)); });
return undefined;
}
}
if (less(u_77406, Value(0.62), 0)) {
{
(void)({ const Value t174621[] = {K_77400, P14_77401, Value(0.0), Value((num(G16_77404) * 0.5)), Value(n3_77407), X_77405}; call(G.oldshop_3046, undefined, t174621, uint32_t(6)); });
(void)({ const Value t174622[] = {K_77400, P14_77401, Value((num(G16_77404) * 0.5)), Value((num(G16_77404) * 0.5)), Value((n3_77407 + 1.0)), X_77405}; call(G.oldshop_3046, undefined, t174622, uint32_t(6)); });
}
} else {
if (less(u_77406, Value(0.82), 0)) {
{
(void)({ const Value t174623[] = {K_77400, P14_77401, Value(0.0), Value((num(G16_77404) * 0.46)), Value(n3_77407), X_77405, made(SHAPE(1902), {Value((2.0 + double(i32((num(({ const Value t174624[] = {Value(2.0)}; call(r_77402, undefined, t174624, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t174625[] = {Value(3.0)}; call(r_77402, undefined, t174625, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3043, undefined, t174623, uint32_t(7)); });
(void)({ const Value t174626[] = {K_77400, P14_77401, Value((num(G16_77404) * 0.46)), Value((num(G16_77404) * 0.54)), Value((n3_77407 + 1.0)), X_77405}; call(G.oldshop_3046, undefined, t174626, uint32_t(6)); });
}
} else {
(void)({ const Value t174627[] = {K_77400, P14_77401, Value(0.0), G16_77404, Value(n3_77407), X_77405, Value((4.0 + double(i32((num(({ const Value t174628[] = {Value(4.0)}; call(r_77402, undefined, t174628, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174627, uint32_t(7)); });
}
}
return undefined;
}
// oysterrafts 97564
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value K_78037 = c[0]; Value i_78038 = c[1]; Value T4_78039 = c[2]; 
{ double e_78042 = 0.0;
for (; (e_78042 < 5.0); (e_78042 = (e_78042 + 1.0))) {
for (Walk t176223(listed({Value(0.0), Value(1.0)})); t176223.next();) { Value k_78043 = t176223.now();
{
Value z2_78044 = ({ Value t176224 = get(i_78038, NM(108), SITE(116485)); add(t176224, Value((16.0 * num(k_78043)))); }); Value P15_78045 = ({ const Value t176225[] = {K_78037, ({ const Value t176226 = K_78037; ({ const Value t176227[] = {Value(({ double t176229 = ({ double t176228 = (num(get(i_78038, NM(77), SITE(116486))) - 60.0); (t176228 + (e_78042 * 27.0)); }); (t176229 + (num(k_78043) * 12.0)); })), z2_78044}; invoke(t176226, NM(296), SITE(116487), t176227, uint32_t(2)); }); }), Value((num(({ const Value t176230 = K_78037; ({ const Value t176231[] = {Value(0.0), z2_78044}; invoke(t176230, NM(297), SITE(116488), t176231, uint32_t(2)); }); })) - 0.1)), Value(({ Value t176232 = get(K_78037, NM(181), SITE(116489)); (num(t176232) / num(add(z2_78044, get(K_78037, NM(285), SITE(116490))))); })), get(T4_78039, NM(48), SITE(116491))}; call(G.pen6_2956, undefined, t176225, uint32_t(5)); });
(void)({ const Value t176233 = P15_78045; ({ const Value t176234[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t176235 = T4_78039; ({ const Value t176236[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t176235, NM(240), SITE(116492), t176236, uint32_t(1)); }); })}; invoke(t176233, NM(82), SITE(116493), t176234, uint32_t(5)); }); });
(void)({ const Value t176237 = P15_78045; ({ const Value t176238[] = {({ const Value t176239 = global(NM(154), SITE(116494)); ({ const Value t176240[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12899, "", 2, {}, 2))}; invoke(t176239, NM(100), SITE(116495), t176240, uint32_t(2)); }); }), ({ const Value t176241 = T4_78039; ({ const Value t176242[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t176241, NM(240), SITE(116496), t176242, uint32_t(1)); }); }), Value(1.0)}; invoke(t176237, NM(246), SITE(116497), t176238, uint32_t(3)); }); });
}
}
} }
double z_78040 = (num(get(i_78038, NM(108), SITE(116498))) - 6.0); Value P14_78041 = ({ const Value t176243[] = {K_78037, ({ const Value t176244 = K_78037; ({ const Value t176245[] = {add(get(i_78038, NM(77), SITE(116499)), Value(8.0)), Value(z_78040)}; invoke(t176244, NM(296), SITE(116500), t176245, uint32_t(2)); }); }), ({ const Value t176246 = K_78037; ({ const Value t176247[] = {Value(0.0), Value(z_78040)}; invoke(t176246, NM(297), SITE(116501), t176247, uint32_t(2)); }); }), Value(({ Value t176248 = get(K_78037, NM(181), SITE(116502)); (num(t176248) / num(add(Value(z_78040), get(K_78037, NM(285), SITE(116503))))); })), get(T4_78039, NM(48), SITE(116504))}; call(G.pen6_2956, undefined, t176243, uint32_t(5)); });
(void)({ const Value t176249[] = {K_78037, P14_78041, get(i_78038, NM(106), SITE(116505)), get(T4_78039, NM(240), SITE(116506))}; call(G.boat3_3092, undefined, t176249, uint32_t(4)); });
if (less(get(get(K_78037, NM(171), SITE(116507)), NM(263), SITE(116508)), Value(0.3), 1)) {
(void)get(K_78037, NM(125), SITE(116509));
}
return undefined;
}
// reflect 97908
Value w12929(const Call& c) { (void)c;     Value K_78268 = c[0]; Value P14_78269 = c[1]; Value l_78270 = c[2]; Value q2_78271 = c[3]; Value t176981 = c[4]; if (t176981.undef()) t176981 = Value(0.42); Value al_78272 = t176981; 
const Value t176982 = K_78268; needObject(t176982); Value c2_78273 = get(t176982, NM(128), SITE(116868));
(void)({ const Value t176983 = c2_78273; invoke(t176983, NM(31), SITE(116869), nullptr, uint32_t(0)); });
(void)({ const Value t176990 = ({ const Value t176984 = K_78268; ({ const Value t176985[] = {({ const Value t176986 = K_78268; ({ const Value t176987[] = {({ const Value t176988 = get(K_78268, NM(171), SITE(116870)); ({ const Value t176989[] = {q2_78271}; invoke(t176988, NM(267), SITE(116871), t176989, uint32_t(1)); }); }), get(get(K_78268, NM(171), SITE(116872)), NM(274), SITE(116873)), Value(0.35)}; invoke(t176986, NM(234), SITE(116874), t176987, uint32_t(3)); }); }), al_78272}; invoke(t176984, NM(233), SITE(116875), t176985, uint32_t(2)); }); }); set(c2_78273, NM(25), t176990, SITE(116876)); t176990; });
(void)({ const Value t176991 = c2_78273; invoke(t176991, NM(159), SITE(116877), nullptr, uint32_t(0)); });
for (Walk t176992(l_78270); t176992.next();) { const Value t176993 = listOf(t176992.now()); Value a2_78274 = element(t176993, 0.0); Value w_78275 = element(t176993, 1.0); Value h4_78276 = element(t176993, 2.0);
{ double e_78277 = 0.0;
for (; (e_78277 < 7.0); (e_78277 = (e_78277 + 1.0))) {
{
double y_78278 = (({ double t176995 = ((-num(h4_78276)) * 0.5); (t176995 * (e_78277 + 0.4)); }) / 7.0); Value x_78279 = add(a2_78274, Value(({ double t176997 = (0.22 * num(w_78275)); (t176997 * std::sin(({ double t176996 = (num(get(K_78268, NM(123), SITE(116878))) * 1.1); (t176996 + (e_78277 * 1.9)); }))); }))); double W8_78280 = (num(w_78275) * (1.0 - (e_78277 * 0.08)));
(void)({ const Value t176998 = c2_78273; ({ const Value t176999[] = {({ const Value t177000 = P14_78269; ({ const Value t177001[] = {Value((num(x_78279) - (W8_78280 / 2.0)))}; invoke(t177000, NM(83), SITE(116879), t177001, uint32_t(1)); }); }), ({ const Value t177002 = P14_78269; ({ const Value t177003[] = {Value(y_78278)}; invoke(t177002, NM(241), SITE(116880), t177003, uint32_t(1)); }); }), Value((W8_78280 * num(get(P14_78269, NM(235), SITE(116881))))), Value(Jmax(0.7, ({ double t177004 = (num(h4_78276) * 0.042); (t177004 * num(get(P14_78269, NM(235), SITE(116882)))); })))}; invoke(t176998, NM(214), SITE(116883), t176999, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t177005 = c2_78273; invoke(t177005, NM(161), SITE(116884), nullptr, uint32_t(0)); });
(void)({ const Value t177006 = c2_78273; invoke(t177006, NM(38), SITE(116885), nullptr, uint32_t(0)); });
return undefined;
}
// blue 98201
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K_78432 = c[0]; Value P14_78433 = c[1]; Value a2_78434 = c[2]; Value b_78435 = c[3]; Value w_78436 = c[4]; Value h4_78437 = c[5]; Value t177275 = c[6]; if (t177275.undef()) t177275 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_78438 = t177275; 
(void)({ const Value t177276 = P14_78433; ({ const Value t177277[] = {a2_78434, b_78435, w_78436, h4_78437, ({ const Value t177279 = ({ const Value t177278[] = {K_78432}; call(G.near6_2238, undefined, t177278, uint32_t(1)); }); ({ const Value t177280[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t177279, undefined, t177280, uint32_t(1)); }); })}; invoke(t177276, NM(82), SITE(117029), t177277, uint32_t(5)); }); });
(void)({ const Value t177281 = P14_78433; ({ const Value t177282[] = {add(a2_78434, Value(0.05)), add(b_78435, Value(0.05)), Value((num(w_78436) - 0.1)), Value((num(h4_78437) - 0.1)), ({ const Value t177283 = K_78432; ({ const Value t177284[] = {({ const Value t177285 = K_78432; ({ const Value t177286[] = {({ const Value t177287 = get(K_78432, NM(171), SITE(117030)); ({ const Value t177288[] = {q2_78438}; invoke(t177287, NM(267), SITE(117031), t177288, uint32_t(1)); }); }), q2_78438, Value(({ double t177291 = (0.5 * Jmax(0.0, num(({ const Value t177289 = get(K_78432, NM(258), SITE(117032)); truthy(t177289) ? t177289 : Value(0.0); })))); (t177291 * num(({ const Value t177290[] = {K_78432}; call(G.eve3_2965, undefined, t177290, uint32_t(1)); }))); }))}; invoke(t177285, NM(234), SITE(117033), t177286, uint32_t(3)); }); })}; invoke(t177283, NM(233), SITE(117034), t177284, uint32_t(1)); }); }), Value(false)}; invoke(t177281, NM(82), SITE(117035), t177282, uint32_t(6)); }); });
return undefined;
}
// keitruckpark 98319
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value K_78493 = c[0]; Value q2_78494 = c[1]; Value T4_78495 = c[2]; 
(void)({ const Value t177495[] = {K_78493, get(q2_78494, NM(77), SITE(117142)), get(q2_78494, NM(108), SITE(117143)), TX(2346), Value((less(({ const Value t177496 = T4_78495; ({ const Value t177497[] = {Value(1.0)}; invoke(t177496, NM(126), SITE(117144), t177497, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_78494, NM(110), SITE(117145))}; call(G.park3_3075, undefined, t177495, uint32_t(6)); });
Value P14_78496 = ({ const Value t177498[] = {K_78493, T4_78495}; call(G.at7_3111, undefined, t177498, uint32_t(2)); }); Value f3_78497 = ({ const Value t177499[] = {K_78493}; call(G.near6_2238, undefined, t177499, uint32_t(1)); });
{ double e_78498 = 0.0;
for (; (e_78498 < 3.0); (e_78498 = (e_78498 + 1.0))) {
(void)({ const Value t177501 = P14_78496; ({ const Value t177502[] = {Value((2.2 + (e_78498 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t177503[] = {({ Value t177504 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t177504, e_78498); })}; call(f3_78497, undefined, t177503, uint32_t(1)); })}; invoke(t177501, NM(82), SITE(117146), t177502, uint32_t(5)); }); });
} }
if (less(get(get(K_78493, NM(171), SITE(117147)), NM(263), SITE(117148)), Value(0.3), 1)) {
(void)({ const Value t177505 = K_78493; ({ const Value t177506[] = {Value((num(get(q2_78494, NM(77), SITE(117149))) - 2.4)), get(q2_78494, NM(108), SITE(117150)), ({ Obj* t177507 = object(6); copyInto(t177507, ({ const Value t177508 = K_78493; ({ const Value t177509[] = {get(q2_78494, NM(110), SITE(117151))}; invoke(t177508, NM(353), SITE(117152), t177509, uint32_t(1)); }); })); t177507->put(NM(143), Value(2.0)); t177507->put(NM(144), TX(8008)); t177507->put(NM(113), TX(625)); t177507->put(NM(114), Value(1.0)); t177507->put(NM(123), Value((num(get(K_78493, NM(123), SITE(117153))) * 0.3))); Value{t177507}; })}; invoke(t177505, NM(125), SITE(117154), t177506, uint32_t(3)); }); });
}
return undefined;
}
// white 99616
Value w13101(const Call& c) { (void)c;     Value e_79283 = c[0]; 
return Value(less(get(e_79283, NM(332), SITE(118448)), Value(0.4), 1));
}
// noon2 100640
Value w13184(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_79555 = c.fn->held_()[0]; const Value at14_79522 = c.fn->held_()[1]; Box* notes_79530 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_79550 = c.fn->held_()[3]; Box* m3_79527 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_79551 = num(c.fn->held_()[5]); const double TW_79545 = num(c.fn->held_()[6]); const double kx2_79547 = num(c.fn->held_()[7]); const double oy_79552 = num(c.fn->held_()[8]); const double TH2_79546 = num(c.fn->held_()[9]); const double ky2_79548 = num(c.fn->held_()[10]); Box* form2_79556 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_79621 = get(self, NM(102), SITE(118779));
(void)({ const double t180252 = 12.5; set(self, NM(102), Value(t180252), SITE(118780)); t180252; });
{ Finally fin_180253([&] {
(void)({ const Value t180254 = h5_79621; set(self, NM(102), t180254, SITE(118781)); t180254; });
});
{
(void)call(go4_79555, undefined, nullptr, uint32_t(0));
(void)(form2_79556->v = ({ const Value t180255 = at14_79522; ({ const Value t180256[] = {made(SHAPE(1933), {notes_79530->v, out10_79550, m3_79527->v, Value(((-ox_79551) / num(m3_79527->v))), Value((((TW_79545 / kx2_79547) - ox_79551) / num(m3_79527->v))), Value((oy_79552 / num(m3_79527->v))), Value(((oy_79552 - (TH2_79546 / ky2_79548)) / num(m3_79527->v)))})}; invoke(t180255, NM(1273), SITE(118782), t180256, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 101305
Value w13217(const Call& c) { (void)c;   const Value k_79738 = c.fn->held_()[0];  Value v_79739 = c[0]; 
return Value((num(v_79739) * num(k_79738)));
}
// function 101459
Value w13232(const Call& c) { (void)c;   const Value z_79802 = c.fn->held_()[0];  Value i_79803 = c[0]; 
return Value((equal(get(i_79803, NM(85), SITE(119035)), TX(181)) ? less(z_79802, Value((num(get(i_79803, NM(108), SITE(119033))) - 120.0)), 1) : (std::fabs((num(get(i_79803, NM(108), SITE(119034))) - num(z_79802))) < 42.0)));
}
// pick 102788
Value w13293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80152 = c[0]; 
return element(l_80152, double(i32(({ Value t181003 = ({ const Value t181002 = self; invoke(t181002, NM(126), SITE(119329), nullptr, uint32_t(0)); }); (num(t181003) * num(lengthOf(l_80152, SITE(119330)))); })) | i32(0.0)));
}
// function 103592
Value w13382(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80778 = c.fn->held_()[0];  Value X_80821 = c[0]; Value i_80822 = c[1]; Value h4_80823 = c[2]; 
double rows3_80824 = (less(({ const Value t182270[] = {Value(9.0)}; call(h4_80823, undefined, t182270, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t182269[] = {Value(9.0)}; call(h4_80823, undefined, t182269, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_80825 = 0.0;
for (; (y_80825 < rows3_80824); (y_80825 = (y_80825 + 1.0))) {
{
double e_80826 = (truthy(double(i32(y_80825) & i32(1.0))) ? 0.5 : 0.0); Value c2_80827 = ({ const Value t182272[] = {get(G.C2_3308, NM(3106), SITE(119924)), Value((0.82 + (0.3 * num(({ const Value t182273[] = {Value(y_80825)}; call(h4_80823, undefined, t182273, uint32_t(1)); })))))}; call(G.dim6_3307, undefined, t182272, uint32_t(2)); }); double k_80828 = (0.12 * (num(({ const Value t182274[] = {Value(y_80825), Value(1.0)}; call(h4_80823, undefined, t182274, uint32_t(2)); })) - 0.5));
(void)({ Value t182275 = add(X_80821, Value(e_80826)); Value t182276 = add(add(X_80821, Value(e_80826)), Value(1.05)); double t182277 = (y_80825 * 0.45); double t182278 = ((y_80825 * 0.45) + 0.43); f13378(t182275, t182276, (0.06 + k_80828), (0.54 + k_80828), t182277, t182278, c2_80827, Value((y_80825 == (rows3_80824 - 1.0))), K_80778); });
for (Walk t182279(listed({Value(0.12), Value(0.3)})); t182279.next();) { Value q2_80829 = t182279.now();
(void)({ const Value t182280 = K_80778; ({ const Value t182281[] = {add(X_80821, Value(e_80826)), add(add(X_80821, Value(e_80826)), Value(1.05)), add(Value((y_80825 * 0.45)), q2_80829), add(add(Value((y_80825 * 0.45)), q2_80829), Value(0.025)), Value((0.045 + k_80828)), ({ const Value t182282[] = {c2_80827, Value(0.66)}; call(G.dim6_3307, undefined, t182282, uint32_t(2)); })}; invoke(t182280, NM(341), SITE(119925), t182281, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// build 103896
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81005 = c[0]; Value X_81006 = c[1]; Value near13_81007 = c[2]; Value s2_81008 = c[3]; 
(void)({ const Value t182725 = K_81005; ({ const Value t182726[] = {add(X_81006, Value(12.0)), Value(0.5)}; invoke(t182725, NM(53), SITE(120132), t182726, uint32_t(2)); }); });
(void)({ const Value t182727 = G.FENCE_3319; ({ const Value t182728[] = {K_81005, Value((num(X_81006) - 4.0)), add(X_81006, Value(30.0))}; invoke(t182727, NM(3112), SITE(120133), t182728, uint32_t(3)); }); });
(void)({ const double t182729 = (0.35 + (0.65 * num(near13_81007))); set(K_81005, NM(524), Value(t182729), SITE(120134)); t182729; });
(void)({ const Value t182730 = K_81005; ({ const Value t182731[] = {Value((num(X_81006) - 4.0)), add(X_81006, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t182730, NM(1689), SITE(120135), t182731, uint32_t(5)); }); });
(void)({ const Value t182732 = K_81005; ({ const Value t182733[] = {Value((num(X_81006) - 4.0)), add(X_81006, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t182732, NM(1689), SITE(120136), t182733, uint32_t(5)); }); });
(void)({ const double t182734 = 1.0; set(K_81005, NM(524), Value(t182734), SITE(120137)); t182734; });
Value gl_81009 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_81010 = (num(X_81006) - 3.4);
while (({ double t182735 = x_81010; less(Value(t182735), add(X_81006, Value(27.0)), 0); })) {
{
double w_81013 = (2.6 + (1.4 * num(({ const Value t182736 = K_81005; invoke(t182736, NM(126), SITE(120138), nullptr, uint32_t(0)); }))));
(void)({ const Value t182737 = K_81005; ({ const Value t182738[] = {Value(x_81010), Value(3.2), Value(w_81013), ({ const Value t182739 = K_81005; ({ const Value t182740[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t182739, NM(919), SITE(120139), t182740, uint32_t(1)); }); }), made(SHAPE(1945), {gl_81009, ({ const Value t182741 = K_81005; ({ const Value t182742[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3308, NM(621), SITE(120140)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t182741, NM(919), SITE(120141), t182742, uint32_t(1)); }); })})}; invoke(t182737, NM(1691), SITE(120142), t182738, uint32_t(5)); }); });
if (less(({ const Value t182743 = K_81005; invoke(t182743, NM(126), SITE(120143), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_81014 = 0.0;
for (; (i_81014 < 3.0); (i_81014 = (i_81014 + 1.0))) {
(void)({ const Value t182745 = K_81005; ({ const Value t182746[] = {Value(({ double t182747 = (x_81010 + 0.5); (t182747 + (i_81014 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t182745, NM(231), SITE(120144), t182746, uint32_t(6)); }); });
} }
}
(void)(x_81010 = (x_81010 + (w_81013 + 0.5)));
if (less(({ const Value t182748 = K_81005; invoke(t182748, NM(126), SITE(120145), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t182749 = K_81005; ({ const Value t182750[] = {Value(x_81010), Value(4.0)}; invoke(t182749, NM(53), SITE(120146), t182750, uint32_t(2)); }); });
{ double i_81015 = 0.0;
for (; (i_81015 < 3.0); (i_81015 = (i_81015 + 1.0))) {
{
(void)({ const Value t182752 = K_81005; ({ const Value t182753[] = {Value(({ double t182754 = x_81010; (t182754 + (i_81015 * 0.5)); })), Value(({ double t182755 = (x_81010 + 0.3); (t182755 + (i_81015 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t182752, NM(82), SITE(120147), t182753, uint32_t(7)); }); });
if (truthy(double(i32(i_81015) & i32(1.0)))) {
(void)({ const Value t182756 = K_81005; ({ const Value t182757[] = {Value(({ double t182758 = (x_81010 + 0.15); (t182758 + (i_81015 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t182756, NM(1659), SITE(120148), t182757, uint32_t(4)); }); });
}
}
} }
(void)(x_81010 = (x_81010 + 1.7));
}
}
}
}
(void)({ const Value t182759 = K_81005; ({ const Value t182760[] = {add(X_81006, Value(12.0)), Value(10.0)}; invoke(t182759, NM(53), SITE(120149), t182760, uint32_t(2)); }); });
double q2_81011 = (num(X_81006) - 4.0);
double deep4_81012 = 9.5;
while (({ double t182761 = q2_81011; less(Value(t182761), add(X_81006, Value(29.9)), 0); })) {
{
double w_81016 = ({ double t182764 = ({ Value t182762 = add(X_81006, Value(30.0)); (num(t182762) - q2_81011); }); Jmin(t182764, (4.6 + (2.4 * num(({ const Value t182763 = K_81005; invoke(t182763, NM(126), SITE(120150), nullptr, uint32_t(0)); }))))); }); double fl_81017 = (2.0 + double(i32((num(({ const Value t182765 = K_81005; invoke(t182765, NM(126), SITE(120151), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_81018 = ({ const Value t182766 = K_81005; ({ const Value t182767[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t182766, NM(919), SITE(120152), t182767, uint32_t(1)); }); }); double h4_81019 = (3.5 + (fl_81017 * 3.1));
(void)({ const Value t182768 = K_81005; ({ const Value t182769[] = {Value(q2_81011), Value(((q2_81011 + w_81016) - 0.06)), Value(deep4_81012), Value((deep4_81012 + 11.0)), Value(0.0), Value(h4_81019), c2_81018}; invoke(t182768, NM(82), SITE(120153), t182769, uint32_t(7)); }); });
(void)({ const Value t182770 = K_81005; ({ const Value t182771[] = {Value((q2_81011 + 0.35)), Value(((q2_81011 + w_81016) - 0.4)), Value(0.1), Value(2.8), Value((deep4_81012 - 0.04)), (less(({ const Value t182772 = K_81005; invoke(t182772, NM(126), SITE(120154), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t182770, NM(341), SITE(120155), t182771, uint32_t(6)); }); });
if (less(({ const Value t182773 = K_81005; invoke(t182773, NM(126), SITE(120156), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182774 = K_81005; ({ const Value t182775[] = {Value((q2_81011 + 0.5)), Value(((q2_81011 + w_81016) - 0.55)), Value(0.3), Value(2.6), Value((deep4_81012 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t182774, NM(341), SITE(120157), t182775, uint32_t(7)); }); });
}
(void)({ const Value t182776 = K_81005; ({ const Value t182777[] = {Value(q2_81011), Value(((q2_81011 + w_81016) - 0.06)), Value((deep4_81012 - 1.3)), Value(deep4_81012), Value(3.0), Value(3.4), ({ const Value t182778 = K_81005; ({ const Value t182779[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t182778, NM(919), SITE(120158), t182779, uint32_t(1)); }); })}; invoke(t182776, NM(418), SITE(120159), t182777, uint32_t(7)); }); });
{ double f3_81020 = 0.0;
for (; (f3_81020 < fl_81017); (f3_81020 = (f3_81020 + 1.0))) {
{
double y_81021 = (3.9 + (f3_81020 * 3.1));
(void)({ const Value t182781 = K_81005; ({ const Value t182782[] = {Value((q2_81011 + 0.2)), Value(((q2_81011 + w_81016) - 0.25)), Value((y_81021 - 0.2)), Value((y_81021 - 0.08)), Value((deep4_81012 - 0.5)), ({ const Value t182783[] = {c2_81018, Value(0.8)}; call(G.dim6_3307, undefined, t182783, uint32_t(2)); })}; invoke(t182781, NM(341), SITE(120160), t182782, uint32_t(6)); }); });
{ double i_81022 = 0.0;
for (; (i_81022 < 2.0); (i_81022 = (i_81022 + 1.0))) {
{
double a2_81023 = ({ double t182785 = (q2_81011 + 0.45); (t182785 + ((i_81022 * (w_81016 - 0.7)) / 2.0)); });
(void)({ const Value t182786 = K_81005; ({ Arr* t182787 = array(6); t182787->push(Value(a2_81023)); t182787->push(Value((a2_81023 + ((w_81016 - 1.4) / 2.0)))); t182787->push(Value((y_81021 + 0.5))); t182787->push(Value((y_81021 + 2.1))); t182787->push(Value((deep4_81012 - 0.04))); spread(t182787, (less(({ const Value t182788 = K_81005; invoke(t182788, NM(126), SITE(120162), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3308, NM(266), SITE(120161)), Value(3.0)}))); const Value t182787r = invoke(t182786, NM(341), SITE(120163), t182787->a, uint32_t(t182787->n)); keep(t182787); t182787r; }); });
}
} }
(void)({ const Value t182789 = K_81005; ({ const Value t182790[] = {Value((q2_81011 + 0.2)), Value(((q2_81011 + w_81016) - 0.25)), Value((y_81021 + 0.1)), Value((y_81021 + 0.16)), Value((deep4_81012 - 0.5)), get(G.C2_3308, NM(1699), SITE(120164))}; invoke(t182789, NM(341), SITE(120165), t182790, uint32_t(6)); }); });
if (less(({ const Value t182791 = K_81005; invoke(t182791, NM(126), SITE(120166), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182792 = K_81005; ({ const Value t182793[] = {Value(((q2_81011 + w_81016) - 1.4)), Value(((q2_81011 + w_81016) - 0.7)), Value((deep4_81012 - 0.4)), Value(deep4_81012), Value((y_81021 + 2.3)), Value((y_81021 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t182792, NM(82), SITE(120167), t182793, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t182794 = K_81005; invoke(t182794, NM(126), SITE(120168), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182795 = K_81005; ({ const Value t182796[] = {Value((q2_81011 + 1.0)), Value((q2_81011 + 2.2)), Value((deep4_81012 + 3.0)), Value((deep4_81012 + 4.2)), Value(h4_81019), Value((h4_81019 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t182795, NM(82), SITE(120169), t182796, uint32_t(7)); }); });
}
(void)(q2_81011 = (q2_81011 + w_81016));
}
}
(void)({ const Value t182797 = K_81005; ({ const Value t182798[] = {Value((num(X_81006) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3308, NM(3104), SITE(120170))}; invoke(t182797, NM(460), SITE(120171), t182798, uint32_t(6)); }); });
for (Walk t182799(listed({Value(7.4), Value(7.9), Value(8.2)})); t182799.next();) { Value y_81024 = t182799.now();
{
(void)({ const Value t182800 = K_81005; ({ const Value t182801[] = {Value((num(X_81006) - 2.0)), y_81024, Value(2.4), add(X_81006, Value(15.0)), Value((num(y_81024) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3308, NM(203), SITE(120172))}; invoke(t182800, NM(576), SITE(120173), t182801, uint32_t(8)); }); });
(void)({ const Value t182802 = K_81005; ({ const Value t182803[] = {add(X_81006, Value(15.0)), Value((num(y_81024) - 0.7)), Value(2.4), add(X_81006, Value(32.0)), y_81024, Value(2.4), Value(0.03), get(G.C2_3308, NM(203), SITE(120174))}; invoke(t182802, NM(576), SITE(120175), t182803, uint32_t(8)); }); });
}
}
(void)({ const Value t182804 = K_81005; ({ const Value t182805[] = {Value((num(X_81006) - 2.0)), add(X_81006, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182804, NM(3113), SITE(120176), t182805, uint32_t(6)); }); });
(void)({ const Value t182806 = K_81005; ({ const Value t182807[] = {add(X_81006, Value(15.0)), add(X_81006, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182806, NM(3113), SITE(120177), t182807, uint32_t(6)); }); });
(void)({ const Value t182808 = K_81005; ({ const Value t182809[] = {Value((num(X_81006) - 2.1)), Value((num(X_81006) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3308, NM(1699), SITE(120178))}; invoke(t182808, NM(82), SITE(120179), t182809, uint32_t(7)); }); });
(void)({ const Value t182810 = K_81005; ({ const Value t182811[] = {Value((num(X_81006) - 2.35)), Value((num(X_81006) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t182810, NM(82), SITE(120180), t182811, uint32_t(7)); }); });
(void)({ const Value t182812 = K_81005; ({ const Value t182813[] = {Value((num(X_81006) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1949), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t182812, NM(257), SITE(120181), t182813, uint32_t(4)); }); });
return undefined;
}
// put 105646
Value w13503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81409 = c[0]; Value y_81410 = c[1]; Value z_81411 = c[2]; Value cx_81412 = c[3]; Value cz_81413 = c[4]; Value q2_81414 = c[5]; Value h4_81415 = c[6]; Value col_81416 = c[7]; Value sway2_81417 = c[8]; Value flip4_81418 = c[9]; 
double W8_81419 = ((num(get(q2_81414, NM(4), SITE(120913))) * num(h4_81415)) / 2.0); double H6_81420 = (num(get(q2_81414, NM(182), SITE(120914))) * num(h4_81415)); Value u0_81421 = ({ Value t184078 = get(q2_81414, NM(853), SITE(120915)); add(t184078, Value((truthy(flip4_81418) ? 0.1235 : 0.0015))); }); Value u1_81422 = ({ Value t184079 = get(q2_81414, NM(853), SITE(120916)); add(t184079, Value((truthy(flip4_81418) ? 0.0015 : 0.1235))); }); Value v0_81423 = add(get(q2_81414, NM(167), SITE(120917)), Value(0.1245)); Value v1_81424 = add(get(q2_81414, NM(167), SITE(120918)), Value(0.001)); Value V3_81425 = listed({listed({Value((-1.0)), Value(0.0), u0_81421, v0_81423}), listed({Value(1.0), Value(0.0), u1_81422, v0_81423}), listed({Value(1.0), Value(1.0), u1_81422, v1_81424}), listed({Value((-1.0)), Value(0.0), u0_81421, v0_81423}), listed({Value(1.0), Value(1.0), u1_81422, v1_81424}), listed({Value((-1.0)), Value(1.0), u0_81421, v1_81424})});
if (({ double t184080 = (num(add(get(self, NM(115), SITE(120919)), Value(6.0))) * 24.0); less(Value(t184080), get(get(self, NM(96), SITE(120920)), NM(3128), SITE(120921)), 1); })) {
return undefined;
}
for (Walk t184081(V3_81425); t184081.next();) { const Value t184082 = listOf(t184081.now()); Value a2_81426 = element(t184082, 0.0); Value b_81427 = element(t184082, 1.0); Value u_81428 = element(t184082, 2.0); Value v_81429 = element(t184082, 3.0);
{
double i_81430 = (num(get(self, NM(115), SITE(120922))) * 6.0); double j_81431 = ((num(get(self, NM(115), SITE(120923))) * 24.0) + 20.0);
(void)({ Value t184084 = get(self, NM(181), SITE(120924)); ({ const Value t184083 = add(x_81409, Value(((num(cx_81412) * num(a2_81426)) * W8_81419))); put(t184084, Value(i_81430), t184083); t184083; }); });
(void)({ Value t184086 = get(self, NM(181), SITE(120925)); ({ const Value t184085 = add(y_81410, Value((num(b_81427) * H6_81420))); put(t184086, Value((i_81430 + 1.0)), t184085); t184085; }); });
(void)({ Value t184088 = get(self, NM(181), SITE(120926)); ({ const Value t184087 = add(z_81411, Value(((num(cz_81413) * num(a2_81426)) * W8_81419))); put(t184088, Value((i_81430 + 2.0)), t184087); t184087; }); });
(void)({ const Value t184089 = u_81428; put(get(self, NM(181), SITE(120927)), Value((i_81430 + 3.0)), t184089); t184089; });
(void)({ const Value t184090 = v_81429; put(get(self, NM(181), SITE(120928)), Value((i_81430 + 4.0)), t184090); t184090; });
(void)({ Value t184093 = get(self, NM(853), SITE(120929)); ({ const Value t184092 = ({ const Value t184091[] = {element(col_81416, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184091, uint32_t(3)); }); put(t184093, Value(j_81431), t184092); t184092; }); });
(void)({ Value t184096 = get(self, NM(853), SITE(120930)); ({ const Value t184095 = ({ const Value t184094[] = {element(col_81416, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184094, uint32_t(3)); }); put(t184096, Value((j_81431 + 1.0)), t184095); t184095; }); });
(void)({ Value t184099 = get(self, NM(853), SITE(120931)); ({ const Value t184098 = ({ const Value t184097[] = {element(col_81416, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184097, uint32_t(3)); }); put(t184099, Value((j_81431 + 2.0)), t184098); t184098; }); });
(void)({ Value t184101 = get(self, NM(853), SITE(120932)); ({ const double t184100 = ((num(b_81427) * num(sway2_81417)) * 255.0); put(t184101, Value((j_81431 + 3.0)), Value(t184100)); t184100; }); });
({ const Value t184102 = self; const Value t184104 = get(t184102, NM(115), SITE(120933)); const double t184105 = (num(t184104) + 1.0); set(t184102, NM(115), Value(t184105), SITE(120934)); t184105; });
}
}
return undefined;
}
// function 105931
Value w13555(const Call& c) { (void)c;     Value p_81703 = c[0]; Value q2_81704 = c[1]; 
return Value(({ Value t184546 = get(p_81703, NM(95), SITE(121316)); (num(t184546) - num(get(q2_81704, NM(95), SITE(121317)))); }));
}
// function 106185
Value w13615(const Call& c) { (void)c;     Value f3_82037 = c[0]; 
return add(get(f3_82037, NM(1678), SITE(121549)), Value(0.5));
}
// U2 106337
Value f13652(Value v_82255) { 
return listed({element(v_82255, 0.0), add(element(v_82255, 1.0), Value(1.4)), element(v_82255, 2.0)});
}
// function 106401
Value w13665(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_82326 = c.fn->held_()[0]; const Value flat10_82327 = c.fn->held_()[1]; const Value X2_82325 = c.fn->held_()[2];  Value K_82329 = c[0]; 
(void)({ const Value t185467 = get(get(K_82329, NM(171), SITE(121768)), NM(203), SITE(121769)); set(self, NM(203), t185467, SITE(121770)); t185467; });
(void)f3233(({ Obj* t185468 = object(2); copyInto(t185468, K_82329); t185468->put(NM(119), ({ Obj* t185469 = object(2); copyInto(t185469, get(K_82329, NM(119), SITE(121771))); t185469->put(NM(40), Value(function(w13666, "height", 0, {g_82326}, 2))); Value{t185469}; })); Value{t185468}; }), flat10_82327, X2_82325, 50.0);
return undefined;
}
// o 106436
Value w13677(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82374 = c.fn->held_()[0]; const Value z_82376 = c.fn->held_()[1];  Value f3_82390 = c[0]; 
return ({ const Value t185556 = self; ({ const Value t185557[] = {get(Q2_82374, NM(84), SITE(121824)), f3_82390, z_82376}; invoke(t185556, NM(394), SITE(121825), t185557, uint32_t(3)); }); });
}
// span5 106988
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value p_82950 = c[0]; Value y_82951 = c[1]; 
double a2_82952 = 1000000000.0; double b_82953 = (-1000000000.0);
{ double i_82954 = 0.0; double j_82955 = (num(lengthOf(p_82950, SITE(122524))) - 1.0);
for (; ({ double t186311 = i_82954; less(Value(t186311), lengthOf(p_82950, SITE(122525)), 0); }); (void)(j_82955 = ({ const double t186309 = i_82954; i_82954 = (t186309 + 1.0); t186309; }))) {
{
const Value t186312 = listOf(element(p_82950, j_82955)); Value x02_82956 = element(t186312, 0.0); Value y02_82957 = element(t186312, 1.0); const Value t186313 = listOf(element(p_82950, i_82954)); Value x12_82958 = element(t186313, 0.0); Value y12_82959 = element(t186313, 1.0);
if (equal(y02_82957, y12_82959)) {
{
if (less(({ const Value t186314[] = {Value((num(y02_82957) - num(y_82951)))}; call(G.abs10_3404, undefined, t186314, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_82952 = Jmin(Jmin(a2_82952, num(x02_82956)), num(x12_82958)));
(void)(b_82953 = Jmax(Jmax(b_82953, num(x02_82956)), num(x12_82958)));
}
}
continue;
}
}
double t_82960 = ({ double t186315 = (num(y_82951) - num(y02_82957)); (t186315 / (num(y12_82959) - num(y02_82957))); });
if (((t_82960 < 0.0) || (t_82960 > 1.0))) {
continue;
}
Value x_82961 = add(x02_82956, Value(((num(x12_82958) - num(x02_82956)) * t_82960)));
(void)(a2_82952 = Jmin(a2_82952, num(x_82961)));
(void)(b_82953 = Jmax(b_82953, num(x_82961)));
}
} }
return (({ double t186316 = a2_82952; (t186316 > b_82953); }) ? null : listed({Value(a2_82952), Value(b_82953)}));
}
// dark3 107529
Value w13825(const Call& c) { (void)c;     Value c2_83063 = c[0]; Value k_83064 = c[1]; 
return ({ const Value t186523 = c2_83063; ({ const Value t186524[] = {Value(function(w13826, "", 1, {k_83064}, 2))}; invoke(t186523, NM(16), SITE(122681), t186524, uint32_t(1)); }); });
}
// spark 108778
Value w13890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83195 = c[0]; Value y_83196 = c[1]; Value vx_83197 = c[2]; Value vy_83198 = c[3]; Value life_83199 = c[4]; 
Value s2_83200 = get(self, NM(988), SITE(122849)); double i_83201 = (num(get(self, NM(3156), SITE(122850))) * 6.0);
(void)({ const double t186741 = ({ Value t186740 = add(get(self, NM(3156), SITE(122851)), Value(1.0)); Jmod(num(t186740), G.NK_3472); }); set(self, NM(3156), Value(t186741), SITE(122852)); t186741; });
(void)({ const Value t186742 = x_83195; put(s2_83200, Value(i_83201), t186742); t186742; });
(void)({ const Value t186743 = y_83196; put(s2_83200, Value((i_83201 + 1.0)), t186743); t186743; });
(void)({ const Value t186744 = vx_83197; put(s2_83200, Value((i_83201 + 2.0)), t186744); t186744; });
(void)({ const Value t186745 = vy_83198; put(s2_83200, Value((i_83201 + 3.0)), t186745); t186745; });
(void)({ const Value t186746 = life_83199; put(s2_83200, Value((i_83201 + 4.0)), t186746); t186746; });
(void)({ const Value t186747 = life_83199; put(s2_83200, Value((i_83201 + 5.0)), t186747); t186747; });
return undefined;
}
// stalls2 110372
Value w13938(const Call& c) { (void)c;     Value w_83395 = c[0]; Value X_83396 = c[1]; 
Value R3_83397 = ({ const Value t187296 = get(({ const Value t187294 = w_83395; ({ const Value t187295[] = {X_83396}; invoke(t187294, NM(87), SITE(123201), t187295, uint32_t(1)); }); }), NM(90), SITE(123202)); truthy(t187296) ? t187296 : Value(object()); });
return Value((equal(get(get(w_83395, NM(78), SITE(123207)), NM(49), SITE(123208)), TX(53)) ? (truthy(get(R3_83397, NM(1551), SITE(123203))) ? 5.6 : 0.0) : ((equal(get(get(w_83395, NM(78), SITE(123204)), NM(49), SITE(123205)), TX(70)) && !equal(get(R3_83397, NM(91), SITE(123206)), TX(39))) ? 7.3 : 0.0)));
}
// G16 110823
Value f14009(Value q3_83790, Value up6_83779, Value LG_83680, Box* i_83756, Value lp_83780, Value at14_83683, double o_83781, Value oy_83663) { 
Value p_83791 = (equal(q3_83790, up6_83779) ? (truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(124188))) ? element(LG_83680, i_83756->v) : element(LG_83680, add(i_83756->v, Value(1.0)))) : lp_83780);
return f14000(p_83791, Value(o_83781), Value((num(get(p_83791, NM(200), SITE(124189))) - 0.6)), oy_83663);
}
// W8 110915
Value f14028(Value e_83852, Value a2_83845, Value b_83846) { 
return listed({Value(({ double t188380 = Jmod(num(get(a2_83845, NM(77), SITE(124235))), 4000.0); (t188380 + (equal(e_83852, b_83846) ? ({ Value t188379 = get(b_83846, NM(77), SITE(124236)); (num(t188379) - num(get(a2_83845, NM(77), SITE(124237)))); }) : 0.0)); })), Value((equal(e_83852, b_83846) ? (0.5 * num(get(b_83846, NM(768), SITE(124238)))) : (0.5 * num(get(a2_83845, NM(768), SITE(124239))))))});
}
// structures 111085
Value w14075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84009 = c[0]; Value P14_84010 = c[1]; Value at14_84011 = c[2]; Value out10_84012 = c[3]; const Value t188567 = c[4]; needObject(t188567); Value tun_84013 = get(t188567, NM(1781), SITE(124447)); Value bri_84014 = get(t188567, NM(2859), SITE(124448)); Value town2_84015 = get(t188567, NM(99), SITE(124449)); Value stops2_84016 = get(t188567, NM(2800), SITE(124450)); Value step4_84017 = get(t188567, NM(397), SITE(124451)); Value N8_84018 = get(t188567, NM(172), SITE(124452)); Value M7_84019 = get(t188567, NM(1302), SITE(124453)); 
Value w_84020 = get(self, NM(4), SITE(124454)); Value R02_84021 = Value(function(w14076, "R02", 3, {at14_84011}, 2));
if (truthy(get(w_84020, NM(92), SITE(124455)))) {
{
(void)f4169(self, L3_84009, out10_84012);
return undefined;
}
}
{ double i_84028 = 0.0;
for (; less(Value(i_84028), N8_84018, 0); (i_84028 = (i_84028 + 1.0))) {
{
Value a2_84029 = element(P14_84010, i_84028); Value b_84030 = element(P14_84010, (i_84028 + 1.0));
if ((less(get(get(a2_84029, NM(554), SITE(124456)), NM(505), SITE(124457)), Value(0.6), 1) && !truthy(get(a2_84029, NM(1781), SITE(124458))))) {
for (Walk t188569(listed({Value((-0.35)), Value(0.35)})); t188569.next();) { Value e_84038 = t188569.now();
{

(void)({ Value t188570 = f14078(a2_84029, e_84038); Value t188571 = f14078(b_84030, e_84038); f14077(t188570, t188571, 0.42, 0.74, G.STEEL8_3576, MISSING, L3_84009, R02_84021, a2_84029, b_84030); });
(void)({ Value t188572 = f14078(a2_84029, e_84038); Value t188573 = f14078(b_84030, e_84038); f14077(t188572, t188573, 0.74, 0.78, G.WHITE28_3578, MISSING, L3_84009, R02_84021, a2_84029, b_84030); });
if (less(e_84038, Value(0.0), 1)) {
(void)({ const Value t188574 = self; ({ const Value t188575[] = {L3_84009, a2_84029, at14_84011, f14078(a2_84029, e_84038), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3577}; invoke(t188574, NM(882), SITE(124459), t188575, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3771(self, L3_84009, P14_84010, at14_84011, out10_84012, step4_84017);
if (!truthy(M7_84019)) {
{
for (Walk t188576(tun_84013); t188576.next();) { Value t_84041 = t188576.now();
if ((({ Value t188577 = get(t_84041, NM(75), SITE(124460)); less(t188577, get(out10_84012, NM(77), SITE(124461)), 1); }) && ({ Value t188579 = get(t_84041, NM(77), SITE(124462)); less(t188579, ({ Value t188578 = get(out10_84012, NM(77), SITE(124463)); add(t188578, get(out10_84012, NM(58), SITE(124464))); }), 0); }))) {
(void)f3732(self, L3_84009, out10_84012, t_84041);
}
}
(void)f3714(self, L3_84009, out10_84012);
}
}
if (truthy(M7_84019)) {
{
for (Walk t188580(tun_84013); t188580.next();) { Value t_84042 = t188580.now();
for (Walk t188581(listed({listed({get(t_84042, NM(77), SITE(124465)), Value(1.0)}), listed({get(t_84042, NM(75), SITE(124466)), Value((-1.0))})})); t188581.next();) { const Value t188582 = listOf(t188581.now()); Value s2_84043 = element(t188582, 0.0); Value dir_84044 = element(t188582, 1.0);
if ((less(s2_84043, get(out10_84012, NM(77), SITE(124467)), 3) && less(s2_84043, ({ Value t188583 = get(out10_84012, NM(77), SITE(124468)); add(t188583, get(out10_84012, NM(58), SITE(124469))); }), 0))) {
{
Value c2_84045 = ({ const Value t188584 = get(self, NM(122), SITE(124470)); ({ const Value t188585[] = {s2_84043, Value(object())}; invoke(t188584, NM(53), SITE(124471), t188585, uint32_t(2)); }); }); Value q2_84046 = ({ const Value t188586 = w_84020; ({ const Value t188587[] = {s2_84043}; invoke(t188586, NM(116), SITE(124472), t188587, uint32_t(1)); }); }); Value p_84047 = made(SHAPE(2010), {s2_84043, Value(({ Value t188588 = get(c2_84045, NM(7), SITE(124473)); (num(t188588) - num(get(out10_84012, NM(7), SITE(124474)))); })), Value(({ Value t188589 = get(c2_84045, NM(8), SITE(124475)); (num(t188589) - num(get(out10_84012, NM(8), SITE(124476)))); })), Value(({ Value t188590 = get(c2_84045, NM(108), SITE(124477)); (num(t188590) - num(get(out10_84012, NM(108), SITE(124478)))); })), Value(std::cos(num(get(c2_84045, NM(95), SITE(124479))))), Value(std::sin(num(get(c2_84045, NM(95), SITE(124480))))), get(c2_84045, NM(8), SITE(124481))}); double eL_84048 = (num(({ const Value t188591[] = {q2_84046}; call(G.farOf_240, undefined, t188591, uint32_t(1)); })) - 30.0); double eR_84049 = (30.0 - num(({ const Value t188592[] = {q2_84046}; call(G.nearOf_239, undefined, t188592, uint32_t(1)); }))); Value col_84050 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_84051 = 10.6;
double l_84053 = (-8.3); double r_84054 = (eR_84049 + 1.4);
(void)({ eL_84048; undefined; });
(void)({ dir_84044; undefined; });
(void)f14079((l_84053 - 0.7), l_84053, (-1.0), top2_84051, undefined, col_84050, L3_84009, R02_84021, p_84047);
(void)f14079(r_84054, (r_84054 + 0.7), (-1.0), top2_84051, undefined, col_84050, L3_84009, R02_84021, p_84047);
for (Walk t188593(listed({listed({Value((l_84053 - 0.7)), Value((-1.0))}), listed({Value((r_84054 + 0.7)), Value(1.0)})})); t188593.next();) { const Value t188594 = listOf(t188593.now()); Value o_84062 = element(t188594, 0.0); Value d_84063 = element(t188594, 1.0);
{
Value b2_84064 = ({ const Value t188595 = self; ({ const Value t188596[] = {p_84047, Value((num(dir_84044) * 5.0))}; invoke(t188595, NM(533), SITE(124482), t188596, uint32_t(2)); }); }); Value e_84065 = add(o_84062, Value((num(d_84063) * 4.6))); double y12_84066 = (top2_84051 - 0.5); double y2_84067 = (top2_84051 - 2.6); Value f3_84068 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_84069 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t188601 = ({ const Value t188597[] = {p_84047, o_84062, Value((-1.0))}; call(R02_84021, undefined, t188597, uint32_t(3)); }); Value t188602 = ({ const Value t188598[] = {p_84047, e_84065, Value((-1.0))}; call(R02_84021, undefined, t188598, uint32_t(3)); }); Value t188603 = ({ const Value t188599[] = {p_84047, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188599, uint32_t(3)); }); f14080(t188601, t188602, t188603, ({ const Value t188600[] = {p_84047, o_84062, Value(y12_84066)}; call(R02_84021, undefined, t188600, uint32_t(3)); }), f3_84068, d_84063, L3_84009); });
(void)({ Value t188608 = ({ const Value t188604[] = {p_84047, o_84062, Value(y12_84066)}; call(R02_84021, undefined, t188604, uint32_t(3)); }); Value t188609 = ({ const Value t188605[] = {p_84047, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188605, uint32_t(3)); }); Value t188610 = ({ const Value t188606[] = {b2_84064, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188606, uint32_t(3)); }); f14080(t188608, t188609, t188610, ({ const Value t188607[] = {b2_84064, o_84062, Value(y12_84066)}; call(R02_84021, undefined, t188607, uint32_t(3)); }), k_84069, d_84063, L3_84009); });
(void)({ Value t188615 = ({ const Value t188611[] = {p_84047, e_84065, Value((-1.0))}; call(R02_84021, undefined, t188611, uint32_t(3)); }); Value t188616 = ({ const Value t188612[] = {b2_84064, e_84065, Value((-1.0))}; call(R02_84021, undefined, t188612, uint32_t(3)); }); Value t188617 = ({ const Value t188613[] = {b2_84064, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188613, uint32_t(3)); }); f14080(t188615, t188616, t188617, ({ const Value t188614[] = {p_84047, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188614, uint32_t(3)); }), f3_84068, d_84063, L3_84009); });
for (Walk t188618(listed({Value(0.36), Value(0.7)})); t188618.next();) { Value u_84076 = t188618.now();
{
Value x_84077 = ({ const Value t188619[] = {o_84062, e_84065, u_84076}; call(G.mix3_223, undefined, t188619, uint32_t(3)); }); Value h4_84078 = ({ const Value t188620[] = {Value(y12_84066), Value(y2_84067), u_84076}; call(G.mix3_223, undefined, t188620, uint32_t(3)); });
Value p1_84079 = ({ const Value t188621 = self; ({ const Value t188622[] = {p_84047, Value((num(dir_84044) * 0.06))}; invoke(t188621, NM(533), SITE(124483), t188622, uint32_t(2)); }); });
(void)({ Value t188627 = ({ const Value t188623[] = {p1_84079, Value((num(x_84077) - 0.05)), Value((-1.0))}; call(R02_84021, undefined, t188623, uint32_t(3)); }); Value t188628 = ({ const Value t188624[] = {p1_84079, add(x_84077, Value(0.05)), Value((-1.0))}; call(R02_84021, undefined, t188624, uint32_t(3)); }); Value t188629 = ({ const Value t188625[] = {p1_84079, add(x_84077, Value(0.05)), Value((num(h4_84078) - 0.3))}; call(R02_84021, undefined, t188625, uint32_t(3)); }); Value t188630 = ({ const Value t188626[] = {p1_84079, Value((num(x_84077) - 0.05)), Value((num(h4_84078) - 0.3))}; call(R02_84021, undefined, t188626, uint32_t(3)); }); f14080(t188627, t188628, t188629, t188630, listed({Value(104.0), Value(101.0), Value(95.0)}), d_84063, L3_84009); });
}
}
}
}
Value m3_84055 = ({ const Value t188631 = G.Moon_3401; ({ const Value t188632[] = {made(SHAPE(2011), {Value(eR_84049)})}; invoke(t188631, NM(3142), SITE(124484), t188632, uint32_t(1)); }); }); Value b_84056 = ({ const Value t188633 = self; ({ const Value t188634[] = {p_84047, Value((num(dir_84044) * 0.5))}; invoke(t188633, NM(533), SITE(124485), t188634, uint32_t(2)); }); });
(void)({ const Value t188635 = G.Moon_3401; ({ const Value t188636[] = {m3_84055, Value(top2_84051), Value(function(w14081, "", 4, {L3_84009, R02_84021, p_84047, col_84050}, 2))}; invoke(t188635, NM(3145), SITE(124486), t188636, uint32_t(3)); }); });
{ double j_84084 = 0.0;
for (; ({ double t188638 = (j_84084 + 1.0); less(Value(t188638), lengthOf(m3_84055, SITE(124487)), 0); }); (j_84084 = (j_84084 + 1.0))) {
{
Value A3_84086 = element(m3_84055, j_84084); Value B12_84087 = element(m3_84055, (j_84084 + 1.0)); Value C5_84088 = f14082(B12_84087, (j_84084 + 1.0), m3_84055); Value D9_84089 = f14082(A3_84086, j_84084, m3_84055);
(void)({ const Value t188639 = L3_84009; ({ const Value t188640[] = {({ Arr* t188641 = array(2); t188641->push(b_84056); spread(t188641, A3_84086); const Value t188641r = call(R02_84021, undefined, t188641->a, uint32_t(t188641->n)); keep(t188641); t188641r; }), ({ Arr* t188642 = array(2); t188642->push(b_84056); spread(t188642, B12_84087); const Value t188642r = call(R02_84021, undefined, t188642->a, uint32_t(t188642->n)); keep(t188642); t188642r; }), ({ Arr* t188643 = array(2); t188643->push(b_84056); spread(t188643, C5_84088); const Value t188643r = call(R02_84021, undefined, t188643->a, uint32_t(t188643->n)); keep(t188643); t188643r; }), ({ Arr* t188644 = array(2); t188644->push(b_84056); spread(t188644, D9_84089); const Value t188644r = call(R02_84021, undefined, t188644->a, uint32_t(t188644->n)); keep(t188644); t188644r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t188639, NM(1626), SITE(124488), t188640, uint32_t(6)); }); });
(void)({ const Value t188645 = L3_84009; ({ const Value t188646[] = {({ Arr* t188647 = array(2); t188647->push(b_84056); spread(t188647, D9_84089); const Value t188647r = call(R02_84021, undefined, t188647->a, uint32_t(t188647->n)); keep(t188647); t188647r; }), ({ Arr* t188648 = array(2); t188648->push(b_84056); spread(t188648, C5_84088); const Value t188648r = call(R02_84021, undefined, t188648->a, uint32_t(t188648->n)); keep(t188648); t188648r; }), ({ Arr* t188649 = array(2); t188649->push(p_84047); spread(t188649, C5_84088); const Value t188649r = call(R02_84021, undefined, t188649->a, uint32_t(t188649->n)); keep(t188649); t188649r; }), ({ Arr* t188650 = array(2); t188650->push(p_84047); spread(t188650, D9_84089); const Value t188650r = call(R02_84021, undefined, t188650->a, uint32_t(t188650->n)); keep(t188650); t188650r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t188645, NM(1626), SITE(124489), t188646, uint32_t(6)); }); });
(void)({ const Value t188651 = L3_84009; ({ const Value t188652[] = {({ Arr* t188653 = array(2); t188653->push(p_84047); spread(t188653, A3_84086); const Value t188653r = call(R02_84021, undefined, t188653->a, uint32_t(t188653->n)); keep(t188653); t188653r; }), ({ Arr* t188654 = array(2); t188654->push(p_84047); spread(t188654, B12_84087); const Value t188654r = call(R02_84021, undefined, t188654->a, uint32_t(t188654->n)); keep(t188654); t188654r; }), ({ Arr* t188655 = array(2); t188655->push(b_84056); spread(t188655, B12_84087); const Value t188655r = call(R02_84021, undefined, t188655->a, uint32_t(t188655->n)); keep(t188655); t188655r; }), ({ Arr* t188656 = array(2); t188656->push(b_84056); spread(t188656, A3_84086); const Value t188656r = call(R02_84021, undefined, t188656->a, uint32_t(t188656->n)); keep(t188656); t188656r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t188651, NM(1626), SITE(124490), t188652, uint32_t(6)); }); });
}
} }
(void)f14079((l_84053 - 1.0), (r_84054 + 1.0), top2_84051, (top2_84051 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_84050, L3_84009, R02_84021, p_84047);
(void)({ const Value t188657 = L3_84009; ({ const Value t188658[] = {({ const Value t188659[] = {p_84047, Value((l_84053 - 1.0)), Value((top2_84051 + 0.8))}; call(R02_84021, undefined, t188659, uint32_t(3)); }), ({ const Value t188660[] = {p_84047, Value((r_84054 + 1.0)), Value((top2_84051 + 0.8))}; call(R02_84021, undefined, t188660, uint32_t(3)); }), ({ const Value t188661[] = {({ const Value t188662 = self; ({ const Value t188663[] = {p_84047, Value((num(dir_84044) * 3.0))}; invoke(t188662, NM(533), SITE(124491), t188663, uint32_t(2)); }); }), Value((r_84054 + 1.0)), Value((top2_84051 + 0.8))}; call(R02_84021, undefined, t188661, uint32_t(3)); }), ({ const Value t188664[] = {({ const Value t188665 = self; ({ const Value t188666[] = {p_84047, Value((num(dir_84044) * 3.0))}; invoke(t188665, NM(533), SITE(124492), t188666, uint32_t(2)); }); }), Value((l_84053 - 1.0)), Value((top2_84051 + 0.8))}; call(R02_84021, undefined, t188664, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t188657, NM(1626), SITE(124493), t188658, uint32_t(5)); }); });
for (Walk t188667(listed({Value((l_84053 + 0.7)), Value(((l_84053 + r_84054) / 2.0)), Value((r_84054 - 0.7))})); t188667.next();) { Value o_84093 = t188667.now();
{
Value p1_84094 = ({ const Value t188668 = self; ({ const Value t188669[] = {p_84047, Value((num(dir_84044) * 0.06))}; invoke(t188668, NM(533), SITE(124494), t188669, uint32_t(2)); }); });
(void)({ const Value t188670 = L3_84009; ({ const Value t188671[] = {({ const Value t188672[] = {p1_84094, Value((num(o_84093) - 0.12)), Value(7.7)}; call(R02_84021, undefined, t188672, uint32_t(3)); }), ({ const Value t188673[] = {p1_84094, add(o_84093, Value(0.12)), Value(7.7)}; call(R02_84021, undefined, t188673, uint32_t(3)); }), ({ const Value t188674[] = {p1_84094, add(o_84093, Value(0.12)), Value(top2_84051)}; call(R02_84021, undefined, t188674, uint32_t(3)); }), ({ const Value t188675[] = {p1_84094, Value((num(o_84093) - 0.12)), Value(top2_84051)}; call(R02_84021, undefined, t188675, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t188670, NM(1626), SITE(124495), t188671, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t188676(town2_84015); t188676.next();) { Value t_84095 = t188676.now();
{ Box* X_84096 = box(Value((std::ceil((({ Value t188679 = ({ const Value t188678[] = {t_84095, town2_84015, Value(20.0)}; call(G.begins_312, undefined, t188678, uint32_t(3)); }); Jmax(num(t188679), num(get(out10_84012, NM(77), SITE(124496)))); }) / 35.0)) * 35.0)));
for (bool t188677 = false;; t188677 = true) { if (t188677) { X_84096 = box(X_84096->v); (void)(X_84096->v = add(X_84096->v, Value(35.0)));
 } if (!({ Value t188682 = X_84096->v; less(t188682, Value(({ double t188681 = (num(get(t_84095, NM(75), SITE(124497))) - 20.0); Jmin(t188681, num(({ Value t188680 = get(out10_84012, NM(77), SITE(124498)); add(t188680, get(out10_84012, NM(58), SITE(124499))); }))); })), 0); })) break;
{
if (truthy(({ const Value t188687 = ({ const Value t188683 = tun_84013; ({ const Value t188684[] = {Value(function(w14083, "", 1, {Value(reinterpret_cast<uint64_t>(X_84096), 0)}, 2))}; invoke(t188683, NM(55), SITE(124500), t188684, uint32_t(1)); }); }); truthy(t188687) ? t188687 : ({ const Value t188685 = bri_84014; ({ const Value t188686[] = {Value(function(w14084, "", 1, {Value(reinterpret_cast<uint64_t>(X_84096), 0)}, 2))}; invoke(t188685, NM(55), SITE(124501), t188686, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84097 = ({ const Value t188688 = self; ({ const Value t188689[] = {X_84096->v, out10_84012}; invoke(t188688, NM(173), SITE(124502), t188689, uint32_t(2)); }); });
for (Walk t188690(listed({Value((-1.0)), Value(1.0)})); t188690.next();) { Value side7_84100 = t188690.now();
{
double o_84101 = (num(side7_84100) * num(add(({ Value t188691 = (less(side7_84100, Value(0.0), 0) ? get(p_84097, NM(1665), SITE(124503)) : get(p_84097, NM(1666), SITE(124504))); add(t188691, Value(G.KERB_981)); }), Value(0.08))));
if ((less(side7_84100, Value(0.0), 1) && less(get(p_84097, NM(1666), SITE(124505)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t188692 = self; ({ const Value t188693[] = {L3_84009, p_84097, at14_84011, Value(o_84101), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3577}; invoke(t188692, NM(882), SITE(124506), t188693, uint32_t(8)); }); });
{
Value e_84102 = ({ const Value t188694[] = {Value((({ Value t188699 = ({ const Value t188695 = w_84020; ({ const Value t188696[] = {add(X_84096->v, Value(6.0))}; invoke(t188695, NM(40), SITE(124507), t188696, uint32_t(1)); }); }); (num(t188699) - num(({ const Value t188697 = w_84020; ({ const Value t188698[] = {Value((num(X_84096->v) - 6.0))}; invoke(t188697, NM(40), SITE(124508), t188698, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t188694, uint32_t(3)); }); Value V3_84103 = ({ const Value t188701 = out10_84012; Value t188700 = get(t188701, NM(3172), SITE(124509)); if (!truthy(t188700)) { t188700 = Value(array()); set(t188701, NM(3172), t188700, SITE(124510)); } t188700; }); Value f3_84104 = ({ const Value t188702[] = {p_84097, Value(o_84101), get(p_84097, NM(200), SITE(124511))}; call(at14_84011, undefined, t188702, uint32_t(3)); });
for (Walk t188703(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t188703.next();) { const Value t188704 = listOf(t188703.now()); Value m3_84105 = element(t188704, 0.0); Value t2_84106 = element(t188704, 1.0);
(void)({ const Value t188705 = V3_84103; ({ Arr* t188706 = array(7); spread(t188706, f3_84104); t188706->push(Value((-1.0))); t188706->push(Value((-1.0))); t188706->push(Value((num(m3_84105) * 0.09))); t188706->push(Value((num(t2_84106) * 8.0))); t188706->push(Value((num(get(p_84097, NM(115), SITE(124512))) * num(e_84102)))); t188706->push(Value(((-num(get(p_84097, NM(128), SITE(124513)))) * num(e_84102)))); const Value t188706r = invoke(t188705, NM(2), SITE(124514), t188706->a, uint32_t(t188706->n)); keep(t188706); t188706r; }); });
}
}
(void)({ const Value t188707 = self; ({ const Value t188708[] = {L3_84009, p_84097, at14_84011, Value((o_84101 - (num(side7_84100) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3577, Value(7.95)}; invoke(t188707, NM(882), SITE(124515), t188708, uint32_t(9)); }); });
(void)({ const Value t188709 = self; ({ const Value t188710[] = {L3_84009, p_84097, at14_84011, Value((o_84101 - (num(side7_84100) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t188709, NM(882), SITE(124516), t188710, uint32_t(9)); }); });
(void)({ const Value t188711 = get(out10_84012, NM(258), SITE(124517)); ({ const Value t188712[] = {made(SHAPE(591), {({ const Value t188713[] = {p_84097, Value((o_84101 - (num(side7_84100) * 1.7))), add(get(p_84097, NM(200), SITE(124518)), Value(7.8))}; call(at14_84011, undefined, t188713, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t188714 = (Jround((num(X_84096->v) / 35.0)) * 2.0); (t188714 + (less(side7_84100, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t188715[] = {p_84097, Value((o_84101 - (num(side7_84100) * 1.7))), add(get(p_84097, NM(200), SITE(124519)), Value(0.05))}; call(at14_84011, undefined, t188715, uint32_t(3)); })})}; invoke(t188711, NM(2), SITE(124520), t188712, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t188716 = self; ({ const Value t188717[] = {L3_84009, at14_84011, out10_84012}; invoke(t188716, NM(1468), SITE(124521), t188717, uint32_t(3)); }); });
Value kind3_84022 = ({ Value t188720 = get(get(get(self, NM(4), SITE(124522)), NM(78), SITE(124523)), NM(392), SITE(124524)); element(t188720, element(({ const Value t188718 = w_84020; ({ const Value t188719[] = {add(get(out10_84012, NM(77), SITE(124525)), Value(50.0))}; invoke(t188718, NM(400), SITE(124526), t188719, uint32_t(1)); }); }), 0.0)); });
Value what_84023 = ({ const Value t188722 = ({ const Value t188721 = get(kind3_84022, NM(881), SITE(124527)); !t188721.none() ? t188721 : get(get(w_84020, NM(78), SITE(124528)), NM(881), SITE(124529)); }); !t188722.none() ? t188722 : TX(1830); }); double every_84024 = (equal(what_84023, TX(1830)) ? 50.0 : (equal(what_84023, TX(1756)) ? 100.0 : (equal(what_84023, TX(89)) ? 10.0 : 0.0)));
if (truthy(({ const double t188723 = every_84024; !truthy(t188723) ? Value(t188723) : Value(!truthy(get(kind3_84022, NM(99), SITE(124530)))); }))) {
{ Box* X_84107 = box(Value((std::ceil((num(get(out10_84012, NM(77), SITE(124531))) / every_84024)) * every_84024)));
for (bool t188724 = false;; t188724 = true) { if (t188724) { X_84107 = box(X_84107->v); (void)(X_84107->v = add(X_84107->v, Value(every_84024)));
 } if (!({ Value t188726 = X_84107->v; less(t188726, ({ Value t188725 = get(out10_84012, NM(77), SITE(124532)); add(t188725, get(out10_84012, NM(58), SITE(124533))); }), 0); })) break;
{
if (truthy(({ const Value t188748 = ({ const Value t188745 = ({ const Value t188743 = ({ const Value t188740 = ({ const Value t188734 = ({ const Value t188727 = town2_84015; ({ const Value t188728[] = {Value(function(w14085, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188727, NM(55), SITE(124534), t188728, uint32_t(1)); }); }); truthy(t188734) ? t188734 : ({ Value t188730; t188730 = ({ const Value t188732 = ({ const Value t188731 = M7_84019; if (t188731.none()) goto L188729; get(t188731, NM(3040), SITE(124535)); }); ({ const Value t188733[] = {Value(function(w14086, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188732, NM(55), SITE(124536), t188733, uint32_t(1)); }); }); L188729: t188730; }); }); truthy(t188740) ? t188740 : ({ Value t188736; t188736 = ({ const Value t188738 = ({ const Value t188737 = M7_84019; if (t188737.none()) goto L188735; get(t188737, NM(3133), SITE(124537)); }); ({ const Value t188739[] = {Value(function(w14087, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188738, NM(55), SITE(124538), t188739, uint32_t(1)); }); }); L188735: t188736; }); }); truthy(t188743) ? t188743 : ({ const Value t188741 = tun_84013; ({ const Value t188742[] = {Value(function(w14088, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188741, NM(55), SITE(124539), t188742, uint32_t(1)); }); }); }); truthy(t188745) ? t188745 : ({ const Value t188744[] = {w_84020, X_84107->v}; call(G.roofed_3231, undefined, t188744, uint32_t(2)); }); }); truthy(t188748) ? t188748 : ({ const Value t188746 = bri_84014; ({ const Value t188747[] = {Value(function(w14089, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188746, NM(55), SITE(124540), t188747, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84108 = ({ const Value t188749 = self; ({ const Value t188750[] = {X_84107->v, out10_84012}; invoke(t188749, NM(173), SITE(124541), t188750, uint32_t(2)); }); });
for (Walk t188751(listed({Value((-1.0)), Value(1.0)})); t188751.next();) { Value side7_84114 = t188751.now();
{
if (((less(side7_84114, Value(0.0), 1) && less(get(p_84108, NM(1666), SITE(124542)), Value(8.0), 1)) || ((equal(what_84023, TX(89)) && !truthy(get(kind3_84022, NM(417), SITE(124543)))) && less(({ const Value t188752[] = {get(w_84020, NM(106), SITE(124544)), Value(623.0), Value((num(X_84107->v) / 260.0))}; call(G.noise_227, undefined, t188752, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t188753 = get(self, NM(84), SITE(124545)); ({ const Value t188754[] = {X_84107->v, side7_84114}; invoke(t188753, NM(1384), SITE(124546), t188754, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q2_84115 = ({ const Value t188755 = w_84020; ({ const Value t188756[] = {X_84107->v}; invoke(t188755, NM(116), SITE(124547), t188756, uint32_t(1)); }); }); Value on13_84116 = ({ const Value t188757 = get(self, NM(84), SITE(124548)); ({ const Value t188758[] = {X_84107->v, side7_84114}; invoke(t188757, NM(505), SITE(124549), t188758, uint32_t(2)); }); }); double o_84117 = (num(side7_84114) * num(({ Value t188761 = (less(side7_84114, Value(0.0), 0) ? get(p_84108, NM(1665), SITE(124550)) : get(p_84108, NM(1666), SITE(124551))); add(t188761, (truthy(on13_84116) ? Value((num(({ const Value t188759[] = {Q2_84115, side7_84114}; call(G.railOff_983, undefined, t188759, uint32_t(2)); })) - 0.12)) : ({ const Value t188760[] = {Q2_84115, side7_84114}; call(G.postOff_984, undefined, t188760, uint32_t(2)); }))); })));
if (equal(what_84023, TX(1756))) {
{
(void)({ const Value t188762 = self; ({ const Value t188763[] = {L3_84009, p_84108, at14_84011, Value(o_84117), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3576}; invoke(t188762, NM(882), SITE(124552), t188763, uint32_t(8)); }); });
(void)({ const Value t188764 = self; ({ const Value t188765[] = {L3_84009, ({ const Value t188766 = self; ({ const Value t188767[] = {p_84108, Value(0.03)}; invoke(t188766, NM(533), SITE(124553), t188767, uint32_t(2)); }); }), at14_84011, Value(o_84117), Value(0.11), Value(0.13), Value(0.06), G.WHITE28_3578, Value(1.05)}; invoke(t188764, NM(882), SITE(124554), t188765, uint32_t(9)); }); });
(void)({ const Value t188768 = get(out10_84012, NM(881), SITE(124555)); ({ const Value t188769[] = {made(SHAPE(2012), {({ const Value t188770[] = {p_84108, Value(o_84117), add(get(p_84108, NM(200), SITE(124556)), Value(1.12))}; call(at14_84011, undefined, t188770, uint32_t(3)); }), side7_84114})}; invoke(t188768, NM(2), SITE(124557), t188769, uint32_t(1)); }); });
continue;
}
}
if (equal(what_84023, TX(89))) {
{
(void)({ const Value t188771 = self; ({ const Value t188772[] = {L3_84009, p_84108, at14_84011, Value(o_84117), Value(0.2), Value(0.54), Value(0.2), G.WHITE28_3578}; invoke(t188771, NM(882), SITE(124558), t188772, uint32_t(8)); }); });
(void)({ const Value t188773 = self; ({ const Value t188774[] = {L3_84009, p_84108, at14_84011, Value(o_84117), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t188773, NM(882), SITE(124559), t188774, uint32_t(9)); }); });
(void)({ const Value t188775 = get(out10_84012, NM(881), SITE(124560)); ({ const Value t188776[] = {made(SHAPE(2012), {({ const Value t188777[] = {p_84108, Value(o_84117), add(get(p_84108, NM(200), SITE(124561)), Value(0.62))}; call(at14_84011, undefined, t188777, uint32_t(3)); }), side7_84114})}; invoke(t188775, NM(2), SITE(124562), t188776, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t188778 = self; ({ const Value t188779[] = {L3_84009, p_84108, at14_84011, Value(o_84117), Value(0.13), Value(1.0), Value(0.1), G.WHITE28_3578}; invoke(t188778, NM(882), SITE(124563), t188779, uint32_t(8)); }); });
(void)({ const Value t188780 = self; ({ const Value t188781[] = {L3_84009, ({ const Value t188782 = self; ({ const Value t188783[] = {p_84108, Value(0.03)}; invoke(t188782, NM(533), SITE(124564), t188783, uint32_t(2)); }); }), at14_84011, Value(o_84117), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t188780, NM(882), SITE(124565), t188781, uint32_t(9)); }); });
(void)({ const Value t188784 = get(out10_84012, NM(881), SITE(124566)); ({ const Value t188785[] = {made(SHAPE(2012), {({ const Value t188786[] = {p_84108, Value(o_84117), add(get(p_84108, NM(200), SITE(124567)), Value(0.79))}; call(at14_84011, undefined, t188786, uint32_t(3)); }), side7_84114})}; invoke(t188784, NM(2), SITE(124568), t188785, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t188787(stops2_84016); t188787.next();) { Value i_84118 = t188787.now();
{
if (({ double t188791 = std::fabs(({ double t188789 = ({ Value t188788 = get(i_84118, NM(77), SITE(124569)); (num(t188788) - num(get(out10_84012, NM(77), SITE(124570)))); }); (t188789 - (num(get(out10_84012, NM(58), SITE(124571))) / 2.0)); })); less(Value(t188791), ({ Value t188790 = add(get(G.STOP_674, NM(100), SITE(124572)), Value(40.0)); add(t188790, Value((num(get(out10_84012, NM(58), SITE(124573))) / 2.0))); }), 0); })) {
(void)f3896(self, L3_84009, i_84118, at14_84011, out10_84012);
}
if ((({ Value t188792 = get(i_84118, NM(77), SITE(124574)); less(t188792, get(out10_84012, NM(77), SITE(124575)), 3); }) && ({ Value t188794 = get(i_84118, NM(77), SITE(124576)); less(t188794, ({ Value t188793 = get(out10_84012, NM(77), SITE(124577)); add(t188793, get(out10_84012, NM(58), SITE(124578))); }), 0); }))) {
(void)f3912(self, L3_84009, i_84118, at14_84011, out10_84012);
}
}
}
for (Walk t188795(({ const Value t188796 = w_84020; ({ const Value t188797[] = {get(out10_84012, NM(77), SITE(124579)), ({ Value t188798 = get(out10_84012, NM(77), SITE(124580)); add(t188798, get(out10_84012, NM(58), SITE(124581))); }), TX(196)}; invoke(t188796, NM(74), SITE(124582), t188797, uint32_t(3)); }); })); t188795.next();) { Value i_84119 = t188795.now();
(void)({ const Value t188799 = self; ({ const Value t188800[] = {L3_84009, i_84119, at14_84011, out10_84012}; invoke(t188799, NM(1211), SITE(124583), t188800, uint32_t(4)); }); });
}
return undefined;
}
// function 111230
Value w14105(const Call& c) { (void)c;     Value i_84181 = c[0]; 
return Value(equal(get(i_84181, NM(56), SITE(124748)), TX(56)));
}
// lat2 111979
Value f14210(Value e_84971, Value i_84958, Value off3_84965) { 
return (less(get(i_84958, NM(84), SITE(126428)), Value(0.0), 0) ? Value(((-num(get(e_84971, NM(1665), SITE(126426)))) - num(off3_84965))) : add(get(e_84971, NM(1666), SITE(126427)), off3_84965));
}
// making 112177
static Sleeper g14235(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_85095 = c[0]; 
Box* kind3_85106 = box();
Value c2_85096 = get(self, NM(128), SITE(126695)); const Value t190781 = q2_85095; needObject(t190781); Value a2_85097 = get(t190781, NM(95), SITE(126696)); Value W8_85098 = get(t190781, NM(770), SITE(126697)); Value H6_85099 = get(t190781, NM(200), SITE(126698)); Value F6_85100 = get(t190781, NM(283), SITE(126699)); Value B12_85101 = (truthy(({ const Value t190784 = get(self, NM(88), SITE(126705)); !truthy(t190784) ? t190784 : Value((std::fabs(({ Value t190783 = get(get(q2_85095, NM(121), SITE(126706)), NM(77), SITE(126707)); (num(t190783) - num(get(get(self, NM(88), SITE(126708)), NM(53), SITE(126709)))); })) < 6000.0)); })) ? get(self, NM(88), SITE(126700)) : ({ const Value t190782 = made(SHAPE(2039), {a2_85097, Value(0.0), get(get(q2_85095, NM(121), SITE(126701)), NM(77), SITE(126702)), construct(global(NM(396), SITE(126703)), nullptr, uint32_t(0))}); set(self, NM(88), t190782, SITE(126704)); t190782; }));
(void)({ const Value t190785 = B12_85101; const Value t190787 = get(t190785, NM(1190), SITE(126710)); const Value t190788 = add(t190787, ({ const Value t190789[] = {Value((num(a2_85097) - num(get(B12_85101, NM(95), SITE(126711)))))}; call(G.wrap_3593, undefined, t190789, uint32_t(1)); })); set(t190785, NM(1190), t190788, SITE(126712)); t190788; });
(void)({ const Value t190790 = a2_85097; set(B12_85101, NM(95), t190790, SITE(126713)); t190790; });
(void)({ const Value t190791 = get(get(q2_85095, NM(121), SITE(126714)), NM(77), SITE(126715)); set(B12_85101, NM(53), t190791, SITE(126716)); t190791; });
Value stay_85102 = made(SHAPE(2040), {get(B12_85101, NM(77), SITE(126717)), get(B12_85101, NM(1190), SITE(126718)), get(get(q2_85095, NM(121), SITE(126719)), NM(77), SITE(126720)), get(B12_85101, NM(611), SITE(126721)), ({ const Value t190792 = get(get(q2_85095, NM(121), SITE(126722)), NM(123), SITE(126723)); truthy(t190792) ? t190792 : Value(0.0); }), Value(array())}); double low9_85103 = (({ double t190793 = (num(H6_85099) - (G.DOWN_3591 * num(F6_85100))); (t190793 + ((num(F6_85100) / 30.0) * 4.6)); }) / num(H6_85099));
if ((!equal(get(self, NM(770), SITE(126724)), W8_85098) || !equal(get(self, NM(200), SITE(126725)), H6_85099))) {
{
(void)({ const Value t190794 = W8_85098; set(self, NM(770), t190794, SITE(126726)); t190794; });
(void)({ const Value t190795 = H6_85099; set(self, NM(200), t190795, SITE(126727)); t190795; });
(void)({ const Value t190796 = W8_85098; set(get(c2_85096, NM(1498), SITE(126728)), NM(27), t190796, SITE(126729)); t190796; });
(void)({ const Value t190797 = H6_85099; set(get(c2_85096, NM(1498), SITE(126730)), NM(40), t190797, SITE(126731)); t190797; });
}
}
Box* r_85104 = box(undefined);
Value one8_85105 = Value(function(w14236, "one8", 1, {Value(reinterpret_cast<uint64_t>(kind3_85106), 0), stay_85102, c2_85096, W8_85098, H6_85099, q2_85095, F6_85100, a2_85097, Value(low9_85103), Value(reinterpret_cast<uint64_t>(r_85104), 0), self}, 2)); kind3_85106->v = get(({ const Value t190798[] = {get(self, NM(4), SITE(126732))}; call(G.heavenOf_1440, undefined, t190798, uint32_t(1)); }), NM(1152), SITE(126733));
Value d0_85107 = Value(0.0);
{ double i_85118 = 0.0;
for (; (i_85118 < 40.0); (i_85118 = (i_85118 + 1.0))) {
{
(void)({ const Value t190800[] = {Value(true)}; call(one8_85105, undefined, t190800, uint32_t(1)); });
if (((i_85118 > 1.0) && !truthy(get(({ const Value t190801[] = {get(self, NM(4), SITE(126734))}; call(G.heavenOf_1440, undefined, t190801, uint32_t(1)); }), NM(923), SITE(126735))))) {
break;
}
(void)({ Value t190802 = d0_85107; if (!truthy(t190802)) { t190802 = ({ const Value t190804 = get(({ const Value t190803[] = {get(self, NM(4), SITE(126736))}; call(G.heavenOf_1440, undefined, t190803, uint32_t(1)); }), NM(2872), SITE(126737)); truthy(t190804) ? t190804 : Value(1.0); }); d0_85107 = t190802; } t190802; });
(void)(co_await Rest{Value(({ double t190808 = (0.05 + (0.15 * (1.0 - ({ Value t190806 = get(({ const Value t190805[] = {get(self, NM(4), SITE(126738))}; call(G.heavenOf_1440, undefined, t190805, uint32_t(1)); }), NM(2872), SITE(126739)); (num(t190806) / num(d0_85107)); })))); (t190808 + ({ double t190807 = (0.3 * i_85118); (t190807 / (i_85118 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(126740)), NM(78), SITE(126741)), NM(848), SITE(126742)))) {
{
(void)(co_await Each{({ const Value t190810 = ({ const Value t190809[] = {get(self, NM(4), SITE(126743))}; call(G.heavenOf_1440, undefined, t190809, uint32_t(1)); }); invoke(t190810, NM(3211), SITE(126744), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one8_85105, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t190813 = ({ const bool t190811 = !truthy(get(self, NM(1347), SITE(126745))); t190811 ? Value(t190811) : get(q2_85095, NM(1273), SITE(126746)); }); truthy(t190813) ? t190813 : Value((std::fabs(({ Value t190812 = get(get(q2_85095, NM(121), SITE(126747)), NM(77), SITE(126748)); (num(t190812) - num(get(get(self, NM(1347), SITE(126749)), NM(77), SITE(126750)))); })) > 5200.0)); }))) {
(void)({ const Value t190814 = made(SHAPE(2041), {get(get(q2_85095, NM(121), SITE(126751)), NM(77), SITE(126752)), a2_85097}); set(self, NM(1347), t190814, SITE(126753)); t190814; });
}
double off3_85108 = ((-num(({ const Value t190815[] = {Value((num(a2_85097) - num(get(get(self, NM(1347), SITE(126754)), NM(95), SITE(126755)))))}; call(G.wrap_3593, undefined, t190815, uint32_t(1)); }))) * num(F6_85100));
double top2_85109 = Jmax(0.0, std::floor(({ Value t190816 = get(r_85104->v, NM(612), SITE(126756)); (num(t190816) - (0.62 * num(F6_85100))); }))); double HH2_85110 = (num(H6_85099) - top2_85109); Value far7_85111 = ({ const Value t190818 = self; Value t190817 = get(t190818, NM(337), SITE(126757)); if (!truthy(t190817)) { t190817 = ({ const Value t190821 = ({ const Value t190819 = global(NM(5), SITE(126759)); ({ const Value t190820[] = {TX(18)}; invoke(t190819, NM(39), SITE(126760), t190820, uint32_t(1)); }); }); ({ const Value t190822[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190821, NM(41), SITE(126761), t190822, uint32_t(2)); }); }); set(t190818, NM(337), t190817, SITE(126758)); } t190817; });
if ((!equal(get(get(far7_85111, NM(1498), SITE(126762)), NM(27), SITE(126763)), W8_85098) || !equal(get(get(far7_85111, NM(1498), SITE(126764)), NM(40), SITE(126765)), Value(HH2_85110)))) {
{
(void)({ const Value t190823 = W8_85098; set(get(far7_85111, NM(1498), SITE(126766)), NM(27), t190823, SITE(126767)); t190823; });
(void)({ const double t190824 = HH2_85110; set(get(far7_85111, NM(1498), SITE(126768)), NM(40), Value(t190824), SITE(126769)); t190824; });
}
} else {
{
(void)({ const Value t190825 = far7_85111; ({ const Value t190826[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190825, NM(1039), SITE(126770), t190826, uint32_t(6)); }); });
(void)({ const Value t190827 = far7_85111; ({ const Value t190828[] = {Value(0.0), Value(0.0), W8_85098, Value(HH2_85110)}; invoke(t190827, NM(1771), SITE(126771), t190828, uint32_t(4)); }); });
}
}
(void)({ Value t190830 = made(SHAPE(1927), {Value(0.0), Value((-top2_85109)), W8_85098, H6_85099}); Value t190831 = get(self, NM(4), SITE(126772)); f1974(far7_85111, t190830, t190831, ({ Obj* t190829 = object(15); copyInto(t190829, get(q2_85095, NM(121), SITE(126773))); t190829->put(NM(123), get(self, NM(1999), SITE(126774))); t190829->put(NM(77), get(get(self, NM(1347), SITE(126775)), NM(77), SITE(126776))); t190829->put(NM(1339), null); t190829->put(NM(53), Value(0.5)); t190829->put(NM(155), Value((num(F6_85100) / 30.0))); t190829->put(NM(1340), Value(1.0)); t190829->put(NM(197), Value(0.0)); t190829->put(NM(91), Value(0.0)); t190829->put(NM(854), Value(0.0)); t190829->put(NM(322), a2_85097); t190829->put(NM(295), TX(1764)); t190829->put(NM(15), Value(true)); t190829->put(NM(741), Value(off3_85108)); t190829->put(NM(450), Value(low9_85103)); Value{t190829}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_85112 = Value(function(w14237, "sheet10", 2, {self}, 2));
Value all6_85113 = ({ const Value t190833 = self; Value t190832 = get(t190833, NM(1763), SITE(126777)); if (!truthy(t190832)) { t190832 = construct(global(NM(454), SITE(126779)), nullptr, uint32_t(0)); set(t190833, NM(1763), t190832, SITE(126778)); } t190832; }); Value clouds2_85114 = Value(array()); Value old3_85115 = ({ const Value t190835 = self; Value t190834 = get(t190835, NM(385), SITE(126780)); if (!truthy(t190834)) { t190834 = Value(array()); set(t190835, NM(385), t190834, SITE(126781)); } t190834; });
{ Value i_85124 = lengthOf(old3_85115, SITE(126782));
for (; truthy(({ const double t190837 = num(i_85124); i_85124 = Value((t190837 - 1.0)); t190837; })); ) {
if (!truthy(({ Value t190839; t190839 = ({ const Value t190840 = get(q2_85095, NM(638), SITE(126783)); if (t190840.none()) goto L190838; ({ const Value t190841[] = {get(element(old3_85115, i_85124), NM(49), SITE(126784))}; invoke(t190840, NM(277), SITE(126785), t190841, uint32_t(1)); }); }); L190838: t190839; }))) {
{
(void)({ const Value t190842 = get(self, NM(312), SITE(126786)); ({ const Value t190843[] = {element(old3_85115, i_85124)}; invoke(t190842, NM(928), SITE(126787), t190843, uint32_t(1)); }); });
(void)({ const Value t190844 = old3_85115; ({ const Value t190845[] = {i_85124, Value(1.0)}; invoke(t190844, NM(318), SITE(126788), t190845, uint32_t(2)); }); });
}
}
} }
for (Walk t190846(get(stay_85102, NM(74), SITE(126789))); t190846.next();) { Value e_85125 = t190846.now();
{
Value p_85126 = get(e_85125, NM(554), SITE(126790));
if (!truthy(get(p_85126, NM(675), SITE(126791)))) {
continue;
}
if ((({ Value t190847 = get(p_85126, NM(2084), SITE(126792)); !equal(t190847, get(p_85126, NM(53), SITE(126793))); }) || !truthy(get(p_85126, NM(1321), SITE(126794))))) {
{
Value t_85127 = ({ const Value t190848 = get(self, NM(312), SITE(126795)); ({ const Value t190849[] = {get(p_85126, NM(619), SITE(126796)), get(p_85126, NM(1153), SITE(126797)), Value(false)}; invoke(t190848, NM(1321), SITE(126798), t190849, uint32_t(3)); }); });
(void)({ const Value t190850 = get(self, NM(312), SITE(126799)); ({ const Value t190851[] = {t_85127, get(p_85126, NM(675), SITE(126800)), Value(0.0), Value(0.0), Value(false)}; invoke(t190850, NM(161), SITE(126801), t190851, uint32_t(5)); }); });
if (truthy(get(p_85126, NM(1321), SITE(126802)))) {
(void)({ const Value t190852 = old3_85115; ({ const Value t190853[] = {get(p_85126, NM(1321), SITE(126803))}; invoke(t190852, NM(2), SITE(126804), t190853, uint32_t(1)); }); });
}
(void)({ const Value t190854 = t_85127; set(p_85126, NM(1321), t190854, SITE(126805)); t190854; });
(void)({ const Value t190855 = get(p_85126, NM(53), SITE(126806)); set(p_85126, NM(2084), t190855, SITE(126807)); t190855; });
(void)({ const Value t190856 = all6_85113; ({ const Value t190857[] = {p_85126}; invoke(t190856, NM(232), SITE(126808), t190857, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_85114, SITE(126809))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t190858 = clouds2_85114; ({ const Value t190859[] = {made(SHAPE(2042), {get(e_85125, NM(49), SITE(126810)), get(get(p_85126, NM(1321), SITE(126811)), NM(49), SITE(126812)), get(e_85125, NM(1203), SITE(126813)), get(e_85125, NM(108), SITE(126814)), get(e_85125, NM(1198), SITE(126815)), get(e_85125, NM(4), SITE(126816)), get(e_85125, NM(182), SITE(126817)), get(e_85125, NM(272), SITE(126818)), get(e_85125, NM(221), SITE(126819)), get(e_85125, NM(168), SITE(126820)), get(e_85125, NM(1175), SITE(126821))})}; invoke(t190858, NM(2), SITE(126822), t190859, uint32_t(1)); }); });
}
}
for (Walk t190860(all6_85113); t190860.next();) { Value p_85128 = t190860.now();
if (!truthy(get(p_85128, NM(675), SITE(126823)))) {
{
if (truthy(get(p_85128, NM(1321), SITE(126824)))) {
(void)({ const Value t190861 = old3_85115; ({ const Value t190862[] = {get(p_85128, NM(1321), SITE(126825))}; invoke(t190861, NM(2), SITE(126826), t190862, uint32_t(1)); }); });
}
(void)({ const Value t190863 = null; set(p_85128, NM(1321), t190863, SITE(126827)); t190863; });
(void)({ const Value t190864 = all6_85113; ({ const Value t190865[] = {p_85128}; invoke(t190864, NM(496), SITE(126828), t190865, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2043), {({ const Value t190866[] = {get(self, NM(135), SITE(126829)), get(c2_85096, NM(1498), SITE(126830))}; call(sheet10_85112, undefined, t190866, uint32_t(2)); }), a2_85097, get(r_85104->v, NM(612), SITE(126831)), W8_85098, H6_85099, F6_85100, ({ const Value t190867[] = {({ const Value t190869 = self; Value t190868 = get(t190869, NM(3213), SITE(126832)); if (!truthy(t190868)) { t190868 = Value(array()); set(t190869, NM(3213), t190868, SITE(126833)); } t190868; }), get(far7_85111, NM(1498), SITE(126834))}; call(sheet10_85112, undefined, t190867, uint32_t(2)); }), Value(top2_85109), Value(HH2_85110), clouds2_85114, get(get(q2_85095, NM(121), SITE(126835)), NM(77), SITE(126836)), ({ const Value t190871 = get(({ const Value t190870[] = {get(self, NM(4), SITE(126837))}; call(G.heavenOf_1440, undefined, t190870, uint32_t(1)); }), NM(1256), SITE(126838)); truthy(t190871) ? t190871 : listed({Value(0.0), Value(0.0)}); })});
}
Value w14235(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g14235(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 112493
Value w14254(const Call& c) { (void)c;   const Value gl_85197 = c.fn->held_()[0];   
Value l_85222 = Value(array()); double n3_85223 = 14.0;
{ double i_85224 = 0.0;
for (; (i_85224 < n3_85223); (i_85224 = (i_85224 + 1.0))) {
(void)({ const Value t191307 = l_85222; ({ const Value t191308[] = {Value((i_85224 / n3_85223)), Value(0.0), Value(((i_85224 + 1.0) / n3_85223)), Value(0.0), Value(((i_85224 + 1.0) / n3_85223)), Value(1.0), Value((i_85224 / n3_85223)), Value(0.0), Value(((i_85224 + 1.0) / n3_85223)), Value(1.0), Value((i_85224 / n3_85223)), Value(1.0)}; invoke(t191307, NM(2), SITE(127284), t191308, uint32_t(12)); }); });
} }
return ({ const Value t191309 = gl_85197; ({ const Value t191310[] = {TX(6957), ({ const Value t191311[] = {l_85222}; construct(global(NM(510), SITE(127285)), t191311, uint32_t(1)); })}; invoke(t191309, NM(1733), SITE(127286), t191310, uint32_t(2)); }); });
}
// N4 113891
Value w14311(const Call& c) { (void)c;     Value v_85439 = c[0]; 
return Value(num(({ const Value t191651 = v_85439; ({ const Value t191652[] = {Value(2.0)}; invoke(t191651, NM(174), SITE(127505), t191652, uint32_t(1)); }); })));
}
// trailer 116141
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value q2_85886 = c[0]; 
return f4579(({ Obj* t193965 = object(8); t193965->put(NM(135), Value(0.2)); t193965->put(NM(445), G.BOX5_3650); t193965->put(NM(122), G.ART2_3708); t193965->put(NM(655), Value(260.0)); t193965->put(NM(423), Value(80.0)); t193965->put(NM(1290), Value(26.0)); t193965->put(NM(532), Value(function(w14489, "nose", 1, {q2_85886}, 0))); copyInto(t193965, q2_85886); Value{t193965}; }));
}
// dash 119607
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86579 = c[0]; 
(void)({ const Value t198428 = P14_86579; ({ const Value t198429[] = {({ const Value t198430[] = {TX(9487)}; call(G.s_3757, undefined, t198430, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t198428, NM(181), SITE(129604), t198429, uint32_t(2)); }); });
(void)({ const Value t198431 = P14_86579; ({ const Value t198432[] = {({ const Value t198433[] = {TX(9488)}; call(G.s_3757, undefined, t198433, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t198431, NM(236), SITE(129605), t198432, uint32_t(4)); }); });
(void)({ const Value t198434 = P14_86579; ({ const Value t198435[] = {({ const Value t198436[] = {TX(9489)}; call(G.s_3757, undefined, t198436, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198434, NM(183), SITE(129606), t198435, uint32_t(4)); }); });
(void)({ const Value t198437 = P14_86579; ({ const Value t198438[] = {({ const Value t198439[] = {TX(9490)}; call(G.s_3757, undefined, t198439, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198437, NM(183), SITE(129607), t198438, uint32_t(4)); }); });
(void)({ const Value t198440 = P14_86579; ({ const Value t198441[] = {({ const Value t198442[] = {TX(9491)}; call(G.s_3757, undefined, t198442, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198440, NM(183), SITE(129608), t198441, uint32_t(4)); }); });
(void)({ const Value t198443 = P14_86579; ({ const Value t198444[] = {({ const Value t198445[] = {TX(9492)}; call(G.s_3757, undefined, t198445, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198443, NM(183), SITE(129609), t198444, uint32_t(4)); }); });
(void)({ const Value t198446 = P14_86579; ({ const Value t198447[] = {({ const Value t198448[] = {TX(9493)}; call(G.s_3757, undefined, t198448, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198446, NM(181), SITE(129610), t198447, uint32_t(2)); }); });
for (Walk t198449(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t198449.next();) { const Value t198450 = listOf(t198449.now()); Value x_86581 = element(t198450, 0.0); Value y_86582 = element(t198450, 1.0); Value t198451 = element(t198450, 2.0); if (t198451.undef()) t198451 = Value(1.0); Value z_86583 = t198451;
{

Value A3_86585 = f14734(TX(9494), x_86581, z_86583, y_86582);
(void)({ const Value t198452 = P14_86579; ({ const Value t198453[] = {A3_86585, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t198452, NM(181), SITE(129611), t198453, uint32_t(2)); }); });
(void)({ const Value t198454 = P14_86579; ({ const Value t198455[] = {A3_86585, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t198454, NM(236), SITE(129612), t198455, uint32_t(4)); }); });
Value C5_86586 = f14734(TX(9495), x_86581, z_86583, y_86582);
(void)({ const Value t198456 = P14_86579; ({ const Value t198457[] = {C5_86586, TX(1424)}; invoke(t198456, NM(181), SITE(129613), t198457, uint32_t(2)); }); });
(void)({ const Value t198458 = P14_86579; ({ const Value t198459[] = {C5_86586, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t198458, NM(183), SITE(129614), t198459, uint32_t(4)); }); });
{ double i_86592 = 0.0;
for (; (i_86592 < 4.0); (i_86592 = (i_86592 + 1.0))) {
(void)({ const Value t198461 = P14_86579; ({ const Value t198462[] = {glue({TX(1643), Value((num(x_86581) - (((i_86592 > 2.0) ? 8.2 : 9.0) * num(z_86583)))), TX(1), Value((num(y_86582) - ((28.0 + (i_86592 * 1.9)) * num(z_86583)))), TX(9242), add(x_86581, Value((((i_86592 > 2.0) ? 8.2 : 9.0) * num(z_86583))))}), Value((0.5 * num(z_86583))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t198461, NM(183), SITE(129615), t198462, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t198463 = P14_86579; ({ const Value t198464[] = {({ const Value t198465[] = {TX(9496)}; call(G.s_3757, undefined, t198465, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198463, NM(181), SITE(129616), t198464, uint32_t(2)); }); });
(void)({ const Value t198466 = P14_86579; ({ const Value t198467[] = {({ const Value t198468[] = {TX(9497)}; call(G.s_3757, undefined, t198468, uint32_t(1)); }), TX(1424)}; invoke(t198466, NM(181), SITE(129617), t198467, uint32_t(2)); }); });
for (Walk t198469(listed({Value(60.4), Value(68.0), Value(75.6)})); t198469.next();) { Value x_86593 = t198469.now();
(void)({ const Value t198470 = P14_86579; ({ const Value t198471[] = {glue({TX(1643), Value((num(x_86593) - 2.4)), TX(9498), add(x_86593, Value(2.4)), TX(9499)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t198470, NM(183), SITE(129618), t198471, uint32_t(4)); }); });
}
(void)({ const Value t198472 = P14_86579; ({ const Value t198473[] = {({ const Value t198474[] = {TX(9500)}; call(G.s_3757, undefined, t198474, uint32_t(1)); }), TX(1424)}; invoke(t198472, NM(181), SITE(129619), t198473, uint32_t(2)); }); });
{ double i_86594 = 0.0;
for (; (i_86594 < 7.0); (i_86594 = (i_86594 + 1.0))) {
{
(void)({ const Value t198476 = P14_86579; ({ const Value t198477[] = {({ const Value t198478[] = {Value((53.4 + (i_86594 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t198478, uint32_t(5)); }), ((i_86594 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2531))}; invoke(t198476, NM(181), SITE(129620), t198477, uint32_t(2)); }); });
(void)({ const Value t198479 = P14_86579; ({ const Value t198480[] = {({ const Value t198481[] = {Value((53.4 + (i_86594 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3761, undefined, t198481, uint32_t(5)); }), TX(1424), Value(0.35)}; invoke(t198479, NM(181), SITE(129621), t198480, uint32_t(3)); }); });
}
} }
{ double i_86595 = 0.0;
for (; (i_86595 < 5.0); (i_86595 = (i_86595 + 1.0))) {
{
(void)({ const Value t198483 = P14_86579; ({ const Value t198484[] = {({ const Value t198485[] = {Value(((-62.0) + (i_86595 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t198485, uint32_t(5)); }), TX(1424)}; invoke(t198483, NM(181), SITE(129622), t198484, uint32_t(2)); }); });
(void)({ const Value t198486 = P14_86579; ({ const Value t198487[] = {({ const Value t198488[] = {Value(((-62.0) + (i_86595 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t198488, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t198486, NM(183), SITE(129623), t198487, uint32_t(4)); }); });
}
} }
Value H6_86580 = ({ const Value t198489[] = {TX(9501)}; call(G.m_3758, undefined, t198489, uint32_t(1)); });
(void)({ const Value t198490 = P14_86579; ({ const Value t198491[] = {H6_86580, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198490, NM(181), SITE(129624), t198491, uint32_t(2)); }); });
(void)({ const Value t198492 = P14_86579; ({ const Value t198493[] = {H6_86580, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t198492, NM(236), SITE(129625), t198493, uint32_t(4)); }); });
(void)({ const Value t198494 = P14_86579; ({ const Value t198495[] = {H6_86580, Value(0.35), TX(1424), Value(0.7)}; invoke(t198494, NM(183), SITE(129626), t198495, uint32_t(4)); }); });
(void)({ const Value t198496 = P14_86579; ({ const Value t198497[] = {({ const Value t198498[] = {TX(9502)}; call(G.m_3758, undefined, t198498, uint32_t(1)); }), TX(1424)}; invoke(t198496, NM(181), SITE(129627), t198497, uint32_t(2)); }); });
(void)({ const Value t198499 = P14_86579; ({ const Value t198500[] = {({ const Value t198501[] = {TX(9503)}; call(G.s_3757, undefined, t198501, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t198499, NM(1805), SITE(129628), t198500, uint32_t(4)); }); });
(void)({ const Value t198502 = P14_86579; ({ const Value t198503[] = {({ const Value t198504[] = {TX(9504)}; call(G.m_3758, undefined, t198504, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t198502, NM(181), SITE(129629), t198503, uint32_t(2)); }); });
(void)({ const Value t198505 = P14_86579; ({ const Value t198506[] = {({ const Value t198507[] = {TX(9416)}; call(G.s_3757, undefined, t198507, uint32_t(1)); }), TX(1424)}; invoke(t198505, NM(181), SITE(129630), t198506, uint32_t(2)); }); });
(void)({ const Value t198508 = P14_86579; ({ const Value t198509[] = {({ const Value t198510[] = {TX(9505)}; call(G.s_3757, undefined, t198510, uint32_t(1)); }), TX(1424)}; invoke(t198508, NM(181), SITE(129631), t198509, uint32_t(2)); }); });
(void)({ const Value t198511 = P14_86579; ({ const Value t198512[] = {({ const Value t198513[] = {TX(9506)}; call(G.s_3757, undefined, t198513, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198511, NM(181), SITE(129632), t198512, uint32_t(2)); }); });
return undefined;
}
// secOf 121134
Value w14793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87023 = c[0]; Value t201539 = c[1]; if (t201539.undef()) t201539 = Value(1.0); Value from3_87024 = t201539; 
Value a2_87025 = ({ const Value t201540[] = {s2_87023}; call(G.list2_3779, undefined, t201540, uint32_t(1)); }); Value out10_87026 = Value(array());
{ Value i_87027 = from3_87024;
for (; ({ Value t201542 = i_87027; less(t201542, lengthOf(a2_87025, SITE(130682)), 0); }); (i_87027 = Value((num(i_87027) + 1.0)))) {
{
Value p_87028 = element(a2_87025, i_87027); Value q2_87029 = element(a2_87025, add(i_87027, Value(1.0)));
(void)({ const Value t201543 = out10_87026; ({ const Value t201544[] = {listed({element(p_87028, 0.0), element(p_87028, 1.0)})}; invoke(t201543, NM(2), SITE(130683), t201544, uint32_t(1)); }); });
if (!truthy(q2_87029)) {
break;
}
Value u_87030 = ({ const Value t201545 = element(a2_87025, (num(i_87027) - 1.0)); truthy(t201545) ? t201545 : p_87028; }); Value v_87031 = ({ const Value t201546 = element(a2_87025, add(i_87027, Value(2.0))); truthy(t201546) ? t201546 : listed({Value((-num(element(p_87028, 0.0)))), element(p_87028, 1.0)}); }); double l_87033 = f14794(p_87028, q2_87029); Value A3_87035 = f14795(u_87030, p_87028, q2_87029, element(p_87028, 2.0), q2_87029, p_87028, l_87033); Value B12_87036 = f14795(p_87028, q2_87029, v_87031, element(q2_87029, 2.0), q2_87029, p_87028, l_87033);
if (!truthy(({ const Value t201547 = element(p_87028, 2.0); !truthy(t201547) ? t201547 : element(q2_87029, 2.0); }))) {
for (Walk t201548(listed({Value(0.33), Value(0.67)})); t201548.next();) { Value k_87043 = t201548.now();
{
double k2_87044 = (num(k_87043) * num(k_87043)); double k3_87045 = (k2_87044 * num(k_87043));
(void)({ const Value t201549 = out10_87026; ({ const Value t201550[] = {listed({({ const Value t201551[] = {Value(f14796(0.0, k3_87045, k2_87044, p_87028, k_87043, A3_87035, q2_87029, B12_87036))}; call(G.R_3778, undefined, t201551, uint32_t(1)); }), ({ const Value t201552[] = {Value(f14796(1.0, k3_87045, k2_87044, p_87028, k_87043, A3_87035, q2_87029, B12_87036))}; call(G.R_3778, undefined, t201552, uint32_t(1)); })})}; invoke(t201549, NM(2), SITE(130684), t201550, uint32_t(1)); }); });
}
}
}
}
} }
return out10_87026;
}
// draw 121743
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87253 = c[0]; 
Value c2_87254 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t202789[] = {P14_87253, Value(6.0), Value(23.0)}; call(G.stalks_3796, undefined, t202789, uint32_t(3)); });
for (Walk t202790(listed({Value((-1.0)), Value(1.0)})); t202790.next();) { Value k_87255 = t202790.now();
(void)({ const Value t202791[] = {P14_87253, listed({listed({Value((num(k_87255) * 5.0)), Value(0.6)}), listed({Value((num(k_87255) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_87254}; call(G.spoke2_3794, undefined, t202791, uint32_t(5)); });
}
(void)({ const Value t202792[] = {P14_87253, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_87254}; call(G.spoke2_3794, undefined, t202792, uint32_t(5)); });
(void)({ const Value t202793[] = {P14_87253, Value(18.2), Value(3.5), c2_87254}; call(G.rim2_3793, undefined, t202793, uint32_t(4)); });
(void)({ const Value t202794 = P14_87253; ({ const Value t202795[] = {({ const Value t202796[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3786, undefined, t202796, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t202794, NM(183), SITE(131107), t202795, uint32_t(4)); }); });
(void)({ const Value t202797 = P14_87253; ({ const Value t202798[] = {({ const Value t202799[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3786, undefined, t202799, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202797, NM(181), SITE(131108), t202798, uint32_t(2)); }); });
(void)({ const Value t202800 = P14_87253; ({ const Value t202801[] = {({ const Value t202802[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3786, undefined, t202802, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202800, NM(183), SITE(131109), t202801, uint32_t(4)); }); });
(void)({ const Value t202803 = P14_87253; ({ const Value t202804[] = {({ const Value t202805[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3786, undefined, t202805, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202803, NM(236), SITE(131110), t202804, uint32_t(4)); }); });
(void)({ const Value t202806 = P14_87253; ({ const Value t202807[] = {({ const Value t202808[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t202808, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t202806, NM(181), SITE(131111), t202807, uint32_t(2)); }); });
(void)({ const Value t202809 = P14_87253; ({ const Value t202810[] = {({ const Value t202811[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t202811, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t202809, NM(183), SITE(131112), t202810, uint32_t(4)); }); });
{ double i_87256 = 0.0;
for (; (i_87256 < 6.0); (i_87256 = (i_87256 + 1.0))) {
{
double a2_87257 = (((i_87256 * M_PI) / 3.0) + 0.5);
(void)({ const Value t202813 = P14_87253; ({ const Value t202814[] = {({ const Value t202815[] = {({ const Value t202816[] = {Value((std::cos(a2_87257) * 7.3))}; call(G.R_3778, undefined, t202816, uint32_t(1)); }), ({ const Value t202817[] = {Value((0.4 + (std::sin(a2_87257) * 5.4)))}; call(G.R_3778, undefined, t202817, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3786, undefined, t202815, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202813, NM(181), SITE(131113), t202814, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 124388
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87762 = c[0]; 
(void)({ const Value t207784 = P14_87762; ({ const Value t207785[] = {({ const Value t207786[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3835, undefined, t207786, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t207784, NM(183), SITE(132859), t207785, uint32_t(4)); }); });
(void)({ const Value t207787 = P14_87762; ({ const Value t207788[] = {({ const Value t207789[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t207789, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t207787, NM(183), SITE(132860), t207788, uint32_t(4)); }); });
(void)({ const Value t207790 = P14_87762; ({ const Value t207791[] = {({ const Value t207792[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3835, undefined, t207792, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t207790, NM(183), SITE(132861), t207791, uint32_t(4)); }); });
for (Walk t207793(listed({Value(10.0), Value(170.0), Value(270.0)})); t207793.next();) { Value a2_87763 = t207793.now();
{
double c2_87764 = std::cos(((num(a2_87763) * M_PI) / 180.0)); double s2_87765 = std::sin(((num(a2_87763) * M_PI) / 180.0));
Value S37_87767 = glue({TX(1643), f14933(Value(3.0), 2.2, c2_87764, s2_87765), TX(2502), f14933(Value(17.8), 2.7, c2_87764, s2_87765), TX(2502), f14933(Value(17.8), (-2.7), c2_87764, s2_87765), TX(2502), f14933(Value(3.0), (-2.2), c2_87764, s2_87765), TX(2503)});
(void)({ const Value t207794 = P14_87762; ({ const Value t207795[] = {S37_87767, TX(2549)}; invoke(t207794, NM(181), SITE(132862), t207795, uint32_t(2)); }); });
(void)({ const Value t207796 = P14_87762; ({ const Value t207797[] = {S37_87767, Value(0.35), TX(2505), Value(0.5)}; invoke(t207796, NM(183), SITE(132863), t207797, uint32_t(4)); }); });
(void)({ const Value t207798 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t207799[] = {Value(function(w14934, "", 1, {P14_87762, Value(c2_87764), Value(s2_87765)}, 2))}; invoke(t207798, NM(21), SITE(132864), t207799, uint32_t(1)); }); });
}
}
(void)({ const Value t207800 = P14_87762; ({ const Value t207801[] = {({ const Value t207802[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3835, undefined, t207802, uint32_t(3)); }), TX(2549)}; invoke(t207800, NM(181), SITE(132865), t207801, uint32_t(2)); }); });
(void)({ const Value t207803 = P14_87762; ({ const Value t207804[] = {({ const Value t207805[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3835, undefined, t207805, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207803, NM(183), SITE(132866), t207804, uint32_t(4)); }); });
(void)({ const Value t207806 = P14_87762; ({ const Value t207807[] = {({ const Value t207808[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3835, undefined, t207808, uint32_t(3)); }), TX(1424)}; invoke(t207806, NM(181), SITE(132867), t207807, uint32_t(2)); }); });
(void)({ const Value t207809 = P14_87762; ({ const Value t207810[] = {({ const Value t207811[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3835, undefined, t207811, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t207809, NM(183), SITE(132868), t207810, uint32_t(4)); }); });
return undefined;
}
// front 127650
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88651 = c[0]; 
Value D9_88652 = ({ const Value t213391[] = {G.F39_3908}; call(G.sym_3833, undefined, t213391, uint32_t(1)); });
(void)({ const Value t213392 = P14_88651; ({ const Value t213393[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t213392, NM(539), SITE(135060), t213393, uint32_t(3)); }); });
(void)({ const Value t213394 = P14_88651; ({ const Value t213395[] = {TX(12388), TX(1416)}; invoke(t213394, NM(96), SITE(135061), t213395, uint32_t(2)); }); });
(void)({ const Value t213396 = P14_88651; ({ const Value t213397[] = {TX(12386), TX(1416)}; invoke(t213396, NM(181), SITE(135062), t213397, uint32_t(2)); }); });
(void)({ const Value t213398[] = {P14_88651, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3839, undefined, t213398, uint32_t(4)); });
(void)({ const Value t213399 = P14_88651; ({ const Value t213400[] = {D9_88652}; invoke(t213399, NM(181), SITE(135063), t213400, uint32_t(1)); }); });
(void)({ const Value t213401[] = {P14_88651, D9_88652, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3837, undefined, t213401, uint32_t(5)); });
Value W8_88653 = TX(12389);
(void)({ const Value t213402[] = {P14_88651, W8_88653, TX(12390), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3840, undefined, t213402, uint32_t(6)); });
(void)({ const Value t213403 = P14_88651; ({ const Value t213404[] = {({ const Value t213405[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3836, undefined, t213405, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213403, NM(181), SITE(135064), t213404, uint32_t(3)); }); });
(void)({ const Value t213406 = P14_88651; ({ const Value t213407[] = {TX(12391), Value(0.9), TX(1424), Value(1.0)}; invoke(t213406, NM(183), SITE(135065), t213407, uint32_t(4)); }); });
(void)({ const Value t213408 = P14_88651; ({ const Value t213409[] = {({ const Value t213410[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3835, undefined, t213410, uint32_t(3)); }), TX(1424)}; invoke(t213408, NM(181), SITE(135066), t213409, uint32_t(2)); }); });
(void)({ const Value t213411 = P14_88651; ({ const Value t213412[] = {({ const Value t213413[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3835, undefined, t213413, uint32_t(3)); }), TX(1424)}; invoke(t213411, NM(181), SITE(135067), t213412, uint32_t(2)); }); });
Value N8_88654 = TX(12392);
(void)({ const Value t213414 = P14_88651; ({ const Value t213415[] = {N8_88654, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t213414, NM(236), SITE(135068), t213415, uint32_t(4)); }); });
(void)({ const Value t213416 = P14_88651; ({ const Value t213417[] = {TX(12393), Value(0.5), TX(2505), Value(0.8)}; invoke(t213416, NM(1805), SITE(135069), t213417, uint32_t(4)); }); });
(void)({ const Value t213418 = P14_88651; ({ const Value t213419[] = {TX(12394), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213418, NM(1806), SITE(135070), t213419, uint32_t(4)); }); });
(void)({ const Value t213420 = P14_88651; ({ const Value t213421[] = {TX(12395), Value(0.45), TX(1355), Value(0.6)}; invoke(t213420, NM(1805), SITE(135071), t213421, uint32_t(4)); }); });
Value V3_88655 = TX(12396);
(void)({ const Value t213422 = P14_88651; ({ const Value t213423[] = {V3_88655, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213422, NM(96), SITE(135072), t213423, uint32_t(2)); }); });
{ double x_88660 = 5.0;
for (; (x_88660 < 30.0); (void)(x_88660 = (x_88660 + 1.5))) {
(void)({ const Value t213425 = P14_88651; ({ const Value t213426[] = {glue({TX(1643), Value(x_88660), TX(12397), Value((x_88660 + 0.4)), TX(12398)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213425, NM(1805), SITE(135073), t213426, uint32_t(4)); }); });
} }
(void)({ const Value t213427 = P14_88651; ({ const Value t213428[] = {V3_88655, Value(0.45), TX(2505), Value(0.8)}; invoke(t213427, NM(1805), SITE(135074), t213428, uint32_t(4)); }); });
(void)({ const Value t213429 = P14_88651; ({ const Value t213430[] = {TX(12399), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t213429, NM(1806), SITE(135075), t213430, uint32_t(4)); }); });
(void)({ const Value t213431 = P14_88651; ({ const Value t213432[] = {TX(12400), Value(0.5), TX(1416), Value(0.4)}; invoke(t213431, NM(183), SITE(135076), t213432, uint32_t(4)); }); });
(void)({ const Value t213433 = P14_88651; ({ const Value t213434[] = {TX(12401), TX(1424), Value(0.85)}; invoke(t213433, NM(181), SITE(135077), t213434, uint32_t(3)); }); });
(void)({ const Value t213435 = P14_88651; ({ const Value t213436[] = {TX(12401), Value(0.4), TX(2505), Value(0.6)}; invoke(t213435, NM(183), SITE(135078), t213436, uint32_t(4)); }); });
(void)({ const Value t213437 = P14_88651; ({ const Value t213438[] = {TX(12402), Value(0.55), TX(2505), Value(0.85)}; invoke(t213437, NM(183), SITE(135079), t213438, uint32_t(4)); }); });
Value G16_88656 = TX(12403);
(void)({ const Value t213439 = P14_88651; ({ const Value t213440[] = {TX(12404), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213439, NM(236), SITE(135080), t213440, uint32_t(4)); }); });
(void)({ const Value t213441 = P14_88651; ({ const Value t213442[] = {G16_88656, TX(1424)}; invoke(t213441, NM(181), SITE(135081), t213442, uint32_t(2)); }); });
(void)({ const Value t213443[] = {P14_88651, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3909, undefined, t213443, uint32_t(6)); });
(void)({ const Value t213444 = P14_88651; ({ const Value t213445[] = {G16_88656, Value(0.5), TX(2505), Value(0.8)}; invoke(t213444, NM(183), SITE(135082), t213445, uint32_t(4)); }); });
(void)({ const Value t213446 = P14_88651; ({ const Value t213447[] = {TX(12405), Value(0.45), TX(2505), Value(0.7)}; invoke(t213446, NM(1805), SITE(135083), t213447, uint32_t(4)); }); });
Value L3_88657 = TX(12406);
(void)({ const Value t213448 = P14_88651; ({ const Value t213449[] = {L3_88657, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t213448, NM(96), SITE(135084), t213449, uint32_t(2)); }); });
(void)({ const Value t213450 = P14_88651; ({ const Value t213451[] = {TX(12407), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t213450, NM(96), SITE(135085), t213451, uint32_t(2)); }); });
(void)({ const Value t213452 = P14_88651; ({ const Value t213453[] = {TX(12408), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t213452, NM(96), SITE(135086), t213453, uint32_t(2)); }); });
(void)({ const Value t213454 = P14_88651; ({ const Value t213455[] = {TX(180), ({ const Value t213456[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3835, undefined, t213456, uint32_t(3)); })}; invoke(t213454, NM(257), SITE(135087), t213455, uint32_t(2)); }); });
(void)({ const Value t213457 = P14_88651; ({ const Value t213458[] = {TX(8816), ({ const Value t213459[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3836, undefined, t213459, uint32_t(5)); })}; invoke(t213457, NM(257), SITE(135088), t213458, uint32_t(2)); }); });
{ double x_88661 = 42.0;
for (; (x_88661 < 57.0); (void)(x_88661 = (x_88661 + 1.4))) {
(void)({ const Value t213461 = P14_88651; ({ const Value t213462[] = {glue({TX(1643), Value(x_88661), TX(12409), Value(x_88661), TX(12247)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213461, NM(1805), SITE(135089), t213462, uint32_t(4)); }); });
} }
(void)({ const Value t213463 = P14_88651; ({ const Value t213464[] = {TX(1857), TX(12410), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t213463, NM(257), SITE(135090), t213464, uint32_t(3)); }); });
(void)({ const Value t213465 = P14_88651; ({ const Value t213466[] = {TX(12411), Value(0.5), TX(1424), Value(0.85)}; invoke(t213465, NM(1805), SITE(135091), t213466, uint32_t(4)); }); });
(void)({ const Value t213467 = P14_88651; ({ const Value t213468[] = {L3_88657, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213467, NM(1806), SITE(135092), t213468, uint32_t(4)); }); });
(void)({ const Value t213469 = P14_88651; ({ const Value t213470[] = {L3_88657, Value(0.5), TX(2505), Value(0.85)}; invoke(t213469, NM(1805), SITE(135093), t213470, uint32_t(4)); }); });
(void)({ const Value t213471 = P14_88651; ({ const Value t213472[] = {TX(12412), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213471, NM(236), SITE(135094), t213472, uint32_t(4)); }); });
(void)({ const Value t213473 = P14_88651; ({ const Value t213474[] = {TX(12413), Value(0.45), TX(2505), Value(0.7)}; invoke(t213473, NM(1805), SITE(135095), t213474, uint32_t(4)); }); });
(void)({ const Value t213475 = P14_88651; ({ const Value t213476[] = {TX(12414), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.08)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t213475, NM(1806), SITE(135096), t213476, uint32_t(4)); }); });
(void)({ const Value t213477 = P14_88651; ({ const Value t213478[] = {TX(12415), Value(0.4), TX(2505), Value(0.5)}; invoke(t213477, NM(1805), SITE(135097), t213478, uint32_t(4)); }); });
Value O2_88658 = TX(12416);
(void)({ const Value t213479 = P14_88651; ({ const Value t213480[] = {O2_88658, TX(1424)}; invoke(t213479, NM(96), SITE(135098), t213480, uint32_t(2)); }); });
(void)({ const Value t213481[] = {P14_88651, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3909, undefined, t213481, uint32_t(6)); });
(void)({ const Value t213482 = P14_88651; ({ const Value t213483[] = {O2_88658, Value(0.45), TX(2505), Value(0.8)}; invoke(t213482, NM(1805), SITE(135099), t213483, uint32_t(4)); }); });
(void)({ const Value t213484 = P14_88651; ({ const Value t213485[] = {({ const Value t213486[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3835, undefined, t213486, uint32_t(3)); }), TX(1416)}; invoke(t213484, NM(96), SITE(135100), t213485, uint32_t(2)); }); });
(void)({ const Value t213487 = P14_88651; ({ const Value t213488[] = {({ const Value t213489[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3835, undefined, t213489, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t213487, NM(1805), SITE(135101), t213488, uint32_t(4)); }); });
(void)({ const Value t213490 = P14_88651; ({ const Value t213491[] = {({ const Value t213492[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3835, undefined, t213492, uint32_t(3)); }), TX(1424)}; invoke(t213490, NM(96), SITE(135102), t213491, uint32_t(2)); }); });
(void)({ const Value t213493 = P14_88651; ({ const Value t213494[] = {({ const Value t213495[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3835, undefined, t213495, uint32_t(3)); }), TX(1423)}; invoke(t213493, NM(96), SITE(135103), t213494, uint32_t(2)); }); });
(void)({ const Value t213496 = P14_88651; ({ const Value t213497[] = {({ const Value t213498[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3835, undefined, t213498, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t213496, NM(96), SITE(135104), t213497, uint32_t(2)); }); });
(void)({ const Value t213499 = P14_88651; ({ const Value t213500[] = {({ const Value t213501[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3835, undefined, t213501, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t213499, NM(1806), SITE(135105), t213500, uint32_t(4)); }); });
(void)({ const Value t213502 = P14_88651; ({ const Value t213503[] = {TX(12417), Value(0.25), TX(2532), Value(0.6)}; invoke(t213502, NM(1805), SITE(135106), t213503, uint32_t(4)); }); });
(void)({ const Value t213504 = P14_88651; ({ const Value t213505[] = {({ const Value t213506[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3835, undefined, t213506, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t213504, NM(1805), SITE(135107), t213505, uint32_t(4)); }); });
Value M7_88659 = TX(12418);
(void)({ const Value t213507 = P14_88651; ({ const Value t213508[] = {M7_88659, TX(1424)}; invoke(t213507, NM(181), SITE(135108), t213508, uint32_t(2)); }); });
(void)({ const Value t213509 = P14_88651; ({ const Value t213510[] = {({ const Value t213511[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3836, undefined, t213511, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t213509, NM(236), SITE(135109), t213510, uint32_t(4)); }); });
{ double y_88662 = 31.0;
for (; (y_88662 < 45.0); (void)(y_88662 = (y_88662 + 1.2))) {
(void)({ const Value t213513 = P14_88651; ({ const Value t213514[] = {glue({TX(12419), Value(y_88662), TX(12420), Value(y_88662)}), Value(0.4), TX(1424), Value(0.7)}; invoke(t213513, NM(183), SITE(135110), t213514, uint32_t(4)); }); });
} }
(void)({ const Value t213515[] = {P14_88651, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3909, undefined, t213515, uint32_t(8)); });
(void)({ const Value t213516 = P14_88651; ({ const Value t213517[] = {M7_88659, Value(0.5), TX(2505), Value(0.8)}; invoke(t213516, NM(183), SITE(135111), t213517, uint32_t(4)); }); });
(void)({ const Value t213518 = P14_88651; ({ const Value t213519[] = {TX(12421), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213518, NM(1806), SITE(135112), t213519, uint32_t(4)); }); });
(void)({ const Value t213520 = P14_88651; ({ const Value t213521[] = {TX(12422), Value(0.35), TX(2505), Value(0.5)}; invoke(t213520, NM(1805), SITE(135113), t213521, uint32_t(4)); }); });
(void)({ const Value t213522 = P14_88651; ({ const Value t213523[] = {TX(12423), Value(0.55), TX(2505), Value(0.75)}; invoke(t213522, NM(183), SITE(135114), t213523, uint32_t(4)); }); });
(void)({ const Value t213524 = P14_88651; ({ const Value t213525[] = {TX(12424), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213524, NM(236), SITE(135115), t213525, uint32_t(4)); }); });
(void)({ const Value t213526 = P14_88651; ({ const Value t213527[] = {TX(12425), TX(1424)}; invoke(t213526, NM(96), SITE(135116), t213527, uint32_t(2)); }); });
(void)({ const Value t213528 = P14_88651; ({ const Value t213529[] = {TX(12426), Value(0.5), TX(1416), Value(0.9)}; invoke(t213528, NM(1805), SITE(135117), t213529, uint32_t(4)); }); });
for (Walk t213530(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t213530.next();) { Value y_88663 = t213530.now();
(void)({ const Value t213531 = P14_88651; ({ const Value t213532[] = {glue({TX(12427), y_88663, TX(12428), add(y_88663, Value(0.3)), TX(12428), add(y_88663, Value(2.2)), TX(12429), add(y_88663, Value(1.8)), TX(2503)}), TX(1424), Value(0.85)}; invoke(t213531, NM(96), SITE(135118), t213532, uint32_t(3)); }); });
}
(void)({ const Value t213533 = P14_88651; ({ const Value t213534[] = {({ const Value t213535[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t213535, uint32_t(5)); }), TX(1424)}; invoke(t213533, NM(181), SITE(135119), t213534, uint32_t(2)); }); });
(void)({ const Value t213536 = P14_88651; ({ const Value t213537[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t213536, NM(573), SITE(135120), t213537, uint32_t(4)); }); });
(void)({ const Value t213538 = P14_88651; ({ const Value t213539[] = {({ const Value t213540[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3835, undefined, t213540, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213538, NM(96), SITE(135121), t213539, uint32_t(2)); }); });
return undefined;
}
// draw 130618
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89518 = c[0]; Value L3_89519 = c[1]; Value X_89520 = c[2]; 
Value q2_89521 = ({ const Value t218955[] = {Value((num(L3_89519) * 0.5))}; call(X_89520, undefined, t218955, uint32_t(1)); });
(void)({ const Value t218956[] = {P14_89518, Value((num(q2_89521) * 0.72)), Value((num(L3_89519) * 0.3)), Value((num(L3_89519) * 0.62)), Value((num(q2_89521) * 0.15)), Value(7.0)}; call(G.slits_3961, undefined, t218956, uint32_t(6)); });
(void)({ const Value t218957[] = {P14_89518, listed({listed({Value((-31.0)), Value((num(L3_89519) * 0.46))}), listed({Value(31.0), Value((num(L3_89519) * 0.46))}), listed({Value(35.0), Value((num(L3_89519) * 0.6))}), listed({Value((-35.0)), Value((num(L3_89519) * 0.6))})}), made(SHAPE(2096), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_3960, undefined, t218957, uint32_t(3)); });
(void)({ const Value t218958 = P14_89518; ({ const Value t218959[] = {glue({TX(1643), ({ const Value t218960[] = {Value((-num(q2_89521)))}; call(G.N5_3952, undefined, t218960, uint32_t(1)); }), TX(1), ({ const Value t218961[] = {Value((num(L3_89519) * 0.8))}; call(G.N5_3952, undefined, t218961, uint32_t(1)); }), TX(2502), ({ const Value t218962[] = {q2_89521}; call(G.N5_3952, undefined, t218962, uint32_t(1)); }), TX(1), ({ const Value t218963[] = {Value((num(L3_89519) * 0.8))}; call(G.N5_3952, undefined, t218963, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218958, NM(183), SITE(137016), t218959, uint32_t(4)); }); });
(void)({ const Value t218964 = P14_89518; ({ const Value t218965[] = {glue({TX(1643), ({ const Value t218966[] = {Value((num(q2_89521) * 0.46))}; call(G.N5_3952, undefined, t218966, uint32_t(1)); }), TX(8819), ({ const Value t218967[] = {Value((num(q2_89521) * 0.46))}; call(G.N5_3952, undefined, t218967, uint32_t(1)); }), TX(1), ({ const Value t218968[] = {Value((num(L3_89519) * 0.8))}; call(G.N5_3952, undefined, t218968, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218964, NM(1805), SITE(137017), t218965, uint32_t(4)); }); });
for (Walk t218969(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t218969.next();) { const Value t218970 = listOf(t218969.now()); Value x_89522 = element(t218970, 0.0); Value y_89523 = element(t218970, 1.0);
(void)({ const Value t218971 = P14_89518; ({ const Value t218972[] = {({ const Value t218973[] = {Value(((num(q2_89521) * num(x_89522)) - 1.5)), Value(((num(L3_89519) * num(y_89523)) - 1.5)), Value(((num(q2_89521) * num(x_89522)) + 1.5)), Value(((num(L3_89519) * num(y_89523)) + 1.5)), Value(1.4)}; call(G.box8_3962, undefined, t218973, uint32_t(5)); }), TX(1423)}; invoke(t218971, NM(96), SITE(137018), t218972, uint32_t(2)); }); });
}
return undefined;
}
// air 131380
Value f15329(Value o_90046, Value F6_90044) { 
for (Keys t219950(F6_90044); t219950.next();) { Value k_90047 = t219950.now();
(void)({ const Value t219951 = element(F6_90044, k_90047); put(o_90046, k_90047, t219951); t219951; });
}
return o_90046;
}
Value w15329(const Call& c) { (void)c; const Value F6_90044 = c.fn->held_()[0]; return Value(f15329(c[0], F6_90044)); }
// function 131659
Value w15362(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220266; t220266 = ({ const Value t220267 = G.spare2_3993; if (t220267.none()) goto L220265; invoke(t220267, NM(3261), SITE(137764), nullptr, uint32_t(0)); }); L220265: t220266; });
(void)({ Value t220269; t220269 = ({ const Value t220270 = G.spare22_3994; if (t220270.none()) goto L220268; invoke(t220270, NM(3261), SITE(137765), nullptr, uint32_t(0)); }); L220268: t220269; });
(void)(G.spare2_3993 = (G.spare22_3994 = null));
return undefined;
}
// constructor 132658
Value w15462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221725 = construct(global(NM(396), SITE(138908)), nullptr, uint32_t(0)); set(self, NM(183), t221725, SITE(138909)); t221725; });
(void)({ const Value t221726 = null; set(self, NM(53), t221726, SITE(138910)); t221726; });
(void)({ const double t221727 = 0.0; set(self, NM(123), Value(t221727), SITE(138911)); t221727; });
return self;
}
// behind_ 134004
Value w15564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91367 = c[0]; Value L3_91368 = c[1]; Value s2_91369 = c[2]; Value tar5_91370 = c[3]; Value visible_91371 = c[4]; 
if (truthy(({ const Value t223374 = get(get(K_91367, NM(120), SITE(140429)), NM(249), SITE(140430)); truthy(t223374) ? t223374 : ({ Value t223372; t223372 = ({ const Value t223373 = get(get(self, NM(4), SITE(140431)), NM(1746), SITE(140432)); if (t223373.none()) goto L223371; get(t223373, NM(249), SITE(140433)); }); L223371: t223372; }); }))) {
return made(SHAPE(1420), {Value(1.0)});
}
const Value t223377 = listOf(({ const Value t223375 = get(self, NM(4), SITE(140434)); ({ const Value t223376[] = {s2_91369}; invoke(t223375, NM(400), SITE(140435), t223376, uint32_t(1)); }); })); Value a2_91372 = element(t223377, 0.0); Value b_91373 = element(t223377, 1.0); Value t_91374 = element(t223377, 2.0); Value RG_91375 = get(get(get(self, NM(4), SITE(140436)), NM(78), SITE(140437)), NM(392), SITE(140438)); Value F6_91377 = get(get(get(self, NM(312), SITE(140439)), NM(3274), SITE(140440)), NM(3318), SITE(140441)); Value snow2_91378 = listed({Value((num(element(F6_91377, 0.0)) * 255.0)), Value((num(element(F6_91377, 1.0)) * 255.0)), Value((num(element(F6_91377, 2.0)) * 255.0))}); double mist5_91379 = (0.75 * (1.0 - num(({ const Value t223378[] = {visible_91371, Value(80.0), Value(1500.0)}; call(G.ease_225, undefined, t223378, uint32_t(3)); })))); Value mixc16_91381 = get(K_91367, NM(234), SITE(140442)); Value g_91382 = ({ const Value t223379[] = {f15565(element(RG_91375, a2_91372), K_91367), f15565(element(RG_91375, b_91373), K_91367), t_91374}; call(mixc16_91381, undefined, t223379, uint32_t(3)); });
return made(SHAPE(2155), {({ const Value t223380[] = {({ const Value t223381 = L3_91368; ({ const Value t223382[] = {Value(0.0), Value(16.0)}; invoke(t223381, NM(321), SITE(140443), t223382, uint32_t(2)); }); }), get(L3_91368, NM(274), SITE(140444)), Value((mist5_91379 * 0.6))}; call(mixc16_91381, undefined, t223380, uint32_t(3)); }), ({ const Value t223383 = get(L3_91368, NM(274), SITE(140445)); invoke(t223383, NM(211), SITE(140446), nullptr, uint32_t(0)); }), f15566(({ const Value t223384[] = {({ const Value t223385 = L3_91368; ({ const Value t223386[] = {g_91382}; invoke(t223385, NM(267), SITE(140447), t223386, uint32_t(1)); }); }), snow2_91378, Value((0.94 * num(element(F6_91377, 3.0))))}; call(mixc16_91381, undefined, t223384, uint32_t(3)); }), (0.08 + (mist5_91379 * 0.8)), K_91367, L3_91368), f15566(({ const Value t223387[] = {({ const Value t223388 = L3_91368; ({ const Value t223389[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t223388, NM(267), SITE(140448), t223389, uint32_t(1)); }); }), snow2_91378, Value(({ double t223390 = (0.8 * num(tar5_91370)); (t223390 * (less(element(F6_91377, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc16_91381, undefined, t223387, uint32_t(3)); }), (0.05 + (mist5_91379 * 0.7)), K_91367, L3_91368)});
}
// lights 134606
Value w15627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91718 = c[0]; Value K_91719 = c[1]; Value L3_91720 = c[2]; Value s2_91721 = c[3]; Value time_91722 = c[4]; 
Value dark5_91723 = get(L3_91720, NM(203), SITE(141555)); Value T4_91724 = get(self, NM(1433), SITE(141556));
for (Walk t224602(near13_91718); t224602.next();) { Value q2_91725 = t224602.now();
{
Value O2_91726 = listed({get(q2_91725, NM(7), SITE(141557)), get(q2_91725, NM(8), SITE(141558)), get(q2_91725, NM(108), SITE(141559))});
Value Q0_91728 = null;
for (Walk t224603(get(q2_91725, NM(258), SITE(141560))); t224603.next();) { Value l_91730 = t224603.now();
{
Value on13_91731 = (truthy(get(l_91730, NM(1682), SITE(141561))) ? Value(1.0) : ({ const Value t224604[] = {dark5_91723, Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t224604, uint32_t(3)); }));
if (less(on13_91731, Value(0.02), 0)) {
continue;
}
(void)({ const Value t224605 = self; ({ const Value t224606[] = {f15628(get(l_91730, NM(221), SITE(141562)), O2_91726), get(l_91730, NM(126), SITE(141563)), get(l_91730, NM(128), SITE(141564)), Value((num(get(l_91730, NM(95), SITE(141565))) * num(on13_91731)))}; invoke(t224605, NM(259), SITE(141566), t224606, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141567)))) {
(void)({ const Value t224607 = self; ({ const Value t224608[] = {f15628(get(l_91730, NM(221), SITE(141568)), O2_91726), Value(Jmin(0.34, (num(get(l_91730, NM(126), SITE(141569))) * 0.3))), get(l_91730, NM(128), SITE(141570)), Value(((num(get(l_91730, NM(95), SITE(141571))) * num(on13_91731)) * 0.75)), get(self, NM(824), SITE(141572))}; invoke(t224607, NM(1458), SITE(141573), t224608, uint32_t(5)); }); });
}
if (truthy(get(l_91730, NM(1677), SITE(141574)))) {
{
Value S37_91732 = ({ Value t224609 = Q0_91728; if (!truthy(t224609)) { t224609 = ({ const Value t224610 = T4_91724; ({ const Value t224611[] = {get(q2_91725, NM(77), SITE(141575)), Value(object())}; invoke(t224610, NM(53), SITE(141576), t224611, uint32_t(2)); }); }); Q0_91728 = t224609; } t224609; }); Value sl_91733 = ({ const Value t224613 = l_91730; Value t224612 = get(t224613, NM(639), SITE(141577)); if (!truthy(t224612)) { t224612 = ({ const Value t224614 = Value(function(w15629, "", 0, {l_91730, S37_91732, T4_91724, q2_91725}, 2)); call(t224614, undefined, nullptr, uint32_t(0)); }); set(t224613, NM(639), t224612, SITE(141578)); } t224612; }); Value y_91734 = f15628(get(l_91730, NM(1677), SITE(141579)), O2_91726);
(void)({ const Value t224615 = y_91734; const Value t224616 = Value(1.0); const Value t224617 = element(t224615, t224616); const Value t224618 = add(t224617, Value(0.05)); put(t224615, t224616, t224618); t224618; });
(void)({ const Value t224619 = self; ({ const Value t224620[] = {y_91734, Value((truthy(get(l_91730, NM(3124), SITE(141580))) ? 4.6 : 9.0)), get(l_91730, NM(128), SITE(141581)), Value((num(({ const Value t224621 = get(l_91730, NM(3124), SITE(141582)); !t224621.none() ? t224621 : Value(0.34); })) * num(on13_91731))), sl_91733}; invoke(t224619, NM(826), SITE(141583), t224620, uint32_t(5)); }); });
if (truthy(get(l_91730, NM(266), SITE(141584)))) {
(void)({ const Value t224622 = self; ({ const Value t224623[] = {f15628(get(l_91730, NM(221), SITE(141585)), O2_91726), y_91734, get(l_91730, NM(128), SITE(141586)), on13_91731}; invoke(t224622, NM(1026), SITE(141587), t224623, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t224624(get(q2_91725, NM(881), SITE(141588))); t224624.next();) { Value p_91738 = t224624.now();
if ((less(get(K_91719, NM(1314), SITE(141589)), Value(0.1), 1) && less(dark5_91723, Value(0.2), 1))) {
{
Value e_91739 = f15628(get(p_91738, NM(221), SITE(141590)), O2_91726); double d_91740 = ({ double t224627 = ({ Value t224625 = element(e_91739, 0.0); (num(t224625) - num(element(get(self, NM(805), SITE(141591)), 0.0))); }); Jhypot(t224627, ({ Value t224626 = element(e_91739, 2.0); (num(t224626) - num(element(get(self, NM(805), SITE(141592)), 2.0))); })); });
if (((d_91740 > 8.0) && (d_91740 < 260.0))) {
{
double a2_91741 = ({ double t224630 = ({ double t224628 = (0.9 * num(dark5_91723)); (t224628 * num(get(K_91719, NM(1314), SITE(141593)))); }); (t224630 * (1.0 - num(({ const Value t224629[] = {Value(d_91740), Value(120.0), Value(260.0)}; call(G.ease_225, undefined, t224629, uint32_t(3)); })))); });
(void)({ const Value t224631 = self; ({ const Value t224632[] = {e_91739, Value((0.16 + (d_91740 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_91741)}; invoke(t224631, NM(826), SITE(141594), t224632, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141595)))) {
(void)({ const Value t224633 = self; ({ const Value t224634[] = {e_91739, Value((0.05 + (d_91740 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_91741 * 0.6)), get(self, NM(824), SITE(141596))}; invoke(t224633, NM(1458), SITE(141597), t224634, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t224635(({ const Value t224636 = get(q2_91725, NM(3189), SITE(141598)); truthy(t224636) ? t224636 : Value(array()); })); t224635.next();) { Value m3_91742 = t224635.now();
{
Value n3_91743 = ({ const Value t224642 = ({ Value t224638; t224638 = ({ const Value t224639 = get(self, NM(4), SITE(141599)); const Value t224640 = get(t224639, NM(1655), SITE(141600)); if (t224640.none()) goto L224637; ({ const Value t224641[] = {get(m3_91742, NM(77), SITE(141601))}; call(t224640, t224639, t224641, uint32_t(1)); }); }); L224637: t224638; }); !t224642.none() ? t224642 : Value(0.0); });
(void)({ const Value t224643 = self; ({ const Value t224644[] = {f15628(element(get(m3_91742, NM(221), SITE(141602)), n3_91743), O2_91726), Value(0.55), ({ Value t224645 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t224645, (equal(n3_91743, Value(2.0)) ? 0.0 : (equal(n3_91743, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t224643, NM(259), SITE(141603), t224644, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_91721; undefined; });
(void)({ time_91722; undefined; });
return undefined;
}
// at 134923
Value w15662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91985 = c[0]; Value h4_91986 = c[1]; Value t225149 = c[2]; if (t225149.undef()) t225149 = Value(0.0); Value o_91987 = t225149; 
double z_91988 = Jmax(8.0, (num(get(self, NM(108), SITE(141982))) - num(b_91985))); double u0_91989 = (({ double t225150 = G.F4_4122; (t225150 * num(get(self, NM(4), SITE(141983)))); }) / z_91988);
return listed({Value((({ double t225151 = G.F4_4122; (t225151 * (num(get(self, NM(4), SITE(141984))) - num(o_91987))); }) / z_91988)), Value(({ Value t225154 = ({ const Value t225152 = self; ({ const Value t225153[] = {Value(u0_91989)}; invoke(t225152, NM(13), SITE(141985), t225153, uint32_t(1)); }); }); (num(t225154) - ((G.F4_4122 * num(h4_91986)) / z_91988)); }))});
}
// l 134941
Value w15670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92010 = c[0]; Value t225188 = c[1]; if (t225188.undef()) t225188 = Value(0.4); Value w_92011 = t225188; Value t225189 = c[2]; if (t225189.undef()) t225189 = TX(1424); Value col_92012 = t225189; Value t225190 = c[3]; if (t225190.undef()) t225190 = Value(0.8); Value a2_92013 = t225190; Value t225191 = c[4]; if (t225191.undef()) t225191 = Value(0.0); Value o_92014 = t225191; 
(void)({ const Value t225192 = get(self, NM(633), SITE(142000)); ({ const Value t225193[] = {({ const Value t225194 = self; ({ const Value t225195[] = {t_92010, Value(false), o_92014}; invoke(t225194, NM(217), SITE(142001), t225195, uint32_t(3)); }); }), w_92011, col_92012, a2_92013}; invoke(t225192, NM(183), SITE(142002), t225193, uint32_t(4)); }); });
return undefined;
}
// door 135706
Value w15738(const Call& c) { (void)c;     Value D9_92309 = c[0]; 
(void)({ const Value t226259 = D9_92309; ({ const Value t226260[] = {TX(13563), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t226259, NM(181), SITE(142546), t226260, uint32_t(2)); }); });
(void)({ const Value t226261 = D9_92309; ({ const Value t226262[] = {TX(13563), Value(0.4), TX(1424), Value(0.7)}; invoke(t226261, NM(47), SITE(142547), t226262, uint32_t(4)); }); });
(void)({ const Value t226263 = D9_92309; ({ const Value t226264[] = {TX(13564), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t226263, NM(183), SITE(142548), t226264, uint32_t(4)); }); });
(void)({ const Value t226265 = D9_92309; ({ const Value t226266[] = {TX(13565), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t226265, NM(181), SITE(142549), t226266, uint32_t(4)); }); });
(void)({ const Value t226267 = D9_92309; ({ const Value t226268[] = {TX(13566), TX(1424), Value(0.85), Value(1.5)}; invoke(t226267, NM(181), SITE(142550), t226268, uint32_t(4)); }); });
(void)({ const Value t226269 = D9_92309; ({ const Value t226270[] = {TX(13567), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t226269, NM(181), SITE(142551), t226270, uint32_t(4)); }); });
(void)({ const Value t226271 = D9_92309; ({ const Value t226272[] = {TX(13567), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(3.0)}; invoke(t226271, NM(236), SITE(142552), t226272, uint32_t(3)); }); });
(void)({ const Value t226273 = D9_92309; ({ const Value t226274[] = {TX(13568), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t226273, NM(181), SITE(142553), t226274, uint32_t(2)); }); });
(void)({ const Value t226275 = D9_92309; ({ const Value t226276[] = {TX(13568), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t226275, NM(47), SITE(142554), t226276, uint32_t(4)); }); });
return undefined;
}
// crank5 136314
Value w15777(const Call& c) { (void)c;     Value D9_92432 = c[0]; Value b_92433 = c[1]; Value h4_92434 = c[2]; Value x_92435 = c[3]; Value y_92436 = c[4]; Value t227042 = c[5]; if (t227042.undef()) t227042 = TX(2549); Value col_92437 = t227042; 
(void)({ const Value t227043 = D9_92432; ({ const Value t227044[] = {({ const Value t227045 = D9_92432; ({ const Value t227046[] = {b_92433, h4_92434, Value(2.4)}; invoke(t227045, NM(15), SITE(142920), t227046, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t227043, NM(181), SITE(142921), t227044, uint32_t(4)); }); });
(void)({ const Value t227047 = D9_92432; ({ const Value t227048[] = {({ const Value t227049 = D9_92432; ({ const Value t227050[] = {b_92433, h4_92434, Value(2.4)}; invoke(t227049, NM(15), SITE(142922), t227050, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t227047, NM(47), SITE(142923), t227048, uint32_t(5)); }); });
(void)({ const Value t227051 = D9_92432; ({ const Value t227052[] = {listed({listed({b_92433, h4_92434}), listed({add(b_92433, x_92435), add(h4_92434, y_92436)})}), Value(1.7), col_92437, Value(1.0), Value(3.0)}; invoke(t227051, NM(183), SITE(142924), t227052, uint32_t(5)); }); });
(void)({ const Value t227053 = D9_92432; ({ const Value t227054[] = {({ const Value t227055 = D9_92432; ({ const Value t227056[] = {add(b_92433, x_92435), add(h4_92434, y_92436), Value(2.0)}; invoke(t227055, NM(15), SITE(142925), t227056, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t227053, NM(181), SITE(142926), t227054, uint32_t(4)); }); });
(void)({ const Value t227057 = D9_92432; ({ const Value t227058[] = {({ const Value t227059 = D9_92432; ({ const Value t227060[] = {add(b_92433, x_92435), add(h4_92434, y_92436), Value(2.0)}; invoke(t227059, NM(15), SITE(142927), t227060, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t227057, NM(47), SITE(142928), t227058, uint32_t(5)); }); });
return undefined;
}
// whole2 136634
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value i_92502 = c[0]; Value C5_92503 = c[1]; Value m3_92504 = c[2]; Value half5_92505 = c[3]; Value a2_92506 = c[4]; Value b_92507 = c[5]; Value at14_92508 = c[6]; Value s2_92509 = c[7]; 
Value L3_92510 = ({ const Value t227412 = ({ const Value t227411[] = {i_92502, C5_92503}; call(G.small_189, undefined, t227411, uint32_t(2)); }); ({ const Value t227413[] = {Value(function(w15798, "", 1, {}, 2))}; invoke(t227412, NM(52), SITE(143115), t227413, uint32_t(1)); }); });
Value best2_92512 = m3_92504; double low9_92513 = f15799(m3_92504, L3_92510, half5_92505);
if (!truthy(low9_92513)) {
return m3_92504;
}
{ double d_92519 = 0.1;
for (; (d_92519 <= 4.5); (void)(d_92519 = (d_92519 + 0.1))) {
for (Walk t227415(listed({add(m3_92504, Value((num(s2_92509) * d_92519))), Value((num(m3_92504) - (num(s2_92509) * d_92519)))})); t227415.next();) { Value v_92520 = t227415.now();
{
if (((less(v_92520, a2_92506, 0) || less(v_92520, b_92507, 1)) || ((!equal(at14_92508, null) && ({ double t227416 = (num(s2_92509) * num(v_92520)); (t227416 < (num(s2_92509) * num(at14_92508))); })) && ({ double t227417 = (num(s2_92509) * num(v_92520)); (t227417 < (num(s2_92509) * num(m3_92504))); })))) {
continue;
}
double n3_92521 = f15799(v_92520, L3_92510, half5_92505);
if ((n3_92521 < low9_92513)) {
{
(void)(low9_92513 = n3_92521);
(void)(best2_92512 = v_92520);
}
}
}
}
} }
return best2_92512;
}
// quiet 136679
Value w15806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t227442 = G.ADDED_193; element(t227442, ({ Value t227440; t227440 = ({ const Value t227441 = get(self, NM(930), SITE(143140)); if (t227441.none()) goto L227439; get(t227441, NM(110), SITE(143141)); }); L227439: t227440; })); })));
}
// clip 138014
Value w15935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93078 = c[0]; Value u_93079 = c[1]; 
Value K_93080 = get(p_93078, NM(442), SITE(144213)); Value n3_93081 = lengthOf(K_93080, SITE(144214));
double i_93082 = 0.0;
while ((({ double t228841 = i_93082; (t228841 < (num(n3_93081) - 2.0)); }) && less(get(element(K_93080, (i_93082 + 1.0)), NM(122), SITE(144215)), u_93079, 2))) {
(i_93082 = (i_93082 + 1.0));
}
Value a2_93083 = element(K_93080, i_93082); Value b_93084 = element(K_93080, (i_93082 + 1.0)); double h4_93085 = ({ Value t228842 = get(b_93084, NM(122), SITE(144216)); (num(t228842) - num(get(a2_93083, NM(122), SITE(144217)))); }); Value f3_93086 = ({ const Value t228843[] = {Value(((num(u_93079) - num(get(a2_93083, NM(122), SITE(144218)))) / h4_93085))}; call(G.clamp18_4206, undefined, t228843, uint32_t(1)); }); Value z_93087 = element(K_93080, (i_93082 - 1.0)); Value e_93088 = element(K_93080, (i_93082 + 2.0)); double f22_93089 = (num(f3_93086) * num(f3_93086)); double f32_93090 = (f22_93089 * num(f3_93086));
{ double j_93091 = 0.0;
for (; (j_93091 < 15.0); (j_93091 = (j_93091 + 1.0))) {
{
Value v0_93092 = ({ Value t228845 = get(a2_93083, NM(167), SITE(144219)); element(t228845, j_93091); }); Value v1_93093 = ({ Value t228846 = get(b_93084, NM(167), SITE(144220)); element(t228846, j_93091); }); double d_93094 = ((num(v1_93093) - num(v0_93092)) / h4_93085);
double m0_93095 = 0.0; double m1_93096 = 0.0;
if (truthy(z_93087)) {
{
double q2_93098 = ({ double t228849 = (num(v0_93092) - num(({ Value t228847 = get(z_93087, NM(167), SITE(144221)); element(t228847, j_93091); }))); (t228849 / ({ Value t228848 = get(a2_93083, NM(122), SITE(144222)); (num(t228848) - num(get(z_93087, NM(122), SITE(144223)))); })); });
if (((q2_93098 * d_93094) > 0.0)) {
(void)(m0_93095 = (((2.0 * q2_93098) * d_93094) / (q2_93098 + d_93094)));
}
}
}
if (truthy(e_93088)) {
{
double q2_93099 = ({ double t228852 = (num(({ Value t228850 = get(e_93088, NM(167), SITE(144224)); element(t228850, j_93091); })) - num(v1_93093)); (t228852 / ({ Value t228851 = get(e_93088, NM(122), SITE(144225)); (num(t228851) - num(get(b_93084, NM(122), SITE(144226)))); })); });
if (((q2_93099 * d_93094) > 0.0)) {
(void)(m1_93096 = (((2.0 * q2_93099) * d_93094) / (q2_93099 + d_93094)));
}
}
}
double v_93097 = ({ double t228856 = ({ double t228855 = ({ double t228854 = ((((2.0 * f32_93090) - (3.0 * f22_93089)) + 1.0) * num(v0_93092)); (t228854 + ({ double t228853 = (num(add(Value((f32_93090 - (2.0 * f22_93089))), f3_93086)) * h4_93085); (t228853 * m0_93095); })); }); (t228855 + (((3.0 * f22_93089) - (2.0 * f32_93090)) * num(v1_93093))); }); (t228856 + (((f32_93090 - f22_93089) * h4_93085) * m1_93096)); });
if (({ double t228857 = j_93091; (t228857 < G.N7_4241); })) {
(void)({ Value t228859 = get(self, NM(115), SITE(144227)); ({ const double t228858 = v_93097; put(t228859, Value(j_93091), Value(t228858)); t228858; }); });
} else {
if ((j_93091 == 13.0)) {
(void)({ const Value t228860 = add(get(p_93078, NM(7), SITE(144228)), Value(v_93097)); set(self, NM(7), t228860, SITE(144229)); t228860; });
} else {
(void)({ const double t228861 = v_93097; set(self, NM(644), Value(t228861), SITE(144230)); t228861; });
}
}
}
} }
(void)({ Value t228863 = get(self, NM(115), SITE(144231)); ({ const double t228862 = 0.0; put(t228863, Value(G.N7_4241), Value(t228862)); t228862; }); });
if (truthy(get(p_93078, NM(457), SITE(144232)))) {
(void)({ const Value t228864 = get(self, NM(77), SITE(144233)); ({ const Value t228865[] = {get(self, NM(115), SITE(144234))}; invoke(t228864, NM(179), SITE(144235), t228865, uint32_t(1)); }); });
} else {
(void)({ const Value t228866 = self; ({ const Value t228867[] = {Value((num(u_93079) / 0.25))}; invoke(t228866, NM(400), SITE(144236), t228867, uint32_t(1)); }); });
}
(void)({ const Value t228868 = (less(f3_93086, Value(0.5), 0) ? get(a2_93083, NM(2469), SITE(144237)) : get(b_93084, NM(2469), SITE(144238))); set(self, NM(2469), t228868, SITE(144239)); t228868; });
return undefined;
}
// function 138345
Value w15947(const Call& c) { (void)c;   const Value w_93130 = c.fn->held_()[0];  Value s2_93131 = c[0]; 
(void)({ const Value t228889 = w_93130; set(s2_93131, NM(57), t228889, SITE(144248)); t228889; });
return undefined;
}
// reset 138447
Value w15956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228990 = self; invoke(t228990, NM(178), SITE(144363), nullptr, uint32_t(0)); });
(void)({ const double t228991 = 0.0; set(get(self, NM(129), SITE(144364)), NM(54), Value(t228991), SITE(144365)); t228991; });
(void)({ const Value t229000 = ({ const Value t228999 = ({ const Value t228998 = ({ const Value t228997 = ({ const Value t228996 = ({ const Value t228995 = ({ const Value t228994 = ({ const Value t228993 = ({ const Value t228992 = null; set(self, NM(698), t228992, SITE(144366)); t228992; }); set(self, NM(1659), t228993, SITE(144367)); t228993; }); set(self, NM(2095), t228994, SITE(144368)); t228994; }); set(self, NM(2858), t228995, SITE(144369)); t228995; }); set(self, NM(2071), t228996, SITE(144370)); t228996; }); set(self, NM(82), t228997, SITE(144371)); t228997; }); set(self, NM(2021), t228998, SITE(144372)); t228998; }); set(self, NM(1773), t228999, SITE(144373)); t228999; }); set(self, NM(1982), t229000, SITE(144374)); t229000; });
(void)({ const double t229001 = (-1.0); set(self, NM(3423), Value(t229001), SITE(144375)); t229001; });
(void)({ const double t229021 = ({ const double t229020 = ({ const double t229019 = ({ const double t229018 = ({ const double t229017 = ({ const double t229016 = ({ const double t229015 = ({ const double t229014 = ({ const double t229013 = ({ const double t229012 = ({ const double t229011 = ({ const double t229010 = ({ const double t229009 = ({ const double t229008 = ({ const double t229007 = ({ const double t229006 = ({ const double t229005 = ({ const double t229004 = ({ const double t229003 = ({ const double t229002 = 0.0; set(self, NM(479), Value(t229002), SITE(144376)); t229002; }); set(self, NM(3424), Value(t229003), SITE(144377)); t229003; }); set(self, NM(3425), Value(t229004), SITE(144378)); t229004; }); set(self, NM(3426), Value(t229005), SITE(144379)); t229005; }); set(self, NM(911), Value(t229006), SITE(144380)); t229006; }); set(self, NM(237), Value(t229007), SITE(144381)); t229007; }); set(self, NM(3427), Value(t229008), SITE(144382)); t229008; }); set(self, NM(1279), Value(t229009), SITE(144383)); t229009; }); set(self, NM(3428), Value(t229010), SITE(144384)); t229010; }); set(self, NM(3429), Value(t229011), SITE(144385)); t229011; }); set(self, NM(3430), Value(t229012), SITE(144386)); t229012; }); set(self, NM(3431), Value(t229013), SITE(144387)); t229013; }); set(self, NM(202), Value(t229014), SITE(144388)); t229014; }); set(self, NM(3432), Value(t229015), SITE(144389)); t229015; }); set(self, NM(1206), Value(t229016), SITE(144390)); t229016; }); set(self, NM(2241), Value(t229017), SITE(144391)); t229017; }); set(self, NM(3433), Value(t229018), SITE(144392)); t229018; }); set(self, NM(1318), Value(t229019), SITE(144393)); t229019; }); set(self, NM(3434), Value(t229020), SITE(144394)); t229020; }); set(self, NM(2196), Value(t229021), SITE(144395)); t229021; });
(void)({ const double t229023 = ({ const double t229022 = (-1.0); set(self, NM(1122), Value(t229022), SITE(144396)); t229022; }); set(self, NM(35), Value(t229023), SITE(144397)); t229023; });
(void)({ const double t229024 = 0.0; set(self, NM(945), Value(t229024), SITE(144398)); t229024; });
(void)({ const bool t229025 = false; set(self, NM(1408), Value(t229025), SITE(144399)); t229025; });
(void)({ const bool t229030 = ({ const bool t229029 = ({ const bool t229028 = ({ const bool t229027 = ({ const bool t229026 = false; set(self, NM(371), Value(t229026), SITE(144400)); t229026; }); set(self, NM(2008), Value(t229027), SITE(144401)); t229027; }); set(self, NM(2007), Value(t229028), SITE(144402)); t229028; }); set(self, NM(2340), Value(t229029), SITE(144403)); t229029; }); set(self, NM(350), Value(t229030), SITE(144404)); t229030; });
(void)({ const bool t229031 = true; set(self, NM(3435), Value(t229031), SITE(144405)); t229031; });
(void)({ const double t229032 = 99.0; set(self, NM(3436), Value(t229032), SITE(144406)); t229032; });
(void)({ const double t229037 = ({ const double t229036 = ({ const double t229035 = ({ const double t229034 = ({ const double t229033 = (-1.0); set(self, NM(3437), Value(t229033), SITE(144407)); t229033; }); set(self, NM(1811), Value(t229034), SITE(144408)); t229034; }); set(self, NM(3438), Value(t229035), SITE(144409)); t229035; }); set(self, NM(3439), Value(t229036), SITE(144410)); t229036; }); set(self, NM(3440), Value(t229037), SITE(144411)); t229037; });
Value p_93167 = get(self, NM(2408), SITE(144412));
(void)({ const double t229047 = ({ const double t229046 = ({ const double t229045 = ({ const double t229044 = ({ const double t229043 = ({ const double t229042 = ({ const double t229041 = ({ const double t229040 = ({ const double t229039 = ({ const double t229038 = 0.0; set(p_93167, NM(819), Value(t229038), SITE(144413)); t229038; }); set(p_93167, NM(2217), Value(t229039), SITE(144414)); t229039; }); set(p_93167, NM(3418), Value(t229040), SITE(144415)); t229040; }); set(p_93167, NM(3441), Value(t229041), SITE(144416)); t229041; }); set(p_93167, NM(1087), Value(t229042), SITE(144417)); t229042; }); set(p_93167, NM(645), Value(t229043), SITE(144418)); t229043; }); set(p_93167, NM(3442), Value(t229044), SITE(144419)); t229044; }); set(p_93167, NM(3417), Value(t229045), SITE(144420)); t229045; }); set(p_93167, NM(3443), Value(t229046), SITE(144421)); t229046; }); set(p_93167, NM(169), Value(t229047), SITE(144422)); t229047; });
(void)({ const bool t229048 = true; set(p_93167, NM(1102), Value(t229048), SITE(144423)); t229048; });
return undefined;
}
// breath 138995
Value w16001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93438 = c[0]; Value dt_93439 = c[1]; Value v_93440 = c[2]; 
Value g_93441 = get(self, NM(3159), SITE(145255)); Value i_93442 = get(self, NM(3421), SITE(145256)); bool run9_93443 = (less(get(t_93438, NM(2322), SITE(145257)), Value(0.0), 1) && less(get(t_93438, NM(1840), SITE(145258)), Value(0.0), 1)); double n3_93444 = ({ Value t230147 = ({ const Value t230145 = get(t_93438, NM(0), SITE(145259)); truthy(t230145) ? t230145 : Value(0.0); }); (num(t230147) / num(({ const Value t230146 = get(i_93442, NM(1845), SITE(145260)); truthy(t230146) ? t230146 : Value(6000.0); }))); }); Value ped_93445 = ({ const Value t230149 = ({ const Value t230148 = get(t_93438, NM(2647), SITE(145261)); !t230148.none() ? t230148 : get(t_93438, NM(547), SITE(145262)); }); !t230149.none() ? t230149 : Value(0.0); }); Value pops_93446 = ({ const Value t230150 = get(get(self, NM(128), SITE(145263)), NM(3477), SITE(145264)); truthy(t230150) ? t230150 : Value(0.0); });
(void)({ const double t230152 = Jmax(0.0, ({ Value t230151 = get(self, NM(3432), SITE(145265)); (num(t230151) - (num(dt_93439) * 5.0)); })); set(self, NM(3432), Value(t230152), SITE(145266)); t230152; });
(void)({ const double t230154 = Jmax(0.0, ({ Value t230153 = get(self, NM(202), SITE(145267)); (num(t230153) - (num(dt_93439) * 6.0)); })); set(self, NM(202), Value(t230154), SITE(145268)); t230154; });
(void)({ const double t230156 = Jmax(0.0, ({ Value t230155 = get(self, NM(3430), SITE(145269)); (num(t230155) - (num(dt_93439) * 3.0)); })); set(self, NM(3430), Value(t230156), SITE(145270)); t230156; });
(void)({ const Value t230158 = (run9_93443 ? add(({ const Value t230157 = get(self, NM(2136), SITE(145271)); truthy(t230157) ? t230157 : Value(0.0); }), dt_93439) : Value(0.0)); set(self, NM(2136), t230158, SITE(145272)); t230158; });
if (!run9_93443) {
{
(void)({ const double t230159 = 0.0; set(self, NM(3424), Value(t230159), SITE(145273)); t230159; });
return undefined;
}
}
Value cold3_93447 = ({ const Value t230160[] = {Value(((52.0 - num(({ const Value t230161 = get(t_93438, NM(2515), SITE(145274)); !t230161.none() ? t230161 : Value(80.0); }))) / 30.0))}; call(G.clamp18_4206, undefined, t230160, uint32_t(1)); });
if (((less(cold3_93447, Value(0.0), 1) && less(v_93440, Value(12.0), 0)) && !truthy(get(i_93442, NM(2022), SITE(145275))))) {
{ Value k_93450 = ({ const Value t230163 = self; ({ const Value t230164[] = {Value(5.0), Value(((7.0 * num(cold3_93447)) + (4.0 * n3_93444))), dt_93439}; invoke(t230163, NM(2797), SITE(145276), t230164, uint32_t(3)); }); });
for (; truthy(({ const double t230165 = num(k_93450); k_93450 = Value((t230165 - 1.0)); t230165; })); ) {
(void)({ const Value t230166 = self; ({ const Value t230167[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_93447)}; invoke(t230166, NM(3447), SITE(145277), t230167, uint32_t(3)); }); });
} }
}
if (truthy(get(i_93442, NM(2022), SITE(145278)))) {
{
Value lack_93451 = ({ const Value t230168[] = {Value((1.1 - ({ Value t230171 = ({ const Value t230169 = get(t_93438, NM(1914), SITE(145279)); truthy(t230169) ? t230169 : Value(0.0); }); (num(t230171) / Jmax(0.3, num(({ const Value t230170 = get(i_93442, NM(1914), SITE(145280)); truthy(t230170) ? t230170 : Value(1.0); })))); })))}; call(G.clamp18_4206, undefined, t230168, uint32_t(1)); }); double soot_93452 = ({ double t230172 = (num(ped_93445) * (0.12 + (0.88 * num(lack_93451)))); (t230172 * (equal(get(self, NM(56), SITE(145281)), TX(1285)) ? 1.0 : 0.35)); });
if ((soot_93452 > 0.05)) {
{ Value k_93453 = ({ const Value t230174 = self; ({ const Value t230175[] = {Value(5.0), Value((34.0 * soot_93452)), dt_93439}; invoke(t230174, NM(2797), SITE(145282), t230175, uint32_t(3)); }); });
for (; truthy(({ const double t230176 = num(k_93453); k_93453 = Value((t230176 - 1.0)); t230176; })); ) {
(void)({ const Value t230177 = self; ({ const Value t230178[] = {Value(2.0), Value((1.3 + soot_93452)), Value((0.55 + (0.7 * soot_93452))), Value((1.0 + n3_93444))}; invoke(t230177, NM(3447), SITE(145283), t230178, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_93442, NM(56), SITE(145284)), TX(3614)) && equal(get(self, NM(909), SITE(145285)), Value(61.0)))) {
{
(void)({ const double t230183 = ((less(ped_93445, Value(0.08), 0) && (n3_93444 > 0.3)) ? Jmin(1.0, num(({ Value t230180 = ({ const Value t230179 = get(self, NM(3478), SITE(145286)); truthy(t230179) ? t230179 : Value(0.0); }); add(t230180, Value((num(dt_93439) * 0.3))); }))) : Jmax(0.0, ({ Value t230182 = ({ const Value t230181 = get(self, NM(3478), SITE(145287)); truthy(t230181) ? t230181 : Value(0.0); }); (num(t230182) - (num(dt_93439) * 0.7)); }))); set(self, NM(3478), Value(t230183), SITE(145288)); t230183; });
Value rich_93454 = (less(ped_93445, Value(0.08), 1) ? get(self, NM(3478), SITE(145289)) : Value(0.0));
{ Value k_93455 = ({ const Value t230185 = self; ({ const Value t230186[] = {Value(5.0), Value(({ double t230188 = ({ double t230187 = (7.0 + (12.0 * num(cold3_93447))); (t230187 + ((10.0 * n3_93444) * (0.4 + (0.6 * num(ped_93445))))); }); (t230188 + (30.0 * num(rich_93454))); })), dt_93439}; invoke(t230185, NM(2797), SITE(145290), t230186, uint32_t(3)); }); });
for (; truthy(({ const double t230189 = num(k_93455); k_93455 = Value((t230189 - 1.0)); t230189; })); ) {
(void)({ const Value t230190 = self; ({ const Value t230191[] = {Value(8.0), add(({ const Value t230192[] = {Value(1.3), Value(2.3)}; call(G.between3_3469, undefined, t230192, uint32_t(2)); }), rich_93454), Value(({ double t230193 = (1.0 + (0.4 * num(cold3_93447))); (t230193 + (0.5 * num(rich_93454))); }))}; invoke(t230190, NM(3447), SITE(145291), t230191, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_93442, NM(56), SITE(145292)), TX(3614))) {
{ Value k_93456 = ({ const Value t230195 = self; ({ const Value t230196[] = {Value(5.0), Value((5.0 + (9.0 * n3_93444))), dt_93439}; invoke(t230195, NM(2797), SITE(145293), t230196, uint32_t(3)); }); });
for (; truthy(({ const double t230197 = num(k_93456); k_93456 = Value((t230197 - 1.0)); t230197; })); ) {
(void)({ const Value t230198 = self; ({ const Value t230199[] = {Value(4.0), ({ const Value t230200[] = {Value(1.2), Value(2.2)}; call(G.between3_3469, undefined, t230200, uint32_t(2)); }), Value((0.9 + (less(cold3_93447, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t230198, NM(3447), SITE(145294), t230199, uint32_t(3)); }); });
} }
}
}
bool lift6_93448 = (less(get(self, NM(3424), SITE(145295)), Value(0.5), 1) && less(ped_93445, Value(0.12), 0)); bool shift_93449 = (less(get(t_93438, NM(2387), SITE(145296)), Value(0.0), 1) && !truthy(get(self, NM(3479), SITE(145297))));
(void)({ const bool t230201 = (less(ped_93445, Value(0.08), 0) && (n3_93444 > 0.55)); set(self, NM(479), Value(t230201), SITE(145298)); t230201; });
if (less(get(t_93438, NM(202), SITE(145299)), Value(0.0), 1)) {
(void)({ const double t230203 = ({ Value t230202 = get(self, NM(202), SITE(145300)); Jmax(num(t230202), num(get(t_93438, NM(202), SITE(145301)))); }); set(self, NM(202), Value(t230203), SITE(145302)); t230203; });
} else {
if (truthy(({ const Value t230207 = pops_93446; !truthy(t230207) ? t230207 : ({ const Value t230206 = ({ const Value t230205 = get(self, NM(479), SITE(145303)); !truthy(t230205) ? t230205 : Value(({ Value t230204 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230204, Value(((num(dt_93439) * 7.0) * num(pops_93446))), 0); })); }); truthy(t230206) ? t230206 : Value(((shift_93449 && (n3_93444 > 0.7)) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t230209 = ({ const Value t230208[] = {Value(0.4), Value(1.0)}; call(G.between3_3469, undefined, t230208, uint32_t(2)); }); set(self, NM(202), t230209, SITE(145304)); t230209; });
if (less(get(self, NM(202), SITE(145305)), Value(0.7), 1)) {
(void)({ const Value t230210 = self; ({ const Value t230211[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t230210, NM(3447), SITE(145306), t230211, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_93448 && equal(get(i_93442, NM(2021), SITE(145307)), TX(2726))) && less(get(t_93438, NM(1914), SITE(145308)), Value(0.35), 1)) && !truthy(get(i_93442, NM(2022), SITE(145309))))) {
{ double k_93457 = 0.0;
for (; (k_93457 < 4.0); (k_93457 = (k_93457 + 1.0))) {
(void)({ const Value t230213 = self; ({ const Value t230214[] = {Value(7.0), ({ Value t230215 = get(self, NM(222), SITE(145310)); add(t230215, (less(get(get(self, NM(128), SITE(145314)), NM(1916), SITE(145315)), Value(1.0), 1) ? Value((num(get(g_93441, NM(532), SITE(145311))) - 0.5)) : get(get(self, NM(128), SITE(145312)), NM(1916), SITE(145313)))); }), Value(0.5), ({ double t230216 = (num(v_93440) - 1.0); add(Value(t230216), call(G.bi_3468, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3467, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t230213, NM(795), SITE(145316), t230214, uint32_t(7)); }); });
} }
}
(void)({ const double t230218 = Jmax(num(ped_93445), ({ Value t230217 = get(self, NM(3424), SITE(145317)); (num(t230217) - (num(dt_93439) * 6.0)); })); set(self, NM(3424), Value(t230218), SITE(145318)); t230218; });
(void)({ const bool t230219 = less(get(t_93438, NM(2387), SITE(145319)), Value(0.0), 1); set(self, NM(3479), Value(t230219), SITE(145320)); t230219; });
if (less(get(self, NM(3431), SITE(145321)), Value(0.0), 1)) {
{
(void)({ const Value t230220 = self; const Value t230222 = get(t230220, NM(3431), SITE(145322)); const double t230223 = (num(t230222) - (num(dt_93439) * 0.9)); set(t230220, NM(3431), Value(t230223), SITE(145323)); t230223; });
if ((less(get(self, NM(3431), SITE(145324)), Value(0.72), 1) || (less(get(self, NM(3431), SITE(145325)), Value(0.2), 1) && less(get(self, NM(3431), SITE(145326)), Value(0.42), 0)))) {
{ Value k_93458 = ({ const Value t230225 = self; ({ const Value t230226[] = {Value(6.0), Value(60.0), dt_93439}; invoke(t230225, NM(2797), SITE(145327), t230226, uint32_t(3)); }); });
for (; truthy(({ const double t230227 = num(k_93458); k_93458 = Value((t230227 - 1.0)); t230227; })); ) {
(void)({ const Value t230228 = self; ({ const Value t230229[] = {Value(1.0), ({ Value t230230 = get(self, NM(222), SITE(145328)); add(t230230, Value((equal(get(self, NM(56), SITE(145331)), TX(1226)) ? (num(get(self, NM(1118), SITE(145329))) * 0.6) : (num(get(g_93441, NM(359), SITE(145330))) - 0.6)))); }), Value((num(get(g_93441, NM(428), SITE(145332))) * 0.72)), Value(({ double t230231 = (num(v_93440) - 1.5); (t230231 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230232[] = {Value(6.0), Value(9.0)}; call(G.between3_3469, undefined, t230232, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t230228, NM(795), SITE(145333), t230229, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 139886
Value w16050(const Call& c) { (void)c;   const Value x_93869 = c.fn->held_()[0]; const Value at14_93896 = c.fn->held_()[1];  Value p_93911 = c[0]; Value n3_93912 = c[1]; 
return (truthy(n3_93912) ? ({ const Value t231457 = x_93869; ({ Arr* t231458 = array(1); spread(t231458, ({ Arr* t231459 = array(1); spread(t231459, p_93911); const Value t231459r = call(at14_93896, undefined, t231459->a, uint32_t(t231459->n)); keep(t231459); t231459r; })); const Value t231458r = invoke(t231457, NM(165), SITE(146484), t231458->a, uint32_t(t231458->n)); keep(t231458); t231458r; }); }) : ({ const Value t231460 = x_93869; ({ Arr* t231461 = array(1); spread(t231461, ({ Arr* t231462 = array(1); spread(t231462, p_93911); const Value t231462r = call(at14_93896, undefined, t231462->a, uint32_t(t231462->n)); keep(t231462); t231462r; })); const Value t231461r = invoke(t231460, NM(166), SITE(146485), t231461->a, uint32_t(t231461->n)); keep(t231461); t231461r; }); }));
}
// function 140342
Value w16081(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94082 = c.fn->held_()[0];  Value i_94086 = c[0]; 
return Value(((num(({ const Value t232105[] = {add(Value((num(n3_94082) * 7.0)), i_94086)}; call(G.rand_4288, undefined, t232105, uint32_t(1)); })) * 2.0) - 1.0));
}
// sparks 140687
Value w16101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94360 = c[0]; Value q2_94361 = c[1]; 
Value f3_94362 = get(self, NM(509), SITE(147540));
if (!truthy(({ Value t232650; t232650 = ({ const Value t232651 = f3_94362; if (t232651.none()) goto L232649; get(t232651, NM(988), SITE(147541)); }); L232649: t232650; }))) {
return undefined;
}
Value l_94363 = get(A3_94360, NM(3316), SITE(147542)); Value e_94364 = get(A3_94360, NM(805), SITE(147543));
double n3_94365 = 0.0; double mx_94366 = 0.0; double my_94367 = 0.0; double mz_94368 = 0.0;
for (Walk t232652((truthy(({ const Value t232653 = get(self, NM(1615), SITE(147548)); !truthy(t232653) ? t232653 : Value(!truthy(get(self, NM(94), SITE(147549)))); })) ? listed({get(f3_94362, NM(988), SITE(147544)), get(get(self, NM(1615), SITE(147545)), NM(988), SITE(147546))}) : listed({get(f3_94362, NM(988), SITE(147547))}))); t232652.next();) { Value K_94369 = t232652.now();
{ double i_94370 = 0.0;
for (; ({ double t232655 = i_94370; less(Value(t232655), lengthOf(K_94369, SITE(147550)), 0); }); (void)(i_94370 = (i_94370 + 6.0))) {
{
if (!less(element(K_94369, (i_94370 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_94371 = ({ Value t232656 = element(K_94369, (i_94370 + 4.0)); (num(t232656) / num(element(K_94369, (i_94370 + 5.0)))); }); double s2_94372 = (i_94370 / 6.0); double age2_94373 = ({ Value t232657 = element(K_94369, (i_94370 + 5.0)); (num(t232657) - num(element(K_94369, (i_94370 + 4.0)))); }); double sv_94374 = ((num(({ const Value t232658[] = {Value((s2_94372 + 3.0))}; call(G.rand_4288, undefined, t232658, uint32_t(1)); })) - 0.5) * 5.0); Value z_94375 = ({ double t232663 = ((equal(get(self, NM(56), SITE(147560)), TX(2633)) ? (({ double t232660 = (num(({ const Value t232659[] = {Value(s2_94372)}; call(G.rand_4288, undefined, t232659, uint32_t(1)); })) - 0.5); (t232660 * num(get(get(self, NM(128), SITE(147551)), NM(4), SITE(147552)))); }) * 0.8) : (equal(get(self, NM(56), SITE(147559)), TX(6746)) ? (num(get(get(self, NM(128), SITE(147553)), NM(4), SITE(147554))) * 0.42) : (truthy(get(self, NM(1326), SITE(147558))) ? ({ Value t232661 = element(get(self, NM(1326), SITE(147555)), 1.0); (num(t232661) - num(get(get(self, NM(221), SITE(147556)), NM(84), SITE(147557)))); }) : ((num(({ const Value t232662[] = {Value(s2_94372)}; call(G.rand_4288, undefined, t232662, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_94374 * age2_94373) * 0.6)); add(Value(t232663), get(get(self, NM(221), SITE(147561)), NM(84), SITE(147562))); }); Value p_94376 = ({ const Value t232664 = self; ({ const Value t232665[] = {A3_94360, q2_94361, element(K_94369, i_94370), z_94375, Value(Jmax(0.02, num(element(K_94369, (i_94370 + 1.0)))))}; invoke(t232664, NM(53), SITE(147563), t232665, uint32_t(5)); }); }); Value at14_94377 = get(({ const Value t232666 = get(A3_94360, NM(1433), SITE(147564)); ({ const Value t232667[] = {({ Value t232668 = get(q2_94361, NM(53), SITE(147565)); add(t232668, element(K_94369, i_94370)); }), Value(object())}; invoke(t232666, NM(53), SITE(147566), t232667, uint32_t(2)); }); }), NM(95), SITE(147567)); double x_94378 = ({ Value t232669 = element(p_94376, 0.0); (num(t232669) - num(element(e_94364, 0.0))); }); double y_94379 = ({ Value t232670 = element(p_94376, 1.0); (num(t232670) - num(element(e_94364, 1.0))); }); double w_94380 = ({ Value t232671 = element(p_94376, 2.0); (num(t232671) - num(element(e_94364, 2.0))); }); double deep4_94381 = ({ double t232672 = (x_94378 * num(element(get(A3_94360, NM(1670), SITE(147568)), 0.0))); (t232672 + (w_94380 * num(element(get(A3_94360, NM(1670), SITE(147569)), 2.0)))); });
(void)(n3_94365 = (n3_94365 + h4_94371));
(void)(mx_94366 = ({ double t232673 = mx_94366; (t232673 + (num(element(p_94376, 0.0)) * h4_94371)); }));
(void)(my_94367 = ({ double t232674 = my_94367; (t232674 + (num(z_94375) * h4_94371)); }));
(void)(mz_94368 = ({ double t232675 = mz_94368; (t232675 + (num(element(p_94376, 2.0)) * h4_94371)); }));
if (((deep4_94381 < 0.45) || ({ Value t232676 = add(get(A3_94360, NM(3319), SITE(147570)), Value(54.0)); less(t232676, lengthOf(l_94363, SITE(147571)), 1); }))) {
continue;
}
double len2_94382 = (0.014 + (0.01 * num(({ const Value t232677[] = {Value((s2_94372 + 9.0))}; call(G.rand_4288, undefined, t232677, uint32_t(1)); })))); double v_94383 = ({ Value t232680 = element(K_94369, (i_94370 + 2.0)); (num(t232680) - (num(({ const Value t232679 = ({ const Value t232678 = get(f3_94362, NM(167), SITE(147572)); truthy(t232678) ? t232678 : get(self, NM(899), SITE(147573)); }); truthy(t232679) ? t232679 : Value(0.0); })) * 0.7)); }); Value d_94384 = listed({Value(((-((std::sin(num(at14_94377)) * v_94383) + (std::cos(num(at14_94377)) * sv_94374))) * len2_94382)), Value(((-num(element(K_94369, (i_94370 + 3.0)))) * len2_94382)), Value((((std::cos(num(at14_94377)) * v_94383) - (std::sin(num(at14_94377)) * sv_94374)) * len2_94382))}); Value c2_94385 = ((h4_94371 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_94371 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_94371 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_94386 = listed({Value((x_94378 + (num(element(d_94384, 0.0)) / 2.0))), Value((y_94379 + (num(element(d_94384, 1.0)) / 2.0))), Value((w_94380 + (num(element(d_94384, 2.0)) / 2.0)))});
Value X_94387 = listed({Value(({ double t232683 = ({ Value t232681 = element(d_94384, 1.0); (num(t232681) * num(element(m3_94386, 2.0))); }); (t232683 - ({ Value t232682 = element(d_94384, 2.0); (num(t232682) * num(element(m3_94386, 1.0))); })); })), Value(({ double t232686 = ({ Value t232684 = element(d_94384, 2.0); (num(t232684) * num(element(m3_94386, 0.0))); }); (t232686 - ({ Value t232685 = element(d_94384, 0.0); (num(t232685) * num(element(m3_94386, 2.0))); })); })), Value(({ double t232689 = ({ Value t232687 = element(d_94384, 0.0); (num(t232687) * num(element(m3_94386, 1.0))); }); (t232689 - ({ Value t232688 = element(d_94384, 1.0); (num(t232688) * num(element(m3_94386, 0.0))); })); }))});
double r_94388 = ((0.007 + (deep4_94381 * 0.0016)) / Jmax(0.000001, num(({ const Value t232690 = global(NM(14), SITE(147574)); ({ Arr* t232691 = array(1); spread(t232691, X_94387); const Value t232691r = invoke(t232690, NM(1725), SITE(147575), t232691->a, uint32_t(t232691->n)); keep(t232691); t232691r; }); }))));
(void)(X_94387 = ({ const Value t232692 = X_94387; ({ const Value t232693[] = {Value(function(w16102, "", 1, {Value(r_94388)}, 2))}; invoke(t232692, NM(16), SITE(147576), t232693, uint32_t(1)); }); }));
Value j_94389 = get(A3_94360, NM(3319), SITE(147577));
for (Walk t232694(G.CORN3_4291); t232694.next();) { const Value t232695 = listOf(t232694.now()); Value u_94391 = element(t232695, 0.0); Value t_94392 = element(t232695, 1.0);
{
double b_94393 = (less(t_94392, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232699 = ({ const double t232697 = num(j_94389); j_94389 = Value((t232697 + 1.0)); t232697; }); ({ const double t232698 = ({ double t232696 = (x_94378 + ((num(element(X_94387, 0.0)) * num(u_94391)) * 2.4)); (t232696 + (num(element(d_94384, 0.0)) * b_94393)); }); put(l_94363, Value(t232699), Value(t232698)); t232698; }); });
(void)({ double t232703 = ({ const double t232701 = num(j_94389); j_94389 = Value((t232701 + 1.0)); t232701; }); ({ const double t232702 = ({ double t232700 = (y_94379 + ((num(element(X_94387, 1.0)) * num(u_94391)) * 2.4)); (t232700 + (num(element(d_94384, 1.0)) * b_94393)); }); put(l_94363, Value(t232703), Value(t232702)); t232702; }); });
(void)({ double t232707 = ({ const double t232705 = num(j_94389); j_94389 = Value((t232705 + 1.0)); t232705; }); ({ const double t232706 = ({ double t232704 = (w_94380 + ((num(element(X_94387, 2.0)) * num(u_94391)) * 2.4)); (t232704 + (num(element(d_94384, 2.0)) * b_94393)); }); put(l_94363, Value(t232707), Value(t232706)); t232706; }); });
(void)({ const Value t232709 = u_94391; put(l_94363, Value(({ const double t232708 = num(j_94389); j_94389 = Value((t232708 + 1.0)); t232708; })), t232709); t232709; });
(void)({ const double t232711 = 0.0; put(l_94363, Value(({ const double t232710 = num(j_94389); j_94389 = Value((t232710 + 1.0)); t232710; })), Value(t232711)); t232711; });
(void)({ double t232714 = ({ const double t232712 = num(j_94389); j_94389 = Value((t232712 + 1.0)); t232712; }); ({ const Value t232713 = element(c2_94385, 0.0); put(l_94363, Value(t232714), t232713); t232713; }); });
(void)({ double t232717 = ({ const double t232715 = num(j_94389); j_94389 = Value((t232715 + 1.0)); t232715; }); ({ const Value t232716 = element(c2_94385, 1.0); put(l_94363, Value(t232717), t232716); t232716; }); });
(void)({ double t232720 = ({ const double t232718 = num(j_94389); j_94389 = Value((t232718 + 1.0)); t232718; }); ({ const Value t232719 = element(c2_94385, 2.0); put(l_94363, Value(t232720), t232719); t232719; }); });
(void)({ const double t232722 = (truthy(b_94393) ? 0.0 : 1.0); put(l_94363, Value(({ const double t232721 = num(j_94389); j_94389 = Value((t232721 + 1.0)); t232721; })), Value(t232722)); t232722; });
}
}
(void)({ const Value t232723 = j_94389; set(A3_94360, NM(3319), t232723, SITE(147578)); t232723; });
}
} }
}
if ((n3_94365 > 0.5)) {
(void)({ const Value t232724 = A3_94360; ({ const Value t232725[] = {listed({Value(({ double t232726 = mx_94366; (t232726 / n3_94365); })), add(get(({ const Value t232727 = get(A3_94360, NM(1433), SITE(147579)); ({ const Value t232728[] = {get(q2_94361, NM(53), SITE(147580)), Value(object())}; invoke(t232727, NM(53), SITE(147581), t232728, uint32_t(2)); }); }), NM(8), SITE(147582)), Value(0.05)), Value(({ double t232729 = mz_94368; (t232729 / n3_94365); }))}), Value(Jmin(3.2, (0.6 + (n3_94365 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_94365 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t232724, NM(826), SITE(147583), t232725, uint32_t(5)); }); });
}
(void)({ my_94367; undefined; });
if (less(get(self, NM(1206), SITE(147584)), Value(0.03), 1)) {
{
Value p_94394 = ({ const Value t232730 = self; ({ const Value t232731[] = {A3_94360, q2_94361, ({ const Value t232732 = self; invoke(t232732, NM(1840), SITE(147585), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147586)), NM(84), SITE(147587)), Value(0.05)}; invoke(t232730, NM(53), SITE(147588), t232731, uint32_t(5)); }); });
(void)({ const Value t232733 = A3_94360; ({ const Value t232734[] = {p_94394, Value((2.4 + (3.0 * num(get(self, NM(1206), SITE(147589)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t232735[] = {Value((num(get(self, NM(1206), SITE(147590))) * 3.0))}; call(G.clamp19_4282, undefined, t232735, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t232733, NM(826), SITE(147591), t232734, uint32_t(5)); }); });
(void)({ const Value t232736 = A3_94360; ({ const Value t232737[] = {listed({element(p_94394, 0.0), add(element(p_94394, 1.0), Value(1.0)), element(p_94394, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1206), SITE(147592)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t232743 = (0.34 * num(({ const Value t232738[] = {Value((num(get(self, NM(1206), SITE(147593))) * 3.0))}; call(G.clamp19_4282, undefined, t232738, uint32_t(1)); }))); (t232743 * (0.25 + (0.75 * num(({ const Value t232739[] = {Value(((({ double t232742 = ({ Value t232740 = element(p_94394, 0.0); (num(t232740) - num(element(e_94364, 0.0))); }); Jhypot(t232742, ({ Value t232741 = element(p_94394, 2.0); (num(t232741) - num(element(e_94364, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4282, undefined, t232739, uint32_t(1)); }))))); }))}; invoke(t232736, NM(826), SITE(147594), t232737, uint32_t(4)); }); });
}
}
return undefined;
}
// wants 140967
Value w16119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(122), SITE(147772)), NM(924), SITE(147773))));
}
// write 141944
Value w16218(const Call& c) { (void)c;     Value k_94936 = c[0]; Value v_94937 = c[1]; 
{ try {
(void)({ const Value t234425 = global(NM(3539), SITE(149307)); ({ const Value t234426[] = {k_94936, ({ const Value t234427 = global(NM(2599), SITE(149308)); ({ const Value t234428[] = {v_94937}; invoke(t234427, NM(2600), SITE(149309), t234428, uint32_t(1)); }); })}; invoke(t234425, NM(3542), SITE(149310), t234426, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t234424) { (void)t234424; 
return Value(false);
} }
}
// function 142425
Value w16294(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95107 = c.fn->held_()[0]; const Value s2_95105 = c.fn->held_()[1];  Value r_95118 = c[0]; Value g_95119 = c[1]; 
return ({ const Value t235067[] = {add(TX(1356), g_95119), glue({({ const Value t235068 = G.U_21; ({ const Value t235069[] = {Value(((((num(get(s2_95105, NM(1845), SITE(149973))) * M_PI) / 30.0) / num(r_95118)) * 3.6))}; invoke(t235068, NM(167), SITE(149974), t235069, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149975))})}; call(o_95107, undefined, t235067, uint32_t(2)); });
}
// roar 142688
Value w16314(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95169 = c[0]; 
return ({ const bool t235140 = ({ Value t235137 = get(c2_95169, NM(2646), SITE(150043)); equal(t235137, Value(G.RUN4_4369)); }); t235140 ? Value(t235140) : ({ const bool t235139 = ({ Value t235138 = get(c2_95169, NM(2646), SITE(150044)); less(t235138, Value(G.RUN4_4369), 0); }); !t235139 ? Value(t235139) : get(get(get(c2_95169, NM(939), SITE(150045)), NM(2340), SITE(150046)), NM(3577), SITE(150047)); }); });
}
// function 143608
Value w16409(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_95455 = c.fn->held_()[0];  Value c2_95459 = c[0]; 
return ({ const Value t236498 = ({ const Value t236495 = get(c2_95459, NM(49), SITE(151340)); ({ const Value t236496[] = {kind3_95455}; invoke(t236495, NM(354), SITE(151341), t236496, uint32_t(1)); }); }); !truthy(t236498) ? t236498 : Value(({ Value t236497 = get(c2_95459, NM(49), SITE(151342)); !equal(t236497, get(self, NM(3657), SITE(151343))); })); });
}
// function 143751
Value w16449(const Call& c) { (void)c;     Value e_95531 = c[0]; 
return Value((({ double t236906 = ({ double t236903 = ({ Value t236900 = ({ const Value t236896 = e_95531; ({ const Value t236897[] = {TX(1799), TX(205), TX(14001)}; invoke(t236896, NM(53), SITE(151618), t236897, uint32_t(3)); }); }); (num(t236900) * (truthy(({ const Value t236898 = e_95531; ({ const Value t236899[] = {TX(155)}; invoke(t236898, NM(53), SITE(151619), t236899, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236903 * num(({ const Value t236901 = e_95531; ({ const Value t236902[] = {Value(6.0), Value(14.0)}; invoke(t236901, NM(377), SITE(151620), t236902, uint32_t(2)); }); }))); }); (t236906 * num(({ const Value t236904 = e_95531; ({ const Value t236905[] = {Value(55.0), Value(230.0)}; invoke(t236904, NM(395), SITE(151621), t236905, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143787
Value w16482(const Call& c) { (void)c;     Value e_95564 = c[0]; 
return Value((({ Value t237151 = ({ const Value t237147 = e_95564; ({ const Value t237148[] = {TX(2047), TX(14018)}; invoke(t237147, NM(53), SITE(151742), t237148, uint32_t(2)); }); }); (num(t237151) * num(({ const Value t237149 = e_95564; ({ const Value t237150[] = {Value(0.0), Value(5.0)}; invoke(t237149, NM(377), SITE(151743), t237150, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143790
Value w16485(const Call& c) { Globals& G = *now_; (void)c;     Value e_95567 = c[0]; 
return Value((({ double t237170 = ({ Value t237167 = ({ const Value t237163[] = {e_95567, TX(14022), TX(14020)}; call(G.at12_4391, undefined, t237163, uint32_t(3)); }); (num(t237167) * num(({ Value t237166 = ({ Value t237165 = ({ Value t237164 = get(e_95567, NM(3664), SITE(151749)); add(t237164, get(e_95567, NM(3665), SITE(151750))); }); add(t237165, Value((0.15 * num(get(e_95567, NM(263), SITE(151751)))))); }); add(t237166, Value((0.1 * num(get(e_95567, NM(326), SITE(151752)))))); }))); }); (t237170 * num(({ const Value t237168 = e_95567; ({ const Value t237169[] = {Value(40.0), Value(215.0)}; invoke(t237168, NM(395), SITE(151753), t237169, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143821
Value w16514(const Call& c) { Globals& G = *now_; (void)c;     Value e_95596 = c[0]; 
return Value((({ Value t237343 = ({ Value t237340 = ({ const Value t237338[] = {e_95596, TX(1903)}; call(G.at12_4391, undefined, t237338, uint32_t(2)); }); add(t237340, Value((0.5 * num(({ const Value t237339[] = {e_95596, TX(14026), TX(14028), TX(14030), TX(14024)}; call(G.at12_4391, undefined, t237339, uint32_t(5)); }))))); }); (num(t237343) * num(({ Value t237342 = ({ Value t237341 = get(e_95596, NM(263), SITE(151833)); add(t237341, get(e_95596, NM(3665), SITE(151834))); }); add(t237342, get(e_95596, NM(3664), SITE(151835))); }))); }) * 0.6));
}
// function 143952
Value w16629(const Call& c) { (void)c;     Value e_95714 = c[0]; 
return Value(1.0);
}
// function 144047
Value w16675(const Call& c) { (void)c;     Value e_95765 = c[0]; 
return Value(({ double t238367 = ({ double t238366 = ({ Value t238363 = ({ const Value t238359 = e_95765; ({ const Value t238360[] = {TX(14007), TX(1799)}; invoke(t238359, NM(53), SITE(152309), t238360, uint32_t(2)); }); }); (num(t238363) * num(({ const Value t238361 = e_95765; ({ const Value t238362[] = {Value(1.0), Value(8.0)}; invoke(t238361, NM(377), SITE(152310), t238362, uint32_t(2)); }); }))); }); (t238366 * num(({ const Value t238364 = e_95765; ({ const Value t238365[] = {Value(150.0), Value(270.0)}; invoke(t238364, NM(395), SITE(152311), t238365, uint32_t(2)); }); }))); }); (t238367 * (truthy(get(e_95765, NM(3093), SITE(152312))) ? 0.02 : 0.09)); }));
}
// function 144057
Value w16684(const Call& c) { (void)c;     Value e_95774 = c[0]; 
return Value(({ double t238438 = ({ double t238437 = ({ Value t238434 = ({ const Value t238430 = e_95774; ({ const Value t238431[] = {TX(14008), TX(52), TX(191), TX(1829), TX(2047)}; invoke(t238430, NM(53), SITE(152351), t238431, uint32_t(5)); }); }); (num(t238434) * num(({ const Value t238432 = e_95774; ({ const Value t238433[] = {Value((-3.0)), Value(2.0)}; invoke(t238432, NM(377), SITE(152352), t238433, uint32_t(2)); }); }))); }); (t238437 * num(add(Value(0.3), ({ const Value t238435 = e_95774; ({ const Value t238436[] = {Value(60.0), Value(240.0)}; invoke(t238435, NM(395), SITE(152353), t238436, uint32_t(2)); }); })))); }); (t238438 * (truthy(get(e_95774, NM(3093), SITE(152354))) ? 0.5 : 1.0)); }));
}
// function 144061
Value w16688(const Call& c) { (void)c;     Value e_95778 = c[0]; 
return Value(({ double t238466 = ({ Value t238463 = ({ Value t238460 = ({ const Value t238456 = e_95778; ({ const Value t238457[] = {TX(1761)}; invoke(t238456, NM(53), SITE(152363), t238457, uint32_t(1)); }); }); add(t238460, Value((0.3 * num(({ const Value t238458 = e_95778; ({ const Value t238459[] = {TX(1829)}; invoke(t238458, NM(53), SITE(152364), t238459, uint32_t(1)); }); }))))); }); (num(t238463) * num(({ const Value t238461 = e_95778; ({ const Value t238462[] = {Value(0.0), Value(5.0)}; invoke(t238461, NM(377), SITE(152365), t238462, uint32_t(2)); }); }))); }); (t238466 * num(add(Value(0.25), ({ const Value t238464 = e_95778; ({ const Value t238465[] = {Value(60.0), Value(220.0)}; invoke(t238464, NM(395), SITE(152366), t238465, uint32_t(2)); }); })))); }));
}
// function 144134
Value w16755(const Call& c) { (void)c;     Value e_95845 = c[0]; 
return Value((({ double t238898 = ({ Value t238895 = ({ const Value t238891 = e_95845; ({ const Value t238892[] = {TX(14018), TX(2047)}; invoke(t238891, NM(53), SITE(152608), t238892, uint32_t(2)); }); }); (num(t238895) * num(({ const Value t238893 = e_95845; ({ const Value t238894[] = {Value((-2.0)), Value(3.0)}; invoke(t238893, NM(377), SITE(152609), t238894, uint32_t(2)); }); }))); }); (t238898 * num(add(Value(0.3), ({ const Value t238896 = e_95845; ({ const Value t238897[] = {Value(35.0), Value(200.0)}; invoke(t238896, NM(395), SITE(152610), t238897, uint32_t(2)); }); })))); }) * 1.4));
}
// stopMusic 145256
Value w16921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t241067 = c[0]; if (t241067.undef()) t241067 = Value(0.3); Value s2_96384 = t241067; 
Value m3_96385 = get(self, NM(939), SITE(154535));
if (!truthy(m3_96385)) {
return undefined;
}
(void)({ const Value t241068 = null; set(self, NM(939), t241068, SITE(154536)); t241068; });
(void)({ const bool t241069 = true; set(m3_96385, NM(2132), Value(t241069), SITE(154537)); t241069; });
(void)({ Value t241071; t241071 = ({ const Value t241072 = self; const Value t241073 = get(t241072, NM(1913), SITE(154538)); if (t241073.none()) goto L241070; ({ const Value t241074[] = {made(SHAPE(2335), {get(self, NM(122), SITE(154539)), get(m3_96385, NM(135), SITE(154540))})}; call(t241073, t241072, t241074, uint32_t(1)); }); }); L241070: t241071; });
if (truthy(get(m3_96385, NM(627), SITE(154541)))) {
{ try {
Value a2_96386 = get(get(self, NM(1992), SITE(154542)), NM(3626), SITE(154543));
(void)({ const Value t241076 = get(get(m3_96385, NM(627), SITE(154544)), NM(627), SITE(154545)); ({ const Value t241077[] = {Value(0.0), a2_96386, Value((num(s2_96384) / 3.0))}; invoke(t241076, NM(3628), SITE(154546), t241077, uint32_t(3)); }); });
(void)({ const Value t241078 = get(m3_96385, NM(845), SITE(154547)); ({ const Value t241079[] = {add(a2_96386, Value((num(s2_96384) * 1.6)))}; invoke(t241078, NM(944), SITE(154548), t241079, uint32_t(1)); }); });
}
 catch (Thrown& t241075) { (void)t241075; 
} }
}
return undefined;
}
// shape 145503
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_96464 = ({ Value t241394 = G.HORN_4431; element(t241394, ({ const Value t241393 = get(self, NM(78), SITE(154907)); truthy(t241393) ? t241393 : TX(35); })); }); double n3_96465 = 1025.0; Value w_96466 = ({ const Value t241395[] = {Value(n3_96465)}; construct(global(NM(510), SITE(154908)), t241395, uint32_t(1)); });
(void)({ const Value t241396 = get(self, NM(78), SITE(154909)); set(self, NM(3728), t241396, SITE(154910)); t241396; });
{ double i_96467 = 0.0;
for (; (i_96467 < n3_96465); (i_96467 = (i_96467 + 1.0))) {
{
double x_96468 = (((i_96467 / (n3_96465 - 1.0)) * 2.0) - 1.0);
(void)({ double t241400 = i_96467; ({ const double t241399 = ({ double t241398 = std::tanh((num(get(h4_96464, NM(1848), SITE(154911))) * (x_96468 + ((0.12 * x_96468) * x_96468)))); (t241398 / std::tanh(num(get(h4_96464, NM(1848), SITE(154912))))); }); put(w_96466, Value(t241400), Value(t241399)); t241399; }); });
}
} }
(void)({ const Value t241401 = w_96466; set(get(self, NM(1307), SITE(154913)), NM(481), t241401, SITE(154914)); t241401; });
(void)({ Value t241403 = get(get(self, NM(3733), SITE(154916)), NM(3646), SITE(154917)); ({ const Value t241402 = get(h4_96464, NM(1054), SITE(154915)); set(t241403, NM(495), t241402, SITE(154918)); t241402; }); });
(void)({ Value t241405 = get(get(self, NM(3734), SITE(154920)), NM(3646), SITE(154921)); ({ const double t241404 = (num(get(h4_96464, NM(1054), SITE(154919))) * 0.8); set(t241405, NM(495), Value(t241404), SITE(154922)); t241404; }); });
(void)({ Value t241407 = get(get(self, NM(3729), SITE(154924)), NM(3646), SITE(154925)); ({ const double t241406 = (num(get(h4_96464, NM(1054), SITE(154923))) * 1.3); set(t241407, NM(495), Value(t241406), SITE(154926)); t241406; }); });
(void)({ Value t241409 = get(get(self, NM(3736), SITE(154928)), NM(3646), SITE(154929)); ({ const Value t241408 = element(get(h4_96464, NM(553), SITE(154927)), 0.0); set(t241409, NM(495), t241408, SITE(154930)); t241408; }); });
(void)({ Value t241411 = get(get(self, NM(3736), SITE(154932)), NM(627), SITE(154933)); ({ const Value t241410 = element(get(h4_96464, NM(553), SITE(154931)), 1.0); set(t241411, NM(495), t241410, SITE(154934)); t241410; }); });
(void)({ Value t241413 = get(get(self, NM(3737), SITE(154936)), NM(3646), SITE(154937)); ({ const Value t241412 = get(h4_96464, NM(624), SITE(154935)); set(t241413, NM(495), t241412, SITE(154938)); t241412; }); });
(void)({ Value t241415 = get(get(self, NM(3738), SITE(154940)), NM(3646), SITE(154941)); ({ const double t241414 = (num(get(h4_96464, NM(624), SITE(154939))) * 1.15); set(t241415, NM(495), Value(t241414), SITE(154942)); t241414; }); });
(void)({ Value t241417 = get(get(self, NM(3679), SITE(154944)), NM(627), SITE(154945)); ({ const double t241416 = (num(get(h4_96464, NM(3679), SITE(154943))) * 2.0); set(t241417, NM(495), Value(t241416), SITE(154946)); t241416; }); });
return undefined;
}
// breeze 145791
Value w16969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96592 = c[0]; 
Value e_96593 = get(get(self, NM(3712), SITE(155333)), NM(216), SITE(155334)); Value c2_96594 = get(self, NM(1992), SITE(155335));
if (!truthy(e_96593)) {
return undefined;
}
Value q2_96595 = get(self, NM(3751), SITE(155336));
if ((!truthy(q2_96595) || !equal(get(q2_96595, NM(302), SITE(155337)), c2_96594))) {
(void)(q2_96595 = ({ const Value t241848 = ({ const Value t241846 = self; ({ const Value t241847[] = {c2_96594}; invoke(t241846, NM(3752), SITE(155338), t241847, uint32_t(1)); }); }); set(self, NM(3751), t241848, SITE(155339)); t241848; }));
}

double leaf4_96597 = ({ Value t241854 = ({ const Value t241849 = e_96593; ({ const Value t241850[] = {TX(1854), TX(8154), TX(2047)}; invoke(t241849, NM(53), SITE(155340), t241850, uint32_t(3)); }); }); (num(t241854) * (truthy(({ const Value t241853 = ({ const Value t241851 = e_96593; ({ const Value t241852[] = {Value(118.0), Value(300.0)}; invoke(t241851, NM(395), SITE(155341), t241852, uint32_t(2)); }); }); truthy(t241853) ? t241853 : Value(!equal(get(e_96593, NM(78), SITE(155342)), TX(35))); })) ? 1.0 : 0.35)); }); Value w_96598 = get(e_96593, NM(273), SITE(155343)); Value t_96599 = ({ Value t241858 = get(self, NM(122), SITE(155344)); add(t241858, ({ const Value t241856 = self; Value t241855 = get(t241856, NM(1256), SITE(155345)); if (t241855.none()) { t241855 = Value((5000.0 * num(({ const Value t241857 = self; invoke(t241857, NM(1269), SITE(155347), nullptr, uint32_t(0)); })))); set(t241856, NM(1256), t241855, SITE(155346)); } t241855; })); }); double hand7_96602 = (truthy(get(self, NM(1736), SITE(155348))) ? (1.0 - num(({ const Value t241859[] = {Value(((num(w_96598) - 4.0) / 3.0))}; call(G.lim5_4423, undefined, t241859, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t241860[] = {Value(((num(w_96598) - 8.0) / 6.0))}; call(G.lim5_4423, undefined, t241860, uint32_t(1)); }))))); bool moon3_96603 = equal(get(self, NM(78), SITE(155349)), TX(1577)); double all6_96604 = (truthy(get(self, NM(917), SITE(155357))) ? 0.0 : (moon3_96603 ? ({ Value t241862 = ({ const Value t241861[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3712), SITE(155350)), NM(797), SITE(155351))))))}; call(G.db2_4424, undefined, t241861, uint32_t(1)); }); (num(t241862) * num(get(self, NM(847), SITE(155352)))); }) : ({ double t241867 = (num(({ const Value t241863[] = {Value(({ double t241866 = ({ double t241865 = ((-41.0) + (9.0 * num(({ const Value t241864[] = {Value((num(w_96598) / 6.0))}; call(G.lim5_4423, undefined, t241864, uint32_t(1)); })))); (t241865 - (4.0 * num(get(e_96593, NM(326), SITE(155353))))); }); (t241866 + (8.0 * num(get(get(self, NM(3712), SITE(155354)), NM(797), SITE(155355))))); }))}; call(G.db2_4424, undefined, t241863, uint32_t(1)); })) * hand7_96602); (t241867 * num(get(self, NM(847), SITE(155356)))); })));
(void)({ const Value t241868 = get(get(q2_96595, NM(624), SITE(155358)), NM(3646), SITE(155359)); ({ const Value t241869[] = {Value((moon3_96603 ? 90.0 : (truthy(leaf4_96597) ? 520.0 : 230.0))), a2_96592, Value(2.0)}; invoke(t241868, NM(3628), SITE(155360), t241869, uint32_t(3)); }); });
(void)({ const Value t241870 = get(get(q2_96595, NM(1054), SITE(155361)), NM(3646), SITE(155362)); ({ const Value t241871[] = {Value(((moon3_96603 ? 420.0 : (truthy(leaf4_96597) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16971(1.0, 3.1, t_96599)))))), a2_96592, Value(0.6)}; invoke(t241870, NM(3628), SITE(155363), t241871, uint32_t(3)); }); });
(void)({ Value t241874 = get(q2_96595, NM(450), SITE(155364)); f16970(t241874, ((all6_96604 * 0.55) * num(({ const Value t241872[] = {Value(({ double t241873 = ((-4.0) + (12.0 * f16972(2.0, 6.1, t_96599))); (t241873 + (4.0 * num(f16971(3.0, 1.7, t_96599)))); }))}; call(G.db2_4424, undefined, t241872, uint32_t(1)); }))), 0.2, a2_96592); });
(void)({ Value t241877 = get(q2_96595, NM(183), SITE(155365)); f16970(t241877, ((all6_96604 * 0.75) * num(({ const Value t241875[] = {Value(({ double t241876 = ((-3.0) + (11.0 * f16972(4.0, 7.3, t_96599))); (t241876 + (3.0 * num(f16971(5.0, 0.9, t_96599)))); }))}; call(G.db2_4424, undefined, t241875, uint32_t(1)); }))), 0.18, a2_96592); });
(void)({ Value t241880 = get(q2_96595, NM(126), SITE(155366)); f16970(t241880, ((all6_96604 * 0.75) * num(({ const Value t241878[] = {Value(({ double t241879 = ((-3.0) + (11.0 * f16972(6.0, 8.7, t_96599))); (t241879 + (3.0 * num(f16971(7.0, 1.1, t_96599)))); }))}; call(G.db2_4424, undefined, t241878, uint32_t(1)); }))), 0.18, a2_96592); });
(void)({ Value t241887 = get(q2_96595, NM(350), SITE(155367)); f16970(t241887, ({ double t241886 = ({ double t241883 = (all6_96604 * (moon3_96603 ? 0.06 : (truthy(leaf4_96597) ? 1.5 : (truthy(({ const Value t241881 = e_96593; ({ const Value t241882[] = {TX(1746), TX(191), TX(1743), TX(199)}; invoke(t241881, NM(53), SITE(155368), t241882, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t241883 * (truthy(get(e_96593, NM(3678), SITE(155369))) ? 0.1 : 1.0)); }); (t241886 * num(({ const Value t241884[] = {Value(({ double t241885 = ((-8.0) + (15.0 * f16972(4.0, 7.3, t_96599))); (t241885 + (6.0 * num(f16971(9.0, 0.7, t_96599)))); }))}; call(G.db2_4424, undefined, t241884, uint32_t(1)); }))); }), 0.15, a2_96592); });
return undefined;
}
// tend 146224
Value w17022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_96797 = c[0]; Value came_96798 = c[1]; 
if (truthy(({ const Value t242423 = want_96797; !truthy(t242423) ? t242423 : get(get(self, NM(179), SITE(155884)), NM(2286), SITE(155885)); }))) {
{
(void)({ const double t242424 = 0.0; set(self, NM(928), Value(t242424), SITE(155886)); t242424; });
if (truthy(({ const Value t242425 = get(self, NM(1598), SITE(155887)); !truthy(t242425) ? t242425 : Value(!truthy(get(self, NM(2337), SITE(155888)))); }))) {
(void)({ const Value t242427 = ({ const Value t242426 = self; invoke(t242426, NM(570), SITE(155889), nullptr, uint32_t(0)); }); ({ const Value t242428[] = {came_96798}; invoke(t242427, NM(1219), SITE(155890), t242428, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2337), SITE(155891)))) {
return undefined;
}
Value t_96799 = ({ const Value t242429 = global(NM(1028), SITE(155892)); invoke(t242429, NM(939), SITE(155893), nullptr, uint32_t(0)); });
(void)({ const Value t242431 = self; Value t242430 = get(t242431, NM(928), SITE(155894)); if (!truthy(t242430)) { t242430 = t_96799; set(t242431, NM(928), t242430, SITE(155895)); } t242430; });
if (((num(t_96799) - num(get(self, NM(928), SITE(155896)))) > 60000.0)) {
(void)({ const Value t242432 = self; invoke(t242432, NM(913), SITE(155897), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146264
Value w17028(const Call& c) { (void)c;   const Value m3_96816 = c.fn->held_()[0];  Value c3_96822 = c[0]; 
return Value(!truthy(({ const Value t242516 = ({ const bool t242513 = equal(get(c3_96822, NM(907), SITE(155961)), TX(2964)); !t242513 ? Value(t242513) : ({ Value t242511; t242511 = ({ const Value t242512 = m3_96816; if (t242512.none()) goto L242510; get(t242512, NM(263), SITE(155962)); }); L242510: t242511; }); }); truthy(t242516) ? t242516 : ({ const Value t242515 = ({ const bool t242514 = equal(get(c3_96822, NM(907), SITE(155963)), TX(8816)); !t242514 ? Value(t242514) : m3_96816; }); !truthy(t242515) ? t242515 : Value(!truthy(get(m3_96816, NM(263), SITE(155964)))); }); })));
}
// duo 146509
Value w17102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_97012 = c[0]; Value t243059 = c[1]; if (t243059.undef()) t243059 = Value(1.0); Value chance_97013 = t243059; 
if ((less(lengthOf(({ const Value t243060 = global(NM(50), SITE(156337)); ({ const Value t243061[] = {get(self, NM(939), SITE(156338))}; invoke(t243060, NM(442), SITE(156339), t243061, uint32_t(1)); }); }), SITE(156340)), Value(2.0), 0) || less(({ const Value t243062 = self; invoke(t243062, NM(1269), SITE(156341), nullptr, uint32_t(0)); }), chance_97013, 1))) {
return Value(false);
}
Value o_97014 = get(self, NM(2162), SITE(156342)); Value H6_97015 = get(self, NM(1896), SITE(156343)); Value day17_97016 = ({ const Value t243063 = global(NM(511), SITE(156344)); invoke(t243063, NM(939), SITE(156345), nullptr, uint32_t(0)); }); Value n3_97017 = ({ const Value t243065 = ({ const Value t243064 = element(G.DUO_4458, moment2_97012); truthy(t243064) ? t243064 : Value(array()); }); ({ const Value t243066[] = {Value(function(w17103, "", 1, {o_97014, day17_97016, H6_97015, self}, 2))}; invoke(t243065, NM(52), SITE(156346), t243066, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_97017, SITE(156347)))) {
return Value(false);
}
Value k_97018 = element(n3_97017, std::floor(({ Value t243068 = ({ const Value t243067 = self; invoke(t243067, NM(1269), SITE(156348), nullptr, uint32_t(0)); }); (num(t243068) * num(lengthOf(n3_97017, SITE(156349)))); }))); Value seq_97019 = ({ const Value t243076 = ({ Arr* t243069 = array(2); spread(t243069, ({ const Value t243071 = ({ Value t243070 = get(get(self, NM(167), SITE(156350)), NM(127), SITE(156351)); element(t243070, add(TX(14135), k_97018)); }); ({ const Value t243072[] = {Value(function(w17104, "", 1, {}, 2))}; invoke(t243071, NM(16), SITE(156352), t243072, uint32_t(1)); }); })); spread(t243069, ({ const Value t243074 = ({ Value t243073 = element(get(self, NM(167), SITE(156353)), o_97014); element(t243073, add(TX(14135), k_97018)); }); ({ const Value t243075[] = {Value(function(w17105, "", 1, {o_97014}, 2))}; invoke(t243074, NM(16), SITE(156354), t243075, uint32_t(1)); }); })); Value{t243069}; }); ({ const Value t243077[] = {Value(function(w17106, "", 2, {}, 2))}; invoke(t243076, NM(67), SITE(156355), t243077, uint32_t(1)); }); });
if (truthy(({ const Value t243078 = seq_97019; ({ const Value t243079[] = {Value(function(w17107, "", 1, {self}, 2))}; invoke(t243078, NM(55), SITE(156356), t243079, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t243080 = day17_97016; put(H6_97015, add(TX(14135), k_97018), t243080); t243080; });
(void)({ const Value t243081 = self; invoke(t243081, NM(638), SITE(156357), nullptr, uint32_t(0)); });
for (Walk t243082(seq_97019); t243082.next();) { const Value t243083 = listOf(t243082.now()); Value w_97027 = element(t243083, 0.0); Value c2_97028 = element(t243083, 1.0);
(void)({ const Value t243084 = self; ({ const Value t243085[] = {listed({Value(0.22), c2_97028}), Value(false), w_97027}; invoke(t243084, NM(890), SITE(156358), t243085, uint32_t(3)); }); });
}
return Value(true);
}
// function 146558
Value w17119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_97060 = c.fn->held_()[0];  Value x_97064 = c[0]; 
return (equal(Value(kindOf(x_97064)), TX(1754)) ? x_97064 : ({ Value t243179; t243179 = ({ const Value t243181 = ({ const Value t243180 = element(get(self, NM(939), SITE(156427)), who4_97060); if (t243180.none()) goto L243178; element(t243180, x_97064); }); if (t243181.none()) goto L243178; element(t243181, 0.0); }); L243178: t243179; }));
}
// function 147144
Value w17158(const Call& c) { (void)c;   const Value l_97275 = c.fn->held_()[0]; const Value r_97276 = c.fn->held_()[1];  Value c2_97280 = c[0]; 
return Value((less(c2_97280, l_97275, 1) && less(c2_97280, r_97276, 0)));
}
// function 148061
Value w17237(const Call& c) { (void)c;   const double g_97698 = num(c.fn->held_()[0]); const Value L3_97696 = c.fn->held_()[1]; const Value q2_97695 = c.fn->held_()[2];  Value v_97701 = c[0]; Value i_97702 = c[1]; 
return Value((1.1 * ({ double t245239 = (num(v_97701) * (1.0 - (0.6 * g_97698))); (t245239 + (({ double t245238 = (g_97698 * num(element(get(L3_97696, NM(274), SITE(158219)), i_97702))); (t245238 * num(element(q2_97695, i_97702))); }) / 230.0)); })));
}
// q_ 148299
double f17275(Value v_97934) { 
return (Jround((num(v_97934) / 10.0)) * 10.0);
}
Value w17275(const Call& c) { (void)c;  return Value(f17275(c[0])); }
// end 149486
Value w17383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at14_98507 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_98508 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98511 = c[0]; 
if (truthy(({ const Value t247299 = at14_98507->v; !truthy(t247299) ? t247299 : Value(({ Value t247298 = get(e_98511, NM(2358), SITE(160192)); equal(t247298, get(at14_98507->v, NM(49), SITE(160193))); })); }))) {
{
if ((!truthy(get(at14_98507->v, NM(1722), SITE(160194))) && (({ Value t247301 = ({ const Value t247300[] = {e_98511}; call(G.fingerTime_46, undefined, t247300, uint32_t(1)); }); (num(t247301) - num(get(at14_98507->v, NM(122), SITE(160195)))); }) < 300.0))) {
{
Value n3_98512 = ({ const Value t247302 = global(NM(1028), SITE(160196)); invoke(t247302, NM(939), SITE(160197), nullptr, uint32_t(0)); });
if (((num(n3_98512) - num(tap_98508->v)) < 350.0)) {
{
(void)({ const double t247303 = Jmod(num(add(get(self, NM(1096), SITE(160198)), Value(1.0))), 3.0); set(self, NM(1096), Value(t247303), SITE(160199)); t247303; });
(void)(tap_98508->v = Value(0.0));
}
} else {
(void)(tap_98508->v = n3_98512);
}
}
}
(void)(at14_98507->v = null);
}
}
return undefined;
}
// thirsty 149929
Value w17426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98661 = c[0]; 
Value n3_98662 = ({ const Value t247959 = get(self, NM(119), SITE(161045)); ({ const Value t247960[] = {get(self, NM(1755), SITE(161046)), TX(40)}; invoke(t247959, NM(398), SITE(161047), t247960, uint32_t(2)); }); }); Value dry6_98663 = ({ Value t247962; t247962 = ({ const Value t247964 = get(({ const Value t247963 = get(self, NM(3527), SITE(161048)); invoke(t247963, NM(3810), SITE(161049), nullptr, uint32_t(0)); }), NM(2327), SITE(161050)); if (t247964.none()) goto L247961; get(t247964, NM(441), SITE(161051)); }); L247961: t247962; });
return (truthy(n3_98662) ? listed({(truthy(dry6_98663) ? glue({TX(14281), ({ const Value t247965[] = {Value(({ Value t247966 = get(n3_98662, NM(77), SITE(161052)); (num(t247966) - num(get(self, NM(1755), SITE(161053)))); }))}; call(d_98661, undefined, t247965, uint32_t(1)); })}) : glue({TX(14282), ({ const Value t247967[] = {Value(({ Value t247968 = get(n3_98662, NM(77), SITE(161054)); (num(t247968) - num(get(self, NM(1755), SITE(161055)))); }))}; call(d_98661, undefined, t247967, uint32_t(1)); })})), (truthy(dry6_98663) ? TX(4967) : TX(2))}) : null);
}
// function 150327
Value w17477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t248662 = self; invoke(t248662, NM(3081), SITE(161852), nullptr, uint32_t(0)); });
}
// function 150664
Value w17515(const Call& c) { (void)c;     Value b_99021 = c[0]; 
return get(b_99021, NM(3819), SITE(162228));
}
// on13 150752
bool f17528(Value i_99054, Value p_99046) { Globals& G = *now_; 
return (({ Value t249188 = ({ const Value t249187 = ({ Value t249185; t249185 = ({ const Value t249186 = element(get(p_99046, NM(2453), SITE(162297)), i_99054); if (t249186.none()) goto L249184; get(t249186, NM(495), SITE(162298)); }); L249184: t249185; }); truthy(t249187) ? t249187 : Value(0.0); }); less(t249188, Value(G.ON_4559), 1); }) || !!truthy(({ Value t249190; t249190 = ({ const Value t249191 = element(get(p_99046, NM(2453), SITE(162299)), i_99054); if (t249191.none()) goto L249189; get(t249191, NM(3819), SITE(162300)); }); L249189: t249190; })));
}
// rumble 150767
Value w17529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_99055 = c[0]; Value t249192 = c[1]; if (t249192.undef()) t249192 = Value(0.7); Value strong_99056 = t249192; Value t249193 = c[2]; if (t249193.undef()) t249193 = Value(0.5); Value weak2_99057 = t249193; 
if (!truthy(get(self, NM(101), SITE(162301)))) {
return undefined;
}
Value p_99058 = ({ const Value t249194 = self; invoke(t249194, NM(355), SITE(162302), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t249197; t249197 = ({ const Value t249202 = ({ const Value t249199 = ({ const Value t249198 = p_99058; if (t249198.none()) goto L249196; get(t249198, NM(3858), SITE(162303)); }); if (t249199.none()) goto L249196; const Value t249200 = get(t249199, NM(3859), SITE(162304)); if (t249200.none()) goto L249196; ({ const Value t249201[] = {TX(14351), made(SHAPE(2441), {Value(Jmin(1500.0, num(ms_99055))), strong_99056, weak2_99057})}; call(t249200, t249199, t249201, uint32_t(2)); }); }); if (t249202.none()) goto L249196; const Value t249203 = get(t249202, NM(2597), SITE(162305)); if (t249203.none()) goto L249196; ({ const Value t249204[] = {Value(function(w17530, "", 0, {}, 2))}; call(t249203, t249202, t249204, uint32_t(1)); }); }); L249196: t249197; });
}
 catch (Thrown& t249195) { (void)t249195; 
} }
return undefined;
}
// lines 151671
Value w17596(const Call& c) { (void)c;      
return listed({listed({TX(1392), TX(14498)}), listed({TX(2), TX(14499)}), listed({TX(3166), TX(14500), TX(14501)}), listed({TX(1392), TX(2207)}), listed({TX(2451), TX(14502), TX(14503)}), listed({TX(3166), TX(14504), TX(14501)}), listed({TX(2), TX(14505)}), listed({TX(3166), TX(14506), TX(6407)}), listed({TX(3166), TX(14507), TX(6407)}), listed({TX(2451), TX(14508), TX(14365)}), listed({TX(3166), TX(14509), TX(14510)}), listed({TX(3166), TX(14511), TX(14512)})});
}
// function 152406
Value w17811(const Call& c) { Globals& G = *now_; (void)c;     Value x_99362 = c[0]; 
return ({ const Value t249543[] = {x_99362}; call(G.know_4582, undefined, t249543, uint32_t(1)); });
}
// function 152429
Value w17824(const Call& c) { Globals& G = *now_; (void)c;     Value x_99376 = c[0]; 
return ({ const Value t249560 = ({ const Value t249558[] = {x_99376}; call(G.open8_4593, undefined, t249558, uint32_t(1)); }); truthy(t249560) ? t249560 : ({ const Value t249559[] = {x_99376}; call(G.night9_4594, undefined, t249559, uint32_t(1)); }); });
}
// jobName 153240
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value j_99669 = c[0]; 
return (equal(get(j_99669, NM(135), SITE(163137)), TX(2525)) ? glue({TX(15370), ({ const Value t250071[] = {get(j_99669, NM(110), SITE(163133))}; call(G.a_4633, undefined, t250071, uint32_t(1)); })}) : glue({TX(15371), get(j_99669, NM(85), SITE(163134)), TX(3122), ({ const Value t250072[] = {get(({ Value t250073 = G.RIVALS_4668; element(t250073, get(j_99669, NM(1757), SITE(163135))); }), NM(115), SITE(163136))}; call(G.short_4764, undefined, t250072, uint32_t(1)); })}));
}
// function 153428
Value w17990(const Call& c) { (void)c;     Value q2_99678 = c[0]; 
return Value(!equal(get(q2_99678, NM(135), SITE(163149)), TX(1285)));
}
// text 153618
Value w18089(const Call& c) { (void)c;      
return TX(15428);
}
// function 153817
Value w18123(const Call& c) { (void)c;   const Value f3_99832 = c.fn->held_()[0];  Value y_99834 = c[0]; 
return Value(equal(get(y_99834, NM(181), SITE(163438)), f3_99832));
}
// cond 155661
Value w18273(const Call& c) { (void)c;     Value v_100218 = c[0]; 
return (less(v_100218, Value(0.0), 2) ? TX(4929) : (less(v_100218, Value(15.0), 0) ? TX(15712) : (less(v_100218, Value(38.0), 0) ? TX(15713) : (less(v_100218, Value(60.0), 0) ? TX(14954) : (less(v_100218, Value(82.0), 0) ? TX(2786) : TX(4928))))));
}
// slip 155772
Value w18327(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100340 = c[0]; 
Value p_100341 = get(s2_100340, NM(1994), SITE(165131));
if (truthy(get(p_100341, NM(412), SITE(165132)))) {
return made(SHAPE(2519), {TX(2748), get(p_100341, NM(64), SITE(165133)), ({ const Value t252361 = ({ const Value t252359 = ({ Arr* t252355 = array(2); t252355->push(({ Value t252357; t252357 = ({ const Value t252358 = get(p_100341, NM(2079), SITE(165134)); if (t252358.none()) goto L252356; get(t252358, NM(122), SITE(165135)); }); L252356: t252357; })); spread(t252355, get(p_100341, NM(246), SITE(165136))); Value{t252355}; }); ({ const Value t252360[] = {global(NM(501), SITE(165137))}; invoke(t252359, NM(52), SITE(165138), t252360, uint32_t(1)); }); }); ({ const Value t252362[] = {TX(197)}; invoke(t252361, NM(17), SITE(165139), t252362, uint32_t(1)); }); }), (looseEqual(get(p_100341, NM(1973), SITE(165142)), null) ? null : made(SHAPE(2520), {get(p_100341, NM(1973), SITE(165140)), get(p_100341, NM(2078), SITE(165141))})), ({ Arr* t252363 = array(4); t252363->push(listed({TX(15920), ({ const Value t252364[] = {get(p_100341, NM(337), SITE(165143))}; call(G.kms_4859, undefined, t252364, uint32_t(1)); })})); spread(t252363, (truthy(get(p_100341, NM(302), SITE(165148))) ? listed({listed({TX(15921), ({ const Value t252365[] = {get(p_100341, NM(302), SITE(165144))}; call(G.kms_4859, undefined, t252365, uint32_t(1)); })})}) : (({ Value t252367 = get(p_100341, NM(80), SITE(165146)); less(t252367, add(get(p_100341, NM(337), SITE(165147)), Value(0.5)), 1); }) ? listed({listed({TX(15922), ({ const Value t252366[] = {get(p_100341, NM(80), SITE(165145))}; call(G.kms_4859, undefined, t252366, uint32_t(1)); })})}) : Value(array())))); spread(t252363, ({ const Value t252369 = ({ const Value t252368 = get(p_100341, NM(2047), SITE(165149)); truthy(t252368) ? t252368 : Value(array()); }); ({ const Value t252370[] = {Value(function(w18328, "", 1, {}, 2))}; invoke(t252369, NM(16), SITE(165150), t252370, uint32_t(1)); }); })); spread(t252363, (truthy(({ const Value t252373 = get(p_100341, NM(1933), SITE(165154)); !truthy(t252373) ? t252373 : Value(!looseEqual(get(p_100341, NM(1973), SITE(165155)), null)); })) ? listed({listed({TX(15915), ({ const Value t252371[] = {get(p_100341, NM(1933), SITE(165151))}; call(G.kms_4859, undefined, t252371, uint32_t(1)); })}), listed({TX(15923), (truthy(get(p_100341, NM(1122), SITE(165153))) ? add(TX(4796), ({ const Value t252372[] = {get(p_100341, NM(1122), SITE(165152))}; call(G.money_4604, undefined, t252372, uint32_t(1)); })) : TX(15924))})}) : Value(array()))); Value{t252363}; }), get(p_100341, NM(1218), SITE(165156)), ({ const Value t252374 = G.ROADDO_4745; ({ const Value t252375[] = {Value(function(w18329, "", 1, {p_100341}, 2))}; invoke(t252374, NM(16), SITE(165157), t252375, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(2), TX(2), listed({({ const Value t252376[] = {(truthy(get(p_100341, NM(1998), SITE(165158))) ? TX(15925) : TX(15926)), listed({TX(2415)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252376, uint32_t(3)); })})})})});
}
return made(SHAPE(2521), {TX(2748), (truthy(get(p_100341, NM(2123), SITE(165160))) ? TX(15927) : get(p_100341, NM(64), SITE(165159))), ({ const Value t252380 = ({ const Value t252378 = ({ Arr* t252377 = array(2); t252377->push(get(p_100341, NM(2133), SITE(165161))); spread(t252377, get(p_100341, NM(1727), SITE(165162))); Value{t252377}; }); ({ const Value t252379[] = {global(NM(501), SITE(165163))}; invoke(t252378, NM(52), SITE(165164), t252379, uint32_t(1)); }); }); ({ const Value t252381[] = {TX(197)}; invoke(t252380, NM(17), SITE(165165), t252381, uint32_t(1)); }); }), ({ Arr* t252382 = array(2); spread(t252382, ({ const Value t252384 = ({ const Value t252383 = get(p_100341, NM(2047), SITE(165166)); truthy(t252383) ? t252383 : Value(array()); }); ({ const Value t252385[] = {Value(function(w18330, "", 1, {}, 2))}; invoke(t252384, NM(16), SITE(165167), t252385, uint32_t(1)); }); })); spread(t252382, (less(({ Value t252391; t252391 = ({ const Value t252392 = get(p_100341, NM(2047), SITE(165170)); if (t252392.none()) goto L252390; lengthOf(t252392, SITE(165171)); }); L252390: t252391; }), Value(1.0), 1) ? listed({listed({TX(15928), ({ const Value t252386[] = {({ const Value t252387[] = {({ const Value t252388 = get(p_100341, NM(2047), SITE(165168)); ({ const Value t252389[] = {Value(function(w18331, "", 1, {}, 2))}; invoke(t252388, NM(16), SITE(165169), t252389, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252387, uint32_t(1)); })}; call(G.plus_4683, undefined, t252386, uint32_t(1)); })})}) : Value(array()))); Value{t252382}; }), get(p_100341, NM(1913), SITE(165172)), listed({made(SHAPE(708), {TX(2), ({ const Value t252398 = ({ Value t252394; t252394 = ({ const Value t252397 = ({ const Value t252395 = get(s2_100340, NM(2036), SITE(165173)); ({ const Value t252396[] = {Value((-1.0))}; invoke(t252395, NM(53), SITE(165174), t252396, uint32_t(1)); }); }); if (t252397.none()) goto L252393; get(t252397, NM(122), SITE(165175)); }); L252393: t252394; }); truthy(t252398) ? t252398 : TX(2); }), listed({({ const Value t252399[] = {TX(15926), listed({TX(2415)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252399, uint32_t(3)); })})})})});
}
// far 156078
Value w18459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100594 = c[0]; 
return Value((Jmax(0.0, ({ Value t253387 = get(({ const Value t253386 = get(self, NM(3527), SITE(166218)); invoke(t253386, NM(3520), SITE(166219), nullptr, uint32_t(0)); }), NM(2574), SITE(166220)); (num(t253387) - num(get(r_100594, NM(100), SITE(166221)))); })) / 1000.0));
}
// fuel 156142
Value w18466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100616 = c[0]; 
return Value(({ Value t253494 = get(({ const Value t253489[] = {get(({ Value t253490 = get(get(self, NM(3527), SITE(166338)), NM(1391), SITE(166339)); element(t253490, get(get(r_100616, NM(930), SITE(166340)), NM(110), SITE(166341))); }), NM(1169), SITE(166342))}; call(G.tankOf_27, undefined, t253489, uint32_t(1)); }), NM(288), SITE(166343)); Jmin(num(t253494), num(({ const Value t253493 = get(get(r_100616, NM(930), SITE(166344)), NM(441), SITE(166345)); !t253493.none() ? t253493 : Value((num(get(({ const Value t253491[] = {get(({ Value t253492 = get(get(self, NM(3527), SITE(166346)), NM(1391), SITE(166347)); element(t253492, get(get(r_100616, NM(930), SITE(166348)), NM(110), SITE(166349))); }), NM(1169), SITE(166350))}; call(G.tankOf_27, undefined, t253491, uint32_t(1)); }), NM(288), SITE(166351))) * 0.35)); }))); }));
}
// function 156191
Value w18477(const Call& c) { (void)c;     Value p_100657 = c[0]; 
return Value(less(p_100657, Value(0.305), 1));
}
// lampOf 156284
Value w18496(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4899;
}
// function 157052
Value w18564(const Call& c) { (void)c;   const Value n3_100832 = c.fn->held_()[0]; const Value B12_100851 = c.fn->held_()[1]; const Value big3_100852 = c.fn->held_()[2]; const Value paper2_100833 = c.fn->held_()[3]; const Value p_100839 = c.fn->held_()[4];  Value b_100856 = c[0]; Value i_100857 = c[1]; 
if (({ double t254131 = (num(n3_100832) * num(lengthOf(B12_100851, SITE(167099)))); less(Value(t254131), add(i_100857, Value(0.3)), 0); })) {
return undefined;
}
const Value t254134 = listOf(({ const Value t254132 = b_100856; ({ const Value t254133[] = {Value(function(w18565, "", 1, {}, 2))}; invoke(t254132, NM(16), SITE(167100), t254133, uint32_t(1)); }); })); Value a2_100858 = element(t254134, 0.0); Value c2_100859 = element(t254134, 1.0); Value d_100860 = element(t254134, 2.0); Value e_100861 = element(t254134, 3.0);
(void)f18562(a2_100858, c2_100859, d_100860, e_100861, ((equal(i_100857, big3_100852) && ((num(d_100860) - num(a2_100858)) > 0.5)) ? listed({Value(({ double t254135 = (num(add(a2_100858, d_100860)) / 2.0); (t254135 - ((num(d_100860) - num(a2_100858)) * 0.1)); })), Value(((num(add(c2_100859, e_100861)) / 2.0) - 0.1))}) : null), i_100857, paper2_100833, p_100839);
return undefined;
}
// cat 157507
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4977;
}
// function 158125
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101150 = c[0]; 
for (Walk t254826(listed({Value((-1.12)), Value(1.16)})); t254826.next();) { Value a2_101151 = t254826.now();
{
(void)({ const Value t254827 = p3_101150; ({ const Value t254828[] = {a2_101151, Value(0.27), Value(0.27), TX(6293)}; invoke(t254827, NM(112), SITE(167625), t254828, uint32_t(4)); }); });
(void)({ const Value t254829 = p3_101150; ({ const Value t254830[] = {a2_101151, Value(0.27), Value(0.14), TX(1636)}; invoke(t254829, NM(112), SITE(167626), t254830, uint32_t(4)); }); });
}
}
(void)({ const Value t254831 = p3_101150; ({ const Value t254832[] = {TX(16318), ({ const Value t254833 = p3_101150; ({ const Value t254834[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16282)}), listed({Value(1.0), TX(16319)})}; invoke(t254833, NM(236), SITE(167627), t254834, uint32_t(6)); }); })}; invoke(t254831, NM(217), SITE(167628), t254832, uint32_t(2)); }); });
(void)({ const Value t254835[] = {p3_101150, listed({TX(16320), TX(16321), TX(16322), TX(16323), TX(16324)})}; call(G.folds_4974, undefined, t254835, uint32_t(2)); });
(void)({ const Value t254836 = p3_101150; ({ const Value t254837[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16288)}; invoke(t254836, NM(126), SITE(167629), t254837, uint32_t(5)); }); });
(void)({ const Value t254838 = p3_101150; ({ const Value t254839[] = {TX(16325), Value(0.01), Value(0.545), Value(0.085), TX(4299)}; invoke(t254838, NM(122), SITE(167630), t254839, uint32_t(5)); }); });
return undefined;
}
// function 158511
Value w18768(const Call& c) { (void)c;     Value q2_101359 = c[0]; 
return listed({q2_101359, TX(4511), Value((-4.0)), Value(0.5), add(q2_101359, Value(0.6))});
}
// RARE 158723
Value w18832(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5081;
}
// function 159206
Value w18891(const Call& c) { (void)c;   const double fly3_101540 = num(c.fn->held_()[0]); const Value c2_101535 = c.fn->held_()[1];  Value p_101542 = c[0]; 
(void)({ const Value t255799 = p_101542; ({ const Value t255800[] = {TX(16411), TX(4138), Value(0.0)}; invoke(t255799, NM(217), SITE(168409), t255800, uint32_t(3)); }); });
(void)({ const Value t255801 = p_101542; ({ const Value t255802[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4236), Value(0.0)}; invoke(t255801, NM(221), SITE(168410), t255802, uint32_t(3)); }); });
if (truthy(fly3_101540)) {
(void)({ const Value t255803 = p_101542; ({ const Value t255804[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_101535, NM(122), SITE(168411))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16412), Value(0.0)}; invoke(t255803, NM(221), SITE(168412), t255804, uint32_t(3)); }); });
} else {
(void)({ const Value t255805 = p_101542; ({ const Value t255806[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4236), Value(0.006)}; invoke(t255805, NM(183), SITE(168413), t255806, uint32_t(3)); }); });
}
return undefined;
}
// function 159939
Value w18973(const Call& c) { (void)c;     Value c2_101748 = c[0]; 
return ({ const Value t256437 = c2_101748; ({ const Value t256438[] = {TX(1081), Value(function(w18974, "", 1, {c2_101748}, 2))}; invoke(t256437, NM(2212), SITE(168831), t256438, uint32_t(2)); }); });
}
// at 160133
Value w19000(const Call& c) { (void)c;   const Value g_101816 = c.fn->held_()[0]; const Value h4_101817 = c.fn->held_()[1]; const Value t1_101820 = c.fn->held_()[2];  Value t_101821 = c[0]; 
Value m3_101822 = ({ const Value t256644 = g_101816; ({ const Value t256645[] = {t_101821}; invoke(t256644, NM(53), SITE(169011), t256645, uint32_t(1)); }); });
return made(SHAPE(2599), {({ const Value t256646 = h4_101817; ({ const Value t256647[] = {t_101821}; invoke(t256646, NM(53), SITE(169012), t256647, uint32_t(1)); }); }), listed({m3_101822}), (truthy(({ const bool t256648 = less(t_101821, t1_101820, 3); !t256648 ? Value(t256648) : m3_101822; })) ? listed({Value(function(w19001, "", 1, {m3_101822}, 2))}) : Value(array()))});
}
// function 160239
Value w19040(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 160256
Value w19051(const Call& c) { (void)c;      
return undefined;
}
// shed 160793
Value w19131(const Call& c) { Globals& G = *now_; (void)c;     Value d_102176 = c[0]; 
return made(SHAPE(2611), {TX(2770), listed({({ Obj* t257673 = object(6); copyInto(t257673, d_102176); t257673->put(NM(419), TX(4456)); t257673->put(NM(110), Value(19.0)); t257673->put(NM(1929), get(d_102176, NM(135), SITE(169623))); t257673->put(NM(102), Value((truthy(({ const Value t257674[] = {d_102176}; call(G.kin2_5092, undefined, t257674, uint32_t(1)); })) ? 17.0 : 19.6))); t257673->put(NM(890), ({ Value t257675 = made(SHAPE(892), {G.shedV10_6876, G.shedTruck_6877, G.shedStar_6878, G.shedBlown_6879}); element(t257675, get(d_102176, NM(135), SITE(169624))); })); Value{t257673}; })})});
}
// play 160795
Value w19138(const Call& c) { (void)c;   const Value d_102180 = c.fn->held_()[0];  Value c2_102183 = c[0]; 
return f5633(c2_102183, d_102180);
}
// arch3 161709
Value w19188(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102324 = c[0]; 
Value d_102325 = ({ const Value t257915[] = {G16_102324}; call(G.side6_5153, undefined, t257915, uint32_t(1)); }); double post2_102326 = (truthy(get(G16_102324, NM(555), SITE(169781))) ? ({ double t257916 = (num(get(G16_102324, NM(1916), SITE(169777))) - 1.32); Jmin(t257916, (num(get(G16_102324, NM(534), SITE(169778))) - 0.14)); }) : ({ Value t257917 = add(get(G16_102324, NM(1916), SITE(169779)), Value(1.32)); Jmax(num(t257917), num(add(get(G16_102324, NM(532), SITE(169780)), Value(0.14)))); })); double out10_102327 = std::fabs((post2_102326 - num(get(G16_102324, NM(1916), SITE(169782)))));
return made(SHAPE(2617), {d_102325, Value(post2_102326), Value(out10_102327)});
}
// function 162568
Value w19302(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102634 = c.fn->held_()[0]; const double a2_102628 = num(c.fn->held_()[1]);  Value p_102635 = c[0]; 
bool low9_102636 = (equal(get(m3_102634, NM(113), SITE(170340)), TX(789)) && ({ Value t258625 = get(m3_102634, NM(111), SITE(170341)); equal(t258625, ({ 0.0; undefined; })); })); Value hx7_102637 = ({ Value t258627 = get(m3_102634, NM(7), SITE(170342)); add(t258627, Value(((low9_102636 ? 0.3 : 0.02) * num(({ const Value t258626 = get(m3_102634, NM(114), SITE(170343)); truthy(t258626) ? t258626 : Value(1.0); }))))); }); double hy2_102638 = (low9_102636 ? 0.4 : 0.82);
(void)({ const Value t258628 = p_102635; ({ const Value t258629[] = {listed({listed({Value((a2_102628 + 0.02)), Value(0.34)}), listed({({ const Value t258630[] = {Value(a2_102628), hx7_102637, Value(0.5)}; call(G.mix28_5170, undefined, t258630, uint32_t(3)); }), Value(({ Value t258632 = ({ const Value t258631[] = {Value(0.34), Value(hy2_102638), Value(0.5)}; call(G.mix28_5170, undefined, t258631, uint32_t(3)); }); (num(t258632) - Jmin(0.05, ((num(hx7_102637) - a2_102628) * 0.02))); }))}), listed({hx7_102637, Value(hy2_102638)})}), TX(3911), Value(0.018)}; invoke(t258628, NM(183), SITE(170344), t258629, uint32_t(3)); }); });
(void)({ const Value t258633 = p_102635; ({ const Value t258634[] = {Value((num(hx7_102637) - 0.035)), Value((hy2_102638 - 0.03)), Value(0.07), Value(0.065), TX(2629), Value(1.0), Value(0.01)}; invoke(t258633, NM(126), SITE(170345), t258634, uint32_t(7)); }); });
(void)({ const Value t258635 = p_102635; ({ const Value t258636[] = {Value((a2_102628 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2629)}; invoke(t258635, NM(126), SITE(170346), t258636, uint32_t(5)); }); });
return undefined;
}
// function 162648
Value w19335(const Call& c) { (void)c;     Value c2_102698 = c[0]; 
return Value((less(get(c2_102698, NM(102), SITE(170442)), Value(1.0), 3) && less(get(c2_102698, NM(102), SITE(170443)), Value(4.0), 0)));
}
// sec6 164595
Value w19633(const Call& c) { (void)c;     Value v_103519 = c[0]; 
return ({ const Value t261354 = Value(num(v_103519)); ({ const Value t261355[] = {Value(3.0)}; invoke(t261354, NM(174), SITE(172953), t261355, uint32_t(1)); }); });
}
// cam 165530
Value w19768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104023 = c[0]; 
return made(SHAPE(197), {Value((truthy(get(c2_104023, NM(450), SITE(173738))) ? 0.0 : ({ double t262632 = (1.1 * num(({ const Value t262630[] = {get(c2_104023, NM(122), SITE(173736)), Value(3.4), Value(G.STOP2_5328)}; call(G.st_5288, undefined, t262630, uint32_t(3)); }))); (t262632 * (1.0 - num(({ const Value t262631[] = {get(c2_104023, NM(122), SITE(173737)), Value((G.GO4_5330 + 0.4)), Value((G.OFF2_5331 - 0.4))}; call(G.st_5288, undefined, t262631, uint32_t(3)); })))); }))), Value(1.0)});
}
// still 166723
Value w19917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t264327 = ({ Value t264324; t264324 = ({ const Value t264325 = get(self, NM(3527), SITE(175130)); const Value t264326 = get(t264325, NM(2367), SITE(175131)); if (t264326.none()) goto L264323; call(t264326, t264325, nullptr, uint32_t(0)); }); L264323: t264324; }); !t264327.none() ? t264327 : Value(2.0); })));
}
// text 166836
Value w19931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104705 = c[0]; Value s2_104706 = c[1]; Value a2_104707 = c[2]; Value b_104708 = c[3]; Value size2_104709 = c[4]; Value w_104710 = c[5]; Value col_104711 = c[6]; Value t264453 = c[7]; if (t264453.undef()) t264453 = Value(600.0); Value bold_104712 = t264453; 
Value x_104713 = get(p_104705, NM(7), SITE(175258));
(void)({ const Value t264454 = glue({bold_104712, TX(6970)}); set(x_104713, NM(24), t264454, SITE(175259)); t264454; });
double wide4_104714 = ((num(get(({ const Value t264455 = x_104713; ({ const Value t264456[] = {s2_104706}; invoke(t264455, NM(26), SITE(175260), t264456, uint32_t(1)); }); }), NM(27), SITE(175261))) / 20.0) * num(size2_104709));
(void)({ const Value t264457 = p_104705; ({ const Value t264458[] = {s2_104706, a2_104707, b_104708, (less(Value(wide4_104714), w_104710, 1) ? Value(((num(size2_104709) * num(w_104710)) / wide4_104714)) : size2_104709), col_104711, TX(11), bold_104712}; invoke(t264457, NM(122), SITE(175262), t264458, uint32_t(7)); }); });
return undefined;
}
// function 167179
Value w19977(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_104859 = c.fn->held_()[0]; const double f3_104863 = num(c.fn->held_()[1]); const double g_104864 = num(c.fn->held_()[2]); const Value y02_104860 = c.fn->held_()[3]; const Value w_104861 = c.fn->held_()[4]; const Value h4_104862 = c.fn->held_()[5];  Value p2_104866 = c[0]; 
(void)({ const Value t264953 = p2_104866; ({ const Value t264954[] = {Value((((num(a2_104859) - f3_104863) - g_104864) + 0.006)), Value((((num(y02_104860) - f3_104863) - g_104864) - 0.008)), add(w_104861, Value((2.0 * (f3_104863 + g_104864)))), add(h4_104862, Value((2.0 * (f3_104863 + g_104864)))), TX(17240), Value(0.0)}; invoke(t264953, NM(126), SITE(175637), t264954, uint32_t(6)); }); });
(void)({ const Value t264955 = p2_104866; ({ const Value t264956[] = {Value(((num(a2_104859) - f3_104863) - g_104864)), Value((num(y02_104860) - f3_104863)), add(w_104861, Value((2.0 * (f3_104863 + g_104864)))), add(add(h4_104862, Value((2.0 * f3_104863))), Value(g_104864)), TX(17059), G.INK19_5391, Value(0.0), Value(0.002)}; invoke(t264955, NM(126), SITE(175638), t264956, uint32_t(8)); }); });
(void)({ const Value t264957 = p2_104866; ({ const Value t264958[] = {Value((num(a2_104859) - g_104864)), Value((num(y02_104860) - g_104864)), add(w_104861, Value((2.0 * g_104864))), add(h4_104862, Value((2.0 * g_104864))), TX(17060), G.INK19_5391, Value(0.0), Value(0.002)}; invoke(t264957, NM(126), SITE(175639), t264958, uint32_t(8)); }); });
(void)({ const Value t264959 = p2_104866; ({ const Value t264960[] = {Value((num(a2_104859) - g_104864)), add(add(y02_104860, h4_104862), Value((g_104864 * 0.6))), add(w_104861, Value((2.0 * g_104864))), Value((g_104864 * 0.4)), TX(17063), Value(0.0)}; invoke(t264959, NM(126), SITE(175640), t264960, uint32_t(6)); }); });
(void)({ const Value t264961 = p2_104866; ({ const Value t264962[] = {add(add(a2_104859, w_104861), Value((g_104864 * 0.25))), add(y02_104860, Value((num(h4_104862) * 0.46))), Value((g_104864 * 0.5)), Value(0.03), TX(16997), G.INK19_5391, Value(0.0), Value(0.0014)}; invoke(t264961, NM(126), SITE(175641), t264962, uint32_t(8)); }); });
(void)({ const Value t264963 = p2_104866; ({ const Value t264964[] = {add(add(a2_104859, w_104861), Value((g_104864 * 0.3))), Value((num(add(y02_104860, Value((num(h4_104862) * 0.46)))) - 0.045)), Value((g_104864 * 0.36)), Value(0.055), TX(1559), G.INK19_5391, Value(0.003), Value(0.0014)}; invoke(t264963, NM(126), SITE(175642), t264964, uint32_t(8)); }); });
(void)({ const Value t264965 = p2_104866; ({ const Value t264966[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17203), Value(0.0)}; invoke(t264965, NM(126), SITE(175643), t264966, uint32_t(6)); }); });
(void)({ const Value t264967 = self; ({ const Value t264968[] = {p2_104866}; invoke(t264967, NM(1712), SITE(175644), t264968, uint32_t(1)); }); });
(void)({ const Value t264969 = self; ({ const Value t264970[] = {p2_104866}; invoke(t264969, NM(4010), SITE(175645), t264970, uint32_t(1)); }); });
(void)({ const Value t264971 = p2_104866; ({ const Value t264972[] = {element(G.NAIL_5400, 0.0), element(G.NAIL_5400, 1.0), Value(0.005), TX(7000), G.INK19_5391, Value(0.0014)}; invoke(t264971, NM(112), SITE(175646), t264972, uint32_t(6)); }); });
(void)({ const Value t264973 = p2_104866; ({ const Value t264974[] = {Value((((num(a2_104859) - f3_104863) - g_104864) - 0.012)), Value((((num(y02_104860) - f3_104863) - g_104864) - 0.006)), add(add(w_104861, Value((2.0 * (f3_104863 + g_104864)))), Value(0.024)), Value(0.02), TX(17062), G.INK19_5391, Value(0.002), Value(0.0018)}; invoke(t264973, NM(126), SITE(175647), t264974, uint32_t(8)); }); });
(void)({ const Value t264975 = p2_104866; ({ const Value t264976[] = {Value(0.66), Value(0.0), Value(function(w19978, "", 1, {}, 2))}; invoke(t264975, NM(431), SITE(175648), t264976, uint32_t(3)); }); });
return undefined;
}
// planks3 167611
Value w20037(const Call& c) { Globals& G = *now_; (void)c;     Value p_105188 = c[0]; Value a2_105189 = c[1]; Value w_105190 = c[2]; Value h4_105191 = c[3]; Value c2_105192 = c[4]; Value t265631 = c[5]; if (t265631.undef()) t265631 = Value(0.24); Value n3_105193 = t265631; Value t265632 = c[6]; if (t265632.undef()) t265632 = Value(0.0); Value b_105194 = t265632; 
{ Value q2_105195 = a2_105189;
for (; ({ Value t265634 = q2_105195; less(t265634, Value((num(add(a2_105189, w_105190)) - 0.01)), 0); }); (void)(q2_105195 = add(q2_105195, n3_105193))) {
{
(void)({ const Value t265635 = p_105188; ({ const Value t265636[] = {q2_105195, b_105194, Value(Jmin(num(n3_105193), ({ Value t265637 = add(a2_105189, w_105190); (num(t265637) - num(q2_105195)); }))), h4_105191, c2_105192, Value(0.0)}; invoke(t265635, NM(126), SITE(175990), t265636, uint32_t(6)); }); });
if (less(({ const Value t265638[] = {Value(double(i32((num(q2_105195) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_226, undefined, t265638, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t265639 = p_105188; ({ const Value t265640[] = {q2_105195, b_105194, Value(Jmin(num(n3_105193), ({ Value t265641 = add(a2_105189, w_105190); (num(t265641) - num(q2_105195)); }))), h4_105191, TX(5284), Value(0.0)}; invoke(t265639, NM(126), SITE(175991), t265640, uint32_t(6)); }); });
}
(void)({ const Value t265642 = p_105188; ({ const Value t265643[] = {listed({listed({q2_105195, b_105194}), listed({q2_105195, add(b_105194, h4_105191)})}), TX(3768), Value(0.012)}; invoke(t265642, NM(183), SITE(175992), t265643, uint32_t(3)); }); });
}
} }
(void)({ const Value t265644 = p_105188; ({ const Value t265645[] = {a2_105189, b_105194, w_105190, h4_105191, Value(0.0), G.INK20_5413}; invoke(t265644, NM(126), SITE(175993), t265645, uint32_t(6)); }); });
return undefined;
}
// live 167853
Value w20065(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105293 = c.fn->held_()[0];  Value p_105294 = c[0]; Value t_105295 = c[1]; 
double x_105296 = 5.8; double tail3_105297 = (x_105296 - (num(({ const Value t265953[] = {get(q2_105293, NM(846), SITE(176116))}; call(G.long3_5425, undefined, t265953, uint32_t(1)); })) / 2.0));
(void)({ const Value t265954[] = {p_105294, get(q2_105293, NM(846), SITE(176117)), Value(x_105296), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5427, undefined, t265954, uint32_t(5)); });
if ((!truthy(get(({ Value t265955 = G.ART_1315; element(t265955, get(get(q2_105293, NM(846), SITE(176118)), NM(110), SITE(176119))); }), NM(371), SITE(176120))) || !equal(get(get(q2_105293, NM(846), SITE(176121)), NM(110), SITE(176122)), Value(35.0)))) {
(void)({ const Value t265956[] = {p_105294, t_105295, Value((tail3_105297 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5430, undefined, t265956, uint32_t(11)); });
}
double a2_105298 = Jmax(0.7, (tail3_105297 - 1.05));
(void)({ const Value t265957[] = {p_105294, t_105295, get(q2_105293, NM(49), SITE(176123)), listed({listed({Value(0.0), Value((a2_105298 - 1.4))}), listed({Value(1.3), Value(a2_105298)}), listed({Value(9.0), Value(a2_105298)})}), made(SHAPE(551), {(less(t_105295, Value(5.4), 0) ? TX(4364) : TX(470))})}; call(G.walk3_5424, undefined, t265957, uint32_t(5)); });
return undefined;
}
// cloud 169178
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value p_105822 = c[0]; Value a2_105823 = c[1]; Value b_105824 = c[2]; Value s2_105825 = c[3]; Value t267319 = c[4]; if (t267319.undef()) t267319 = Value(0.5); Value al_105826 = t267319; 
Value x_105827 = get(p_105822, NM(7), SITE(176745));
(void)({ const Value t267320 = glue({TX(17553), Value((num(al_105826) * 0.7)), TX(21)}); set(x_105827, NM(25), t267320, SITE(176746)); t267320; });
(void)({ const Value t267321 = x_105827; invoke(t267321, NM(159), SITE(176747), nullptr, uint32_t(0)); });
{ double i_105828 = 0.0;
for (; (i_105828 < 6.0); (i_105828 = (i_105828 + 1.0))) {
{
Value u_105829 = add(a2_105823, Value((((i_105828 - 2.5) * 0.26) * num(s2_105825)))); Value v_105830 = add(b_105824, Value(({ double t267324 = (0.05 * num(s2_105825)); (t267324 * num(({ const Value t267323[] = {Value((i_105828 * 2.1))}; call(G.sin11_5471, undefined, t267323, uint32_t(1)); }))); }))); double r_105831 = ((0.2 + (0.1 * num(({ const Value t267325[] = {Value(((i_105828 + 0.5) * 0.52))}; call(G.sin11_5471, undefined, t267325, uint32_t(1)); })))) * num(s2_105825));
(void)({ const Value t267326 = x_105827; ({ const Value t267327[] = {add(u_105829, Value(r_105831)), v_105830}; invoke(t267326, NM(166), SITE(176748), t267327, uint32_t(2)); }); });
(void)({ const Value t267328 = x_105827; ({ const Value t267329[] = {u_105829, v_105830, Value(r_105831), Value((r_105831 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5467}; invoke(t267328, NM(160), SITE(176749), t267329, uint32_t(7)); }); });
}
} }
(void)({ const Value t267330 = x_105827; invoke(t267330, NM(161), SITE(176750), nullptr, uint32_t(0)); });
return undefined;
}
// over 169450
Value w20306(const Call& c) { (void)c;     Value p_106025 = c[0]; 
return ({ const Value t267772 = p_106025; ({ const Value t267773[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t267772, NM(314), SITE(176968), t267773, uint32_t(5)); }); });
}
// function 169548
Value w20322(const Call& c) { (void)c;   const Value size2_106067 = c.fn->held_()[0]; const Value c2_106068 = c.fn->held_()[1]; const Value s2_106064 = c.fn->held_()[2];  Value p2_106070 = c[0]; 
Value x_106071 = get(p2_106070, NM(7), SITE(177032));
(void)({ const Value t267891 = x_106071; invoke(t267891, NM(31), SITE(177033), nullptr, uint32_t(0)); });
(void)({ const Value t267892 = x_106071; ({ const Value t267893[] = {Value((num(size2_106067) / 20.0)), Value(((-num(size2_106067)) / 20.0))}; invoke(t267892, NM(155), SITE(177034), t267893, uint32_t(2)); }); });
(void)({ const Value t267894 = TX(17640); set(x_106071, NM(24), t267894, SITE(177035)); t267894; });
(void)({ const Value t267895 = c2_106068; set(x_106071, NM(25), t267895, SITE(177036)); t267895; });
(void)({ const Value t267896 = x_106071; ({ const Value t267897[] = {s2_106064, Value(0.0), Value(0.0)}; invoke(t267896, NM(29), SITE(177037), t267897, uint32_t(3)); }); });
(void)({ const Value t267898 = x_106071; invoke(t267898, NM(38), SITE(177038), nullptr, uint32_t(0)); });
return undefined;
}
// function 169753
Value w20361(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106153 = c.fn->held_()[0];  Value p2_106154 = c[0]; 
return ({ const Value t268208[] = {p2_106154, q2_106153, Value(59.0)}; call(G.under10_5502, undefined, t268208, uint32_t(3)); });
}
// over 170175
Value w20433(const Call& c) { (void)c;     Value p_106320 = c[0]; 
return ({ const Value t268770 = p_106320; ({ const Value t268771[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t268770, NM(314), SITE(177393), t268771, uint32_t(5)); }); });
}
// back 170573
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value p_106529 = c[0]; Value w_106530 = c[1]; Value h4_106531 = c[2]; 
(void)({ const Value t269275[] = {p_106529, w_106530, h4_106531, made(SHAPE(2833), {Value(0.34), listed({TX(17883), TX(17884)}), listed({TX(17885), TX(17886)}), TX(17887), TX(17888), Value(0.0), Value(16.0)})}; call(G.FAR13_5519, undefined, t269275, uint32_t(4)); });
(void)({ const Value t269276[] = {p_106529, w_106530, TX(17814), Value((num(h4_106531) * 0.3))}; call(G.tarmac2_5434, undefined, t269276, uint32_t(4)); });
(void)({ const Value t269277 = p_106529; ({ const Value t269278[] = {Value((-0.1)), Value((-0.12)), add(w_106530, Value(0.2)), Value(0.05), TX(17889), Value(0.0)}; invoke(t269277, NM(126), SITE(177632), t269278, uint32_t(6)); }); });
return undefined;
}
// live 170940
Value w20581(const Call& c) { Globals& G = *now_; (void)c;     Value p_106778 = c[0]; Value t_106779 = c[1]; Value q3_106780 = c[2]; 
(void)({ const Value t269906[] = {p_106778, Value((-0.1)), Value((num(get(q3_106780, NM(200), SITE(177925))) - 0.05)), Value(1.9), Value((num(get(q3_106780, NM(200), SITE(177926))) - 0.1)), Value(0.05), t_106779}; call(G.bunting_5489, undefined, t269906, uint32_t(7)); });
bool chain2_106781 = equal(get(q3_106780, NM(919), SITE(177927)), TX(14904)); bool no_106782 = equal(get(q3_106780, NM(919), SITE(177928)), TX(8781));
(void)({ double t269910 = (num(({ const Value t269907[] = {q3_106780, Value(1.15)}; call(G.pit2_5515, undefined, t269907, uint32_t(2)); })) - 0.1); f5985(p_106778, TX(2480), 0.62, Value(t269910), 1.15, made(SHAPE(2847), {t_106779, TX(919), listed({Value(0.26), Value((chain2_106781 ? (-0.2) : (-0.36)))}), TX(4680), Value(function(w20582, "what", 2, {Value(chain2_106781)}, 2)), ({ const Value t269908 = q3_106780; ({ const Value t269909[] = {TX(2480), t_106779}; invoke(t269908, NM(2286), SITE(177929), t269909, uint32_t(2)); }); }), (equal(get(q3_106780, NM(919), SITE(177930)), TX(3680)) ? TX(4531) : TX(2)), Value((equal(get(q3_106780, NM(919), SITE(177931)), TX(3680)) ? (-0.6) : (no_106782 ? 1.3 : 0.4))), (((no_106782 || chain2_106781) || !truthy(get(q3_106780, NM(919), SITE(177932)))) ? TX(4653) : TX(2))})); });
return undefined;
}
// function 170952
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value p_106787 = c[0]; Value w_106788 = c[1]; Value h4_106789 = c[2]; 
(void)({ const Value t269924 = p_106787; ({ const Value t269925[] = {Value((-0.1)), Value((-0.1)), add(w_106788, Value(0.2)), add(h4_106789, Value(0.2)), TX(4618), Value(0.0)}; invoke(t269924, NM(126), SITE(177937), t269925, uint32_t(6)); }); });
{ double i_106790 = 0.0;
for (; (i_106790 < 7.0); (i_106790 = (i_106790 + 1.0))) {
(void)({ const Value t269927 = p_106787; ({ const Value t269928[] = {listed({listed({Value((0.12 * i_106790)), add(h4_106789, Value(0.1))}), listed({Value(({ double t269930 = ((0.12 * i_106790) - 0.1); (t269930 + (0.06 * num(({ const Value t269929[] = {Value(i_106790), Value(1.0)}; call(G.hash_226, undefined, t269929, uint32_t(2)); })))); })), Value((-0.1))})}), TX(17985), Value(0.006)}; invoke(t269927, NM(183), SITE(177938), t269928, uint32_t(3)); }); });
} }
return undefined;
}
// function 171033
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value p_106831 = c[0]; Value w_106832 = c[1]; Value h4_106833 = c[2]; 
(void)({ const Value t270045[] = {p_106831, w_106832, h4_106833, TX(18004)}; call(G.speck2_5522, undefined, t270045, uint32_t(4)); });
(void)({ const Value t270046 = p_106831; ({ const Value t270047[] = {Value((-0.1)), Value((num(h4_106833) * 0.74)), add(w_106832, Value(0.2)), Value((num(h4_106833) * 0.13)), TX(17965), Value(0.0)}; invoke(t270046, NM(126), SITE(177995), t270047, uint32_t(6)); }); });
for (Walk t270048(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t270048.next();) { const Value t270049 = listOf(t270048.now()); Value a2_106834 = element(t270049, 0.0); Value b_106835 = element(t270049, 1.0);
{
(void)({ const Value t270050 = p_106831; ({ const Value t270051[] = {a2_106834, Value((num(h4_106833) * num(b_106835))), Value(0.022), TX(18005), G.INK21_5468, Value(0.002)}; invoke(t270050, NM(112), SITE(177996), t270051, uint32_t(6)); }); });
(void)({ const Value t270052 = p_106831; ({ const Value t270053[] = {a2_106834, Value((num(h4_106833) * num(b_106835))), Value(0.015), TX(18006), Value(0.0)}; invoke(t270052, NM(112), SITE(177997), t270053, uint32_t(5)); }); });
}
}
return undefined;
}
// bake 171403
Value w20671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_107052 = get(self, NM(426), SITE(178312)); bool flat10_107053 = (less(get(self, NM(428), SITE(178313)), Value(0.5), 0) && !truthy(get(E2_107052, NM(832), SITE(178314)))); Value low9_107054 = (flat10_107053 ? Value(Jmin(num(({ const Value t270575 = get(E2_107052, NM(450), SITE(178315)); !t270575.none() ? t270575 : Value(0.5); })), 0.2)) : ({ const Value t270576 = get(E2_107052, NM(450), SITE(178316)); !t270576.none() ? t270576 : Value(0.5); })); Value W8_107055 = (flat10_107053 ? Value(({ Value t270581 = get(E2_107052, NM(4), SITE(178317)); Jmax(num(t270581), ({ Value t270580 = add(({ const Value t270579 = ({ const Value t270578 = get(E2_107052, NM(13), SITE(178318)); truthy(t270578) ? t270578 : ({ Value t270577 = G.TOPS4_5532; element(t270577, get(self, NM(64), SITE(178319))); }); }); truthy(t270579) ? t270579 : Value(1.88); }), low9_107054); (num(t270580) / num(get(self, NM(428), SITE(178320)))); })); })) : (truthy(({ const bool t270586 = less(get(self, NM(428), SITE(178325)), Value(0.5), 0); !t270586 ? Value(t270586) : ({ Value t270585 = G.TOPS4_5532; element(t270585, get(self, NM(64), SITE(178326))); }); })) ? Value(({ Value t270584 = get(E2_107052, NM(4), SITE(178321)); Jmax(num(t270584), ({ Value t270583 = add(({ Value t270582 = G.TOPS4_5532; element(t270582, get(self, NM(64), SITE(178322))); }), low9_107054); (num(t270583) / num(get(self, NM(428), SITE(178323)))); })); })) : get(E2_107052, NM(4), SITE(178324)))); const Value t270589 = listOf(({ const Value t270587 = self; ({ const Value t270588[] = {get(self, NM(428), SITE(178327)), Value(0.0)}; invoke(t270587, NM(2577), SITE(178328), t270588, uint32_t(2)); }); })); Value b_107056 = element(t270589, 0.0); Value l_107057 = element(t270589, 1.0); double M7_107058 = ({ const double t270590 = (num(get(get(self, NM(128), SITE(178329)), NM(27), SITE(178330))) / num(W8_107055)); set(self, NM(1302), Value(t270590), SITE(178331)); t270590; }); double h4_107059 = ({ const double t270591 = ((num(get(get(self, NM(128), SITE(178332)), NM(40), SITE(178333))) / M7_107058) - num(low9_107054)); set(self, NM(200), Value(t270591), SITE(178334)); t270591; });
(void)({ const double t270593 = Jround(({ Value t270592 = get(get(self, NM(128), SITE(178335)), NM(40), SITE(178336)); (num(t270592) - (num(low9_107054) * M7_107058)); })); set(self, NM(224), Value(t270593), SITE(178337)); t270593; });
Value p_107060 = ({ const Value t270594[] = {({ const Value t270595 = b_107056; ({ const Value t270596[] = {TX(19)}; invoke(t270595, NM(41), SITE(178338), t270596, uint32_t(1)); }); }), Value(M7_107058)}; construct(G.Pen9_5466, t270594, uint32_t(2)); });
if (truthy(get(E2_107052, NM(832), SITE(178339)))) {
(void)({ const bool t270597 = true; set(p_107060, NM(832), Value(t270597), SITE(178340)); t270597; });
}
(void)({ const Value t270598 = p_107060; ({ const Value t270599[] = {Value(0.0), get(self, NM(224), SITE(178341)), Value(function(w20672, "", 1, {E2_107052, W8_107055, Value(h4_107059), self}, 2))}; invoke(t270598, NM(53), SITE(178342), t270599, uint32_t(3)); }); });
Value y_107061 = ({ const Value t270600 = l_107057; ({ const Value t270601[] = {TX(19)}; invoke(t270600, NM(41), SITE(178343), t270601, uint32_t(1)); }); });
(void)({ const Value t270602 = glue({TX(2404), get(E2_107052, NM(1144), SITE(178344)), TX(21)}); set(y_107061, NM(25), t270602, SITE(178345)); t270602; });
(void)({ const Value t270603 = y_107061; ({ const Value t270604[] = {Value(0.0), Value(0.0), get(l_107057, NM(27), SITE(178346)), get(l_107057, NM(40), SITE(178347))}; invoke(t270603, NM(44), SITE(178348), t270604, uint32_t(4)); }); });
(void)({ const Value t270605 = TX(296); set(y_107061, NM(220), t270605, SITE(178349)); t270605; });
for (Walk t270606(({ const Value t270608 = get(E2_107052, NM(258), SITE(178350)); truthy(t270608) ? t270608 : Value(array()); })); t270606.next();) { const Value t270607 = listOf(t270606.now()); Value a2_107063 = element(t270607, 0.0); Value b2_107064 = element(t270607, 1.0); Value r_107065 = element(t270607, 2.0); Value q2_107066 = element(t270607, 3.0); Value c2_107067 = element(t270607, 4.0); Value al_107068 = element(t270607, 5.0);
(void)({ double t270610 = (num(a2_107063) * M7_107058); double t270611 = ({ Value t270609 = get(self, NM(224), SITE(178351)); (num(t270609) - (num(b2_107064) * M7_107058)); }); double t270612 = (num(r_107065) * M7_107058); f1760(y_107061, Value(t270610), Value(t270611), Value(t270612), Value((num(q2_107066) * M7_107058)), c2_107067, al_107068); });
}
return undefined;
}
// function 171682
Value w20713(const Call& c) { (void)c;     Value __107145 = c[0]; Value n3_107146 = c[1]; 
return glue({Value(Jround((num(n3_107146) / 2.54))), TX(18105)});
}
// function 171889
Value w20748(const Call& c) { (void)c;   const double id_107187 = num(c.fn->held_()[0]);  Value l_107192 = c[0]; 
return Value(equal(get(l_107192, NM(49), SITE(179057)), Value(id_107187)));
}
// function 172145
Value w20781(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107247 = c.fn->held_()[0];  Value w_107262 = c[0]; 
return ({ const Value t271661 = ({ const Value t271659 = element(element(get(({ Value t271658 = G.KITS_92; element(t271658, get(e_107247, NM(1095), SITE(179534))); }), NM(1896), SITE(179535)), w_107262), 0.0); ({ const Value t271660[] = {TX(2808)}; invoke(t271659, NM(20), SITE(179536), t271660, uint32_t(1)); }); }); ({ const Value t271662[] = {Value(function(w20782, "", 1, {e_107247}, 2))}; invoke(t271661, NM(304), SITE(179537), t271662, uint32_t(1)); }); });
}
// function 172346
Value w20879(const Call& c) { Globals& G = *now_; (void)c;     const Value t272337 = listOf(c[0]); Value a2_107491 = element(t272337, 0.0); Value b_107492 = element(t272337, 1.0); 
return glue({TX(18342), (equal(a2_107491, TX(15933)) ? TX(633) : TX(2)), TX(18343), ({ const Value t272338[] = {a2_107491}; call(G.h3_5544, undefined, t272338, uint32_t(1)); }), TX(18344), ({ const Value t272339[] = {b_107492}; call(G.h3_5544, undefined, t272339, uint32_t(1)); }), TX(2702)});
}
// function 172939
Value w20977(const Call& c) { (void)c;     Value q2_107645 = c[0]; 
return Value(equal(element(q2_107645, 0.0), Value(3.0)));
}
// creeps 173560
Value w21024(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5584, NM(1019), SITE(181259)), TX(2787)) && !G.shut2_5599) && less(get(G.S36_5584, NM(1866), SITE(181260)), Value(0.05), 0)) && ({ double t273424 = std::fabs(num(({ const Value t273421 = get(get(G.host3_5565, NM(939), SITE(181261)), NM(1830), SITE(181262)); truthy(t273421) ? t273421 : Value(0.0); }))); (t273424 < ((({ Value t273423 = ({ const Value t273422 = global(NM(1028), SITE(181263)); invoke(t273422, NM(939), SITE(181264), nullptr, uint32_t(0)); }); (num(t273423) - num(G.toldAt_5684)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// function 173660
Value w21036(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273489[] = {Value(true)}; call(G.horn2_5700, undefined, t273489, uint32_t(1)); });
}
// esc2 174219
Value w21141(const Call& c) { (void)c;     Value s2_107818 = c[0]; 
return ({ const Value t273913 = Value(toStr(s2_107818)); ({ const Value t273914[] = {regex(TX(13830), "g"), Value(function(w21142, "", 1, {}, 2))}; invoke(t273913, NM(1537), SITE(181746), t273914, uint32_t(2)); }); });
}
// only 174317
Value w21198(const Call& c) { (void)c;     Value o_107912 = c[0]; Value l_107913 = c[1]; 
return ({ const Value t274297 = global(NM(50), SITE(182108)); ({ const Value t274298[] = {({ const Value t274299 = l_107913; ({ const Value t274300[] = {Value(function(w21199, "", 1, {o_107912}, 2))}; invoke(t274299, NM(16), SITE(182109), t274300, uint32_t(1)); }); })}; invoke(t274297, NM(1082), SITE(182110), t274298, uint32_t(1)); }); });
}
// key 174735
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274681 = ({ const Value t274680 = get(G.pad2_5854, NM(101), SITE(182446)); !truthy(t274680) ? t274680 : ({ const Value t274678 = G.pad2_5854; ({ const Value t274679[] = {get(get(G.pad2_5854, NM(16), SITE(182447)), NM(441), SITE(182448))}; invoke(t274678, NM(64), SITE(182449), t274679, uint32_t(1)); }); }); }); truthy(t274681) ? t274681 : TX(4994); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w28, "tunnelwall.js:21 function"},
{(const void*)w144, "germanykit.js:24 panes"},
{(const void*)w184, "waterface.js:36 function"},
{(const void*)w330, "road.js:129 function"},
{(const void*)w333, "road.js:131 name"},
{(const void*)w442, "road.js:211 z"},
{(const void*)w590, "figure.js:211 nozzle"},
{(const void*)w719, "wildkin.js:55 function"},
{(const void*)f739, "roadbeasts.js:47 leg3"},
{(const void*)w778, "stationroom.js:81 function"},
{(const void*)w810, "roadstop.js:34 X"},
{(const void*)w932, "stationlocal.js:69 function"},
{(const void*)w955, "stationlocal.js:80 function"},
{(const void*)w1054, "stationlocal.js:141 n"},
{(const void*)g1154, "stationwild.js:36 function"}, {(const void*)w1154, "stationwild.js:36 function"},
{(const void*)g1446, "stationmoon.js:33 function"}, {(const void*)w1446, "stationmoon.js:33 function"},
{(const void*)f1479, "stationway.js:56 clear2"},
{(const void*)w1501, "africabeasts.js:95 function"},
{(const void*)f1526, "carforms.js:383 patch2"},
{(const void*)f1614, "carart.js:1297 m3"},
{(const void*)f1738, "clouds.js:227 halo"},
{(const void*)f1802, "roadcut.js:22 Yb"},
{(const void*)f1932, "roadpaint.js:113 laneSign"},
{(const void*)w1955, "light.js:140 function"},
{(const void*)f1973, "roadview.js:139 h4"},
{(const void*)f1996, "roadview.js:328 drifts"},
{(const void*)f2015, "roadview.js:356 foam"},
{(const void*)w2022, "roadview.js:369 function"},
{(const void*)f2105, "roadview.js:517 h5"},
{(const void*)w2160, "roadview.js:638 function"},
{(const void*)f2192, "roadview.js:687 lobe2"},
{(const void*)f2237, "roadview.js:178 big3"}, {(const void*)w2237, "roadview.js:178 big3"},
{(const void*)w2285, "roadview.js:281 asphaltOf"},
{(const void*)w2331, "roadview.js:763 function"},
{(const void*)f2339, "roadview.js:786 Y"},
{(const void*)f2358, "roadview.js:814 G16"},
{(const void*)w2462, "nevadaland.js:46 function"},
{(const void*)f2553, "nevadacanyon.js:55 flush2"},
{(const void*)f2615, "africalittles.js:20 tint4"}, {(const void*)w2615, "africalittles.js:20 tint4"},
{(const void*)w2721, "asiaview.js:109 function"},
{(const void*)w2816, "asiaplaces.js:104 function"},
{(const void*)f2933, "floridaview.js:325 hotel2"}, {(const void*)w2933, "floridaview.js:325 hotel2"},
{(const void*)f3025, "moonstamp.js:38 make6"},
{(const void*)w3082, "mooncity.js:84 function"},
{(const void*)w3138, "mooncity.js:129 function"},
{(const void*)f3155, "mooncity.js:147 F6"},
{(const void*)f3179, "mooncity.js:185 t"},
{(const void*)f3190, "mooncity.js:197 warmUp"},
{(const void*)f3244, "moonsky.js:24 r"}, {(const void*)w3244, "moonsky.js:24 r"},
{(const void*)w3429, "japantokyo.js:53 function"},
{(const void*)f3439, "japantokyo.js:72 half5"},
{(const void*)f3500, "japantokyo.js:176 strip5"},
{(const void*)f3543, "japantokyo.js:235 either3"},
{(const void*)w3570, "japansights.js:20 function"},
{(const void*)f3572, "japansights.js:28 scramble"}, {(const void*)w3572, "japansights.js:28 scramble"},
{(const void*)f3666, "coarse.js:42 r"},
{(const void*)f3725, "portal.js:43 ringP"},
{(const void*)f3739, "borewall.js:8 age2"},
{(const void*)f3746, "borewall.js:27 half0"},
{(const void*)f3823, "sites.js:298 digits"},
{(const void*)f3938, "form3.js:67 apart3"},
{(const void*)f3941, "form3.js:68 push"},
{(const void*)f4040, "form3.js:167 b1"},
{(const void*)w4419, "solid.js:53 function"},
{(const void*)w4470, "solid.js:77 function"},
{(const void*)f4473, "solid.js:77 of3"},
{(const void*)w4574, "traffic.js:57 function"},
{(const void*)w4632, "out.js:82 function"},
{(const void*)w4676, "rear.js:52 function"},
{(const void*)w4719, "crash.js:129 P14"},
{(const void*)f4790, "radio.js:24 much2"},
{(const void*)f4859, "builder.js:14 next3"},
{(const void*)f4862, "builder.js:14 open11"},
{(const void*)f5086, "career.js:694 mayEnter"},
{(const void*)f5112, "career.js:741 pairOff"},
{(const void*)w5139, "career.js:837 function"},
{(const void*)f5216, "career.js:1056 moveLine"}, {(const void*)w5216, "career.js:1056 moveLine"},
{(const void*)f5225, "shopcal.js:10 P14"},
{(const void*)w5239, "shopyard.js:29 wreck"},
{(const void*)w5265, "shoprudy.js:35 function"},
{(const void*)w5293, "shoprudy.js:50 function"},
{(const void*)w5347, "shopunder.js:39 function"},
{(const void*)w5412, "shopollie.js:129 function"},
{(const void*)f5495, "shophome.js:53 hang2"},
{(const void*)w5516, "shophome.js:64 function"},
{(const void*)w5561, "shopshed.js:23 function"},
{(const void*)f5716, "shopshed.js:283 mostly"},
{(const void*)w5730, "shopshed.js:296 function"},
{(const void*)w5775, "shopacts.js:39 function"},
{(const void*)w5859, "shopacts.js:177 function"},
{(const void*)w5878, "shopvoice.js:79 function"},
{(const void*)w5952, "shopbig.js:41 at"},
{(const void*)f5985, "storynear.js:67 bust2"},
{(const void*)w6067, "main.js:456 function"},
{(const void*)w6143, "draw.js:39 function"},
{(const void*)w6263, "dials2.js:14 figured"},
{(const void*)w6430, "dials2.js:426 function"},
{(const void*)w6488, "dials.js:87 function"},
{(const void*)w6586, "dials.js:282 back"},
{(const void*)w6602, "dials.js:316 back"},
{(const void*)w6613, "dials.js:339 wing"},
{(const void*)w6623, "dials.js:366 function"},
{(const void*)w6633, "dials.js:381 cell"},
{(const void*)w6785, "clocks.js:60 on"},
{(const void*)w6933, "beat.js:9 constructor"},
{(const void*)w7020, "shelter.js:18 den"},
{(const void*)w7090, "form.js:18 solid"},
{(const void*)w7158, "germanyview.js:27 winevillage"},
{(const void*)w7206, "germanchurches.js:9 apse"},
{(const void*)w7219, "germanchurches.js:34 draw"},
{(const void*)w7245, "germanydom.js:36 oldfront"},
{(const void*)w7554, "germanyland.js:158 fountain"},
{(const void*)w7584, "germanyregions.js:33 species"},
{(const void*)w7594, "germanylittles.js:4 one2"},
{(const void*)w7626, "germanylittles.js:61 ropes"},
{(const void*)w7633, "germanylittles.js:71 disc"},
{(const void*)w7699, "edgelight.js:3 hole"},
{(const void*)w7748, "roadhorn.js:21 honk"},
{(const void*)w7875, "roadsolid.js:47 function"},
{(const void*)w7935, "roadhand.js:43 place"},
{(const void*)w7954, "roadhand.js:95 way_"},
{(const void*)w8026, "traffic.js:182 function"},
{(const void*)w8185, "fauna.js:113 spell"},
{(const void*)w8198, "wildkin.js:9 function"},
{(const void*)w8283, "roadyard.js:14 tarmac"},
{(const void*)w8453, "stationlocal.js:37 function"},
{(const void*)g8504, "stationplays.js:83 function"}, {(const void*)w8504, "stationplays.js:83 function"},
{(const void*)w8713, "stationlife.js:194 behind"},
{(const void*)w8851, "africabeasts.js:121 tint2"},
{(const void*)w8855, "roadherd.js:17 spot"},
{(const void*)w8921, "paint.js:85 draw"},
{(const void*)f8952, "carart.js:1268 at14"},
{(const void*)w8976, "carart.js:1320 function"},
{(const void*)w9047, "shopthings.js:1 can"},
{(const void*)w9135, "roadage.js:85 marks"},
{(const void*)w9202, "cloudpaint.js:18 read2"},
{(const void*)w9230, "cloudpaint.js:144 function"},
{(const void*)w9317, "weather.js:120 eye"},
{(const void*)f9452, "weatherview.js:83 some2"}, {(const void*)w9452, "weatherview.js:83 some2"},
{(const void*)w9528, "shopthings.js:81 gearbox"},
{(const void*)w9550, "shopthings.js:106 function"},
{(const void*)w9564, "shopthings.js:119 tins"},
{(const void*)w9578, "shopthings.js:132 plant2"},
{(const void*)w9602, "shopwrecks.js:9 spud"},
{(const void*)w9762, "roadview.js:95 function"},
{(const void*)w9803, "roadview.js:156 airOf"},
{(const void*)w9967, "alpsland.js:65 function"},
{(const void*)w10039, "alpslittles.js:56 function"},
{(const void*)w10213, "nevadaview.js:276 dogs"},
{(const void*)w10217, "nevadaview.js:278 hitcher"},
{(const void*)w10369, "nevadathird.js:26 species"},
{(const void*)w10388, "nevadasights.js:17 function"},
{(const void*)w10433, "nevadasights.js:64 needle"},
{(const void*)w10435, "nevadasights.js:68 castlepark"},
{(const void*)w10455, "nevadasights.js:92 speedboats"},
{(const void*)w10648, "nevadalittles.js:156 boardwalk"},
{(const void*)w10702, "nevadacity.js:51 function"},
{(const void*)w10741, "nevada.js:4 night3"},
{(const void*)w10783, "africaplants.js:23 mopane"},
{(const void*)w10803, "africaplants.js:32 function"},
{(const void*)w10818, "africaplants.js:32 quiver"},
{(const void*)w10934, "africalittles.js:95 nestpole"},
{(const void*)w11077, "africamarket.js:12 function"},
{(const void*)w11126, "africamarket.js:56 behind4"},
{(const void*)w11231, "asiaview.js:273 function"},
{(const void*)w11263, "asiaview.js:321 underlorry"},
{(const void*)w11396, "asiaplaces.js:218 function"},
{(const void*)w11408, "asiaplaces.js:239 tapper"},
{(const void*)w11411, "asiaplaces.js:243 palmlorry"},
{(const void*)w11417, "asiaplaces.js:250 noviceride"},
{(const void*)w11515, "africaplaces.js:198 strawhat"},
{(const void*)w11526, "africaplaces.js:211 honeystand"},
{(const void*)w11536, "africaplaces.js:223 function"},
{(const void*)w11636, "asiabazaar.js:23 function"},
{(const void*)w11649, "asiabazaar.js:34 function"},
{(const void*)w11738, "floridaview.js:12 float"},
{(const void*)w11796, "floridaview.js:166 condos"},
{(const void*)w11871, "floridaview.js:249 pinkbird"},
{(const void*)w11877, "floridaview.js:257 flats"},
{(const void*)w11900, "floridaview.js:281 tortoise"},
{(const void*)f11925, "floridaview.js:354 mat5"},
{(const void*)w11928, "floridaplaces.js:7 P04"},
{(const void*)w11943, "floridaplaces.js:29 low5"},
{(const void*)w12023, "floridaplaces.js:209 function"},
{(const void*)f12060, "floridaplaces.js:240 t"},
{(const void*)w12261, "moonstamp.js:19 glow"},
{(const void*)w12389, "moontown.js:114 icecream"},
{(const void*)w12467, "mooncity.js:242 b"},
{(const void*)w12499, "moonlockview.js:27 racks"},
{(const void*)f12501, "moonlockview.js:28 r"},
{(const void*)w12626, "dreamview.js:113 shuttlepad"},
{(const void*)w12629, "dreamview.js:118 function"},
{(const void*)w12699, "japankit.js:16 fireworks"},
{(const void*)w12776, "japantokyo.js:18 whole"},
{(const void*)f12801, "japantokyo.js:153 fl"},
{(const void*)w12807, "japantokyo.js:155 quarter"},
{(const void*)w12898, "japanplaces.js:63 oysterrafts"},
{(const void*)w12929, "japanplaces.js:96 reflect"},
{(const void*)w12958, "japanlittles.js:32 blue"},
{(const void*)w12971, "japanlittles.js:55 keitruckpark"},
{(const void*)w13101, "japan.js:4 white"},
{(const void*)w13184, "stamps.js:32 noon2"},
{(const void*)w13217, "gallery.js:4 function"},
{(const void*)w13232, "rails.js:20 function"},
{(const void*)w13293, "sites.js:21 pick"},
{(const void*)w13382, "sites.js:140 function"},
{(const void*)w13414, "sites.js:189 build"},
{(const void*)w13503, "close.js:21 put"},
{(const void*)w13555, "moon.js:53 function"},
{(const void*)w13615, "moon.js:112 function"},
{(const void*)f13652, "moon.js:135 U2"},
{(const void*)w13665, "moon.js:150 function"},
{(const void*)w13677, "moon.js:155 o"},
{(const void*)w13796, "form3.js:8 span5"},
{(const void*)w13825, "form3.js:101 dark3"},
{(const void*)w13890, "loose.js:44 spark"},
{(const void*)w13938, "scene.js:18 stalls2"},
{(const void*)f14009, "scene.js:112 G16"},
{(const void*)f14028, "scene.js:118 W8"},
{(const void*)w14075, "scene.js:153 structures"},
{(const void*)w14105, "scene.js:181 function"},
{(const void*)f14210, "scene.js:324 lat2"},
{(const void*)g14235, "sky.js:13 making"}, {(const void*)w14235, "sky.js:13 making"},
{(const void*)w14254, "sky.js:69 function"},
{(const void*)w14311, "traffic.js:6 N4"},
{(const void*)w14488, "traffic.js:345 trailer"},
{(const void*)w14733, "eight.js:271 dash"},
{(const void*)w14793, "young.js:16 secOf"},
{(const void*)w14828, "young.js:206 draw"},
{(const void*)w14932, "street.js:316 draw"},
{(const void*)w15077, "cars3.js:238 front"},
{(const void*)w15208, "hoods.js:57 draw"},
{(const void*)f15329, "maker.js:18 air"}, {(const void*)w15329, "maker.js:18 air"},
{(const void*)w15362, "mirror.js:24 function"},
{(const void*)w15462, "yard.js:6 constructor"},
{(const void*)w15564, "view.js:11 behind_"},
{(const void*)w15627, "view.js:106 lights"},
{(const void*)w15662, "room.js:23 at"},
{(const void*)w15670, "room.js:28 l"},
{(const void*)w15738, "eight.js:39 door"},
{(const void*)w15777, "cars2.js:3 crank5"},
{(const void*)w15797, "cab.js:13 whole2"},
{(const void*)w15806, "cab.js:26 quiet"},
{(const void*)w15935, "scene.js:184 clip"},
{(const void*)w15947, "scene.js:252 function"},
{(const void*)w15956, "scene.js:281 reset"},
{(const void*)w16001, "scene.js:451 breath"},
{(const void*)w16050, "scene.js:627 function"},
{(const void*)w16081, "crash.js:33 function"},
{(const void*)w16101, "crash.js:102 sparks"},
{(const void*)w16119, "ride.js:10 wants"},
{(const void*)w16218, "profile.js:2 write"},
{(const void*)w16294, "garage.js:83 function"},
{(const void*)w16314, "crowd.js:28 roar"},
{(const void*)w16409, "crowd.js:289 function"},
{(const void*)w16449, "surroundlife.js:37 function"},
{(const void*)w16482, "surroundlife.js:72 function"},
{(const void*)w16485, "surroundlife.js:75 function"},
{(const void*)w16514, "surroundlife.js:105 function"},
{(const void*)w16629, "surroundlife.js:210 function"},
{(const void*)w16675, "surround.js:64 function"},
{(const void*)w16684, "surround.js:74 function"},
{(const void*)w16688, "surround.js:78 function"},
{(const void*)w16755, "surround.js:149 function"},
{(const void*)w16921, "station.js:130 stopMusic"},
{(const void*)w16949, "station.js:169 shape"},
{(const void*)w16969, "station.js:216 breeze"},
{(const void*)w17022, "announcer.js:33 tend"},
{(const void*)w17028, "announcer.js:47 function"},
{(const void*)w17102, "announcer.js:111 duo"},
{(const void*)w17119, "announcer.js:128 function"},
{(const void*)w17158, "stage.js:107 function"},
{(const void*)w17237, "venue.js:88 function"},
{(const void*)f17275, "venue.js:128 q_"}, {(const void*)w17275, "venue.js:128 q_"},
{(const void*)w17383, "tour.js:52 end"},
{(const void*)w17426, "tour.js:155 thirsty"},
{(const void*)w17477, "tilt.js:10 function"},
{(const void*)w17515, "pad.js:41 function"},
{(const void*)f17528, "pad.js:59 on13"},
{(const void*)w17529, "pad.js:63 rumble"},
{(const void*)w17596, "story.js:101 lines"},
{(const void*)w17811, "story.js:483 function"},
{(const void*)w17824, "story.js:507 function"},
{(const void*)w17981, "career.js:355 jobName"},
{(const void*)w17990, "career.js:407 function"},
{(const void*)w18089, "career.js:502 text"},
{(const void*)w18123, "career.js:556 function"},
{(const void*)w18273, "career.js:950 cond"},
{(const void*)w18327, "career.js:1006 slip"},
{(const void*)w18459, "careerrun.js:59 far"},
{(const void*)w18466, "careerrun.js:78 fuel"},
{(const void*)w18477, "careerrun.js:90 function"},
{(const void*)w18496, "shoprudy.js:1 lampOf"},
{(const void*)w18564, "shopcar.js:33 function"},
{(const void*)w18637, "shopollie.js:1 cat"},
{(const void*)w18700, "shopollie.js:81 function"},
{(const void*)w18768, "shopollie.js:150 function"},
{(const void*)w18832, "shophome.js:1 RARE"},
{(const void*)w18891, "shopdrive.js:64 function"},
{(const void*)w18973, "shophome.js:96 function"},
{(const void*)w19000, "shophome.js:131 at"},
{(const void*)w19040, "shophome.js:146 function"},
{(const void*)w19051, "shopshed.js:5 extras"},
{(const void*)w19131, "shopshed.js:112 shed"},
{(const void*)w19138, "shopshed.js:114 play"},
{(const void*)w19188, "shopacts.js:60 arch3"},
{(const void*)w19302, "shoplife.js:44 function"},
{(const void*)w19335, "shoplife.js:57 function"},
{(const void*)w19633, "shopbig.js:38 sec6"},
{(const void*)w19768, "firstplaces.js:142 cam"},
{(const void*)w19917, "tin.js:42 still"},
{(const void*)w19931, "tin.js:59 text"},
{(const void*)w19977, "lastweek.js:30 function"},
{(const void*)w20037, "weekcard.js:53 planks3"},
{(const void*)w20065, "weekcard.js:91 live"},
{(const void*)w20256, "storyart.js:23 cloud"},
{(const void*)w20306, "storyart.js:69 over"},
{(const void*)w20322, "storyart.js:85 function"},
{(const void*)w20361, "storyart.js:101 function"},
{(const void*)w20433, "storyart.js:136 over"},
{(const void*)w20502, "storyart.js:180 back"},
{(const void*)w20581, "storyart.js:207 live"},
{(const void*)w20584, "storyart.js:208 function"},
{(const void*)w20598, "storyart.js:213 function"},
{(const void*)w20671, "storyart.js:262 bake"},
{(const void*)w20713, "careerview.js:12 function"},
{(const void*)w20748, "careerview.js:92 function"},
{(const void*)w20781, "careerview.js:141 function"},
{(const void*)w20879, "careerview.js:250 function"},
{(const void*)w20977, "main.js:129 function"},
{(const void*)w21024, "main.js:261 creeps"},
{(const void*)w21036, "main.js:269 function"},
{(const void*)w21141, "main.js:356 esc2"},
{(const void*)w21198, "main.js:404 only"},
{(const void*)w21262, "main.js:465 key"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
