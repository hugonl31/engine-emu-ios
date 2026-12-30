#include "game.hpp"
// stretches 8551
Value f9(Value land_7092, Value R3_7093, Value road6_7094, Value seed2_7095, Value id_7096, Value L3_7097, Value items_7098) { Globals& G = *now_; 
Value first3_7099 = ({ const Value t116[] = {land_7092, R3_7093, road6_7094}; call(G.usual_251, undefined, t116, uint32_t(3)); }); Value out10_7100 = listed({made(SHAPE(0), {Value(0.0), first3_7099})}); Value q2_7101 = ({ const Value t120 = ({ const Value t117 = global(NM(50), SITE(81)); ({ const Value t118[] = {({ const Value t119[] = {land_7092, R3_7093, road6_7094}; call(G.wantOf_250, undefined, t119, uint32_t(3)); })}; invoke(t117, NM(51), SITE(82), t118, uint32_t(1)); }); }); ({ const Value t121[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t120, NM(52), SITE(83), t121, uint32_t(1)); }); }); Value cell3_7102 = element(G.CELL_244, road6_7094);
if (((!truthy(lengthOf(q2_7101, SITE(84))) || !truthy(cell3_7102)) || less(L3_7097, Value(5000.0), 0))) {
return out10_7100;
}

{ Box* k_7111 = box(Value(0.0));
for (bool t122 = false;; t122 = true) { if (t122) { k_7111 = box(k_7111->v); (k_7111->v = Value((num(k_7111->v) + 1.0)));
 } if (!({ double t123 = (num(add(k_7111->v, Value(0.5))) * num(cell3_7102)); (t123 < (num(L3_7097) - 1500.0)); })) break;
{

Value u_7113 = f14(Value(0.0), seed2_7095, id_7096, k_7111); Value what_7114 = null;
for (Walk t124(q2_7101); t124.next();) { const Value t125 = listOf(t124.now()); Value name_7118 = element(t125, 0.0); Value p_7119 = element(t125, 1.0);
if (less((u_7113 = Value(({ Value t126 = u_7113; (num(t126) - (num(p_7119) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7114 = name_7118);
break;
}
}
}
if (!truthy(what_7114)) {
continue;
}
double from3_7115 = Jmax(1400.0, ({ double t127 = ((num(k_7111->v) * num(cell3_7102)) + 300.0); (t127 + (900.0 * num(f14(Value(1.0), seed2_7095, id_7096, k_7111)))); })); double to_7116 = ({ double t129 = (num(L3_7097) - 1400.0); Jmin(t129, ({ double t128 = (num(k_7111->v) * num(cell3_7102)); (t128 + (num(cell3_7102) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7095, id_7096, k_7111)))))); })); });
if (((to_7116 - from3_7115) < 1500.0)) {
continue;
}
if (equal(what_7114, TX(23))) {
{
Value x_7120 = Value(from3_7115); bool side7_7121 = less(f14(Value(3.0), seed2_7095, id_7096, k_7111), Value(0.5), 0);
Value l_7122 = Value(array());
while (less(x_7120, Value((to_7116 - 900.0)), 0)) {
{
double e_7123 = Jmin(to_7116, num(({ Value t130 = add(x_7120, Value(1500.0)); add(t130, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7122, SITE(85))), seed2_7095, id_7096, k_7111))))); })));
(void)({ const Value t131 = l_7122; ({ const Value t132[] = {listed({x_7120, Value((((to_7116 - e_7123) < 900.0) ? to_7116 : e_7123)), (side7_7121 ? TX(23) : TX(24))})}; invoke(t131, NM(2), SITE(86), t132, uint32_t(1)); }); });
(void)(side7_7121 = !side7_7121);
(void)(x_7120 = element(({ const Value t133 = l_7122; ({ const Value t134[] = {Value((-1.0))}; invoke(t133, NM(53), SITE(87), t134, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t135(l_7122); t135.next();) { const Value t136 = listOf(t135.now()); Value a2_7124 = element(t136, 0.0); Value b_7125 = element(t136, 1.0); Value n3_7126 = element(t136, 2.0);
if (!f11(a2_7124, b_7125, true, items_7098)) {
{
(void)({ const double t137 = 0.0; set(l_7122, NM(54), Value(t137), SITE(88)); t137; });
break;
}
} else {
(void)({ n3_7126; undefined; });
}
}
for (Walk t138(l_7122); t138.next();) { const Value t139 = listOf(t138.now()); Value a2_7127 = element(t139, 0.0); Value n3_7128 = element(t139, 2.0);
(void)({ const Value t140 = out10_7100; ({ const Value t141[] = {made(SHAPE(0), {a2_7127, n3_7128})}; invoke(t140, NM(2), SITE(89), t141, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7122, SITE(90)))) {
(void)({ const Value t142 = out10_7100; ({ const Value t143[] = {made(SHAPE(0), {element(({ const Value t144 = l_7122; ({ const Value t145[] = {Value((-1.0))}; invoke(t144, NM(53), SITE(91), t145, uint32_t(1)); }); }), 1.0), first3_7099})}; invoke(t142, NM(2), SITE(92), t143, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7115), Value(to_7116), (!equal(what_7114, TX(25)) && !equal(what_7114, TX(26))), items_7098)) {
(void)({ const Value t146 = out10_7100; ({ const Value t147[] = {made(SHAPE(0), {Value(from3_7115), what_7114}), made(SHAPE(0), {Value(to_7116), first3_7099})}; invoke(t146, NM(2), SITE(93), t147, uint32_t(2)); }); });
}
}
}
} }
return out10_7100;
}
// function 9905
Value w81(const Call& c) { (void)c;     Value a2_7570 = c[0]; Value b_7571 = c[1]; 
return Value(({ const double t749 = ({ Value t747 = element(a2_7570, 0.0); (num(t747) - num(element(b_7571, 0.0))); }); truthy(t749) ? t749 : ({ Value t748 = element(a2_7570, 1.0); (num(t748) - num(element(b_7571, 1.0))); }); }));
}
// flood 10500
Value w141(const Call& c) { (void)c;   const Value L3_7924 = c.fn->held_()[0]; Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7921 = c.fn->held_()[2]; const Value Y_7933 = c.fn->held_()[3]; const Value css12_7922 = c.fn->held_()[4]; const double y_7929 = num(c.fn->held_()[5]); const double m3_7926 = num(c.fn->held_()[6]);  Value l_7989 = c[0]; Value t1255 = c[1]; if (t1255.undef()) t1255 = Value(0.4); Value a2_7990 = t1255; Value t1256 = c[2]; if (t1256.undef()) t1256 = Value(0.0); Value p_7991 = t1256; 
double v_7992 = (num(({ const Value t1257 = L3_7924; ({ const Value t1258[] = {p_7991}; invoke(t1257, NM(264), SITE(833), t1258, uint32_t(1)); }); })) * num(a2_7990));
if ((v_7992 < 0.01)) {
return undefined;
}
(void)({ const Value t1259 = P14_7939->v; ({ const Value t1260[] = {l_7989}; invoke(t1259, NM(244), SITE(834), t1260, uint32_t(1)); }); });
double a0_7993 = 1000000000.0; double a1_7994 = (-1000000000.0);
for (Walk t1261(l_7989); t1261.next();) { const Value t1262 = listOf(t1261.now()); Value b_7996 = element(t1262, 1.0);
{
(void)(a0_7993 = Jmin(a0_7993, num(b_7996)));
(void)(a1_7994 = Jmax(a1_7994, num(b_7996)));
}
}
Value G16_7995 = ({ const Value t1263 = c2_7921; ({ const Value t1264[] = {Value(0.0), Value(f128(Value(a0_7993), y_7929, m3_7926)), Value(0.0), Value(f128(Value(a1_7994), y_7929, m3_7926))}; invoke(t1263, NM(265), SITE(835), t1264, uint32_t(4)); }); });
(void)({ const Value t1265 = G16_7995; ({ const Value t1266[] = {Value(0.0), ({ const Value t1267[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7992)))}; call(css12_7922, undefined, t1267, uint32_t(2)); })}; invoke(t1265, NM(43), SITE(836), t1266, uint32_t(2)); }); });
(void)({ const Value t1268 = G16_7995; ({ const Value t1269[] = {Value(0.45), ({ const Value t1270[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7992))}; call(css12_7922, undefined, t1270, uint32_t(2)); })}; invoke(t1268, NM(43), SITE(837), t1269, uint32_t(2)); }); });
(void)({ const Value t1271 = G16_7995; ({ const Value t1272[] = {Value(1.0), ({ const Value t1273[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_7922, undefined, t1273, uint32_t(2)); })}; invoke(t1271, NM(43), SITE(838), t1272, uint32_t(2)); }); });
(void)({ const Value t1274 = G16_7995; set(c2_7921, NM(25), t1274, SITE(839)); t1274; });
(void)({ const Value t1275 = c2_7921; invoke(t1275, NM(161), SITE(840), nullptr, uint32_t(0)); });
return undefined;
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
// ink 20325
Value f480(Value p_10353, Value f3_10354, double W8_10355, double A3_10356, Value c2_10327, Value al_10344, double w_10342) { if (missing(W8_10355)) W8_10355 = 1.0; if (missing(A3_10356)) A3_10356 = 1.0; 
if (!truthy(p_10353)) {
return undefined;
}
if (truthy(f3_10354)) {
{
(void)({ const Value t6091 = f3_10354; set(c2_10327, NM(25), t6091, SITE(4020)); t6091; });
(void)({ const Value t6092 = c2_10327; ({ const Value t6093[] = {p_10353}; invoke(t6092, NM(161), SITE(4021), t6093, uint32_t(1)); }); });
}
}
if (truthy(W8_10355)) {
{
(void)({ const double t6094 = (num(al_10344) * A3_10356); set(c2_10327, NM(45), Value(t6094), SITE(4022)); t6094; });
(void)({ const double t6095 = (w_10342 * W8_10355); set(c2_10327, NM(162), Value(t6095), SITE(4023)); t6095; });
(void)({ const Value t6096 = c2_10327; ({ const Value t6097[] = {p_10353}; invoke(t6096, NM(163), SITE(4024), t6097, uint32_t(1)); }); });
(void)({ const Value t6098 = al_10344; set(c2_10327, NM(45), t6098, SITE(4025)); t6098; });
}
}
return undefined;
}
// ball 25783
Value w602(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4];   
return ({ const Value t7953[] = {add(x_10991, Value(0.06)), add(y_10992, Value(0.02)), Value(0.11), ({ const Value t7954[] = {({ const Value t7955 = get(o_10989, NM(149), SITE(5344)); truthy(t7955) ? t7955 : TX(384); })}; call(tint4_10983, undefined, t7954, uint32_t(1)); })}; call(disc_10987, undefined, t7953, uint32_t(4)); });
}
// function 26644
Value w673(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_11117 = num(c.fn->held_()[1]); const Value other2_11097 = c.fn->held_()[2]; const Value R3_11127 = c.fn->held_()[3]; const bool young_11083 = truthy(c.fn->held_()[4]); const Value crest2_11141 = c.fn->held_()[5]; const Value C5_11134 = c.fn->held_()[6]; const bool fine_11087 = truthy(c.fn->held_()[7]); const double drop3_11119 = num(c.fn->held_()[8]); const bool near13_11088 = truthy(c.fn->held_()[9]); const Value N8_11139 = c.fn->held_()[10]; const Value ha_11140 = c.fn->held_()[11]; const double hs_11137 = num(c.fn->held_()[12]);   
(void)({ const Value t9051 = c2_11072->v; ({ const Value t9052[] = {Value(0.0), Value((-bob_11117))}; invoke(t9051, NM(180), SITE(5869), t9052, uint32_t(2)); }); });
(void)({ const Value t9053 = other2_11097; set(c2_11072->v, NM(25), t9053, SITE(5870)); t9053; });
Value chin_11322 = f669(0.27, (-0.09), N8_11139, ha_11140, hs_11137); Value thr_11323 = f669(0.06, (-0.15), N8_11139, ha_11140, hs_11137); Value top2_11324 = f669((-0.08), 0.14, N8_11139, ha_11140, hs_11137); Value S38_11325 = ({ const Value t9054 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9055[] = {Value(function(w674, "", 1, {R3_11127}, 2))}; invoke(t9054, NM(16), SITE(5871), t9055, uint32_t(1)); }); }); Value low9_11326 = ({ const Value t9056[] = {Value(0.05), Value((num(element(chin_11322, 1.0)) - 0.17))}; call(G.max3_871, undefined, t9056, uint32_t(2)); }); double len2_11327 = (young_11083 ? 0.05 : 0.085);
(void)({ const Value t9057 = c2_11072->v; invoke(t9057, NM(159), SITE(5872), nullptr, uint32_t(0)); });
(void)({ const Value t9058 = c2_11072->v; ({ const Value t9059[] = {Value(({ double t9060 = (num(element(crest2_11141, 2.0)) * 0.5); (t9060 + (num(element(top2_11324, 0.0)) * 0.5)); })), Value((({ double t9061 = (num(element(crest2_11141, 3.0)) * 0.5); (t9061 + (num(element(top2_11324, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9058, NM(166), SITE(5873), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = c2_11072->v; ({ const Value t9063[] = {element(top2_11324, 0.0), element(top2_11324, 1.0)}; invoke(t9062, NM(165), SITE(5874), t9063, uint32_t(2)); }); });
(void)({ const Value t9064 = c2_11072->v; ({ const Value t9065[] = {element(chin_11322, 0.0), element(chin_11322, 1.0)}; invoke(t9064, NM(165), SITE(5875), t9065, uint32_t(2)); }); });
(void)f670(listed({listed({element(chin_11322, 0.0), element(chin_11322, 1.0)}), listed({Value((num(element(chin_11322, 0.0)) - 0.035)), ({ const Value t9066[] = {element(chin_11322, 1.0), low9_11326, Value(0.6)}; call(G.mix3_223, undefined, t9066, uint32_t(3)); })}), listed({Value((num(element(chin_11322, 0.0)) - 0.085)), low9_11326}), listed({Value((num(({ const Value t9067[] = {element(chin_11322, 0.0), element(thr_11323, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t9067, uint32_t(3)); })) - 0.04)), add(low9_11326, Value(0.03))})}), len2_11327, 0.05, c2_11072);
Value p_11328 = listed({Value((num(({ const Value t9068[] = {element(chin_11322, 0.0), element(thr_11323, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t9068, uint32_t(3)); })) - 0.04)), add(low9_11326, Value(0.03))});
(void)f670(listed({p_11328, listed({Value((num(element(C5_11134, 0.0)) - 0.05)), ({ const Value t9069[] = {Value(0.14), Value((num(element(C5_11134, 1.0)) - 0.07))}; call(G.max3_871, undefined, t9069, uint32_t(2)); })}), element(S38_11325, 4.0)}), len2_11327, 0.065, c2_11072);
(void)f670(listed({element(S38_11325, 4.0), element(S38_11325, 3.0), element(S38_11325, 2.0), element(S38_11325, 1.0), element(S38_11325, 0.0)}), 0.055, 0.075, c2_11072);
(void)({ const Value t9070 = c2_11072->v; invoke(t9070, NM(164), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9071 = c2_11072->v; invoke(t9071, NM(161), SITE(5877), nullptr, uint32_t(0)); });
if (!fine_11087) {
return ({ ({ const Value t9072 = c2_11072->v; ({ const Value t9073[] = {Value(0.0), Value(bob_11117)}; invoke(t9072, NM(180), SITE(5878), t9073, uint32_t(2)); }); }); undefined; });
}
Value g2_11329 = ({ const Value t9074 = c2_11072->v; ({ const Value t9075[] = {Value(0.0), Value((1.1 - drop3_11119)), Value(0.0), Value(0.2)}; invoke(t9074, NM(265), SITE(5879), t9075, uint32_t(4)); }); });
(void)({ const Value t9076 = g2_11329; ({ const Value t9077[] = {Value(0.0), TX(489)}; invoke(t9076, NM(43), SITE(5880), t9077, uint32_t(2)); }); });
(void)({ const Value t9078 = g2_11329; ({ const Value t9079[] = {Value(0.5), TX(490)}; invoke(t9078, NM(43), SITE(5881), t9079, uint32_t(2)); }); });
(void)({ const Value t9080 = g2_11329; ({ const Value t9081[] = {Value(1.0), TX(491)}; invoke(t9080, NM(43), SITE(5882), t9081, uint32_t(2)); }); });
(void)({ const Value t9082 = g2_11329; set(c2_11072->v, NM(25), t9082, SITE(5883)); t9082; });
(void)({ const Value t9083 = c2_11072->v; invoke(t9083, NM(161), SITE(5884), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9084 = c2_11072->v; invoke(t9084, NM(159), SITE(5885), nullptr, uint32_t(0)); });
{ double i_11331 = 0.0;
for (; (i_11331 < 22.0); (i_11331 = (i_11331 + 1.0))) {
{
Value u_11332 = ({ const Value t9086[] = {Value(i_11331), Value(91.0)}; call(G.hash_226, undefined, t9086, uint32_t(2)); }); Value v_11333 = ({ const Value t9087[] = {Value(i_11331), Value(92.0)}; call(G.hash_226, undefined, t9087, uint32_t(2)); }); Value X_11334 = ({ const Value t9088[] = {add(element(element(S38_11325, 2.0), 0.0), Value(0.06)), add(element(thr_11323, 0.0), Value(0.02)), u_11332}; call(G.mix3_223, undefined, t9088, uint32_t(3)); }); Value Y_11335 = ({ const Value t9089[] = {Value(({ double t9090 = (num(element(element(S38_11325, 1.0), 1.0)) - 0.02); (t9090 - (0.16 * num(u_11332))); })), ({ const Value t9091[] = {Value(0.2), Value((num(element(C5_11134, 1.0)) - 0.02))}; call(G.max3_871, undefined, t9091, uint32_t(2)); }), v_11333}; call(G.mix3_223, undefined, t9089, uint32_t(3)); });
(void)({ const Value t9092 = c2_11072->v; ({ const Value t9093[] = {X_11334, Y_11335}; invoke(t9092, NM(166), SITE(5886), t9093, uint32_t(2)); }); });
(void)({ const Value t9094 = c2_11072->v; ({ const Value t9095[] = {Value((num(X_11334) - 0.014)), Value((num(Y_11335) - 0.03)), add(X_11334, Value(0.004)), Value((num(Y_11335) - 0.062))}; invoke(t9094, NM(212), SITE(5887), t9095, uint32_t(4)); }); });
}
} }
(void)({ const Value t9096 = TX(492); set(c2_11072->v, NM(158), t9096, SITE(5888)); t9096; });
(void)({ const double t9097 = 0.012; set(c2_11072->v, NM(162), Value(t9097), SITE(5889)); t9097; });
(void)({ const Value t9098 = c2_11072->v; invoke(t9098, NM(163), SITE(5890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9099 = c2_11072->v; ({ const Value t9100[] = {Value(0.0), Value(bob_11117)}; invoke(t9099, NM(180), SITE(5891), t9100, uint32_t(2)); }); });
return undefined;
}
// slab2 30163
Value f803(Value xa_12374, Value xb_12375, Value za_12376, Value zb_12377, Value q2_12378, Value al_12379, Value X02_12343, Value X12_12344, Value c2_12336, Value PX_12341, Value PY_12342, Value world_12337, Value css12_12338) { if (missing(al_12379)) al_12379 = Value(1.0); 
if ((less(xb_12375, X02_12343, 0) || less(xa_12374, X12_12344, 1))) {
return undefined;
}
(void)({ const Value t12727 = c2_12336; invoke(t12727, NM(159), SITE(8155), nullptr, uint32_t(0)); });
(void)({ const Value t12728 = c2_12336; ({ const Value t12729[] = {({ const Value t12730[] = {xa_12374, za_12376}; call(PX_12341, undefined, t12730, uint32_t(2)); }), ({ const Value t12731[] = {({ const Value t12732 = world_12337; ({ const Value t12733[] = {xa_12374}; invoke(t12732, NM(40), SITE(8156), t12733, uint32_t(1)); }); }), za_12376}; call(PY_12342, undefined, t12731, uint32_t(2)); })}; invoke(t12728, NM(166), SITE(8157), t12729, uint32_t(2)); }); });
(void)({ const Value t12734 = c2_12336; ({ const Value t12735[] = {({ const Value t12736[] = {xb_12375, za_12376}; call(PX_12341, undefined, t12736, uint32_t(2)); }), ({ const Value t12737[] = {({ const Value t12738 = world_12337; ({ const Value t12739[] = {xb_12375}; invoke(t12738, NM(40), SITE(8158), t12739, uint32_t(1)); }); }), za_12376}; call(PY_12342, undefined, t12737, uint32_t(2)); })}; invoke(t12734, NM(165), SITE(8159), t12735, uint32_t(2)); }); });
(void)({ const Value t12740 = c2_12336; ({ const Value t12741[] = {({ const Value t12742[] = {xb_12375, zb_12377}; call(PX_12341, undefined, t12742, uint32_t(2)); }), ({ const Value t12743[] = {({ const Value t12744 = world_12337; ({ const Value t12745[] = {xb_12375}; invoke(t12744, NM(40), SITE(8160), t12745, uint32_t(1)); }); }), zb_12377}; call(PY_12342, undefined, t12743, uint32_t(2)); })}; invoke(t12740, NM(165), SITE(8161), t12741, uint32_t(2)); }); });
(void)({ const Value t12746 = c2_12336; ({ const Value t12747[] = {({ const Value t12748[] = {xa_12374, zb_12377}; call(PX_12341, undefined, t12748, uint32_t(2)); }), ({ const Value t12749[] = {({ const Value t12750 = world_12337; ({ const Value t12751[] = {xa_12374}; invoke(t12750, NM(40), SITE(8162), t12751, uint32_t(1)); }); }), zb_12377}; call(PY_12342, undefined, t12749, uint32_t(2)); })}; invoke(t12746, NM(165), SITE(8163), t12747, uint32_t(2)); }); });
(void)({ const Value t12752 = c2_12336; invoke(t12752, NM(164), SITE(8164), nullptr, uint32_t(0)); });
(void)({ const Value t12754 = ({ const Value t12753[] = {q2_12378, al_12379}; call(css12_12338, undefined, t12753, uint32_t(2)); }); set(c2_12336, NM(25), t12754, SITE(8165)); t12754; });
(void)({ const Value t12755 = c2_12336; invoke(t12755, NM(161), SITE(8166), nullptr, uint32_t(0)); });
return undefined;
}
Value w803(const Call& c) { (void)c; const Value X02_12343 = c.fn->held_()[0]; const Value X12_12344 = c.fn->held_()[1]; const Value c2_12336 = c.fn->held_()[2]; const Value PX_12341 = c.fn->held_()[3]; const Value PY_12342 = c.fn->held_()[4]; const Value world_12337 = c.fn->held_()[5]; const Value css12_12338 = c.fn->held_()[6]; return Value(f803(c[0], c[1], c[2], c[3], c[4], c[5], X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338)); }
// table2 31162
Value f886(Value B12_12796, Value look7_12797, Value P14_12798, Value x_12799, Value r_12800) { 
Value w_12801 = ({ const Value t13614[] = {get(look7_12797, NM(621), SITE(8760))}; call(P14_12798, undefined, t13614, uint32_t(1)); }); Value leg3_12802 = ({ const Value t13615[] = {({ const Value t13616 = get(look7_12797, NM(621), SITE(8761)); ({ const Value t13617[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13616, NM(16), SITE(8762), t13617, uint32_t(1)); }); })}; call(P14_12798, undefined, t13615, uint32_t(1)); });
for (Walk t13618(listed({Value((-1.0)), Value(1.0)})); t13618.next();) { Value q2_12804 = t13618.now();
{
(void)({ const Value t13619 = B12_12796; ({ const Value t13620[] = {Value((num(add(x_12799, Value((num(q2_12804) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_12801}; invoke(t13619, NM(214), SITE(8763), t13620, uint32_t(5)); }); });
(void)({ const Value t13621 = B12_12796; ({ const Value t13622[] = {Value((num(add(x_12799, Value((num(q2_12804) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_12802, Value(false)}; invoke(t13621, NM(214), SITE(8764), t13622, uint32_t(6)); }); });
(void)({ const Value t13623 = B12_12796; ({ const Value t13624[] = {add(add(x_12799, Value((num(q2_12804) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_12802, Value(false)}; invoke(t13623, NM(214), SITE(8765), t13624, uint32_t(6)); }); });
}
}
(void)({ const Value t13625 = B12_12796; ({ const Value t13626[] = {Value((num(x_12799) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_12801}; invoke(t13625, NM(214), SITE(8766), t13626, uint32_t(5)); }); });
(void)({ const Value t13627 = B12_12796; ({ const Value t13628[] = {Value((num(x_12799) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_12802, Value(false)}; invoke(t13627, NM(214), SITE(8767), t13628, uint32_t(6)); }); });
(void)({ const Value t13629 = B12_12796; ({ const Value t13630[] = {add(x_12799, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_12802, Value(false)}; invoke(t13629, NM(214), SITE(8768), t13630, uint32_t(6)); }); });
(void)({ r_12800; undefined; });
return undefined;
}
// function 31556
Value w909(const Call& c) { (void)c;     Value a2_12891 = c[0]; 
return ({ const Value t14164 = TX(934); set(a2_12891, NM(57), t14164, SITE(8991)); t14164; });
}
// function 31782
static Sleeper g958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12988 = c[0]; 
Value o_12989 = ({ const Value t14655 = S37_12988; ({ const Value t14656[] = {TX(759), TX(12)}; invoke(t14655, NM(920), SITE(9323), t14656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14657 = o_12989; ({ const Value t14658[] = {Value((num(get(S37_12988, NM(7), SITE(9324))) - 2.0)), get(S37_12988, NM(108), SITE(9325))}; invoke(t14657, NM(918), SITE(9326), t14658, uint32_t(2)); }); })});
(void)({ const double t14659 = 1.0; set(o_12989, NM(114), Value(t14659), SITE(9327)); t14659; });
Value c2_12990 = ({ const Value t14660 = S37_12988; ({ const Value t14661[] = {TX(546), add(get(S37_12988, NM(7), SITE(9328)), Value(1.4)), get(S37_12988, NM(108), SITE(9329))}; invoke(t14660, NM(927), SITE(9330), t14661, uint32_t(3)); }); });
{ double i_12991 = 0.0;
for (; (i_12991 < 3.0); (i_12991 = (i_12991 + 1.0))) {
{
(void)(co_await Each{({ const Value t14663 = o_12989; ({ const Value t14664[] = {TX(959), Value(3.0), made(SHAPE(104), {TX(680)})}; invoke(t14663, NM(922), SITE(9331), t14664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14665 = o_12989; ({ const Value t14666[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(680)})}; invoke(t14665, NM(922), SITE(9332), t14666, uint32_t(3)); }); })});
if ((i_12991 == 2.0)) {
{
(void)({ const Value t14667 = S37_12988; ({ const Value t14668[] = {TX(791), Value((-20.0)), o_12989}; invoke(t14667, NM(902), SITE(9333), t14668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14669 = o_12989; ({ const Value t14670[] = {TX(791), Value(2.0)}; invoke(t14669, NM(922), SITE(9334), t14670, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14671 = o_12989; ({ const Value t14672[] = {TX(926), Value(1.3)}; invoke(t14671, NM(922), SITE(9335), t14672, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14673 = true; set(c2_12990, NM(928), Value(t14673), SITE(9336)); t14673; });
(void)(co_await Each{({ const Value t14674 = o_12989; ({ const Value t14675[] = {Value((-1.0))}; invoke(t14674, NM(924), SITE(9337), t14675, uint32_t(1)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32004
Value w993(const Call& c) { (void)c;     Value a2_13060 = c[0]; 
return ({ const Value t15123 = a2_13060; ({ const Value t15124[] = {Value(1.0)}; invoke(t15123, NM(924), SITE(9644), t15124, uint32_t(1)); }); });
}
// function 32006
static Sleeper g994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13061 = c[0]; 
Value a2_13062 = ({ const Value t15125 = S37_13061; ({ const Value t15126[] = {({ Obj* t15127 = object(5); copyInto(t15127, ({ const Value t15128 = S37_13061; ({ const Value t15129[] = {({ const Value t15130 = S37_13061; ({ const Value t15131[] = {TX(672), TX(39)}; invoke(t15130, NM(919), SITE(9645), t15131, uint32_t(2)); }); })}; invoke(t15128, NM(909), SITE(9646), t15129, uint32_t(1)); }); })); t15127->put(NM(143), Value(1.0)); t15127->put(NM(144), TX(993)); t15127->put(NM(141), Value(1.0)); t15127->put(NM(130), TX(842)); Value{t15127}; }), TX(12)}; invoke(t15125, NM(920), SITE(9647), t15126, uint32_t(2)); }); });
(void)({ const Value t15132 = TX(1013); set(a2_13062, NM(57), t15132, SITE(9648)); t15132; });
(void)(co_await Each{({ const Value t15133 = a2_13062; ({ const Value t15134[] = {Value((num(get(S37_13061, NM(7), SITE(9649))) - 1.0)), get(S37_13061, NM(108), SITE(9650))}; invoke(t15133, NM(918), SITE(9651), t15134, uint32_t(2)); }); })});
(void)({ const double t15135 = 1.0; set(a2_13062, NM(114), Value(t15135), SITE(9652)); t15135; });
Value b_13063 = ({ const Value t15136 = S37_13061; ({ const Value t15137[] = {TX(945), Value((num(get(S37_13061, NM(7), SITE(9653))) - 0.4)), get(S37_13061, NM(108), SITE(9654)), made(SHAPE(189), {TX(273)})}; invoke(t15136, NM(927), SITE(9655), t15137, uint32_t(4)); }); });
{ double i_13065 = 0.0;
for (; (i_13065 < 2.0); (i_13065 = (i_13065 + 1.0))) {
(void)(co_await Each{({ const Value t15139 = a2_13062; ({ const Value t15140[] = {TX(1014), Value(2.4)}; invoke(t15139, NM(922), SITE(9656), t15140, uint32_t(2)); }); })});
} }
double t_13064 = 0.0;
(void)({ const Value t15141 = S37_13061; ({ const Value t15142[] = {TX(984), Value((-22.0)), a2_13062}; invoke(t15141, NM(902), SITE(9657), t15142, uint32_t(3)); }); });
while ((t_13064 < 1.0)) {
{
(void)(t_13064 = ({ double t15143 = t_13064; (t15143 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15144 = b_13063; const Value t15146 = get(t15144, NM(7), SITE(9658)); const Value t15147 = add(t15146, Value(0.3)); set(t15144, NM(7), t15147, SITE(9659)); t15147; });
(void)({ const double t15148 = (5.0 * t_13064); set(b_13063, NM(635), Value(t15148), SITE(9660)); t15148; });
}
}
(void)({ const bool t15149 = true; set(b_13063, NM(928), Value(t15149), SITE(9661)); t15149; });
if (truthy(({ const Value t15150 = S37_13061; ({ const Value t15151[] = {Value(0.35)}; invoke(t15150, NM(221), SITE(9662), t15151, uint32_t(1)); }); }))) {
{
(void)({ const Value t15152 = S37_13061; ({ const Value t15153[] = {TX(1015), Value((-10.0)), made(SHAPE(197), {add(get(S37_13061, NM(7), SITE(9663)), Value(9.0)), get(G.Z_1127, NM(341), SITE(9664))})}; invoke(t15152, NM(902), SITE(9665), t15153, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15154 = a2_13062; ({ const Value t15155[] = {TX(926), Value(2.0)}; invoke(t15154, NM(922), SITE(9666), t15155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15156 = a2_13062; ({ const Value t15157[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t15156, NM(924), SITE(9667), t15157, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15158 = a2_13062; ({ const Value t15159[] = {TX(682), Value(3.0)}; invoke(t15158, NM(922), SITE(9668), t15159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15160 = a2_13062; ({ const Value t15161[] = {Value(1.0)}; invoke(t15160, NM(924), SITE(9669), t15161, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32156
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13112 = c[0]; 
Value l_13113 = ({ const Value t15454[] = {S37_13112, listed({TX(39), TX(671)}), Value(3.0)}; call(G.group_1109, undefined, t15454, uint32_t(3)); });
(void)({ const Value t15455 = l_13113; ({ const Value t15456[] = {Value(function(w1020, "", 1, {}, 2))}; invoke(t15455, NM(21), SITE(9879), t15456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15457 = S37_13112; ({ Arr* t15458 = array(1); spread(t15458, ({ const Value t15459 = l_13113; ({ const Value t15460[] = {Value(function(w1021, "", 2, {S37_13112}, 2))}; invoke(t15459, NM(16), SITE(9880), t15460, uint32_t(1)); }); })); const Value t15458r = invoke(t15457, NM(270), SITE(9881), t15458->a, uint32_t(t15458->n)); keep(t15458); t15458r; }); })});
for (Walk t15461(listed({TX(1025), TX(1035), TX(815), TX(1035), TX(256), TX(730), TX(908)})); t15461.next();) { Value p_13117 = t15461.now();
{
Value d_13118 = ({ const Value t15462 = S37_13112; ({ const Value t15463[] = {Value((-1.0)), Value(1.0)}; invoke(t15462, NM(919), SITE(9882), t15463, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15464 = S37_13112; ({ Arr* t15465 = array(1); spread(t15465, ({ const Value t15466 = l_13113; ({ const Value t15467[] = {Value(function(w1022, "", 1, {p_13117, d_13118}, 2))}; invoke(t15466, NM(16), SITE(9883), t15467, uint32_t(1)); }); })); const Value t15465r = invoke(t15464, NM(270), SITE(9884), t15465->a, uint32_t(t15465->n)); keep(t15465); t15465r; }); })});
}
}
(void)(co_await Each{({ const Value t15468 = S37_13112; ({ Arr* t15469 = array(1); spread(t15469, ({ const Value t15470 = l_13113; ({ const Value t15471[] = {Value(function(w1023, "", 1, {}, 2))}; invoke(t15470, NM(16), SITE(9885), t15471, uint32_t(1)); }); })); const Value t15469r = invoke(t15468, NM(270), SITE(9886), t15469->a, uint32_t(t15469->n)); keep(t15469); t15469r; }); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32159
Value w1021(const Call& c) { (void)c;   const Value S37_13112 = c.fn->held_()[0];  Value a2_13115 = c[0]; Value i_13116 = c[1]; 
return ({ const Value t15473 = a2_13115; ({ const Value t15474[] = {Value(({ double t15475 = (num(get(S37_13112, NM(7), SITE(9888))) - 1.4); (t15475 + (num(i_13116) * 1.4)); })), get(S37_13112, NM(108), SITE(9889))}; invoke(t15473, NM(918), SITE(9890), t15474, uint32_t(2)); }); });
}
// function 32324
Value w1048(const Call& c) { (void)c;     Value a2_13172 = c[0]; 
return ({ const Value t15830 = a2_13172; ({ const Value t15831[] = {TX(731), Value(2.0)}; invoke(t15830, NM(922), SITE(10144), t15831, uint32_t(2)); }); });
}
// function 32494
static Sleeper g1073(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13227 = c[0]; 
Value a2_13228 = ({ const Value t16204 = S37_13227; ({ const Value t16205[] = {TX(912), TX(12)}; invoke(t16204, NM(920), SITE(10398), t16205, uint32_t(2)); }); }); Value b_13229 = ({ const Value t16206 = S37_13227; ({ const Value t16207[] = {TX(912), TX(9)}; invoke(t16206, NM(920), SITE(10399), t16207, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16208 = S37_13227; ({ const Value t16209[] = {({ const Value t16210 = a2_13228; ({ const Value t16211[] = {Value((num(get(S37_13227, NM(7), SITE(10400))) - 0.75)), get(S37_13227, NM(108), SITE(10401))}; invoke(t16210, NM(918), SITE(10402), t16211, uint32_t(2)); }); }), ({ const Value t16212 = b_13229; ({ const Value t16213[] = {add(get(S37_13227, NM(7), SITE(10403)), Value(0.75)), get(S37_13227, NM(108), SITE(10404))}; invoke(t16212, NM(918), SITE(10405), t16213, uint32_t(2)); }); })}; invoke(t16208, NM(270), SITE(10406), t16209, uint32_t(2)); }); })});
(void)({ const double t16214 = 1.0; set(a2_13228, NM(114), Value(t16214), SITE(10407)); t16214; });
(void)({ const double t16215 = (-1.0); set(b_13229, NM(114), Value(t16215), SITE(10408)); t16215; });
{ double i_13230 = 0.0;
for (; (i_13230 < 2.0); (i_13230 = (i_13230 + 1.0))) {
(void)(co_await Each{({ const Value t16217 = S37_13227; ({ const Value t16218[] = {({ const Value t16219 = a2_13228; ({ const Value t16220[] = {TX(908), Value(3.4)}; invoke(t16219, NM(922), SITE(10409), t16220, uint32_t(2)); }); }), ({ const Value t16221 = b_13229; ({ const Value t16222[] = {TX(908), Value(3.4)}; invoke(t16221, NM(922), SITE(10410), t16222, uint32_t(2)); }); })}; invoke(t16217, NM(270), SITE(10411), t16218, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t16223 = a2_13228; ({ const Value t16224[] = {TX(919), Value(1.6), made(SHAPE(104), {TX(693)})}; invoke(t16223, NM(922), SITE(10412), t16224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16225[] = {S37_13227, a2_13228, b_13229, ({ const Value t16226 = S37_13227; ({ const Value t16227[] = {Value(8.0), Value(14.0)}; invoke(t16226, NM(115), SITE(10413), t16227, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t16225, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16228 = S37_13227; ({ const Value t16229[] = {({ const Value t16230 = a2_13228; ({ const Value t16231[] = {TX(908), Value(3.4)}; invoke(t16230, NM(922), SITE(10414), t16231, uint32_t(2)); }); }), ({ const Value t16232 = b_13229; ({ const Value t16233[] = {TX(908), Value(3.4)}; invoke(t16232, NM(922), SITE(10415), t16233, uint32_t(2)); }); })}; invoke(t16228, NM(270), SITE(10416), t16229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16234 = S37_13227; ({ const Value t16235[] = {({ const Value t16236 = a2_13228; ({ const Value t16237[] = {Value((-1.0))}; invoke(t16236, NM(924), SITE(10417), t16237, uint32_t(1)); }); }), ({ const Value t16238 = b_13229; ({ const Value t16239[] = {Value(1.0)}; invoke(t16238, NM(924), SITE(10418), t16239, uint32_t(1)); }); })}; invoke(t16234, NM(270), SITE(10419), t16235, uint32_t(2)); }); })});
co_return undefined;
}
Value w1073(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1073(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32981
Value w1138(const Call& c) { (void)c;     Value a2_13382 = c[0]; 
return Value(({ const double t17369 = 1.0; set(a2_13382, NM(114), Value(t17369), SITE(11137)); t17369; }));
}
// function 33584
Value w1206(const Call& c) { (void)c;   const Value g_13523 = c.fn->held_()[0];   
return Value(({ Value t18643 = get(g_13523, NM(111), SITE(12049)); equal(t18643, ({ 0.0; undefined; })); }));
}
// function 34107
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13668 = c[0]; 
Value a2_13669 = ({ const Value t19544 = S37_13668; ({ const Value t19545[] = {({ const Value t19546 = S37_13668; ({ const Value t19547[] = {TX(672), TX(912), TX(689)}; invoke(t19546, NM(919), SITE(12633), t19547, uint32_t(3)); }); }), ({ const Value t19548 = S37_13668; ({ const Value t19549[] = {TX(12), TX(9)}; invoke(t19548, NM(919), SITE(12634), t19549, uint32_t(2)); }); })}; invoke(t19544, NM(920), SITE(12635), t19545, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19550 = a2_13669; ({ const Value t19551[] = {Value((num(get(G.WC_1085, NM(861), SITE(12636))) - 0.5)), get(G.Z_1127, NM(341), SITE(12637)), made(SHAPE(191), {Value(true)})}; invoke(t19550, NM(918), SITE(12638), t19551, uint32_t(3)); }); })});
{ double i_13671 = 0.0;
for (; (i_13671 < 3.0); (i_13671 = (i_13671 + 1.0))) {
{
(void)({ const double t19553 = 1.0; set(a2_13669, NM(114), Value(t19553), SITE(12639)); t19553; });
(void)({ const Value t19554 = S37_13668; ({ const Value t19555[] = {TX(1210), Value((-22.0)), a2_13669}; invoke(t19554, NM(902), SITE(12640), t19555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19556 = a2_13669; ({ const Value t19557[] = {TX(1148), Value(0.9)}; invoke(t19556, NM(922), SITE(12641), t19557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19558 = a2_13669; ({ const Value t19559[] = {TX(708), ({ const Value t19560 = S37_13668; ({ const Value t19561[] = {Value(2.0), Value(4.0)}; invoke(t19560, NM(115), SITE(12642), t19561, uint32_t(2)); }); })}; invoke(t19558, NM(922), SITE(12643), t19559, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19562 = a2_13669; ({ const Value t19563[] = {TX(1053), Value((-20.0))}; invoke(t19562, NM(967), SITE(12644), t19563, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19564 = a2_13669; ({ const Value t19565[] = {TX(923), Value(2.4)}; invoke(t19564, NM(922), SITE(12645), t19565, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19566 = a2_13669; ({ const Value t19567[] = {Value(16.5), get(G.Z_1127, NM(533), SITE(12646)), made(SHAPE(191), {Value(true)})}; invoke(t19566, NM(918), SITE(12647), t19567, uint32_t(3)); }); })});
(void)({ const Value t19568 = S37_13668; ({ const Value t19569[] = {TX(1204), Value((-27.0)), a2_13669}; invoke(t19568, NM(902), SITE(12648), t19569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19570 = a2_13669; ({ const Value t19571[] = {TX(1206), Value(8.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19570, NM(922), SITE(12649), t19571, uint32_t(3)); }); })});
Value o_13670 = ({ const Value t19572 = S37_13668; ({ const Value t19573[] = {TX(671), get(G.WC_1085, NM(861), SITE(12650)), get(G.Z_1127, NM(341), SITE(12651))}; invoke(t19572, NM(448), SITE(12652), t19573, uint32_t(3)); }); });
(void)({ const double t19574 = 1.0; set(o_13670, NM(114), Value(t19574), SITE(12653)); t19574; });
(void)({ const Value t19575 = S37_13668; ({ const Value t19576[] = {TX(1127), Value((-24.0)), o_13670}; invoke(t19575, NM(902), SITE(12654), t19576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19577 = o_13670; ({ const Value t19578[] = {TX(762), Value(2.0)}; invoke(t19577, NM(922), SITE(12655), t19578, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19579 = o_13670; ({ const Value t19580[] = {TX(792), Value(2.4)}; invoke(t19579, NM(922), SITE(12656), t19580, uint32_t(2)); }); })});
(void)({ const Value t19581 = S37_13668; ({ const Value t19582[] = {({ const Value t19583 = o_13670; ({ const Value t19584[] = {Value((-1.0))}; invoke(t19583, NM(924), SITE(12657), t19584, uint32_t(1)); }); })}; invoke(t19581, NM(317), SITE(12658), t19582, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19585 = a2_13669; ({ const Value t19586[] = {TX(926), Value(2.0)}; invoke(t19585, NM(922), SITE(12659), t19586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19587 = a2_13669; ({ const Value t19588[] = {Value(1.0)}; invoke(t19587, NM(924), SITE(12660), t19588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 35217
static Sleeper g1386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14045 = c[0]; Value car3_14046 = c[1]; Value i_14047 = c[2]; Value driver3_14048 = c[3]; 
(void)(co_await Each{({ const Value t21899 = S37_14045; ({ const Value t21900[] = {({ Value t21905 = ({ const Value t21901 = S37_14045; ({ const Value t21902[] = {Value(2.0), Value(9.0)}; invoke(t21901, NM(115), SITE(14152), t21902, uint32_t(2)); }); }); add(t21905, Value((num(i_14047) * num(({ const Value t21903 = S37_14045; ({ const Value t21904[] = {Value(4.0), Value(12.0)}; invoke(t21903, NM(115), SITE(14153), t21904, uint32_t(2)); }); }))))); })}; invoke(t21899, NM(856), SITE(14154), t21900, uint32_t(1)); }); })});
Value a2_14049 = ({ const Value t21906 = car3_14046; ({ const Value t21907[] = {({ const Value t21908 = S37_14045; ({ const Value t21909[] = {TX(886), TX(672), TX(718), TX(944), TX(721), TX(944), TX(39), TX(671)}; invoke(t21908, NM(919), SITE(14155), t21909, uint32_t(8)); }); }), Value((0.5 + (num(i_14047) * 0.4)))}; invoke(t21906, NM(924), SITE(14156), t21907, uint32_t(2)); }); }); bool kid3_14050 = less(get(a2_14049, NM(135), SITE(14157)), Value(0.8), 0); Value z_14051 = ({ Value t21914 = get(car3_14046, NM(84), SITE(14158)); add(t21914, (less(get(car3_14046, NM(108), SITE(14161)), Value(18.0), 1) ? Value((-num(({ const Value t21910 = S37_14045; ({ const Value t21911[] = {Value(0.2), Value(0.8)}; invoke(t21910, NM(115), SITE(14159), t21911, uint32_t(2)); }); })))) : ({ const Value t21912 = S37_14045; ({ const Value t21913[] = {Value(0.2), Value(0.8)}; invoke(t21912, NM(115), SITE(14160), t21913, uint32_t(2)); }); }))); });
Value x_14052 = ({ Value t21917 = get(car3_14046, NM(7), SITE(14162)); add(t21917, ({ const Value t21915 = S37_14045; ({ const Value t21916[] = {Value((-3.5)), Value(3.5)}; invoke(t21915, NM(115), SITE(14163), t21916, uint32_t(2)); }); })); }); Value k_14053 = (kid3_14050 ? ({ const Value t21918 = S37_14045; ({ const Value t21919[] = {TX(1136), TX(1292), TX(945), TX(1293), TX(1294), TX(178)}; invoke(t21918, NM(919), SITE(14164), t21919, uint32_t(6)); }); }) : ({ const Value t21920 = S37_14045; ({ const Value t21921[] = {TX(1136), TX(59), TX(730), TX(763), TX(620), TX(1295), TX(1211), TX(675), TX(1293), TX(1296), TX(178)}; invoke(t21920, NM(919), SITE(14165), t21921, uint32_t(11)); }); }));
if (equal(k_14053, TX(1136))) {
{
(void)(co_await Each{({ const Value t21922 = a2_14049; ({ const Value t21923[] = {({ const Value t21924 = S37_14045; ({ const Value t21925[] = {Value(10.0), Value(30.0)}; invoke(t21924, NM(115), SITE(14166), t21925, uint32_t(2)); }); })}; invoke(t21922, NM(360), SITE(14167), t21923, uint32_t(1)); }); })});
const Value t21927 = listOf(({ const Value t21926[] = {S37_14045}; call(G.snack_1133, undefined, t21926, uint32_t(1)); })); Value has9_14054 = element(t21927, 0.0); Value pose3_14055 = element(t21927, 1.0);
(void)({ const Value t21928 = has9_14054; set(a2_14049, NM(57), t21928, SITE(14168)); t21928; });
(void)(co_await Each{({ const Value t21929 = a2_14049; ({ const Value t21930[] = {x_14052, z_14051, Value(object())}; invoke(t21929, NM(918), SITE(14169), t21930, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21931 = a2_14049; ({ const Value t21932[] = {pose3_14055, ({ const Value t21933 = S37_14045; ({ const Value t21934[] = {Value(6.0), Value(18.0)}; invoke(t21933, NM(115), SITE(14170), t21934, uint32_t(2)); }); }), made(SHAPE(189), {({ const Value t21935 = S37_14045; ({ const Value t21936[] = {TX(351), TX(430), TX(408), TX(439)}; invoke(t21935, NM(919), SITE(14171), t21936, uint32_t(4)); }); })})}; invoke(t21931, NM(922), SITE(14172), t21932, uint32_t(3)); }); })});
(void)({ const Value t21937 = ({ 0.0; undefined; }); set(a2_14049, NM(57), t21937, SITE(14173)); t21937; });
}
} else {
if (equal(k_14053, TX(1292))) {
{
(void)(co_await Each{({ const Value t21938 = a2_14049; ({ const Value t21939[] = {x_14052, z_14051}; invoke(t21938, NM(918), SITE(14174), t21939, uint32_t(2)); }); })});
{ double n3_14056 = 0.0;
for (; (n3_14056 < 4.0); (n3_14056 = (n3_14056 + 1.0))) {
{
(void)(co_await Each{({ const Value t21941 = a2_14049; ({ const Value t21942[] = {TX(950), ({ const Value t21943 = S37_14045; ({ const Value t21944[] = {Value(1.5), Value(4.0)}; invoke(t21943, NM(115), SITE(14175), t21944, uint32_t(2)); }); })}; invoke(t21941, NM(922), SITE(14176), t21942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21945 = a2_14049; ({ const Value t21946[] = {add(x_14052, ({ const Value t21947 = S37_14045; ({ const Value t21948[] = {Value((-1.5)), Value(1.5)}; invoke(t21947, NM(115), SITE(14177), t21948, uint32_t(2)); }); })), z_14051, made(SHAPE(191), {({ const Value t21949 = S37_14045; ({ const Value t21950[] = {Value(0.5)}; invoke(t21949, NM(221), SITE(14178), t21950, uint32_t(1)); }); })})}; invoke(t21945, NM(918), SITE(14179), t21946, uint32_t(3)); }); })});
if (truthy(({ const Value t21951 = S37_14045; ({ const Value t21952[] = {Value(0.2)}; invoke(t21951, NM(221), SITE(14180), t21952, uint32_t(1)); }); }))) {
(void)({ const Value t21953 = S37_14045; ({ const Value t21954[] = {TX(958), Value((-20.0)), a2_14049}; invoke(t21953, NM(902), SITE(14181), t21954, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_14053, TX(945))) {
{
(void)(co_await Each{({ const Value t21955 = a2_14049; ({ const Value t21956[] = {x_14052, z_14051}; invoke(t21955, NM(918), SITE(14182), t21956, uint32_t(2)); }); })});
Value b_14057 = ({ const Value t21957 = S37_14045; ({ const Value t21958[] = {TX(945), add(get(a2_14049, NM(7), SITE(14183)), Value(0.4)), z_14051}; invoke(t21957, NM(927), SITE(14184), t21958, uint32_t(3)); }); });
{ double n3_14058 = 0.0;
for (; (n3_14058 < 5.0); (n3_14058 = (n3_14058 + 1.0))) {
{
(void)({ const double t21960 = 0.0; set(b_14057, NM(635), Value(t21960), SITE(14185)); t21960; });
(void)({ const Value t21961 = S37_14045; ({ const Value t21962[] = {TX(945), Value((-24.0)), b_14057}; invoke(t21961, NM(902), SITE(14186), t21962, uint32_t(3)); }); });
Value to_14059 = ({ Value t21965 = get(a2_14049, NM(7), SITE(14187)); add(t21965, ({ const Value t21963 = S37_14045; ({ const Value t21964[] = {Value((-2.0)), Value(2.0)}; invoke(t21963, NM(115), SITE(14188), t21964, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21966 = a2_14049; ({ const Value t21967[] = {TX(765), Value(0.8)}; invoke(t21966, NM(922), SITE(14189), t21967, uint32_t(2)); }); })});
(void)({ const Value t21968 = to_14059; set(b_14057, NM(7), t21968, SITE(14190)); t21968; });
(void)(co_await Each{({ const Value t21969 = a2_14049; ({ const Value t21970[] = {Value((num(to_14059) - 0.4)), z_14051, made(SHAPE(191), {Value(true)})}; invoke(t21969, NM(918), SITE(14191), t21970, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21971 = true; set(b_14057, NM(928), Value(t21971), SITE(14192)); t21971; });
}
} else {
if (equal(k_14053, TX(1293))) {
{
(void)(co_await Each{({ const Value t21972 = a2_14049; ({ const Value t21973[] = {TX(708), Value(1.2)}; invoke(t21972, NM(922), SITE(14193), t21973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21974 = a2_14049; ({ const Value t21975[] = {({ const Value t21976 = get(get(S37_14045, NM(929), SITE(14194)), NM(861), SITE(14195)); !t21976.none() ? t21976 : x_14052; }), get(G.Z_1127, NM(341), SITE(14196)), made(SHAPE(191), {Value(true)})}; invoke(t21974, NM(918), SITE(14197), t21975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21977 = a2_14049; ({ const Value t21978[] = {({ const Value t21979 = S37_14045; ({ const Value t21980[] = {Value(20.0), Value(45.0)}; invoke(t21979, NM(115), SITE(14198), t21980, uint32_t(2)); }); }), made(SHAPE(273), {Value(true)})}; invoke(t21977, NM(360), SITE(14199), t21978, uint32_t(2)); }); })});
}
} else {
if (equal(k_14053, TX(1294))) {
{
(void)(co_await Each{({ const Value t21981 = a2_14049; ({ const Value t21982[] = {x_14052, ((less(get(car3_14046, NM(108), SITE(14202)), Value(18.0), 1) && equal(get(get(S37_14045, NM(929), SITE(14203)), NM(56), SITE(14204)), TX(41))) ? get(G.Z_1127, NM(111), SITE(14200)) : get(G.Z_1127, NM(973), SITE(14201)))}; invoke(t21981, NM(918), SITE(14205), t21982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21983 = a2_14049; ({ const Value t21984[] = {TX(629), ({ const Value t21985 = S37_14045; ({ const Value t21986[] = {Value(12.0), Value(35.0)}; invoke(t21985, NM(115), SITE(14206), t21986, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t21983, NM(922), SITE(14207), t21984, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(763))) {
{
(void)(co_await Each{({ const Value t21987 = a2_14049; ({ const Value t21988[] = {add(element(get(S37_14045, NM(322), SITE(14208)), 0.0), Value(2.0)), add(get(G.Z_1127, NM(973), SITE(14209)), Value(0.3))}; invoke(t21987, NM(918), SITE(14210), t21988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21989[] = {S37_14045, a2_14049, ({ const Value t21990 = S37_14045; ({ const Value t21991[] = {Value(12.0), Value(26.0)}; invoke(t21990, NM(115), SITE(14211), t21991, uint32_t(2)); }); })}; call(G.smoker_6077, undefined, t21989, uint32_t(3)); })});
}
} else {
if (equal(k_14053, TX(620))) {
{
(void)(co_await Each{({ const Value t21992 = a2_14049; ({ const Value t21993[] = {x_14052, z_14051}; invoke(t21992, NM(918), SITE(14212), t21993, uint32_t(2)); }); })});
if (truthy(({ const Value t21996 = ({ const Value t21994 = S37_14045; ({ const Value t21995[] = {Value(0.5)}; invoke(t21994, NM(221), SITE(14213), t21995, uint32_t(1)); }); }); !truthy(t21996) ? t21996 : get(S37_14045, NM(846), SITE(14214)); }))) {
{
(void)(co_await Each{({ const Value t21997 = a2_14049; ({ const Value t21998[] = {({ Value t22001 = get(get(S37_14045, NM(846), SITE(14215)), NM(7), SITE(14216)); add(t22001, ({ const Value t21999 = S37_14045; ({ const Value t22000[] = {Value((-1.0)), Value(1.0)}; invoke(t21999, NM(115), SITE(14217), t22000, uint32_t(2)); }); })); }), Value((num(get(get(S37_14045, NM(846), SITE(14218)), NM(108), SITE(14219))) - 1.8))}; invoke(t21997, NM(918), SITE(14220), t21998, uint32_t(2)); }); })});
(void)({ const double t22004 = (truthy(({ const Value t22002 = S37_14045; ({ const Value t22003[] = {Value(0.5)}; invoke(t22002, NM(221), SITE(14221), t22003, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14049, NM(114), Value(t22004), SITE(14222)); t22004; });
}
}
(void)(co_await Each{({ const Value t22005 = a2_14049; ({ const Value t22006[] = {TX(620), ({ const Value t22007 = S37_14045; ({ const Value t22008[] = {Value(2.0), Value(4.0)}; invoke(t22007, NM(115), SITE(14223), t22008, uint32_t(2)); }); }), made(SHAPE(104), {TX(624)})}; invoke(t22005, NM(922), SITE(14224), t22006, uint32_t(3)); }); })});
(void)({ const Value t22009 = S37_14045; ({ const Value t22010[] = {TX(1212), Value((-26.0)), a2_14049}; invoke(t22009, NM(902), SITE(14225), t22010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22011 = a2_14049; ({ const Value t22012[] = {TX(991), ({ const Value t22013 = S37_14045; ({ const Value t22014[] = {Value(2.0), Value(5.0)}; invoke(t22013, NM(115), SITE(14226), t22014, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t22011, NM(922), SITE(14227), t22012, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(1295))) {
{
(void)(co_await Each{({ const Value t22015 = a2_14049; ({ const Value t22016[] = {Value((num(get(car3_14046, NM(533), SITE(14228))) - 0.5)), get(car3_14046, NM(84), SITE(14229))}; invoke(t22015, NM(918), SITE(14230), t22016, uint32_t(2)); }); })});
(void)({ const double t22017 = 1.0; set(a2_14049, NM(114), Value(t22017), SITE(14231)); t22017; });
(void)(co_await Each{({ const Value t22018 = a2_14049; ({ const Value t22019[] = {TX(180), ({ const Value t22020 = S37_14045; ({ const Value t22021[] = {Value(4.0), Value(9.0)}; invoke(t22020, NM(115), SITE(14232), t22021, uint32_t(2)); }); })}; invoke(t22018, NM(922), SITE(14233), t22019, uint32_t(2)); }); })});
Value c2_14060 = ({ const Value t22022 = S37_14045; ({ const Value t22023[] = {({ const Value t22024 = S37_14045; ({ const Value t22025[] = {TX(151), TX(51), TX(1297), TX(321)}; invoke(t22024, NM(919), SITE(14234), t22025, uint32_t(4)); }); }), Value((num(get(car3_14046, NM(533), SITE(14235))) - 1.0)), Value((num(get(car3_14046, NM(84), SITE(14236))) - 0.1))}; invoke(t22022, NM(927), SITE(14237), t22023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22026 = a2_14049; ({ const Value t22027[] = {TX(762), Value(2.0)}; invoke(t22026, NM(922), SITE(14238), t22027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22028 = a2_14049; ({ const Value t22029[] = {TX(788), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t22028, NM(922), SITE(14239), t22029, uint32_t(3)); }); })});
(void)({ const bool t22030 = true; set(c2_14060, NM(928), Value(t22030), SITE(14240)); t22030; });
(void)(co_await Each{({ const Value t22031 = a2_14049; ({ const Value t22032[] = {TX(180), Value(2.5), made(SHAPE(183), {Value(1.0)})}; invoke(t22031, NM(922), SITE(14241), t22032, uint32_t(3)); }); })});
(void)({ const Value t22033 = S37_14045; ({ const Value t22034[] = {TX(1298), Value((-15.0)), a2_14049}; invoke(t22033, NM(902), SITE(14242), t22034, uint32_t(3)); }); });
}
} else {
if (equal(k_14053, TX(1211))) {
{
(void)(co_await Each{({ const Value t22035 = a2_14049; ({ const Value t22036[] = {x_14052, z_14051}; invoke(t22035, NM(918), SITE(14243), t22036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22037 = a2_14049; ({ const Value t22038[] = {TX(925), ({ const Value t22039 = S37_14045; ({ const Value t22040[] = {Value(6.0), Value(14.0)}; invoke(t22039, NM(115), SITE(14244), t22040, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t22037, NM(922), SITE(14245), t22038, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22041 = a2_14049; ({ const Value t22042[] = {TX(470), Value(2.0)}; invoke(t22041, NM(922), SITE(14246), t22042, uint32_t(2)); }); })});
if (truthy(({ const Value t22043 = S37_14045; ({ const Value t22044[] = {Value(0.4)}; invoke(t22043, NM(221), SITE(14247), t22044, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22045 = a2_14049; ({ const Value t22046[] = {TX(792), Value(2.5)}; invoke(t22045, NM(922), SITE(14248), t22046, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_14053, TX(675))) {
{
(void)(co_await Each{({ const Value t22047 = a2_14049; ({ const Value t22048[] = {x_14052, z_14051}; invoke(t22047, NM(918), SITE(14249), t22048, uint32_t(2)); }); })});
const Value t22050 = listOf(({ const Value t22049[] = {S37_14045}; call(G.snack_1133, undefined, t22049, uint32_t(1)); })); Value has9_14061 = element(t22050, 0.0); Value pose3_14062 = element(t22050, 1.0);
(void)(co_await Each{({ const Value t22051 = a2_14049; ({ const Value t22052[] = {pose3_14062, ({ const Value t22053 = S37_14045; ({ const Value t22054[] = {Value(10.0), Value(25.0)}; invoke(t22053, NM(115), SITE(14250), t22054, uint32_t(2)); }); }), made(SHAPE(104), {has9_14061})}; invoke(t22051, NM(922), SITE(14251), t22052, uint32_t(3)); }); })});
}
} else {
if (equal(k_14053, TX(1296))) {
{
(void)(co_await Each{({ const Value t22055 = a2_14049; ({ const Value t22056[] = {x_14052, z_14051}; invoke(t22055, NM(918), SITE(14252), t22056, uint32_t(2)); }); })});
for (Walk t22057(listed({({ const Value t22058 = S37_14045; ({ const Value t22059[] = {TX(256), TX(1035), TX(1040)}; invoke(t22058, NM(919), SITE(14253), t22059, uint32_t(3)); }); }), TX(730), TX(1054)})); t22057.next();) { Value p_14063 = t22057.now();
(void)(co_await Each{({ const Value t22060 = a2_14049; ({ const Value t22061[] = {p_14063, Value(3.3)}; invoke(t22060, NM(922), SITE(14254), t22061, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t22062 = equal(k_14053, TX(178)); !t22062 ? Value(t22062) : get(S37_14045, NM(846), SITE(14255)); }))) {
{
(void)(co_await Each{({ const Value t22063 = a2_14049; ({ const Value t22064[] = {({ Value t22067 = get(get(S37_14045, NM(846), SITE(14256)), NM(7), SITE(14257)); add(t22067, ({ const Value t22065 = S37_14045; ({ const Value t22066[] = {Value((-1.6)), Value(1.6)}; invoke(t22065, NM(115), SITE(14258), t22066, uint32_t(2)); }); })); }), ({ Value t22070 = get(get(S37_14045, NM(846), SITE(14259)), NM(108), SITE(14260)); add(t22070, Value((truthy(({ const Value t22068 = S37_14045; ({ const Value t22069[] = {Value(0.5)}; invoke(t22068, NM(221), SITE(14261), t22069, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t22063, NM(918), SITE(14262), t22064, uint32_t(2)); }); })});
(void)({ const Value t22071 = a2_14049; ({ const Value t22072[] = {get(S37_14045, NM(846), SITE(14263))}; invoke(t22071, NM(91), SITE(14264), t22072, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22073 = a2_14049; ({ const Value t22074[] = {({ const Value t22075 = S37_14045; ({ const Value t22076[] = {TX(762), TX(470), TX(816), TX(620)}; invoke(t22075, NM(919), SITE(14265), t22076, uint32_t(4)); }); }), ({ const Value t22077 = S37_14045; ({ const Value t22078[] = {Value(2.0), Value(5.0)}; invoke(t22077, NM(115), SITE(14266), t22078, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t22073, NM(922), SITE(14267), t22074, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22079[] = {S37_14045, a2_14049, ({ const Value t22080 = S37_14045; ({ const Value t22081[] = {Value(3.0), Value(9.0)}; invoke(t22080, NM(115), SITE(14268), t22081, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22079, uint32_t(3)); })});
}
} else {
if (equal(k_14053, TX(730))) {
{
(void)(co_await Each{({ const Value t22082 = a2_14049; ({ const Value t22083[] = {x_14052, z_14051}; invoke(t22082, NM(918), SITE(14269), t22083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22084 = a2_14049; ({ const Value t22085[] = {TX(730), Value(3.4)}; invoke(t22084, NM(922), SITE(14270), t22085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22086 = a2_14049; ({ const Value t22087[] = {TX(1054), Value(3.0)}; invoke(t22086, NM(922), SITE(14271), t22087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22088[] = {S37_14045, a2_14049, ({ const Value t22089 = S37_14045; ({ const Value t22090[] = {Value(6.0), Value(20.0)}; invoke(t22089, NM(115), SITE(14272), t22090, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22088, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22091 = a2_14049; ({ const Value t22092[] = {x_14052, z_14051}; invoke(t22091, NM(918), SITE(14273), t22092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22093[] = {S37_14045, a2_14049, ({ const Value t22094 = S37_14045; ({ const Value t22095[] = {Value(12.0), Value(40.0)}; invoke(t22094, NM(115), SITE(14274), t22095, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t22093, uint32_t(3)); })});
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
}
(void)(co_await Each{({ const Value t22096 = car3_14046; ({ const Value t22097[] = {a2_14049, Value(0.5)}; invoke(t22096, NM(931), SITE(14275), t22097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 38112
Value f1492(Value K_14444, Value P14_14445, Value a2_14446) { Globals& G = *now_; 
Value o_14447 = get(a2_14446, NM(957), SITE(15308)); double m3_14448 = ({ Value t23570 = get(K_14444, NM(181), SITE(15309)); (num(t23570) / num(({ Value t23569 = get(o_14447, NM(108), SITE(15310)); add(t23569, get(K_14444, NM(285), SITE(15311))); }))); }); Value B12_14449 = ({ Value t23571 = G.BEASTS_952; element(t23571, get(a2_14446, NM(946), SITE(15312))); }); Value k_14450 = ({ const Value t23572 = get(o_14447, NM(135), SITE(15313)); truthy(t23572) ? t23572 : Value(1.0); }); Value x02_14451 = ({ Value t23576 = ({ const Value t23573 = K_14444; ({ const Value t23574[] = {({ Value t23575 = get(P14_14445, NM(77), SITE(15314)); add(t23575, get(o_14447, NM(7), SITE(15315))); }), get(o_14447, NM(108), SITE(15316))}; invoke(t23573, NM(296), SITE(15317), t23574, uint32_t(2)); }); }); add(t23576, Value((((num(get(o_14447, NM(114), SITE(15318))) * 0.12) * m3_14448) * num(k_14450)))); }); double y02_14452 = ({ Value t23582 = ({ const Value t23577 = K_14444; ({ const Value t23578[] = {({ const Value t23579 = get(K_14444, NM(119), SITE(15319)); ({ const Value t23580[] = {({ Value t23581 = get(P14_14445, NM(77), SITE(15320)); add(t23581, get(o_14447, NM(7), SITE(15321))); })}; invoke(t23579, NM(40), SITE(15322), t23580, uint32_t(1)); }); }), get(o_14447, NM(108), SITE(15323))}; invoke(t23577, NM(297), SITE(15324), t23578, uint32_t(2)); }); }); (num(t23582) - ((0.92 * m3_14448) * num(k_14450))); }); Value x12_14453 = ({ Value t23587 = ({ const Value t23583 = K_14444; ({ const Value t23584[] = {({ Value t23585 = get(P14_14445, NM(77), SITE(15325)); add(t23585, get(a2_14446, NM(7), SITE(15326))); }), get(a2_14446, NM(108), SITE(15327))}; invoke(t23583, NM(296), SITE(15328), t23584, uint32_t(2)); }); }); add(t23587, Value(((({ Value t23586 = get(a2_14446, NM(114), SITE(15329)); (num(t23586) * num(get(B12_14449, NM(428), SITE(15330)))); }) * 0.4) * m3_14448))); }); double y12_14454 = ({ Value t23593 = ({ const Value t23588 = K_14444; ({ const Value t23589[] = {({ const Value t23590 = get(K_14444, NM(119), SITE(15331)); ({ const Value t23591[] = {({ Value t23592 = get(P14_14445, NM(77), SITE(15332)); add(t23592, get(a2_14446, NM(7), SITE(15333))); })}; invoke(t23590, NM(40), SITE(15334), t23591, uint32_t(1)); }); }), get(a2_14446, NM(108), SITE(15335))}; invoke(t23588, NM(297), SITE(15336), t23589, uint32_t(2)); }); }); (num(t23593) - ((num(get(B12_14449, NM(428), SITE(15337))) * 0.74) * m3_14448)); });
(void)({ const Value t23594 = get(K_14444, NM(128), SITE(15338)); invoke(t23594, NM(159), SITE(15339), nullptr, uint32_t(0)); });
(void)({ const Value t23595 = get(K_14444, NM(128), SITE(15340)); ({ const Value t23596[] = {x02_14451, Value(y02_14452)}; invoke(t23595, NM(166), SITE(15341), t23596, uint32_t(2)); }); });
(void)({ const Value t23597 = get(K_14444, NM(128), SITE(15342)); ({ const Value t23598[] = {Value((num(add(x02_14451, x12_14453)) / 2.0)), add(({ const Value t23599[] = {Value(y02_14452), Value(y12_14454)}; call(G.max8_1163, undefined, t23599, uint32_t(2)); }), Value((0.1 * m3_14448))), x12_14453, Value(y12_14454)}; invoke(t23597, NM(212), SITE(15343), t23598, uint32_t(4)); }); });
(void)({ Value t23605 = get(K_14444, NM(128), SITE(15345)); ({ const Value t23604 = ({ const Value t23601 = ({ const Value t23600[] = {K_14444}; call(G.toner_1182, undefined, t23600, uint32_t(1)); }); ({ const Value t23602[] = {({ const Value t23603 = get(a2_14446, NM(925), SITE(15344)); truthy(t23603) ? t23603 : TX(711); })}; call(t23601, undefined, t23602, uint32_t(1)); }); }); set(t23605, NM(158), t23604, SITE(15346)); t23604; }); });
(void)({ Value t23608 = get(K_14444, NM(128), SITE(15347)); ({ const Value t23607 = ({ const Value t23606[] = {Value(1.0), Value((0.022 * m3_14448))}; call(G.max8_1163, undefined, t23606, uint32_t(2)); }); set(t23608, NM(162), t23607, SITE(15348)); t23607; }); });
(void)({ const Value t23609 = get(K_14444, NM(128), SITE(15349)); invoke(t23609, NM(163), SITE(15350), nullptr, uint32_t(0)); });
return undefined;
}
// bend3 44321
Value f1586(Value s2_15302, double g_15303) { 
return (truthy(get(s2_15302, NM(1063), SITE(16693))) ? ({ Value t25403 = get(s2_15302, NM(1063), SITE(16690)); f1584(s2_15302, t25403, ({ Value t25402 = get(s2_15302, NM(553), SITE(16691)); add(t25402, Value((g_15303 * num(get(s2_15302, NM(1064), SITE(16692)))))); })); }) : null);
}
// level2 48268
double f1727(double q2_16660) { 
return ((q2_16660 < 0.86) ? 0.0 : ((q2_16660 < 1.2) ? 1.2 : ((q2_16660 < 1.7) ? 1.7 : 2.4)));
}
// weatherOn 50178
Value f1766(Value world_17001, Value here3_17002, Value L3_17003, Value time_17004, Value s2_17005) { Globals& G = *now_; 
Value W8_17006 = get(world_17001, NM(410), SITE(19092));
if ((!truthy(get(world_17001, NM(490), SITE(19093))) || !truthy(({ Value t29179; t29179 = ({ const Value t29180 = W8_17006; if (t29180.none()) goto L29178; get(t29180, NM(1271), SITE(19094)); }); L29178: t29179; })))) {
return null;
}
Value q2_17007 = ({ const Value t29181 = G.views_1484; ({ const Value t29182[] = {world_17001}; invoke(t29181, NM(176), SITE(19095), t29182, uint32_t(1)); }); });
if (!truthy(q2_17007)) {
(void)({ const Value t29183 = G.views_1484; ({ const Value t29184[] = {world_17001, (q2_17007 = ({ const Value t29185[] = {world_17001}; construct(G.View_1487, t29185, uint32_t(1)); }))}; invoke(t29183, NM(179), SITE(19096), t29184, uint32_t(2)); }); });
}
(void)({ const Value t29186 = q2_17007; ({ const Value t29187[] = {here3_17002, L3_17003, time_17004, s2_17005}; invoke(t29186, NM(1188), SITE(19097), t29187, uint32_t(4)); }); });
return q2_17007;
}
// function 57982
Value w2148(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20161 = c[0]; Value i_20162 = c[1]; 
return ({ const Value t37155 = c2_18573->v; const Value t37156 = element(t37155, (truthy(i_20162) ? TX(102) : TX(103))); ({ Arr* t37157 = array(1); spread(t37157, p_20161); const Value t37157r = call(t37156, t37155, t37157->a, uint32_t(t37157->n)); keep(t37157); t37157r; }); });
}
// low9 58890
Value f2209(Value X_20669, Value A4_20654, Value B13_20655, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38482[] = {Value(({ double t38485 = ({ double t38483 = (num(X_20669) - num(A4_20654)); Jmin(t38483, (num(B13_20655) - num(X_20669))); }); (t38485 + (1.6 * num(({ const Value t38484[] = {get(world_18575, NM(106), SITE(24565)), Value(745.0), Value((num(X_20669) * 0.9))}; call(G.noise_227, undefined, t38484, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_225, undefined, t38482, uint32_t(3)); });
}
// beamOf 55018
Value f2227(Value o_20734, Box* L3_18630, Value world_18575, Box* need3_18638) { Globals& G = *now_; 
return (f2226(o_20734) ? Value(0.0) : ({ const Value t38534[] = {L3_18630->v, ({ const Value t38535[] = {get(world_18575, NM(106), SITE(24582)), Value(991.0), Value(double(i32(num(get(o_20734, NM(49), SITE(24583)))) | i32(0.0)))}; call(G.hash_226, undefined, t38535, uint32_t(3)); }), need3_18638->v}; call(G.driver2_1668, undefined, t38534, uint32_t(3)); }));
}
// blocked 55521
bool f2267(Value X_20883, Box* tunnels_18717, Box* stations_18718) { 
for (Walk t38777(tunnels_18717->v); t38777.next();) { Value i_20884 = t38777.now();
if ((less(X_20883, Value((num(get(i_20884, NM(77), SITE(24726))) - 6.0)), 1) && less(X_20883, add(get(i_20884, NM(75), SITE(24727)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t38778(stations_18718->v); t38778.next();) { Value i_20885 = t38778.now();
if ((std::fabs((num(X_20883) - num(get(i_20885, NM(77), SITE(24728))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2267(const Call& c) { (void)c; Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2267(c[0], tunnels_18717, stations_18718)); }
// function 55554
Value w2279(const Call& c) { (void)c;     Value p_20906 = c[0]; Value q2_20907 = c[1]; 
return Value(({ Value t38806 = get(q2_20907, NM(108), SITE(24767)); (num(t38806) - num(get(p_20906, NM(108), SITE(24768)))); }));
}
// standing4 55604
Value f2286(double n3_20934, Value z_20935, Value x02_20936, double N8_20937, Value deep5_20938, Box* c2_18573, Box* Y_18731, Box* SP_18674, Box* bot_18607, Box* ROW6_18635, Value st4_18576, Value trees3_18762, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, Value fronts14_18760, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Box* WX_18631, Box* land_18591, Box* blocked_18721, Box* PX_18609, Box* PY_18610, Box* bare6_18621, Box* GOLDS_18658, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* onGround_18636, Box* seaNow_18697, Box* CASTS_18634, Box* LEAFS2_18657, Box* autumn2_18620, Box* tone3_18672, Box* frost_18662, Box* ground5_18665, Box* mo_18580, Box* airy2_18670, Box* sunD_18614, Box* white2_18624, Box* line8_18668, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* here3_18601, Box* tunnels_18717, Box* stations_18718, Box* sunX_18615, Box* w_18578, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* k_18593, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* snow2_18622, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
(void)({ const Value t38849 = Value(function(w2287, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), x02_20936, Value(reinterpret_cast<uint64_t>(Y_18731), 0), Value(N8_20937), Value(reinterpret_cast<uint64_t>(SP_18674), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0)}, 2)); set(ROW6_18635->v, NM(13), t38849, SITE(24777)); t38849; });
if (truthy(deep5_20938)) {
} else {
if (truthy(element(G.SLOT_1735, n3_20934))) {
{
if (!less(z_20935, get(st4_18576, NM(94), SITE(24778)), 0)) {
(void)f2033(Value(n3_20934), z_20935, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, world_18575, RG_18587, blocked_18721, st4_18576, PX_18609, PY_18610, bot_18607, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, c2_18573, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, ROW6_18635, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578);
}
}
} else {
(void)f2030(Value(n3_20934), z_20935, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
if (equal(z_20935, Value(150.0))) {
(void)f2059(150.0, false, world_18575, s2_18596, right_18608, carX_18604, dz_18586, f3_18594, box10_18574, tone3_18672, L3_18630, airy2_18670, smear_18673, st4_18576, PX_18609, RG_18587, land_18591, PY_18610, c2_18573, ground5_18665, here3_18601, yh_18606, H0_18603);
}
if (equal(z_20935, Value(68.0))) {
{
(void)f2059(59.0, true, world_18575, s2_18596, right_18608, carX_18604, dz_18586, f3_18594, box10_18574, tone3_18672, L3_18630, airy2_18670, smear_18673, st4_18576, PX_18609, RG_18587, land_18591, PY_18610, c2_18573, ground5_18665, here3_18601, yh_18606, H0_18603);
if (truthy(({ const Value t38850 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(24779)); truthy(t38850) ? t38850 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(24780)); }))) {
{
if (truthy(get(get(world_18575, NM(78), SITE(24781)), NM(1367), SITE(24782)))) { (void)({ const Value t38851 = get(world_18575, NM(78), SITE(24783)); ({ const Value t38852[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t38851, NM(1367), SITE(24784), t38852, uint32_t(1)); }); });
 } else { (void)f2028(f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, world_18575, near13_18715, clearOf_18722, PX_18609, PY_18610, line8_18668, c2_18573, L3_18630, hour_18648, win3_18652, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, kit__18679);
 }
}
}
}
}
return undefined;
}
// function 58980
Value w2328(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_21175 = c.fn->held_()[0]; const Value reach7_21168 = c.fn->held_()[1];  Value q2_21198 = c[0]; const Value t39070 = listOf(c[1]); Value p2_21199 = element(t39070, 0.0); Value r_21200 = element(t39070, 1.0); Value e_21201 = element(t39070, 2.0); 
return add(q2_21198, Value((num(e_21201) * num(({ const Value t39071[] = {Value((1.15 - ({ double t39072 = std::fabs((num(p2_21199) - num(mid5_21175))); (t39072 / (0.45 * num(add(r_21200, reach7_21168)))); })))}; call(G.clamp4_222, undefined, t39071, uint32_t(1)); })))));
}
// function 62584
Value w2427(const Call& c) { (void)c;   const Value c2_21763 = c.fn->held_()[0];  Value p_21792 = c[0]; Value e_21793 = c[1]; 
return ({ const Value t40292 = c2_21763; const Value t40293 = element(t40292, (truthy(e_21793) ? TX(102) : TX(103))); ({ const Value t40294[] = {element(p_21792, 0.0), element(p_21792, 1.0)}; call(t40293, t40292, t40294, uint32_t(2)); }); });
}
// block2 63610
Value f2438(Value sd_21859, double b_21860) { Globals& G = *now_; 
Value key7_21861 = add(add(sd_21859, TX(197)), Value(b_21860));
if (truthy(({ const Value t40429 = G.blocks2_1941; ({ const Value t40430[] = {key7_21861}; invoke(t40429, NM(57), SITE(25913), t40430, uint32_t(1)); }); }))) {
return ({ const Value t40431 = G.blocks2_1941; ({ const Value t40432[] = {key7_21861}; invoke(t40431, NM(176), SITE(25914), t40432, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1941, NM(177), SITE(25915)), Value(60.0), 1)) {
(void)({ const Value t40433 = G.blocks2_1941; invoke(t40433, NM(178), SITE(25916), nullptr, uint32_t(0)); });
}
Value l_21863 = Value(array()); double e_21864 = double(i32((num(f2439(17.0, sd_21859, b_21860)) * 3.0)) | i32(0.0));
(void)({ const double t40434 = (less(f2439(16.0, sd_21859, b_21860), Value(0.5), 0) ? 0.0 : 1.0); put(l_21863, Value(0.0), Value(t40434)); t40434; });
(void)({ const double t40435 = (1.0 - num(element(l_21863, 0.0))); put(l_21863, Value(1.0), Value(t40435)); t40435; });
(void)({ const double t40436 = (2.0 + e_21864); put(l_21863, Value(14.0), Value(t40436)); t40436; });
(void)({ const double t40437 = (2.0 + Jmod(((e_21864 + 1.0) + double(i32((num(f2439(18.0, sd_21859, b_21860)) * 2.0)) | i32(0.0))), 3.0)); put(l_21863, Value(15.0), Value(t40437)); t40437; });
{ Box* i_21866 = box(Value(2.0));
for (bool t40438 = false;; t40438 = true) { if (t40438) { i_21866 = box(i_21866->v); (i_21866->v = Value((num(i_21866->v) + 1.0)));
 } if (!less(i_21866->v, Value(14.0), 0)) break;
{
Value k_21867 = Value(0.0);
{ double n3_21868 = 0.0;
for (; (n3_21868 < 12.0); (n3_21868 = (n3_21868 + 1.0))) {
{
(void)(k_21867 = ({ Value t40441 = G.SHARE_1940; element(t40441, double(i32((num(f2439(({ double t40440 = (num(i_21866->v) * 1.0); (t40440 + (n3_21868 * 3.1)); }), sd_21859, b_21860)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t40442 = k_21867; !equal(t40442, element(l_21863, (num(i_21866->v) - 1.0))); }) && ({ Value t40443 = k_21867; !equal(t40443, element(l_21863, (num(i_21866->v) - 2.0))); })) && ({ Value t40444 = k_21867; !equal(t40444, element(l_21863, add(i_21866->v, Value(1.0)))); })) && ({ Value t40445 = k_21867; !equal(t40445, element(l_21863, add(i_21866->v, Value(2.0)))); }))) {
break;
}
(void)(k_21867 = ({ const Value t40448 = ({ const Value t40446 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t40447[] = {Value(function(w2440, "", 1, {l_21863, Value(reinterpret_cast<uint64_t>(i_21866), 0)}, 2))}; invoke(t40446, NM(355), SITE(25917), t40447, uint32_t(1)); }); }); !t40448.none() ? t40448 : Value(6.0); }));
}
} }
(void)({ Value t40450 = i_21866->v; ({ const Value t40449 = k_21867; put(l_21863, t40450, t40449); t40449; }); });
}
} }
(void)({ const Value t40451 = G.blocks2_1941; ({ const Value t40452[] = {key7_21861, l_21863}; invoke(t40451, NM(179), SITE(25918), t40452, uint32_t(2)); }); });
return l_21863;
}
// r 64714
Value f2540(Value n3_22531, Value sd_22519, Box* i_22525) { Globals& G = *now_; 
return ({ const Value t41894[] = {sd_22519, add(Value(1895.0), n3_22531), i_22525->v}; call(G.hash_226, undefined, t41894, uint32_t(3)); });
}
Value w2540(const Call& c) { (void)c; const Value sd_22519 = c.fn->held_()[0]; Box* i_22525 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2540(c[0], sd_22519, i_22525)); }
// skyrow 69246
Value f2573(Value K_22807, Value zr_22808) { Globals& G = *now_; 
if (!truthy(({ const Value t42528 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t42529[] = {zr_22808}; invoke(t42528, NM(277), SITE(27130), t42529, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_22809 = ({ const Value t42531 = get(({ Value t42530 = get(K_22807, NM(372), SITE(27131)); element(t42530, get(K_22807, NM(373), SITE(27132))); }), NM(1540), SITE(27133)); truthy(t42531) ? t42531 : Value(0.0); }); Value B12_22810 = ({ const Value t42533 = get(({ Value t42532 = get(K_22807, NM(372), SITE(27134)); element(t42532, get(K_22807, NM(375), SITE(27135))); }), NM(1540), SITE(27136)); truthy(t42533) ? t42533 : Value(0.0); });
if ((!truthy(A3_22809) && !truthy(B12_22810))) {
return undefined;
}
Value sd_22811 = get(get(K_22807, NM(119), SITE(27137)), NM(106), SITE(27138)); Value L3_22812 = get(K_22807, NM(171), SITE(27139)); Value set7_22813 = element(made(SHAPE(430), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_22808); const Value t42534 = listOf(set7_22813); Value z_22814 = element(t42534, 0.0); Value G16_22815 = element(t42534, 1.0); Value lo_22816 = element(t42534, 2.0); Value hi_22817 = element(t42534, 3.0); double m3_22819 = ({ Value t42535 = get(K_22807, NM(181), SITE(27140)); (num(t42535) / num(add(z_22814, get(K_22807, NM(285), SITE(27141))))); }); Value xl_22820 = ({ const Value t42536 = K_22807; ({ const Value t42537[] = {get(K_22807, NM(77), SITE(27142)), z_22814}; invoke(t42536, NM(296), SITE(27143), t42537, uint32_t(2)); }); }); double a2_22821 = (std::floor((({ Value t42538 = get(K_22807, NM(77), SITE(27144)); (num(t42538) - ((num(xl_22820) - num(get(get(K_22807, NM(82), SITE(27145)), NM(7), SITE(27146)))) / m3_22819)); }) / num(G16_22815))) - 1.0); double b_22822 = (std::ceil((num(({ Value t42539 = get(K_22807, NM(77), SITE(27147)); add(t42539, Value(((num(get(K_22807, NM(300), SITE(27148))) - num(xl_22820)) / m3_22819))); })) / num(G16_22815))) + 1.0);
double mid5_22823 = 0.0;
{ Box* g_22830 = box(Value(a2_22821));
for (bool t42540 = false;; t42540 = true) { if (t42540) { g_22830 = box(g_22830->v); (g_22830->v = Value((num(g_22830->v) + 1.0)));
 } if (!less(g_22830->v, Value(b_22822), 2)) break;
{
Value r_22831 = Value(function(w2575, "r", 1, {sd_22811, zr_22808, Value(reinterpret_cast<uint64_t>(g_22830), 0)}, 2)); double X_22832 = (num(({ Value t42541 = g_22830->v; add(t42541, Value((0.3 * num(f2575(Value(1.0), sd_22811, zr_22808, g_22830))))); })) * num(G16_22815)); double W8_22833 = (num(G16_22815) * (0.42 + (0.4 * num(f2575(Value(2.0), sd_22811, zr_22808, g_22830))))); Value crowd4_22834 = (less(zr_22808, Value(1000.0), 0) ? Value(0.5) : ({ const Value t42542[] = {({ const Value t42543[] = {sd_22811, Value(1921.0), Value((X_22832 / (num(z_22814) * 1.6)))}; call(G.noise_227, undefined, t42543, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_225, undefined, t42542, uint32_t(3)); }));
if (((f2574(X_22832, K_22807, zr_22808) < 0.6) || ({ Value t42544 = f2575(Value(0.0), sd_22811, zr_22808, g_22830); less(t42544, Value((0.35 + (0.6 * num(crowd4_22834)))), 1); }))) {
continue;
}
double H6_22835 = ({ Value t42546 = ({ const Value t42545[] = {lo_22816, hi_22817, Value(Jpow(num(f2575(Value(3.0), sd_22811, zr_22808, g_22830)), 1.5))}; call(G.mix3_223, undefined, t42545, uint32_t(3)); }); (num(t42546) * (0.55 + (0.45 * num(crowd4_22834)))); }); Value x_22836 = ({ const Value t42547 = K_22807; ({ const Value t42548[] = {Value(X_22832), z_22814}; invoke(t42547, NM(296), SITE(27149), t42548, uint32_t(2)); }); }); Value y_22837 = add(({ const Value t42549 = K_22807; ({ const Value t42550[] = {({ const Value t42551 = get(K_22807, NM(78), SITE(27150)); ({ const Value t42552[] = {Value((X_22832 + (W8_22833 / 2.0))), z_22814}; invoke(t42551, NM(53), SITE(27151), t42552, uint32_t(2)); }); }), z_22814}; invoke(t42549, NM(297), SITE(27152), t42550, uint32_t(2)); }); }), Value(2.0));
(mid5_22823 = (mid5_22823 + 1.0));
if ((less(x_22836, add(get(K_22807, NM(300), SITE(27153)), Value(20.0)), 1) || ({ Value t42553 = add(x_22836, Value((W8_22833 * m3_22819))); less(t42553, Value((num(get(get(K_22807, NM(82), SITE(27154)), NM(7), SITE(27155))) - 20.0)), 0); }))) {
continue;
}
Value mk_22838 = Value(function(w2576, "mk", 1, {x_22836, y_22837, Value(m3_22819), z_22814, L3_22812, zr_22808, r_22831}, 2));
if (less(zr_22808, Value(480.0), 2)) {
{
(void)({ const Value t42554 = K_22807; ({ const Value t42555[] = {glue({TX(1966), zr_22808, TX(115), g_22830->v}), x_22836, y_22837, Value(m3_22819), listed({Value((-2.0)), Value((H6_22835 + 6.0)), Value((W8_22833 + 3.0)), Value(31.0)}), Value(function(w2577, "", 2, {Value(W8_22833), Value(H6_22835), r_22831, Value(reinterpret_cast<uint64_t>(g_22830), 0), zr_22808, sd_22811}, 2)), mk_22838}; invoke(t42554, NM(638), SITE(27156), t42555, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t42556 = K_22807; ({ const Value t42557[] = {glue({TX(1966), zr_22808, TX(115), g_22830->v}), x_22836, y_22837, Value(m3_22819), listed({Value(((-3.0) / m3_22819)), Value((H6_22835 + (3.0 / m3_22819))), Value((W8_22833 + (3.0 / m3_22819))), Value(10.0)}), Value(function(w2578, "", 2, {r_22831, Value(H6_22835), Value(W8_22833), L3_22812, Value(reinterpret_cast<uint64_t>(g_22830), 0), Value(m3_22819), sd_22811, zr_22808}, 2)), mk_22838}; invoke(t42556, NM(638), SITE(27157), t42557, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t42560 = ({ const Value t42559 = ({ const double t42558 = mid5_22823; !truthy(t42558) ? Value(t42558) : Value(less(get(L3_22812, NM(203), SITE(27158)), Value(0.05), 1)); }); !truthy(t42559) ? t42559 : Value(less(zr_22808, Value(900.0), 3)); }); !truthy(t42560) ? t42560 : Value(!truthy(get(K_22807, NM(388), SITE(27159)))); }))) {
{
Value y_22857 = ({ const Value t42561 = K_22807; ({ const Value t42562[] = {({ const Value t42563 = get(K_22807, NM(78), SITE(27160)); ({ const Value t42564[] = {get(K_22807, NM(77), SITE(27161)), z_22814}; invoke(t42563, NM(53), SITE(27162), t42564, uint32_t(2)); }); }), z_22814}; invoke(t42561, NM(297), SITE(27163), t42562, uint32_t(2)); }); }); double al_22858 = ({ double t42566 = ({ Value t42565 = get(L3_22812, NM(203), SITE(27164)); (num(t42565) * Jmin(1.0, (mid5_22823 / 6.0))); }); (t42566 * (less(zr_22808, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_22859 = get(K_22807, NM(128), SITE(27165)); Value g_22860 = ({ const Value t42567 = c2_22859; ({ const Value t42568[] = {Value(0.0), Value((num(y_22857) - 90.0)), Value(0.0), add(y_22857, Value(6.0))}; invoke(t42567, NM(265), SITE(27166), t42568, uint32_t(4)); }); });
(void)({ const Value t42569 = g_22860; ({ const Value t42570[] = {Value(0.0), ({ const Value t42571 = K_22807; ({ const Value t42572[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t42571, NM(233), SITE(27167), t42572, uint32_t(2)); }); })}; invoke(t42569, NM(43), SITE(27168), t42570, uint32_t(2)); }); });
(void)({ const Value t42573 = g_22860; ({ const Value t42574[] = {Value(1.0), ({ const Value t42575 = K_22807; ({ const Value t42576[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_22858)}; invoke(t42575, NM(233), SITE(27169), t42576, uint32_t(2)); }); })}; invoke(t42573, NM(43), SITE(27170), t42574, uint32_t(2)); }); });
(void)({ const Value t42577 = g_22860; set(c2_22859, NM(25), t42577, SITE(27171)); t42577; });
(void)({ const Value t42578 = c2_22859; ({ const Value t42579[] = {get(get(K_22807, NM(82), SITE(27172)), NM(7), SITE(27173)), Value((num(y_22857) - 90.0)), Value(({ Value t42580 = get(K_22807, NM(300), SITE(27174)); (num(t42580) - num(get(get(K_22807, NM(82), SITE(27175)), NM(7), SITE(27176)))); })), Value(96.0)}; invoke(t42578, NM(44), SITE(27177), t42579, uint32_t(4)); }); });
}
}
return undefined;
}
// hid 69296
Value f2585(Value X_22882, Value K_22861) { 
return ({ const Value t42697 = get(K_22861, NM(197), SITE(27272)); ({ const Value t42698[] = {Value(function(w2586, "", 1, {X_22882}, 2))}; invoke(t42697, NM(55), SITE(27273), t42698, uint32_t(1)); }); });
}
Value w2585(const Call& c) { (void)c; const Value K_22861 = c.fn->held_()[0]; return Value(f2585(c[0], K_22861)); }
// X 71661
Value w2633(const Call& c) { (void)c;   const Value P14_23134 = c.fn->held_()[0];  Value a2_23168 = c[0]; 
return ({ const Value t43345 = P14_23134; ({ const Value t43346[] = {a2_23168}; invoke(t43345, NM(83), SITE(27627), t43346, uint32_t(1)); }); });
}
// function 73366
Value w2730(const Call& c) { (void)c;   const Value c2_23876 = c.fn->held_()[0]; const Value q2_23932 = c.fn->held_()[1]; const double a2_23930 = num(c.fn->held_()[2]);  Value p_23933 = c[0]; Value i_23934 = c[1]; 
return ({ const Value t44811 = c2_23876; const Value t44812 = element(t44811, (truthy(i_23934) ? TX(102) : TX(103))); ({ const Value t44813[] = {element(p_23933, 0.0), Value(({ Value t44816 = element(p_23933, 1.0); (num(t44816) - (({ double t44815 = (truthy(({ const Value t44814 = i_23934; !truthy(t44814) ? t44814 : Value(less(i_23934, Value((num(lengthOf(q2_23932, SITE(28564))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t44815 * Jmin(num(element(p_23933, 3.0)), 11.0)); }) * a2_23930)); }))}; call(t44812, t44811, t44813, uint32_t(2)); }); });
}
// function 75582
Value w2798(const Call& c) { (void)c;   const double X_24538 = num(c.fn->held_()[0]);  Value q2_24540 = c[0]; 
return Value((equal(get(q2_24540, NM(85), SITE(29425)), TX(1998)) && (std::fabs((num(get(q2_24540, NM(77), SITE(29426))) - X_24538)) < 78.0)));
}
// function 83439
Value w2934(const Call& c) { (void)c;     Value v_25860 = c[0]; 
return Value((num(v_25860) * 0.5));
}
// function 87278
Value w3009(const Call& c) { (void)c;     Value a2_26562 = c[0]; Value b_26563 = c[1]; 
return Value(({ Value t50807 = get(b_26563, NM(77), SITE(31933)); (num(t50807) - num(get(a2_26562, NM(77), SITE(31934)))); }));
}
// flyers 88835
Value f3038(Value K_26753, Value Q2_26754, double z_26755) { Globals& G = *now_; 
const Value t51042 = K_26753; needObject(t51042); Value c2_26756 = get(t51042, NM(128), SITE(32107)); Value time_26757 = get(t51042, NM(123), SITE(32108)); double m3_26758 = ({ Value t51043 = get(K_26753, NM(181), SITE(32109)); (num(t51043) / num(add(Value(z_26755), get(K_26753, NM(285), SITE(32110))))); });
{ double k_26759 = 0.0;
for (; (k_26759 < 2.0); (k_26759 = (k_26759 + 1.0))) {
{
double v_26760 = ((truthy(k_26759) ? (-1.0) : 1.0) * 6.5); double G__26761 = 240.0; double x02_26762 = ({ Value t51048 = get(K_26753, NM(77), SITE(32111)); (num(t51048) - (({ Value t51047 = ({ const Value t51045 = K_26753; ({ const Value t51046[] = {get(K_26753, NM(77), SITE(32112)), Value(z_26755)}; invoke(t51045, NM(296), SITE(32113), t51046, uint32_t(2)); }); }); (num(t51047) - num(get(get(K_26753, NM(82), SITE(32114)), NM(7), SITE(32115)))); }) / m3_26758)); }); double off3_26763 = ({ double t51049 = (v_26760 * num(time_26757)); (t51049 + (140.0 * k_26759)); }); double i_26764 = std::floor(((x02_26762 - off3_26763) / G__26761)); double X_26765 = (((i_26764 + 1.0) * G__26761) + off3_26763);
if (((less(Value(X_26765), add(({ const Value t51050 = Q2_26754; ({ const Value t51051[] = {Value(z_26755)}; invoke(t51050, NM(95), SITE(32116), t51051, uint32_t(1)); }); }), Value(40.0)), 0) || (X_26765 > (num(({ const Value t51052 = Q2_26754; ({ const Value t51053[] = {Value(z_26755)}; invoke(t51052, NM(96), SITE(32117), t51053, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t51054[] = {get(Q2_26754, NM(106), SITE(32118)), Value(7970.0), Value(i_26764), Value(k_26759)}; call(G.hash_226, undefined, t51054, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_26766 = ({ const Value t51055 = K_26753; ({ const Value t51056[] = {Value(X_26765), Value(z_26755)}; invoke(t51055, NM(296), SITE(32119), t51056, uint32_t(2)); }); }); double H6_26767 = ({ double t51059 = (21.0 + (9.0 * num(({ const Value t51057[] = {Value(i_26764), Value(k_26759)}; call(G.hash_226, undefined, t51057, uint32_t(2)); })))); (t51059 + (3.0 * std::sin(({ double t51058 = (num(time_26757) * 0.4); (t51058 + k_26759); })))); }); Value y_26768 = ({ const Value t51060 = K_26753; ({ const Value t51061[] = {add(({ const Value t51062 = Q2_26754; ({ const Value t51063[] = {Value(X_26765)}; invoke(t51062, NM(364), SITE(32120), t51063, uint32_t(1)); }); }), Value(H6_26767)), Value(z_26755)}; invoke(t51060, NM(297), SITE(32121), t51061, uint32_t(2)); }); }); double d_26769 = Jsign(v_26760); double f3_26770 = std::sin(({ double t51064 = (num(time_26757) * 3.1); (t51064 + k_26759); })); double glide_26771 = ((std::sin(({ double t51065 = (num(time_26757) * 0.5); (t51065 + (k_26759 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_26772 = (3.1 * m3_26758); Value q2_26773 = ({ Value t51066 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t51066, k_26759); });
if (truthy(({ const Value t51069 = get(Q2_26754, NM(1598), SITE(32122)); !truthy(t51069) ? t51069 : Value(less(({ const Value t51067 = Q2_26754; ({ const Value t51068[] = {Value(X_26765), Value(z_26755)}; invoke(t51067, NM(1598), SITE(32123), t51068, uint32_t(2)); }); }), Value((H6_26767 + 8.0)), 0)); }))) {
continue;
}
Value day17_26774 = get(get(K_26753, NM(171), SITE(32124)), NM(203), SITE(32125));
for (Walk t51070(listed({Value((-1.0)), Value(1.0)})); t51070.next();) { Value s2_26775 = t51070.now();
{
double tip2_26776 = (((-(0.25 + ((0.8 * f3_26770) * glide_26771))) * w_26772) * 0.55);
(void)({ const Value t51071 = c2_26756; invoke(t51071, NM(159), SITE(32126), nullptr, uint32_t(0)); });
(void)({ const Value t51072 = c2_26756; ({ const Value t51073[] = {add(x_26766, Value(((0.5 * m3_26758) * d_26769))), y_26768}; invoke(t51072, NM(166), SITE(32127), t51073, uint32_t(2)); }); });
(void)({ const Value t51074 = c2_26756; ({ const Value t51075[] = {add(x_26766, Value(((0.2 * m3_26758) * d_26769))), Value((num(add(y_26768, Value((tip2_26776 * 0.6)))) - (0.3 * m3_26758))), Value((num(x_26766) - (((0.4 + (less(s2_26775, Value(0.0), 0) ? 0.5 : 0.0)) * m3_26758) * d_26769))), add(y_26768, Value((tip2_26776 * (less(s2_26775, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t51074, NM(212), SITE(32128), t51075, uint32_t(4)); }); });
(void)({ const Value t51076 = c2_26756; ({ const Value t51077[] = {Value((num(x_26766) - ((1.0 * m3_26758) * d_26769))), add(y_26768, Value((tip2_26776 * 0.35))), Value((num(x_26766) - ((0.9 * m3_26758) * d_26769))), add(y_26768, Value((0.1 * m3_26758)))}; invoke(t51076, NM(212), SITE(32129), t51077, uint32_t(4)); }); });
(void)({ const Value t51078 = c2_26756; invoke(t51078, NM(164), SITE(32130), nullptr, uint32_t(0)); });
(void)({ const Value t51089 = ({ const Value t51079 = K_26753; ({ const Value t51080[] = {({ const Value t51081 = K_26753; ({ const Value t51082[] = {({ const Value t51083 = get(K_26753, NM(171), SITE(32131)); ({ const Value t51084[] = {(less(s2_26775, Value(0.0), 0) ? ({ const Value t51085 = q2_26773; ({ const Value t51086[] = {Value(function(w3039, "", 1, {}, 2))}; invoke(t51085, NM(16), SITE(32132), t51086, uint32_t(1)); }); }) : q2_26773)}; invoke(t51083, NM(267), SITE(32133), t51084, uint32_t(1)); }); }), ({ const Value t51087 = q2_26773; ({ const Value t51088[] = {Value(function(w3040, "", 1, {}, 2))}; invoke(t51087, NM(16), SITE(32134), t51088, uint32_t(1)); }); }), Value((0.5 * num(day17_26774)))}; invoke(t51081, NM(234), SITE(32135), t51082, uint32_t(3)); }); })}; invoke(t51079, NM(233), SITE(32136), t51080, uint32_t(1)); }); }); set(c2_26756, NM(25), t51089, SITE(32137)); t51089; });
(void)({ const Value t51090 = c2_26756; invoke(t51090, NM(161), SITE(32138), nullptr, uint32_t(0)); });
(void)({ const Value t51093 = ({ const Value t51091 = K_26753; ({ const Value t51092[] = {G.INK5_2704, Value(0.5)}; invoke(t51091, NM(233), SITE(32139), t51092, uint32_t(2)); }); }); set(c2_26756, NM(158), t51093, SITE(32140)); t51093; });
(void)({ const double t51094 = 0.8; set(c2_26756, NM(162), Value(t51094), SITE(32141)); t51094; });
(void)({ const Value t51095 = c2_26756; invoke(t51095, NM(163), SITE(32142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51102 = ({ const Value t51096 = K_26753; ({ const Value t51097[] = {({ const Value t51098 = K_26753; ({ const Value t51099[] = {({ const Value t51100 = get(K_26753, NM(171), SITE(32143)); ({ const Value t51101[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t51100, NM(267), SITE(32144), t51101, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_26774)))}; invoke(t51098, NM(234), SITE(32145), t51099, uint32_t(3)); }); })}; invoke(t51096, NM(233), SITE(32146), t51097, uint32_t(1)); }); }); set(c2_26756, NM(158), t51102, SITE(32147)); t51102; });
(void)({ const double t51103 = Jmax(1.4, (0.3 * m3_26758)); set(c2_26756, NM(162), Value(t51103), SITE(32148)); t51103; });
(void)({ const Value t51104 = TX(82); set(c2_26756, NM(157), t51104, SITE(32149)); t51104; });
(void)({ const Value t51105 = c2_26756; invoke(t51105, NM(159), SITE(32150), nullptr, uint32_t(0)); });
(void)({ const Value t51106 = c2_26756; ({ const Value t51107[] = {add(x_26766, Value(((0.5 * m3_26758) * d_26769))), y_26768}; invoke(t51106, NM(166), SITE(32151), t51107, uint32_t(2)); }); });
(void)({ const Value t51108 = c2_26756; ({ const Value t51109[] = {Value((num(x_26766) - ((1.1 * m3_26758) * d_26769))), add(y_26768, Value((0.16 * m3_26758)))}; invoke(t51108, NM(165), SITE(32152), t51109, uint32_t(2)); }); });
(void)({ const Value t51110 = c2_26756; invoke(t51110, NM(163), SITE(32153), nullptr, uint32_t(0)); });
(void)({ const Value t51111 = TX(666); set(c2_26756, NM(157), t51111, SITE(32154)); t51111; });
(void)({ const Value t51116 = ({ const Value t51112 = K_26753; ({ const Value t51113[] = {({ const Value t51114 = get(K_26753, NM(171), SITE(32155)); ({ const Value t51115[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t51114, NM(267), SITE(32156), t51115, uint32_t(1)); }); })}; invoke(t51112, NM(233), SITE(32157), t51113, uint32_t(1)); }); }); set(c2_26756, NM(25), t51116, SITE(32158)); t51116; });
(void)({ const Value t51117 = c2_26756; invoke(t51117, NM(159), SITE(32159), nullptr, uint32_t(0)); });
(void)({ const Value t51118 = c2_26756; ({ const Value t51119[] = {add(x_26766, Value(((0.72 * m3_26758) * d_26769))), Value((num(y_26768) - (0.04 * m3_26758))), Value(Jmax(1.0, (0.15 * m3_26758))), Value(0.0), Value(G.TAU46_2701)}; invoke(t51118, NM(175), SITE(32160), t51119, uint32_t(5)); }); });
(void)({ const Value t51120 = c2_26756; invoke(t51120, NM(161), SITE(32161), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// line8 89105
Value f3064(double h4_26965, double w_26966, Value col_26967, Value c2_26950, Value K_26945, double a2_26956, double z_26947, double G16_26959, double b_26957, Value Q2_26946, double H6_26948) { 
(void)({ const Value t51523 = c2_26950; invoke(t51523, NM(159), SITE(32431), nullptr, uint32_t(0)); });
(void)({ const Value t51524 = c2_26950; ({ const Value t51525[] = {({ const Value t51526 = K_26945; ({ const Value t51527[] = {Value(a2_26956), Value(z_26947)}; invoke(t51526, NM(296), SITE(32432), t51527, uint32_t(2)); }); }), f3063(a2_26956, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51524, NM(166), SITE(32433), t51525, uint32_t(2)); }); });
{ double X_26968 = (std::ceil((a2_26956 / G16_26959)) * G16_26959);
for (; (X_26968 < b_26957); (void)(X_26968 = (X_26968 + G16_26959))) {
(void)({ const Value t51529 = c2_26950; ({ const Value t51530[] = {({ const Value t51531 = K_26945; ({ const Value t51532[] = {Value(X_26968), Value(z_26947)}; invoke(t51531, NM(296), SITE(32434), t51532, uint32_t(2)); }); }), f3063(X_26968, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51529, NM(165), SITE(32435), t51530, uint32_t(2)); }); });
} }
(void)({ const Value t51533 = c2_26950; ({ const Value t51534[] = {({ const Value t51535 = K_26945; ({ const Value t51536[] = {Value(b_26957), Value(z_26947)}; invoke(t51535, NM(296), SITE(32436), t51536, uint32_t(2)); }); }), f3063(b_26957, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51533, NM(165), SITE(32437), t51534, uint32_t(2)); }); });
(void)({ const Value t51537 = col_26967; set(c2_26950, NM(158), t51537, SITE(32438)); t51537; });
(void)({ const double t51538 = w_26966; set(c2_26950, NM(162), Value(t51538), SITE(32439)); t51538; });
(void)({ const Value t51539 = c2_26950; invoke(t51539, NM(163), SITE(32440), nullptr, uint32_t(0)); });
return undefined;
}
// look3 89183
Value f3067(Value id_27013) { Globals& G = *now_; 
bool she_27016 = less(f3068(1.0, id_27013), Value(0.5), 0); bool kid3_27017 = less(f3068(2.0, id_27013), Value(0.12), 0); Value o_27018 = made(SHAPE(470), {f3069(G.CLOTH4_2756, 3.0, id_27013), f3069(G.LEGS5_2757, 4.0, id_27013), f3069(G.HAIR3_2758, 5.0, id_27013), f3069(G.SKIN5_2759, 6.0, id_27013), (less(f3068(7.0, id_27013), Value(0.4), 0) ? TX(66) : TX(2116)), Value((kid3_27017 ? (0.58 + (0.2 * num(f3068(8.0, id_27013)))) : ((she_27016 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3068(8.0, id_27013)))))))});
if (she_27016) {
{
(void)({ const double t51620 = 1.0; put(o_27018, (less(f3068(9.0, id_27013), Value(0.4), 0) ? TX(67) : (less(f3068(9.0, id_27013), Value(0.7), 0) ? TX(160) : TX(69))), Value(t51620)); t51620; });
if (less(f3068(10.0, id_27013), Value(0.3), 0)) {
{
(void)({ const double t51621 = (0.6 + (0.4 * num(f3068(11.0, id_27013)))); set(o_27018, NM(138), Value(t51621), SITE(32493)); t51621; });
(void)({ const Value t51622 = f3069(G.CLOTH4_2756, 12.0, id_27013); set(o_27018, NM(131), t51622, SITE(32494)); t51622; });
}
}
}
} else {
if ((less(f3068(9.0, id_27013), Value(0.2), 0) && !kid3_27017)) {
(void)({ const double t51623 = 1.0; set(o_27018, NM(139), Value(t51623), SITE(32495)); t51623; });
}
}
if (less(f3068(13.0, id_27013), Value(0.16), 0)) {
{
(void)({ const double t51624 = (less(f3068(14.0, id_27013), Value(0.5), 0) ? 1.0 : 2.0); set(o_27018, NM(143), Value(t51624), SITE(32496)); t51624; });
(void)({ const Value t51625 = f3069(G.CLOTH4_2756, 15.0, id_27013); set(o_27018, NM(144), t51625, SITE(32497)); t51625; });
}
}
if (less(f3068(16.0, id_27013), Value(0.24), 0)) {
(void)({ const double t51626 = 1.0; set(o_27018, NM(145), Value(t51626), SITE(32498)); t51626; });
}
if (less(f3068(17.0, id_27013), Value(0.16), 0)) {
(void)({ const Value t51627 = f3069(G.CLOTH4_2756, 18.0, id_27013); set(o_27018, NM(147), t51627, SITE(32499)); t51627; });
}
return o_27018;
}
// tram 89565
Value f3123(Value B12_27259, double end_27260, Value j_27261) { Globals& G = *now_; 
Value q2_27262 = (truthy(j_27261) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t52198 = B12_27259; ({ const Value t52199[] = {(truthy(end_27260) ? ({ const Value t52200 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t52201[] = {Value(function(w3124, "", 1, {Value(end_27260)}, 2))}; invoke(t52200, NM(16), SITE(32858), t52201, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t52198, NM(245), SITE(32859), t52199, uint32_t(3)); }); });
(void)({ const Value t52202 = B12_27259; ({ const Value t52203[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_27262, Value(0.0)}; invoke(t52202, NM(82), SITE(32860), t52203, uint32_t(6)); }); });
(void)({ const Value t52204 = B12_27259; ({ const Value t52205[] = {Value((-4.4)), Value(1.35), Value((truthy(end_27260) ? 7.4 : 8.8)), Value(1.3), ({ const Value t52206 = B12_27259; ({ const Value t52207[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t52206, NM(101), SITE(32861), t52207, uint32_t(3)); }); }), Value(0.6)}; invoke(t52204, NM(82), SITE(32862), t52205, uint32_t(6)); }); });
{ double x_27264 = (-3.2);
for (; (x_27264 < 3.0); (void)(x_27264 = (x_27264 + 2.2))) {
(void)({ const Value t52209 = B12_27259; ({ const Value t52210[] = {listed({listed({Value(x_27264), Value(1.35)}), listed({Value(x_27264), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t52209, NM(48), SITE(32863), t52210, uint32_t(3)); }); });
} }
{ double i_27265 = 0.0;
for (; (i_27265 < 6.0); (i_27265 = (i_27265 + 1.0))) {
if (less(({ const Value t52212[] = {j_27261, Value((end_27260 + 3.0)), Value(i_27265)}; call(G.hash_226, undefined, t52212, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_27266 = ((-3.8) + (i_27265 * 1.3));
(void)({ const Value t52213 = B12_27259; ({ const Value t52214[] = {Value(x_27266), Value(2.02), Value(0.16), (truthy(get(B12_27259, NM(115), SITE(32864))) ? ({ const Value t52215[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2763, undefined, t52215, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t52213, NM(231), SITE(32865), t52214, uint32_t(4)); }); });
(void)({ const Value t52216 = B12_27259; ({ const Value t52217[] = {Value((x_27266 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_27259, NM(115), SITE(32866))) ? ({ const Value t52218[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2763, undefined, t52218, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t52216, NM(82), SITE(32867), t52217, uint32_t(6)); }); });
}
}
} }
if (truthy(end_27260)) {
(void)({ const Value t52219 = B12_27259; ({ const Value t52220[] = {Value(((end_27260 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_27259, NM(115), SITE(32868))) ? ({ const Value t52221[] = {((end_27260 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2763, undefined, t52221, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t52219, NM(82), SITE(32869), t52220, uint32_t(6)); }); });
}
return undefined;
}
// function 89642
Value w3138(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1];   
return f3148(K_27292, Q2_27293, 51.4, (-1.0), 3.6, 96.0);
}
// drill 89683
Value f3142(Value K_27335, Value Q2_27336, Value U2_27337, Value X_27338, Value i_27339) { Globals& G = *now_; 
if (truthy(get(K_27335, NM(1595), SITE(32954)))) {
return ({ const Value t52386[] = {K_27335, Q2_27336, TX(2140), G.drill_6394, X_27338, Value(55.0), i_27339, Value(24.0), Value(9.0)}; call(G.still5_2773, undefined, t52386, uint32_t(9)); });
}
double z_27340 = 55.0; const Value t52388 = listOf(({ const Value t52387[] = {K_27335, Q2_27336, U2_27337, X_27338, Value(z_27340)}; call(G.spot3_2774, undefined, t52387, uint32_t(5)); })); Value P14_27341 = element(t52388, 0.0); Value m3_27342 = element(t52388, 1.0); Value t_27343 = element(t52388, 2.0); const Value t52389 = K_27335; needObject(t52389); Value c2_27344 = get(t52389, NM(128), SITE(32955)); Value time_27345 = get(t52389, NM(123), SITE(32956));
(void)({ const Value t52390 = P14_27341; ({ const Value t52391[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t52392[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_27343, undefined, t52392, uint32_t(1)); })}; invoke(t52390, NM(481), SITE(32957), t52391, uint32_t(2)); }); });
(void)({ const Value t52393 = P14_27341; ({ const Value t52394[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t52393, NM(246), SITE(32958), t52394, uint32_t(1)); }); });
(void)({ const Value t52395 = P14_27341; ({ const Value t52396[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t52397[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27343, undefined, t52397, uint32_t(1)); }), Value(true)}; invoke(t52395, NM(82), SITE(32959), t52396, uint32_t(6)); }); });
for (Walk t52398(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t52398.next();) { Value x_27349 = t52398.now();
(void)({ const Value t52399 = P14_27341; ({ const Value t52400[] = {x_27349, Value(0.42), Value(0.4), ({ const Value t52401[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27343, undefined, t52401, uint32_t(1)); }), Value(true)}; invoke(t52399, NM(231), SITE(32960), t52400, uint32_t(5)); }); });
}
(void)({ const Value t52402 = P14_27341; ({ const Value t52403[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t52404[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52404, uint32_t(1)); }), Value(true)}; invoke(t52402, NM(82), SITE(32961), t52403, uint32_t(6)); }); });
(void)({ const Value t52405 = P14_27341; ({ const Value t52406[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t52407 = K_27335; ({ const Value t52408[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52407, NM(233), SITE(32962), t52408, uint32_t(2)); }); }), Value(true)}; invoke(t52405, NM(82), SITE(32963), t52406, uint32_t(6)); }); });
(void)({ const Value t52409 = P14_27341; ({ const Value t52410[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t52411[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52411, uint32_t(1)); }), Value(true)}; invoke(t52409, NM(82), SITE(32964), t52410, uint32_t(6)); }); });
double u_27346 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_27345) * 0.5)), i_27339))))); double tip2_27347 = (1.7 + (0.5 * u_27346)); double y_27348 = 2.3;
(void)({ const Value t52412 = P14_27341; ({ const Value t52413[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_27348)})})}), ({ const Value t52414[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52414, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_27342))))}; invoke(t52412, NM(246), SITE(32965), t52413, uint32_t(3)); }); });
(void)({ const Value t52415 = P14_27341; ({ const Value t52416[] = {Value((-1.6)), Value((y_27348 - 0.16)), Value(1.9), Value(0.34), ({ const Value t52417[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_27343, undefined, t52417, uint32_t(1)); }), Value(true)}; invoke(t52415, NM(82), SITE(32966), t52416, uint32_t(6)); }); });
(void)({ const Value t52418 = P14_27341; ({ const Value t52419[] = {listed({listed({listed({Value(0.2), Value(y_27348)}), listed({Value(tip2_27347), Value(y_27348)})})}), ({ const Value t52420[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_27343, undefined, t52420, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_27342))))}; invoke(t52418, NM(246), SITE(32967), t52419, uint32_t(3)); }); });
(void)({ const double t52421 = 1.0; set(c2_27344, NM(162), Value(t52421), SITE(32968)); t52421; });
{ double e_27350 = 0.0;
for (; (e_27350 < 5.0); (e_27350 = (e_27350 + 1.0))) {
{
double a2_27351 = Jmod(({ double t52423 = (e_27350 / 5.0); (t52423 + (num(time_27345) * 2.0)); }), 1.0);
(void)({ const Value t52424 = P14_27341; ({ const Value t52425[] = {listed({listed({listed({Value((0.3 + (a2_27351 * (tip2_27347 - 0.3)))), Value((y_27348 - 0.1))}), listed({Value((0.4 + (a2_27351 * (tip2_27347 - 0.3)))), Value((y_27348 + 0.1))})})}), ({ const Value t52426[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_27343, undefined, t52426, uint32_t(1)); }), Value(1.0)}; invoke(t52424, NM(246), SITE(32969), t52425, uint32_t(3)); }); });
}
} }
(void)({ const Value t52427[] = {K_27335, P14_27341, Value((tip2_27347 + 0.3)), Value((y_27348 - 0.6)), Value(1.5), m3_27342, i_27339, Value(6.0)}; call(G.dusty_2775, undefined, t52427, uint32_t(8)); });
(void)f3141(K_27335, P14_27341, tip2_27347, y_27348, m3_27342, i_27339, 9.0);
(void)({ double t52431 = (num(X_27338) - 5.4); f3070(K_27335, Value(t52431), Value((z_27340 - 0.1)), ({ Obj* t52428 = object(4); copyInto(t52428, ({ const Value t52429 = get(G.LOOKS2_2771, NM(1619), SITE(32970)); ({ const Value t52430[] = {Value(((num(i_27339) * 13.0) + 5.0))}; invoke(t52429, NM(91), SITE(32971), t52430, uint32_t(1)); }); })); t52428->put(NM(113), TX(929)); t52428->put(NM(114), Value(1.0)); t52428->put(NM(49), Value(double(i32(num(i_27339)) & i32(31.0)))); Value{t52428}; }), MISSING); });
return undefined;
}
Value w3142(const Call& c) { (void)c;  return Value(f3142(c[0], c[1], c[2], c[3], c[4])); }
// one8 90502
double f3215(double e_27919, double n3_27920, Value Q2_27907) { Globals& G = *now_; 
return double(i32((num(({ const Value t53897[] = {get(Q2_27907, NM(106), SITE(33878)), Value(7801.0), Value(e_27919)}; call(G.hash_226, undefined, t53897, uint32_t(3)); })) * n3_27920)) | i32(0.0));
}
// function 92713
Value w3324(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28715 = c.fn->held_()[0];  Value v_28727 = c[0]; 
return ({ const Value t55645 = K_28715; ({ const Value t55646[] = {({ const Value t55647 = K_28715; ({ const Value t55648[] = {({ const Value t55649[] = {v_28727}; call(G.hx6_2907, undefined, t55649, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t55647, NM(234), SITE(34922), t55648, uint32_t(3)); }); })}; invoke(t55645, NM(233), SITE(34923), t55646, uint32_t(1)); }); });
}
// function 92785
Value w3334(const Call& c) { (void)c;     Value R4_28822 = c[0]; 
return Value((truthy(get(R4_28822, NM(99), SITE(35062))) ? 1.0 : 0.0));
}
// function 93593
Value w3374(const Call& c) { (void)c;   const Value u_29087 = c.fn->held_()[0];  Value __29088 = c[0]; Value e_29089 = c[1]; 
double a2_29090 = ((M_PI * num(e_29089)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_29090) * 9.0) * num(u_29087)))), Value(((std::sin(a2_29090) * 9.2) * num(u_29087)))});
}
// hides 94685
Value f3410(double X_29387, Value PY_29333, Value R22_29357, Value land_29332, Value n22_29356, Value K_29318, double dx2_29355, Value z2_29354, Value z_29320, Value p0_29358) { 
return add(({ const Value t57009[] = {({ Value t57012 = get(R22_29357, NM(182), SITE(35783)); element(t57012, ({ const Value t57010 = land_29332; ({ const Value t57011[] = {n22_29356, get(K_29318, NM(181), SITE(35784)), Value(Jround((num(f3409(X_29387, K_29318, z_29320, p0_29358, z2_29354)) / dx2_29355)))}; invoke(t57010, NM(1380), SITE(35785), t57011, uint32_t(3)); }); })); }), z2_29354}; call(PY_29333, undefined, t57009, uint32_t(2)); }), Value(2.0));
}
// traincar 95779
Value f3514(Value K_30143, Value x_30144, Value y_30145, double m3_30146, Value q2_30147, Value dir_30148, double end_30149, double e_30150, Value o_30151) { Globals& G = *now_; if (missing(o_30151)) o_30151 = Value(object()); 
const Value t58825 = K_30143; needObject(t58825); Value c2_30152 = get(t58825, NM(128), SITE(36654)); Value L3_30153 = get(t58825, NM(171), SITE(36655)); Value css12_30154 = get(t58825, NM(233), SITE(36656)); Value P14_30155 = ({ const Value t58826[] = {K_30143, x_30144, y_30145, Value(m3_30146), ({ const Value t58827[] = {get(K_30143, NM(48), SITE(36657)), Value(0.55)}; call(css12_30154, undefined, t58827, uint32_t(2)); })}; call(G.pen6_2956, undefined, t58826, uint32_t(5)); }); Value f3_30156 = ({ const Value t58828[] = {K_30143}; call(G.near6_2238, undefined, t58828, uint32_t(1)); }); double h4_30157 = 3.62; double w_30158 = 9.85;
(void)({ const Value t58829 = P14_30155; ({ const Value t58830[] = {Value((-w_30158)), Value(0.55), Value((2.0 * w_30158)), Value((h4_30157 - 0.75)), ({ const Value t58831[] = {({ const Value t58832 = get(o_30151, NM(6), SITE(36658)); truthy(t58832) ? t58832 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_30156, undefined, t58831, uint32_t(1)); })}; invoke(t58829, NM(82), SITE(36659), t58830, uint32_t(5)); }); });
(void)({ const Value t58833 = P14_30155; ({ const Value t58834[] = {Value((-w_30158)), Value(((h4_30157 - 0.75) + 0.5)), Value((2.0 * w_30158)), Value(0.28), ({ const Value t58835[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_30156, undefined, t58835, uint32_t(1)); }), Value(false)}; invoke(t58833, NM(82), SITE(36660), t58834, uint32_t(6)); }); });
if (!equal(get(o_30151, NM(568), SITE(36661)), Value(false))) {
(void)({ const Value t58836 = P14_30155; ({ const Value t58837[] = {Value((-w_30158)), Value(2.95), Value((2.0 * w_30158)), Value(0.34), ({ const Value t58838[] = {q2_30147}; call(f3_30156, undefined, t58838, uint32_t(1)); }), Value(false)}; invoke(t58836, NM(82), SITE(36662), t58837, uint32_t(6)); }); });
}
(void)({ const Value t58839 = P14_30155; ({ const Value t58840[] = {Value(((-w_30158) + 0.5)), Value(0.1), Value(((2.0 * w_30158) - 1.0)), Value(0.5), ({ const Value t58841[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_30156, undefined, t58841, uint32_t(1)); }), Value(false)}; invoke(t58839, NM(82), SITE(36663), t58840, uint32_t(6)); }); });
Value g_30159 = ({ const Value t58842[] = {({ const Value t58843 = K_30143; ({ const Value t58844[] = {({ const Value t58845 = L3_30153; ({ const Value t58846[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t58845, NM(267), SITE(36664), t58846, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t58847[] = {K_30143}; call(G.eve3_2965, undefined, t58847, uint32_t(1)); }))))}; invoke(t58843, NM(234), SITE(36665), t58844, uint32_t(3)); }); })}; call(css12_30154, undefined, t58842, uint32_t(1)); });
(void)({ const Value t58848 = c2_30152; invoke(t58848, NM(159), SITE(36666), nullptr, uint32_t(0)); });
{ double j_30160 = 0.0;
for (; (j_30160 < 4.0); (j_30160 = (j_30160 + 1.0))) {
{
double a2_30161 = (((-w_30158) + 1.6) + (j_30160 * 4.95));
(void)({ const Value t58850 = c2_30152; ({ const Value t58851[] = {({ const Value t58852 = P14_30155; ({ const Value t58853[] = {Value((a2_30161 + 1.9))}; invoke(t58852, NM(83), SITE(36667), t58853, uint32_t(1)); }); }), ({ const Value t58854 = P14_30155; ({ const Value t58855[] = {Value(2.72)}; invoke(t58854, NM(241), SITE(36668), t58855, uint32_t(1)); }); }), Value((2.0 * m3_30146)), Value((1.05 * m3_30146))}; invoke(t58850, NM(214), SITE(36669), t58851, uint32_t(4)); }); });
}
} }
(void)({ const Value t58856 = g_30159; set(c2_30152, NM(25), t58856, SITE(36670)); t58856; });
(void)({ const Value t58857 = c2_30152; invoke(t58857, NM(161), SITE(36671), nullptr, uint32_t(0)); });
(void)({ const Value t58858 = c2_30152; invoke(t58858, NM(159), SITE(36672), nullptr, uint32_t(0)); });
{ double j_30162 = 0.0;
for (; (j_30162 < 4.0); (j_30162 = (j_30162 + 1.0))) {
{
double a2_30163 = (((-w_30158) + 1.5) + (j_30162 * 4.95));
(void)({ const Value t58860 = c2_30152; ({ const Value t58861[] = {({ const Value t58862 = P14_30155; ({ const Value t58863[] = {Value(a2_30163)}; invoke(t58862, NM(83), SITE(36673), t58863, uint32_t(1)); }); }), ({ const Value t58864 = P14_30155; ({ const Value t58865[] = {Value(2.75)}; invoke(t58864, NM(241), SITE(36674), t58865, uint32_t(1)); }); }), Value((0.62 * m3_30146)), Value((1.1 * m3_30146))}; invoke(t58860, NM(214), SITE(36675), t58861, uint32_t(4)); }); });
(void)({ const Value t58866 = c2_30152; ({ const Value t58867[] = {({ const Value t58868 = P14_30155; ({ const Value t58869[] = {Value((a2_30163 + 0.7))}; invoke(t58868, NM(83), SITE(36676), t58869, uint32_t(1)); }); }), ({ const Value t58870 = P14_30155; ({ const Value t58871[] = {Value(2.75)}; invoke(t58870, NM(241), SITE(36677), t58871, uint32_t(1)); }); }), Value((0.62 * m3_30146)), Value((1.1 * m3_30146))}; invoke(t58866, NM(214), SITE(36678), t58867, uint32_t(4)); }); });
}
} }
(void)({ const Value t58872 = c2_30152; invoke(t58872, NM(161), SITE(36679), nullptr, uint32_t(0)); });
if ((m3_30146 > 4.0)) {
{
Value l_30164 = Value(array());
{ double j_30165 = 0.0;
for (; (j_30165 < 4.0); (j_30165 = (j_30165 + 1.0))) {
{
double a2_30166 = (((-w_30158) + 1.42) + (j_30165 * 4.95));
(void)({ const Value t58874 = P14_30155; ({ const Value t58875[] = {Value(a2_30166), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_30151, NM(568), SITE(36680)), Value(false)) ? ({ const Value t58876[] = {q2_30147}; call(f3_30156, undefined, t58876, uint32_t(1)); }) : TX(1443))}; invoke(t58874, NM(82), SITE(36681), t58875, uint32_t(5)); }); });
if (!equal(get(o_30151, NM(568), SITE(36682)), Value(false))) {
(void)({ const Value t58877 = P14_30155; ({ const Value t58878[] = {Value(a2_30166), Value(0.7), Value(1.48), Value(0.85), ({ const Value t58879[] = {q2_30147}; call(f3_30156, undefined, t58879, uint32_t(1)); }), Value(false)}; invoke(t58877, NM(82), SITE(36683), t58878, uint32_t(6)); }); });
}
(void)({ const Value t58880 = l_30164; ({ const Value t58881[] = {listed({listed({Value((a2_30166 + 0.74)), Value(0.7)}), listed({Value((a2_30166 + 0.74)), Value(2.9)})})}; invoke(t58880, NM(2), SITE(36684), t58881, uint32_t(1)); }); });
}
} }
(void)({ const Value t58882 = P14_30155; ({ const Value t58883[] = {l_30164, ({ const Value t58884[] = {get(K_30143, NM(48), SITE(36685)), Value(0.4)}; call(css12_30154, undefined, t58884, uint32_t(2)); }), Value(0.7)}; invoke(t58882, NM(246), SITE(36686), t58883, uint32_t(3)); }); });
}
}
if (truthy(end_30149)) {
{
double d_30167 = (end_30149 * num(dir_30148));
(void)({ const Value t58885 = P14_30155; ({ const Value t58886[] = {listed({listed({Value((d_30167 * w_30158)), Value(0.5)}), listed({Value((d_30167 * (w_30158 + 0.1))), Value((h4_30157 - 0.3))}), listed({Value((d_30167 * (w_30158 - 1.0))), Value((h4_30157 - 0.3))}), listed({Value((d_30167 * (w_30158 - 1.0))), Value(0.5)})}), ({ const Value t58887[] = {q2_30147}; call(f3_30156, undefined, t58887, uint32_t(1)); })}; invoke(t58885, NM(245), SITE(36687), t58886, uint32_t(2)); }); });
(void)({ const Value t58888 = P14_30155; ({ const Value t58889[] = {listed({listed({Value((d_30167 * (w_30158 + 0.08))), Value(1.6)}), listed({Value((d_30167 * (w_30158 + 0.08))), Value(3.0)}), listed({Value((d_30167 * (w_30158 - 0.8))), Value(3.0)}), listed({Value((d_30167 * (w_30158 - 0.8))), Value(1.6)})}), ({ const Value t58890[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_30156, undefined, t58890, uint32_t(1)); })}; invoke(t58888, NM(245), SITE(36688), t58889, uint32_t(2)); }); });
if (less(({ const Value t58891[] = {K_30143}; call(G.eve3_2965, undefined, t58891, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t58892[] = {K_30143, ({ const Value t58893 = P14_30155; ({ const Value t58894[] = {Value((d_30167 * w_30158))}; invoke(t58893, NM(83), SITE(36689), t58894, uint32_t(1)); }); }), ({ const Value t58895 = P14_30155; ({ const Value t58896[] = {Value(1.2)}; invoke(t58895, NM(241), SITE(36690), t58896, uint32_t(1)); }); }), Value((((end_30149 > 0.0) ? 5.0 : 2.0) * m3_30146)), ((end_30149 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED15_2949), Value((0.7 * num(({ const Value t58897[] = {K_30143}; call(G.eve3_2965, undefined, t58897, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t58892, uint32_t(6)); });
}
}
}
if ((Jmod(e_30150, 3.0) == 1.0)) {
(void)({ const Value t58898 = P14_30155; ({ const Value t58899[] = {listed({listed({listed({Value((-1.4)), Value(h4_30157)}), listed({Value(0.0), Value((h4_30157 + 1.3))}), listed({Value(1.4), Value(h4_30157)})}), listed({listed({Value((-0.9)), Value((h4_30157 + 1.3))}), listed({Value(0.9), Value((h4_30157 + 1.3))})})}), ({ const Value t58900[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_30156, undefined, t58900, uint32_t(1)); }), Value(1.2)}; invoke(t58898, NM(246), SITE(36691), t58899, uint32_t(3)); }); });
}
return undefined;
}
// function 95884
Value w3523(const Call& c) { (void)c;   const double p_30232 = num(c.fn->held_()[0]); const Value q2_30233 = c.fn->held_()[1];  Value e_30234 = c[0]; 
return Value(((equal(get(e_30234, NM(56), SITE(36798)), TX(40)) || equal(get(e_30234, NM(56), SITE(36799)), TX(41))) ? (std::fabs((p_30232 - num(get(e_30234, NM(77), SITE(36792))))) < 110.0) : (((!equal(get(e_30234, NM(56), SITE(36793)), TX(172)) && !equal(get(e_30234, NM(56), SITE(36794)), TX(52))) && less(q2_30233, Value((num(get(e_30234, NM(77), SITE(36795))) - 6.0)), 1)) && less(Value(p_30232), add(({ const Value t59083 = get(e_30234, NM(75), SITE(36796)); !t59083.none() ? t59083 : get(e_30234, NM(77), SITE(36797)); }), Value(6.0)), 0))));
}
// behindCity 95973
Value f3533(Value K_30310, Value flat10_30311) { Globals& G = *now_; if (missing(flat10_30311)) flat10_30311 = Value(false); 
Value l_30312 = ({ const Value t59190 = listed({Value((num(get(K_30310, NM(117), SITE(36877))) - 40.0)), get(K_30310, NM(77), SITE(36878)), add(get(K_30310, NM(118), SITE(36879)), Value(40.0))}); ({ const Value t59191[] = {Value(function(w3534, "", 1, {K_30310}, 2))}; invoke(t59190, NM(16), SITE(36880), t59191, uint32_t(1)); }); }); Value has9_30313 = Value(function(w3535, "has9", 0, {l_30312}, 2));
if (truthy(({ const Value t59192[] = {TX(1911)}; call(has9_30313, undefined, t59192, uint32_t(1)); }))) {
(void)({ double t59193 = G.FZ_3018; Value t59194 = listed({TX(1911)}); f3416(K_30310, t59193, 15.0, t59194, get(G.cellOf_3048, NM(577), SITE(36881)), undefined); });
}
if (truthy(({ const Value t59195[] = {TX(314)}; call(has9_30313, undefined, t59195, uint32_t(1)); }))) {
{
(void)({ double t59196 = G.FZ_3018; Value t59197 = listed({TX(314)}); f3416(K_30310, t59196, 38.0, t59197, G.plazaCell_6503, made(SHAPE(541), {Value(function(w3537, "skip", 2, {}, 2))})); });
if (truthy(flat10_30311)) {
return undefined;
}
(void)f3541(K_30310);
(void)f3494(K_30310, Value(function(w3538, "", 1, {K_30310}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t59198[] = {TX(2208)}; call(has9_30313, undefined, t59198, uint32_t(1)); }))) {
(void)({ double t59199 = G.FZ_3018; Value t59200 = listed({TX(2208)}); f3416(K_30310, t59199, 14.0, t59200, get(G.cellOf_3048, NM(1647), SITE(36882)), undefined); });
}
if (truthy(({ const Value t59201[] = {TX(2209)}; call(has9_30313, undefined, t59201, uint32_t(1)); }))) {
(void)({ double t59202 = G.FZ_3018; Value t59203 = listed({TX(2209)}); f3416(K_30310, t59202, 12.0, t59203, get(G.cellOf_3048, NM(1648), SITE(36883)), undefined); });
}
if (truthy(({ const Value t59204[] = {TX(1906)}; call(has9_30313, undefined, t59204, uint32_t(1)); }))) {
(void)({ double t59205 = G.FZ_3018; Value t59206 = listed({TX(1906)}); f3416(K_30310, t59205, 15.0, t59206, get(G.cellOf_3048, NM(1649), SITE(36884)), undefined); });
}
if (truthy(flat10_30311)) {
return undefined;
}
if (truthy(({ const Value t59207[] = {TX(2207)}; call(has9_30313, undefined, t59207, uint32_t(1)); }))) {
(void)f3508(K_30310, undefined);
}
if (truthy(({ const Value t59208[] = {TX(2209), TX(1906), TX(2208)}; call(has9_30313, undefined, t59208, uint32_t(3)); }))) {
(void)f3518(K_30310);
}
return undefined;
}
// temple 96085
Value f3545(Value K_30343, Value P14_30344, double x_30345, double w_30346, Value o_30347) { Globals& G = *now_; if (missing(o_30347)) o_30347 = Value(object()); 
Value f3_30348 = ({ const Value t59264[] = {K_30343}; call(G.near6_2238, undefined, t59264, uint32_t(1)); }); Value h4_30349 = ({ const Value t59265 = get(o_30347, NM(182), SITE(36944)); truthy(t59265) ? t59265 : Value((w_30346 * 0.3)); }); Value s2_30350 = ({ const Value t59266 = get(o_30347, NM(77), SITE(36945)); truthy(t59266) ? t59266 : Value(3.0); }); Value red_30351 = get(o_30347, NM(1097), SITE(36946)); Value R3_30352 = ({ const Value t59267 = get(o_30347, NM(249), SITE(36947)); truthy(t59267) ? t59267 : Value((w_30346 * 0.36)); }); Value tile_30353 = ({ const Value t59268[] = {({ const Value t59271 = get(o_30347, NM(1652), SITE(36948)); truthy(t59271) ? t59271 : ({ Value t59270 = G.TILE5_3060; element(t59270, ({ const Value t59269[] = {s2_30350, Value(3.0)}; call(G.mod2_3019, undefined, t59269, uint32_t(2)); })); }); })}; call(f3_30348, undefined, t59268, uint32_t(1)); });
(void)({ const Value t59272 = P14_30344; ({ const Value t59273[] = {Value(((x_30345 - (w_30346 / 2.0)) - 1.8)), Value(0.0), Value((w_30346 + 3.6)), Value(1.0), ({ const Value t59274[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30348, undefined, t59274, uint32_t(1)); })}; invoke(t59272, NM(82), SITE(36949), t59273, uint32_t(5)); }); });
(void)({ const Value t59275 = P14_30344; ({ const Value t59276[] = {listed({listed({Value((x_30345 - (w_30346 * 0.17))), Value(0.0)}), listed({Value((x_30345 - (w_30346 * 0.15))), Value(1.0)}), listed({Value((x_30345 + (w_30346 * 0.15))), Value(1.0)}), listed({Value((x_30345 + (w_30346 * 0.17))), Value(0.0)})}), ({ const Value t59277[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_30348, undefined, t59277, uint32_t(1)); })}; invoke(t59275, NM(245), SITE(36950), t59276, uint32_t(2)); }); });
(void)({ const Value t59278 = P14_30344; ({ const Value t59279[] = {({ const Value t59280 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t59281[] = {Value(function(w3546, "", 1, {Value(x_30345), Value(w_30346)}, 2))}; invoke(t59280, NM(16), SITE(36951), t59281, uint32_t(1)); }); }), ({ const Value t59282[] = {K_30343, Value(0.25)}; call(G.shade7_2973, undefined, t59282, uint32_t(2)); }), Value(0.8)}; invoke(t59278, NM(246), SITE(36952), t59279, uint32_t(3)); }); });
(void)({ const Value t59283[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), Value(1.0), h4_30349, ({ const Value t59284 = get(o_30347, NM(1430), SITE(36953)); truthy(t59284) ? t59284 : Value(7.0); }), red_30351, s2_30350}; call(G.bays_3068, undefined, t59283, uint32_t(9)); });
if (less(get(P14_30344, NM(235), SITE(36954)), Value(3.0), 1)) {
(void)({ const Value t59285 = P14_30344; ({ const Value t59286[] = {listed({listed({listed({Value(((x_30345 - (w_30346 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_30345 - (w_30346 * 0.17))), Value(1.7)})}), listed({listed({Value((x_30345 + (w_30346 * 0.17))), Value(1.7)}), listed({Value(((x_30345 + (w_30346 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t59287[] = {(truthy(red_30351) ? G.VERM_2950 : element(G.WOOD4_3061, 0.0))}; call(f3_30348, undefined, t59287, uint32_t(1)); }), Value(1.2)}; invoke(t59285, NM(246), SITE(36955), t59286, uint32_t(3)); }); });
}
(void)({ const Value t59288[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), Value((num(add(Value(1.0), h4_30349)) - 0.1)), Value(0.9), red_30351}; call(G.brackets_3069, undefined, t59288, uint32_t(7)); });
(void)({ const Value t59289[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), add(add(Value(1.0), h4_30349), Value(0.6)), R3_30352, tile_30353, made(SHAPE(542), {Value((w_30346 * 0.13)), Value((w_30346 * 0.035)), (truthy(red_30351) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2974, undefined, t59289, uint32_t(8)); });
if (!equal(get(o_30347, NM(1560), SITE(36956)), Value(false))) {
{
double pw_30355 = (w_30346 * 0.32); double y_30356 = (1.0 + (num(h4_30349) * 0.78));
(void)({ const Value t59290 = P14_30344; ({ const Value t59291[] = {({ const Value t59292 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t59293[] = {Value(function(w3547, "", 1, {Value(x_30345), Value(pw_30355), Value(y_30356)}, 2))}; invoke(t59292, NM(16), SITE(36957), t59293, uint32_t(1)); }); }), ({ const Value t59294[] = {(truthy(red_30351) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30348, undefined, t59294, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_30344, NM(235), SITE(36958))))))}; invoke(t59290, NM(246), SITE(36959), t59291, uint32_t(3)); }); });
(void)({ const Value t59295 = P14_30344; ({ const Value t59296[] = {listed({listed({Value((x_30345 - (pw_30355 * 0.66))), Value(y_30356)}), listed({Value((x_30345 - (pw_30355 * 0.36))), Value((y_30356 + 0.1)), Value((x_30345 - (pw_30355 * 0.2))), Value((y_30356 + (pw_30355 * 0.15)))}), listed({Value(x_30345), Value((y_30356 + (pw_30355 * 0.36))), Value((x_30345 + (pw_30355 * 0.2))), Value((y_30356 + (pw_30355 * 0.15)))}), listed({Value((x_30345 + (pw_30355 * 0.36))), Value((y_30356 + 0.1)), Value((x_30345 + (pw_30355 * 0.66))), Value(y_30356)}), listed({Value((x_30345 + (pw_30355 * 0.4))), Value((y_30356 - 0.5)), Value((x_30345 + (pw_30355 * 0.2))), Value((y_30356 - 0.1))}), listed({Value(x_30345), Value((y_30356 + (pw_30355 * 0.12))), Value((x_30345 - (pw_30355 * 0.2))), Value((y_30356 - 0.1))}), listed({Value((x_30345 - (pw_30355 * 0.4))), Value((y_30356 - 0.5)), Value((x_30345 - (pw_30355 * 0.66))), Value(y_30356)})}), tile_30353}; invoke(t59295, NM(481), SITE(36960), t59296, uint32_t(2)); }); });
if (truthy(({ const Value t59297 = get(o_30347, NM(64), SITE(36961)); !truthy(t59297) ? t59297 : Value(less(get(P14_30344, NM(235), SITE(36962)), Value(4.0), 1)); }))) {
{
(void)({ const Value t59298 = P14_30344; ({ const Value t59299[] = {Value((x_30345 - 1.5)), Value((y_30356 - 0.9)), Value(3.0), Value(0.9), ({ const Value t59300[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30348, undefined, t59300, uint32_t(1)); })}; invoke(t59298, NM(82), SITE(36963), t59299, uint32_t(5)); }); });
(void)({ const Value t59301 = P14_30344; ({ const Value t59302[] = {get(o_30347, NM(64), SITE(36964)), Value(x_30345), Value((y_30356 - 0.7)), Value(0.6), ({ const Value t59303 = K_30343; ({ const Value t59304[] = {({ const Value t59305 = get(K_30343, NM(171), SITE(36965)); ({ const Value t59306[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59305, NM(267), SITE(36966), t59306, uint32_t(1)); }); })}; invoke(t59303, NM(233), SITE(36967), t59304, uint32_t(1)); }); })}; invoke(t59301, NM(37), SITE(36968), t59302, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_30347, NM(1653), SITE(36969)), Value(false))) {
{
(void)({ const Value t59307 = P14_30344; ({ const Value t59308[] = {Value((x_30345 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t59309[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_30348, undefined, t59309, uint32_t(1)); })}; invoke(t59307, NM(82), SITE(36970), t59308, uint32_t(5)); }); });
(void)({ const Value t59310 = P14_30344; ({ const Value t59311[] = {listed({listed({listed({Value((x_30345 - 1.1)), Value(0.0)}), listed({Value((x_30345 - 1.1)), Value(2.6)})}), listed({listed({Value((x_30345 + 1.1)), Value(0.0)}), listed({Value((x_30345 + 1.1)), Value(2.6)})})}), ({ const Value t59312[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30348, undefined, t59312, uint32_t(1)); }), Value(1.5)}; invoke(t59310, NM(246), SITE(36971), t59311, uint32_t(3)); }); });
(void)({ const Value t59313[] = {K_30343, P14_30344, Value(x_30345), Value(2.2), Value(2.5), Value(0.9), ({ const Value t59314[] = {G.COPPER3_3063}; call(f3_30348, undefined, t59314, uint32_t(1)); }), made(SHAPE(543), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2974, undefined, t59313, uint32_t(8)); });
(void)({ const Value t59315[] = {K_30343, P14_30344, Value(x_30345), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_30350}; call(G.steam_3014, undefined, t59315, uint32_t(8)); });
}
}
return undefined;
}
// function 96282
Value w3567(const Call& c) { (void)c;     Value K2_30493 = c[0]; Value P14_30494 = c[1]; Value r_30495 = c[2]; Value i_30496 = c[3]; Value G16_30497 = c[4]; Value X_30498 = c[5]; 
double n3_30499 = std::fabs(num(i_30496));
if (less(({ const Value t59675[] = {Value(1.0)}; call(r_30495, undefined, t59675, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3568(K2_30493, P14_30494, (num(G16_30497) / 2.0), 10.0, Value(n3_30499));
}
} else {
if (less(({ const Value t59676[] = {Value(1.0)}; call(r_30495, undefined, t59676, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3559(K2_30493, P14_30494, 0.2, (num(G16_30497) * 0.48), (n3_30499 * 2.0), X_30498);
(void)({ double t59677 = (num(G16_30497) * 0.52); f3559(K2_30493, P14_30494, t59677, (num(G16_30497) * 0.46), ((n3_30499 * 2.0) + 1.0), X_30498); });
}
} else {
(void)f3561(K2_30493, P14_30494, 0.3, (num(G16_30497) - 0.8), n3_30499, X_30498);
}
}
return undefined;
}
// function 96862
Value w3601(const Call& c) { (void)c;     Value __30844 = c[0]; Value k_30845 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_30845) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_30845) * 17.0) / 11.0))), Value(2.8)})});
}
// gasholder 96963
Value f3608(Value K_30914, Value i_30915, Value T4_30916) { Globals& G = *now_; 
Value P14_30917 = ({ const Value t61052[] = {K_30914, T4_30916}; call(G.at6_3072, undefined, t61052, uint32_t(2)); }); Value q2_30918 = get(T4_30916, NM(240), SITE(37735)); double side7_30919 = ((({ Value t61053 = get(K_30914, NM(620), SITE(37736)); !equal(t61053, ({ 0.0; undefined; })); }) && ({ Value t61056 = get(K_30914, NM(620), SITE(37737)); less(t61056, ({ const Value t61054 = P14_30917; ({ const Value t61055[] = {Value(0.0)}; invoke(t61054, NM(83), SITE(37738), t61055, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t61057(listed({Value((-24.0)), Value(24.0)})); t61057.next();) { Value a2_30920 = t61057.now();
{
(void)({ const Value t61058 = P14_30917; ({ const Value t61059[] = {Value((num(a2_30920) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t61060[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_30918, undefined, t61060, uint32_t(1)); })}; invoke(t61058, NM(82), SITE(37739), t61059, uint32_t(5)); }); });
(void)({ const Value t61061 = P14_30917; ({ const Value t61062[] = {a2_30920, Value(19.0), Value(16.0), ({ const Value t61063[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_30918, undefined, t61063, uint32_t(1)); })}; invoke(t61061, NM(231), SITE(37740), t61062, uint32_t(4)); }); });
(void)({ const Value t61064 = P14_30917; ({ const Value t61065[] = {({ const Value t61066 = global(NM(154), SITE(37741)); ({ const Value t61067[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3609, "", 2, {a2_30920}, 2))}; invoke(t61066, NM(100), SITE(37742), t61067, uint32_t(2)); }); }), ({ const Value t61068[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_30918, undefined, t61068, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_30917, NM(235), SITE(37743))))))}; invoke(t61064, NM(246), SITE(37744), t61065, uint32_t(3)); }); });
(void)({ const Value t61069 = P14_30917; ({ const Value t61070[] = {({ const Value t61073 = ({ const Value t61071 = listed({Value(1.0), Value(2.0)}); ({ const Value t61072[] = {Value(function(w3610, "", 1, {a2_30920}, 2))}; invoke(t61071, NM(16), SITE(37745), t61072, uint32_t(1)); }); }); ({ const Value t61074[] = {({ const Value t61075 = listed({Value(1.0), Value(2.0)}); ({ const Value t61076[] = {Value(function(w3611, "", 1, {a2_30920}, 2))}; invoke(t61075, NM(16), SITE(37746), t61076, uint32_t(1)); }); })}; invoke(t61073, NM(386), SITE(37747), t61074, uint32_t(1)); }); }), ({ const Value t61077[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_30918, undefined, t61077, uint32_t(1)); }), Value(1.0)}; invoke(t61069, NM(246), SITE(37748), t61070, uint32_t(3)); }); });
(void)({ const Value t61078 = P14_30917; ({ const Value t61079[] = {listed({listed({listed({Value((num(a2_30920) - 15.6)), Value(21.0)}), listed({Value((num(a2_30920) - 19.0)), Value(12.0)}), listed({Value((num(a2_30920) - 17.0)), Value(6.0)}), listed({Value((num(a2_30920) - 19.0)), Value(0.7)})})}), ({ const Value t61080[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_30918, undefined, t61080, uint32_t(1)); }), Value(1.4)}; invoke(t61078, NM(246), SITE(37749), t61079, uint32_t(3)); }); });
for (Walk t61081(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t61081.next();) { const Value t61082 = listOf(t61081.now()); Value y_30925 = element(t61082, 0.0); Value r_30926 = element(t61082, 1.0);
(void)({ const Value t61083 = P14_30917; ({ const Value t61084[] = {listed({listed({Value((num(a2_30920) - num(r_30926))), y_30925}), listed({a2_30920, Value((num(y_30925) - 1.6)), add(a2_30920, r_30926), y_30925})}), null, ({ const Value t61085[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_30918, undefined, t61085, uint32_t(1)); })}; invoke(t61083, NM(481), SITE(37750), t61084, uint32_t(3)); }); });
}
(void)({ const Value t61086 = P14_30917; ({ const Value t61087[] = {listed({listed({add(a2_30920, Value((side7_30919 * 13.4))), Value(27.0)}), listed({add(a2_30920, Value((side7_30919 * 15.2))), Value(20.0), add(a2_30920, Value((side7_30919 * 12.0))), Value(9.0)}), listed({add(a2_30920, Value((side7_30919 * 11.4))), Value(19.0), add(a2_30920, Value((side7_30919 * 13.4))), Value(27.0)})}), ({ const Value t61088 = K_30914; ({ const Value t61089[] = {({ const Value t61090 = K_30914; ({ const Value t61091[] = {get(get(K_30914, NM(171), SITE(37751)), NM(274), SITE(37752)), G.WHITE23_2945, Value(0.3)}; invoke(t61090, NM(234), SITE(37753), t61091, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_30914, NM(171), SITE(37754)), NM(263), SITE(37755)))))}; invoke(t61088, NM(233), SITE(37756), t61089, uint32_t(2)); }); }), Value(false)}; invoke(t61086, NM(481), SITE(37757), t61087, uint32_t(3)); }); });
}
}
if (less(({ const Value t61092[] = {K_30914}; call(G.eve3_2965, undefined, t61092, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t61093 = T4_30916; ({ const Value t61094[] = {({ const Value t61095 = P14_30917; ({ const Value t61096[] = {Value((-24.0))}; invoke(t61095, NM(83), SITE(37758), t61096, uint32_t(1)); }); }), ({ const Value t61097 = P14_30917; ({ const Value t61098[] = {Value(35.0)}; invoke(t61097, NM(241), SITE(37759), t61098, uint32_t(1)); }); }), Value(1.8), G.RED15_2949}; invoke(t61093, NM(204), SITE(37760), t61094, uint32_t(4)); }); });
(void)({ const Value t61099 = T4_30916; ({ const Value t61100[] = {({ const Value t61101 = P14_30917; ({ const Value t61102[] = {Value(24.0)}; invoke(t61101, NM(83), SITE(37761), t61102, uint32_t(1)); }); }), ({ const Value t61103 = P14_30917; ({ const Value t61104[] = {Value(35.0)}; invoke(t61103, NM(241), SITE(37762), t61104, uint32_t(1)); }); }), Value(1.8), G.RED15_2949}; invoke(t61099, NM(204), SITE(37763), t61100, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3608(const Call& c) { (void)c;  return Value(f3608(c[0], c[1], c[2])); }
// P14 102414
Value f3794(Value t_32419, double h4_32420, Value out10_32379) { 
return listed({get(t_32419, NM(7), SITE(39016)), Value((h4_32420 - num(get(out10_32379, NM(8), SITE(39017))))), get(t_32419, NM(108), SITE(39018))});
}
// P14 102524
Value f3812(double u_32543, double k_32544, double x02_32535, double r_32537, double y02_32536) { 
return listed({Value((x02_32535 - (r_32537 * std::cos((u_32543 * M_PI))))), Value((y02_32536 + ((0.27 * std::sin((u_32543 * M_PI))) * k_32544)))});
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
// x 105353
double f3910(double q2_33279) { 
return ((-16.0) + (q2_33279 * 2.35));
}
// clip2 107531
Value f3957(Value p_33579, Value cut3_33571, Value c0_33572, Value c1_33573) { Globals& G = *now_; 
if (!truthy(cut3_33571)) {
return p_33579;
}
double x02_33580 = num(({ const Value t65888 = global(NM(14), SITE(40610)); ({ Arr* t65889 = array(1); spread(t65889, ({ const Value t65890 = p_33579; ({ const Value t65891[] = {Value(function(w3958, "", 1, {}, 2))}; invoke(t65890, NM(16), SITE(40611), t65891, uint32_t(1)); }); })); const Value t65889r = invoke(t65888, NM(287), SITE(40612), t65889->a, uint32_t(t65889->n)); keep(t65889); t65889r; }); })); double x12_33581 = num(({ const Value t65892 = global(NM(14), SITE(40613)); ({ Arr* t65893 = array(1); spread(t65893, ({ const Value t65894 = p_33579; ({ const Value t65895[] = {Value(function(w3959, "", 1, {}, 2))}; invoke(t65894, NM(16), SITE(40614), t65895, uint32_t(1)); }); })); const Value t65893r = invoke(t65892, NM(288), SITE(40615), t65893->a, uint32_t(t65893->n)); keep(t65893); t65893r; }); }));
if ((less(Value(x02_33580), c0_33572, 3) && less(Value(x12_33581), c1_33573, 2))) {
return p_33579;
}
if ((less(Value(x02_33580), c1_33573, 3) || less(Value(x12_33581), c0_33572, 2))) {
return null;
}
(void)(p_33579 = ({ const Value t65896[] = {({ const Value t65897[] = {p_33579}; call(G.ccw_3420, undefined, t65897, uint32_t(1)); }), listed({c0_33572, Value(0.0)}), listed({c0_33572, Value(1.0)}), Value((-1.0))}; call(G.half_3422, undefined, t65896, uint32_t(4)); }));
return ({ const Value t65899 = p_33579; !truthy(t65899) ? t65899 : ({ const Value t65898[] = {p_33579, listed({c1_33573, Value(0.0)}), listed({c1_33573, Value(1.0)}), Value(1.0)}; call(G.half_3422, undefined, t65898, uint32_t(4)); }); });
}
// function 107741
Value w4019(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_33578 = c.fn->held_()[0]; const Value s2_33588 = c.fn->held_()[1]; const Value c0_33572 = c.fn->held_()[2]; const Value c1_33573 = c.fn->held_()[3]; const Value b0_33888 = c.fn->held_()[4]; const Value b1_33889 = c.fn->held_()[5]; const Value card3_33567 = c.fn->held_()[6]; const double W8_33576 = num(c.fn->held_()[7]); const double T4_33577 = num(c.fn->held_()[8]);  Value a2_33894 = c[0]; Value y_33895 = c[1]; Value b_33896 = c[2]; 
return f3961(({ const Value t66162[] = {Value(Jmax(num(get(s2_33588, NM(222), SITE(40798))), num(c0_33572))), Value(Jmin(num(get(s2_33588, NM(223), SITE(40799))), num(c1_33573))), Value(({ double t66163 = (num(b_33896) - num(b0_33888)); (t66163 / (num(b1_33889) - num(b0_33888))); }))}; call(G.mix3_223, undefined, t66162, uint32_t(3)); }), y_33895, card3_33567, W8_33576, T4_33577);
}
// yy 107776
Value f4026(Value v_33952, Value xx_33942, Value t_33929, Value ax0_33936) { Globals& G = *now_; 
return ({ const Value t66196[] = {Value(f4025(xx_33942, true, t_33929)), get(t_33929, NM(225), SITE(40808)), Value(({ double t66198 = (num(v_33952) - num(xx_33942)); (t66198 / ({ const double t66197 = (num(ax0_33936) - num(xx_33942)); truthy(t66197) ? t66197 : 1.0; })); }))}; call(G.mix3_223, undefined, t66196, uint32_t(3)); });
}
// build6 108297
Value f4107(Value sc_34418, Value i_34419, Value out10_34420, Value P14_34421) { Globals& G = *now_; 
Value f3_34422 = get(i_34419, NM(381), SITE(41392)); Value c2_34423 = get(i_34419, NM(1729), SITE(41393)); Value t_34424 = get(c2_34423, NM(284), SITE(41394)); Value V3_34425 = ({ Value t66859 = get(P14_34421, NM(6), SITE(41395)); Value t66860 = ({ Obj* t66858 = object(2); copyInto(t66858, t_34424); t66858->put(NM(919), get(c2_34423, NM(919), SITE(41396))); Value{t66858}; }); Value t66861 = ({ 0.0; undefined; }); f3956(f3_34422, c2_34423, t66859, t66860, t66861, get(P14_34421, NM(97), SITE(41397))); });
(void)({ const Value t66863 = ({ const Value t66862[] = {get(c2_34423, NM(1669), SITE(41398)), Value(function(w4108, "", 2, {f3_34422, P14_34421}, 2))}; call(G.vents_3220, undefined, t66862, uint32_t(2)); }); set(i_34419, NM(1669), t66863, SITE(41399)); t66863; });
if (truthy(get(P14_34421, NM(1732), SITE(41400)))) {
(void)f4103(f3_34422, get(({ const Value t66864 = P14_34421; ({ const Value t66865[] = {element(get(f3_34422, NM(183), SITE(41401)), 0.0)}; invoke(t66864, NM(6), SITE(41402), t66865, uint32_t(1)); }); }), NM(53), SITE(41403)), t_34424, V3_34425);
}
(void)({ const Value t66869 = (truthy(get(V3_34425, NM(115), SITE(41407))) ? ({ const Value t66866 = get(sc_34418, NM(312), SITE(41404)); ({ const Value t66867[] = {TX(660), ({ const Value t66868 = V3_34425; invoke(t66868, NM(629), SITE(41405), nullptr, uint32_t(0)); })}; invoke(t66866, NM(1733), SITE(41406), t66867, uint32_t(2)); }); }) : null); set(i_34419, NM(444), t66869, SITE(41408)); t66869; });
Value L3_34428 = Value(array());
Value S37_34429 = (truthy(get(sc_34418, NM(325), SITE(41409))) ? null : Value(array()));
for (Walk t66870(get(f3_34422, NM(1408), SITE(41410))); t66870.next();) { const Value t66871 = listOf(t66870.now()); Box* x02_34437 = box(element(t66871, 0.0)); Value y02_34438 = element(t66871, 1.0); Box* x12_34439 = box(element(t66871, 2.0)); Value y12_34440 = element(t66871, 3.0); Value b_34441 = element(t66871, 4.0); Value mid5_34442 = element(t66871, 5.0); Value low9_34443 = element(t66871, 6.0); Value leafy_34444 = element(t66871, 7.0);
{
if (truthy(get(P14_34421, NM(97), SITE(41411)))) {
{
if (equal(mid5_34442, null)) {
{
(void)(x02_34437->v = Value(({ Value t66872 = x02_34437->v; Jmax(num(t66872), num(element(get(P14_34421, NM(97), SITE(41412)), 0.0))); })));
(void)(x12_34439->v = Value(({ Value t66873 = x12_34439->v; Jmin(num(t66873), num(element(get(P14_34421, NM(97), SITE(41413)), 1.0))); })));
if ((({ Value t66874 = x12_34439->v; (num(t66874) - num(x02_34437->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_34442, element(get(P14_34421, NM(97), SITE(41414)), 0.0), 0) || less(mid5_34442, element(get(P14_34421, NM(97), SITE(41415)), 1.0), 3))) {
continue;
}
}
}
}
Value g_34445 = ({ const Value t66875 = P14_34421; ({ const Value t66876[] = {({ const Value t66878 = mid5_34442; !t66878.none() ? t66878 : Value((num(({ Value t66877 = x02_34437->v; add(t66877, x12_34439->v); })) / 2.0)); }), b_34441, low9_34443}; invoke(t66875, NM(1166), SITE(41416), t66876, uint32_t(3)); }); });
if (truthy(({ const Value t66883 = ({ const Value t66881 = ({ const Value t66880 = ({ const Value t66879 = S37_34429; !truthy(t66879) ? t66879 : low9_34443; }); !truthy(t66880) ? t66880 : Value(less(y12_34440, Value(0.8), 1)); }); !truthy(t66881) ? t66881 : Value(less(get(P14_34421, NM(108), SITE(41417)), Value(420.0), 0)); }); !truthy(t66883) ? t66883 : Value((({ Value t66882 = x12_34439->v; (num(t66882) - num(x02_34437->v)); }) < 60.0)); }))) {
for (Walk t66884(listed({listed({x02_34437->v, y02_34438}), listed({x12_34439->v, y02_34438}), listed({x12_34439->v, y12_34440}), listed({x02_34437->v, y02_34438}), listed({x12_34439->v, y12_34440}), listed({x02_34437->v, y12_34440})})); t66884.next();) { const Value t66885 = listOf(t66884.now()); Value x_34456 = element(t66885, 0.0); Value y_34457 = element(t66885, 1.0);
{
Value q2_34458 = (equal(mid5_34442, null) ? f4112(x_34456, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445) : listed({element(g_34445, 0.0), element(g_34445, 2.0)}));
(void)({ const Value t66886 = S37_34429; ({ Arr* t66887 = array(8); t66887->push(element(q2_34458, 0.0)); t66887->push(element(g_34445, 1.0)); t66887->push(element(q2_34458, 1.0)); t66887->push(Value(f4109(x_34456, c2_34423))); t66887->push(Value(f4110(y_34457, c2_34423))); t66887->push(Value((equal(mid5_34442, null) ? 0.0 : (num(x_34456) - num(mid5_34442))))); t66887->push(Value(Jmax(0.0, num(y_34457)))); spread(t66887, get(P14_34421, NM(639), SITE(41418))); const Value t66887r = invoke(t66886, NM(2), SITE(41419), t66887->a, uint32_t(t66887->n)); keep(t66887); t66887r; }); });
}
}
}
if (truthy(leafy_34444)) {
{

(void)({ Value t66888 = f4113(x02_34437->v, g_34445, P14_34421, mid5_34442); f4111(t66888, f4113(x12_34439->v, g_34445, P14_34421, mid5_34442), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
continue;
}
}
(void)({ Value t66889 = f4112(x02_34437->v, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445); f4111(t66889, f4112(x12_34439->v, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
if (!equal(mid5_34442, null)) {
{

(void)({ Value t66890 = f4114(x02_34437->v, g_34445, P14_34421, mid5_34442); f4111(t66890, f4114(x12_34439->v, g_34445, P14_34421, mid5_34442), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
}
}
}
}
if (truthy(({ Value t66892; t66892 = ({ const Value t66893 = S37_34429; if (t66893.none()) goto L66891; lengthOf(t66893, SITE(41420)); }); L66891: t66892; }))) {
(void)({ const Value t66897 = ({ const Value t66894 = get(sc_34418, NM(312), SITE(41421)); ({ const Value t66895[] = {TX(1354), ({ const Value t66896[] = {S37_34429}; construct(global(NM(510), SITE(41422)), t66896, uint32_t(1)); })}; invoke(t66894, NM(1733), SITE(41423), t66895, uint32_t(2)); }); }); set(i_34419, NM(1035), t66897, SITE(41424)); t66897; });
}
(void)({ const Value t66901 = (truthy(lengthOf(L3_34428, SITE(41428))) ? ({ const Value t66898 = get(sc_34418, NM(312), SITE(41425)); ({ const Value t66899[] = {TX(2420), ({ const Value t66900[] = {L3_34428}; construct(global(NM(510), SITE(41426)), t66900, uint32_t(1)); })}; invoke(t66898, NM(1733), SITE(41427), t66899, uint32_t(2)); }); }) : null); set(i_34419, NM(235), t66901, SITE(41429)); t66901; });
if ((!truthy(get(i_34419, NM(235), SITE(41430))) && !truthy(get(i_34419, NM(444), SITE(41431))))) {
(void)({ const bool t66902 = true; set(i_34419, NM(1734), Value(t66902), SITE(41432)); t66902; });
}
return undefined;
}
// kiosk 108994
Value w4137(const Call& c) { Globals& G = *now_; (void)c;     Value K_34621 = c[0]; const Value t67326 = c[1]; needObject(t67326); Value X_34622 = get(t67326, NM(83), SITE(41718)); Value d_34623 = get(t67326, NM(217), SITE(41719)); 
(void)({ const Value t67327 = K_34621; ({ const Value t67328[] = {add(X_34622, Value(1.7)), d_34623}; invoke(t67327, NM(53), SITE(41720), t67328, uint32_t(2)); }); });
double W8_34624 = 3.4; Value D9_34625 = add(d_34623, Value(2.0)); double y_34626 = 2.35;
(void)({ const Value t67329 = K_34621; ({ const Value t67330[] = {X_34622, add(X_34622, Value(W8_34624)), Value(0.0), Value(y_34626), D9_34625, ({ const Value t67331[] = {get(G.C3_3488, NM(621), SITE(41721)), Value(0.55)}; call(G.dim8_3487, undefined, t67331, uint32_t(2)); })}; invoke(t67329, NM(341), SITE(41722), t67330, uint32_t(6)); }); });
(void)({ const Value t67332 = K_34621; ({ const Value t67333[] = {X_34622, add(d_34623, Value(0.1)), D9_34625, Value(0.0), Value(y_34626), ({ const Value t67334[] = {get(G.C3_3488, NM(71), SITE(41723)), Value(0.8)}; call(G.dim8_3487, undefined, t67334, uint32_t(2)); })}; invoke(t67332, NM(84), SITE(41724), t67333, uint32_t(6)); }); });
(void)({ const Value t67335 = K_34621; ({ const Value t67336[] = {add(X_34622, Value(W8_34624)), add(d_34623, Value(0.1)), D9_34625, Value(0.0), Value(y_34626), ({ const Value t67337[] = {get(G.C3_3488, NM(71), SITE(41725)), Value(0.72)}; call(G.dim8_3487, undefined, t67337, uint32_t(2)); })}; invoke(t67335, NM(84), SITE(41726), t67336, uint32_t(6)); }); });
(void)({ const Value t67338 = K_34621; ({ const Value t67339[] = {X_34622, add(X_34622, Value(W8_34624)), d_34623, add(d_34623, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3488, NM(71), SITE(41727))}; invoke(t67338, NM(82), SITE(41728), t67339, uint32_t(7)); }); });
{ double i_34627 = 1.0;
for (; (i_34627 < 9.0); (i_34627 = (i_34627 + 1.0))) {
(void)({ const Value t67341 = K_34621; ({ const Value t67342[] = {Value((num(add(X_34622, Value(((i_34627 * W8_34624) / 9.0)))) - 0.012)), add(add(X_34622, Value(((i_34627 * W8_34624) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_34623) - 0.012)), ({ const Value t67343[] = {get(G.C3_3488, NM(71), SITE(41729)), Value(0.72)}; call(G.dim8_3487, undefined, t67343, uint32_t(2)); })}; invoke(t67341, NM(341), SITE(41730), t67342, uint32_t(6)); }); });
} }
(void)({ const Value t67344 = K_34621; ({ const Value t67345[] = {Value((num(X_34622) - 0.08)), add(add(X_34622, Value(W8_34624)), Value(0.08)), Value((num(d_34623) - 0.1)), add(d_34623, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3488, NM(621), SITE(41731))}; invoke(t67344, NM(82), SITE(41732), t67345, uint32_t(7)); }); });
for (Walk t67346(listed({Value(1.38), Value(1.78)})); t67346.next();) { Value h4_34628 = t67346.now();
{
(void)({ const Value t67347 = K_34621; ({ const Value t67348[] = {add(X_34622, Value(0.1)), Value((num(add(X_34622, Value(W8_34624))) - 0.1)), Value((num(h4_34628) - 0.04)), h4_34628, Value((num(D9_34625) - 0.3)), ({ const Value t67349[] = {get(G.C3_3488, NM(621), SITE(41733)), Value(0.8)}; call(G.dim8_3487, undefined, t67349, uint32_t(2)); })}; invoke(t67347, NM(341), SITE(41734), t67348, uint32_t(6)); }); });
{ double i_34629 = 0.0;
for (; (i_34629 < 15.0); (i_34629 = (i_34629 + 1.0))) {
if ((std::fabs((i_34629 - 9.0)) > 1.5)) {
{
(void)({ const Value t67351 = K_34621; ({ const Value t67352[] = {({ Value t67353 = add(X_34622, Value(0.2)); add(t67353, Value((i_34629 * 0.21))); }), ({ Value t67354 = add(X_34622, Value(0.33)); add(t67354, Value((i_34629 * 0.21))); }), h4_34628, add(h4_34628, Value(0.17)), Value((num(D9_34625) - 0.31)), get(G.C3_3488, NM(1742), SITE(41735))}; invoke(t67351, NM(341), SITE(41736), t67352, uint32_t(6)); }); });
(void)({ const Value t67355 = K_34621; ({ const Value t67356[] = {({ Value t67357 = add(X_34622, Value(0.2)); add(t67357, Value((i_34629 * 0.21))); }), ({ Value t67358 = add(X_34622, Value(0.33)); add(t67358, Value((i_34629 * 0.21))); }), add(h4_34628, Value(0.15)), add(h4_34628, Value(0.18)), Value((num(D9_34625) - 0.32)), get(G.C3_3488, NM(670), SITE(41737))}; invoke(t67355, NM(341), SITE(41738), t67356, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t67359(listed({Value(0.0), Value(1.0), Value(2.0)})); t67359.next();) { Value i_34630 = t67359.now();
(void)({ const Value t67360 = K_34621; ({ const Value t67361[] = {({ Value t67362 = add(X_34622, Value(0.3)); add(t67362, Value((num(i_34630) * 0.2))); }), ({ Value t67363 = add(X_34622, Value(0.43)); add(t67363, Value((num(i_34630) * 0.2))); }), Value(1.06), Value(1.23), add(d_34623, Value(0.1)), get(G.C3_3488, NM(1742), SITE(41739))}; invoke(t67360, NM(341), SITE(41740), t67361, uint32_t(6)); }); });
}
{
Value x_34631 = add(X_34622, Value(2.24)); Value e_34632 = add(d_34623, Value(1.05));
(void)f4138((-0.2), 0.2, 0.95, 1.5, get(G.C3_3488, NM(1743), SITE(41741)), MISSING, K_34621, x_34631, e_34632);
(void)f4138((-0.05), 0.05, 1.48, 1.6, ({ const Value t67364[] = {get(G.C3_3488, NM(133), SITE(41742)), Value(1.2)}; call(G.dim8_3487, undefined, t67364, uint32_t(2)); }), MISSING, K_34621, x_34631, e_34632);
(void)({ const Value t67365 = K_34621; ({ const Value t67366[] = {x_34631, Value(1.68), Value(0.12), Value((num(e_34632) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t67365, NM(231), SITE(41743), t67366, uint32_t(5)); }); });
(void)f4138((-0.13), 0.13, 1.72, 1.82, get(G.C3_3488, NM(596), SITE(41744)), 0.02, K_34621, x_34631, e_34632);
(void)f4138((-0.24), (-0.02), 1.71, 1.745, ({ const Value t67367[] = {get(G.C3_3488, NM(596), SITE(41745)), Value(0.8)}; call(G.dim8_3487, undefined, t67367, uint32_t(2)); }), 0.03, K_34621, x_34631, e_34632);
(void)f4138((-0.2), (-0.13), 1.1, 1.42, ({ const Value t67368[] = {get(G.C3_3488, NM(1743), SITE(41746)), Value(0.8)}; call(G.dim8_3487, undefined, t67368, uint32_t(2)); }), 0.02, K_34621, x_34631, e_34632);
}
{ double i_34640 = 0.0;
for (; (i_34640 < 10.0); (i_34640 = (i_34640 + 1.0))) {
{
double a2_34641 = ({ double t67370 = (num(X_34622) - 0.15); (t67370 + ((i_34640 * (W8_34624 + 0.3)) / 10.0)); }); double b_34642 = (a2_34641 + ((W8_34624 + 0.3) / 10.0)); Value c2_34643 = (truthy(double(i32(i_34640) & i32(1.0))) ? get(G.C3_3488, NM(1685), SITE(41747)) : get(G.C3_3488, NM(1097), SITE(41748)));
(void)({ const Value t67371 = K_34621; ({ const Value t67372[] = {Value(a2_34641), Value(b_34642), Value((num(d_34623) - 0.75)), add(d_34623, Value(0.5)), Value(2.2), Value(2.62), c2_34643}; invoke(t67371, NM(418), SITE(41749), t67372, uint32_t(7)); }); });
(void)({ const Value t67373 = K_34621; ({ const Value t67374[] = {Value(a2_34641), Value(b_34642), Value(2.04), Value(2.2), Value((num(d_34623) - 0.75)), ({ const Value t67375[] = {c2_34643, Value(0.92)}; call(G.dim8_3487, undefined, t67375, uint32_t(2)); })}; invoke(t67373, NM(341), SITE(41750), t67374, uint32_t(6)); }); });
}
} }
(void)({ const Value t67376 = K_34621; ({ const Value t67377[] = {add(X_34622, Value(0.55)), Value((num(add(X_34622, Value(W8_34624))) - 0.55)), Value(2.62), Value(3.1), add(d_34623, Value(0.1)), get(G.C3_3488, NM(1685), SITE(41751))}; invoke(t67376, NM(341), SITE(41752), t67377, uint32_t(6)); }); });
(void)({ const Value t67378 = K_34621; ({ const Value t67379[] = {TX(2455), add(X_34622, Value((W8_34624 / 2.0))), Value(2.72), add(d_34623, Value(0.08)), Value(0.28), get(G.C3_3488, NM(1097), SITE(41753))}; invoke(t67378, NM(1744), SITE(41754), t67379, uint32_t(6)); }); });
(void)({ const Value t67380 = K_34621; ({ const Value t67381[] = {add(X_34622, Value(0.55)), add(d_34623, Value(0.1)), add(d_34623, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67382[] = {get(G.C3_3488, NM(1685), SITE(41755)), Value(0.8)}; call(G.dim8_3487, undefined, t67382, uint32_t(2)); })}; invoke(t67380, NM(84), SITE(41756), t67381, uint32_t(6)); }); });
(void)({ const Value t67383 = K_34621; ({ const Value t67384[] = {Value((num(add(X_34622, Value(W8_34624))) - 0.55)), add(d_34623, Value(0.1)), add(d_34623, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67385[] = {get(G.C3_3488, NM(1685), SITE(41757)), Value(0.8)}; call(G.dim8_3487, undefined, t67385, uint32_t(2)); })}; invoke(t67383, NM(84), SITE(41758), t67384, uint32_t(6)); }); });
(void)({ const Value t67386 = K_34621; ({ const Value t67387[] = {add(X_34622, Value(0.22)), add(X_34622, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_34623) - 0.02)), get(G.C3_3488, NM(700), SITE(41759))}; invoke(t67386, NM(341), SITE(41760), t67387, uint32_t(6)); }); });
(void)({ const Value t67388 = K_34621; ({ const Value t67389[] = {TX(2456), add(X_34622, Value(0.91)), Value(0.57), Value((num(d_34623) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t67388, NM(1744), SITE(41761), t67389, uint32_t(6)); }); });
(void)({ const Value t67390 = K_34621; ({ const Value t67391[] = {add(X_34622, Value(2.0)), add(X_34622, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_34623) - 0.02)), get(G.C3_3488, NM(700), SITE(41762))}; invoke(t67390, NM(341), SITE(41763), t67391, uint32_t(6)); }); });
(void)({ const Value t67392 = K_34621; ({ const Value t67393[] = {TX(2457), add(X_34622, Value(2.5)), Value(0.57), Value((num(d_34623) - 0.03)), Value(0.15), get(G.C3_3488, NM(1097), SITE(41764))}; invoke(t67392, NM(1744), SITE(41765), t67393, uint32_t(6)); }); });
(void)({ const Value t67394 = get(K_34621, NM(258), SITE(41766)); ({ const Value t67395[] = {made(SHAPE(611), {add(X_34622, Value((W8_34624 / 2.0))), add(d_34623, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t67394, NM(2), SITE(41767), t67395, uint32_t(1)); }); });
return undefined;
}
// function 109254
Value w4153(const Call& c) { (void)c;   const Value c2_34693 = c.fn->held_()[0]; const Value x_34694 = c.fn->held_()[1]; const double e_34709 = num(c.fn->held_()[2]); const Value y_34695 = c.fn->held_()[3]; const Value m3_34696 = c.fn->held_()[4];  const Value t67602 = listOf(c[0]); Value a2_34715 = element(t67602, 0.0); Value b_34716 = element(t67602, 1.0); Value i_34717 = c[1]; 
return (truthy(i_34717) ? ({ const Value t67603 = c2_34693; ({ const Value t67604[] = {add(x_34694, Value((num(a2_34715) * e_34709))), Value((num(y_34695) - (num(b_34716) * num(m3_34696))))}; invoke(t67603, NM(165), SITE(41935), t67604, uint32_t(2)); }); }) : ({ const Value t67605 = c2_34693; ({ const Value t67606[] = {add(x_34694, Value((num(a2_34715) * e_34709))), Value((num(y_34695) - (num(b_34716) * num(m3_34696))))}; invoke(t67605, NM(166), SITE(41936), t67606, uint32_t(2)); }); }));
}
// Y 109929
double f4234(Value h4_35242, double u_35235) { Globals& G = *now_; 
return ({ double t68611 = (G.H4_3535 - 4.0); (t68611 - (num(h4_35242) * u_35235)); });
}
// clump 110322
Value f4290(double X_35585, double z_35586, Value side7_35587, double wide4_35588, double H6_35589, Value seed2_35590, Value sc_35568, Value L3_35569, Value out10_35572) { 
double M7_35591 = 12.0; double deep4_35592 = Jmin((wide4_35588 * 0.6), (z_35586 * 0.12)); Value R3_35593 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_35594 = f4298(X_35585, Value(z_35586), side7_35587, sc_35568, out10_35572); Value l_35595 = ({ const Value t69080 = R3_35593; ({ const Value t69081[] = {Value(function(w4291, "", 2, {Value(M7_35591), seed2_35590, Value(X_35585), Value(wide4_35588), Value(z_35586), Value(deep4_35592), side7_35587, c0_35594, Value(H6_35589), sc_35568, out10_35572}, 2))}; invoke(t69080, NM(16), SITE(42822), t69081, uint32_t(1)); }); }); Value top2_35596 = ({ const Value t69082 = c0_35594; ({ const Value t69083[] = {add(get(c0_35594, NM(182), SITE(42823)), Value(H6_35589))}; invoke(t69082, NM(216), SITE(42824), t69083, uint32_t(1)); }); });
{ Box* e_35605 = box(Value(0.0));
for (bool t69084 = false;; t69084 = true) { if (t69084) { e_35605 = box(e_35605->v); (e_35605->v = Value((num(e_35605->v) + 1.0)));
 } if (!({ Value t69085 = e_35605->v; less(t69085, lengthOf(R3_35593, SITE(42825)), 0); })) break;
{ Box* i_35606 = box(Value(0.0));
for (bool t69086 = false;; t69086 = true) { if (t69086) { i_35606 = box(i_35606->v); (i_35606->v = Value((num(i_35606->v) + 1.0)));
 } if (!less(i_35606->v, Value(M7_35591), 0)) break;
{
double k_35607 = Jmod(num(add(i_35606->v, Value(1.0))), M7_35591); double sun_35608 = ({ double t69087 = (0.8 + ((0.16 * num(e_35605->v)) / 3.0)); (t69087 + (0.1 * std::cos((((num(add(i_35606->v, Value(0.5))) / M7_35591) * 6.2832) + 1.9)))); }); Value c2_35609 = ({ const Value t69088 = sc_35568; ({ const Value t69089[] = {({ const Value t69090 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t69091[] = {Value(function(w4293, "", 1, {Value(sun_35608), seed2_35590, Value(reinterpret_cast<uint64_t>(e_35605), 0), Value(reinterpret_cast<uint64_t>(i_35606), 0)}, 2))}; invoke(t69090, NM(16), SITE(42826), t69091, uint32_t(1)); }); }), Value(0.5)}; invoke(t69088, NM(281), SITE(42827), t69089, uint32_t(2)); }); });
(void)({ const Value t69092 = L3_35569; ({ const Value t69093[] = {({ Value t69094 = element(l_35595, e_35605->v); element(t69094, i_35606->v); }), element(element(l_35595, e_35605->v), k_35607), ({ const Value t69098 = ({ Value t69096; t69096 = ({ const Value t69097 = element(l_35595, add(e_35605->v, Value(1.0))); if (t69097.none()) goto L69095; element(t69097, k_35607); }); L69095: t69096; }); truthy(t69098) ? t69098 : top2_35596; }), ({ const Value t69102 = ({ Value t69100; t69100 = ({ const Value t69101 = element(l_35595, add(e_35605->v, Value(1.0))); if (t69101.none()) goto L69099; element(t69101, num(i_35606->v)); }); L69099: t69100; }); truthy(t69102) ? t69102 : top2_35596; }), c2_35609, Value(4.0), ({ Value t69103 = i_35606->v; f4294(num(t69103), element(element(R3_35593, e_35605->v), 0.0), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69104 = add(i_35606->v, Value(1.0)); f4294(num(t69104), element(element(R3_35593, e_35605->v), 0.0), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69109 = add(i_35606->v, Value(1.0)); f4294(num(t69109), ({ const Value t69108 = ({ Value t69106; t69106 = ({ const Value t69107 = element(R3_35593, add(e_35605->v, Value(1.0))); if (t69107.none()) goto L69105; element(t69107, 0.0); }); L69105: t69106; }); truthy(t69108) ? t69108 : Value(1.0); }), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69114 = i_35606->v; f4294(num(t69114), ({ const Value t69113 = ({ Value t69111; t69111 = ({ const Value t69112 = element(R3_35593, add(e_35605->v, Value(1.0))); if (t69112.none()) goto L69110; element(t69112, 0.0); }); L69110: t69111; }); truthy(t69113) ? t69113 : Value(1.0); }), M7_35591, wide4_35588, seed2_35590, H6_35589); })}; invoke(t69092, NM(1626), SITE(42828), t69093, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// plain8 113046
Value f4383(double w_36082, double h4_36083, double belt2_36084, Value box10_36085) { 
double W8_36086 = (w_36082 / 2.0); Value sec7_36087 = (truthy(box10_36085) ? listed({listed({Value((W8_36086 * 0.8)), Value(26.0)}), listed({Value((W8_36086 * 0.97)), Value(34.0)}), listed({Value(W8_36086), Value(60.0)}), listed({Value(W8_36086), Value((h4_36083 * 0.93))}), listed({Value((W8_36086 * 0.97)), Value((h4_36083 * 0.98))}), listed({Value((W8_36086 * 0.8)), Value(h4_36083)}), listed({Value(0.0), Value(h4_36083)})}) : listed({listed({Value((W8_36086 * 0.78)), Value(16.0)}), listed({Value((W8_36086 * 0.92)), Value(22.0)}), listed({Value(W8_36086), Value(45.0)}), listed({Value((W8_36086 * 0.99)), Value((belt2_36084 * 0.85))}), listed({Value((W8_36086 * 0.93)), Value(belt2_36084)}), listed({Value((W8_36086 * 0.74)), Value((h4_36083 * 0.93))}), listed({Value((W8_36086 * 0.6)), Value((h4_36083 * 0.985))}), listed({Value((W8_36086 * 0.3)), Value(h4_36083)}), listed({Value(0.0), Value(h4_36083)})}));
Value glass3_36089 = glue({TX(1643), Value(((-W8_36086) * 0.68)), TX(1), Value((belt2_36084 + 2.0)), TX(2502), Value(((-W8_36086) * 0.56)), TX(1), Value((h4_36083 * 0.93)), TX(2502), Value((W8_36086 * 0.56)), TX(1), Value((h4_36083 * 0.93)), TX(2502), Value((W8_36086 * 0.68)), TX(1), Value((belt2_36084 + 2.0)), TX(2503)}); double low9_36090 = Jmin(belt2_36084, 100.0);
return made(SHAPE(646), {Value(w_36082), Value(h4_36083), Value(belt2_36084), sec7_36087, (truthy(box10_36085) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4389, "rear", 1, {box10_36085, glass3_36089, Value(h4_36083), Value(W8_36086), Value(low9_36090), sec7_36087}, 0)), Value(function(w4390, "front", 1, {box10_36085, Value(W8_36086), Value(h4_36083), glass3_36089, Value(low9_36090), sec7_36087}, 0))});
}
// function 113104
Value w4394(const Call& c) { (void)c;     Value v_36166 = c[0]; 
return Value((num(v_36166) * 0.3));
}
// X_ 113414
Value f4452(Value y_36474, Value z_36475, Value W8_36343, Value E2_36100, Value len2_36112) { Globals& G = *now_; 
return f4431(({ Value t70820 = f4425(y_36474, E2_36100); (num(t70820) * num(({ const Value t70819[] = {get(E2_36100, NM(445), SITE(43778)), Value((num(z_36475) / num(len2_36112)))}; call(G.line4_3621, undefined, t70819, uint32_t(2)); }))); }), y_36474, z_36475, E2_36100);
}
Value w4452(const Call& c) { (void)c; const Value W8_36343 = c.fn->held_()[0]; const Value E2_36100 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2]; return Value(f4452(c[0], c[1], W8_36343, E2_36100, len2_36112)); }
// outline2 135105
Value f4682(Value form2_37776, Value w_37777, Value h4_37778, Value turn5_37779) { Globals& G = *now_; 
Value f3_37780 = element(G.FORM3_4129, form2_37776); Value q2_37781 = Value(array()); double cs2_37782 = std::cos(num(turn5_37779)); double sn_37783 = std::sin(num(turn5_37779));
{ double i_37784 = 0.0;
for (; (i_37784 < 56.0); (i_37784 = (i_37784 + 1.0))) {
{
double a2_37785 = (((i_37784 / 56.0) * 2.0) * M_PI); double x_37786 = std::cos(a2_37785); double y_37787 = std::sin(a2_37785); Value n3_37788 = element(f3_37780, ((y_37787 >= 0.0) ? ((x_37786 >= 0.0) ? 0.0 : 1.0) : ((x_37786 < 0.0) ? 2.0 : 3.0))); double r_37789 = Jpow((Jpow(std::fabs(x_37786), num(n3_37788)) + Jpow(std::fabs(y_37787), num(n3_37788))), ((-1.0) / num(n3_37788))); double X_37790 = (((x_37786 * r_37789) * num(w_37777)) / 2.0); double Y_37791 = ((({ double t73032 = ((y_37787 * r_37789) * ({ double t73031 = (1.0 - num(element(f3_37780, 4.0))); (t73031 + ((num(element(f3_37780, 4.0)) * x_37786) * r_37789)); })); (t73032 + ((num(element(f3_37780, 5.0)) * x_37786) * r_37789)); }) * num(h4_37778)) / 2.0);
(void)({ const Value t73033 = q2_37781; ({ const Value t73034[] = {listed({Value(((X_37790 * cs2_37782) - (Y_37791 * sn_37783))), Value(((X_37790 * sn_37783) + (Y_37791 * cs2_37782)))})}; invoke(t73033, NM(2), SITE(44957), t73034, uint32_t(1)); }); });
}
} }
return q2_37781;
}
// function 140827
Value w4724(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38147 = c[0]; Value n4_38148 = c[1]; 
return ({ const Value t73752 = x_38115; const Value t73753 = element(t73752, (truthy(n4_38148) ? TX(102) : TX(103))); ({ Arr* t73754 = array(1); spread(t73754, ({ Arr* t73755 = array(1); spread(t73755, p_38147); const Value t73755r = call(P14_38130, undefined, t73755->a, uint32_t(t73755->n)); keep(t73755); t73755r; })); const Value t73754r = call(t73753, t73752, t73754->a, uint32_t(t73754->n)); keep(t73754); t73754r; }); });
}
// function 154777
Value w5102(const Call& c) { (void)c;   const Value q2_39567 = c.fn->held_()[0];  Value g_39595 = c[0]; 
return Value(!equal(g_39595, get(q2_39567, NM(236), SITE(48672))));
}
// function 156460
Value w5231(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40060 = c[0]; 
return Value((num(q2_40060) * (0.2 + (0.8 * num(d_40051)))));
}
// function 157251
Value w5313(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40351 = c[0]; 
(void)({ const Value t79960 = p2_40351; ({ const Value t79961[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2626), Value(1.0), Value(0.02)}; invoke(t79960, NM(126), SITE(50942), t79961, uint32_t(7)); }); });
(void)({ const Value t79962 = p2_40351; ({ const Value t79963[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3909), Value(1.0), Value(0.02)}; invoke(t79962, NM(126), SITE(50943), t79963, uint32_t(7)); }); });
(void)({ const Value t79964 = p2_40351; ({ const Value t79965[] = {TX(3910), Value(0.31), Value(0.335), Value(0.066), TX(265)}; invoke(t79964, NM(122), SITE(50944), t79965, uint32_t(5)); }); });
(void)({ const Value t79966 = p2_40351; ({ const Value t79967[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2629), Value(1.0), Value(0.01)}; invoke(t79966, NM(126), SITE(50945), t79967, uint32_t(7)); }); });
(void)({ const Value t79968 = p2_40351; ({ const Value t79969[] = {Value(toStr(({ const Value t79970 = get(s2_40335, NM(2184), SITE(50946)); !t79970.none() ? t79970 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3911)}; invoke(t79968, NM(122), SITE(50947), t79969, uint32_t(5)); }); });
return undefined;
}
// function 157969
Value w5371(const Call& c) { (void)c;   const Value r_40582 = c.fn->held_()[0];  Value p3_40585 = c[0]; 
return ({ const Value t80434 = p3_40585; ({ const Value t80435[] = {Value((-0.006)), Value((num(r_40582) - 0.004)), Value(0.012), Value(0.014), TX(3984), Value(0.0)}; invoke(t80434, NM(126), SITE(51203), t80435, uint32_t(6)); }); });
}
// function 157993
Value w5378(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40595 = c[0]; 
(void)({ const Value t80459 = p2_40595; ({ const Value t80460[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3995)}; invoke(t80459, NM(126), SITE(51218), t80460, uint32_t(5)); }); });
{ double r_40596 = 0.0;
for (; (r_40596 < 4.0); (r_40596 = (r_40596 + 1.0))) {
{ double c2_40597 = 0.0;
for (; (c2_40597 < 6.0); (c2_40597 = (c2_40597 + 1.0))) {
{
double n3_40598 = ({ double t80463 = (r_40596 * 6.0); (t80463 + c2_40597); }); double a2_40599 = (0.01 + (c2_40597 * 0.198)); double b_40600 = (0.5 - (r_40596 * 0.163)); bool out10_40601 = equal(Value(n3_40598), ({ const Value t80464 = get(s2_40532, NM(371), SITE(51219)); !t80464.none() ? t80464 : Value(9.0); }));
(void)({ const Value t80465 = p2_40595; ({ const Value t80466[] = {Value(a2_40599), Value(b_40600), Value(0.186), Value(0.15), ({ const Value t80467 = p2_40595; ({ const Value t80468[] = {Value(0.0), Value(b_40600), Value(0.0), Value((b_40600 + 0.15)), listed({Value(0.0), TX(3996)}), listed({Value(1.0), TX(3997)})}; invoke(t80467, NM(236), SITE(51220), t80468, uint32_t(6)); }); })}; invoke(t80465, NM(126), SITE(51221), t80466, uint32_t(5)); }); });
(void)({ const Value t80469 = p2_40595; ({ const Value t80470[] = {Value((a2_40599 + 0.025)), Value((b_40600 + 0.075)), Value(0.136), Value(0.048), TX(3998), TX(3999), Value(0.005)}; invoke(t80469, NM(126), SITE(51222), t80470, uint32_t(7)); }); });
(void)({ const Value t80471 = p2_40595; ({ const Value t80472[] = {element(G.LABEL_4980, n3_40598), Value((a2_40599 + 0.093)), Value((b_40600 + 0.087)), Value((less(lengthOf(element(G.LABEL_4980, n3_40598), SITE(51223)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4000)}; invoke(t80471, NM(122), SITE(51224), t80472, uint32_t(5)); }); });
(void)({ const Value t80473 = p2_40595; ({ const Value t80474[] = {Value((a2_40599 + 0.093)), Value((b_40600 + 0.035)), Value(0.012), G.BRASS_4962}; invoke(t80473, NM(112), SITE(51225), t80474, uint32_t(4)); }); });
if (out10_40601) {
{
(void)({ const Value t80475 = p2_40595; ({ const Value t80476[] = {Value((a2_40599 - 0.006)), Value((b_40600 - 0.012)), Value(0.198), Value(0.03), TX(4001)}; invoke(t80475, NM(126), SITE(51226), t80476, uint32_t(5)); }); });
(void)({ const Value t80477 = p2_40595; ({ const Value t80478[] = {Value(a2_40599), Value((b_40600 + 0.138)), Value(0.186), Value(0.02), TX(4002), Value(0.0)}; invoke(t80477, NM(126), SITE(51227), t80478, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 158035
Value w5382(const Call& c) { (void)c;     Value p2_40613 = c[0]; 
return ({ const Value t80527 = p2_40613; ({ const Value t80528[] = {Value(0.2), Value(0.28), Value(function(w5383, "", 1, {}, 2)), Value((-0.03))}; invoke(t80527, NM(431), SITE(51250), t80528, uint32_t(4)); }); });
}
// function 159749
Value w5522(const Call& c) { (void)c;     Value p3_41059 = c[0]; 
(void)({ const Value t81970 = p3_41059; ({ const Value t81971[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4072), Value(1.0), Value(0.012)}; invoke(t81970, NM(126), SITE(51995), t81971, uint32_t(7)); }); });
(void)({ const Value t81972 = p3_41059; ({ const Value t81973[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1697), Value(0.012)}; invoke(t81972, NM(183), SITE(51996), t81973, uint32_t(3)); }); });
return undefined;
}
// function 159803
Value w5534(const Call& c) { (void)c;     Value p2_41080 = c[0]; 
return ({ const Value t82040 = p2_41080; ({ const Value t82041[] = {Value(0.0), Value(0.0), Value(function(w5535, "", 1, {}, 2)), Value((-0.02))}; invoke(t82040, NM(431), SITE(52031), t82041, uint32_t(4)); }); });
}
// at 160911
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41259 = num(c.fn->held_()[0]); const Value z_41264 = c.fn->held_()[1]; const Value r_41263 = c.fn->held_()[2]; const Value G16_41258 = c.fn->held_()[3]; const Value t2_41265 = c.fn->held_()[4]; const Value w_41262 = c.fn->held_()[5]; const Value d_41256 = c.fn->held_()[6]; const Value P14_41257 = c.fn->held_()[7]; const double run9_41260 = num(c.fn->held_()[8]);  Value t_41272 = c[0]; 
double dx_41273 = f5601(Jmin(num(t_41272), t1_41259), run9_41260, t1_41259); bool going2_41274 = less(t_41272, Value(t1_41259), 0); Value M7_41275 = listed({({ const Value t82606 = z_41264; ({ const Value t82607[] = {t_41272}; invoke(t82606, NM(53), SITE(52317), t82607, uint32_t(1)); }); }), ({ const Value t82608 = r_41263; ({ const Value t82609[] = {t_41272}; invoke(t82608, NM(53), SITE(52318), t82609, uint32_t(1)); }); })});
if (going2_41274) {
{
(void)({ const Value t82610 = M7_41275; ({ const Value t82611[] = {Value(function(w5604, "", 2, {G16_41258, Value(dx_41273)}, 2))}; invoke(t82610, NM(21), SITE(52319), t82611, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t82612[] = {t_41272, t2_41265, add(t2_41265, Value(1.4))}; call(G.on6_5089, undefined, t82612, uint32_t(3)); }))) {
(void)({ Value t82613 = element(M7_41275, 1.0); Value t82614 = add(element(w_41262, 0.0), Value(0.1)); Value t82615 = add(element(w_41262, 1.0), Value(0.06)); f5323(t82613, t82614, t82615, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(888), {({ Obj* t82616 = object(5); t82616->put(NM(237), Value(dx_41273)); t82616->put(NM(544), Value((dx_41273 / num(get(get(G16_41258, NM(359), SITE(52320)), NM(126), SITE(52321)))))); t82616->put(NM(470), Value((dx_41273 / num(get(get(G16_41258, NM(359), SITE(52322)), NM(126), SITE(52323)))))); t82616->put(NM(458), Value(0.0)); copyInto(t82616, ({ const Value t82617[] = {d_41256}; call(G.low7_5110, undefined, t82617, uint32_t(1)); })); Value{t82616}; }), ({ const Value t82618 = M7_41275; ({ const Value t82619[] = {global(NM(501), SITE(52324))}; invoke(t82618, NM(52), SITE(52325), t82619, uint32_t(1)); }); }), made(SHAPE(889), {Value(1.0), Value((less(t_41272, Value((num(get(z_41264, NM(122), SITE(52326))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t82620[] = {d_41256, G16_41258, get(({ const Value t82621[] = {d_41256}; call(G.low7_5110, undefined, t82621, uint32_t(1)); }), NM(169), SITE(52327)), Value(dx_41273)}; call(G.ghost_5113, undefined, t82620, uint32_t(4)); })}), listed({Value(function(w5605, "", 1, {t_41272, t2_41265, G16_41258, z_41264, P14_41257}, 2))})});
}
// swap2 161903
Value f5843(Value c2_42127) { Globals& G = *now_; 
const Value t84079 = c2_42127; needObject(t84079); Value G16_42128 = get(t84079, NM(425), SITE(53286)); Value i1_42129 = ({ const Value t84080 = get(c2_42127, NM(2197), SITE(53287)); !t84080.none() ? t84080 : get(G16_42128, NM(110), SITE(53288)); }); Value i2_42130 = ({ const Value t84081 = get(c2_42127, NM(2198), SITE(53289)); !t84081.none() ? t84081 : get(G16_42128, NM(110), SITE(53290)); }); Value H1_42131 = element(({ const Value t84082[] = {i1_42129}; call(G.engineSize_1516, undefined, t84082, uint32_t(1)); }), 1.0); double y02_42132 = (equal(get(G16_42128, NM(56), SITE(53291)), TX(1285)) ? 0.7 : 0.24); Value clear2_42133 = add(get(G16_42128, NM(2181), SITE(53292)), Value(0.12)); Value d_42134 = ({ const Value t84083[] = {G16_42128}; call(G.side6_5153, undefined, t84083, uint32_t(1)); }); Value H22_42135 = element(({ const Value t84084[] = {i2_42130}; call(G.engineSize_1516, undefined, t84084, uint32_t(1)); }), 1.0); Value far7_42136 = (less(d_42134, Value(0.0), 1) ? get(G16_42128, NM(532), SITE(53293)) : get(G16_42128, NM(534), SITE(53294)));
if (truthy(({ const Value t84085 = get(G16_42128, NM(2169), SITE(53295)); !truthy(t84085) ? t84085 : Value(!equal(get(G16_42128, NM(56), SITE(53296)), TX(1285))); }))) {
return f5848(c2_42127, i1_42129, i2_42130);
}
Value near13_42137 = listed({({ Value t84086 = get(G16_42128, NM(1916), SITE(53297)); add(t84086, Value((num(d_42134) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_42138 = listed({get(G16_42128, NM(128), SITE(53298)), Value(1.2), Value(1.08)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5844, "view", 1, {near13_42137, all6_42138}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42127, NM(909), SITE(53299)), TX(2742)}), listed({Value(8.7), get(c2_42127, NM(909), SITE(53300)), TX(2750)}), listed({Value(11.3), get(c2_42127, NM(909), SITE(53301)), TX(4084)})}), ({ Arr* t84087 = array(8); t84087->push(listed({Value(0.34), TX(4511), Value((-4.0))})); spread(t84087, ({ const Value t84088[] = {({ const Value t84089[] = {Value(0.2), Value(2.1)}; call(G.strokes2_4925, undefined, t84089, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t84088, uint32_t(2)); })); t84087->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.74)})); t84087->push(listed({Value(3.75), TX(3939), Value(0.0), Value(0.5), Value(5.24)})); spread(t84087, ({ const Value t84090[] = {({ const Value t84091[] = {Value(5.4), Value(7.0)}; call(G.strokes2_4925, undefined, t84091, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t84090, uint32_t(2)); })); t84087->push(listed({Value(7.0), TX(4511), Value((-7.0))})); t84087->push(listed({Value(7.46), TX(3939), Value(0.0), Value(0.5), Value(8.7)})); t84087->push(listed({Value(11.4), TX(791)})); Value{t84087}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5846, "at", 1, {Value(y02_42132), clear2_42133, c2_42127, G16_42128, H1_42131, H22_42135, d_42134, far7_42136, i1_42129, i2_42130}, 0))});
}
Value w5843(const Call& c) { (void)c;  return Value(f5843(c[0])); }
// at 161926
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
// function 162717
Value w5873(const Call& c) { (void)c;   const Value R3_42248 = c.fn->held_()[0];  Value v_42273 = c[0]; Value i_42274 = c[1]; 
return Value((num(v_42273) - num(element(get(R3_42248, NM(797), SITE(53428)), i_42274))));
}
// function 169015
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42784 = c.fn->held_()[0];  Value p3_42803 = c[0]; 
return ({ const Value t85383[] = {p3_42803, Value(0.0), Value(0.0), Value(0.043), get(f3_42784, NM(661), SITE(54293)), Value(less(get(f3_42784, NM(1136), SITE(54294)), Value(0.3), 1))}; call(G.patch4_5463, undefined, t85383, uint32_t(6)); });
}
// rivalNow 172875
Value f6035(Value t_42934) { Globals& G = *now_; 
Value r_42935 = get(G.S36_5584, NM(2342), SITE(54767));
return ({ const Value t85838 = r_42935; !truthy(t85838) ? t85838 : made(SHAPE(1065), {get(r_42935, NM(64), SITE(54768)), ({ const Value t85835[] = {get(r_42935, NM(1755), SITE(54769)), Value((Jmax(0.0, ({ Value t85837 = get(t_42934, NM(71), SITE(54770)); (num(t85837) - num(({ const Value t85836 = get(r_42935, NM(856), SITE(54771)); truthy(t85836) ? t85836 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4364, undefined, t85835, uint32_t(2)); }), get(r_42935, NM(56), SITE(54772)), get(r_42935, NM(1931), SITE(54773)), get(r_42935, NM(1021), SITE(54774))}); });
}
// roofed2 174029
Value f6054() { Globals& G = *now_; 
if (truthy(({ const Value t86122 = ({ const Value t86119 = get(G.flat9_5772, NM(2365), SITE(55046)); truthy(t86119) ? t86119 : Value(!truthy(({ const Value t86117 = get(G.body2_5558, NM(18), SITE(55047)); ({ const Value t86118[] = {TX(4824)}; invoke(t86117, NM(2345), SITE(55048), t86118, uint32_t(1)); }); }))); }); truthy(t86122) ? t86122 : Value(!truthy(({ const Value t86120 = get(G.body2_5558, NM(18), SITE(55049)); ({ const Value t86121[] = {TX(1743)}; invoke(t86120, NM(2345), SITE(55050), t86121, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_43023 = (equal(get(G.S36_5584, NM(322), SITE(55053)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(55051)) : get(G.tour_5829, NM(1475), SITE(55052))); Value v_43024 = (truthy(r_43023) ? ({ const Value t86123 = r_43023; ({ const Value t86124[] = {Value(0.0), global(NM(9), SITE(55054))}; invoke(t86123, NM(2287), SITE(55055), t86124, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_43024, Value(9000.0), 1)) {
return undefined;
}
Value cab3_43025 = get(r_43023, NM(1451), SITE(55056)); Value q2_43026 = ({ const Value t86132 = ({ Value t86126; t86126 = ({ const Value t86128 = ({ const Value t86127 = cab3_43025; if (t86127.none()) goto L86125; get(t86127, NM(1999), SITE(55057)); }); if (t86128.none()) goto L86125; get(t86128, NM(576), SITE(55058)); }); L86125: t86126; }); !truthy(t86132) ? t86132 : ({ Value t86130; t86130 = ({ const Value t86131 = get(cab3_43025, NM(801), SITE(55059)); if (t86131.none()) goto L86129; element(t86131, 0.0); }); L86129: t86130; }); }); Value top2_43027 = (truthy(q2_43026) ? Value(Jmin(num(v_43024), (({ Value t86133 = element(q2_43026, 1.0); (num(t86133) - num(element(q2_43026, 2.0))); }) - 23.0))) : v_43024); double y_43028 = Jround(({ double t86136 = (num(global(NM(10), SITE(55060))) - num(top2_43027)); (t86136 - num(get(({ const Value t86135 = ({ const Value t86134[] = {(equal(get(G.S36_5584, NM(322), SITE(55061)), TX(38)) ? TX(4825) : TX(4826))}; call(G.__5557, undefined, t86134, uint32_t(1)); }); invoke(t86135, NM(11), SITE(55062), nullptr, uint32_t(0)); }), NM(13), SITE(55063)))); }));
if ((std::fabs((y_43028 - G.roofAt2_5762)) > 10.0)) {
{
(void)(G.roofAt2_5762 = y_43028);
(void)({ const Value t86137 = get(G.body2_5558, NM(22), SITE(55064)); ({ const Value t86138[] = {TX(4827), add(Value(y_43028), TX(8))}; invoke(t86137, NM(23), SITE(55065), t86138, uint32_t(2)); }); });
}
}
return undefined;
}
// picture4 175603
Value f6092(Value now4_43161) { Globals& G = *now_; 
(void)({ const Value t87133 = G.beat2_5884; ({ const Value t87134[] = {now4_43161}; invoke(t87133, NM(2410), SITE(56199), t87134, uint32_t(1)); }); });
(void)({ Value t87136 = G.TICK_206; ({ const Value t87135 = get(G.beat2_5884, NM(122), SITE(56200)); set(t87136, NM(122), t87135, SITE(56201)); t87135; }); });
(void)({ const Value t87137 = now4_43161; set(G.TICK_206, NM(2301), t87137, SITE(56202)); t87137; });
double dt_43162 = Jmin(0.1, (num(get(G.beat2_5884, NM(2413), SITE(56203))) / 1000.0));
Box* t_43163 = box(({ const Value t87138 = G.host3_5565; ({ const Value t87139[] = {get(G.beat2_5884, NM(122), SITE(56204))}; invoke(t87138, NM(268), SITE(56205), t87139, uint32_t(1)); }); }));
if (truthy(({ const bool t87140 = (equal(get(G.S36_5584, NM(1019), SITE(56206)), TX(2201)) && equal(get(G.S36_5584, NM(322), SITE(56207)), TX(2201))); !t87140 ? Value(t87140) : get(t_43163->v, NM(236), SITE(56208)); }))) {
(void)(t_43163->v = ({ Obj* t87141 = object(3); copyInto(t87141, t_43163->v); t87141->put(NM(2), get(t_43163->v, NM(236), SITE(56209))); t87141->put(NM(236), Value(0.0)); Value{t87141}; }));
}
if ((({ Value t87142 = get(t_43163->v, NM(0), SITE(56210)); equal(t87142, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5584, NM(930), SITE(56211))))) {
return undefined;
}
(void)({ const Value t87143 = G.report_205; ({ const Value t87144[] = {TX(5016)}; invoke(t87143, NM(757), SITE(56212), t87144, uint32_t(1)); }); });
(void)f6087(t_43163->v, dt_43162);
(void)({ const Value t87145 = G.report_205; ({ const Value t87146[] = {TX(3647)}; invoke(t87145, NM(757), SITE(56213), t87146, uint32_t(1)); }); });
if ((equal(get(G.S36_5584, NM(322), SITE(56214)), TX(192)) || equal(get(G.S36_5584, NM(322), SITE(56215)), TX(4802)))) {
(void)({ Value t87148; t87148 = ({ const Value t87150 = ({ const Value t87149 = get(G.CHIP_43, NM(283), SITE(56216)); if (t87149.none()) goto L87147; get(t87149, NM(2192), SITE(56217)); }); if (t87150.none()) goto L87147; ({ const Value t87151[] = {Value(false)}; invoke(t87150, NM(2414), SITE(56218), t87151, uint32_t(1)); }); }); L87147: t87148; });
}
(void)f6088();
if (equal(get(G.S36_5584, NM(322), SITE(56219)), TX(192))) {
{
(void)({ const Value t87152 = G.garage2_5835; ({ const Value t87153[] = {t_43163->v}; invoke(t87152, NM(268), SITE(56220), t87153, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5584, NM(322), SITE(56221)), TX(4802))) {
{
(void)({ const Value t87154 = G.career_5838; ({ const Value t87155[] = {Value(dt_43162)}; invoke(t87154, NM(268), SITE(56222), t87155, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5584, NM(1019), SITE(56223)), TX(2787))) {
{
(void)({ const Value t87156 = G.venue_5830; ({ const Value t87157[] = {Value(dt_43162), made(SHAPE(1072), {Value(equal(get(G.S36_5584, NM(1019), SITE(56224)), TX(38))), Value((!!truthy(get(G.S36_5584, NM(1784), SITE(56225))) || equal(get(G.S36_5584, NM(1019), SITE(56226)), TX(2201)))), Value(function(w6093, "send", 2, {}, 2)), get(t_43163->v, NM(1755), SITE(56227)), get(t_43163->v, NM(1402), SITE(56228))})}; invoke(t87156, NM(397), SITE(56229), t87157, uint32_t(2)); }); });
(void)({ Value t87159 = get(G.strip4_5576, NM(1989), SITE(56231)); ({ const Value t87158 = get(G.venue_5830, NM(59), SITE(56230)); set(t87159, NM(59), t87158, SITE(56232)); t87158; }); });
if (equal(get(G.S36_5584, NM(1019), SITE(56233)), TX(38))) {
(void)f6089(t_43163->v, dt_43162);
}
if (truthy(({ const Value t87162 = ({ const Value t87161 = ({ const Value t87160 = get(G.S36_5584, NM(336), SITE(56234)); !truthy(t87160) ? t87160 : Value(less(get(t_43163->v, NM(1756), SITE(56235)), Value(1.0), 3)); }); !truthy(t87161) ? t87161 : Value(less(get(t_43163->v, NM(1756), SITE(56236)), Value(3.0), 2)); }); !truthy(t87162) ? t87162 : Value(!truthy(get(G.venue_5830, NM(350), SITE(56237)))); }))) {
(void)({ Value t87164 = get(G.S36_5584, NM(336), SITE(56239)); ({ const Value t87163 = get(G.venue_5830, NM(1516), SITE(56238)); set(t87164, NM(488), t87163, SITE(56240)); t87163; }); });
}
if ((((equal(get(G.S36_5584, NM(1019), SITE(56241)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56242)), Value(0.0), 1)) && ({ Value t87165 = get(G.S36_5584, NM(1403), SITE(56243)); !equal(t87165, get(G.venue_5830, NM(364), SITE(56244))); })) && !truthy(({ Value t87167; t87167 = ({ const Value t87168 = get(G.S36_5584, NM(1784), SITE(56245)); if (t87168.none()) goto L87166; get(t87168, NM(2340), SITE(56246)); }); L87166: t87167; })))) {
(void)f6017(undefined);
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56247)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56248)), Value(0.0), 1)) && (std::fabs(({ Value t87170 = ({ const Value t87169 = get(G.S36_5584, NM(419), SITE(56249)); truthy(t87169) ? t87169 : Value(1.0); }); (num(t87170) - num(get(G.venue_5830, NM(419), SITE(56250)))); })) > 0.08))) {
{
(void)({ Value t87172 = G.S36_5584; ({ const Value t87171 = get(G.venue_5830, NM(419), SITE(56251)); set(t87172, NM(419), t87171, SITE(56252)); t87171; }); });
Value k_43166 = ({ Value t87175 = get(G.S36_5584, NM(930), SITE(56254)); ({ const Value t87174 = ({ const Value t87173[] = {get(G.S36_5584, NM(110), SITE(56253))}; call(G.track2_5589, undefined, t87173, uint32_t(1)); }); set(t87175, NM(1433), t87174, SITE(56255)); t87174; }); });
(void)({ const Value t87176 = G.strip4_5576; ({ const Value t87177[] = {get(G.S36_5584, NM(110), SITE(56256)), get(G.S36_5584, NM(930), SITE(56257)), k_43166}; invoke(t87176, NM(2315), SITE(56258), t87177, uint32_t(3)); }); });
(void)({ const Value t87178 = G.host3_5565; ({ const Value t87179[] = {TX(2732), made(SHAPE(1052), {Value(7.0), get(k_43166, NM(1863), SITE(56259))})}; invoke(t87178, NM(2318), SITE(56260), t87179, uint32_t(2)); }); });
(void)({ const Value t87180 = G.stand7_5567; ({ const Value t87181[] = {made(SHAPE(1061), {get(G.S36_5584, NM(110), SITE(56261)), get(k_43166, NM(1704), SITE(56262)), ({ Value t87182 = get(k_43166, NM(1704), SITE(56263)); add(t87182, get(k_43166, NM(1863), SITE(56264))); })})}; invoke(t87180, NM(1989), SITE(56265), t87181, uint32_t(1)); }); });
(void)f6034();
}
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56266)), TX(38)) && !less(get(t_43163->v, NM(1756), SITE(56267)), Value(0.0), 1)) && ({ Value t87183 = get(G.S36_5584, NM(391), SITE(56268)); !equal(t87183, get(G.venue_5830, NM(391), SITE(56269))); }))) {
{
Value first3_43167 = ({ const Value t87187 = ({ const Value t87186 = ({ const bool t87185 = ({ Value t87184 = get(G.S36_5584, NM(391), SITE(56270)); equal(t87184, ({ 0.0; undefined; })); }); !t87185 ? Value(t87185) : get(G.venue_5830, NM(350), SITE(56271)); }); !truthy(t87186) ? t87186 : Value(!truthy(get(get(G.venue_5830, NM(364), SITE(56272)), NM(1859), SITE(56273)))); }); !truthy(t87187) ? t87187 : Value(equal(get(get(G.venue_5830, NM(364), SITE(56274)), NM(642), SITE(56275)), Value(1.0))); });
(void)({ Value t87189 = G.S36_5584; ({ const Value t87188 = get(G.venue_5830, NM(391), SITE(56276)); set(t87189, NM(391), t87188, SITE(56277)); t87188; }); });
if (!truthy(first3_43167)) {
(void)f6034();
}
}
}
}
}
if ((((((equal(get(G.S36_5584, NM(1019), SITE(56278)), TX(2787)) && equal(get(G.S36_5584, NM(322), SITE(56279)), TX(2787))) && !truthy(get(G.S36_5584, NM(1784), SITE(56280)))) && ({ Value t87190 = get(G.S36_5584, NM(2321), SITE(56281)); equal(t87190, get(G.S36_5584, NM(110), SITE(56282))); })) && less(get(t_43163->v, NM(2378), SITE(56283)), Value(0.0), 3)) && (({ Value t87192 = ({ const Value t87191 = global(NM(1028), SITE(56284)); invoke(t87191, NM(939), SITE(56285), nullptr, uint32_t(0)); }); (num(t87192) - num(get(G.S36_5584, NM(2325), SITE(56286)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t87195 = ({ const Value t87194 = ({ Value t87193 = G.tanks_5605; element(t87193, get(G.S36_5584, NM(110), SITE(56287))); }); !t87194.none() ? t87194 : Value((-1.0)); }); (num(t87195) - num(get(t_43163->v, NM(2378), SITE(56288)))); })) > 0.02)) {
{
(void)({ Value t87197 = G.tanks_5605; Value t87198 = get(G.S36_5584, NM(110), SITE(56290)); ({ const Value t87196 = get(t_43163->v, NM(2378), SITE(56289)); put(t87197, t87198, t87196); t87196; }); });
(void)({ const double t87199 = 1.0; set(G.tanks_5605, NM(53), Value(t87199), SITE(56291)); t87199; });
}
}
}
}
(void)({ const Value t87200[] = {t_43163->v, (equal(get(G.S36_5584, NM(1019), SITE(56295)), TX(2787)) ? Value(!!truthy(get(G.tour_5829, NM(203), SITE(56292)))) : ({ const bool t87201 = equal(get(G.S36_5584, NM(1019), SITE(56293)), TX(38)); !t87201 ? Value(t87201) : get(G.venue_5830, NM(203), SITE(56294)); }))}; call(G.lampStep_5711, undefined, t87200, uint32_t(2)); });
(void)({ Value t87209 = G.tour_5829; ({ const Value t87208 = ({ Value t87207 = get(G.strip4_5576, NM(1989), SITE(56300)); ({ const Value t87206 = ({ Value t87205 = get(G.stage_5577, NM(1989), SITE(56298)); ({ const Value t87204 = ({ Value t87203 = get(G.tour_5829, NM(1989), SITE(56296)); ({ const Value t87202 = G.lamps2_5704; set(t87203, NM(258), t87202, SITE(56297)); t87202; }); }); set(t87205, NM(258), t87204, SITE(56299)); t87204; }); }); set(t87207, NM(258), t87206, SITE(56301)); t87206; }); }); set(t87209, NM(258), t87208, SITE(56302)); t87208; }); });
if (((less(get(G.S36_5584, NM(1866), SITE(56303)), Value(0.0), 1) || less(get(G.S36_5584, NM(535), SITE(56304)), Value(0.0), 1)) && (({ Value t87211 = ({ const Value t87210 = global(NM(1028), SITE(56305)); invoke(t87210, NM(939), SITE(56306), nullptr, uint32_t(0)); }); (num(t87211) - num(G.heldAt_5630)); }) > 250.0))) {
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5584, NM(1019), SITE(56307)), TX(2787))) {
{
{
Value q2_43169 = ({ const Value t87212[] = {TX(4861)}; call(G.__5557, undefined, t87212, uint32_t(1)); }); bool off3_43170 = !truthy(({ const Value t87216 = get(G.tour_5829, NM(1701), SITE(56308)); !truthy(t87216) ? t87216 : ({ Value t87214; t87214 = ({ const Value t87215 = get(G.tour_5829, NM(1475), SITE(56309)); if (t87215.none()) goto L87213; get(t87215, NM(2404), SITE(56310)); }); L87213: t87214; }); }));
if ((equal(get(G.S36_5584, NM(322), SITE(56311)), TX(2787)) && !equal(get(q2_43169, NM(952), SITE(56312)), Value(off3_43170)))) {
(void)({ const bool t87217 = off3_43170; set(q2_43169, NM(952), Value(t87217), SITE(56313)); t87217; });
}
}
(void)({ const Value t87218 = G.tour_5829; ({ const Value t87219[] = {t_43163->v, Value(dt_43162)}; invoke(t87218, NM(397), SITE(56314), t87219, uint32_t(2)); }); });
(void)({ const Value t87220 = G.report_205; ({ const Value t87221[] = {TX(159)}; invoke(t87220, NM(757), SITE(56315), t87221, uint32_t(1)); }); });
(void)({ Value t87223 = G.tour_5829; ({ const Value t87222 = G.trip2_5866; set(t87223, NM(2415), t87222, SITE(56316)); t87222; }); });
{
Value go4_43171 = ({ const Value t87228 = ({ const Value t87224 = get(G.body2_5558, NM(18), SITE(56317)); ({ const Value t87225[] = {TX(4885)}; invoke(t87224, NM(2345), SITE(56318), t87225, uint32_t(1)); }); }); !truthy(t87228) ? t87228 : Value(!truthy(({ const Value t87226 = get(G.body2_5558, NM(18), SITE(56319)); ({ const Value t87227[] = {TX(5017)}; invoke(t87226, NM(2345), SITE(56320), t87227, uint32_t(1)); }); }))); });
if (!truthy(go4_43171)) {
(void)(G.coverAt_5761 = ({ const Value t87229 = global(NM(1028), SITE(56321)); invoke(t87229, NM(939), SITE(56322), nullptr, uint32_t(0)); }));
}
(void)({ Value t87236 = G.tour_5829; ({ const Value t87235 = ({ const Value t87234 = go4_43171; !truthy(t87234) ? t87234 : Value((!truthy(({ const Value t87230 = get(G.body2_5558, NM(18), SITE(56323)); ({ const Value t87231[] = {TX(1743)}; invoke(t87230, NM(2345), SITE(56324), t87231, uint32_t(1)); }); })) || (({ Value t87233 = ({ const Value t87232 = global(NM(1028), SITE(56325)); invoke(t87232, NM(939), SITE(56326), nullptr, uint32_t(0)); }); (num(t87233) - num(G.coverAt_5761)); }) > 320.0))); }); set(t87236, NM(178), t87235, SITE(56327)); t87235; }); });
}
(void)({ const Value t87237[] = {Value(function(w6094, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0)}, 2))}; call(G.safely_5883, undefined, t87237, uint32_t(1)); });
(void)({ const Value t87238 = G.report_205; ({ const Value t87239[] = {TX(2787)}; invoke(t87238, NM(757), SITE(56328), t87239, uint32_t(1)); }); });
Value c2_43168 = ({ const Value t87240[] = {TX(4872)}; call(G.__5557, undefined, t87240, uint32_t(1)); });
(void)({ const Value t87241 = get(c2_43168, NM(18), SITE(56329)); ({ const Value t87242[] = {TX(2415), Value((less(get(t_43163->v, NM(2381), SITE(56330)), Value(0.0), 1) || less(({ Value t87244; t87244 = ({ const Value t87245 = get(G.tour_5829, NM(2416), SITE(56331)); if (t87245.none()) goto L87243; get(t87245, NM(1379), SITE(56332)); }); L87243: t87244; }), Value(0.0), 1)))}; invoke(t87241, NM(19), SITE(56333), t87242, uint32_t(2)); }); });
(void)f6083(c2_43168, TX(4873));
}
}
(void)({ const Value t87246[] = {Value(dt_43162)}; call(G.showBuild_5757, undefined, t87246, uint32_t(1)); });
(void)({ const Value t87247 = G.radio2_5569; ({ const Value t87248[] = {({ const Value t87250 = ({ const bool t87249 = equal(get(G.S36_5584, NM(1019), SITE(56334)), TX(2201)); !t87249 ? Value(t87249) : get(G.S36_5584, NM(2337), SITE(56335)); }); !truthy(t87250) ? t87250 : Value(!truthy(get(global(NM(5), SITE(56336)), NM(952), SITE(56337)))); })}; invoke(t87247, NM(397), SITE(56338), t87248, uint32_t(1)); }); });
(void)({ Value t87252 = G.curve6_5575; ({ const Value t87251 = (equal(get(G.S36_5584, NM(1019), SITE(56339)), TX(2201)) ? G.stage_5577 : null); set(t87252, NM(336), t87251, SITE(56340)); t87251; }); });
if (equal(get(G.S36_5584, NM(1019), SITE(56341)), TX(2201))) {
{
(void)({ const Value t87253 = G.stage_5577; ({ const Value t87254[] = {t_43163->v, Value(dt_43162)}; invoke(t87253, NM(397), SITE(56342), t87254, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5577, NM(77), SITE(56343)), NM(4), SITE(56344)))) {
(void)({ const Value t87255[] = {Value(function(w6095, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0)}, 2))}; call(G.safely_5883, undefined, t87255, uint32_t(1)); });
}
}
}
{
Value B12_43172 = get(G.body2_5558, NM(18), SITE(56345));
if (truthy(({ const bool t87260 = !truthy(({ const Value t87256 = B12_43172; ({ const Value t87257[] = {TX(4885)}; invoke(t87256, NM(2345), SITE(56346), t87257, uint32_t(1)); }); })); t87260 ? Value(t87260) : ({ const Value t87258 = B12_43172; ({ const Value t87259[] = {TX(5017)}; invoke(t87258, NM(2345), SITE(56347), t87259, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_5761 = ({ const Value t87261 = global(NM(1028), SITE(56348)); invoke(t87261, NM(939), SITE(56349), nullptr, uint32_t(0)); }));
}
(void)({ Value t87271 = G.HUD_63; ({ const Value t87270 = ({ const Value t87269 = ({ const Value t87266 = ({ const Value t87262 = B12_43172; ({ const Value t87263[] = {TX(1743)}; invoke(t87262, NM(2345), SITE(56350), t87263, uint32_t(1)); }); }); !truthy(t87266) ? t87266 : ({ const Value t87264 = B12_43172; ({ const Value t87265[] = {TX(4824)}; invoke(t87264, NM(2345), SITE(56351), t87265, uint32_t(1)); }); }); }); !truthy(t87269) ? t87269 : Value((({ Value t87268 = ({ const Value t87267 = global(NM(1028), SITE(56352)); invoke(t87267, NM(939), SITE(56353), nullptr, uint32_t(0)); }); (num(t87268) - num(G.coverAt_5761)); }) < 320.0)); }); set(t87271, NM(847), t87270, SITE(56354)); t87270; }); });
}
(void)f6086(t_43163->v);
{
Value seat3_43173 = ({ const Value t87280 = ({ const Value t87276 = ({ const Value t87274 = ({ const Value t87272 = get(G.body2_5558, NM(18), SITE(56355)); ({ const Value t87273[] = {TX(4860)}; invoke(t87272, NM(2345), SITE(56356), t87273, uint32_t(1)); }); }); !truthy(t87274) ? t87274 : Value(!!truthy(get(G.mini_5572, NM(128), SITE(56357)))); }); !truthy(t87276) ? t87276 : Value(!equal(get(({ const Value t87275[] = {get(get(G.mini_5572, NM(77), SITE(56359)), NM(324), SITE(56360))}; call(global(NM(2417), SITE(56358)), undefined, t87275, uint32_t(1)); }), NM(2418), SITE(56361)), TX(203))); }); !truthy(t87280) ? t87280 : Value(!!truthy(({ Value t87278; t87278 = ({ const Value t87279 = (equal(get(G.S36_5584, NM(1019), SITE(56365)), TX(2787)) ? get(G.tour_5829, NM(1475), SITE(56362)) : (equal(get(G.S36_5584, NM(1019), SITE(56364)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(56363)) : null)); if (t87279.none()) goto L87277; get(t87279, NM(2404), SITE(56366)); }); L87277: t87278; }))); });
if (!equal(({ const Value t87281 = get(G.body2_5558, NM(18), SITE(56367)); ({ const Value t87282[] = {TX(4824)}; invoke(t87281, NM(2345), SITE(56368), t87282, uint32_t(1)); }); }), seat3_43173)) {
{
(void)({ const Value t87283 = get(G.body2_5558, NM(18), SITE(56369)); ({ const Value t87284[] = {TX(4824), seat3_43173}; invoke(t87283, NM(19), SITE(56370), t87284, uint32_t(2)); }); });
(void)({ Value t87287 = G.tour_5829; ({ const double t87286 = ({ const double t87285 = 0.0; set(G.strip4_5576, NM(1670), Value(t87285), SITE(56371)); t87285; }); set(t87287, NM(1670), Value(t87286), SITE(56372)); t87286; }); });
(void)({ Value t87289 = G.mini_5572; ({ const Value t87288 = (truthy(seat3_43173) ? G.tach_5570 : null); set(t87289, NM(568), t87288, SITE(56373)); t87288; }); });
(void)({ Value t87292 = get(G.mini_5572, NM(77), SITE(56376)); ({ const bool t87291 = ({ const bool t87290 = true; set(get(G.tach_5570, NM(77), SITE(56374)), NM(2361), Value(t87290), SITE(56375)); t87290; }); set(t87292, NM(2361), Value(t87291), SITE(56377)); t87291; }); });
}
}
Value off3_43174 = ({ const Value t87296 = seat3_43173; !truthy(t87296) ? t87296 : Value(!!truthy(({ Value t87294; t87294 = ({ const Value t87295 = (equal(get(G.S36_5584, NM(1019), SITE(56380)), TX(2787)) ? get(G.tour_5829, NM(1475), SITE(56378)) : get(G.strip4_5576, NM(1475), SITE(56379))); if (t87295.none()) goto L87293; get(t87295, NM(300), SITE(56381)); }); L87293: t87294; }))); });
if (!equal(({ const Value t87297 = get(G.body2_5558, NM(18), SITE(56382)); ({ const Value t87298[] = {TX(5018)}; invoke(t87297, NM(2345), SITE(56383), t87298, uint32_t(1)); }); }), off3_43174)) {
{
(void)({ const Value t87299 = get(G.body2_5558, NM(18), SITE(56384)); ({ const Value t87300[] = {TX(5018), off3_43174}; invoke(t87299, NM(19), SITE(56385), t87300, uint32_t(2)); }); });
(void)({ Value t87303 = G.tour_5829; ({ const double t87302 = ({ const double t87301 = 0.0; set(G.strip4_5576, NM(1670), Value(t87301), SITE(56386)); t87301; }); set(t87303, NM(1670), Value(t87302), SITE(56387)); t87302; }); });
}
}
}
if (less(get(G.EYE_75, NM(30), SITE(56388)), Value(0.0), 1)) {
({ const Value t87304 = G.EYE_75; const Value t87306 = get(t87304, NM(30), SITE(56389)); const double t87307 = (num(t87306) - 1.0); set(t87304, NM(30), Value(t87307), SITE(56390)); t87307; });
}
{
(void)({ Value t87309 = G.EYE_75; ({ const bool t87308 = equal(get(G.S36_5584, NM(1019), SITE(56391)), TX(38)); set(t87309, NM(1784), Value(t87308), SITE(56392)); t87308; }); });
Value run9_43175 = ({ const Value t87310 = get(G.EYE_75, NM(1784), SITE(56393)); !truthy(t87310) ? t87310 : Value((equal(get(t_43163->v, NM(1756), SITE(56394)), Value(1.0)) || equal(get(t_43163->v, NM(1756), SITE(56395)), Value(2.0)))); }); double e_43176 = Jmin(1.0, Jmax(0.0, num(({ Value t87311 = get(G.EYE_75, NM(101), SITE(56396)); add(t87311, Value(((truthy(run9_43175) ? dt_43162 : (-dt_43162)) * 4.0))); }))));
(void)({ const double t87312 = e_43176; set(G.EYE_75, NM(101), Value(t87312), SITE(56397)); t87312; });
if (!equal(({ const Value t87313 = get(G.body2_5558, NM(18), SITE(56398)); ({ const Value t87314[] = {TX(2896)}; invoke(t87313, NM(2345), SITE(56399), t87314, uint32_t(1)); }); }), run9_43175)) {
(void)({ const Value t87315 = get(G.body2_5558, NM(18), SITE(56400)); ({ const Value t87316[] = {TX(2896), run9_43175}; invoke(t87315, NM(19), SITE(56401), t87316, uint32_t(2)); }); });
}
}
{
Value l_43177 = get(G.SEEN_140, NM(257), SITE(56402)); double to_43178 = ((!equal(get(G.S36_5584, NM(1019), SITE(56403)), TX(2201)) && less(get(G.lamps2_5704, NM(450), SITE(56404)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t87319 = ((std::fabs((to_43178 - num(get(l_43177, NM(101), SITE(56408))))) < 0.01) ? Value(to_43178) : ({ Value t87318 = get(l_43177, NM(101), SITE(56405)); add(t87318, Value(({ double t87317 = (less(Value(to_43178), get(l_43177, NM(101), SITE(56406)), 1) ? 1.0 : (-1.0)); (t87317 * Jmin(std::fabs((to_43178 - num(get(l_43177, NM(101), SITE(56407))))), (dt_43162 / 0.3))); }))); })); set(l_43177, NM(101), t87319, SITE(56409)); t87319; });
(void)({ const Value t87321 = ({ const Value t87320 = (equal(get(G.S36_5584, NM(1019), SITE(56413)), TX(2787)) ? get(G.tour_5829, NM(490), SITE(56410)) : (equal(get(G.S36_5584, NM(1019), SITE(56412)), TX(38)) ? get(G.strip4_5576, NM(490), SITE(56411)) : null)); truthy(t87320) ? t87320 : call(G.noon_293, undefined, nullptr, uint32_t(0)); }); set(l_43177, NM(490), t87321, SITE(56414)); t87321; });
if (truthy(({ const bool t87324 = ({ Value t87323 = G.nightI_5702; !equal(t87323, ({ const Value t87322[] = {get(G.S36_5584, NM(110), SITE(56415))}; call(G.bodyOf_89, undefined, t87322, uint32_t(1)); })); }); !t87324 ? Value(t87324) : G.panels_5701; }))) {
{
(void)(G.nightI_5702 = ({ const Value t87325[] = {get(G.S36_5584, NM(110), SITE(56416))}; call(G.bodyOf_89, undefined, t87325, uint32_t(1)); }));
(void)({ const Value t87326 = global(NM(50), SITE(56417)); ({ const Value t87327[] = {l_43177, ({ const Value t87328[] = {G.nightI_5702}; call(G.nightOf_5703, undefined, t87328, uint32_t(1)); })}; invoke(t87326, NM(427), SITE(56418), t87327, uint32_t(2)); }); });
}
}
(void)({ const Value t87330 = ({ const Value t87329 = get(G.lamps2_5704, NM(1372), SITE(56419)); !truthy(t87329) ? t87329 : Value(less(get(t_43163->v, NM(1394), SITE(56420)), Value(0.0), 1)); }); set(l_43177, NM(1372), t87330, SITE(56421)); t87330; });
}
(void)({ const Value t87331 = global(NM(50), SITE(56422)); ({ const Value t87332[] = {G.SEEN_140, made(SHAPE(1073), {get(get(get(G.S36_5584, NM(930), SITE(56423)), NM(2117), SITE(56424)), NM(1914), SITE(56425)), Value((!!truthy(get(get(G.S36_5584, NM(2327), SITE(56426)), NM(271), SITE(56427))) && !equal(get(get(G.S36_5584, NM(1034), SITE(56428)), NM(271), SITE(56429)), Value(4.0)))), ({ Value t87333 = listed({TX(1351), TX(3035), TX(1334), TX(5019), TX(3235)}); element(t87333, get(get(G.S36_5584, NM(1034), SITE(56430)), NM(271), SITE(56431))); }), get(G.tach_5570, NM(107), SITE(56432)), get(G.tach_5570, NM(565), SITE(56433))})}; invoke(t87331, NM(427), SITE(56434), t87332, uint32_t(2)); }); });
if (less(get(G.HUD_63, NM(218), SITE(56435)), Value(3.0), 0)) {
{
(void)({ const Value t87334 = G.tach_5570; ({ const Value t87335[] = {t_43163->v, G.SEEN_140, Value(dt_43162)}; invoke(t87334, NM(307), SITE(56436), t87335, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5572, NM(77), SITE(56437)), NM(4), SITE(56438)))) {
(void)({ const Value t87336 = G.mini_5572; ({ const Value t87337[] = {t_43163->v}; invoke(t87336, NM(307), SITE(56439), t87337, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5571, NM(77), SITE(56440)), NM(4), SITE(56441)))) {
(void)({ const Value t87338 = G.chan_5571; ({ const Value t87339[] = {t_43163->v, Value(dt_43162)}; invoke(t87338, NM(307), SITE(56442), t87339, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_5573, NM(77), SITE(56443)), NM(4), SITE(56444)))) {
(void)({ const Value t87340 = G.traces_5573; ({ const Value t87341[] = {t_43163->v}; invoke(t87340, NM(307), SITE(56445), t87341, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5574, NM(77), SITE(56446)), NM(4), SITE(56447)))) {
(void)({ const Value t87342 = G.cyl_5574; ({ const Value t87343[] = {t_43163->v, get(G.host3_5565, NM(2420), SITE(56448))}; invoke(t87342, NM(307), SITE(56449), t87343, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve6_5575, NM(77), SITE(56450)), NM(4), SITE(56451)))) {
(void)({ const Value t87344 = G.curve6_5575; ({ const Value t87345[] = {t_43163->v}; invoke(t87344, NM(307), SITE(56452), t87345, uint32_t(1)); }); });
}
(void)({ const Value t87346 = G.report_205; ({ const Value t87347[] = {TX(5020)}; invoke(t87346, NM(757), SITE(56453), t87347, uint32_t(1)); }); });
if (truthy(({ const Value t87348 = get(get(G.strip4_5576, NM(77), SITE(56454)), NM(4), SITE(56455)); !truthy(t87348) ? t87348 : Value(equal(get(G.S36_5584, NM(1019), SITE(56456)), TX(38))); }))) {
{
(void)({ const Value t87349[] = {Value(function(w6096, "", 0, {Value(reinterpret_cast<uint64_t>(t_43163), 0), Value(dt_43162)}, 2))}; call(G.safely_5883, undefined, t87349, uint32_t(1)); });
(void)({ const Value t87350 = G.report_205; ({ const Value t87351[] = {TX(38)}; invoke(t87350, NM(757), SITE(56457), t87351, uint32_t(1)); }); });
}
}
if (((G.slow4_5863 = (G.slow4_5863 + dt_43162)) > 0.5)) {
{
(void)(G.slow4_5863 = 0.0);
(void)({ Value t87354 = ({ const Value t87352[] = {TX(5023)}; call(G.__5557, undefined, t87352, uint32_t(1)); }); ({ const Value t87353 = glue({TX(5021), Value(Jround((num(get(G.host3_5565, NM(2421), SITE(56458))) * 100.0))), TX(5022)}); set(t87354, NM(2317), t87353, SITE(56459)); t87353; }); });
}
}
return undefined;
}
// function 692
Value w6198(const Call& c) { (void)c;     Value g_43419 = c[0]; 
return element(g_43419, 1.0);
}
// function 1004
Value w6247(const Call& c) { (void)c;   const Value d_43652 = c.fn->held_()[0];  Value n22_43653 = c[0]; Value i_43654 = c[1]; 
return Value((((num(n22_43653) * num(element(get(d_43652, NM(0), SITE(57618)), i_43654))) * M_PI) / 30000.0));
}
// Q2 1553
Value f6301(double m3_43991, Value f3_43992, Value clk2_43698, Value clamp52_43700, Value p_43984, Value R3_43989) { 
Value w_43993 = ({ const Value t89338[] = {Value(((m3_43991 - 34.0) + (68.0 * num(({ const Value t89339[] = {f3_43992}; call(clamp52_43700, undefined, t89339, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89338, uint32_t(1)); });
(void)({ const Value t89340 = p_43984; ({ const Value t89341[] = {R3_43989, Value(2.2), Value(((-108.0) + (std::cos(num(w_43993)) * 27.0))), Value(((-38.0) + (std::sin(num(w_43993)) * 27.0))), Value(((-108.0) + (std::cos(num(w_43993)) * 36.0))), Value(((-38.0) + (std::sin(num(w_43993)) * 36.0)))}; invoke(t89340, NM(48), SITE(58087), t89341, uint32_t(6)); }); });
return undefined;
}
// live 2329
Value w6359(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44418 = c[0]; Value S37_44419 = c[1]; Value D9_44420 = c[2]; Value v_44421 = c[3]; 
Value t_44422 = get(v_44421, NM(122), SITE(58736)); Value N8_44423 = TX(5573); Value hub2_44424 = TX(5574);
(void)({ const Value t90444 = listed({({ const Value t90440[] = {t_44422}; call(oilT2_43702, undefined, t90440, uint32_t(1)); }), ({ const Value t90441[] = {t_44422}; call(volt2_43706, undefined, t90441, uint32_t(1)); }), ({ const Value t90442[] = {t_44422}; call(water5_43703, undefined, t90442, uint32_t(1)); }), ({ const Value t90443[] = {t_44422, D9_44420}; call(fuel2_43704, undefined, t90443, uint32_t(2)); })}); ({ const Value t90445[] = {Value(function(w6360, "", 2, {p_44418, clk2_43698, clamp52_43700, N8_44423, hub2_44424, self}, 2))}; invoke(t90444, NM(21), SITE(58737), t90445, uint32_t(1)); }); });
(void)({ const Value t90446 = p_44418; ({ const Value t90447[] = {get(v_44421, NM(35), SITE(58738)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t90448 = v_44421; ({ const Value t90449[] = {TX(5573), TX(5575)}; invoke(t90448, NM(239), SITE(58739), t90449, uint32_t(2)); }); }), ({ Obj* t90450 = object(2); copyInto(t90450, SANS3_43712); t90450->put(NM(2461), Value(14.0)); Value{t90450}; })}; invoke(t90446, NM(2508), SITE(58740), t90447, uint32_t(6)); }); });
(void)({ const Value t90451 = p_44418; ({ const Value t90452[] = {get(v_44421, NM(899), SITE(58741)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t90453 = v_44421; ({ const Value t90454[] = {TX(5573), TX(5575)}; invoke(t90453, NM(239), SITE(58742), t90454, uint32_t(2)); }); }), ({ Obj* t90455 = object(2); copyInto(t90455, SANS3_43712); t90455->put(NM(2461), Value(32.0)); Value{t90455}; })}; invoke(t90451, NM(2508), SITE(58743), t90452, uint32_t(6)); }); });
for (Walk t90456(listed({listed({Value(66.0), ({ const Value t90458[] = {Value(((-128.0) + (254.0 * num(f6262(v_44421, f6258(D9_44420, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90458, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t90459 = p_44418; ({ const Value t90460[] = {S37_44419, get(v_44421, NM(0), SITE(58744))}; invoke(t90459, NM(1385), SITE(58745), t90460, uint32_t(2)); }); })})})); t90456.next();) { const Value t90457 = listOf(t90456.now()); Value X_44430 = element(t90457, 0.0); Value w_44431 = element(t90457, 1.0);
{
(void)({ const Value t90461 = p_44418; ({ const Value t90462[] = {X_44430, Value(6.0), w_44431, TX(5207), Value(48.0), Value(3.0), N8_44423, Value(0.0)}; invoke(t90461, NM(552), SITE(58746), t90462, uint32_t(8)); }); });
(void)({ const Value t90463 = p_44418; ({ const Value t90464[] = {X_44430, Value(6.0), Value(7.4), hub2_44424}; invoke(t90463, NM(231), SITE(58747), t90464, uint32_t(4)); }); });
(void)({ const Value t90465 = p_44418; ({ const Value t90466[] = {X_44430, Value(6.0), Value(7.4), Value(1.0), TX(5576)}; invoke(t90465, NM(47), SITE(58748), t90466, uint32_t(5)); }); });
}
}
return undefined;
}
// tape2 2473
Value f6372(Value s2_44524, Value x_44525, Value y_44526, double w_44527, Value p_44517) { if (missing(w_44527)) w_44527 = 40.0; 
if (((6.0 * num(get(p_44517, NM(135), SITE(58885)))) <= 5.0)) {
{
Value k_44528 = element(made(SHAPE(1143), {TX(5615), TX(5616), TX(204)}), s2_44524);
if (truthy(k_44528)) {
(void)({ const Value t90714 = p_44517; ({ const Value t90715[] = {k_44528, (equal(s2_44524, TX(5614)) ? x_44525 : add(x_44525, Value(10.0))), (equal(s2_44524, TX(5614)) ? add(y_44526, Value(4.0)) : Value((num(y_44526) - 15.4))), Value((8.6 / num(get(p_44517, NM(135), SITE(58886))))), TX(5617)}; invoke(t90714, NM(379), SITE(58887), t90715, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t90716 = p_44517; ({ const Value t90717[] = {Value((num(x_44525) - (w_44527 / 2.0))), Value((num(y_44526) - 4.6)), Value(w_44527), Value(9.2), Value(1.0), TX(5325), TX(5364), Value(0.5)}; invoke(t90716, NM(82), SITE(58888), t90717, uint32_t(8)); }); });
(void)({ const Value t90718 = p_44517; ({ const Value t90719[] = {s2_44524, x_44525, y_44526, Value(6.0), TX(5617), made(SHAPE(1144), {TX(5618), Value(700.0), Value((w_44527 - 5.0)), Value(5.0)})}; invoke(t90718, NM(596), SITE(58889), t90719, uint32_t(6)); }); });
return undefined;
}
// function 2636
Value w6385(const Call& c) { (void)c;   const Value p_44608 = c.fn->held_()[0];  const Value t90952 = listOf(c[0]); Value c2_44621 = element(t90952, 0.0); Value on13_44622 = element(t90952, 1.0); Value i_44623 = c[1]; 
Value X_44624 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_44623); Value y_44625 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_44623);
(void)({ const Value t90953 = p_44608; ({ const Value t90954[] = {X_44624, y_44625, Value(4.0), (truthy(on13_44622) ? c2_44621 : TX(5658))}; invoke(t90953, NM(231), SITE(59028), t90954, uint32_t(4)); }); });
(void)({ const Value t90955 = p_44608; ({ const Value t90956[] = {X_44624, y_44625, Value(4.0), Value(0.7), TX(5566)}; invoke(t90955, NM(47), SITE(59029), t90956, uint32_t(5)); }); });
return undefined;
}
// function 2668
Value w6388(const Call& c) { (void)c;     Value q2_44634 = c[0]; 
return listed({element(q2_44634, 0.0), element(q2_44634, 1.0), add(element(q2_44634, 5.0), Value(2.0))});
}
// Y 3978
double f6466(double i_45144, double T4_45132, Value q2_45139, double ih_45131, Value jit_45122, Value py2_45109, Box* h4_45110) { 
return ({ double t92042 = (T4_45132 + (num(element(q2_45139, ((i_45144 * 2.0) + 1.0))) * ih_45131)); (t92042 + (truthy(jit_45122) ? ({ double t92041 = (std::cos(num(add(Value((i_45144 * 5.1)), py2_45109))) * num(jit_45122)); (t92041 * num(h4_45110->v)); }) : 0.0)); });
}
// lamp 4368
Value w6504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45422 = c[0]; Value py2_45423 = c[1]; Value r_45424 = c[2]; Value c2_45425 = c[3]; Value on13_45426 = c[4]; Value t92522 = c[5]; if (t92522.undef()) t92522 = TX(5778); Box* rim4_45427 = box(t92522); 
Value off3_45428 = (truthy(get(self, NM(326), SITE(60003))) ? TX(5779) : TX(5285));
if (truthy(get(self, NM(326), SITE(60004)))) {
(void)(rim4_45427->v = TX(5160));
}
if (truthy(({ const Value t92523 = on13_45426; !truthy(t92523) ? t92523 : get(self, NM(94), SITE(60005)); }))) {
(void)({ const Value t92524 = get(self, NM(94), SITE(60006)); ({ const Value t92525[] = {Value(function(w6505, "", 0, {px3_45422, py2_45423, r_45424, c2_45425, on13_45426, Value(reinterpret_cast<uint64_t>(rim4_45427), 0), self}, 2))}; invoke(t92524, NM(2), SITE(60007), t92525, uint32_t(1)); }); });
}
if (truthy(on13_45426)) {
{
(void)({ const double t92526 = 0.22; set(get(self, NM(7), SITE(60008)), NM(45), Value(t92526), SITE(60009)); t92526; });
(void)({ const Value t92527 = self; ({ const Value t92528[] = {px3_45422, py2_45423, Value((num(r_45424) * 2.0)), c2_45425}; invoke(t92527, NM(231), SITE(60010), t92528, uint32_t(4)); }); });
(void)({ const double t92529 = 1.0; set(get(self, NM(7), SITE(60011)), NM(45), Value(t92529), SITE(60012)); t92529; });
}
}
(void)({ const Value t92530 = self; ({ const Value t92531[] = {px3_45422, py2_45423, Value((num(r_45424) * 1.18)), rim4_45427->v}; invoke(t92530, NM(231), SITE(60013), t92531, uint32_t(4)); }); });
(void)({ const Value t92532 = self; ({ const Value t92533[] = {px3_45422, py2_45423, r_45424, (truthy(on13_45426) ? c2_45425 : off3_45428)}; invoke(t92532, NM(231), SITE(60014), t92533, uint32_t(4)); }); });
if (truthy(on13_45426)) {
(void)({ const Value t92534 = self; ({ const Value t92535[] = {Value((num(px3_45422) - (num(r_45424) * 0.25))), Value((num(py2_45423) - (num(r_45424) * 0.3))), Value((num(r_45424) * 0.3)), TX(4503)}; invoke(t92534, NM(231), SITE(60015), t92535, uint32_t(4)); }); });
}
return undefined;
}
// screw 4487
Value w6530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 6219
Value w6696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46303 = c[0]; Value S37_46304 = c[1]; Value D9_46305 = c[2]; Value v_46306 = c[3]; 
(void)({ const Value t95287[] = {Value(38.0), Value(function(w6697, "", 2, {v_46306, S37_46304, p_46303, self}, 2))}; call(G.rowOf_137, undefined, t95287, uint32_t(2)); });
(void)({ const Value t95288 = p_46303; ({ const Value t95289[] = {get(v_46306, NM(899), SITE(61762)), Value((-2.0)), Value(5.0), Value(38.0), TX(6271), TX(6272), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t95288, NM(1068), SITE(61763), t95289, uint32_t(7)); }); });
(void)({ const Value t95290 = p_46303; ({ const Value t95291[] = {get(v_46306, NM(2517), SITE(61764)), Value(54.0), Value(18.0), Value(9.0), TX(6273), made(SHAPE(1115), {Value(24.0)})}; invoke(t95290, NM(37), SITE(61765), t95291, uint32_t(6)); }); });
(void)({ const Value t95292 = p_46303; ({ const Value t95293[] = {get(v_46306, NM(35), SITE(61766)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t95294 = v_46306; ({ const Value t95295[] = {TX(6271), TX(6274)}; invoke(t95294, NM(239), SITE(61767), t95295, uint32_t(2)); }); }), TX(6272)}; invoke(t95292, NM(1068), SITE(61768), t95293, uint32_t(6)); }); });
Value f3_46307 = (truthy(get(v_46306, NM(210), SITE(61771))) ? Value(1.0) : (truthy(get(v_46306, NM(101), SITE(61770))) ? ({ const Value t95296[] = {get(v_46306, NM(122), SITE(61769)), D9_46305}; call(G.fuel_119, undefined, t95296, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t95297 = p_46303; ({ const Value t95298[] = {TX(5131), Value(108.0), Value((-8.0)), Value(8.4), TX(6273)}; invoke(t95297, NM(37), SITE(61772), t95298, uint32_t(5)); }); });
(void)({ const Value t95299[] = {Value(8.0), Value(function(w6698, "", 2, {p_46303, f3_46307}, 2))}; call(G.rowOf_137, undefined, t95299, uint32_t(2)); });
return undefined;
}
// on 7066
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value p_46759 = c[0]; Value v_46760 = c[1]; 
(void)f8(p_46759, 0.0, 0.0, 5.0, ({ Value t96340 = get(v_46760, NM(899), SITE(62759)); (num(t96340) / num(get(v_46760, NM(2552), SITE(62760)))); }), TX(265), TX(6354));
(void)({ const Value t96341 = p_46759; ({ const Value t96342[] = {get(v_46760, NM(899), SITE(62761)), Value(0.0), Value(0.1), Value(2.2), TX(265)}; invoke(t96341, NM(2438), SITE(62762), t96342, uint32_t(5)); }); });
(void)({ const Value t96343 = p_46759; ({ const Value t96344[] = {get(G.U_21, NM(115), SITE(62763)), Value(0.0), Value(2.7), Value(1.05), TX(5859)}; invoke(t96343, NM(2553), SITE(62764), t96344, uint32_t(5)); }); });
return undefined;
}
// function 8204
Value w6921(const Call& c) { (void)c;     Value a2_47336 = c[0]; Value b_47337 = c[1]; 
return add(a2_47336, b_47337);
}
// function 8236
Value w6928(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_47356 = c[0]; 
if (!truthy(get(r_47356, NM(1215), SITE(64261)))) {
throw Thrown{get(r_47356, NM(2635), SITE(64262))};
}
(void)({ const double t97885 = 0.0; set(self, NM(2574), Value(t97885), SITE(64263)); t97885; });
return undefined;
}
// span 8314
Value w6937(const Call& c) { (void)c;     Value map_47369 = c[0]; Value from3_47370 = c[1]; Value to_47371 = c[2]; Value size2_47372 = c[3]; Value f3_47373 = c[4]; 
double n3_47374 = 0.0; Value a2_47375 = Value(0.0);
{ double k_47376 = std::floor((num(from3_47370) / num(size2_47372)));
for (; ({ double t97945 = k_47376; (t97945 < std::floor((num(to_47371) / num(size2_47372)))); }); (k_47376 = (k_47376 + 1.0))) {
{
(n3_47374 = (n3_47374 + 1.0));
Value q2_47377 = ({ const Value t97946 = map_47369; ({ const Value t97947[] = {Value(k_47376)}; invoke(t97946, NM(176), SITE(64323), t97947, uint32_t(1)); }); });
if (truthy(q2_47377)) {
(void)(a2_47375 = ({ Value t97949 = a2_47375; add(t97949, (truthy(f3_47373) ? ({ const Value t97948[] = {q2_47377}; call(f3_47373, undefined, t97948, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_47374) ? ({ Value t97950 = a2_47375; (num(t97950) / n3_47374); }) : 1.0));
}
// box 9991
Value w7072(const Call& c) { (void)c;     Value L3_48099 = c[0]; 
double a2_48100 = 9.0; double b_48101 = (-9.0); double d_48102 = 9.0; double e_48103 = (-9.0);
for (Walk t99249(L3_48099); t99249.next();) { Value l_48104 = t99249.now();
for (Walk t99250(l_48104); t99250.next();) { const Value t99251 = listOf(t99250.now()); Value x_48105 = element(t99251, 0.0); Value y_48106 = element(t99251, 1.0);
{
(void)(a2_48100 = Jmin(a2_48100, num(x_48105)));
(void)(b_48101 = Jmax(b_48101, num(x_48105)));
(void)(d_48102 = Jmin(d_48102, num(y_48106)));
(void)(e_48103 = Jmax(e_48103, num(y_48106)));
}
}
}
return listed({Value(a2_48100), Value(b_48101), Value(d_48102), Value(e_48103)});
}
// quadraticCurveTo 10966
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48196 = c[0]; Value b_48197 = c[1]; Value x_48198 = c[2]; Value y_48199 = c[3]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48198);
(void)(G.ay_424 = y_48199);
(void)({ const Value t99393[] = {Value((num(add(a2_48196, x_48198)) / 2.0)), Value((num(add(b_48197, y_48199)) / 2.0))}; call(G.see_419, undefined, t99393, uint32_t(2)); });
(void)({ const Value t99394[] = {x_48198, y_48199}; call(G.see_419, undefined, t99394, uint32_t(2)); });
(void)({ const Value t99395 = get(G.P2_406, NM(212), SITE(65416)); ({ const Value t99396[] = {self, a2_48196, b_48197, x_48198, y_48199}; invoke(t99395, NM(226), SITE(65417), t99396, uint32_t(5)); }); });
return undefined;
}
// windowsLit 12596
Value w7238(const Call& c) { (void)c;     Value K_48968 = c[0]; 
return ({ const Value t101242 = K_48968; ({ const Value t101243[] = {({ const Value t101244 = K_48968; ({ const Value t101245[] = {({ const Value t101246 = get(K_48968, NM(171), SITE(66650)); ({ const Value t101247[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t101246, NM(267), SITE(66651), t101247, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t101248 = get(K_48968, NM(171), SITE(66652)); ({ const Value t101249[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t101248, NM(101), SITE(66653), t101249, uint32_t(4)); }); }))))}; invoke(t101244, NM(234), SITE(66654), t101245, uint32_t(3)); }); })}; invoke(t101242, NM(233), SITE(66655), t101243, uint32_t(1)); }); });
}
// zu 12901
Value f7274(Value u_49128, double z0_49101, Value B12_49100) { Globals& G = *now_; 
return ({ const Value t101638[] = {Value(z0_49101), B12_49100, u_49128}; call(G.mix3_223, undefined, t101638, uint32_t(3)); });
}
// hut 13475
Value w7294(const Call& c) { Globals& G = *now_; (void)c;     Value K_49314 = c[0]; Value x_49315 = c[1]; Value y_49316 = c[2]; Value m3_49317 = c[3]; Value seed2_49318 = c[4]; Value mat5_49319 = c[5]; Value stone2_49320 = c[6]; 
const Value t102061 = K_49314; needObject(t102061); Value c2_49321 = get(t102061, NM(128), SITE(67200)); double w_49322 = (6.0 + (3.0 * num(({ const Value t102062[] = {seed2_49318, Value(1.0)}; call(G.hash_226, undefined, t102062, uint32_t(2)); }))));
(void)({ const Value t102063 = get(K_49314, NM(239), SITE(67201)); set(c2_49321, NM(158), t102063, SITE(67202)); t102063; });
(void)({ const double t102064 = (less(m3_49317, Value(3.0), 1) ? 1.0 : 0.7); set(c2_49321, NM(162), Value(t102064), SITE(67203)); t102064; });

(void)({ Value t102066 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_49322), Value(2.4)}), listed({Value(w_49322), Value((-0.3))})}); f7297(t102066, ({ const Value t102065[] = {(truthy(stone2_49320) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_49319, undefined, t102065, uint32_t(1)); }), c2_49321, x_49315, m3_49317, y_49316); });
(void)({ Value t102069 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_49322 - 0.2)), Value(4.3)}), listed({Value((w_49322 + 0.8)), Value(2.2)})}); f7297(t102069, (less(get(K_49314, NM(332), SITE(67204)), Value(0.3), 1) ? ({ const Value t102067[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49319, undefined, t102067, uint32_t(1)); }) : ({ const Value t102068[] = {(truthy(stone2_49320) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_49319, undefined, t102068, uint32_t(1)); })), c2_49321, x_49315, m3_49317, y_49316); });
if (less(m3_49317, Value(1.0), 1)) {
{
(void)({ const Value t102077 = ({ const Value t102070 = K_49314; ({ const Value t102071[] = {({ const Value t102072[] = {K_49314, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t102073 = get(K_49314, NM(171), SITE(67205)); ({ const Value t102074[] = {({ const Value t102075[] = {seed2_49318, Value(2.0)}; call(G.hash_226, undefined, t102075, uint32_t(2)); }), ({ const Value t102076[] = {seed2_49318, Value(3.0)}; call(G.hash_226, undefined, t102076, uint32_t(2)); })}; invoke(t102073, NM(269), SITE(67206), t102074, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102072, uint32_t(3)); })}; invoke(t102070, NM(233), SITE(67207), t102071, uint32_t(1)); }); }); set(c2_49321, NM(25), t102077, SITE(67208)); t102077; });
(void)({ const Value t102078 = c2_49321; ({ const Value t102079[] = {f7295(Value((w_49322 * 0.22)), x_49315, m3_49317), Value(f7296(Value(1.7), y_49316, m3_49317)), Value((0.9 * num(m3_49317))), Value((0.8 * num(m3_49317)))}; invoke(t102078, NM(44), SITE(67209), t102079, uint32_t(4)); }); });
(void)({ const Value t102080 = c2_49321; ({ const Value t102081[] = {f7295(Value((w_49322 * 0.6)), x_49315, m3_49317), Value(f7296(Value(1.8), y_49316, m3_49317)), Value((1.0 * num(m3_49317))), Value((1.8 * num(m3_49317)))}; invoke(t102080, NM(44), SITE(67210), t102081, uint32_t(4)); }); });
if ((!truthy(stone2_49320) && less(m3_49317, Value(3.0), 1))) {
{
(void)({ const Value t102082 = c2_49321; invoke(t102082, NM(159), SITE(67211), nullptr, uint32_t(0)); });
{ double b_49333 = 0.4;
for (; (b_49333 < 2.3); (void)(b_49333 = (b_49333 + 0.4))) {
{
(void)({ const Value t102084 = c2_49321; ({ const Value t102085[] = {f7295(Value(0.0), x_49315, m3_49317), Value(f7296(Value(b_49333), y_49316, m3_49317))}; invoke(t102084, NM(166), SITE(67212), t102085, uint32_t(2)); }); });
(void)({ const Value t102086 = c2_49321; ({ const Value t102087[] = {f7295(Value(w_49322), x_49315, m3_49317), Value(f7296(Value(b_49333), y_49316, m3_49317))}; invoke(t102086, NM(165), SITE(67213), t102087, uint32_t(2)); }); });
}
} }
(void)({ const double t102088 = 0.5; set(c2_49321, NM(162), Value(t102088), SITE(67214)); t102088; });
(void)({ const Value t102089 = c2_49321; invoke(t102089, NM(163), SITE(67215), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_49322);
}
// abbey 15666
Value w7433(const Call& c) { Globals& G = *now_; (void)c;     Value K_50365 = c[0]; Value i_50366 = c[1]; Value T4_50367 = c[2]; 
Value P14_50368 = f126(K_50365, T4_50367, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105262 = T4_50367; ({ const Value t105263[] = {Value(1.0)}; invoke(t105262, NM(126), SITE(69494), t105263, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50369 = element(listed({(less(({ const Value t105264 = T4_50367; ({ const Value t105265[] = {Value(2.0)}; invoke(t105264, NM(126), SITE(69495), t105265, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_50370 = (less(({ const Value t105266 = T4_50367; ({ const Value t105267[] = {Value(3.0)}; invoke(t105266, NM(126), SITE(69496), t105267, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_577 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t105268 = P14_50368; ({ const Value t105269[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_50369, G.TILE_398, Value(3.0)}; invoke(t105268, NM(151), SITE(69497), t105269, uint32_t(8)); }); });
(void)({ const Value t105270 = P14_50368; ({ const Value t105271[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_50366, NM(106), SITE(69498))}; invoke(t105270, NM(254), SITE(69499), t105271, uint32_t(9)); }); });
(void)({ const Value t105272 = P14_50368; ({ const Value t105273[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_50369, G.TILE_398, Value(3.0)}; invoke(t105272, NM(151), SITE(69500), t105273, uint32_t(8)); }); });
(void)({ const Value t105274 = P14_50368; ({ const Value t105275[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_50366, NM(106), SITE(69501)), Value(1.0))}; invoke(t105274, NM(254), SITE(69502), t105275, uint32_t(9)); }); });
(void)({ const Value t105276 = P14_50368; ({ const Value t105277[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_50369, G.TILE_398, Value(0.0)}; invoke(t105276, NM(151), SITE(69503), t105277, uint32_t(8)); }); });
for (Walk t105278(listed({Value((-13.0)), Value(14.0)})); t105278.next();) { Value a2_50371 = t105278.now();
{
(void)({ const Value t105279 = P14_50368; ({ const Value t105280[] = {a2_50371, Value(0.0), Value(9.0), Value(38.0), wall4_50369}; invoke(t105279, NM(82), SITE(69504), t105280, uint32_t(5)); }); });
(void)({ const Value t105281 = P14_50368; ({ const Value t105282[] = {listed({listed({listed({Value((num(a2_50371) - 0.4)), Value(21.0)}), listed({add(a2_50371, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_50371) - 0.4)), Value(31.0)}), listed({add(a2_50371, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50367, NM(235), SITE(69505))))))}; invoke(t105281, NM(246), SITE(69506), t105282, uint32_t(3)); }); });
(void)({ const Value t105283 = P14_50368; ({ const Value t105284[] = {listed({listed({Value((num(a2_50371) - 0.6)), Value(38.0)}), listed({Value((num(a2_50371) - 0.8)), Value(41.0)}), listed({add(a2_50371, Value(1.4)), Value(46.0)}), listed({add(a2_50371, Value(3.0)), Value(47.6)}), listed({add(a2_50371, Value(3.0)), Value(50.0)}), listed({add(a2_50371, Value(4.5)), Value(56.0)}), listed({add(a2_50371, Value(6.0)), Value(50.0)}), listed({add(a2_50371, Value(6.0)), Value(47.6)}), listed({add(a2_50371, Value(7.6)), Value(46.0)}), listed({add(a2_50371, Value(9.8)), Value(41.0)}), listed({add(a2_50371, Value(9.6)), Value(38.0)})}), cap4_50370}; invoke(t105283, NM(245), SITE(69507), t105284, uint32_t(2)); }); });
(void)({ const Value t105285 = P14_50368; ({ const Value t105286[] = {add(a2_50371, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_50366, NM(106), SITE(69508)), a2_50371), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105285, NM(254), SITE(69509), t105286, uint32_t(10)); }); });
(void)({ const Value t105287 = P14_50368; ({ const Value t105288[] = {add(a2_50371, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t105287, NM(231), SITE(69510), t105288, uint32_t(5)); }); });
}
}
(void)({ const Value t105289 = P14_50368; ({ const Value t105290[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_50369}; invoke(t105289, NM(245), SITE(69511), t105290, uint32_t(2)); }); });
(void)({ const Value t105291 = P14_50368; ({ const Value t105292[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t105291, NM(82), SITE(69512), t105292, uint32_t(5)); }); });
(void)({ const Value t105293 = P14_50368; ({ const Value t105294[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_50366, NM(106), SITE(69513)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105293, NM(254), SITE(69514), t105294, uint32_t(10)); }); });
(void)({ const Value t105295 = P14_50368; ({ const Value t105296[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t105295, NM(252), SITE(69515), t105296, uint32_t(3)); }); });
(void)({ const Value t105297 = P14_50368; ({ const Value t105298[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105297, NM(252), SITE(69516), t105298, uint32_t(3)); }); });
(void)({ const Value t105299 = P14_50368; ({ const Value t105300[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105299, NM(252), SITE(69517), t105300, uint32_t(3)); }); });
return undefined;
}
// mat5 16808
Value f7526(Value q2_51102, Value a2_51103, Value css12_51097, Value mixc16_51098, Value K_51095, Value z_51096, Value L3_51099, double dark5_51100) { if (missing(a2_51103)) a2_51103 = Value(1.0); 
return ({ const Value t107366[] = {({ const Value t107367[] = {({ const Value t107368 = K_51095; ({ const Value t107369[] = {z_51096, ({ const Value t107370 = L3_51099; ({ const Value t107371[] = {q2_51102}; invoke(t107370, NM(267), SITE(70730), t107371, uint32_t(1)); }); })}; invoke(t107368, NM(284), SITE(70731), t107369, uint32_t(2)); }); }), get(L3_51099, NM(78), SITE(70732)), Value(dark5_51100)}; call(mixc16_51098, undefined, t107367, uint32_t(3)); }), a2_51103}; call(css12_51097, undefined, t107366, uint32_t(2)); });
}
Value w7526(const Call& c) { (void)c; const Value css12_51097 = c.fn->held_()[0]; const Value mixc16_51098 = c.fn->held_()[1]; const Value K_51095 = c.fn->held_()[2]; const Value z_51096 = c.fn->held_()[3]; const Value L3_51099 = c.fn->held_()[4]; const double dark5_51100 = num(c.fn->held_()[5]); return Value(f7526(c[0], c[1], css12_51097, mixc16_51098, K_51095, z_51096, L3_51099, dark5_51100)); }
// fountain 17244
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value K_51224 = c[0]; Value X_51225 = c[1]; Value z_51226 = c[2]; Value h4_51227 = c[3]; 
double m3_51228 = ({ Value t107552 = get(K_51224, NM(181), SITE(70844)); (num(t107552) / num(add(z_51226, get(K_51224, NM(285), SITE(70845))))); }); Value P14_51229 = f126(K_51224, made(SHAPE(33), {({ const Value t107553 = K_51224; ({ const Value t107554[] = {X_51225, z_51226}; invoke(t107553, NM(296), SITE(70846), t107554, uint32_t(2)); }); }), add(({ const Value t107555 = K_51224; ({ const Value t107556[] = {({ const Value t107557 = get(K_51224, NM(119), SITE(70847)); ({ const Value t107558[] = {X_51225}; invoke(t107557, NM(40), SITE(70848), t107558, uint32_t(1)); }); }), z_51226}; invoke(t107555, NM(297), SITE(70849), t107556, uint32_t(2)); }); }), Value(2.0)), Value(m3_51228), ({ const Value t107559[] = {K_51224}; call(G.near_464, undefined, t107559, uint32_t(1)); }), get(K_51224, NM(239), SITE(70850)), Value(function(w7555, "r", 0, {h4_51227}, 2))}), undefined);
(void)({ const Value t107560 = P14_51229; ({ const Value t107561[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107560, NM(82), SITE(70851), t107561, uint32_t(5)); }); });
(void)({ const Value t107562 = P14_51229; ({ const Value t107563[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t107562, NM(255), SITE(70852), t107563, uint32_t(5)); }); });
(void)({ const Value t107564 = P14_51229; ({ const Value t107565[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107564, NM(82), SITE(70853), t107565, uint32_t(5)); }); });
(void)({ const Value t107566 = P14_51229; ({ const Value t107567[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_51228)))}; invoke(t107566, NM(246), SITE(70854), t107567, uint32_t(3)); }); });
(void)({ const Value t107568 = P14_51229; ({ const Value t107569[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t107568, NM(245), SITE(70855), t107569, uint32_t(2)); }); });
(void)({ const Value t107570 = P14_51229; ({ const Value t107571[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107570, NM(245), SITE(70856), t107571, uint32_t(2)); }); });
(void)({ const Value t107572 = P14_51229; ({ const Value t107573[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107572, NM(231), SITE(70857), t107573, uint32_t(4)); }); });
if (less(get(get(K_51224, NM(120), SITE(70858)), NM(104), SITE(70859)), Value(1.0), 1)) {
for (Walk t107574(listed({Value((-1.0)), Value(1.0)})); t107574.next();) { Value d_51230 = t107574.now();
{
(void)({ const Value t107575 = get(P14_51229, NM(128), SITE(70860)); invoke(t107575, NM(159), SITE(70861), nullptr, uint32_t(0)); });
(void)({ const Value t107576 = get(P14_51229, NM(128), SITE(70862)); ({ const Value t107577[] = {({ const Value t107578 = P14_51229; ({ const Value t107579[] = {Value((num(d_51230) * 0.5))}; invoke(t107578, NM(83), SITE(70863), t107579, uint32_t(1)); }); }), ({ const Value t107580 = P14_51229; ({ const Value t107581[] = {Value(3.6)}; invoke(t107580, NM(241), SITE(70864), t107581, uint32_t(1)); }); })}; invoke(t107576, NM(166), SITE(70865), t107577, uint32_t(2)); }); });
(void)({ const Value t107582 = get(P14_51229, NM(128), SITE(70866)); ({ const Value t107583[] = {({ const Value t107584 = P14_51229; ({ const Value t107585[] = {Value((num(d_51230) * 1.7))}; invoke(t107584, NM(83), SITE(70867), t107585, uint32_t(1)); }); }), ({ const Value t107586 = P14_51229; ({ const Value t107587[] = {Value(3.8)}; invoke(t107586, NM(241), SITE(70868), t107587, uint32_t(1)); }); }), ({ const Value t107588 = P14_51229; ({ const Value t107589[] = {Value((num(d_51230) * 2.1))}; invoke(t107588, NM(83), SITE(70869), t107589, uint32_t(1)); }); }), ({ const Value t107590 = P14_51229; ({ const Value t107591[] = {Value(1.1)}; invoke(t107590, NM(241), SITE(70870), t107591, uint32_t(1)); }); })}; invoke(t107582, NM(212), SITE(70871), t107583, uint32_t(4)); }); });
(void)({ Value t107597 = get(P14_51229, NM(128), SITE(70876)); ({ const Value t107596 = ({ const Value t107592 = K_51224; ({ const Value t107593[] = {({ const Value t107594 = K_51224; ({ const Value t107595[] = {get(get(K_51224, NM(171), SITE(70872)), NM(274), SITE(70873)), G.WHITE2_393, Value(0.5)}; invoke(t107594, NM(234), SITE(70874), t107595, uint32_t(3)); }); }), Value(0.7)}; invoke(t107592, NM(233), SITE(70875), t107593, uint32_t(2)); }); }); set(t107597, NM(158), t107596, SITE(70877)); t107596; }); });
(void)({ const double t107598 = 1.2; set(get(P14_51229, NM(128), SITE(70878)), NM(162), Value(t107598), SITE(70879)); t107598; });
(void)({ const Value t107599 = get(P14_51229, NM(128), SITE(70880)); invoke(t107599, NM(163), SITE(70881), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// warm3 17797
Value w7593(const Call& c) { (void)c;     Value K_51310 = c[0]; 
return Value(less(get(get(K_51310, NM(120), SITE(71000)), NM(104), SITE(71001)), Value(11.0), 1));
}
// one2 17798
Value w7594(const Call& c) { (void)c;     Value K_51311 = c[0]; Value q2_51312 = c[1]; Value d_51313 = c[2]; Value o_51314 = c[3]; Value t107737 = c[4]; if (t107737.undef()) t107737 = Value(0.0); Value i_51315 = t107737; 
return ({ const Value t107738 = K_51311; ({ const Value t107739[] = {add(get(q2_51312, NM(77), SITE(71002)), d_51313), get(q2_51312, NM(108), SITE(71003)), ({ Obj* t107740 = object(2); copyInto(t107740, ({ const Value t107741 = K_51311; ({ const Value t107742[] = {add(Value((num(get(q2_51312, NM(110), SITE(71004))) * 3.0)), i_51315)}; invoke(t107741, NM(353), SITE(71005), t107742, uint32_t(1)); }); })); copyInto(t107740, o_51314); Value{t107740}; })}; invoke(t107738, NM(125), SITE(71006), t107739, uint32_t(3)); }); });
}
// terrace 18593
Value w7668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_51795 = c[0]; Value X_51796 = c[1]; 
return ({ const Value t109084[] = {({ const Value t109085[] = {sd_51795, Value(1470.0), Value((num(X_51796) / 520.0))}; call(G.noise_227, undefined, t109085, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_225, undefined, t109084, uint32_t(3)); });
}
// function 20964
Value w7755(const Call& c) { (void)c;   const Value s2_52057 = c.fn->held_()[0]; const Value T4_52056 = c.fn->held_()[1]; const Value me_52058 = c.fn->held_()[2];  Value o2_52061 = c[0]; 
return Value(((((((less(get(o2_52061, NM(114), SITE(72235)), Value(0.0), 1) && !truthy(get(o2_52061, NM(523), SITE(72236)))) && !truthy(get(o2_52061, NM(578), SITE(72237)))) && !truthy(get(o2_52061, NM(2699), SITE(72238)))) && ({ Value t109641 = get(o2_52061, NM(77), SITE(72239)); less(t109641, add(s2_52057, Value(3.0)), 1); })) && ({ double t109642 = (num(get(o2_52061, NM(77), SITE(72240))) - num(s2_52057)); (t109642 < (70.0 + (Jmax(0.0, num(get(T4_52056, NM(167), SITE(72241)))) * 1.6))); })) && (std::fabs((num(get(o2_52061, NM(53), SITE(72242))) - num(me_52058))) < 0.6)));
}
// function 21311
Value w7784(const Call& c) { (void)c;   const Value art2_52133 = c.fn->held_()[0];  Value e_52135 = c[0]; 
return ({ const bool t109832 = less(element(e_52135, 1.0), Value(0.0), 1); !t109832 ? Value(t109832) : ({ const bool t109831 = (!equal(Value(kindOf(element(e_52135, 0.0))), TX(1754)) || !truthy(art2_52133)); t109831 ? Value(t109831) : element(art2_52133, element(e_52135, 0.0)); }); });
}
// function 21836
Value w7844(const Call& c) { (void)c;     Value i_52450 = c[0]; 
return Value((((equal(get(i_52450, NM(56), SITE(73387)), TX(40)) || equal(get(i_52450, NM(56), SITE(73388)), TX(41))) || equal(get(i_52450, NM(56), SITE(73389)), TX(173))) || equal(get(i_52450, NM(56), SITE(73390)), TX(56))));
}
// turn 22198
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52569 = c[0]; 
Value T4_52570 = get(self, NM(830), SITE(73731));
for (Walk t111021(get(T4_52570, NM(183), SITE(73732))); t111021.next();) { Value o_52571 = t111021.now();
if ((!truthy(get(o_52571, NM(523), SITE(73733))) && (std::fabs(({ Value t111022 = get(o_52571, NM(77), SITE(73734)); (num(t111022) - num(get(T4_52570, NM(77), SITE(73735)))); })) < 190.0))) {
{
(void)f502(T4_52570, o_52571, dt_52569);
(void)({ Value t111024 = get(o_52571, NM(608), SITE(73737)); ({ const Value t111023 = get(T4_52570, NM(123), SITE(73736)); set(t111024, NM(53), t111023, SITE(73738)); t111023; }); });
}
}
}
(void)({ Value t111028 = ({ const Value t111026 = T4_52570; Value t111025 = get(t111026, NM(608), SITE(73739)); if (!truthy(t111025)) { t111025 = Value(object()); set(t111026, NM(608), t111025, SITE(73740)); } t111025; }); Value t111029 = get(T4_52570, NM(77), SITE(73741)); Value t111030 = get(({ const Value t111027[] = {T4_52570}; call(G.mine_790, undefined, t111027, uint32_t(1)); }), NM(8), SITE(73742)); f501(t111028, t111029, t111030, Value(1.0), (0.28 * num(get(T4_52570, NM(58), SITE(73743)))), dt_52569, MISSING, undefined, undefined, undefined); });
return undefined;
}
// ask 22648
Value w7927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_52864 = c[0]; 
Value T4_52865 = get(self, NM(830), SITE(74286)); Value s2_52866 = get(T4_52865, NM(77), SITE(74287)); Value v_52867 = get(T4_52865, NM(167), SITE(74288));
if (less(side7_52864, Value(0.0), 1)) {
{
if (equal(get(self, NM(135), SITE(74289)), null)) {
{
bool ok2_52868 = less(get(self, NM(183), SITE(74290)), Value(0.0), 1);
(void)({ const double t111622 = Jmax(0.0, (num(get(self, NM(183), SITE(74291))) - 1.0)); set(self, NM(183), Value(t111622), SITE(74292)); t111622; });
return Value(ok2_52868);
}
}
if (less(get(self, NM(135), SITE(74293)), Value(0.0), 1)) {
{
({ const Value t111623 = self; const Value t111625 = get(t111623, NM(135), SITE(74294)); const double t111626 = (num(t111625) - 1.0); set(t111623, NM(135), Value(t111626), SITE(74295)); t111626; });
return Value(true);
}
}
if (truthy(get(self, NM(382), SITE(74296)))) {
return Value(false);
}
(void)({ const Value t111627 = null; set(self, NM(135), t111627, SITE(74297)); t111627; });
(void)({ const double t111628 = Jmax(0.0, (num(get(self, NM(115), SITE(74298))) - 1.0)); set(self, NM(183), Value(t111628), SITE(74299)); t111628; });
return Value(true);
}
}
if (!equal(get(self, NM(135), SITE(74300)), null)) {
{
if (({ Value t111631 = add(get(self, NM(135), SITE(74301)), Value(1.0)); less(t111631, ({ const Value t111629 = self; ({ const Value t111630[] = {s2_52866, v_52867}; invoke(t111629, NM(1736), SITE(74302), t111630, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t111632 = self; const Value t111634 = get(t111632, NM(135), SITE(74303)); const double t111635 = (num(t111634) + 1.0); set(t111632, NM(135), Value(t111635), SITE(74304)); t111635; });
return Value(true);
}
}
if (({ Value t111636 = get(self, NM(183), SITE(74305)); less(t111636, Value((num(get(self, NM(115), SITE(74306))) - 1.0)), 0); })) {
{
({ const Value t111637 = self; const Value t111639 = get(t111637, NM(183), SITE(74307)); const double t111640 = (num(t111639) + 1.0); set(t111637, NM(183), Value(t111640), SITE(74308)); t111640; });
return Value(true);
}
}
if (!equal(({ const Value t111641 = self; ({ const Value t111642[] = {s2_52866, ({ const Value t111643 = self; ({ const Value t111644[] = {v_52867, Value(1.35)}; invoke(t111643, NM(398), SITE(74309), t111644, uint32_t(2)); }); })}; invoke(t111641, NM(505), SITE(74310), t111642, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t111645 = get(T4_52865, NM(123), SITE(74311)); set(self, NM(1186), t111645, SITE(74312)); t111645; });
return Value(false);
}
}
(void)({ const double t111646 = 0.0; set(self, NM(135), Value(t111646), SITE(74313)); t111646; });
return Value(true);
}
// road 22682
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52869 = c[0]; Value v_52870 = c[1]; Value N8_52871 = c[2]; 
Value T4_52872 = get(self, NM(830), SITE(74314)); Value q2_52873 = get(T4_52872, NM(467), SITE(74315)); Value p_52874 = ((({ Value t111648 = get(T4_52872, NM(123), SITE(74317)); (num(t111648) - num(({ const Value t111647 = get(self, NM(53), SITE(74318)); !t111647.none() ? t111647 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(554), SITE(74316)) : null);
(void)({ const Value t111649 = get(T4_52872, NM(123), SITE(74319)); set(self, NM(53), t111649, SITE(74320)); t111649; });
(void)({ const Value t111650 = q2_52873; set(self, NM(554), t111650, SITE(74321)); t111650; });
if (truthy(({ const Value t111654 = ({ const Value t111652 = p_52874; !truthy(t111652) ? t111652 : Value((std::fabs(({ Value t111651 = get(q2_52873, NM(115), SITE(74322)); (num(t111651) - num(get(p_52874, NM(115), SITE(74323)))); })) > 0.000001)); }); !truthy(t111654) ? t111654 : Value((std::fabs(({ Value t111653 = get(q2_52873, NM(115), SITE(74324)); (num(t111653) - num(get(p_52874, NM(115), SITE(74325)))); })) < 0.9)); }))) {
{
double d2_52877 = ({ Value t111655 = get(q2_52873, NM(115), SITE(74326)); (num(t111655) - num(get(p_52874, NM(115), SITE(74327)))); });
if ((d2_52877 < 0.0)) {
{
Value f3_52878 = ({ const Value t111656[] = {Value((({ Value t111657 = get(T4_52872, NM(924), SITE(74328)); (num(t111657) - num(get(p_52874, NM(115), SITE(74329)))); }) + 1.0))}; call(G.clamp4_222, undefined, t111656, uint32_t(1)); });
(void)({ const Value t111658 = T4_52872; const Value t111660 = get(t111658, NM(924), SITE(74330)); const Value t111661 = add(t111660, Value((d2_52877 * num(f3_52878)))); set(t111658, NM(924), t111661, SITE(74331)); t111661; });
}
} else {
if ((equal(get(self, NM(135), SITE(74332)), Value(0.0)) && !truthy(get(self, NM(382), SITE(74333))))) {
{
(void)({ const Value t111662 = null; set(self, NM(135), t111662, SITE(74334)); t111662; });
(void)({ const double t111663 = Jround((num(get(p_52874, NM(115), SITE(74335))) - 0.01)); set(self, NM(183), Value(t111663), SITE(74336)); t111663; });
}
}
}
}
}
if (!equal(N8_52871, get(self, NM(115), SITE(74337)))) {
{
if (((equal(get(self, NM(135), SITE(74338)), null) && ({ Value t111664 = get(self, NM(183), SITE(74339)); less(t111664, Value((num(N8_52871) - 1.0)), 1); })) && less(N8_52871, get(self, NM(115), SITE(74340)), 0))) {
(void)({ const double t111665 = (num(N8_52871) - 1.0); set(self, NM(183), Value(t111665), SITE(74341)); t111665; });
}
(void)({ const Value t111666 = N8_52871; set(self, NM(115), t111666, SITE(74342)); t111666; });
}
}
if ((equal(get(self, NM(135), SITE(74343)), null) && ({ Value t111667 = get(self, NM(183), SITE(74344)); less(t111667, Value((num(get(q2_52873, NM(115), SITE(74345))) - 0.5)), 1); }))) {
(void)({ const double t111668 = Jmax(0.0, (std::floor(num(add(get(q2_52873, NM(115), SITE(74346)), Value(0.02)))) - 1.0)); set(self, NM(183), Value(t111668), SITE(74347)); t111668; });
}
if (!equal(get(self, NM(135), SITE(74348)), null)) {
{
(void)({ const double t111672 = ({ Value t111671 = get(self, NM(135), SITE(74349)); Jmin(num(t111671), (num(({ const Value t111669 = self; ({ const Value t111670[] = {s2_52869, v_52870}; invoke(t111669, NM(1736), SITE(74350), t111670, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(135), Value(t111672), SITE(74351)); t111672; });
}
}
Value over21_52875 = get(self, NM(2760), SITE(74352)); Value d_52876 = (truthy(over21_52875) ? ({ const Value t111673 = self; ({ const Value t111674[] = {s2_52869, ({ const Value t111675 = self; ({ const Value t111676[] = {v_52870, Value(1.8)}; invoke(t111675, NM(398), SITE(74353), t111676, uint32_t(2)); }); })}; invoke(t111673, NM(505), SITE(74354), t111674, uint32_t(2)); }); }) : null);
(void)({ const Value t111677 = d_52876; set(self, NM(576), t111677, SITE(74355)); t111677; });
if (truthy(get(self, NM(382), SITE(74356)))) {
{
if ((equal(d_52876, null) || less(d_52876, ({ const Value t111678 = self; ({ const Value t111679[] = {v_52870}; invoke(t111678, NM(398), SITE(74357), t111679, uint32_t(1)); }); }), 1))) {
(void)({ const bool t111680 = false; set(self, NM(382), Value(t111680), SITE(74358)); t111680; });
} else {
if (equal(get(self, NM(135), SITE(74359)), null)) {
(void)({ const double t111681 = 0.0; set(self, NM(135), Value(t111681), SITE(74360)); t111681; });
}
}
}
} else {
if ((!equal(d_52876, null) && less(d_52876, ({ const Value t111682 = self; ({ const Value t111683[] = {v_52870}; invoke(t111682, NM(398), SITE(74361), t111683, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t111684 = get(T4_52872, NM(924), SITE(74362)); less(t111684, Value((num(get(q2_52873, NM(115), SITE(74363))) - 0.5)), 1); }) && less(d_52876, Value(Jmax(3.0, (num(v_52870) * 0.3))), 0))) {
{
(void)({ const bool t111685 = true; set(self, NM(382), Value(t111685), SITE(74364)); t111685; });
(void)({ const double t111687 = Jround(Jmax(0.0, ({ Value t111686 = get(T4_52872, NM(924), SITE(74365)); (num(t111686) - num(get(q2_52873, NM(115), SITE(74366)))); }))); set(self, NM(135), Value(t111687), SITE(74367)); t111687; });
}
} else {
if (!equal(get(self, NM(135), SITE(74368)), null)) {
{
(void)({ const Value t111688 = null; set(self, NM(135), t111688, SITE(74369)); t111688; });
(void)({ const double t111690 = Jmax(0.0, (Jmin(num(N8_52871), num(({ const Value t111689[] = {q2_52873, Value(1.0)}; call(G.lanesOf_241, undefined, t111689, uint32_t(2)); }))) - 1.0)); set(self, NM(183), Value(t111690), SITE(74370)); t111690; });
}
}
}
}
}
}
return undefined;
}
// add 23518
Value w7994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53282 = c[0]; Value dir_53283 = c[1]; Value p_53284 = c[2]; Value lane3_53285 = c[3]; Value art2_53286 = c[4]; Value who4_53287 = c[5]; Value prep_53288 = c[6]; 
const Value t112926 = listOf(({ const Value t112925 = who4_53287; truthy(t112925) ? t112925 : ({ const Value t112923 = self; ({ const Value t112924[] = {p_53284}; invoke(t112923, NM(919), SITE(75689), t112924, uint32_t(1)); }); }); })); Value k0_53289 = element(t112926, 0.0); Value f3_53290 = element(t112926, 2.0); Value load_53291 = element(t112926, 3.0); Value own8_53292 = ({ const Value t112928 = ({ const bool t112927 = equal(Value(kindOf(k0_53289)), TX(1754)); !t112927 ? Value(t112927) : art2_53286; }); !truthy(t112928) ? t112928 : element(get(art2_53286, NM(1397), SITE(75690)), k0_53289); }); Value k_53293 = (truthy(own8_53292) ? k0_53289 : (equal(Value(kindOf(k0_53289)), TX(1754)) ? element(G.PLAIN2_821, k0_53289) : k0_53289)); Value rear2_53294 = (equal(k_53293, TX(2572)) ? element(({ const Value t112929[] = {({ const Value t112930 = get(get(self, NM(830), SITE(75691)), NM(2792), SITE(75692)); truthy(t112930) ? t112930 : G.TRAILERS_830; }), ({ const Value t112931 = self; invoke(t112931, NM(1269), SITE(75693), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112929, uint32_t(2)); }), 0.0) : (equal(k_53293, TX(313)) ? ({ Value t112933 = listed({TX(2058), TX(6681), TX(2056), TX(6682)}); element(t112933, double(i32((num(({ const Value t112932 = self; invoke(t112932, NM(1269), SITE(75694), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_53295 = (truthy(own8_53292) ? lengthOf(own8_53292, SITE(75695)) : get(f470(k_53293, rear2_53294), NM(58), SITE(75696))); bool slow5_53296 = ((equal(k_53293, TX(1969)) || equal(k_53293, TX(1798))) || equal(k_53293, TX(1799))); bool lit6_53297 = less(get(self, NM(203), SITE(75697)), Value(0.3), 1); bool wet7_53298 = (less(get(p_53284, NM(103), SITE(75698)), Value(0.3), 1) || less(get(p_53284, NM(104), SITE(75699)), Value(2.0), 0)); bool moto2_53299 = equal(get(p_53284, NM(412), SITE(75700)), TX(174)); Value q__53300 = ({ const Value t112934 = get(self, NM(4), SITE(75701)); ({ const Value t112935[] = {s2_53282}; invoke(t112934, NM(116), SITE(75702), t112935, uint32_t(1)); }); }); Value N8_53301 = ({ const Value t112936[] = {q__53300, dir_53283}; call(G.lanesOf_241, undefined, t112936, uint32_t(2)); });
if (((slow5_53296 && moto2_53299) || (equal(k_53293, TX(1969)) && (wet7_53298 || (lit6_53297 && less(({ const Value t112937 = self; invoke(t112937, NM(1269), SITE(75703), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_53302 = get(get(self, NM(830), SITE(75704)), NM(267), SITE(75705)); Value q0_53303 = ({ const Value t112941 = ({ Value t112939; t112939 = ({ const Value t112940 = get(get(self, NM(830), SITE(75706)), NM(1021), SITE(75707)); if (t112940.none()) goto L112938; element(t112940, k_53293); }); L112938: t112939; }); truthy(t112941) ? t112941 : element(G.COAT_762, k_53293); }); Value paint4_53304 = (truthy(({ const Value t112947 = global(NM(154), SITE(75712)); ({ const Value t112948[] = {q0_53303}; invoke(t112947, NM(1467), SITE(75713), t112948, uint32_t(1)); }); })) ? element(q0_53303, double(i32(({ Value t112943 = ({ const Value t112942 = self; invoke(t112942, NM(1269), SITE(75708), nullptr, uint32_t(0)); }); (num(t112943) * num(lengthOf(q0_53303, SITE(75709)))); })) | i32(0.0))) : ({ const Value t112946 = q0_53303; truthy(t112946) ? t112946 : element(c2_53302, double(i32(({ Value t112945 = ({ const Value t112944 = self; invoke(t112944, NM(1269), SITE(75710), nullptr, uint32_t(0)); }); (num(t112945) * num(lengthOf(c2_53302, SITE(75711)))); })) | i32(0.0))); })); Value o_53305 = made(SHAPE(1352), {k_53293, rear2_53294, Value(!!truthy(own8_53292)), dir_53283, s2_53282, len2_53295, Value((num(f3_53290) * (1.0 + ((slow5_53296 ? 0.1 : 0.13) * (num(({ const Value t112949 = self; invoke(t112949, NM(1269), SITE(75714), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_53285, paint4_53304, (equal(k_53293, TX(313)) ? TX(273) : element(c2_53302, double(i32(({ Value t112951 = ({ const Value t112950 = self; invoke(t112950, NM(1269), SITE(75715), nullptr, uint32_t(0)); }); (num(t112951) * num(lengthOf(c2_53302, SITE(75716)))); })) | i32(0.0)))), (truthy(({ const Value t112956 = ({ const Value t112954 = ({ const Value t112952 = G.CAMP_761; ({ const Value t112953[] = {k_53293}; invoke(t112952, NM(57), SITE(75717), t112953, uint32_t(1)); }); }); !truthy(t112954) ? t112954 : get(get(self, NM(830), SITE(75718)), NM(1076), SITE(75719)); }); !truthy(t112956) ? t112956 : Value(less(({ const Value t112955 = self; invoke(t112955, NM(1269), SITE(75720), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6683) : null), ({ const Value t112957 = G.CAMP_761; ({ const Value t112958[] = {k_53293}; invoke(t112957, NM(57), SITE(75721), t112958, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t112959 = self; invoke(t112959, NM(1269), SITE(75722), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(75723)), Value(0.0), null, Value(0.0), Value((num(({ const Value t112960 = self; invoke(t112960, NM(1269), SITE(75724), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__53300, Value(0.0)});
(void)({ Value t112961 = get(self, NM(830), SITE(75725)); f500(o_53305, k0_53289, t112961, get(self, NM(544), SITE(75726))); });
(void)({ const Value t112963 = ({ const Value t112962 = element(G.VOICE_765, k0_53289); truthy(t112962) ? t112962 : Value(0.0); }); set(o_53305, NM(1357), t112963, SITE(75727)); t112963; });
if (truthy(prep_53288)) {
(void)({ const Value t112964[] = {o_53305}; call(prep_53288, undefined, t112964, uint32_t(1)); });
} else {
if (truthy(({ const Value t112965 = self; ({ const Value t112966[] = {o_53305}; invoke(t112965, NM(2793), SITE(75728), t112966, uint32_t(1)); }); }))) {
{
{ double n3_53307 = 0.0;
for (; truthy(({ const bool t112970 = ((n3_53307 < 6.0) && !truthy(own8_53292)); !t112970 ? Value(t112970) : ({ const Value t112968 = self; ({ const Value t112969[] = {o_53305}; invoke(t112968, NM(2793), SITE(75729), t112969, uint32_t(1)); }); }); })); (n3_53307 = (n3_53307 + 1.0))) {
(void)({ const Value t112978 = ({ Value t112977 = (truthy(({ const Value t112971 = global(NM(154), SITE(75730)); ({ const Value t112972[] = {q0_53303}; invoke(t112971, NM(1467), SITE(75731), t112972, uint32_t(1)); }); })) ? q0_53303 : c2_53302); element(t112977, double(i32(({ Value t112976 = ({ const Value t112973 = self; invoke(t112973, NM(1269), SITE(75732), nullptr, uint32_t(0)); }); (num(t112976) * num(lengthOf((truthy(({ const Value t112974 = global(NM(154), SITE(75733)); ({ const Value t112975[] = {q0_53303}; invoke(t112974, NM(1467), SITE(75734), t112975, uint32_t(1)); }); })) ? q0_53303 : c2_53302), SITE(75735)))); })) | i32(0.0))); }); set(o_53305, NM(267), t112978, SITE(75736)); t112978; });
} }
if (truthy(({ const Value t112982 = ({ const Value t112979 = own8_53292; truthy(t112979) ? t112979 : Value(less(len2_53295, Value(5.6), 1)); }); !truthy(t112982) ? t112982 : ({ const Value t112980 = self; ({ const Value t112981[] = {o_53305}; invoke(t112980, NM(2793), SITE(75737), t112981, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_53306 = ({ const Value t112988 = load_53291; truthy(t112988) ? t112988 : (equal(Value(kindOf(get(get(self, NM(830), SITE(75743)), NM(1437), SITE(75744)))), TX(111)) ? ({ const Value t112983 = get(self, NM(830), SITE(75738)); ({ const Value t112984[] = {k_53293, get(self, NM(939), SITE(75739))}; invoke(t112983, NM(1437), SITE(75740), t112984, uint32_t(2)); }); }) : ({ Value t112986; t112986 = ({ const Value t112987 = get(get(self, NM(830), SITE(75741)), NM(1437), SITE(75742)); if (t112987.none()) goto L112985; element(t112987, k_53293); }); L112985: t112986; })); });
if (truthy(({ const Value t112991 = L3_53306; !truthy(t112991) ? t112991 : Value(({ Value t112990 = ({ const Value t112989 = self; invoke(t112989, NM(1269), SITE(75745), nullptr, uint32_t(0)); }); less(t112990, element(L3_53306, 1.0), 0); })); }))) {
(void)({ const Value t112994 = element(({ const Value t112992[] = {element(L3_53306, 0.0), ({ const Value t112993 = self; invoke(t112993, NM(1269), SITE(75746), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112992, uint32_t(2)); }), 0.0); set(o_53305, NM(570), t112994, SITE(75747)); t112994; });
}
(void)({ const Value t112997 = ({ const Value t112995 = self; ({ const Value t112996[] = {o_53305, s2_53282}; invoke(t112995, NM(2747), SITE(75748), t112996, uint32_t(2)); }); }); set(o_53305, NM(167), t112997, SITE(75749)); t112997; });
for (Walk t112998(({ const Value t113002 = ({ Value t113000; t113000 = ({ const Value t113001 = get(self, NM(72), SITE(75750)); if (t113001.none()) goto L112999; get(t113001, NM(183), SITE(75751)); }); L112999: t113000; }); truthy(t113002) ? t113002 : Value(array()); })); t112998.next();) { Value i_53308 = t112998.now();
{
double x_53309 = ((num(get(i_53308, NM(77), SITE(75752))) - num(s2_53282)) * num(dir_53283));
if (truthy(({ const bool t113009 = ((x_53309 > 0.0) && (x_53309 < ((({ Value t113003 = get(o_53305, NM(167), SITE(75753)); (num(t113003) * num(get(o_53305, NM(167), SITE(75754)))); }) / 4.0) + 25.0))); !t113009 ? Value(t113009) : ({ Value t113005; t113005 = ({ const Value t113008 = ({ const Value t113006 = get(get(self, NM(72), SITE(75755)), NM(470), SITE(75756)); ({ const Value t113007[] = {get(i_53308, NM(77), SITE(75757))}; invoke(t113006, NM(176), SITE(75758), t113007, uint32_t(1)); }); }); if (t113008.none()) goto L113004; get(t113008, NM(1097), SITE(75759)); }); L113004: t113005; }); }))) {
return null;
}
}
}
if ((((less(N8_53301, Value(2.0), 1) && !truthy(lane3_53285)) && !truthy(get(o_53305, NM(593), SITE(75760)))) && less(({ const Value t113010 = self; invoke(t113010, NM(1269), SITE(75761), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t113011 = (lane3_53285 = Value(1.0)); set(o_53305, NM(519), t113011, SITE(75762)); t113011; });
}
if (less(lane3_53285, N8_53301, 3)) {
(void)({ const Value t113012 = (lane3_53285 = Value((num(N8_53301) - 1.0))); set(o_53305, NM(519), t113012, SITE(75763)); t113012; });
}
(void)({ const Value t113015 = ({ const Value t113013 = self; ({ const Value t113014[] = {o_53305, lane3_53285, q__53300}; invoke(t113013, NM(447), SITE(75764), t113014, uint32_t(3)); }); }); set(o_53305, NM(53), t113015, SITE(75765)); t113015; });
(void)({ const Value t113016 = get(o_53305, NM(167), SITE(75766)); set(o_53305, NM(2314), t113016, SITE(75767)); t113016; });
if (!truthy(({ const Value t113017 = self; ({ const Value t113018[] = {o_53305}; invoke(t113017, NM(2749), SITE(75768), t113018, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t113019 = less(N8_53301, Value(2.0), 0); t113019 ? Value(t113019) : lane3_53285; }))) {
return null;
}
(void)({ const double t113020 = 1.0; set(o_53305, NM(519), Value(t113020), SITE(75769)); t113020; });
(void)({ const Value t113023 = ({ const Value t113021 = self; ({ const Value t113022[] = {o_53305, Value(1.0), q__53300}; invoke(t113021, NM(447), SITE(75770), t113022, uint32_t(3)); }); }); set(o_53305, NM(53), t113023, SITE(75771)); t113023; });
if (!truthy(({ const Value t113024 = self; ({ const Value t113025[] = {o_53305}; invoke(t113024, NM(2749), SITE(75772), t113025, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t113026 = get(self, NM(183), SITE(75773)); ({ const Value t113027[] = {o_53305}; invoke(t113026, NM(2), SITE(75774), t113027, uint32_t(1)); }); });
return o_53305;
}
// doze 24926
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value t_53785 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t114635[] = {Value((num(t_53785) * 1.3))}; call(G.sin2_846, undefined, t114635, uint32_t(1)); })))))});
}
// build 26218
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54003 = c[0]; 
if (truthy(get(q2_54003, NM(1215), SITE(77768)))) {
return q2_54003;
}
(void)({ const Value t114999 = ({ const Value t114997[] = {({ const Value t114998[] = {get(q2_54003, NM(6), SITE(77769)), Value(0.55)}; call(G.smooth_883, undefined, t114998, uint32_t(2)); })}; call(G.P5_884, undefined, t114997, uint32_t(1)); }); set(q2_54003, NM(799), t114999, SITE(77770)); t114999; });
if (truthy(get(q2_54003, NM(778), SITE(77771)))) {
{
Value l_54004 = Value(array()); Value n3_54005 = lengthOf(get(q2_54003, NM(6), SITE(77772)), SITE(77773));
{ double i_54007 = 0.0;
for (; less(Value(i_54007), n3_54005, 0); (i_54007 = (i_54007 + 1.0))) {
{
Value a2_54008 = ({ Value t115001 = get(q2_54003, NM(6), SITE(77774)); element(t115001, i_54007); }); Value b_54009 = ({ Value t115002 = get(q2_54003, NM(6), SITE(77775)); element(t115002, Jmod((i_54007 + 1.0), num(n3_54005))); }); Value d_54010 = ({ const Value t115003[] = {Value(({ Value t115004 = element(b_54009, 0.0); (num(t115004) - num(element(a2_54008, 0.0))); })), Value(({ Value t115005 = element(b_54009, 1.0); (num(t115005) - num(element(a2_54008, 1.0))); }))}; call(G.hypot3_875, undefined, t115003, uint32_t(2)); }); Value k_54011 = ({ const Value t115006[] = {Value(1.0), Value(Jround((num(d_54010) / (0.115 / (less(get(q2_54003, NM(778), SITE(77776)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_871, undefined, t115006, uint32_t(2)); });
{ double e_54012 = 0.0;
for (; less(Value(e_54012), k_54011, 0); (e_54012 = (e_54012 + 1.0))) {
(void)({ const Value t115008 = l_54004; ({ const Value t115009[] = {listed({({ const Value t115010[] = {element(a2_54008, 0.0), element(b_54009, 0.0), Value((e_54012 / num(k_54011)))}; call(G.mix3_223, undefined, t115010, uint32_t(3)); }), ({ const Value t115011[] = {element(a2_54008, 1.0), element(b_54009, 1.0), Value((e_54012 / num(k_54011)))}; call(G.mix3_223, undefined, t115011, uint32_t(3)); })})}; invoke(t115008, NM(2), SITE(77777), t115009, uint32_t(1)); }); });
} }
}
} }
Value s2_54006 = glue({TX(1643), ({ const Value t115012 = element(element(l_54004, 0.0), 0.0); ({ const Value t115013[] = {Value(3.0)}; invoke(t115012, NM(174), SITE(77778), t115013, uint32_t(1)); }); }), TX(197), ({ const Value t115014 = element(element(l_54004, 0.0), 1.0); ({ const Value t115015[] = {Value(3.0)}; invoke(t115014, NM(174), SITE(77779), t115015, uint32_t(1)); }); })});
{ double i_54013 = 0.0;
for (; ({ double t115017 = i_54013; less(Value(t115017), lengthOf(l_54004, SITE(77780)), 0); }); (i_54013 = (i_54013 + 1.0))) {
{
Value a2_54014 = element(l_54004, i_54013); Value b_54015 = element(l_54004, ({ double t115018 = (i_54013 + 1.0); Jmod(t115018, num(lengthOf(l_54004, SITE(77781)))); })); double r_54016 = (num(({ const Value t115019[] = {Value(({ Value t115020 = element(b_54015, 0.0); (num(t115020) - num(element(a2_54014, 0.0))); })), Value(({ Value t115021 = element(b_54015, 1.0); (num(t115021) - num(element(a2_54014, 1.0))); }))}; call(G.hypot3_875, undefined, t115019, uint32_t(2)); })) * 0.62);
(void)(s2_54006 = ({ Value t115030 = s2_54006; add(t115030, glue({TX(6696), ({ const Value t115022 = Value(r_54016); ({ const Value t115023[] = {Value(3.0)}; invoke(t115022, NM(174), SITE(77782), t115023, uint32_t(1)); }); }), TX(197), ({ const Value t115024 = Value(r_54016); ({ const Value t115025[] = {Value(3.0)}; invoke(t115024, NM(174), SITE(77783), t115025, uint32_t(1)); }); }), TX(6697), ({ const Value t115026 = element(b_54015, 0.0); ({ const Value t115027[] = {Value(3.0)}; invoke(t115026, NM(174), SITE(77784), t115027, uint32_t(1)); }); }), TX(197), ({ const Value t115028 = element(b_54015, 1.0); ({ const Value t115029[] = {Value(3.0)}; invoke(t115028, NM(174), SITE(77785), t115029, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t115032 = ({ const Value t115031[] = {add(s2_54006, TX(3696))}; call(G.P5_884, undefined, t115031, uint32_t(1)); }); set(q2_54003, NM(799), t115032, SITE(77786)); t115032; });
}
}
(void)({ const Value t115035 = ({ const Value t115033[] = {({ const Value t115034[] = {get(q2_54003, NM(183), SITE(77787)), Value(0.55)}; call(G.smooth_883, undefined, t115034, uint32_t(2)); })}; call(G.P5_884, undefined, t115033, uint32_t(1)); }); set(q2_54003, NM(200), t115035, SITE(77788)); t115035; });
return ({ ({ const bool t115036 = true; set(q2_54003, NM(1215), Value(t115036), SITE(77789)); t115036; }); (q2_54003); });
}
// macaqueWalk 28665
Value w8213(const Call& c) { (void)c;      
return Value(0.4);
}
// veil 28742
Value w8224(const Call& c) { (void)c;     Value c2_54148 = c[0]; Value q2_54149 = c[1]; 
if (!truthy(get(q2_54149, NM(836), SITE(77895)))) {
{
Value H6_54150 = get(q2_54149, NM(428), SITE(77896)); Value g_54151 = ({ const Value t115245 = ({ const Value t115243 = c2_54148; ({ const Value t115244[] = {Value(0.0), Value(0.0), Value(0.0), H6_54150}; invoke(t115243, NM(265), SITE(77897), t115244, uint32_t(4)); }); }); set(q2_54149, NM(836), t115245, SITE(77898)); t115245; });
(void)({ const Value t115246 = g_54151; ({ const Value t115247[] = {Value(0.0), TX(6703)}; invoke(t115246, NM(43), SITE(77899), t115247, uint32_t(2)); }); });
(void)({ const Value t115248 = g_54151; ({ const Value t115249[] = {Value(0.42), TX(6704)}; invoke(t115248, NM(43), SITE(77900), t115249, uint32_t(2)); }); });
(void)({ const Value t115250 = g_54151; ({ const Value t115251[] = {Value(0.62), TX(6705)}; invoke(t115250, NM(43), SITE(77901), t115251, uint32_t(2)); }); });
(void)({ const Value t115252 = g_54151; ({ const Value t115253[] = {Value(1.0), TX(6706)}; invoke(t115252, NM(43), SITE(77902), t115253, uint32_t(2)); }); });
}
}
return get(q2_54149, NM(836), SITE(77903));
}
// x 29177
double f8246(Value i_54242, Value n3_54234, double m3_54236) { Globals& G = *now_; 
return ({ double t115405 = (({ Value t115404 = add(Value((num(n3_54234) * m3_54236)), i_54242); (num(t115404) - G.PAD_976); }) + 0.5); (t115405 * G.STEP3_975); });
}
// function 29648
Value w8327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54510 = c[0]; 
return Value(!truthy(({ const Value t115969 = ({ const Value t115968 = get(self, NM(873), SITE(78463)); invoke(t115968, NM(270), SITE(78464), nullptr, uint32_t(0)); }); ({ const Value t115970[] = {Value(function(w8328, "", 1, {q2_54510}, 2))}; invoke(t115969, NM(55), SITE(78465), t115970, uint32_t(1)); }); })));
}
// at14 30563
Value f8382(Value q2_54703, Value i_54686) { Globals& G = *now_; 
return ({ const Value t116817[] = {i_54686, q2_54703}; call(G.dockAt_680, undefined, t116817, uint32_t(2)); });
}
// function 30805
Value w8404(const Call& c) { (void)c;   const Value b_54825 = c.fn->held_()[0];  Value t_54826 = c[0]; 
return Value(f755(b_54825, get(t_54826, NM(82), SITE(79659)), Value(0.05), Value(0.05)));
}
// function 31348
Value w8442(const Call& c) { (void)c;     Value q2_54946 = c[0]; 
return get(q2_54946, NM(860), SITE(80028));
}
// function 35563
Value w8501(const Call& c) { (void)c;   const Value buy2_55111 = c.fn->held_()[0];   
return get(buy2_55111, NM(860), SITE(80642));
}
// L4 36760
Value w8580(const Call& c) { (void)c;     Value r_55331 = c[0]; Value f3_55332 = c[1]; Value H6_55333 = c[2]; Value T4_55334 = c[3]; Value t120215 = c[4]; if (t120215.undef()) t120215 = Value(0.08); Value g_55335 = t120215; 
return listed({listed({Value((num(r_55331) - num(g_55335))), H6_55333, T4_55334}), listed({r_55331, H6_55333, T4_55334}), listed({Value((num(f3_55332) - num(g_55335))), H6_55333, T4_55334}), listed({f3_55332, H6_55333, T4_55334})});
}
// function 38067
Value w8746(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55886 = c.fn->held_()[0]; const Value k_55887 = c.fn->held_()[1];  Value q2_55889 = c[0]; 
Value o_55890 = ({ const Value t121894[] = {q2_55889}; call(G.hx4_1169, undefined, t121894, uint32_t(1)); }); Value d_55891 = ({ const Value t121895 = K_55886; ({ const Value t121896[] = {({ const Value t121897 = get(K_55886, NM(171), SITE(83299)); ({ const Value t121898[] = {o_55890}; invoke(t121897, NM(267), SITE(83300), t121898, uint32_t(1)); }); }), get(get(K_55886, NM(171), SITE(83301)), NM(78), SITE(83302)), Value((0.25 * num(get(get(K_55886, NM(171), SITE(83303)), NM(203), SITE(83304)))))}; invoke(t121895, NM(234), SITE(83305), t121896, uint32_t(3)); }); });
return ({ const Value t121899 = K_55886; ({ const Value t121900[] = {(truthy(k_55887) ? ({ const Value t121901 = K_55886; ({ const Value t121902[] = {d_55891, listed({Value((num(element(o_55890, 0.0)) * 0.7)), Value((num(element(o_55890, 1.0)) * 0.63)), Value((num(element(o_55890, 2.0)) * 0.52))}), Value(({ double t121903 = (0.8 * num(k_55887)); (t121903 * num(get(get(K_55886, NM(171), SITE(83306)), NM(203), SITE(83307)))); }))}; invoke(t121901, NM(234), SITE(83308), t121902, uint32_t(3)); }); }) : d_55891)}; invoke(t121899, NM(233), SITE(83309), t121900, uint32_t(1)); }); });
}
// rnd 38607
Value w8826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t122693[] = {get(get(self, NM(4), SITE(83708)), NM(106), SITE(83709)), Value(830.0), Value(({ const Value t122694 = self; const Value t122696 = get(t122694, NM(115), SITE(83710)); const double t122697 = (num(t122696) + 1.0); set(t122694, NM(115), Value(t122697), SITE(83711)); t122697; }))}; call(G.hash_226, undefined, t122693, uint32_t(3)); });
}
// dots 39026
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56572 = c[0]; Value x12_56573 = c[1]; Value y02_56574 = c[2]; Value y12_56575 = c[3]; Value g_56576 = c[4]; Value sd_56577 = c[5]; 
Value t_56578 = TX(2);
{ double j_56579 = 0.0; Value y_56580 = y02_56574;
for (; less(y_56580, y12_56575, 0); (void)(y_56580 = ({ Value t123291 = y_56580; add(t123291, Value((num(g_56576) * 0.8))); })), (j_56579 = (j_56579 + 1.0))) {
{ double i_56581 = 0.0; Value x_56582 = add(x02_56572, Value(((double(i32(j_56579) & i32(1.0)) * num(g_56576)) / 2.0)));
for (; less(x_56582, x12_56573, 0); (void)(x_56582 = add(x_56582, g_56576)), (i_56581 = (i_56581 + 1.0))) {
{
Value X_56583 = ({ Value t123296 = x_56582; add(t123296, Value(({ double t123295 = (num(g_56576) * 0.4); (t123295 * (num(({ const Value t123294[] = {sd_56577, Value(i_56581), Value(j_56579)}; call(G.hash_226, undefined, t123294, uint32_t(3)); })) - 0.5)); }))); }); Value Y_56584 = ({ Value t123299 = y_56580; add(t123299, Value(({ double t123298 = (num(g_56576) * 0.3); (t123298 * (num(({ const Value t123297[] = {sd_56577, Value(i_56581), Value(j_56579), Value(2.0)}; call(G.hash_226, undefined, t123297, uint32_t(4)); })) - 0.5)); }))); }); double r_56585 = (num(g_56576) * (0.2 + (0.1 * num(({ const Value t123300[] = {sd_56577, Value(i_56581), Value(j_56579), Value(3.0)}; call(G.hash_226, undefined, t123300, uint32_t(4)); })))));
(void)(t_56578 = ({ Value t123317 = t_56578; add(t123317, glue({TX(1643), ({ const Value t123301 = add(X_56583, Value(r_56585)); ({ const Value t123302[] = {Value(3.0)}; invoke(t123301, NM(174), SITE(84181), t123302, uint32_t(1)); }); }), TX(197), ({ const Value t123303 = Y_56584; ({ const Value t123304[] = {Value(3.0)}; invoke(t123303, NM(174), SITE(84182), t123304, uint32_t(1)); }); }), TX(1894), ({ const Value t123305 = X_56583; ({ const Value t123306[] = {Value(3.0)}; invoke(t123305, NM(174), SITE(84183), t123306, uint32_t(1)); }); }), TX(197), ({ const Value t123307 = add(Y_56584, Value((r_56585 * 0.8))); ({ const Value t123308[] = {Value(3.0)}; invoke(t123307, NM(174), SITE(84184), t123308, uint32_t(1)); }); }), TX(1894), ({ const Value t123309 = Value((num(X_56583) - r_56585)); ({ const Value t123310[] = {Value(3.0)}; invoke(t123309, NM(174), SITE(84185), t123310, uint32_t(1)); }); }), TX(197), ({ const Value t123311 = Y_56584; ({ const Value t123312[] = {Value(3.0)}; invoke(t123311, NM(174), SITE(84186), t123312, uint32_t(1)); }); }), TX(1894), ({ const Value t123313 = X_56583; ({ const Value t123314[] = {Value(3.0)}; invoke(t123313, NM(174), SITE(84187), t123314, uint32_t(1)); }); }), TX(197), ({ const Value t123315 = Value((num(Y_56584) - (r_56585 * 0.8))); ({ const Value t123316[] = {Value(3.0)}; invoke(t123315, NM(174), SITE(84188), t123316, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
} }
return t_56578;
}
// function 40799
Value w8893(const Call& c) { (void)c;   const Value i_56795 = c.fn->held_()[0];  Value t_56796 = c[0]; 
Value m3_56797 = ({ const Value t123723 = t_56796; ({ const Value t123724[] = {regex(TX(6845), "")}; invoke(t123723, NM(1045), SITE(84600), t123724, uint32_t(1)); }); });
if (!truthy(m3_56797)) {
throw Thrown{({ const Value t123725[] = {add(add(add(TX(6846), i_56795), TX(2765)), t_56796)}; call(global(NM(1491), SITE(84601)), undefined, t123725, uint32_t(1)); })};
}
const Value t123733 = listOf(({ const Value t123731 = ({ const Value t123729 = ({ const Value t123727 = ({ const Value t123726 = element(m3_56797, 2.0); invoke(t123726, NM(1056), SITE(84602), nullptr, uint32_t(0)); }); ({ const Value t123728[] = {regex(TX(1388), "")}; invoke(t123727, NM(20), SITE(84603), t123728, uint32_t(1)); }); }); ({ const Value t123730[] = {global(NM(501), SITE(84604))}; invoke(t123729, NM(52), SITE(84605), t123730, uint32_t(1)); }); }); ({ const Value t123732[] = {global(NM(1043), SITE(84606))}; invoke(t123731, NM(16), SITE(84607), t123732, uint32_t(1)); }); })); Value t123734 = element(t123733, 0.0); if (t123734.undef()) t123734 = Value(0.0); Value k_56798 = t123734; Value t123735 = element(t123733, 1.0); if (t123735.undef()) t123735 = Value(10.0); Value reach7_56799 = t123735; Value t123736 = element(t123733, 2.0); if (t123736.undef()) t123736 = Value(1.0); Value soft9_56800 = t123736; Value t123737 = element(t123733, 3.0); if (t123737.undef()) t123737 = Value(0.15); Value a2_56801 = t123737; Value t123738 = element(t123733, 4.0); if (t123738.undef()) t123738 = Value(0.15); Value b_56802 = t123738;
return made(SHAPE(1490), {element(m3_56797, 1.0), k_56798, reach7_56799, (truthy(({ const Value t123739 = regex(TX(1352), ""); ({ const Value t123740[] = {element(m3_56797, 1.0)}; invoke(t123739, NM(210), SITE(84608), t123740, uint32_t(1)); }); })) ? reach7_56799 : soft9_56800), a2_56801, b_56802, element(m3_56797, 3.0)});
}
// lamp2 41160
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56831 = c[0]; Value dim12_56832 = c[1]; 
double up6_56833 = ({ double t123786 = std::sin(({ Value t123785 = ({ const Value t123784[] = {add(f3_56831, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1234, undefined, t123784, uint32_t(3)); }); (num(t123785) * G.RAD3_1233); })); (t123786 / std::sin((48.0 * G.RAD3_1233))); }); Value seen2_56834 = ({ const Value t123787[] = {Value((2.0 * num(f3_56831)))}; call(G.round3_1239, undefined, t123787, uint32_t(1)); }); double coat3_56835 = ({ double t123790 = (0.05 + (0.15 * num(({ const Value t123788[] = {Value(5.0), Value(14.0), f3_56831}; call(G.soft2_1235, undefined, t123788, uint32_t(3)); })))); (t123790 + (0.3 * Jpow(std::sin(({ double t123789 = Jmax(0.0, (num(f3_56831) - 3.0)); (t123789 * G.RAD3_1233); })), 2.0))); });
return listed({({ const Value t123791[] = {Value(({ double t123793 = (coat3_56835 * num(seen2_56834)); (t123793 + (0.08 * num(({ const Value t123792[] = {Value(20.0), Value(70.0), f3_56831}; call(G.soft2_1235, undefined, t123792, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1234, undefined, t123791, uint32_t(3)); }), ({ const Value t123794[] = {Value(({ double t123798 = ((up6_56833 < 1.0) ? (((1.0 - up6_56833) * 0.82) * num(dim12_56832)) : 0.0); (t123798 + ({ double t123797 = (0.1 * (1.0 - num(({ const Value t123795[] = {Value(0.03), Value(0.3), seen2_56834}; call(G.soft2_1235, undefined, t123795, uint32_t(3)); })))); (t123797 * num(({ const Value t123796[] = {Value((-24.0)), Value((-4.0)), f3_56831}; call(G.soft2_1235, undefined, t123796, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1234, undefined, t123794, uint32_t(3)); })});
}
// function 44143
Value w8947(const Call& c) { (void)c;   const Value q2_57043 = c.fn->held_()[0];  Value b_57050 = c[0]; Value i_57051 = c[1]; 
return Value(({ const double t124248 = Jpow(({ double t124247 = ({ Value t124245 = get(b_57050, NM(7), SITE(84832)); (num(t124245) - num(get(element(q2_57043, i_57051), NM(7), SITE(84833)))); }); Jhypot(t124247, ({ Value t124246 = get(b_57050, NM(8), SITE(84834)); (num(t124246) - num(get(element(q2_57043, i_57051), NM(8), SITE(84835)))); })); }), 0.7); truthy(t124248) ? t124248 : 0.000001; }));
}
// function 44775
Value w8992(const Call& c) { (void)c;     Value t_57187 = c[0]; 
return ({ const Value t124501[] = {element(({ const Value t124502 = t_57187; ({ const Value t124503[] = {TX(1)}; invoke(t124502, NM(20), SITE(85003), t124503, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(85002)), undefined, t124501, uint32_t(1)); });
}
// ridge 46139
Value w9028(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1578;
}
// jacket 46184
Value w9068(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1540;
}
// function 46274
Value w9101(const Call& c) { (void)c;     Value a2_57281 = c[0]; Value c2_57282 = c[1]; 
return Value(double(i32(num(({ double t124693 = (num(a2_57281) * 31.0); add(Value(t124693), ({ const Value t124691 = c2_57282; ({ const Value t124692[] = {Value(0.0)}; invoke(t124691, NM(150), SITE(85107), t124692, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// share6 46528
Value f9160(Value q2_57551, Value k0_57413) { 
return ({ const Value t125228 = q2_57551; ({ const Value t125229[] = {Value(function(w9161, "", 2, {k0_57413}, 2))}; invoke(t125228, NM(16), SITE(85355), t125229, uint32_t(1)); }); });
}
// under 49042
Value w9327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58686 = c[0]; 
Value o_58687 = ({ const Value t127612 = get(self, NM(1271), SITE(86804)); truthy(t127612) ? t127612 : Value(object()); });
(void)({ const double t127614 = ({ const double t127613 = 0.0; set(self, NM(2910), Value(t127613), SITE(86805)); t127613; }); set(self, NM(2316), Value(t127614), SITE(86806)); t127614; });
if (truthy(get(o_58687, NM(453), SITE(86807)))) {
return Value(0.0);
}
double mm_58688 = ({ double t127616 = G.DEEP_1459; Jmin(t127616, num(({ const Value t127615 = get(o_58687, NM(1857), SITE(86808)); truthy(t127615) ? t127615 : Value(0.0); }))); });
if (!truthy(get(self, NM(1701), SITE(86809)))) {
{
for (Walk t127617(({ const Value t127618 = self; ({ const Value t127619[] = {Value((num(s2_58686) - 3.0)), add(s2_58686, Value(3.0))}; invoke(t127618, NM(2911), SITE(86810), t127619, uint32_t(2)); }); })); t127617.next();) { Value f3_58689 = t127617.now();
if ((less(s2_58686, get(f3_58689, NM(100), SITE(86811)), 1) && less(s2_58686, get(f3_58689, NM(504), SITE(86812)), 0))) {
(void)(mm_58688 = ({ double t127623 = mm_58688; Jmax(t127623, (({ Value t127622 = get(f3_58689, NM(13), SITE(86813)); (num(t127622) - num(({ const Value t127620 = get(self, NM(119), SITE(86814)); ({ const Value t127621[] = {s2_58686}; invoke(t127620, NM(40), SITE(86815), t127621, uint32_t(1)); }); }))); }) * 1000.0)); }));
}
}
}
}
return Value(mm_58688);
}
// funnel 50041
Value w9411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59077 = c[0]; 
Value q2_59078 = get(get(get(self, NM(4), SITE(87940)), NM(410), SITE(87941)), NM(2892), SITE(87942));
if ((!truthy(q2_59078) || less(get(q2_59078, NM(853), SITE(87943)), Value(0.01), 0))) {
return undefined;
}
const Value t129030 = K_59077; needObject(t129030); Value c2_59079 = get(t129030, NM(128), SITE(87944)); Value css12_59080 = get(t129030, NM(233), SITE(87945)); Value mixc16_59081 = get(t129030, NM(234), SITE(87946)); Value L3_59082 = get(t129030, NM(171), SITE(87947)); Value box10_59083 = get(t129030, NM(82), SITE(87948)); Value time_59084 = get(t129030, NM(123), SITE(87949)); Value WHITE32_59085 = get(t129030, NM(1023), SITE(87950)); Value z_59086 = get(q2_59078, NM(108), SITE(87951)); double m3_59087 = ({ Value t129031 = get(K_59077, NM(181), SITE(87952)); (num(t129031) / num(add(z_59086, get(K_59077, NM(285), SITE(87953))))); }); Value G16_59088 = ({ const Value t129032 = self; ({ const Value t129033[] = {K_59077, get(q2_59078, NM(83), SITE(87954)), z_59086}; invoke(t129032, NM(364), SITE(87955), t129033, uint32_t(3)); }); }); double H6_59089 = Jmax(430.0, ((({ Value t129036 = ({ const Value t129034 = K_59077; ({ const Value t129035[] = {G16_59088, z_59086}; invoke(t129034, NM(297), SITE(87956), t129035, uint32_t(2)); }); }); (num(t129036) - num(get(box10_59083, NM(8), SITE(87957)))); }) + 30.0) / m3_59087)); double tip2_59092 = (H6_59089 * Jpow((1.0 - num(get(q2_59078, NM(853), SITE(87958)))), 1.4)); double slim4_59093 = (1.0 - (0.72 * num(get(q2_59078, NM(344), SITE(87959))))); Value x02_59095 = ({ const Value t129037 = K_59077; ({ const Value t129038[] = {get(q2_59078, NM(83), SITE(87960)), z_59086}; invoke(t129037, NM(296), SITE(87961), t129038, uint32_t(2)); }); });
if ((less(x02_59095, Value((num(get(box10_59083, NM(7), SITE(87962))) - (260.0 * m3_59087))), 0) || less(x02_59095, add(get(K_59077, NM(300), SITE(87963)), Value((260.0 * m3_59087))), 1))) {
return undefined;
}
Value air_59096 = ({ const Value t129039[] = {Value((num(({ const Value t129040 = K_59077; ({ const Value t129041[] = {z_59086}; invoke(t129040, NM(292), SITE(87964), t129041, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_222, undefined, t129039, uint32_t(1)); }); Value cloud2_59097 = ({ const Value t129042[] = {({ const Value t129043[] = {({ const Value t129044[] = {get(L3_59082, NM(13), SITE(87965)), get(L3_59082, NM(78), SITE(87966)), Value(0.34)}; call(mixc16_59081, undefined, t129044, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_59082, NM(263), SITE(87967)))))}; call(mixc16_59081, undefined, t129043, uint32_t(3)); }), get(L3_59082, NM(274), SITE(87968)), Value((num(air_59096) * 0.7))}; call(mixc16_59081, undefined, t129042, uint32_t(3)); }); Value soil_59098 = ({ const Value t129045[] = {({ const Value t129046[] = {get(K_59077, NM(364), SITE(87969)), ({ const Value t129047 = L3_59082; ({ const Value t129048[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t129047, NM(267), SITE(87970), t129048, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_59081, undefined, t129046, uint32_t(3)); }), get(L3_59082, NM(274), SITE(87971)), air_59096}; call(mixc16_59081, undefined, t129045, uint32_t(3)); }); double N8_59099 = 44.0; Value hs_59100 = ({ const Value t129049 = global(NM(154), SITE(87972)); ({ const Value t129050[] = {made(SHAPE(11), {Value((N8_59099 + 1.0))}), Value(function(w9415, "", 2, {Value(tip2_59092), Value(H6_59089), Value(N8_59099)}, 2))}; invoke(t129049, NM(100), SITE(87973), t129050, uint32_t(2)); }); }); Value y12_59102 = f9413(Value(H6_59089), K_59077, G16_59088, z_59086); Value y02_59103 = f9413(Value(tip2_59092), K_59077, G16_59088, z_59086);
(void)({ const Value t129051 = c2_59079; invoke(t129051, NM(31), SITE(87974), nullptr, uint32_t(0)); });
(void)({ const Value t129052 = TX(82); set(c2_59079, NM(156), t129052, SITE(87975)); t129052; });
{
double R3_59117 = (420.0 * m3_59087);
(void)({ const Value t129053 = get(self, NM(167), SITE(87976)); ({ const Value t129054[] = {c2_59079, f9412(Value(H6_59089), K_59077, q2_59078, time_59084, z_59086), add(y12_59102, Value(4.0)), Value((R3_59117 * 1.5)), Value(((62.0 * m3_59087) + 12.0)), ({ const Value t129055[] = {cloud2_59097, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc16_59081, undefined, t129055, uint32_t(3)); }), Value(({ double t129057 = (0.9 * num(({ const Value t129056[] = {get(q2_59078, NM(122), SITE(87977)), Value(0.0), Value(5.0)}; call(G.ease_225, undefined, t129056, uint32_t(3)); }))); (t129057 * (1.0 - (0.6 * num(get(q2_59078, NM(344), SITE(87978)))))); }))}; invoke(t129053, NM(857), SITE(87979), t129054, uint32_t(7)); }); });
}
double dusty2_59104 = ({ Value t129059 = ({ const Value t129058[] = {get(q2_59078, NM(853), SITE(87980)), Value(0.72), Value(1.0)}; call(G.ease_225, undefined, t129058, uint32_t(3)); }); (num(t129059) * (1.0 - (0.5 * num(get(q2_59078, NM(344), SITE(87981)))))); }); Value swarm_59105 = Value(function(w9418, "swarm", 1, {Value(dusty2_59104), css12_59080, mixc16_59081, L3_59082, air_59096, c2_59079, time_59084, q2_59078, Value(slim4_59093), Value(m3_59087), K_59077, z_59086, G16_59088, self}, 2));
Value foot8_59106 = Value(function(w9419, "foot8", 2, {q2_59078, Value(slim4_59093), time_59084, c2_59079, K_59077, z_59086, Value(m3_59087), soil_59098, Value(dusty2_59104), G16_59088, self}, 2));
(void)({ const Value t129060[] = {Value(false), Value(0.8)}; call(foot8_59106, undefined, t129060, uint32_t(2)); });
(void)({ const Value t129061[] = {Value(false)}; call(swarm_59105, undefined, t129061, uint32_t(1)); });
Value g_59107 = ({ const Value t129062 = c2_59079; ({ const Value t129063[] = {Value(0.0), y12_59102, Value(0.0), add(y02_59103, Value(1.0))}; invoke(t129062, NM(265), SITE(87982), t129063, uint32_t(4)); }); });
(void)({ const Value t129064 = g_59107; ({ const Value t129065[] = {Value(0.0), ({ const Value t129066[] = {cloud2_59097, Value(0.0)}; call(css12_59080, undefined, t129066, uint32_t(2)); })}; invoke(t129064, NM(43), SITE(87983), t129065, uint32_t(2)); }); });
(void)({ const Value t129067 = g_59107; ({ const Value t129068[] = {Value(0.12), ({ const Value t129069[] = {cloud2_59097, Value(0.8)}; call(css12_59080, undefined, t129069, uint32_t(2)); })}; invoke(t129067, NM(43), SITE(87984), t129068, uint32_t(2)); }); });
(void)({ const Value t129070 = g_59107; ({ const Value t129071[] = {Value(0.4), ({ const Value t129072[] = {cloud2_59097, Value(0.97)}; call(css12_59080, undefined, t129072, uint32_t(2)); })}; invoke(t129070, NM(43), SITE(87985), t129071, uint32_t(2)); }); });
(void)({ const Value t129073 = g_59107; ({ const Value t129074[] = {Value(0.78), ({ const Value t129075[] = {({ const Value t129076[] = {cloud2_59097, soil_59098, Value(0.25)}; call(mixc16_59081, undefined, t129076, uint32_t(3)); }), Value(0.95)}; call(css12_59080, undefined, t129075, uint32_t(2)); })}; invoke(t129073, NM(43), SITE(87986), t129074, uint32_t(2)); }); });
(void)({ const Value t129077 = g_59107; ({ const Value t129078[] = {Value(1.0), ({ const Value t129079[] = {({ const Value t129080[] = {cloud2_59097, soil_59098, Value(0.6)}; call(mixc16_59081, undefined, t129080, uint32_t(3)); }), Value(0.9)}; call(css12_59080, undefined, t129079, uint32_t(2)); })}; invoke(t129077, NM(43), SITE(87987), t129078, uint32_t(2)); }); });
(void)f9420(1.2, 1.2, 0.14, g_59107, c2_59079, N8_59099, hs_59100, m3_59087, K_59077, q2_59078, time_59084, z_59086, slim4_59093, H6_59089, tip2_59092, G16_59088);
(void)f9420(1.1, 1.1, 0.3, g_59107, c2_59079, N8_59099, hs_59100, m3_59087, K_59077, q2_59078, time_59084, z_59086, slim4_59093, H6_59089, tip2_59092, G16_59088);
(void)f9420(1.0, 1.0, 1.0, g_59107, c2_59079, N8_59099, hs_59100, m3_59087, K_59077, q2_59078, time_59084, z_59086, slim4_59093, H6_59089, tip2_59092, G16_59088);
{ double i_59154 = 0.0;
for (; (i_59154 < 6.0); (i_59154 = (i_59154 + 1.0))) {
(void)({ double t129083 = (0.45 - (0.24 * i_59154)); f9420(t129083, 0.985, 0.055, ({ const Value t129082[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_59080, undefined, t129082, uint32_t(1)); }), c2_59079, N8_59099, hs_59100, m3_59087, K_59077, q2_59078, time_59084, z_59086, slim4_59093, H6_59089, tip2_59092, G16_59088); });
} }
{ double i_59155 = 0.0;
for (; (i_59155 < 5.0); (i_59155 = (i_59155 + 1.0))) {
(void)({ double t129087 = (0.97 - (0.015 * i_59155)); double t129088 = ((-0.1) - (0.17 * i_59155)); f9420(t129087, t129088, 0.05, ({ const Value t129085[] = {({ const Value t129086[] = {get(L3_59082, NM(274), SITE(87988)), WHITE32_59085, Value(0.4)}; call(mixc16_59081, undefined, t129086, uint32_t(3)); })}; call(css12_59080, undefined, t129085, uint32_t(1)); }), c2_59079, N8_59099, hs_59100, m3_59087, K_59077, q2_59078, time_59084, z_59086, slim4_59093, H6_59089, tip2_59092, G16_59088); });
} }
(void)({ const double t129089 = 1.0; set(c2_59079, NM(45), Value(t129089), SITE(87989)); t129089; });
{ double i_59156 = 0.0;
for (; (i_59156 < 11.0); (i_59156 = (i_59156 + 1.0))) {
{
const Value t129091 = listOf(f59(time_59084, Value(0.13), Value(i_59156), Value(87.0))); Value u_59157 = element(t129091, 0.0); Value r_59158 = element(t129091, 1.0); Value sh3_59159 = ({ const Value t129092[] = {Value(1.0)}; call(r_59158, undefined, t129092, uint32_t(1)); });
(void)({ const Value t129099 = ({ const Value t129093[] = {(less(sh3_59159, Value(0.5), 0) ? ({ const Value t129094[] = {cloud2_59097, get(L3_59082, NM(274), SITE(87990)), Value(0.5)}; call(mixc16_59081, undefined, t129094, uint32_t(3)); }) : ({ const Value t129095[] = {cloud2_59097, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc16_59081, undefined, t129095, uint32_t(3)); })), Value(({ double t129098 = (0.16 * num(({ const Value t129096[] = {u_59157, Value(0.0), Value(0.15)}; call(G.ease_225, undefined, t129096, uint32_t(3)); }))); (t129098 * (1.0 - num(({ const Value t129097[] = {u_59157, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t129097, uint32_t(3)); })))); }))}; call(css12_59080, undefined, t129093, uint32_t(2)); }); set(c2_59079, NM(158), t129099, SITE(87991)); t129099; });
(void)({ const double t129102 = Jmax(1.0, ({ double t129101 = ((2.5 + (5.0 * num(({ const Value t129100[] = {Value(2.0)}; call(r_59158, undefined, t129100, uint32_t(1)); })))) * m3_59087); (t129101 * (1.0 + (2.0 * num(u_59157)))); })); set(c2_59079, NM(162), Value(t129102), SITE(87992)); t129102; });
(void)({ const Value t129103 = c2_59079; invoke(t129103, NM(159), SITE(87993), nullptr, uint32_t(0)); });
double h4_59160 = (tip2_59092 + (((H6_59089 * 0.86) - tip2_59092) * num(u_59157)));
if ((h4_59160 < (tip2_59092 + 4.0))) {
continue;
}
double w_59161 = (f9414(Value(h4_59160), q2_59078, slim4_59093, H6_59089, time_59084, tip2_59092) * m3_59087);
{ double e_59162 = 0.0;
for (; (e_59162 <= 6.0); (e_59162 = (e_59162 + 1.0))) {
{
double a2_59163 = (M_PI * (0.06 + ((0.88 * e_59162) / 6.0))); double X_59164 = (num(f9412(Value((h4_59160 + ((34.0 * e_59162) / 6.0))), K_59077, q2_59078, time_59084, z_59086)) - ((std::cos(a2_59163) * w_59161) * 0.93)); Value Y_59165 = add(f9413(Value((h4_59160 + ((34.0 * e_59162) / 6.0))), K_59077, G16_59088, z_59086), Value(((std::sin(a2_59163) * w_59161) * 0.16)));
(void)({ const Value t129105 = c2_59079; const Value t129106 = element(t129105, (truthy(e_59162) ? TX(102) : TX(103))); ({ const Value t129107[] = {Value(X_59164), Y_59165}; call(t129106, t129105, t129107, uint32_t(2)); }); });
}
} }
(void)({ const Value t129108 = c2_59079; invoke(t129108, NM(163), SITE(87994), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129109[] = {Value(true)}; call(swarm_59105, undefined, t129109, uint32_t(1)); });
(void)({ const Value t129110[] = {Value(true), Value(0.9)}; call(foot8_59106, undefined, t129110, uint32_t(2)); });
(void)({ const Value t129111 = get(self, NM(167), SITE(87995)); ({ const Value t129112[] = {c2_59079, ({ const Value t129113 = K_59077; ({ const Value t129114[] = {get(q2_59078, NM(83), SITE(87996)), z_59086}; invoke(t129113, NM(296), SITE(87997), t129114, uint32_t(2)); }); }), Value((num(y02_59103) - (3.0 * m3_59087))), Value(((((num(get(q2_59078, NM(126), SITE(87998))) * 2.4) * slim4_59093) + 34.0) * m3_59087)), Value((((num(get(q2_59078, NM(126), SITE(87999))) * 0.8) + 12.0) * m3_59087)), soil_59098, Value((0.8 * dusty2_59104))}; invoke(t129111, NM(857), SITE(88000), t129112, uint32_t(7)); }); });
(void)({ const Value t129115 = c2_59079; invoke(t129115, NM(38), SITE(88001), nullptr, uint32_t(0)); });
return undefined;
}
// function 50405
Value w9446(const Call& c) { (void)c;   const double w_59350 = num(c.fn->held_()[0]);  Value q2_59352 = c[0]; 
return Value((num(q2_59352) - w_59350));
}
// g 51186
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60100 = c[0]; Value b_60101 = c[1]; Value c2_60102 = c[2]; Value d_60103 = c[3]; Value s2_60104 = restArgs(c, 4); 
Value q2_60105 = ({ const Value t130788 = get(self, NM(7), SITE(89401)); ({ const Value t130789[] = {a2_60100, b_60101, c2_60102, d_60103}; invoke(t130788, NM(265), SITE(89402), t130789, uint32_t(4)); }); });
(void)({ const Value t130790 = s2_60104; ({ const Value t130791[] = {Value(function(w9507, "", 1, {q2_60105}, 2))}; invoke(t130790, NM(21), SITE(89403), t130791, uint32_t(1)); }); });
return q2_60105;
}
// bench 51556
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value p_60243 = c[0]; Value t131186 = c[1]; if (t131186.undef()) t131186 = Value(object()); Value s2_60244 = t131186; 
(void)({ const Value t131187 = p_60243; ({ const Value t131188[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t131187, NM(315), SITE(89623), t131188, uint32_t(3)); }); });
for (Walk t131189(listed({Value(0.06), Value(1.46)})); t131189.next();) { Value a2_60245 = t131189.now();
(void)({ const Value t131190 = p_60243; ({ const Value t131191[] = {a2_60245, Value(0.0), Value(0.08), Value(0.8), G.OLD_1500}; invoke(t131190, NM(126), SITE(89624), t131191, uint32_t(5)); }); });
}
(void)({ const Value t131192 = p_60243; ({ const Value t131193[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7018)}; invoke(t131192, NM(126), SITE(89625), t131193, uint32_t(5)); }); });
(void)({ const Value t131194 = p_60243; ({ const Value t131195[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t131196 = p_60243; ({ const Value t131197[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7019)}), listed({Value(1.0), TX(4238)})}; invoke(t131196, NM(236), SITE(89626), t131197, uint32_t(6)); }); })}; invoke(t131194, NM(126), SITE(89627), t131195, uint32_t(5)); }); });
for (Walk t131198(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t131198.next();) { const Value t131199 = listOf(t131198.now()); Value a2_60246 = element(t131199, 0.0); Value b_60247 = element(t131199, 1.0);
(void)({ const Value t131200 = p_60243; ({ const Value t131201[] = {listed({listed({a2_60246, Value(0.868)}), listed({b_60247, Value(0.866)})}), TX(7020), Value(0.012)}; invoke(t131200, NM(183), SITE(89628), t131201, uint32_t(3)); }); });
}
(void)({ const Value t131202 = p_60243; ({ const Value t131203[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3835)}; invoke(t131202, NM(126), SITE(89629), t131203, uint32_t(5)); }); });
(void)({ const Value t131204 = p_60243; ({ const Value t131205[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1502}; invoke(t131204, NM(112), SITE(89630), t131205, uint32_t(4)); }); });
return undefined;
}
// function 51580
Value w9546(const Call& c) { Globals& G = *now_; (void)c;   const double L3_60258 = num(c.fn->held_()[0]); const Value n3_60255 = c.fn->held_()[1];  Value p2_60259 = c[0]; 
return ({ const Value t131248[] = {p2_60259, Value(L3_60258), (equal(n3_60255, Value(10.0)) ? TX(4077) : TX(4044))}; call(G.spanner_1530, undefined, t131248, uint32_t(3)); });
}
// function 51758
Value w9569(const Call& c) { (void)c;     Value p2_60344 = c[0]; 
(void)({ const Value t131545 = p2_60344; ({ const Value t131546[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7030), Value(1.0)}; invoke(t131545, NM(126), SITE(89818), t131546, uint32_t(6)); }); });
(void)({ const Value t131547 = p2_60344; ({ const Value t131548[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4674), TX(4000), Value(0.01), Value(0.012)}; invoke(t131547, NM(126), SITE(89819), t131548, uint32_t(8)); }); });
(void)({ const Value t131549 = p2_60344; ({ const Value t131550[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7091), Value(0.0)}; invoke(t131549, NM(216), SITE(89820), t131550, uint32_t(6)); }); });
return undefined;
}
// function 52860
Value w9669(const Call& c) { (void)c;     Value v_60683 = c[0]; Value i_60684 = c[1]; 
return Value(Jmin(255.0, (num(v_60683) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_60684)))));
}
// un 53481
Value w9687(const Call& c) { (void)c;     Value s2_60800 = c[0]; Value r_60801 = c[1]; 
Value b_60802 = ({ const Value t132466[] = {s2_60800}; call(global(NM(2953), SITE(90444)), undefined, t132466, uint32_t(1)); }); Value n3_60803 = lengthOf(r_60801, SITE(90445)); Value f3_60804 = ({ const Value t132467[] = {lengthOf(b_60802, SITE(90446))}; construct(global(NM(510), SITE(90447)), t132467, uint32_t(1)); });
{ double i_60805 = 0.0;
for (; ({ double t132469 = i_60805; less(Value(t132469), lengthOf(b_60802, SITE(90448)), 0); }); (i_60805 = (i_60805 + 1.0))) {
{
const Value t132470 = listOf(element(r_60801, Jmod(i_60805, num(n3_60803)))); Value lo_60806 = element(t132470, 0.0); Value hi_60807 = element(t132470, 1.0);
(void)({ double t132475 = i_60805; ({ const Value t132474 = add(lo_60806, Value((({ double t132473 = (num(hi_60807) - num(lo_60806)); (t132473 * num(({ const Value t132471 = b_60802; ({ const Value t132472[] = {Value(i_60805)}; invoke(t132471, NM(150), SITE(90449), t132472, uint32_t(1)); }); }))); }) / 255.0))); put(f3_60804, Value(t132475), t132474); t132474; }); });
}
} }
return f3_60804;
}
// lampAt 53930
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value e_60898 = c[0]; Value r_60899 = c[1]; Value from3_60900 = c[2]; Value to_60901 = c[3]; Value t132626 = c[4]; if (t132626.undef()) t132626 = Value(0.16); Value soft9_60902 = t132626; 
Value u_60903 = ({ const Value t132627[] = {Value(((num(({ const Value t132628[] = {from3_60900, to_60901, r_60899}; call(G.mix3_223, undefined, t132628, uint32_t(3)); })) - num(e_60898)) / num(soft9_60902)))}; call(G.clamp4_222, undefined, t132627, uint32_t(1)); });
return (less(u_60903, Value(0.0), 2) ? Value(0.0) : (less(u_60903, Value(1.0), 3) ? Value(1.0) : ({ const Value t132629[] = {u_60903}; call(G.S6_1665, undefined, t132629, uint32_t(1)); })));
}
// constructor 54111
Value w9731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132768 = construct(global(NM(396), SITE(90547)), nullptr, uint32_t(0)); set(self, NM(235), t132768, SITE(90548)); t132768; });
(void)({ const Value t132769 = construct(global(NM(454), SITE(90549)), nullptr, uint32_t(0)); set(self, NM(2047), t132769, SITE(90550)); t132769; });
(void)({ const double t132770 = 0.0; set(self, NM(2955), Value(t132770), SITE(90551)); t132770; });
(void)({ const double t132771 = 0.0; set(self, NM(115), Value(t132771), SITE(90552)); t132771; });
(void)({ const Value t132772 = Value(array()); set(self, NM(2956), t132772, SITE(90553)); t132772; });
(void)({ const double t132773 = 0.0; set(self, NM(217), Value(t132773), SITE(90554)); t132773; });
(void)({ const double t132775 = ({ const double t132774 = 0.0; set(self, NM(329), Value(t132774), SITE(90555)); t132774; }); set(self, NM(66), Value(t132775), SITE(90556)); t132775; });
return self;
}
// cactus 54772
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61243 = c[0]; 
double a2_61244 = (0.3 + (0.2 * num(({ const Value t133370[] = {s2_61243, Value(1.0)}; call(G.hash_226, undefined, t133370, uint32_t(2)); })))); double b_61245 = (0.4 + (0.2 * num(({ const Value t133371[] = {s2_61243, Value(2.0)}; call(G.hash_226, undefined, t133371, uint32_t(2)); })))); double w_61246 = 0.045;
return listed({listed({Value((-w_61246)), Value(0.0)}), listed({Value((-w_61246)), Value(a2_61244)}), listed({Value((-0.2)), Value(a2_61244)}), listed({Value((-0.2)), Value((a2_61244 + 0.3))}), listed({Value((-0.13)), Value((a2_61244 + 0.3))}), listed({Value((-0.13)), Value((a2_61244 + 0.08))}), listed({Value((-w_61246)), Value((a2_61244 + 0.08))}), listed({Value((-w_61246)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_61246), Value(0.97)}), listed({Value(w_61246), Value((b_61245 + 0.08))}), listed({Value(0.14), Value((b_61245 + 0.08))}), listed({Value(0.14), Value((b_61245 + 0.24))}), listed({Value(0.21), Value((b_61245 + 0.24))}), listed({Value(0.21), Value(b_61245)}), listed({Value(w_61246), Value(b_61245)}), listed({Value(w_61246), Value(0.0)})});
}
// joshua 54784
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61256 = c[0]; 
Value m3_61257 = Value(array());
(void)f9776(0.0, 0.0, ((num(({ const Value t133378[] = {s2_61256, Value(1.0)}; call(G.hash_226, undefined, t133378, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_61257, s2_61256);
return ({ const Value t133379 = global(NM(50), SITE(91008)); ({ const Value t133380[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_61257})}; invoke(t133379, NM(427), SITE(91009), t133380, uint32_t(2)); }); });
}
// function 54888
Value w9795(const Call& c) { (void)c;   Box* l_61339 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_61343 = c[0]; Value b_61344 = c[1]; 
return Value(less(lengthOf(({ const Value t133567 = l_61339->v; ({ const Value t133568[] = {a3_61343, b_61344}; invoke(t133567, NM(1356), SITE(91100), t133568, uint32_t(2)); }); }), SITE(91101)), Value(0.0), 1));
}
// function 59870
Value w9854(const Call& c) { (void)c;   const Value a2_61807 = c.fn->held_()[0]; const double flat10_61810 = num(c.fn->held_()[1]);  Value q2_61820 = c[0]; 
return Value((({ Value t134848 = element(q2_61820, 0.0); less(t134848, add(a2_61807, Value((flat10_61810 * 0.4))), 1); }) && less(element(q2_61820, 1.0), Value((-15.0)), 1)));
}
// h4 60137
Value f9881(Value q2_61989, Value T4_61984, Value p_61985) { Globals& G = *now_; 
return ({ const Value t135283[] = {({ double t135284 = (num(get(T4_61984, NM(236), SITE(92142))) * 7.0); add(Value(t135284), get(p_61985, NM(110), SITE(92143))); }), Value(double(i32(num(get(T4_61984, NM(108), SITE(92144)))) | i32(0.0))), q2_61989}; call(G.hash_226, undefined, t135283, uint32_t(3)); });
}
Value w9881(const Call& c) { (void)c; const Value T4_61984 = c.fn->held_()[0]; const Value p_61985 = c.fn->held_()[1]; return Value(f9881(c[0], T4_61984, p_61985)); }
// function 60354
Value w9906(const Call& c) { (void)c;   const Value a2_62098 = c.fn->held_()[0];  Value __62099 = c[0]; Value e_62100 = c[1]; 
return listed({listed({({ Value t135644 = add(a2_62098, Value(0.3)); add(t135644, Value((num(e_62100) * 0.27))); }), Value(0.0)}), listed({({ Value t135645 = add(a2_62098, Value(0.2)); add(t135645, Value((num(e_62100) * 0.28))); }), Value(1.72)})});
}
// p 60380
Value f9913(double u_62123, Value K_62110, Value i_62111, double d_62113) { 
return listed({({ const Value t135730 = K_62110; ({ const Value t135731[] = {f9911(u_62123, i_62111, d_62113), Value(f9910(u_62123))}; invoke(t135730, NM(296), SITE(92413), t135731, uint32_t(2)); }); }), ({ const Value t135732 = K_62110; ({ const Value t135733[] = {f9912(u_62123, K_62110, i_62111, d_62113), Value(f9910(u_62123))}; invoke(t135732, NM(297), SITE(92414), t135733, uint32_t(2)); }); })});
}
// function 60761
Value w9969(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62382 = c.fn->held_()[0]; const double H6_62383 = num(c.fn->held_()[1]); const double rise_62386 = num(c.fn->held_()[2]);  Value e_62397 = c[0]; 
return listed({listed({Value(({ double t136226 = (num(w_62382) / 2.0); (t136226 - (0.75 * std::cos(((num(e_62397) * G.TAU7_392) / 6.0)))); })), Value(((H6_62383 + (rise_62386 * 0.3)) - (0.75 * std::sin(((num(e_62397) * G.TAU7_392) / 6.0)))))}), listed({Value(({ double t136227 = (num(w_62382) / 2.0); (t136227 + (0.75 * std::cos(((num(e_62397) * G.TAU7_392) / 6.0)))); })), Value(((H6_62383 + (rise_62386 * 0.3)) + (0.75 * std::sin(((num(e_62397) * G.TAU7_392) / 6.0)))))})});
}
// function 61362
Value w10029(const Call& c) { (void)c;   const Value K_62606 = c.fn->held_()[0]; const Value q2_62607 = c.fn->held_()[1];  Value X_62612 = c[0]; 
return ({ const Value t136609 = get(K_62606, NM(78), SITE(92972)); ({ const Value t136610[] = {X_62612, get(q2_62607, NM(108), SITE(92973))}; invoke(t136609, NM(53), SITE(92974), t136610, uint32_t(2)); }); });
}
// devil 63495
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K_63630 = c[0]; Value q2_63631 = c[1]; Value T4_63632 = c[2]; 
const Value t139430 = K_63630; needObject(t139430); Value c2_63633 = get(t139430, NM(128), SITE(94737)); double u_63634 = Jmod(num(({ double t139433 = (num(get(K_63630, NM(123), SITE(94738))) * 0.035); add(Value(t139433), ({ const Value t139431 = T4_63632; ({ const Value t139432[] = {Value(1.0)}; invoke(t139431, NM(126), SITE(94739), t139432, uint32_t(1)); }); })); })), 1.0); Value X_63635 = add(get(q2_63631, NM(77), SITE(94740)), Value(((u_63634 - 0.5) * 260.0))); const Value t139436 = listOf(({ const Value t139434 = T4_63632; ({ const Value t139435[] = {X_63635}; invoke(t139434, NM(53), SITE(94741), t139435, uint32_t(1)); }); })); Value x_63636 = element(t139436, 0.0); Value y_63637 = element(t139436, 1.0); double life_63638 = ({ Value t139439 = ({ const Value t139437[] = {Value(u_63634), Value(0.0), Value(0.15)}; call(G.ease_225, undefined, t139437, uint32_t(3)); }); (num(t139439) * (1.0 - num(({ const Value t139438[] = {Value(u_63634), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t139438, uint32_t(3)); })))); }); double H6_63639 = ({ double t139442 = (26.0 + (40.0 * num(({ const Value t139440 = T4_63632; ({ const Value t139441[] = {Value(2.0)}; invoke(t139440, NM(126), SITE(94742), t139441, uint32_t(1)); }); })))); (t139442 * num(get(T4_63632, NM(235), SITE(94743)))); }); Value dust2_63640 = ({ const Value t139443 = K_63630; ({ const Value t139444[] = {({ const Value t139445 = K_63630; ({ const Value t139446[] = {get(q2_63631, NM(108), SITE(94744)), ({ const Value t139447 = get(K_63630, NM(171), SITE(94745)); ({ const Value t139448[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t139447, NM(267), SITE(94746), t139448, uint32_t(1)); }); })}; invoke(t139445, NM(284), SITE(94747), t139446, uint32_t(2)); }); }), get(get(K_63630, NM(171), SITE(94748)), NM(274), SITE(94749)), Value(0.22)}; invoke(t139443, NM(234), SITE(94750), t139444, uint32_t(3)); }); }); double n3_63641 = 26.0;
{ double j_63642 = 0.0;
for (; (j_63642 < n3_63641); (j_63642 = (j_63642 + 1.0))) {
{
double v_63643 = (j_63642 / n3_63641); double w_63644 = ({ double t139451 = ((1.6 + ((9.0 * v_63643) * v_63643)) + (1.2 * std::sin(({ double t139450 = (j_63642 * 1.7); (t139450 + (num(get(K_63630, NM(123), SITE(94751))) * 3.0)); })))); (t139451 * num(get(T4_63632, NM(235), SITE(94752)))); }); double sway2_63645 = ({ double t139453 = (({ double t139452 = (std::sin(((num(get(K_63630, NM(123), SITE(94753))) * 0.7) + (v_63643 * 3.2))) * 5.0); (t139452 * num(get(T4_63632, NM(235), SITE(94754)))); }) * v_63643); (t139453 + (((v_63643 * v_63643) * 9.0) * num(get(T4_63632, NM(235), SITE(94755))))); }); double a2_63646 = ({ double t139454 = (num(get(K_63630, NM(123), SITE(94756))) * 6.0); (t139454 - (j_63642 * 0.8)); });
(void)({ const Value t139457 = ({ const Value t139455 = K_63630; ({ const Value t139456[] = {dust2_63640, Value(((0.3 * life_63638) * (1.0 - (v_63643 * 0.72))))}; invoke(t139455, NM(233), SITE(94757), t139456, uint32_t(2)); }); }); set(c2_63633, NM(25), t139457, SITE(94758)); t139457; });
(void)({ const Value t139458 = c2_63633; invoke(t139458, NM(159), SITE(94759), nullptr, uint32_t(0)); });
(void)({ const Value t139459 = c2_63633; ({ const Value t139460[] = {add(add(x_63636, Value(sway2_63645)), Value(((std::cos(a2_63646) * w_63644) * 0.28))), Value((num(y_63637) - (v_63643 * H6_63639))), Value(w_63644), Value(Jmax(1.4, ((H6_63639 / n3_63641) * 1.2))), Value((0.1 * std::sin(a2_63646))), Value(0.0), Value(G.TAU34_1884)}; invoke(t139459, NM(160), SITE(94760), t139460, uint32_t(7)); }); });
(void)({ const Value t139461 = c2_63633; invoke(t139461, NM(161), SITE(94761), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t139464 = ({ const Value t139462 = K_63630; ({ const Value t139463[] = {dust2_63640, Value((0.3 * life_63638))}; invoke(t139462, NM(233), SITE(94762), t139463, uint32_t(2)); }); }); set(c2_63633, NM(25), t139464, SITE(94763)); t139464; });
(void)({ const Value t139465 = c2_63633; invoke(t139465, NM(159), SITE(94764), nullptr, uint32_t(0)); });
(void)({ const Value t139466 = c2_63633; ({ const Value t139467[] = {x_63636, y_63637, Value((7.0 * num(get(T4_63632, NM(235), SITE(94765))))), Value((1.7 * num(get(T4_63632, NM(235), SITE(94766))))), Value(0.0), Value(0.0), Value(G.TAU34_1884)}; invoke(t139466, NM(160), SITE(94767), t139467, uint32_t(7)); }); });
(void)({ const Value t139468 = c2_63633; invoke(t139468, NM(161), SITE(94768), nullptr, uint32_t(0)); });
return undefined;
}
// golden 63838
Value w10253(const Call& c) { (void)c;     Value a2_63770 = c[0]; Value b_63771 = c[1]; 
return Value(function(w10254, "", 1, {a2_63770, b_63771}, 2));
}
// function 64301
Value w10296(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63957 = c.fn->held_()[0]; const Value q2_63958 = c.fn->held_()[1]; const Value w_63959 = c.fn->held_()[2];  Value K2_63961 = c[0]; Value P15_63962 = c[1]; 
return ({ const Value t140055[] = {K2_63961, P15_63962, l_63957, ({ const Value t140056[] = {K2_63961, q2_63958}; call(G.hue2_1976, undefined, t140056, uint32_t(2)); }), w_63959}; call(G.lightLine_1977, undefined, t140055, uint32_t(5)); });
}
// localcasino 66309
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value K_64633 = c[0]; Value i_64634 = c[1]; Value T4_64635 = c[2]; 
(void)({ const Value t141510[] = {K_64633, i_64634, Value(function(w10443, "", 0, {K_64633, T4_64635, i_64634}, 2))}; call(G.rooted_2051, undefined, t141510, uint32_t(3)); });
(void)({ const Value t141511[] = {K_64633, i_64634, Value(Jmax(53.0, (num(get(i_64634, NM(108), SITE(95939))) - 5.0))), ({ const Value t141512 = global(NM(154), SITE(95940)); ({ const Value t141513[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10444, "", 2, {i_64634}, 2))}; invoke(t141512, NM(100), SITE(95941), t141513, uint32_t(2)); }); })}; call(G.cars2_2049, undefined, t141511, uint32_t(4)); });
return undefined;
}
// runwayjets 66745
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value K_64873 = c[0]; Value i_64874 = c[1]; Value T4_64875 = c[2]; 
Value P14_64876 = ({ const Value t142253[] = {K_64873, T4_64875, made(SHAPE(807), {({ const Value t142254 = K_64873; ({ const Value t142255[] = {Value(1.1), get(T4_64875, NM(235), SITE(96413))}; invoke(t142254, NM(30), SITE(96414), t142255, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t142253, uint32_t(3)); });
(void)({ const Value t142256 = P14_64876; ({ const Value t142257[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t142256, NM(82), SITE(96415), t142257, uint32_t(6)); }); });
{ double e_64878 = (-12.0);
for (; (e_64878 < 13.0); (e_64878 = (e_64878 + 1.0))) {
(void)({ const Value t142259 = P14_64876; ({ const Value t142260[] = {Value((e_64878 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_64878) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t142259, NM(257), SITE(96416), t142260, uint32_t(6)); }); });
} }
(void)({ const Value t142261 = P14_64876; ({ const Value t142262[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t142261, NM(82), SITE(96417), t142262, uint32_t(5)); }); });
(void)({ const Value t142263 = P14_64876; ({ const Value t142264[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_64874, NM(106), SITE(96418))}; invoke(t142263, NM(254), SITE(96419), t142264, uint32_t(9)); }); });
{ double e_64879 = 0.0;
for (; (e_64879 < 3.0); (e_64879 = (e_64879 + 1.0))) {
(void)({ const Value t142266[] = {P14_64876, Value((20.0 + (e_64879 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2057, undefined, t142266, uint32_t(4)); });
} }
if (!truthy(({ const Value t142267[] = {K_64873}; call(G.day6_2043, undefined, t142267, uint32_t(1)); }))) {
return undefined;
}
double t_64877 = Jmod(num(get(K_64873, NM(123), SITE(96420))), 34.0);
{ double e_64880 = 0.0;
for (; (e_64880 < 2.0); (e_64880 = (e_64880 + 1.0))) {
{
double u_64881 = (t_64877 - (e_64880 * 2.4));
if (((u_64881 < 0.0) || (u_64881 > 15.0))) {
continue;
}
double x_64882 = ((-230.0) + ((5.4 * u_64881) * u_64881)); double up6_64883 = Jmax(0.0, (x_64882 + 20.0)); double a2_64884 = (0.32 * num(({ const Value t142269[] = {Value(up6_64883), Value(0.0), Value(160.0)}; call(G.ease_225, undefined, t142269, uint32_t(3)); }))); double y_64885 = ((-0.4) + ((up6_64883 * up6_64883) * 0.00062)); double al_64886 = ({ Value t142272 = ({ const Value t142270[] = {Value(u_64881), Value(0.0), Value(0.7)}; call(G.ease_225, undefined, t142270, uint32_t(3)); }); (num(t142272) * (1.0 - num(({ const Value t142271[] = {Value(up6_64883), Value(520.0), Value(700.0)}; call(G.ease_225, undefined, t142271, uint32_t(3)); })))); });
if ((al_64886 < 0.02)) {
continue;
}
(void)({ const Value t142273 = get(K_64873, NM(128), SITE(96421)); const Value t142275 = get(t142273, NM(45), SITE(96422)); const double t142276 = (num(t142275) * al_64886); set(t142273, NM(45), Value(t142276), SITE(96423)); t142276; });
{ double q2_64887 = 7.0;
for (; (q2_64887 > 0.0); (q2_64887 = (q2_64887 - 1.0))) {
(void)({ Value t142285 = get(K_64873, NM(128), SITE(96424)); Value t142286 = ({ const Value t142278 = P14_64876; ({ const Value t142279[] = {Value(((x_64882 - 8.0) - (q2_64887 * 5.0)))}; invoke(t142278, NM(83), SITE(96425), t142279, uint32_t(1)); }); }); Value t142287 = ({ const Value t142280 = P14_64876; ({ const Value t142281[] = {Value(((y_64885 + 1.4) - ((a2_64884 * q2_64887) * 4.0)))}; invoke(t142280, NM(241), SITE(96426), t142281, uint32_t(1)); }); }); double t142288 = ({ double t142282 = (0.7 + (q2_64887 * 0.28)); (t142282 * num(get(P14_64876, NM(235), SITE(96427)))); }); Value t142289 = ({ const Value t142283 = K_64873; ({ const Value t142284[] = {get(get(K_64873, NM(171), SITE(96428)), NM(274), SITE(96429)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t142283, NM(234), SITE(96430), t142284, uint32_t(3)); }); }); double t142290 = (0.22 * (1.0 - (q2_64887 / 8.0))); f66(t142285, t142286, t142287, t142288, t142289, Value(t142290), Value(q2_64887)); });
} }
(void)({ const Value t142291[] = {P14_64876, Value(x_64882), Value(y_64885), Value(1.0), Value(a2_64884)}; call(G.fighter_2057, undefined, t142291, uint32_t(5)); });
(void)({ const Value t142292 = P14_64876; ({ const Value t142293[] = {Value((x_64882 - 9.0)), Value((y_64885 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t142292, NM(259), SITE(96431), t142293, uint32_t(5)); }); });
(void)({ const Value t142294 = P14_64876; ({ const Value t142295[] = {Value((x_64882 - (8.8 * std::cos(a2_64884)))), Value(((y_64885 + 1.5) - (8.8 * std::sin(a2_64884)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t142294, NM(231), SITE(96432), t142295, uint32_t(5)); }); });
(void)({ const Value t142296 = get(K_64873, NM(128), SITE(96433)); const Value t142298 = get(t142296, NM(45), SITE(96434)); const double t142299 = (num(t142298) / al_64886); set(t142296, NM(45), Value(t142299), SITE(96435)); t142299; });
}
} }
return undefined;
}
// digsite 66975
Value w10504(const Call& c) { Globals& G = *now_; (void)c;     Value K_65021 = c[0]; Value i_65022 = c[1]; Value T4_65023 = c[2]; 
Value P14_65024 = ({ const Value t142680[] = {K_65021, T4_65023, made(SHAPE(183), {Value((less(({ const Value t142681 = T4_65023; ({ const Value t142682[] = {Value(1.0)}; invoke(t142681, NM(126), SITE(96635), t142682, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142680, uint32_t(3)); });
(void)({ const Value t142683 = P14_65024; ({ const Value t142684[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t142685 = K_65021; ({ const Value t142686[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t142685, NM(281), SITE(96636), t142686, uint32_t(2)); }); })}; invoke(t142683, NM(245), SITE(96637), t142684, uint32_t(2)); }); });
(void)({ const Value t142687 = P14_65024; ({ const Value t142688[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t142687, NM(245), SITE(96638), t142688, uint32_t(3)); }); });
(void)({ const Value t142689 = P14_65024; ({ const Value t142690[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t142689, NM(246), SITE(96639), t142690, uint32_t(3)); }); });
(void)({ const Value t142691 = P14_65024; ({ const Value t142692[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_65024, NM(235), SITE(96640))))))}; invoke(t142691, NM(246), SITE(96641), t142692, uint32_t(3)); }); });
for (Walk t142693(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t142693.next();) { const Value t142694 = listOf(t142693.now()); Value a2_65025 = element(t142694, 0.0); Value b_65026 = element(t142694, 1.0);
(void)({ const Value t142695 = P14_65024; ({ const Value t142696[] = {a2_65025, b_65026, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t142695, NM(231), SITE(96642), t142696, uint32_t(5)); }); });
}
(void)({ const Value t142697 = P14_65024; ({ const Value t142698[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_65024, NM(239), SITE(96643)), Value(1.2)}; invoke(t142697, NM(246), SITE(96644), t142698, uint32_t(3)); }); });
(void)({ const Value t142699 = P14_65024; ({ const Value t142700[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t142699, NM(245), SITE(96645), t142700, uint32_t(2)); }); });
(void)({ const Value t142701 = P14_65024; ({ const Value t142702[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t142701, NM(245), SITE(96646), t142702, uint32_t(2)); }); });
(void)({ const Value t142703[] = {K_65021, i_65022, Value((num(get(i_65022, NM(108), SITE(96647))) - 1.0)), listed({listed({Value((-22.0)), TX(1284), TX(7509)}), listed({Value(21.0), TX(2056), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t142703, uint32_t(4)); });
(void)({ const Value t142704[] = {K_65021, i_65022, Value((num(get(i_65022, NM(108), SITE(96648))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6625)})}), listed({Value(5.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6625)})}), listed({Value(13.0), made(SHAPE(4), {TX(59), Value((-1.0))})})})}; call(G.people3_2048, undefined, t142704, uint32_t(4)); });
return undefined;
}
// schoolkids 67767
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65551 = c[0]; Value q2_65552 = c[1]; Value T4_65553 = c[2]; 
if (less(get(get(K_65551, NM(120), SITE(97479)), NM(103), SITE(97480)), Value(0.4), 1)) {
return undefined;
}
Value P14_65554 = f126(K_65551, T4_65553, undefined);
(void)({ const Value t143966 = P14_65554; ({ const Value t143967[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_65554, NM(239), SITE(97481)), Value(1.1)}; invoke(t143966, NM(246), SITE(97482), t143967, uint32_t(3)); }); });
(void)({ const Value t143968 = P14_65554; ({ const Value t143969[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t143968, NM(245), SITE(97483), t143969, uint32_t(2)); }); });
for (Walk t143970(listed({Value((-0.15)), Value(0.14)})); t143970.next();) { Value a2_65555 = t143970.now();
{
(void)({ const Value t143971 = P14_65554; ({ const Value t143972[] = {a2_65555, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t143971, NM(231), SITE(97484), t143972, uint32_t(5)); }); });
(void)({ const Value t143973 = P14_65554; ({ const Value t143974[] = {listed({listed({listed({a2_65555, Value(2.1)}), listed({a2_65555, Value(1.96)}), listed({Value((num(a2_65555) - 0.07)), Value(1.8)})}), listed({listed({a2_65555, Value(1.96)}), listed({add(a2_65555, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t143973, NM(246), SITE(97485), t143974, uint32_t(3)); }); });
}
}
{ double e_65556 = 0.0;
for (; (e_65556 < 5.0); (e_65556 = (e_65556 + 1.0))) {
(void)({ const Value t143976 = K_65551; ({ const Value t143977[] = {({ Value t143978 = add(get(q2_65552, NM(77), SITE(97486)), Value(1.2)); add(t143978, Value((e_65556 * 0.8))); }), get(q2_65552, NM(108), SITE(97487)), ({ const Value t143979[] = {K_65551, ({ Value t143980 = get(q2_65552, NM(110), SITE(97488)); add(t143980, Value(e_65556)); }), made(SHAPE(1682), {Value((truthy(Jmod(e_65556, 2.0)) ? 1.0 : (-1.0))), TX(72), ({ Value t143981 = listed({TX(7822), TX(961), TX(989)}); element(t143981, Jmod(e_65556, 3.0)); })})}; call(G.kids_403, undefined, t143979, uint32_t(3)); })}; invoke(t143976, NM(125), SITE(97489), t143977, uint32_t(3)); }); });
} }
(void)({ const Value t143982[] = {K_65551, q2_65552, Value((-1.4)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.one4_2068, undefined, t143982, uint32_t(4)); });
return undefined;
}
// rvbreak 68375
Value w10671(const Call& c) { Globals& G = *now_; (void)c;     Value K_65938 = c[0]; Value q2_65939 = c[1]; Value T4_65940 = c[2]; 
Value P14_65941 = f126(K_65938, T4_65940, undefined);
(void)({ const Value t144959 = T4_65940; ({ const Value t144960[] = {get(T4_65940, NM(7), SITE(98092)), get(T4_65940, NM(8), SITE(98093)), Value(5.4)}; invoke(t144959, NM(315), SITE(98094), t144960, uint32_t(3)); }); });
(void)({ const Value t144961 = P14_65941; ({ const Value t144962[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t144961, NM(245), SITE(98095), t144962, uint32_t(2)); }); });
(void)({ const Value t144963 = P14_65941; ({ const Value t144964[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t144965 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t144965, Jmod(std::fabs(num(get(q2_65939, NM(110), SITE(98096)))), 3.0)); }), Value(false)}; invoke(t144963, NM(245), SITE(98097), t144964, uint32_t(3)); }); });
(void)({ const Value t144966 = P14_65941; ({ const Value t144967[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_65939, NM(110), SITE(98098)), made(SHAPE(427), {Value(1.0)})}; invoke(t144966, NM(254), SITE(98099), t144967, uint32_t(10)); }); });
(void)({ const Value t144968 = P14_65941; ({ const Value t144969[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144968, NM(245), SITE(98100), t144969, uint32_t(2)); }); });
for (Walk t144970(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t144970.next();) { Value a2_65942 = t144970.now();
{
(void)({ const Value t144971 = P14_65941; ({ const Value t144972[] = {a2_65942, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144971, NM(231), SITE(98101), t144972, uint32_t(4)); }); });
(void)({ const Value t144973 = P14_65941; ({ const Value t144974[] = {a2_65942, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t144973, NM(231), SITE(98102), t144974, uint32_t(4)); }); });
}
}
(void)({ const Value t144975 = P14_65941; ({ const Value t144976[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t144975, NM(245), SITE(98103), t144976, uint32_t(2)); }); });
if (less(get(get(K_65938, NM(120), SITE(98104)), NM(103), SITE(98105)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t144977[] = {K_65938, q2_65939, Value((-3.6)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2068, undefined, t144977, uint32_t(4)); });
(void)({ const Value t144978[] = {K_65938, q2_65939, Value((-1.6)), made(SHAPE(1600), {TX(866), Value((-1.0)), TX(623)}), Value(1.0)}; call(G.one4_2068, undefined, t144978, uint32_t(5)); });
(void)({ const Value t144979 = K_65938; ({ const Value t144980[] = {TX(513), add(get(q2_65939, NM(77), SITE(98106)), Value(0.6)), Value((num(get(q2_65939, NM(108), SITE(98107))) - 0.5)), made(SHAPE(1704), {Value((-1.0)), Value(0.6), TX(1017), Value((num(get(K_65938, NM(123), SITE(98108))) * 8.0))})}; invoke(t144979, NM(946), SITE(98109), t144980, uint32_t(4)); }); });
return undefined;
}
// warm10 69326
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value e_66405 = c[0]; 
return ({ const Value t146220 = ({ const Value t146219[] = {e_66405}; call(G.day9_2104, undefined, t146219, uint32_t(1)); }); !truthy(t146220) ? t146220 : Value(less(get(get(e_66405, NM(120), SITE(98881)), NM(104), SITE(98882)), Value(9.0), 1)); });
}
// function 69676
Value w10756(const Call& c) { (void)c;     Value k_66441 = c[0]; 
return listed({k_66441, listed({listed({TX(7907), TX(7908), TX(7909), TX(7910), TX(7911), TX(7912), TX(7913), TX(7914), TX(7915), TX(7916), TX(7917), TX(7918), TX(7919), TX(7920), TX(7921), TX(7922), TX(7923), TX(7924), TX(7925), TX(7926), TX(7927), TX(7928), TX(7929), TX(7930)}), listed({TX(7931), TX(7932), TX(7933), TX(7934), TX(7935), TX(7936), TX(7937), TX(7938), TX(7939), TX(7940), TX(7941), TX(7917), TX(7942), TX(7943)})})});
}
// papyrus 69946
Value w10815(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146556[] = {({ const Value t146557[] = {Value(5.0), G.reed_2136}; call(G.set5_2117, undefined, t146557, uint32_t(2)); })}; call(G.bare2_2141, undefined, t146556, uint32_t(1)); });
}
// protea 69946
Value w10819(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146561[] = {Value(5.0), G.protea_2140}; call(G.set5_2117, undefined, t146561, uint32_t(2)); });
}
// leopard 70399
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value K_66949 = c[0]; Value q2_66950 = c[1]; Value T4_66951 = c[2]; 
Value P14_66952 = ({ const Value t146943[] = {K_66949, q2_66950, T4_66951}; call(G.straight2_2161, undefined, t146943, uint32_t(3)); }); Value wood4_66953 = ({ const Value t146944 = T4_66951; ({ const Value t146945[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t146944, NM(161), SITE(99165), t146945, uint32_t(1)); }); });
(void)({ const Value t146946 = P14_66952; ({ const Value t146947[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_66953, Value(Jmax(2.4, (0.3 * num(get(P14_66952, NM(235), SITE(99166))))))}; invoke(t146946, NM(246), SITE(99167), t146947, uint32_t(3)); }); });
(void)({ Value t146948 = get(q2_66950, NM(77), SITE(99168)); Value t146949 = add(get(q2_66950, NM(108), SITE(99169)), Value(0.5)); Value t146950 = get(q2_66950, NM(110), SITE(99170)); f2608(K_66949, TX(73), t146948, t146949, Value(6.6), t146950, Value(function(w10882, "", 1, {T4_66951}, 2)), undefined, undefined); });
(void)({ const Value t146951 = K_66949; ({ const Value t146952[] = {TX(7954), Value((num(get(q2_66950, NM(77), SITE(99171))) - 1.2)), get(q2_66950, NM(108), SITE(99172)), made(SHAPE(1732), {Value((-1.0)), ({ const Value t146953 = P14_66952; ({ const Value t146954[] = {Value(2.45)}; invoke(t146953, NM(241), SITE(99173), t146954, uint32_t(1)); }); }), Value((num(get(K_66949, NM(123), SITE(99174))) * 0.7))})}; invoke(t146951, NM(946), SITE(99175), t146952, uint32_t(4)); }); });
return undefined;
}
// hens 70554
Value w10909(const Call& c) { (void)c;     Value K_67086 = c[0]; Value q2_67087 = c[1]; Value T4_67088 = c[2]; 
{ double j_67089 = 0.0;
for (; (j_67089 < 5.0); (j_67089 = (j_67089 + 1.0))) {
{
double t_67090 = ({ double t147330 = (num(get(K_67086, NM(123), SITE(99410))) * 0.35); (t147330 + (j_67089 * 1.7)); });
(void)({ const Value t147331 = K_67086; ({ const Value t147332[] = {TX(1028), add(({ Value t147333 = get(q2_67087, NM(77), SITE(99411)); add(t147333, Value((j_67089 * 0.9))); }), Value((std::sin(t_67090) * 0.7))), Value((num(({ Value t147334 = get(q2_67087, NM(108), SITE(99412)); add(t147334, Value((0.5 * Jmod(j_67089, 3.0)))); })) - 0.5)), made(SHAPE(1742), {Value(((std::cos(t_67090) > 0.0) ? 1.0 : (-1.0))), Value((t_67090 * 7.0)), Value(((std::sin(({ double t147335 = (num(get(K_67086, NM(123), SITE(99413))) * 2.0); (t147335 + (j_67089 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t147336 = listed({TX(7969), TX(7970), TX(7971)}); element(t147336, Jmod(j_67089, 3.0)); })})}; invoke(t147331, NM(946), SITE(99414), t147332, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 71517
Value w11014(const Call& c) { (void)c;   const Value K_67694 = c.fn->held_()[0]; const Value i_67695 = c.fn->held_()[1];   
{ double j_67714 = 0.0;
for (; (j_67714 < 3.0); (j_67714 = (j_67714 + 1.0))) {
(void)({ const Value t149347 = K_67694; ({ const Value t149348[] = {({ Value t149349 = add(get(i_67695, NM(77), SITE(100784)), Value(6.0)); add(t149349, Value((j_67714 * 1.6))); }), Value((num(get(i_67695, NM(108), SITE(100785))) - 1.0)), ({ Obj* t149350 = object(4); copyInto(t149350, ({ const Value t149351 = K_67694; ({ const Value t149352[] = {Value(Jmod(num(({ Value t149353 = get(i_67695, NM(106), SITE(100786)); add(t149353, Value(j_67714)); })), 41.0))}; invoke(t149351, NM(353), SITE(100787), t149352, uint32_t(1)); }); })); t149350->put(NM(57), (truthy(j_67714) ? ({ 0.0; undefined; }) : TX(624))); t149350->put(NM(143), Value(2.0)); t149350->put(NM(144), TX(8008)); Value{t149350}; })}; invoke(t149347, NM(125), SITE(100788), t149348, uint32_t(3)); }); });
} }
return undefined;
}
// fumaroles 76369
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_69775 = c[0]; Value i_69776 = c[1]; Value T4_69777 = c[2]; 
Value P14_69778 = ({ const Value t155178[] = {K_69775, T4_69777, Value(1.0), Value(2.0)}; call(G.P0_2312, undefined, t155178, uint32_t(4)); }); const Value t155179 = T4_69777; needObject(t155179); Value r_69779 = get(t155179, NM(126), SITE(104471)); const Value t155180 = K_69775; needObject(t155180); Value c2_69780 = get(t155180, NM(128), SITE(104472)); Value L3_69781 = get(t155180, NM(171), SITE(104473)); Value time_69782 = get(t155180, NM(123), SITE(104474));
(void)({ const Value t155181 = P14_69778; ({ const Value t155182[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t155183 = T4_69777; ({ const Value t155184[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t155183, NM(240), SITE(104475), t155184, uint32_t(1)); }); })}; invoke(t155181, NM(245), SITE(104476), t155182, uint32_t(2)); }); });
{ double e_69783 = 0.0;
for (; (e_69783 < 7.0); (e_69783 = (e_69783 + 1.0))) {
(void)({ const Value t155186 = P14_69778; ({ const Value t155187[] = {({ const Value t155188[] = {({ Value t155189 = get(i_69776, NM(106), SITE(104477)); add(t155189, Value(e_69783)); }), Value(({ double t155191 = ((-21.0) + (e_69783 * 7.0)); (t155191 + (2.0 * num(({ const Value t155190[] = {Value(e_69783)}; call(r_69779, undefined, t155190, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t155192[] = {Value((10.0 + e_69783))}; call(r_69779, undefined, t155192, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t155188, uint32_t(7)); }), ({ const Value t155193 = T4_69777; ({ const Value t155194[] = {(truthy(double(i32(e_69783) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t155193, NM(240), SITE(104478), t155194, uint32_t(1)); }); }), Value(false)}; invoke(t155186, NM(245), SITE(104479), t155187, uint32_t(3)); }); });
} }
{ double e_69784 = 0.0;
for (; (e_69784 < 14.0); (e_69784 = (e_69784 + 1.0))) {
{
double a2_69785 = ({ double t155197 = ((-30.0) + (e_69784 * 4.6)); (t155197 + (2.0 * num(({ const Value t155196[] = {Value((20.0 + e_69784))}; call(r_69779, undefined, t155196, uint32_t(1)); })))); }); double s2_69786 = (0.7 + (1.5 * num(({ const Value t155198[] = {Value((40.0 + e_69784))}; call(r_69779, undefined, t155198, uint32_t(1)); }))));
(void)({ const Value t155199 = P14_69778; ({ const Value t155200[] = {listed({listed({Value((a2_69785 - (s2_69786 * 1.3))), Value((-0.2))}), listed({Value((a2_69785 - (s2_69786 * 0.9))), Value((s2_69786 * 0.5))}), listed({Value((a2_69785 - (s2_69786 * 0.3))), Value((s2_69786 * (0.7 + (0.5 * num(({ const Value t155201[] = {Value((60.0 + e_69784))}; call(r_69779, undefined, t155201, uint32_t(1)); }))))))}), listed({Value((a2_69785 + (s2_69786 * 0.4))), Value((s2_69786 * 0.8))}), listed({Value((a2_69785 + (s2_69786 * 0.9))), Value((s2_69786 * 0.3))}), listed({Value((a2_69785 + (s2_69786 * 1.4))), Value((-0.2))})}), ({ const Value t155202 = T4_69777; ({ const Value t155203[] = {(truthy(double(i32(e_69784) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t155202, NM(240), SITE(104480), t155203, uint32_t(1)); }); }), Value(false)}; invoke(t155199, NM(245), SITE(104481), t155200, uint32_t(3)); }); });
}
} }
{ double j_69787 = 0.0;
for (; (j_69787 < 4.0); (j_69787 = (j_69787 + 1.0))) {
{ double e_69788 = 0.0;
for (; (e_69788 < 7.0); (e_69788 = (e_69788 + 1.0))) {
{
Value u_69789 = ({ double t155206 = e_69788; f58(time_69782, 0.1, t155206, Value(7.0), Value((j_69787 * 0.13))); });
(void)({ Value t155219 = ({ const Value t155207 = P14_69778; ({ const Value t155208[] = {Value(({ double t155211 = ({ double t155209 = ((-20.0) + (j_69787 * 13.0)); (t155209 + ((9.0 * num(u_69789)) * num(u_69789))); }); (t155211 + (std::sin(({ double t155210 = (num(u_69789) * 6.0); (t155210 + j_69787); })) * 0.8)); }))}; invoke(t155207, NM(83), SITE(104482), t155208, uint32_t(1)); }); }); Value t155220 = ({ const Value t155212 = P14_69778; ({ const Value t155213[] = {Value((3.0 + (14.0 * num(u_69789))))}; invoke(t155212, NM(241), SITE(104483), t155213, uint32_t(1)); }); }); double t155221 = ({ double t155214 = (1.0 + (4.4 * num(u_69789))); (t155214 * num(get(T4_69777, NM(235), SITE(104484)))); }); Value t155222 = ({ const Value t155215 = K_69775; ({ const Value t155216[] = {get(L3_69781, NM(274), SITE(104485)), G.WHITE13_2308, Value((0.3 + (0.4 * num(get(L3_69781, NM(263), SITE(104486))))))}; invoke(t155215, NM(234), SITE(104487), t155216, uint32_t(3)); }); }); double t155223 = ({ double t155218 = (0.55 * (1.0 - num(u_69789))); (t155218 * num(({ const Value t155217[] = {u_69789, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t155217, uint32_t(3)); }))); }); f66(c2_69780, t155219, t155220, t155221, t155222, Value(t155223), Value(e_69788)); });
}
} }
} }
return undefined;
}
// villagemosque 76694
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_70035 = c[0]; Value i_70036 = c[1]; Value T4_70037 = c[2]; 
const Value t155941 = T4_70037; needObject(t155941); Value r_70038 = get(t155941, NM(126), SITE(104906)); Value P14_70039 = ({ const Value t155942[] = {K_70035, T4_70037, Value((less(({ const Value t155943[] = {Value(1.0)}; call(r_70038, undefined, t155943, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155942, uint32_t(4)); }); Value wall4_70040 = ({ const Value t155944 = T4_70037; ({ const Value t155945[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t155944, NM(240), SITE(104907), t155945, uint32_t(1)); }); }); Value green4_70041 = ({ const Value t155946 = T4_70037; ({ const Value t155947[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t155946, NM(240), SITE(104908), t155947, uint32_t(1)); }); }); Value gold_70042 = ({ const Value t155948 = T4_70037; ({ const Value t155949[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t155948, NM(240), SITE(104909), t155949, uint32_t(1)); }); }); bool old3_70043 = less(({ const Value t155950[] = {Value(2.0)}; call(r_70038, undefined, t155950, uint32_t(1)); }), Value(0.5), 0); const Value t155951 = K_70035; needObject(t155951); Value L3_70044 = get(t155951, NM(171), SITE(104910));
(void)({ const Value t155952 = P14_70039; ({ const Value t155953[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t155954 = T4_70037; ({ const Value t155955[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t155954, NM(240), SITE(104911), t155955, uint32_t(1)); }); })}; invoke(t155952, NM(82), SITE(104912), t155953, uint32_t(5)); }); });
(void)({ const Value t155956 = P14_70039; ({ const Value t155957[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_70040}; invoke(t155956, NM(82), SITE(104913), t155957, uint32_t(5)); }); });
{ double e_70046 = 0.0;
for (; (e_70046 < 5.0); (e_70046 = (e_70046 + 1.0))) {
{
double a3_70047 = ((-7.0) + (e_70046 * 3.5));
(void)({ const Value t155959 = P14_70039; ({ const Value t155960[] = {listed({listed({Value((a3_70047 - 1.0)), Value(0.6)}), listed({Value((a3_70047 - 1.0)), Value(2.6)}), listed({Value((a3_70047 - 0.9)), Value(3.6), Value(a3_70047), Value(4.0)}), listed({Value((a3_70047 + 0.9)), Value(3.6), Value((a3_70047 + 1.0)), Value(2.6)}), listed({Value((a3_70047 + 1.0)), Value(0.6)})}), ((e_70046 == 2.0) ? ({ const Value t155961 = T4_70037; ({ const Value t155962[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t155961, NM(240), SITE(104914), t155962, uint32_t(1)); }); }) : ({ const Value t155963[] = {K_70035, Value((0.1 + (0.1 * e_70046)))}; call(G.pane3_2240, undefined, t155963, uint32_t(2)); }))}; invoke(t155959, NM(481), SITE(104915), t155960, uint32_t(2)); }); });
}
} }
(void)({ const Value t155964 = P14_70039; ({ const Value t155965[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_70041}; invoke(t155964, NM(82), SITE(104916), t155965, uint32_t(5)); }); });
if (old3_70043) {
for (Walk t155966(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t155966.next();) { const Value t155967 = listOf(t155966.now()); Value w_70048 = element(t155967, 0.0); Value y_70049 = element(t155967, 1.0); Value h4_70050 = element(t155967, 2.0);
{
(void)({ const Value t155968 = P14_70039; ({ const Value t155969[] = {listed({listed({Value((-num(w_70048))), y_70049}), listed({Value(((-num(w_70048)) * 0.4)), add(y_70049, h4_70050)}), listed({Value((num(w_70048) * 0.4)), add(y_70049, h4_70050)}), listed({w_70048, y_70049})}), green4_70041}; invoke(t155968, NM(245), SITE(104917), t155969, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t155970 = P14_70039; ({ const Value t155971[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_70040}; invoke(t155970, NM(82), SITE(104918), t155971, uint32_t(5)); }); });
(void)({ const Value t155972 = P14_70039; ({ const Value t155973[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_70042}; invoke(t155972, NM(481), SITE(104919), t155973, uint32_t(2)); }); });
}
}
(void)({ const Value t155974 = P14_70039; ({ const Value t155975[] = {listed({listed({listed({Value(0.0), Value((old3_70043 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_70043 ? 14.0 : 13.4))})})}), gold_70042, Value(1.3)}; invoke(t155974, NM(246), SITE(104920), t155975, uint32_t(3)); }); });
double a2_70045 = 13.0;
(void)({ const Value t155976 = P14_70039; ({ const Value t155977[] = {Value((a2_70045 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_70040}; invoke(t155976, NM(82), SITE(104921), t155977, uint32_t(5)); }); });
(void)({ const Value t155978 = P14_70039; ({ const Value t155979[] = {Value((a2_70045 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_70041}; invoke(t155978, NM(82), SITE(104922), t155979, uint32_t(5)); }); });
(void)({ const Value t155980 = P14_70039; ({ const Value t155981[] = {Value((a2_70045 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_70040}; invoke(t155980, NM(82), SITE(104923), t155981, uint32_t(5)); }); });
(void)({ const Value t155982 = P14_70039; ({ const Value t155983[] = {listed({listed({Value((a2_70045 - 1.1)), Value(15.6)}), listed({Value((a2_70045 - 1.2)), Value(17.2), Value(a2_70045), Value(18.4)}), listed({Value((a2_70045 + 1.2)), Value(17.2), Value((a2_70045 + 1.1)), Value(15.6)})}), (old3_70043 ? green4_70041 : gold_70042)}; invoke(t155982, NM(481), SITE(104924), t155983, uint32_t(2)); }); });
(void)({ const Value t155984[] = {K_70035, P14_70039, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t155985 = T4_70037; ({ const Value t155986[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155985, NM(240), SITE(104925), t155986, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155984, uint32_t(6)); });
if (less(get(L3_70044, NM(203), SITE(104926)), Value(0.01), 1)) {
{
(void)({ const Value t155987[] = {K_70035, ({ const Value t155988 = P14_70039; ({ const Value t155989[] = {Value(0.0)}; invoke(t155988, NM(83), SITE(104927), t155989, uint32_t(1)); }); }), ({ const Value t155990 = P14_70039; ({ const Value t155991[] = {Value(5.0)}; invoke(t155990, NM(241), SITE(104928), t155991, uint32_t(1)); }); }), Value((14.0 * num(get(T4_70037, NM(235), SITE(104929))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_70044, NM(203), SITE(104930)))))}; call(G.glow2_2242, undefined, t155987, uint32_t(6)); });
(void)({ const Value t155992[] = {K_70035, P14_70039, listed({listed({listed({Value((a2_70045 - 1.7)), Value(12.9)}), listed({Value((a2_70045 + 1.7)), Value(12.9)})})}), get(G.NEON3_2236, NM(71), SITE(104931)), Value(1.2)}; call(G.tube4_2243, undefined, t155992, uint32_t(5)); });
(void)({ const Value t155993[] = {K_70035, P14_70039, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM13_2309, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t155993, uint32_t(6)); });
}
}
return undefined;
}
// function 76967
Value w11405(const Call& c) { (void)c;   const double u_70213 = num(c.fn->held_()[0]); const double R3_70223 = num(c.fn->held_()[1]);  Value __70226 = c[0]; Value e_70227 = c[1]; 
double g_70228 = (((num(e_70227) * M_PI) / 6.0) + (u_70213 / R3_70223));
return listed({listed({Value(((-0.5) - (std::cos(g_70228) * R3_70223))), Value((R3_70223 - (std::sin(g_70228) * R3_70223)))}), listed({Value(((-0.5) + (std::cos(g_70228) * R3_70223))), Value((R3_70223 + (std::sin(g_70228) * R3_70223)))})});
}
// regatta 84424
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value K_73257 = c[0]; Value i_73258 = c[1]; Value T4_73259 = c[2]; 
const Value t164613 = T4_73259; needObject(t164613); Value r_73260 = get(t164613, NM(126), SITE(110076)); double w_73261 = (num(get(K_73257, NM(123), SITE(110077))) * 1.1);
{ double e_73262 = 8.0;
for (; (e_73262 >= 0.0); (e_73262 = (e_73262 - 1.0))) {
{
const Value t164618 = listOf(({ const Value t164615[] = {Value(({ double t164617 = (w_73261 + (num(({ const Value t164616[] = {Value(e_73262)}; call(r_73260, undefined, t164616, uint32_t(1)); })) * 60.0)); (t164617 + (e_73262 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2036, undefined, t164615, uint32_t(4)); })); Value u_73263 = element(t164618, 0.0); Value off3_73264 = element(t164618, 1.0); Value turned3_73265 = element(t164618, 2.0); Value z_73266 = add(({ Value t164619 = get(i_73258, NM(108), SITE(110078)); add(t164619, Value((e_73262 * 14.0))); }), off3_73264); double cl_73267 = (1.0 - num(({ const Value t164620[] = {get(get(K_73257, NM(171), SITE(110079)), NM(203), SITE(110080)), Value(0.55), Value(0.9)}; call(G.ease_225, undefined, t164620, uint32_t(3)); }))); double m3_73268 = ({ Value t164621 = get(K_73257, NM(181), SITE(110081)); (num(t164621) / num(add(z_73266, get(K_73257, NM(285), SITE(110082))))); });
if ((cl_73267 < 0.02)) {
continue;
}
Value P14_73269 = ({ const Value t164622[] = {K_73257, ({ const Value t164623 = K_73257; ({ const Value t164624[] = {add(get(i_73258, NM(77), SITE(110083)), u_73263), z_73266}; invoke(t164623, NM(296), SITE(110084), t164624, uint32_t(2)); }); }), ({ const Value t164625 = K_73257; ({ const Value t164626[] = {Value((0.1 * std::sin(num(({ Value t164627 = get(K_73257, NM(123), SITE(110085)); add(t164627, Value(e_73262)); }))))), z_73266}; invoke(t164625, NM(297), SITE(110086), t164626, uint32_t(2)); }); }), Value(m3_73268), get(T4_73259, NM(48), SITE(110087)), ({ const Value t164628[] = {turned3_73265, Value(0.3)}; call(G.broad_2038, undefined, t164628, uint32_t(2)); })}; call(G.pen5_2241, undefined, t164622, uint32_t(6)); }); const Value t164629 = K_73257; needObject(t164629); Value c2_73270 = get(t164629, NM(128), SITE(110088)); double h4_73271 = (9.0 + (3.0 * num(({ const Value t164630[] = {Value((20.0 + e_73262))}; call(r_73260, undefined, t164630, uint32_t(1)); })))); double lean5_73272 = (0.16 + (0.05 * std::sin(({ double t164631 = (num(get(K_73257, NM(123), SITE(110089))) * 0.5); (t164631 + e_73262); })))); Value f3_73273 = get(T4_73259, NM(240), SITE(110090)); Value g0_73274 = get(c2_73270, NM(45), SITE(110091));
(void)({ const double t164632 = (num(g0_73274) * cl_73267); set(c2_73270, NM(45), Value(t164632), SITE(110092)); t164632; });

(void)({ const Value t164633[] = {K_73257, P14_73269, Value(0.0), Value(7.4), ({ const Value t164634[] = {(truthy(Jmod(e_73262, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t164635 = G.TRIMS_2581; element(t164635, Jmod(e_73262, 5.0)); }))}; call(f3_73273, undefined, t164634, uint32_t(1)); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2466, undefined, t164633, uint32_t(6)); });
(void)({ const Value t164636 = P14_73269; ({ const Value t164637[] = {listed({f11965(0.2, 1.0, lean5_73272), f11965(0.2, h4_73271, lean5_73272), f11965((-3.2), 1.2, lean5_73272)}), ({ const Value t164638[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_73273, undefined, t164638, uint32_t(1)); })}; invoke(t164636, NM(245), SITE(110093), t164637, uint32_t(2)); }); });
(void)({ const Value t164639 = P14_73269; ({ const Value t164640[] = {listed({f11965(0.6, (h4_73271 * 0.86), lean5_73272), f11965(3.6, 0.9, lean5_73272), f11965(0.8, 1.0, lean5_73272)}), ({ const Value t164641[] = {(truthy(Jmod(e_73262, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t164643 = G.TRIMS_2581; element(t164643, Jmod(num(({ double t164642 = e_73262; add(Value(t164642), get(i_73258, NM(106), SITE(110094))); })), 5.0)); }))}; call(f3_73273, undefined, t164641, uint32_t(1)); })}; invoke(t164639, NM(245), SITE(110095), t164640, uint32_t(2)); }); });
(void)({ const Value t164644 = P14_73269; ({ const Value t164645[] = {listed({listed({f11965(0.4, 0.6, lean5_73272), f11965(0.4, (h4_73271 + 0.4), lean5_73272)})}), ({ const Value t164646[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_73273, undefined, t164646, uint32_t(1)); }), Value(1.0)}; invoke(t164644, NM(246), SITE(110096), t164645, uint32_t(3)); }); });
(void)({ const Value t164647[] = {K_73257, P14_73269, Value((-2.2)), Value(0.8), ({ const Value t164648[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_73273, undefined, t164648, uint32_t(1)); }), ({ const Value t164649[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_73273, undefined, t164649, uint32_t(1)); })}; call(G.body_2553, undefined, t164647, uint32_t(6)); });
(void)({ const Value t164650 = g0_73274; set(c2_73270, NM(45), t164650, SITE(110097)); t164650; });
}
} }
return undefined;
}
// function 86832
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value e_74491 = c[0]; 
return ({ const Value t168305 = ({ const Value t168304 = ({ const Value t168303[] = {e_74491}; call(G.night6_2619, undefined, t168303, uint32_t(1)); }); !truthy(t168304) ? t168304 : Value(less(get(e_74491, NM(333), SITE(112101)), Value(80.0), 1)); }); !truthy(t168305) ? t168305 : Value(less(get(e_74491, NM(333), SITE(112102)), Value(170.0), 0)); });
}
// path 87587
Value w12256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74696 = c[0]; 
const Value t168601 = self; needObject(t168601); Value c2_74697 = get(t168601, NM(128), SITE(112353));
(void)({ const Value t168602 = c2_74697; invoke(t168602, NM(159), SITE(112354), nullptr, uint32_t(0)); });
for (Walk t168603(l_74696); t168603.next();) { Value p_74698 = t168603.now();
if (less(lengthOf(p_74698, SITE(112355)), Value(2.0), 1)) { (void)({ const Value t168604 = c2_74697; ({ const Value t168605[] = {element(p_74698, 0.0), element(p_74698, 1.0), element(p_74698, 2.0), element(p_74698, 3.0)}; invoke(t168604, NM(212), SITE(112356), t168605, uint32_t(4)); }); });
 } else { (void)({ const Value t168606 = c2_74697; ({ const Value t168607[] = {element(p_74698, 0.0), element(p_74698, 1.0)}; invoke(t168606, NM(165), SITE(112357), t168607, uint32_t(2)); }); });
 }
}
return undefined;
}
// terrace 87797
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74803 = c[0]; Value w_74804 = c[1]; Value h4_74805 = c[2]; Value sd_74806 = c[3]; 
Value st4_74808 = ({ Value t168808 = G.STONE3_2690; element(t168808, Jmod(num(add(sd_74806, Value(2.0))), 5.0)); }); double n3_74809 = Jmax(3.0, Jround((num(h4_74805) / 9.0))); double side7_74810 = (less(f12276(1.0, sd_74806), Value(0.33), 0) ? 0.0 : (less(f12276(1.0, sd_74806), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_74812 = 0.0;
for (; (i_74812 < n3_74809); (i_74812 = (i_74812 + 1.0))) {
{
double u_74813 = (i_74812 / n3_74809); double W8_74814 = (num(w_74804) * (1.0 - (0.74 * Jpow(u_74813, 1.1)))); double x_74815 = ((side7_74810 * (num(w_74804) - W8_74814)) * 0.42); double y_74816 = (num(h4_74805) * u_74813); double hh_74817 = (num(h4_74805) / n3_74809);
(void)({ const Value t168810 = B12_74803; ({ const Value t168811[] = {Value((x_74815 - (W8_74814 / 2.0))), Value(y_74816), Value(W8_74814), Value(hh_74817), (truthy(double(i32(i_74812) & i32(1.0))) ? ({ const Value t168812[] = {st4_74808, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2682, undefined, t168812, uint32_t(3)); }) : st4_74808), Value(0.26)}; invoke(t168810, NM(82), SITE(112470), t168811, uint32_t(6)); }); });
(void)({ const Value t168813 = B12_74803; ({ const Value t168814[] = {Value(((x_74815 - (W8_74814 / 2.0)) + 1.0)), Value(((x_74815 + (W8_74814 / 2.0)) - 1.0)), Value((y_74816 + 0.6)), Value(((y_74816 + hh_74817) - 0.4)), Value(3.0), Value((hh_74817 / Jmax(1.0, Jround((hh_74817 / 3.6))))), Value(0.74), Value(0.56), add(sd_74806, Value((i_74812 * 7.0))), Value(0.6)}; invoke(t168813, NM(1606), SITE(112471), t168814, uint32_t(10)); }); });
(void)({ const Value t168815 = B12_74803; ({ const Value t168816[] = {Value((x_74815 - (W8_74814 / 2.0))), Value(((y_74816 + hh_74817) - 0.2)), Value(W8_74814), Value(1.5), add(sd_74806, Value(i_74812)), Value(0.8)}; invoke(t168815, NM(71), SITE(112472), t168816, uint32_t(6)); }); });
}
} }
return undefined;
}
// boat 88410
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75227 = c[0]; Value w_75228 = c[1]; Value h4_75229 = c[2]; Value sd_75230 = c[3]; 
Value q2_75231 = ({ Value t169714 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169714, double(i32(num(sd_75230)) & i32(3.0))); });
(void)({ const Value t169715 = B12_75227; ({ const Value t169716[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_75231}; invoke(t169715, NM(245), SITE(112826), t169716, uint32_t(2)); }); });
(void)({ const Value t169717 = B12_75227; ({ const Value t169718[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2703, Value(0.12)}; invoke(t169717, NM(48), SITE(112827), t169718, uint32_t(3)); }); });
(void)({ const Value t169719 = B12_75227; ({ const Value t169720[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2723, Value(0.11)}; invoke(t169719, NM(48), SITE(112828), t169720, uint32_t(3)); }); });
(void)({ const Value t169721 = B12_75227; ({ const Value t169722[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t169721, NM(245), SITE(112829), t169722, uint32_t(3)); }); });
return undefined;
}
// beds 88460
Value w12359(const Call& c) { (void)c;     Value E2_75275 = c[0]; 
for (Walk t169792(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t169792.next();) { const Value t169793 = listOf(t169792.now()); Value e_75276 = element(t169793, 0.0); Value dz_75277 = element(t169793, 1.0);
(void)({ const Value t169794 = E2_75275; ({ const Value t169795[] = {TX(8481), e_75276, dz_75277, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_75275, NM(110), SITE(112869))) * 3.0)), e_75276), Value(9.0)))) & i32(3.0)))}; invoke(t169794, NM(448), SITE(112870), t169795, uint32_t(6)); }); });
}
if (less(get(E2_75275, NM(923), SITE(112871)), Value(0.3), 1)) {
{
(void)({ const Value t169796 = E2_75275; ({ const Value t169797[] = {Value(1.0), Value((-1.2)), made(SHAPE(1839), {(truthy(double(i32(num(get(E2_75275, NM(110), SITE(112872)))) & i32(1.0))) ? TX(789) : TX(6747)), Value(2.0), TX(750), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t169796, NM(909), SITE(112873), t169797, uint32_t(4)); }); });
if (less(({ const Value t169798 = E2_75275; ({ const Value t169799[] = {Value(3.0)}; invoke(t169798, NM(126), SITE(112874), t169799, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169800 = E2_75275; ({ const Value t169801[] = {Value(2.0), Value(3.6), made(SHAPE(1840), {TX(762), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t169800, NM(909), SITE(112875), t169801, uint32_t(4)); }); });
}
}
}
return undefined;
}
// look 89592
Value w12438(const Call& c) { (void)c;     Value id_75539 = c[0]; 
return (truthy(Jmod(num(id_75539), 9.0)) ? f3067(id_75539) : ({ Obj* t170421 = object(6); copyInto(t170421, f3067(id_75539)); t170421->put(NM(135), Value(1.0)); t170421->put(NM(653), TX(1330)); t170421->put(NM(143), Value(4.0)); t170421->put(NM(144), TX(7808)); t170421->put(NM(145), Value(0.0)); Value{t170421}; }));
}
// a 89625
Value w12450(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// role 91034
Value w12484(const Call& c) { (void)c;     Value q2_75644 = c[0]; Value i_75645 = c[1]; 
return (less(get(q2_75644, NM(84), SITE(113444)), Value(0.0), 1) ? i_75645 : Value((less(get(q2_75644, NM(84), SITE(113443)), Value(0.0), 0) ? ((num(get(q2_75644, NM(1586), SITE(113442))) - 1.0) - num(i_75645)) : 4.0)));
}
// quad 91429
Value w12513(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75778 = c.fn->held_()[0]; const Value p_75781 = c.fn->held_()[1]; const Value X_75779 = c.fn->held_()[2]; const Value G16_75780 = c.fn->held_()[3];  Value a2_75785 = c[0]; Value b_75786 = c[1]; Value h0_75787 = c[2]; Value h1_75788 = c[3]; Value col_75789 = c[4]; Value t170929 = c[5]; if (t170929.undef()) t170929 = Value(0.0); Value d0_75790 = t170929; Value t170930 = c[6]; if (t170930.undef()) t170930 = d0_75790; Value d1_75791 = t170930; Value t170931 = c[7]; if (t170931.undef()) t170931 = Value(0.5); Value ink_75792 = t170931; 
const Value t170932 = K_75778; needObject(t170932); Value c2_75793 = get(t170932, NM(128), SITE(113609));
(void)({ const Value t170933 = c2_75793; invoke(t170933, NM(159), SITE(113610), nullptr, uint32_t(0)); });
(void)({ const Value t170934 = c2_75793; ({ Arr* t170935 = array(1); spread(t170935, f12512(a2_75785, h0_75787, d0_75790, K_75778, X_75779, G16_75780)); const Value t170935r = invoke(t170934, NM(166), SITE(113611), t170935->a, uint32_t(t170935->n)); keep(t170935); t170935r; }); });
(void)({ const Value t170936 = c2_75793; ({ Arr* t170937 = array(1); spread(t170937, f12512(b_75786, h0_75787, d1_75791, K_75778, X_75779, G16_75780)); const Value t170937r = invoke(t170936, NM(165), SITE(113612), t170937->a, uint32_t(t170937->n)); keep(t170937); t170937r; }); });
(void)({ const Value t170938 = c2_75793; ({ Arr* t170939 = array(1); spread(t170939, f12512(b_75786, h1_75788, d1_75791, K_75778, X_75779, G16_75780)); const Value t170939r = invoke(t170938, NM(165), SITE(113613), t170939->a, uint32_t(t170939->n)); keep(t170939); t170939r; }); });
(void)({ const Value t170940 = c2_75793; ({ Arr* t170941 = array(1); spread(t170941, f12512(a2_75785, h1_75788, d0_75790, K_75778, X_75779, G16_75780)); const Value t170941r = invoke(t170940, NM(165), SITE(113614), t170941->a, uint32_t(t170941->n)); keep(t170941); t170941r; }); });
(void)({ const Value t170942 = c2_75793; invoke(t170942, NM(164), SITE(113615), nullptr, uint32_t(0)); });
(void)({ const Value t170943 = col_75789; set(c2_75793, NM(25), t170943, SITE(113616)); t170943; });
(void)({ const Value t170944 = c2_75793; invoke(t170944, NM(161), SITE(113617), nullptr, uint32_t(0)); });
if (truthy(ink_75792)) {
{
(void)({ const Value t170947 = ({ const Value t170945 = K_75778; ({ const Value t170946[] = {G.BLACK17_2811, ink_75792}; invoke(t170945, NM(233), SITE(113618), t170946, uint32_t(2)); }); }); set(c2_75793, NM(158), t170947, SITE(113619)); t170947; });
(void)({ const double t170948 = 0.8; set(c2_75793, NM(162), Value(t170948), SITE(113620)); t170948; });
(void)({ const Value t170949 = c2_75793; invoke(t170949, NM(163), SITE(113621), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// iceblock 93627
Value w12663(const Call& c) { (void)c;     Value q2_76693 = c[0]; 
return ({ const Value t173471[] = {Value(5.0), Value(function(w12664, "", 1, {}, 2))}; call(q2_76693, undefined, t173471, uint32_t(2)); });
}
// halo4 94045
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value K_76850 = c[0]; Value P14_76851 = c[1]; Value a2_76852 = c[2]; Value b_76853 = c[3]; Value w_76854 = c[4]; Value h4_76855 = c[5]; Value q2_76856 = c[6]; Value al_76857 = c[7]; 
double n3_76858 = (num(({ const Value t173710[] = {K_76850}; call(G.eve3_2965, undefined, t173710, uint32_t(1)); })) * num(al_76857));
if ((n3_76858 < 0.03)) {
return undefined;
}
const Value t173711 = K_76850; needObject(t173711); Value c2_76859 = get(t173711, NM(128), SITE(115254)); double r_76860 = (Jmax(num(w_76854), num(h4_76855)) * num(get(P14_76851, NM(235), SITE(115255))));
if ((r_76860 < 7.0)) {
return undefined;
}
(void)({ const Value t173712 = c2_76859; invoke(t173712, NM(31), SITE(115256), nullptr, uint32_t(0)); });
(void)({ const Value t173713 = c2_76859; ({ const Value t173714[] = {({ const Value t173715 = P14_76851; ({ const Value t173716[] = {add(a2_76852, Value((num(w_76854) / 2.0)))}; invoke(t173715, NM(83), SITE(115257), t173716, uint32_t(1)); }); }), ({ const Value t173717 = P14_76851; ({ const Value t173718[] = {add(b_76853, Value((num(h4_76855) / 2.0)))}; invoke(t173717, NM(241), SITE(115258), t173718, uint32_t(1)); }); })}; invoke(t173713, NM(180), SITE(115259), t173714, uint32_t(2)); }); });
(void)({ const Value t173719 = c2_76859; ({ const Value t173720[] = {Value((less(w_76854, h4_76855, 3) ? 1.0 : Jmax(0.35, ((num(w_76854) / num(h4_76855)) * 1.6)))), Value((less(w_76854, h4_76855, 3) ? Jmax(0.35, ((num(h4_76855) / num(w_76854)) * 1.6)) : 1.0))}; invoke(t173719, NM(155), SITE(115260), t173720, uint32_t(2)); }); });
(void)({ const Value t173721[] = {K_76850, Value((r_76860 * 0.85)), q2_76856, Value(n3_76858)}; call(G.soft6_2969, undefined, t173721, uint32_t(4)); });
(void)({ const Value t173722 = c2_76859; invoke(t173722, NM(38), SITE(115261), nullptr, uint32_t(0)); });
return undefined;
}
// function 94059
Value w12718(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76862 = c.fn->held_()[0]; const Value a2_76863 = c.fn->held_()[1]; const Value b_76864 = c.fn->held_()[2]; const Value w_76865 = c.fn->held_()[3]; const Value h4_76866 = c.fn->held_()[4]; const Value K_76861 = c.fn->held_()[5]; const Value q2_76868 = c.fn->held_()[6]; const Value on13_76871 = c.fn->held_()[7]; const Value o_76869 = c.fn->held_()[8];   
return ({ const Value t173749 = P14_76862; ({ const Value t173750[] = {a2_76863, b_76864, w_76865, h4_76866, ({ const Value t173751[] = {K_76861, q2_76868, on13_76871}; call(G.lit5_2967, undefined, t173751, uint32_t(3)); }), ({ const Value t173752 = get(o_76869, NM(48), SITE(115276)); !t173752.none() ? t173752 : Value(less(get(P14_76862, NM(235), SITE(115277)), Value(6.0), 1)); })}; invoke(t173749, NM(82), SITE(115278), t173750, uint32_t(6)); }); });
}
// fl 95485
Value f12801(double q2_77390, double n3_77388) { Globals& G = *now_; 
return made(SHAPE(1900), {Value((5.0 + double(i32((num(({ const Value t174605[] = {Value(n3_77388), Value(q2_77390)}; call(G.hash_226, undefined, t174605, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 95518
Value w12812(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77407 = c.fn->held_()[0]; const Value P14_77408 = c.fn->held_()[1]; const Value G16_77411 = c.fn->held_()[2]; const double n3_77414 = num(c.fn->held_()[3]); const Value X_77412 = c.fn->held_()[4];   
return ({ const Value t174635[] = {K_77407, P14_77408, Value((num(G16_77411) * 0.5)), Value((num(G16_77411) * 0.5)), Value((n3_77414 + 1.0)), X_77412}; call(G.townhouse2_3050, undefined, t174635, uint32_t(6)); });
}
// stretch 95876
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_77434 = c[0]; Value X_77435 = c[1]; 
return Value(less(({ const Value t174647[] = {get(get(K_77434, NM(119), SITE(115669)), NM(106), SITE(115670)), Value(4720.0), Value(std::floor((num(X_77435) / 620.0)))}; call(G.hash_226, undefined, t174647, uint32_t(3)); }), Value(0.55), 0));
}
// function 96256
Value w12833(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77517 = c.fn->held_()[0]; const Value K_77516 = c.fn->held_()[1];  Value X_77518 = c[0]; 
return ({ const Value t174773 = l_77517; ({ const Value t174774[] = {({ Value t174776; t174776 = ({ const Value t174778 = ({ const Value t174777[] = {K_77516, X_77518}; call(G.lookAt2_3022, undefined, t174777, uint32_t(2)); }); if (t174778.none()) goto L174775; get(t174778, NM(91), SITE(115732)); }); L174775: t174776; })}; invoke(t174773, NM(277), SITE(115733), t174774, uint32_t(1)); }); });
}
// grove 97092
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value K_77681 = c[0]; Value i_77682 = c[1]; Value T4_77683 = c[2]; 
Value P14_77684 = ({ const Value t175141[] = {K_77681, T4_77683}; call(G.at6_3072, undefined, t175141, uint32_t(2)); }); Value s2_77685 = get(i_77682, NM(106), SITE(115911));
(void)({ const Value t175142[] = {K_77681, P14_77684, listed({listed({Value((-13.0)), Value(14.0), TX(2261)}), listed({Value((-7.0)), Value(20.0), TX(2330)}), listed({Value((-2.0)), Value(23.0), TX(2330)}), listed({Value(3.0), Value(21.0), TX(2330)}), listed({Value(8.0), Value(18.0), TX(2261)}), listed({Value(13.0), Value(15.0), TX(2330)}), listed({Value(17.0), Value(9.0), TX(8545)}), listed({Value((-18.0)), Value(9.0), TX(8545)})}), s2_77685}; call(G.trees_3077, undefined, t175142, uint32_t(4)); });
(void)f3554(K_77681, P14_77684, 2.0, 6.0, made(SHAPE(1905), {s2_77685, Value(false)}));
(void)({ const Value t175143[] = {K_77681, P14_77684, Value((-4.4)), Value(4.2), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t175143, uint32_t(6)); });
(void)({ const Value t175144[] = {K_77681, P14_77684, Value(7.0), Value(1.8)}; call(G.lantern_3066, undefined, t175144, uint32_t(4)); });
return undefined;
}
// y 97350
double f12883(double u_77889, Value K_77879) { 
return ((14.0 - (5.0 * std::sin((u_77889 * M_PI)))) + (0.2 * std::sin(((num(get(K_77879, NM(123), SITE(116243))) * 0.9) + (u_77889 * 6.0)))));
}
// teafactory 97420
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value K_77929 = c[0]; Value i_77930 = c[1]; Value T4_77931 = c[2]; 
Value P14_77932 = ({ const Value t175861[] = {K_77929, T4_77931}; call(G.at6_3072, undefined, t175861, uint32_t(2)); }); Value f3_77933 = ({ const Value t175862[] = {K_77929}; call(G.near6_2238, undefined, t175862, uint32_t(1)); }); Value s2_77934 = get(i_77930, NM(106), SITE(116291));
(void)({ const Value t175863 = P14_77932; ({ const Value t175864[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t175865[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_77933, undefined, t175865, uint32_t(1)); })}; invoke(t175863, NM(82), SITE(116292), t175864, uint32_t(5)); }); });
(void)({ const Value t175866 = P14_77932; ({ const Value t175867[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t175868[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_77933, undefined, t175868, uint32_t(1)); })}; invoke(t175866, NM(245), SITE(116293), t175867, uint32_t(2)); }); });
(void)({ const Value t175869 = P14_77932; ({ const Value t175870[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t175871[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_77933, undefined, t175871, uint32_t(1)); })}; invoke(t175869, NM(82), SITE(116294), t175870, uint32_t(5)); }); });
(void)({ const Value t175872 = P14_77932; ({ const Value t175873[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t175874[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_77933, undefined, t175874, uint32_t(1)); })}; invoke(t175872, NM(82), SITE(116295), t175873, uint32_t(5)); }); });
(void)({ const Value t175875 = P14_77932; ({ const Value t175876[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t175877[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_77933, undefined, t175877, uint32_t(1)); })}; invoke(t175875, NM(82), SITE(116296), t175876, uint32_t(5)); }); });
(void)({ const Value t175878 = P14_77932; ({ const Value t175879[] = {TX(8585), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t175880[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_77933, undefined, t175880, uint32_t(1)); })}; invoke(t175878, NM(37), SITE(116297), t175879, uint32_t(5)); }); });
if (truthy(({ const Value t175886 = ({ const Value t175881 = G.WHEN_2958; ({ const Value t175882[] = {({ const Value t175883[] = {K_77929}; call(G.dayOf2_2953, undefined, t175883, uint32_t(1)); })}; invoke(t175881, NM(1657), SITE(116298), t175882, uint32_t(1)); }); }); truthy(t175886) ? t175886 : Value((less(({ const Value t175884[] = {K_77929}; call(G.dayOf2_2953, undefined, t175884, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t175885[] = {K_77929}; call(G.dayOf2_2953, undefined, t175885, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t175887[] = {K_77929, P14_77932, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_77934}; call(G.steam_3014, undefined, t175887, uint32_t(8)); });
}
(void)({ const Value t175888[] = {K_77929, add(get(i_77930, NM(77), SITE(116299)), Value(11.0)), Value((num(get(i_77930, NM(108), SITE(116300))) - 3.0)), TX(2346), Value((-1.0)), s2_77934}; call(G.park3_3075, undefined, t175888, uint32_t(6)); });
(void)({ const Value t175889[] = {K_77929, P14_77932, listed({listed({Value(17.0), Value(6.0), TX(2356)}), listed({Value((-17.0)), Value(8.0), TX(2313)})}), s2_77934}; call(G.trees_3077, undefined, t175889, uint32_t(4)); });
return undefined;
}
// function 97647
Value w12905(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_78088 = c.fn->held_()[0]; const double R3_78089 = num(c.fn->held_()[1]);  Value __78090 = c[0]; Value e_78091 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_78088, Value(((num(e_78091) * G.TAU53_2944) / 10.0))))) * R3_78089) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_78088, Value(((num(e_78091) * G.TAU53_2944) / 10.0))))) * R3_78089) * 1.08)))})});
}
// steamfield 97745
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K_78160 = c[0]; Value i_78161 = c[1]; Value T4_78162 = c[2]; 
Value P14_78163 = ({ const Value t176659[] = {K_78160, T4_78162}; call(G.at6_3072, undefined, t176659, uint32_t(2)); }); Value f3_78164 = ({ const Value t176660[] = {K_78160}; call(G.near6_2238, undefined, t176660, uint32_t(1)); }); Value s2_78165 = get(i_78161, NM(106), SITE(116708));
(void)({ const Value t176661 = P14_78163; ({ const Value t176662[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t176663[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_78164, undefined, t176663, uint32_t(1)); })}; invoke(t176661, NM(245), SITE(116709), t176662, uint32_t(2)); }); });
{ double e_78166 = 0.0;
for (; (e_78166 < 8.0); (e_78166 = (e_78166 + 1.0))) {
{
double a2_78167 = ((-18.0) + (e_78166 * 5.0));
(void)({ const Value t176665 = P14_78163; ({ const Value t176666[] = {Value(a2_78167), Value(0.5), Value(4.2), Value(0.5), ({ const Value t176667[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_78164, undefined, t176667, uint32_t(1)); })}; invoke(t176665, NM(82), SITE(116710), t176666, uint32_t(5)); }); });
(void)({ const Value t176668 = P14_78163; ({ const Value t176669[] = {Value((a2_78167 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t176670 = K_78160; ({ const Value t176671[] = {({ const Value t176672 = K_78160; ({ const Value t176673[] = {get(get(K_78160, NM(171), SITE(116711)), NM(274), SITE(116712)), ({ const Value t176674 = get(K_78160, NM(171), SITE(116713)); ({ const Value t176675[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t176674, NM(267), SITE(116714), t176675, uint32_t(1)); }); }), Value(0.5)}; invoke(t176672, NM(234), SITE(116715), t176673, uint32_t(3)); }); })}; invoke(t176670, NM(233), SITE(116716), t176671, uint32_t(1)); }); }), Value(false)}; invoke(t176668, NM(82), SITE(116717), t176669, uint32_t(6)); }); });
}
} }
{ double e_78168 = 0.0;
for (; (e_78168 < 6.0); (e_78168 = (e_78168 + 1.0))) {
(void)({ const Value t176677[] = {K_78160, P14_78163, Value(((-17.0) + (e_78168 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_78165, Value((e_78168 * 3.0)))}; call(G.steam_3014, undefined, t176677, uint32_t(8)); });
} }
(void)({ const Value t176678 = P14_78163; ({ const Value t176679[] = {({ Arr* t176680 = array(3); t176680->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t176680->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t176680, ({ const Value t176681 = global(NM(154), SITE(116718)); ({ const Value t176682[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12917, "", 2, {}, 2))}; invoke(t176681, NM(100), SITE(116719), t176682, uint32_t(2)); }); })); Value{t176680}; }), ({ const Value t176683[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78164, undefined, t176683, uint32_t(1)); }), Value(1.3)}; invoke(t176678, NM(246), SITE(116720), t176679, uint32_t(3)); }); });
for (Walk t176684(listed({Value((-23.0)), Value(23.0)})); t176684.next();) { Value a2_78171 = t176684.now();
(void)({ const Value t176685[] = {K_78160, P14_78163, a2_78171, Value(2.2)}; call(G.lantern_3066, undefined, t176685, uint32_t(4)); });
}
(void)({ const Value t176686[] = {K_78160, P14_78163, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8607), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate3_2971, undefined, t176686, uint32_t(9)); });
(void)({ const Value t176687 = P14_78163; ({ const Value t176688[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t176689[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78164, undefined, t176689, uint32_t(1)); }), Value(1.6)}; invoke(t176687, NM(246), SITE(116721), t176688, uint32_t(3)); }); });
if (less(({ const Value t176690[] = {K_78160}; call(G.eve3_2965, undefined, t176690, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176691[] = {K_78160, P14_78163, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2970, undefined, t176691, uint32_t(8)); });
}
(void)({ const Value t176692[] = {K_78160, get(i_78161, NM(77), SITE(116722)), Value((num(get(i_78161, NM(108), SITE(116723))) - 1.0)), Value(5.0), s2_78165, Value(34.0), made(SHAPE(165), {TX(8608), TX(8608)})}; call(G.crowd_3074, undefined, t176692, uint32_t(7)); });
return undefined;
}
// function 98140
Value w12946(const Call& c) { (void)c;   const Value q2_78378 = c.fn->held_()[0];  Value e_78379 = c[0]; 
return ({ const Value t177178[] = {({ const Value t177179 = q2_78378; ({ const Value t177180[] = {e_78379, add(e_78379, Value(2.0))}; invoke(t177179, NM(211), SITE(116982), t177180, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(116981)), undefined, t177178, uint32_t(2)); });
}
// walkers3 98167
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K_78385 = c[0]; Value q2_78386 = c[1]; Value T4_78387 = c[2]; Value n3_78388 = c[3]; Value reach7_78389 = c[4]; Value v_78390 = c[5]; Value f3_78391 = c[6]; 
double dir_78392 = (less(({ const Value t177193 = T4_78387; ({ const Value t177194[] = {Value(1.0)}; invoke(t177193, NM(126), SITE(116994), t177194, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177198 = listOf(({ const Value t177195[] = {get(K_78385, NM(123), SITE(116995)), v_78390, reach7_78389, Value((num(({ const Value t177196 = T4_78387; ({ const Value t177197[] = {Value(2.0)}; invoke(t177196, NM(126), SITE(116996), t177197, uint32_t(1)); }); })) * num(reach7_78389))), Value(4.0)}; call(G.way_3016, undefined, t177195, uint32_t(5)); })); Value u_78393 = element(t177198, 0.0); Value a2_78394 = element(t177198, 1.0); Value c2_78395 = get(K_78385, NM(128), SITE(116997)); Value g_78396 = get(c2_78395, NM(45), SITE(116998));
if (less(a2_78394, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t177199 = (num(g_78396) * num(a2_78394)); set(c2_78395, NM(45), Value(t177199), SITE(116999)); t177199; });
{ double j_78397 = (num(n3_78388) - 1.0);
for (; (j_78397 >= 0.0); (j_78397 = (j_78397 - 1.0))) {
(void)({ const Value t177201[] = {({ Value t177202 = get(q2_78386, NM(77), SITE(117000)); add(t177202, Value((dir_78392 * (num(u_78393) - (j_78397 * 1.15))))); }), Value(j_78397), Value(dir_78392), Value((num(u_78393) - (j_78397 * 1.15)))}; call(f3_78391, undefined, t177201, uint32_t(4)); });
} }
(void)({ const Value t177203 = g_78396; set(c2_78395, NM(45), t177203, SITE(117001)); t177203; });
return undefined;
}
// frogs 98504
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K_78633 = c[0]; Value q2_78634 = c[1]; Value T4_78635 = c[2]; 
const Value t177933 = K_78633; needObject(t177933); Value c2_78636 = get(t177933, NM(128), SITE(117389)); Value L3_78637 = get(t177933, NM(171), SITE(117390));
{ double e_78638 = 0.0;
for (; (e_78638 < 5.0); (e_78638 = (e_78638 + 1.0))) {
{
Value u_78639 = ({ Value t177935 = get(K_78633, NM(123), SITE(117391)); double t177936 = e_78638; f58(t177935, 0.35, t177936, Value(5.0), get(q2_78634, NM(110), SITE(117392))); }); Value m3_78640 = get(T4_78635, NM(235), SITE(117393)); const Value t177941 = listOf(({ const Value t177937 = T4_78635; ({ const Value t177938[] = {({ Value t177940 = get(q2_78634, NM(77), SITE(117394)); add(t177940, Value(((num(({ const Value t177939[] = {get(q2_78634, NM(110), SITE(117395)), Value(e_78638)}; call(G.hash_226, undefined, t177939, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t177937, NM(53), SITE(117396), t177938, uint32_t(1)); }); })); Value x_78641 = element(t177941, 0.0); Value y_78642 = element(t177941, 1.0);
(void)({ const Value t177946 = ({ const Value t177942 = K_78633; ({ const Value t177943[] = {({ const Value t177944 = K_78633; ({ const Value t177945[] = {get(L3_78637, NM(274), SITE(117397)), G.WHITE23_2945, Value(0.3)}; invoke(t177944, NM(234), SITE(117398), t177945, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_78639))))}; invoke(t177942, NM(233), SITE(117399), t177943, uint32_t(2)); }); }); set(c2_78636, NM(158), t177946, SITE(117400)); t177946; });
(void)({ const double t177947 = 0.8; set(c2_78636, NM(162), Value(t177947), SITE(117401)); t177947; });
(void)({ const Value t177948 = c2_78636; invoke(t177948, NM(159), SITE(117402), nullptr, uint32_t(0)); });
(void)({ const Value t177949 = c2_78636; ({ const Value t177950[] = {x_78641, y_78642, Value(((0.1 + (0.6 * num(u_78639))) * num(m3_78640))), Value(((0.02 + (0.09 * num(u_78639))) * num(m3_78640))), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t177949, NM(160), SITE(117403), t177950, uint32_t(7)); }); });
(void)({ const Value t177951 = c2_78636; invoke(t177951, NM(163), SITE(117404), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// salarymen 98605
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value K_78718 = c[0]; Value q2_78719 = c[1]; Value T4_78720 = c[2]; 
bool eve6_78721 = less(({ const Value t178148[] = {K_78718}; call(G.hourOf_2954, undefined, t178148, uint32_t(1)); }), Value(18.0), 1); double n3_78722 = 3.0;
{ double j_78723 = 0.0;
for (; (j_78723 < n3_78722); (j_78723 = (j_78723 + 1.0))) {
{
double s2_78724 = ({ double t178150 = (num(get(q2_78719, NM(110), SITE(117527))) * 5.0); (t178150 + j_78723); }); double dir_78725 = (less(({ const Value t178151 = T4_78720; ({ const Value t178152[] = {Value(1.0)}; invoke(t178151, NM(126), SITE(117528), t178152, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178157 = listOf(({ const Value t178153[] = {get(K_78718, NM(123), SITE(117529)), Value((eve6_78721 ? 1.0 : 1.5)), Value(50.0), Value(({ double t178156 = (num(({ const Value t178154 = T4_78720; ({ const Value t178155[] = {Value(2.0)}; invoke(t178154, NM(126), SITE(117530), t178155, uint32_t(1)); }); })) * 50.0); (t178156 + (j_78723 * (eve6_78721 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3016, undefined, t178153, uint32_t(5)); })); Value u_78726 = element(t178157, 0.0); Value a2_78727 = element(t178157, 1.0); Value g_78728 = get(get(K_78718, NM(128), SITE(117531)), NM(45), SITE(117532));
if (less(a2_78727, Value(0.02), 0)) {
continue;
}
(void)({ Value t178159 = get(K_78718, NM(128), SITE(117533)); ({ const double t178158 = (num(g_78728) * num(a2_78727)); set(t178159, NM(45), Value(t178158), SITE(117534)); t178158; }); });
Value X_78729 = ({ Value t178160 = get(q2_78719, NM(77), SITE(117535)); add(t178160, Value((dir_78725 * num(u_78726)))); });
(void)({ const Value t178161 = K_78718; ({ const Value t178162[] = {X_78729, ({ Value t178163 = get(q2_78719, NM(108), SITE(117536)); add(t178163, Value((0.2 * j_78723))); }), ({ Obj* t178164 = object(5); copyInto(t178164, ({ const Value t178165 = K_78718; ({ const Value t178166[] = {Value(s2_78724)}; invoke(t178165, NM(353), SITE(117537), t178166, uint32_t(1)); }); })); t178164->put(NM(130), ({ Value t178167 = listed({TX(8649), TX(8650), TX(8651)}); element(t178167, j_78723); })); t178164->put(NM(131), ({ Value t178168 = listed({TX(8649), TX(8650), TX(8651)}); element(t178168, j_78723); })); t178164->put(NM(114), Value(dir_78725)); t178164->put(NM(111), ({ Value t178170 = ({ const Value t178169[] = {u_78726}; call(G.step3_3116, undefined, t178169, uint32_t(1)); }); add(t178170, Value(j_78723)); })); Value{t178164}; })}; invoke(t178161, NM(125), SITE(117538), t178162, uint32_t(3)); }); });
Value P14_78730 = ({ const Value t178171[] = {K_78718, ({ const Value t178172 = K_78718; ({ const Value t178173[] = {X_78729, get(q2_78719, NM(108), SITE(117539))}; invoke(t178172, NM(296), SITE(117540), t178173, uint32_t(2)); }); }), ({ const Value t178174 = K_78718; ({ const Value t178175[] = {({ const Value t178176 = get(K_78718, NM(119), SITE(117541)); ({ const Value t178177[] = {X_78729}; invoke(t178176, NM(40), SITE(117542), t178177, uint32_t(1)); }); }), get(q2_78719, NM(108), SITE(117543))}; invoke(t178174, NM(297), SITE(117544), t178175, uint32_t(2)); }); }), get(T4_78720, NM(235), SITE(117545)), null, Value(dir_78725)}; call(G.pen6_2956, undefined, t178171, uint32_t(6)); });
(void)({ const Value t178178 = P14_78730; ({ const Value t178179[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t178181 = ({ const Value t178180[] = {K_78718}; call(G.near6_2238, undefined, t178180, uint32_t(1)); }); ({ const Value t178182[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t178181, undefined, t178182, uint32_t(1)); }); }), Value(false)}; invoke(t178178, NM(82), SITE(117546), t178179, uint32_t(6)); }); });
(void)({ const Value t178183 = g_78728; set(get(K_78718, NM(128), SITE(117547)), NM(45), t178183, SITE(117548)); t178183; });
}
} }
return undefined;
}
// drummers 98850
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K_78894 = c[0]; Value q2_78895 = c[1]; Value T4_78896 = c[2]; 
Value f3_78897 = ({ const Value t178749[] = {K_78894}; call(G.near6_2238, undefined, t178749, uint32_t(1)); }); Value P14_78898 = ({ const Value t178750[] = {K_78894, T4_78896}; call(G.at7_3111, undefined, t178750, uint32_t(2)); });
(void)({ const Value t178751 = T4_78896; ({ const Value t178752[] = {get(T4_78896, NM(7), SITE(117898)), get(T4_78896, NM(8), SITE(117899)), Value(4.0)}; invoke(t178751, NM(315), SITE(117900), t178752, uint32_t(3)); }); });
{ double e_78899 = 0.0;
for (; (e_78899 < 3.0); (e_78899 = (e_78899 + 1.0))) {
{
double a2_78900 = ((e_78899 - 1.0) * 2.6); bool big3_78901 = (e_78899 == 1.0); double r_78902 = (big3_78901 ? 0.75 : 0.5); double hit2_78903 = Jpow(Jmax(0.0, std::sin(({ double t178754 = (num(get(K_78894, NM(123), SITE(117901))) * 8.4); (t178754 + (e_78899 * 2.1)); }))), 6.0);
(void)({ const Value t178755 = P14_78898; ({ const Value t178756[] = {listed({listed({listed({Value((a2_78900 - 0.5)), Value(0.0)}), listed({Value(a2_78900), Value((r_78902 + 0.5))})}), listed({listed({Value((a2_78900 + 0.5)), Value(0.0)}), listed({Value(a2_78900), Value((r_78902 + 0.5))})})}), ({ const Value t178757[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_78897, undefined, t178757, uint32_t(1)); }), Value(1.6)}; invoke(t178755, NM(246), SITE(117902), t178756, uint32_t(3)); }); });
(void)({ const Value t178758 = P14_78898; ({ const Value t178759[] = {Value(a2_78900), Value((r_78902 + 0.6)), Value(r_78902), ({ const Value t178760[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_78897, undefined, t178760, uint32_t(1)); })}; invoke(t178758, NM(231), SITE(117903), t178759, uint32_t(4)); }); });
(void)({ const Value t178761 = P14_78898; ({ const Value t178762[] = {Value(a2_78900), Value((r_78902 + 0.6)), Value((r_78902 * 0.86)), ({ const Value t178763[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_78897, undefined, t178763, uint32_t(1)); }), Value(false)}; invoke(t178761, NM(231), SITE(117904), t178762, uint32_t(5)); }); });
(void)({ const Value t178764 = K_78894; ({ const Value t178765[] = {Value(((num(add(get(q2_78895, NM(77), SITE(117905)), Value(a2_78900))) - r_78902) - 0.5)), get(q2_78895, NM(108), SITE(117906)), ({ Obj* t178766 = object(5); copyInto(t178766, ({ const Value t178767 = K_78894; ({ const Value t178768[] = {({ Value t178769 = get(q2_78895, NM(110), SITE(117907)); add(t178769, Value(e_78899)); })}; invoke(t178767, NM(353), SITE(117908), t178768, uint32_t(1)); }); })); t178766->put(NM(130), TX(8642)); t178766->put(NM(131), TX(80)); t178766->put(NM(114), Value(1.0)); t178766->put(NM(113), TX(657)); Value{t178766}; })}; invoke(t178764, NM(125), SITE(117909), t178765, uint32_t(3)); }); });
(void)({ const Value t178770 = P14_78898; ({ const Value t178771[] = {listed({listed({listed({Value(((a2_78900 - r_78902) - 0.1)), Value(1.2)}), listed({Value((a2_78900 - 0.2)), Value(((r_78902 + 0.75) + (0.5 * (1.0 - hit2_78903))))})})}), ({ const Value t178772[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_78897, undefined, t178772, uint32_t(1)); }), Value(1.4)}; invoke(t178770, NM(246), SITE(117910), t178771, uint32_t(3)); }); });
}
} }
(void)({ const Value t178773[] = {K_78894, add(get(q2_78895, NM(77), SITE(117911)), Value(6.0)), get(q2_78895, NM(108), SITE(117912)), Value(5.0), get(q2_78895, NM(110), SITE(117913)), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; call(G.crowd_3074, undefined, t178773, uint32_t(7)); });
return undefined;
}
// deers 99030
Value w13048(const Call& c) { (void)c;     Value K_79026 = c[0]; Value q2_79027 = c[1]; Value T4_79028 = c[2]; 
double n3_79029 = (2.0 + double(i32((num(({ const Value t179114 = T4_79028; ({ const Value t179115[] = {Value(1.0)}; invoke(t179114, NM(126), SITE(118088), t179115, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79030 = 0.0;
for (; (j_79030 < n3_79029); (j_79030 = (j_79030 + 1.0))) {
(void)({ const Value t179117 = K_79026; ({ const Value t179118[] = {TX(8689), ({ Value t179122 = ({ Value t179119 = get(q2_79027, NM(77), SITE(118089)); add(t179119, Value(((j_79030 - (n3_79029 / 2.0)) * 2.0))); }); add(t179122, ({ const Value t179120 = T4_79028; ({ const Value t179121[] = {Value((3.0 + j_79030))}; invoke(t179120, NM(126), SITE(118090), t179121, uint32_t(1)); }); })); }), Value(({ Value t179123 = get(q2_79027, NM(108), SITE(118091)); (num(t179123) - (0.6 * double(i32(j_79030) & i32(1.0)))); })), made(SHAPE(1923), {Value((less(({ const Value t179124 = T4_79028; ({ const Value t179125[] = {Value((8.0 + j_79030))}; invoke(t179124, NM(126), SITE(118092), t179125, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t179126 = (num(get(K_79026, NM(123), SITE(118093))) * 0.23); (t179126 + (j_79030 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8690), TX(8691), Value(((j_79030 == (n3_79029 - 1.0)) ? 0.7 : 1.0)), Value(({ double t179127 = (num(get(K_79026, NM(123), SITE(118094))) * 3.0); (t179127 + j_79030); }))})}; invoke(t179117, NM(946), SITE(118095), t179118, uint32_t(4)); }); });
} }
return undefined;
}
// photographers 99097
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value K_79084 = c[0]; Value q2_79085 = c[1]; Value T4_79086 = c[2]; 
double n3_79087 = (1.0 + double(i32((num(({ const Value t179253 = T4_79086; ({ const Value t179254[] = {Value(1.0)}; invoke(t179253, NM(126), SITE(118153), t179254, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79088 = ({ const Value t179255[] = {K_79084, T4_79086}; call(G.at7_3111, undefined, t179255, uint32_t(2)); }); Value f3_79089 = ({ const Value t179256[] = {K_79084}; call(G.near6_2238, undefined, t179256, uint32_t(1)); });
{ double j_79090 = 0.0;
for (; (j_79090 < n3_79087); (j_79090 = (j_79090 + 1.0))) {
{
double a2_79091 = (j_79090 * 1.7);
(void)({ const Value t179258 = P14_79088; ({ const Value t179259[] = {listed({listed({listed({Value((a2_79091 + 0.4)), Value(0.0)}), listed({Value((a2_79091 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79091 + 0.8)), Value(0.0)}), listed({Value((a2_79091 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79091 + 0.6)), Value(0.0)}), listed({Value((a2_79091 + 0.6)), Value(1.3)})})}), ({ const Value t179260[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_79089, undefined, t179260, uint32_t(1)); }), Value(1.0)}; invoke(t179258, NM(246), SITE(118154), t179259, uint32_t(3)); }); });
(void)({ const Value t179261 = P14_79088; ({ const Value t179262[] = {Value((a2_79091 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t179263[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_79089, undefined, t179263, uint32_t(1)); })}; invoke(t179261, NM(82), SITE(118155), t179262, uint32_t(5)); }); });
(void)({ const Value t179264 = P14_79088; ({ const Value t179265[] = {Value((a2_79091 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t179266[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_79089, undefined, t179266, uint32_t(1)); })}; invoke(t179264, NM(82), SITE(118156), t179265, uint32_t(5)); }); });
(void)({ const Value t179267 = K_79084; ({ const Value t179268[] = {add(get(q2_79085, NM(77), SITE(118157)), Value(a2_79091)), get(q2_79085, NM(108), SITE(118158)), ({ Obj* t179269 = object(6); copyInto(t179269, ({ const Value t179270 = K_79084; ({ const Value t179271[] = {({ Value t179272 = get(q2_79085, NM(110), SITE(118159)); add(t179272, Value(j_79090)); })}; invoke(t179270, NM(353), SITE(118160), t179271, uint32_t(1)); }); })); t179269->put(NM(113), TX(657)); t179269->put(NM(114), Value(1.0)); t179269->put(NM(57), TX(72)); t179269->put(NM(143), Value(1.0)); t179269->put(NM(144), TX(8697)); Value{t179269}; })}; invoke(t179267, NM(125), SITE(118161), t179268, uint32_t(3)); }); });
}
} }
return undefined;
}
// kamakura 99152
Value w13066(const Call& c) { Globals& G = *now_; (void)c;     Value K_79132 = c[0]; Value q2_79133 = c[1]; Value T4_79134 = c[2]; 
Value P14_79135 = ({ const Value t179371[] = {K_79132, T4_79134}; call(G.at7_3111, undefined, t179371, uint32_t(2)); }); Value w_79136 = ({ const Value t179372 = K_79132; ({ const Value t179373[] = {({ const Value t179374 = K_79132; ({ const Value t179375[] = {({ const Value t179376 = get(K_79132, NM(171), SITE(118220)); ({ const Value t179377[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179376, NM(267), SITE(118221), t179377, uint32_t(1)); }); }), get(get(K_79132, NM(171), SITE(118222)), NM(78), SITE(118223)), Value(0.1)}; invoke(t179374, NM(234), SITE(118224), t179375, uint32_t(3)); }); })}; invoke(t179372, NM(233), SITE(118225), t179373, uint32_t(1)); }); }); double n3_79137 = Jmax(0.25, num(({ const Value t179378[] = {K_79132}; call(G.eve3_2965, undefined, t179378, uint32_t(1)); })));
(void)({ const Value t179379 = T4_79134; ({ const Value t179380[] = {get(T4_79134, NM(7), SITE(118226)), get(T4_79134, NM(8), SITE(118227)), Value(1.7)}; invoke(t179379, NM(315), SITE(118228), t179380, uint32_t(3)); }); });
(void)({ const Value t179381 = P14_79135; ({ const Value t179382[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_79136}; invoke(t179381, NM(481), SITE(118229), t179382, uint32_t(2)); }); });
(void)({ const Value t179383 = P14_79135; ({ const Value t179384[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t179385 = K_79132; ({ const Value t179386[] = {({ const Value t179387 = K_79132; ({ const Value t179388[] = {({ const Value t179389 = get(K_79132, NM(171), SITE(118230)); ({ const Value t179390[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t179389, NM(267), SITE(118231), t179390, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_79137)}; invoke(t179387, NM(234), SITE(118232), t179388, uint32_t(3)); }); })}; invoke(t179385, NM(233), SITE(118233), t179386, uint32_t(1)); }); }), Value(false)}; invoke(t179383, NM(481), SITE(118234), t179384, uint32_t(3)); }); });
(void)({ const Value t179391[] = {K_79132, ({ const Value t179392 = P14_79135; ({ const Value t179393[] = {Value(0.0)}; invoke(t179392, NM(83), SITE(118235), t179393, uint32_t(1)); }); }), ({ const Value t179394 = P14_79135; ({ const Value t179395[] = {Value(0.6)}; invoke(t179394, NM(241), SITE(118236), t179395, uint32_t(1)); }); }), Value((2.6 * num(get(P14_79135, NM(235), SITE(118237))))), G.WARM22_2946, Value(((0.6 * n3_79137) * num(({ const Value t179396[] = {K_79132}; call(G.eve3_2965, undefined, t179396, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t179391, uint32_t(6)); });
(void)({ const Value t179397[] = {K_79132, get(q2_79133, NM(77), SITE(118238)), get(q2_79133, NM(108), SITE(118239)), ({ Obj* t179398 = object(4); copyInto(t179398, ({ const Value t179399 = K_79132; ({ const Value t179400[] = {get(q2_79133, NM(110), SITE(118240))}; invoke(t179399, NM(353), SITE(118241), t179400, uint32_t(1)); }); })); t179398->put(NM(135), Value(0.62)); t179398->put(NM(113), TX(8490)); t179398->put(NM(130), TX(8699)); Value{t179398}; })}; call(G.onFloor_3110, undefined, t179397, uint32_t(4)); });
return undefined;
}
// shovellers 99160
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value K_79138 = c[0]; Value q2_79139 = c[1]; Value T4_79140 = c[2]; 
Value P14_79141 = ({ const Value t179401[] = {K_79138, T4_79140}; call(G.at7_3111, undefined, t179401, uint32_t(2)); }); Value w_79142 = ({ const Value t179402 = K_79138; ({ const Value t179403[] = {({ const Value t179404 = K_79138; ({ const Value t179405[] = {({ const Value t179406 = get(K_79138, NM(171), SITE(118242)); ({ const Value t179407[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179406, NM(267), SITE(118243), t179407, uint32_t(1)); }); }), get(get(K_79138, NM(171), SITE(118244)), NM(78), SITE(118245)), Value(0.1)}; invoke(t179404, NM(234), SITE(118246), t179405, uint32_t(3)); }); })}; invoke(t179402, NM(233), SITE(118247), t179403, uint32_t(1)); }); }); Value f3_79143 = ({ const Value t179408[] = {K_79138}; call(G.near6_2238, undefined, t179408, uint32_t(1)); });
(void)({ const Value t179409 = P14_79141; ({ const Value t179410[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_79142}; invoke(t179409, NM(481), SITE(118248), t179410, uint32_t(2)); }); });
{ double j_79144 = 0.0;
for (; (j_79144 < 2.0); (j_79144 = (j_79144 + 1.0))) {
{
(void)({ const Value t179412 = K_79138; ({ const Value t179413[] = {({ Value t179414 = get(q2_79139, NM(77), SITE(118249)); add(t179414, Value((j_79144 * (-1.8)))); }), get(q2_79139, NM(108), SITE(118250)), ({ Obj* t179415 = object(6); copyInto(t179415, ({ const Value t179416 = K_79138; ({ const Value t179417[] = {({ Value t179418 = get(q2_79139, NM(110), SITE(118251)); add(t179418, Value(j_79144)); })}; invoke(t179416, NM(353), SITE(118252), t179417, uint32_t(1)); }); })); t179415->put(NM(113), TX(625)); t179415->put(NM(123), Value(({ double t179419 = (num(get(K_79138, NM(123), SITE(118253))) * 0.5); (t179419 + (j_79144 * 1.6)); }))); t179415->put(NM(114), Value(1.0)); t179415->put(NM(143), Value(3.0)); t179415->put(NM(144), ({ Value t179420 = listed({TX(8637), TX(8699)}); element(t179420, j_79144); })); Value{t179415}; })}; invoke(t179412, NM(125), SITE(118254), t179413, uint32_t(3)); }); });
(void)({ const Value t179421 = P14_79141; ({ const Value t179422[] = {listed({listed({listed({Value(((j_79144 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_79144 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t179423[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79143, undefined, t179423, uint32_t(1)); }), Value(1.3)}; invoke(t179421, NM(246), SITE(118255), t179422, uint32_t(3)); }); });
(void)({ const Value t179424 = P14_79141; ({ const Value t179425[] = {Value(((j_79144 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t179426[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79143, undefined, t179426, uint32_t(1)); })}; invoke(t179424, NM(82), SITE(118256), t179425, uint32_t(5)); }); });
}
} }
return undefined;
}
// ribs2 99624
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79299 = c[0]; Value k_79300 = c[1]; Value X_79301 = c[2]; Value a2_79302 = c[3]; 
Value r_79303 = ({ const Value t179756[] = {sd_79299, k_79300, X_79301, a2_79302}; call(G.ridge6_3160, undefined, t179756, uint32_t(4)); });
return Value(({ double t179758 = ((num(r_79303) * num(r_79303)) * 0.62); (t179758 + ((0.38 * Jpow(num(({ const Value t179757[] = {sd_79299, add(k_79300, Value(31.0)), X_79301, Value((num(a2_79302) * 0.34))}; call(G.ridge6_3160, undefined, t179757, uint32_t(4)); })), 2.0)) * num(r_79303))); }));
}
// species 99697
Value w13125(const Call& c) { (void)c;     Value r_79397 = c[0]; 
return (less(r_79397, Value(0.5), 0) ? listed({TX(2246), Value(8.0), Value(14.0)}) : (less(r_79397, Value(0.8), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : listed({TX(2261), Value(8.0), Value(13.0)})));
}
// function 100685
Value w13190(const Call& c) { (void)c;      
return undefined;
}
// dim2 101305
Value w13216(const Call& c) { (void)c;     Value c2_79736 = c[0]; Value k_79737 = c[1]; 
return ({ const Value t180449 = c2_79736; ({ const Value t180450[] = {Value(function(w13217, "", 1, {k_79737}, 2))}; invoke(t180449, NM(16), SITE(118930), t180450, uint32_t(1)); }); });
}
// lorry 102909
Value w13312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80279 = c[0]; Value d_80280 = c[1]; Value c2_80281 = c[2]; Value t181155 = c[3]; if (t181155.undef()) t181155 = Value(6.0); Value people9_80282 = t181155; 
(void)({ const Value t181156 = self; ({ const Value t181157[] = {add(X_80279, Value(3.0)), d_80280}; invoke(t181156, NM(53), SITE(119406), t181157, uint32_t(2)); }); });
Value D9_80283 = add(d_80280, Value(2.2)); Value hue3_80284 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t181158 = self; ({ const Value t181159[] = {X_80279, add(X_80279, Value(5.0)), d_80280, D9_80283, Value(0.95), Value(1.15), get(G.C2_3308, NM(621), SITE(119407))}; invoke(t181158, NM(82), SITE(119408), t181159, uint32_t(7)); }); });
(void)({ const Value t181160 = self; ({ const Value t181161[] = {X_80279, add(X_80279, Value(5.0)), Value(1.15), Value(1.95), d_80280, c2_80281}; invoke(t181160, NM(341), SITE(119409), t181161, uint32_t(6)); }); });
(void)({ const Value t181162 = self; ({ const Value t181163[] = {X_80279, add(X_80279, Value(5.0)), Value(1.15), Value(1.95), D9_80283, ({ const Value t181164[] = {c2_80281, Value(0.7)}; call(G.dim6_3307, undefined, t181164, uint32_t(2)); })}; invoke(t181162, NM(341), SITE(119410), t181163, uint32_t(6)); }); });
(void)({ const Value t181165 = self; ({ const Value t181166[] = {X_80279, d_80280, D9_80283, Value(1.15), Value(1.95), ({ const Value t181167[] = {c2_80281, Value(0.8)}; call(G.dim6_3307, undefined, t181167, uint32_t(2)); })}; invoke(t181165, NM(84), SITE(119411), t181166, uint32_t(6)); }); });
{ double i_80285 = 0.0;
for (; (i_80285 < 5.0); (i_80285 = (i_80285 + 1.0))) {
{
(void)({ const Value t181169 = self; ({ const Value t181170[] = {({ Value t181171 = add(X_80279, Value(0.12)); add(t181171, Value(i_80285)); }), ({ Value t181172 = add(X_80279, Value(0.88)); add(t181172, Value(i_80285)); }), Value(1.28), Value(1.8), Value((num(d_80280) - 0.012)), element(hue3_80284, Jmod(i_80285, 3.0))}; invoke(t181169, NM(341), SITE(119412), t181170, uint32_t(6)); }); });
(void)({ const Value t181173 = self; ({ const Value t181174[] = {({ Value t181175 = add(X_80279, Value(0.5)); add(t181175, Value(i_80285)); }), Value(1.54), Value(0.18), Value((num(d_80280) - 0.02)), (truthy(double(i32(i_80285) & i32(1.0))) ? c2_80281 : ({ const Value t181176[] = {c2_80281, Value(1.25)}; call(G.dim6_3307, undefined, t181176, uint32_t(2)); }))}; invoke(t181173, NM(231), SITE(119413), t181174, uint32_t(5)); }); });
}
} }
(void)({ const Value t181177 = self; ({ const Value t181178[] = {add(X_80279, Value(5.15)), add(X_80279, Value(6.9)), d_80280, D9_80283, Value(0.6), Value(2.5), ({ const Value t181179[] = {c2_80281, Value(1.04)}; call(G.dim6_3307, undefined, t181179, uint32_t(2)); })}; invoke(t181177, NM(82), SITE(119414), t181178, uint32_t(7)); }); });
(void)({ const Value t181180 = self; ({ const Value t181181[] = {add(X_80279, Value(5.5)), add(X_80279, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_80280) - 0.015)), get(G.C2_3308, NM(266), SITE(119415))}; invoke(t181180, NM(341), SITE(119416), t181181, uint32_t(6)); }); });
(void)({ const Value t181182 = self; ({ const Value t181183[] = {add(X_80279, Value(5.15)), add(X_80279, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_80280) - 0.1)), element(hue3_80284, 0.0)}; invoke(t181182, NM(341), SITE(119417), t181183, uint32_t(6)); }); });
{ double i_80286 = 0.0;
for (; (i_80286 < 6.0); (i_80286 = (i_80286 + 1.0))) {
(void)({ const Value t181185 = self; ({ const Value t181186[] = {({ Value t181187 = add(X_80279, Value(5.3)); add(t181187, Value((i_80286 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_80280) - 0.12)), (truthy(double(i32(i_80286) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3308, NM(332), SITE(119418)))}; invoke(t181185, NM(231), SITE(119419), t181186, uint32_t(5)); }); });
} }
(void)({ const Value t181188 = self; ({ const Value t181189[] = {add(X_80279, Value(6.9)), add(d_80280, Value(0.1)), Value((num(D9_80283) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3308, NM(266), SITE(119420))}; invoke(t181188, NM(84), SITE(119421), t181189, uint32_t(6)); }); });
(void)({ const Value t181190 = self; ({ const Value t181191[] = {listed({add(X_80279, Value(1.1)), add(X_80279, Value(5.9))}), Value((num(d_80280) - 0.03)), Value(0.5)}; invoke(t181190, NM(1432), SITE(119422), t181191, uint32_t(3)); }); });
{ double i_80287 = 0.0;
for (; less(Value(i_80287), people9_80282, 0); (i_80287 = (i_80287 + 1.0))) {
(void)({ const Value t181193 = self; ({ const Value t181194[] = {({ Value t181195 = add(X_80279, Value(0.35)); add(t181195, Value((Jmod(i_80287, 6.0) * 0.82))); }), ({ Value t181196 = add(d_80280, Value(0.45)); add(t181196, Value(((i_80287 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t181193, NM(1659), SITE(119423), t181194, uint32_t(3)); }); });
} }
return undefined;
}
// blocks 103512
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K_80736 = c[0]; Value a2_80737 = c[1]; Value b_80738 = c[2]; 
{ double X_80739 = (std::ceil((num(a2_80737) / 4.0)) * 4.0);
for (; less(Value(X_80739), b_80738, 0); (void)(X_80739 = (X_80739 + 4.0))) {
{
Value c2_80740 = ({ const Value t182135[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t182136[] = {Value(78.0), Value(X_80739), add(get(K_80736, NM(77), SITE(119855)), Value(2.0))}; call(G.hash_226, undefined, t182136, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t182135, uint32_t(2)); });
(void)({ const Value t182137 = K_80736; ({ const Value t182138[] = {listed({listed({Value((X_80739 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_80739 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_80739 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80739 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t182139[] = {c2_80740, Value(0.74)}; call(G.dim6_3307, undefined, t182139, uint32_t(2)); })}; invoke(t182137, NM(644), SITE(119856), t182138, uint32_t(2)); }); });
(void)({ const Value t182140 = K_80736; ({ const Value t182141[] = {listed({listed({Value((X_80739 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_80739 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80739 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_80739 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t182142[] = {c2_80740, Value(0.92)}; call(G.dim6_3307, undefined, t182142, uint32_t(2)); })}; invoke(t182140, NM(644), SITE(119857), t182141, uint32_t(2)); }); });
(void)({ const Value t182143 = K_80736; ({ const Value t182144[] = {Value((X_80739 + 0.04)), Value((X_80739 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t182145[] = {c2_80740, Value(1.1)}; call(G.dim6_3307, undefined, t182145, uint32_t(2)); })}; invoke(t182143, NM(418), SITE(119858), t182144, uint32_t(7)); }); });
(void)({ const Value t182146 = K_80736; ({ const Value t182147[] = {Value((X_80739 + 0.04)), Value((X_80739 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t182148[] = {c2_80740, Value(0.6)}; call(G.dim6_3307, undefined, t182148, uint32_t(2)); })}; invoke(t182146, NM(341), SITE(119859), t182147, uint32_t(6)); }); });
if (truthy(({ const Value t182149 = get(get(K_80736, NM(1746), SITE(119860)), NM(1158), SITE(119861)); !truthy(t182149) ? t182149 : Value((Jmod(X_80739, 16.0) == 0.0)); }))) {
{ double i_80741 = 0.0;
for (; (i_80741 < 5.0); (i_80741 = (i_80741 + 1.0))) {
(void)({ const Value t182151 = K_80736; ({ const Value t182152[] = {listed({listed({Value(({ double t182153 = (X_80739 + 0.3); (t182153 + (i_80741 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182154 = (X_80739 + 0.66); (t182154 + (i_80741 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182155 = (X_80739 + 0.96); (t182155 + (i_80741 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t182156 = (X_80739 + 0.6); (t182156 + (i_80741 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_80741) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t182151, NM(644), SITE(119862), t182152, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// function 104230
Value w13429(const Call& c) { (void)c;   const Value K_81068 = c.fn->held_()[0]; const Value SHEET3_81076 = c.fn->held_()[1];  Value q2_81115 = c[0]; 
return ({ const Value t183364 = K_81068; ({ const Value t183365[] = {q2_81115, Value(3.1), element(SHEET3_81076, 3.0)}; invoke(t183364, NM(1555), SITE(120447), t183365, uint32_t(3)); }); });
}
// sheet 105875
Value w13541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81623 = c[0]; 
Value id_81624 = (truthy(get(q2_81623, NM(1585), SITE(121209))) ? add(TX(1894), get(q2_81623, NM(49), SITE(121205))) : ({ double t184440 = Jround(num(({ const Value t184438 = get(q2_81623, NM(95), SITE(121206)); !t184438.none() ? t184438 : get(q2_81623, NM(77), SITE(121207)); }))); add(Value(t184440), (({ Value t184439 = get(q2_81623, NM(95), SITE(121208)); !equal(t184439, ({ 0.0; undefined; })); }) ? TX(522) : TX(5765))); }));
Value A3_81625 = ({ const Value t184441 = get(self, NM(2576), SITE(121210)); ({ const Value t184442[] = {id_81624}; invoke(t184441, NM(176), SITE(121211), t184442, uint32_t(1)); }); });
if (!truthy(A3_81625)) {
(void)({ const Value t184443 = get(self, NM(2576), SITE(121212)); ({ const Value t184444[] = {id_81624, (A3_81625 = (truthy(get(q2_81623, NM(1585), SITE(121213))) ? ({ const Value t184445[] = {self, id_81624, q2_81623}; construct(G.LockSheet_3403, t184445, uint32_t(3)); }) : ({ const Value t184446[] = {self, id_81624, q2_81623}; construct(G.Sheet_3402, t184446, uint32_t(3)); })))}; invoke(t184443, NM(179), SITE(121214), t184444, uint32_t(2)); }); });
}
return A3_81625;
}
// height 106403
Value w13666(const Call& c) { (void)c;   const Value g_82325 = c.fn->held_()[0];   
return g_82325;
}
// function 106553
Value w13731(const Call& c) { (void)c;   const Value h4_82586 = c.fn->held_()[0];  Value s2_82608 = c[0]; 
return Value((less(s2_82608, add(get(h4_82586, NM(95), SITE(121969)), Value(18.0)), 1) && less(s2_82608, Value((num(get(h4_82586, NM(96), SITE(121970))) - 18.0)), 0)));
}
// ccw 107412
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value p_83006 = c[0]; 
return (less(({ const Value t186406[] = {p_83006}; call(G.area4_3405, undefined, t186406, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t186405 = ({ const Value t186404 = p_83006; invoke(t186404, NM(211), SITE(122592), nullptr, uint32_t(0)); }); invoke(t186405, NM(201), SITE(122593), nullptr, uint32_t(0)); }) : p_83006);
}
// recolour 108042
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value f3_83084 = c[0]; Value c2_83085 = c[1]; 
if (!truthy(get(c2_83085, NM(1727), SITE(122686)))) {
return undefined;
}
Value m3_83086 = construct(global(NM(396), SITE(122687)), nullptr, uint32_t(0));
for (Walk t186557(get(c2_83085, NM(1727), SITE(122688))); t186557.next();) { Value q2_83087 = t186557.now();
if (truthy(get(q2_83087, NM(128), SITE(122689)))) {
(void)({ const Value t186558 = m3_83086; ({ const Value t186559[] = {({ const Value t186560[] = {q2_83087}; call(G.key2_3439, undefined, t186560, uint32_t(1)); }), get(q2_83087, NM(128), SITE(122690))}; invoke(t186558, NM(179), SITE(122691), t186559, uint32_t(2)); }); });
}
}
for (Walk t186561(get(f3_83084, NM(183), SITE(122692))); t186561.next();) { Value s2_83088 = t186561.now();
for (Walk t186562(listed({s2_83088, get(s2_83088, NM(249), SITE(122693)), get(s2_83088, NM(1169), SITE(122694))})); t186562.next();) { Value q2_83089 = t186562.now();
if (truthy(q2_83089)) {
(void)({ const Value t186570 = ({ const Value t186569 = ({ const Value t186563 = m3_83086; ({ const Value t186564[] = {({ const Value t186565[] = {q2_83089}; call(G.key2_3439, undefined, t186565, uint32_t(1)); })}; invoke(t186563, NM(176), SITE(122695), t186564, uint32_t(1)); }); }); truthy(t186569) ? t186569 : (truthy(({ const Value t186568 = get(q2_83089, NM(3092), SITE(122699)); !truthy(t186568) ? t186568 : get(c2_83085, NM(990), SITE(122700)); })) ? ({ const Value t186566 = c2_83085; ({ const Value t186567[] = {get(q2_83089, NM(3092), SITE(122696))}; invoke(t186566, NM(990), SITE(122697), t186567, uint32_t(1)); }); }) : get(q2_83089, NM(128), SITE(122698))); }); set(q2_83089, NM(128), t186570, SITE(122701)); t186570; });
}
}
}
return undefined;
}
// mix9 108624
Value w13876(const Call& c) { (void)c;     Value a2_83145 = c[0]; Value b_83146 = c[1]; Value f3_83147 = c[2]; 
return add(a2_83145, Value(((num(b_83146) - num(a2_83145)) * num(f3_83147))));
}
// zOf 110545
Value w13960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83470 = c[0]; Value lat2_83471 = c[1]; 
return Value((less(lat2_83471, Value(0.0), 0) ? (30.0 - num(({ const Value t187547[] = {p_83470, lat2_83471}; call(G.bow2_3193, undefined, t187547, uint32_t(2)); }))) : ({ Value t187549 = add(Value(35.6), ({ const Value t187548[] = {p_83470, lat2_83471}; call(G.bow2_3193, undefined, t187548, uint32_t(2)); })); (num(t187549) - num(get(p_83470, NM(1666), SITE(123425)))); })));
}
// function 110900
Value w14027(const Call& c) { (void)c;   const double s0_83772 = num(c.fn->held_()[0]); const double S03_83659 = num(c.fn->held_()[1]); const Value side7_83720 = c.fn->held_()[2]; Box* kind3_83768 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_83838 = c[0]; 
return listed({Value((num(add(Value(s0_83772), get(e_83838, NM(77), SITE(124222)))) - S03_83659)), Value((num(side7_83720) * num((equal(kind3_83768->v, Value(4.0)) ? ({ const Value t188375 = get(e_83838, NM(336), SITE(124223)); !t188375.none() ? t188375 : get(e_83838, NM(108), SITE(124224)); }) : get(e_83838, NM(108), SITE(124225))))))});
}
// function 110916
Value w14031(const Call& c) { (void)c;     Value v_83855 = c[0]; Value i2_83856 = c[1]; 
return add(v_83855, Value((num(i2_83856) * 7.0)));
}
// function 111923
Value w14203(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_84845 = c.fn->held_()[0]; const Value i_84827 = c.fn->held_()[1]; const Value sg_84834 = c.fn->held_()[2]; const double lat2_84835 = num(c.fn->held_()[3]);  Value m3_84873 = c[0]; Value b_84874 = c[1]; 
Value q2_84875 = ({ const Value t190335[] = {({ const Value t190336[] = {Value(({ Value t190338 = ({ Value t190337 = get(i_84827, NM(83), SITE(126255)); add(t190337, Value((num(get(i_84827, NM(770), SITE(126256))) / 2.0))); }); (num(t190338) - (num(sg_84834) * num(m3_84873))); })), get(i_84827, NM(83), SITE(126257)), ({ Value t190339 = get(i_84827, NM(83), SITE(126258)); add(t190339, get(i_84827, NM(770), SITE(126259))); })}; call(G.clamp4_222, undefined, t190336, uint32_t(3)); }), Value((lat2_84835 + (num(sg_84834) * num(b_84874))))}; call(at14_84845, undefined, t190335, uint32_t(2)); });
return listed({element(q2_84875, 0.0), element(q2_84875, 2.0), element(q2_84875, 1.0)});
}
// function 112499
Value w14255(const Call& c) { (void)c;     Value p2_85224 = c[0]; Value q3_85225 = c[1]; 
return Value(({ Value t191309 = get(p2_85224, NM(115), SITE(127278)); (num(t191309) - num(get(q3_85225, NM(115), SITE(127279)))); }));
}
// face 115353
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85755 = c[0]; 
(void)({ const Value t193093 = P14_85755; ({ const Value t193094[] = {({ const Value t193095[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3628, undefined, t193095, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193093, NM(181), SITE(127899), t193094, uint32_t(3)); }); });
return undefined;
}
// first 116622
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85958 = c[0]; Value back5_85959 = c[1]; 
if (truthy(back5_85959)) {
{
Value c2_85960 = ({ const Value t194327[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3628, undefined, t194327, uint32_t(5)); });
(void)({ const Value t194328 = P14_85958; ({ const Value t194329[] = {c2_85960, TX(2562)}; invoke(t194328, NM(181), SITE(128246), t194329, uint32_t(2)); }); });
(void)({ const Value t194330 = P14_85958; ({ const Value t194331[] = {c2_85960, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194330, NM(236), SITE(128247), t194331, uint32_t(4)); }); });
(void)({ const Value t194332[] = {P14_85958, ({ const Value t194333[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3628, undefined, t194333, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3671, undefined, t194332, uint32_t(5)); });
Value b_85961 = ({ const Value t194334[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3628, undefined, t194334, uint32_t(5)); });
(void)({ const Value t194335 = P14_85958; ({ const Value t194336[] = {b_85961, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t194335, NM(181), SITE(128248), t194336, uint32_t(2)); }); });
(void)({ const Value t194337 = P14_85958; ({ const Value t194338[] = {b_85961, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194337, NM(236), SITE(128249), t194338, uint32_t(4)); }); });
}
}
for (Walk t194339(listed({Value(60.0)})); t194339.next();) { Value x_85962 = t194339.now();
{
(void)({ const Value t194340 = P14_85958; ({ const Value t194341[] = {({ const Value t194342[] = {Value((num(x_85962) - 7.0)), Value(296.0), add(x_85962, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3628, undefined, t194342, uint32_t(5)); }), TX(2510)}; invoke(t194340, NM(96), SITE(128250), t194341, uint32_t(2)); }); });
(void)({ const Value t194343 = P14_85958; ({ const Value t194344[] = {({ const Value t194345[] = {Value((num(x_85962) - 6.0)), Value(301.0), add(x_85962, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3628, undefined, t194345, uint32_t(5)); }), TX(1426)}; invoke(t194343, NM(96), SITE(128251), t194344, uint32_t(2)); }); });
(void)({ const Value t194346 = P14_85958; ({ const Value t194347[] = {({ const Value t194348[] = {Value((num(x_85962) - 6.0)), Value(301.0), add(x_85962, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3628, undefined, t194348, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t194346, NM(1806), SITE(128252), t194347, uint32_t(4)); }); });
}
}
if (!truthy(back5_85959)) {
(void)({ const Value t194349 = P14_85958; ({ const Value t194350[] = {({ const Value t194351[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3628, undefined, t194351, uint32_t(4)); }), TX(1446)}; invoke(t194349, NM(181), SITE(128253), t194350, uint32_t(2)); }); });
}
return undefined;
}
// first 117084
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86061 = c[0]; 
(void)({ const Value t194812[] = {P14_86061, Value(118.0), Value(118.0), TX(2532)}; call(G.deck3_3712, undefined, t194812, uint32_t(4)); });
Value O2_86062 = TX(9018);
(void)({ const Value t194813 = P14_86061; ({ const Value t194814[] = {O2_86062, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t194813, NM(181), SITE(128403), t194814, uint32_t(2)); }); });
(void)({ const Value t194815[] = {P14_86061, O2_86062, Value(function(w14560, "", 0, {P14_86061, O2_86062}, 2))}; call(G.inside9_3635, undefined, t194815, uint32_t(3)); });
return undefined;
}
// q2 120332
Value f14756(double r_86767, double w_86768, double c2_86763, double t_86764) { Globals& G = *now_; 
return glue({({ const Value t200007[] = {Value(((c2_86763 * r_86767) - (t_86764 * w_86768)))}; call(G.n2_3755, undefined, t200007, uint32_t(1)); }), TX(1), ({ const Value t200008[] = {Value(((t_86764 * r_86767) + (c2_86763 * w_86768)))}; call(G.n2_3755, undefined, t200008, uint32_t(1)); }), TX(1396)});
}
// rear 121915
Value w14834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87277 = c[0]; 
(void)({ const Value t203136 = P14_87277; ({ const Value t203137[] = {({ const Value t203138[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3787, undefined, t203138, uint32_t(4)); }), TX(1424)}; invoke(t203136, NM(181), SITE(131215), t203137, uint32_t(2)); }); });
(void)({ const Value t203139 = P14_87277; ({ const Value t203140[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t203139, NM(539), SITE(131216), t203140, uint32_t(3)); }); });
(void)({ const Value t203141 = P14_87277; ({ const Value t203142[] = {({ const Value t203143[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t203143, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203141, NM(236), SITE(131217), t203142, uint32_t(4)); }); });
(void)({ const Value t203144[] = {P14_87277, ({ const Value t203145[] = {G.E57r_3817}; call(G.half2_3782, undefined, t203145, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3789, undefined, t203144, uint32_t(6)); });
(void)({ const Value t203146 = P14_87277; ({ const Value t203147[] = {({ const Value t203148[] = {TX(10334)}; call(G.shut_3784, undefined, t203148, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t203146, NM(96), SITE(131218), t203147, uint32_t(3)); }); });
(void)({ const Value t203149 = P14_87277; ({ const Value t203150[] = {({ const Value t203151[] = {TX(10335)}; call(G.run4_3785, undefined, t203151, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t203149, NM(1805), SITE(131219), t203150, uint32_t(4)); }); });
(void)({ const Value t203152 = P14_87277; ({ const Value t203153[] = {({ const Value t203154[] = {TX(10336)}; call(G.arch2_3783, undefined, t203154, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.55)}; invoke(t203152, NM(183), SITE(131220), t203153, uint32_t(4)); }); });
(void)({ const Value t203155[] = {P14_87277, ({ const Value t203156[] = {TX(10337)}; call(G.half2_3782, undefined, t203156, uint32_t(1)); }), ({ const Value t203157[] = {TX(10338)}; call(G.half2_3782, undefined, t203157, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3791, undefined, t203155, uint32_t(5)); });
(void)({ const Value t203158 = P14_87277; ({ const Value t203159[] = {({ const Value t203160[] = {TX(10339)}; call(G.half2_3782, undefined, t203160, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t203158, NM(236), SITE(131221), t203159, uint32_t(4)); }); });
(void)({ const Value t203161 = P14_87277; ({ const Value t203162[] = {({ const Value t203163[] = {TX(10340)}; call(G.shut_3784, undefined, t203163, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203161, NM(96), SITE(131222), t203162, uint32_t(3)); }); });
(void)({ const Value t203164 = P14_87277; ({ const Value t203165[] = {({ const Value t203166[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3787, undefined, t203166, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203164, NM(181), SITE(131223), t203165, uint32_t(3)); }); });
(void)({ const Value t203167 = P14_87277; ({ const Value t203168[] = {TX(1421), ({ const Value t203169[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3787, undefined, t203169, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t203167, NM(257), SITE(131224), t203168, uint32_t(3)); }); });
(void)({ const Value t203170 = P14_87277; ({ const Value t203171[] = {TX(10341), Value(1.1), TX(1424)}; invoke(t203170, NM(183), SITE(131225), t203171, uint32_t(3)); }); });
(void)({ const Value t203172 = P14_87277; ({ const Value t203173[] = {TX(10342), Value(0.9), TX(1424)}; invoke(t203172, NM(183), SITE(131226), t203173, uint32_t(3)); }); });
(void)({ const Value t203174 = P14_87277; ({ const Value t203175[] = {({ const Value t203176[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3786, undefined, t203176, uint32_t(4)); }), TX(1424)}; invoke(t203174, NM(181), SITE(131227), t203175, uint32_t(2)); }); });
(void)({ const Value t203177 = P14_87277; ({ const Value t203178[] = {({ const Value t203179[] = {TX(10343)}; call(G.shut_3784, undefined, t203179, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t203177, NM(96), SITE(131228), t203178, uint32_t(3)); }); });
(void)({ const Value t203180 = P14_87277; ({ const Value t203181[] = {TX(1857), ({ const Value t203182[] = {TX(10344)}; call(G.shut_3784, undefined, t203182, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t203180, NM(257), SITE(131229), t203181, uint32_t(3)); }); });
(void)({ const Value t203183 = P14_87277; ({ const Value t203184[] = {TX(2524), ({ const Value t203185[] = {TX(10345)}; call(G.shut_3784, undefined, t203185, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t203183, NM(257), SITE(131230), t203184, uint32_t(3)); }); });
(void)({ const Value t203186 = P14_87277; ({ const Value t203187[] = {TX(46), ({ const Value t203188[] = {TX(10346)}; call(G.shut_3784, undefined, t203188, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t203186, NM(257), SITE(131231), t203187, uint32_t(3)); }); });
for (Walk t203189(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t203189.next();) { Value y_87279 = t203189.now();
(void)({ const Value t203190 = P14_87277; ({ const Value t203191[] = {glue({TX(10347), y_87279, TX(10348)}), Value(0.25), TX(1424), Value(0.5)}; invoke(t203190, NM(1805), SITE(131232), t203191, uint32_t(4)); }); });
}
(void)({ const Value t203192 = P14_87277; ({ const Value t203193[] = {({ const Value t203194[] = {TX(10349)}; call(G.shut_3784, undefined, t203194, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t203192, NM(1806), SITE(131233), t203193, uint32_t(4)); }); });
(void)({ const Value t203195 = P14_87277; ({ const Value t203196[] = {({ const Value t203197[] = {TX(10350)}; call(G.half2_3782, undefined, t203197, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t203195, NM(236), SITE(131234), t203196, uint32_t(4)); }); });
(void)({ const Value t203198 = P14_87277; ({ const Value t203199[] = {({ const Value t203200[] = {TX(10351)}; call(G.half2_3782, undefined, t203200, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t203198, NM(236), SITE(131235), t203199, uint32_t(4)); }); });
Value G16_87278 = ({ const Value t203201[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3787, undefined, t203201, uint32_t(5)); });
(void)({ const Value t203202 = P14_87277; ({ const Value t203203[] = {G16_87278}; invoke(t203202, NM(181), SITE(131236), t203203, uint32_t(1)); }); });
(void)({ const Value t203204 = P14_87277; ({ const Value t203205[] = {G16_87278, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t203204, NM(236), SITE(131237), t203205, uint32_t(4)); }); });
(void)({ const Value t203206 = P14_87277; ({ const Value t203207[] = {G16_87278, Value(0.35), TX(2505), Value(0.6)}; invoke(t203206, NM(183), SITE(131238), t203207, uint32_t(4)); }); });
(void)({ const Value t203208 = P14_87277; ({ const Value t203209[] = {TX(10352), Value(0.7), TX(1424), Value(0.75)}; invoke(t203208, NM(183), SITE(131239), t203209, uint32_t(4)); }); });
(void)({ const Value t203210 = P14_87277; ({ const Value t203211[] = {({ const Value t203212[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3787, undefined, t203212, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t203210, NM(181), SITE(131240), t203211, uint32_t(3)); }); });
(void)({ const Value t203213 = P14_87277; ({ const Value t203214[] = {({ const Value t203215[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3787, undefined, t203215, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t203213, NM(183), SITE(131241), t203214, uint32_t(4)); }); });
(void)({ const Value t203216 = P14_87277; ({ const Value t203217[] = {({ const Value t203218[] = {TX(10350)}; call(G.half2_3782, undefined, t203218, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203216, NM(183), SITE(131242), t203217, uint32_t(4)); }); });
(void)({ const Value t203219 = P14_87277; ({ const Value t203220[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t203219, NM(573), SITE(131243), t203220, uint32_t(4)); }); });
(void)({ const Value t203221 = P14_87277; ({ const Value t203222[] = {({ const Value t203223[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3786, undefined, t203223, uint32_t(3)); }), TX(2549)}; invoke(t203221, NM(181), SITE(131244), t203222, uint32_t(2)); }); });
(void)({ const Value t203224 = P14_87277; ({ const Value t203225[] = {({ const Value t203226[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3786, undefined, t203226, uint32_t(3)); }), TX(1424)}; invoke(t203224, NM(181), SITE(131245), t203225, uint32_t(2)); }); });
(void)({ const Value t203227 = P14_87277; ({ const Value t203228[] = {({ const Value t203229[] = {TX(10353)}; call(G.run4_3785, undefined, t203229, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.9)}; invoke(t203227, NM(1805), SITE(131246), t203228, uint32_t(4)); }); });
(void)({ const Value t203230 = P14_87277; ({ const Value t203231[] = {({ const Value t203232[] = {TX(10354)}; call(G.arch2_3783, undefined, t203232, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203230, NM(183), SITE(131247), t203231, uint32_t(4)); }); });
(void)({ const Value t203233 = P14_87277; ({ const Value t203234[] = {({ const Value t203235[] = {TX(10355)}; call(G.half2_3782, undefined, t203235, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t203233, NM(236), SITE(131248), t203234, uint32_t(4)); }); });
(void)({ const Value t203236 = P14_87277; ({ const Value t203237[] = {({ const Value t203238[] = {TX(10356)}; call(G.run4_3785, undefined, t203238, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203236, NM(1805), SITE(131249), t203237, uint32_t(4)); }); });
(void)({ const Value t203239 = P14_87277; ({ const Value t203240[] = {({ const Value t203241[] = {TX(10357)}; call(G.shut_3784, undefined, t203241, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203239, NM(96), SITE(131250), t203240, uint32_t(2)); }); });
(void)({ const Value t203242 = P14_87277; ({ const Value t203243[] = {({ const Value t203244[] = {TX(10358)}; call(G.half2_3782, undefined, t203244, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203242, NM(236), SITE(131251), t203243, uint32_t(4)); }); });
(void)({ const Value t203245 = P14_87277; ({ const Value t203246[] = {({ const Value t203247[] = {TX(10359)}; call(G.arch2_3783, undefined, t203247, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203245, NM(183), SITE(131252), t203246, uint32_t(4)); }); });
(void)({ const Value t203248 = P14_87277; ({ const Value t203249[] = {({ const Value t203250[] = {TX(10360)}; call(G.arch2_3783, undefined, t203250, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203248, NM(183), SITE(131253), t203249, uint32_t(4)); }); });
(void)({ const Value t203251 = P14_87277; ({ const Value t203252[] = {({ const Value t203253[] = {TX(10361)}; call(G.arch2_3783, undefined, t203253, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203251, NM(183), SITE(131254), t203252, uint32_t(4)); }); });
(void)({ const Value t203254 = P14_87277; ({ const Value t203255[] = {({ const Value t203256[] = {TX(10362)}; call(G.half2_3782, undefined, t203256, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t203254, NM(236), SITE(131255), t203255, uint32_t(4)); }); });
(void)({ const Value t203257 = P14_87277; ({ const Value t203258[] = {({ const Value t203259[] = {TX(10363)}; call(G.shut_3784, undefined, t203259, uint32_t(1)); }), TX(1424)}; invoke(t203257, NM(181), SITE(131256), t203258, uint32_t(2)); }); });
(void)({ const Value t203260 = P14_87277; ({ const Value t203261[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203260, NM(743), SITE(131257), t203261, uint32_t(5)); }); });
(void)({ const Value t203262 = P14_87277; ({ const Value t203263[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203262, NM(743), SITE(131258), t203263, uint32_t(5)); }); });
(void)({ const Value t203264 = P14_87277; ({ const Value t203265[] = {({ const Value t203266[] = {TX(10364)}; call(G.run4_3785, undefined, t203266, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203264, NM(1805), SITE(131259), t203265, uint32_t(4)); }); });
return undefined;
}
// bonnet 123439
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87520 = c[0]; 
Value f3_87521 = ({ const Value t206247[] = {TX(10933)}; call(G.half2_3782, undefined, t206247, uint32_t(1)); });
(void)({ const Value t206248 = P14_87520; ({ const Value t206249[] = {f3_87521, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206248, NM(181), SITE(132239), t206249, uint32_t(2)); }); });
(void)({ const Value t206250 = P14_87520; ({ const Value t206251[] = {f3_87521, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206250, NM(236), SITE(132240), t206251, uint32_t(4)); }); });
(void)({ const Value t206252 = P14_87520; ({ const Value t206253[] = {({ const Value t206254[] = {TX(10934)}; call(G.arch2_3783, undefined, t206254, uint32_t(1)); }), Value(1.0), TX(1446), Value(1.0)}; invoke(t206252, NM(183), SITE(132241), t206253, uint32_t(4)); }); });
(void)({ const Value t206255 = P14_87520; ({ const Value t206256[] = {({ const Value t206257[] = {TX(10935)}; call(G.arch2_3783, undefined, t206257, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t206255, NM(183), SITE(132242), t206256, uint32_t(4)); }); });
return undefined;
}
// dash 126046
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88207 = c[0]; 
(void)({ const Value t210695[] = {P14_88207, TX(11851), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3879, undefined, t210695, uint32_t(6)); });
Value p_88208 = TX(11852);
(void)({ const Value t210696 = P14_88207; ({ const Value t210697[] = {p_88208, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t210696, NM(181), SITE(133989), t210697, uint32_t(2)); }); });
(void)({ const Value t210698 = P14_88207; ({ const Value t210699[] = {p_88208, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t210698, NM(236), SITE(133990), t210699, uint32_t(4)); }); });
(void)({ const Value t210700 = P14_88207; ({ const Value t210701[] = {p_88208, Value(0.7), TX(1424), Value(0.9)}; invoke(t210700, NM(183), SITE(133991), t210701, uint32_t(4)); }); });
(void)({ const Value t210702 = P14_88207; ({ const Value t210703[] = {({ const Value t210704[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3868, undefined, t210704, uint32_t(3)); }), TX(1424)}; invoke(t210702, NM(181), SITE(133992), t210703, uint32_t(2)); }); });
{ double i_88209 = 0.0;
for (; (i_88209 < 4.0); (i_88209 = (i_88209 + 1.0))) {
{
(void)({ const Value t210706 = P14_88207; ({ const Value t210707[] = {({ const Value t210708[] = {Value((18.6 + (i_88209 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3867, undefined, t210708, uint32_t(5)); }), TX(1424)}; invoke(t210706, NM(181), SITE(133993), t210707, uint32_t(2)); }); });
(void)({ const Value t210709 = P14_88207; ({ const Value t210710[] = {({ const Value t210711[] = {Value((19.2 + (i_88209 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3867, undefined, t210711, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t210709, NM(181), SITE(133994), t210710, uint32_t(2)); }); });
}
} }
(void)({ const Value t210712 = P14_88207; ({ const Value t210713[] = {TX(11853), Value(0.5), TX(1424), Value(0.8)}; invoke(t210712, NM(183), SITE(133995), t210713, uint32_t(4)); }); });
(void)({ const Value t210714 = P14_88207; ({ const Value t210715[] = {TX(11854), Value(0.5), TX(1424), Value(0.8)}; invoke(t210714, NM(183), SITE(133996), t210715, uint32_t(4)); }); });
(void)({ const Value t210716 = P14_88207; ({ const Value t210717[] = {TX(11855), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t210716, NM(236), SITE(133997), t210717, uint32_t(4)); }); });
(void)({ const Value t210718[] = {P14_88207, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3880, undefined, t210718, uint32_t(5)); });
return undefined;
}
// bonnet 128978
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88966 = c[0]; 
(void)({ const Value t215809[] = {P14_88966, get(get(P14_88966, NM(112), SITE(135954)), NM(1056), SITE(135955)), Value(function(w15123, "", 0, {P14_88966}, 2))}; call(G.dress6_3792, undefined, t215809, uint32_t(3)); });
return undefined;
}
// key7 131059
Value f15268(Value p_89800) { 
return ({ const Value t219597 = ({ const Value t219595 = p_89800; ({ const Value t219596[] = {Value(function(w15269, "", 1, {}, 2))}; invoke(t219595, NM(16), SITE(137134), t219596, uint32_t(1)); }); }); invoke(t219597, NM(17), SITE(137135), nullptr, uint32_t(0)); });
}
// function 132182
Value w15423(const Call& c) { (void)c;   Box* L3_90423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_90424 = c.fn->held_()[1]; const Value m3_90425 = c.fn->held_()[2];  Value e_90428 = c[0]; Value i_90429 = c[1]; 
Value q2_90430 = ({ const Value t220948 = L3_90423->v; ({ const Value t220949[] = {e_90428}; invoke(t220948, NM(267), SITE(138341), t220949, uint32_t(1)); }); });
{ double k_90431 = 0.0;
for (; (k_90431 < 3.0); (k_90431 = (k_90431 + 1.0))) {
(void)({ double t220954 = ({ double t220952 = (num(i_90429) * 4.0); (t220952 + k_90431); }); ({ const double t220953 = (({ Value t220951 = element(q2_90430, k_90431); (num(t220951) - num(element(z_90424, k_90431))); }) / 255.0); put(m3_90425, Value(t220954), Value(t220953)); t220953; }); });
} }
return undefined;
}
// gates 132275
Value w15436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_90484 = get(self, NM(1385), SITE(138458)); Value gl_90485 = get(self, NM(312), SITE(138459)); Value s2_90486 = get(A3_90484, NM(1200), SITE(138460)); Value w_90487 = get(self, NM(4), SITE(138461)); Value l_90488 = ({ const Value t221081 = ({ const Value t221079 = ({ const Value t221078[] = {w_90487, Value((num(s2_90486) - 40.0)), add(s2_90486, Value(1500.0))}; call(G.locksNear_2649, undefined, t221078, uint32_t(3)); }); ({ const Value t221080[] = {Value(function(w15437, "", 2, {}, 2))}; invoke(t221079, NM(67), SITE(138462), t221080, uint32_t(1)); }); }); set(self, NM(74), t221081, SITE(138463)); t221081; });
if (!truthy(lengthOf(l_90488, SITE(138464)))) {
return undefined;
}
Value t_90489 = ({ const Value t221082 = self; invoke(t221082, NM(1166), SITE(138465), nullptr, uint32_t(0)); }); Value v_90490 = get(self, NM(983), SITE(138466));
Box* n3_90491 = box(Value(0.0));

double paints_90493 = 0.0;
for (Walk t221083(l_90488); t221083.next();) { Value q2_90508 = t221083.now();
{
Value S37_90509 = ({ const Value t221084[] = {w_90487, q2_90508}; call(G.lockState_2656, undefined, t221084, uint32_t(2)); }); double jr_90510 = ((30.0 - num(({ const Value t221085[] = {({ const Value t221086 = w_90487; ({ const Value t221087[] = {get(q2_90508, NM(95), SITE(138467))}; invoke(t221086, NM(116), SITE(138468), t221087, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221085, uint32_t(1)); }))) + 0.7); double jl_90511 = (-7.7); double T4_90512 = 0.27; bool first3_90513 = equal(q2_90508, ({ const Value t221088 = l_90488; ({ const Value t221089[] = {Value((-1.0))}; invoke(t221088, NM(53), SITE(138469), t221089, uint32_t(1)); }); }));
if ((first3_90513 && ((num(get(q2_90508, NM(95), SITE(138470))) - num(s2_90486)) < 500.0))) {
{
if (({ Value t221090 = get(self, NM(302), SITE(138471)); !equal(t221090, get(q2_90508, NM(49), SITE(138472))); })) {
{
(void)({ const Value t221091 = get(q2_90508, NM(49), SITE(138473)); set(self, NM(302), t221091, SITE(138474)); t221091; });
(void)({ const Value t221092 = get(self, NM(230), SITE(138475)); invoke(t221092, NM(178), SITE(138476), nullptr, uint32_t(0)); });
}
}
Value all6_90514 = ({ const Value t221094 = self; Value t221093 = get(t221094, NM(1436), SITE(138477)); if (!truthy(t221093)) { t221093 = construct(global(NM(396), SITE(138479)), nullptr, uint32_t(0)); set(t221094, NM(1436), t221093, SITE(138478)); } t221093; });
Value list5_90515 = ({ const Value t221095 = all6_90514; ({ const Value t221096[] = {get(q2_90508, NM(49), SITE(138480))}; invoke(t221095, NM(176), SITE(138481), t221096, uint32_t(1)); }); });
if (!truthy(list5_90515)) {
{
(void)({ const Value t221097 = all6_90514; invoke(t221097, NM(178), SITE(138482), nullptr, uint32_t(0)); });
(void)({ const Value t221098 = all6_90514; ({ const Value t221099[] = {get(q2_90508, NM(49), SITE(138483)), (list5_90515 = ({ const Value t221100 = f3299(q2_90508); ({ const Value t221101[] = {Value(function(w15439, "", 1, {}, 2))}; invoke(t221100, NM(52), SITE(138484), t221101, uint32_t(1)); }); }))}; invoke(t221098, NM(179), SITE(138485), t221099, uint32_t(2)); }); });
}
}
for (Walk t221102(list5_90515); t221102.next();) { Value e_90517 = t221102.now();
{
if (({ Value t221103 = get(e_90517, NM(83), SITE(138486)); less(t221103, Value((num(s2_90486) - 30.0)), 0); })) {
continue;
}
double col_90518 = (equal(get(e_90517, NM(135), SITE(138487)), TX(2168)) ? 0.0 : 1.0); Value box10_90519 = ({ Value t221104 = G.BOARD2_2841; element(t221104, get(e_90517, NM(135), SITE(138488))); }); double W8_90520 = 512.0; double H6_90521 = 176.0; Value word3_90522 = ({ const Value t221105[] = {q2_90508, S37_90509, get(e_90517, NM(110), SITE(138489)), get(e_90517, NM(135), SITE(138490)), get(A3_90484, NM(1271), SITE(138491))}; call(G.boardWord_2842, undefined, t221105, uint32_t(5)); }); Value id_90523 = ({ Value t221106 = get(e_90517, NM(135), SITE(138492)); add(t221106, get(e_90517, NM(110), SITE(138493))); }); double d_90524 = std::fabs((num(get(e_90517, NM(83), SITE(138494))) - num(s2_90486)));
if ((!equal(({ const Value t221107 = get(self, NM(230), SITE(138495)); ({ const Value t221108[] = {id_90523}; invoke(t221107, NM(176), SITE(138496), t221108, uint32_t(1)); }); }), word3_90522) && (!truthy(({ const Value t221109 = get(self, NM(230), SITE(138497)); ({ const Value t221110[] = {id_90523}; invoke(t221109, NM(57), SITE(138498), t221110, uint32_t(1)); }); })) || (((paints_90493 < 2.0) && (d_90524 < 160.0)) && ({ double t221111 = Jmod(num(get(A3_90484, NM(115), SITE(138499))), 4.0); (t221111 == double(i32(num(get(e_90517, NM(110), SITE(138500)))) & i32(3.0))); }))))) {
{
(void)({ const Value t221112 = get(self, NM(230), SITE(138501)); ({ const Value t221113[] = {id_90523, word3_90522}; invoke(t221112, NM(179), SITE(138502), t221113, uint32_t(2)); }); });
(paints_90493 = (paints_90493 + 1.0));
Value c2_90534 = get(self, NM(128), SITE(138503));
(void)({ const double t221114 = W8_90520; set(get(c2_90534, NM(1498), SITE(138504)), NM(27), Value(t221114), SITE(138505)); t221114; });
(void)({ const double t221115 = H6_90521; set(get(c2_90534, NM(1498), SITE(138506)), NM(40), Value(t221115), SITE(138507)); t221115; });
(void)({ const Value t221116 = c2_90534; ({ const Value t221117[] = {Value((W8_90520 / ({ Value t221118 = element(box10_90519, 2.0); (num(t221118) - num(element(box10_90519, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_90521) / ({ Value t221119 = element(box10_90519, 3.0); (num(t221119) - num(element(box10_90519, 1.0))); }))), Value(({ double t221121 = ((-num(element(box10_90519, 0.0))) * W8_90520); (t221121 / ({ Value t221120 = element(box10_90519, 2.0); (num(t221120) - num(element(box10_90519, 0.0))); })); })), Value(({ double t221123 = (num(element(box10_90519, 3.0)) * H6_90521); (t221123 / ({ Value t221122 = element(box10_90519, 3.0); (num(t221122) - num(element(box10_90519, 1.0))); })); }))}; invoke(t221116, NM(1039), SITE(138508), t221117, uint32_t(6)); }); });
(void)({ Value t221125 = ({ const Value t221124[] = {c2_90534, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2693, t221124, uint32_t(3)); }); Value t221126 = get(e_90517, NM(110), SITE(138509)); Value t221127 = get(e_90517, NM(135), SITE(138510)); f3306(t221125, w_90487, q2_90508, S37_90509, t221126, t221127, get(A3_90484, NM(1271), SITE(138511))); });
(void)({ const Value t221128 = gl_90485; ({ const Value t221129[] = {t_90489, get(c2_90534, NM(1498), SITE(138512)), Value((col_90518 * 512.0)), Value((num(get(e_90517, NM(110), SITE(138513))) * 184.0)), Value(false)}; invoke(t221128, NM(161), SITE(138514), t221129, uint32_t(5)); }); });
(void)({ const bool t221130 = true; set(self, NM(2361), Value(t221130), SITE(138515)); t221130; });
}
}
double u0_90525 = (((col_90518 * 512.0) + 1.0) / 1024.0); double u1_90526 = (((col_90518 * 512.0) + 511.0) / 1024.0); double v0_90527 = (((num(get(e_90517, NM(110), SITE(138516))) * 184.0) + 175.0) / 1024.0); double v1_90528 = (((num(get(e_90517, NM(110), SITE(138517))) * 184.0) + 1.0) / 1024.0); double k_90529 = (num(get(e_90517, NM(770), SITE(138518))) / 12.0); Value a2_90530 = ({ Value t221131 = get(e_90517, NM(83), SITE(138519)); add(t221131, Value((num(element(box10_90519, 0.0)) * k_90529))); }); Value b_90531 = ({ Value t221132 = get(e_90517, NM(83), SITE(138520)); add(t221132, Value((num(element(box10_90519, 2.0)) * k_90529))); });
(void)({ Value t221141 = ({ const Value t221133 = self; ({ const Value t221134[] = {a2_90530, Value((jl_90511 - 0.46)), element(box10_90519, 1.0)}; invoke(t221133, NM(53), SITE(138521), t221134, uint32_t(3)); }); }); Value t221142 = ({ const Value t221135 = self; ({ const Value t221136[] = {b_90531, Value((jl_90511 - 0.46)), element(box10_90519, 1.0)}; invoke(t221135, NM(53), SITE(138522), t221136, uint32_t(3)); }); }); Value t221143 = ({ const Value t221137 = self; ({ const Value t221138[] = {b_90531, Value((jl_90511 - 0.46)), element(box10_90519, 3.0)}; invoke(t221137, NM(53), SITE(138523), t221138, uint32_t(3)); }); }); f15438(t221141, t221142, t221143, ({ const Value t221139 = self; ({ const Value t221140[] = {a2_90530, Value((jl_90511 - 0.46)), element(box10_90519, 3.0)}; invoke(t221139, NM(53), SITE(138524), t221140, uint32_t(3)); }); }), u0_90525, v0_90527, u1_90526, v1_90528, 0.96, n3_90491, v_90490); });
double a22_90532 = ({ Value t221144 = get(e_90517, NM(83), SITE(138525)); (num(t221144) - (num(element(box10_90519, 2.0)) * k_90529)); }); double b2_90533 = ({ Value t221145 = get(e_90517, NM(83), SITE(138526)); (num(t221145) - (num(element(box10_90519, 0.0)) * k_90529)); });
(void)({ Value t221154 = ({ const Value t221146 = self; ({ const Value t221147[] = {Value(b2_90533), Value((jr_90510 + 0.46)), element(box10_90519, 1.0)}; invoke(t221146, NM(53), SITE(138527), t221147, uint32_t(3)); }); }); Value t221155 = ({ const Value t221148 = self; ({ const Value t221149[] = {Value(a22_90532), Value((jr_90510 + 0.46)), element(box10_90519, 1.0)}; invoke(t221148, NM(53), SITE(138528), t221149, uint32_t(3)); }); }); Value t221156 = ({ const Value t221150 = self; ({ const Value t221151[] = {Value(a22_90532), Value((jr_90510 + 0.46)), element(box10_90519, 3.0)}; invoke(t221150, NM(53), SITE(138529), t221151, uint32_t(3)); }); }); f15438(t221154, t221155, t221156, ({ const Value t221152 = self; ({ const Value t221153[] = {Value(b2_90533), Value((jr_90510 + 0.46)), element(box10_90519, 3.0)}; invoke(t221152, NM(53), SITE(138530), t221153, uint32_t(3)); }); }), u0_90525, v0_90527, u1_90526, v1_90528, 0.96, n3_90491, v_90490); });
}
}
}
}
{ Value k_90535 = lengthOf(get(q2_90508, NM(1585), SITE(138531)), SITE(138532));
for (; truthy(({ const double t221158 = num(k_90535); k_90535 = Value((t221158 - 1.0)); t221158; })); ) {
{
Value g_90536 = ({ Value t221159 = get(q2_90508, NM(1585), SITE(138533)); element(t221159, k_90535); }); Value o_90537 = ({ Value t221160 = get(S37_90509, NM(112), SITE(138534)); element(t221160, k_90535); }); double up6_90538 = (2.8 * num(o_90537));
if ((less(o_90537, Value(0.999), 1) || less(g_90536, Value((num(s2_90486) - 30.0)), 0))) {
continue;
}
double inner2_90539 = (truthy(({ const Value t221163 = get(q2_90508, NM(84), SITE(138535)); !truthy(t221163) ? t221163 : Value(equal(({ const Value t221161[] = {q2_90508, Value(({ double t221162 = (num(get(q2_90508, NM(1586), SITE(138536))) - 1.0); Jmin(t221162, num(k_90535)); }))}; call(G.role_2818, undefined, t221161, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_90540 = (((inner2_90539 * 512.0) + 1.0) / 1024.0); double U1_90541 = (((inner2_90539 * 512.0) + 511.0) / 1024.0);
for (Walk t221164((less(g_90536, s2_90486, 1) ? listed({Value(T4_90512), Value((-T4_90512))}) : listed({Value((-T4_90512)), Value(T4_90512)}))); t221164.next();) { Value d_90544 = t221164.now();
for (Walk t221165(listed({listed({Value(up6_90538), Value(2.8), Value((-up6_90538))}), listed({Value(2.8), Value((5.6 - up6_90538)), Value(up6_90538)})})); t221165.next();) { const Value t221166 = listOf(t221165.now()); Value y02_90545 = element(t221166, 0.0); Value y12_90546 = element(t221166, 1.0); Value dy_90547 = element(t221166, 2.0);
if (((num(y12_90546) - num(y02_90545)) > 0.01)) {
(void)({ Value t221175 = ({ const Value t221167 = self; ({ const Value t221168[] = {add(g_90536, d_90544), Value(jl_90511), add(y02_90545, dy_90547)}; invoke(t221167, NM(53), SITE(138537), t221168, uint32_t(3)); }); }); Value t221176 = ({ const Value t221169 = self; ({ const Value t221170[] = {add(g_90536, d_90544), Value(jr_90510), add(y02_90545, dy_90547)}; invoke(t221169, NM(53), SITE(138538), t221170, uint32_t(3)); }); }); Value t221177 = ({ const Value t221171 = self; ({ const Value t221172[] = {add(g_90536, d_90544), Value(jr_90510), add(y12_90546, dy_90547)}; invoke(t221171, NM(53), SITE(138539), t221172, uint32_t(3)); }); }); Value t221178 = ({ const Value t221173 = self; ({ const Value t221174[] = {add(g_90536, d_90544), Value(jl_90511), add(y12_90546, dy_90547)}; invoke(t221173, NM(53), SITE(138540), t221174, uint32_t(3)); }); }); double t221179 = f15440(y02_90545); double t221180 = f15440(y12_90546); f15438(t221175, t221176, t221177, t221178, U0_90540, t221179, U1_90541, t221180, (less(d_90544, Value(0.0), 0) ? 0.95 : 0.82), n3_90491, v_90490); });
}
}
}
for (Walk t221181(listed({Value((2.8 - up6_90538)), Value((2.8 + up6_90538))})); t221181.next();) { Value y_90548 = t221181.now();
if (less(o_90537, Value(0.004), 1)) {
(void)({ Value t221190 = ({ const Value t221182 = self; ({ const Value t221183[] = {Value((num(g_90536) - T4_90512)), Value(jl_90511), y_90548}; invoke(t221182, NM(53), SITE(138541), t221183, uint32_t(3)); }); }); Value t221191 = ({ const Value t221184 = self; ({ const Value t221185[] = {Value((num(g_90536) - T4_90512)), Value(jr_90510), y_90548}; invoke(t221184, NM(53), SITE(138542), t221185, uint32_t(3)); }); }); Value t221192 = ({ const Value t221186 = self; ({ const Value t221187[] = {add(g_90536, Value(T4_90512)), Value(jr_90510), y_90548}; invoke(t221186, NM(53), SITE(138543), t221187, uint32_t(3)); }); }); Value t221193 = ({ const Value t221188 = self; ({ const Value t221189[] = {add(g_90536, Value(T4_90512)), Value(jl_90511), y_90548}; invoke(t221188, NM(53), SITE(138544), t221189, uint32_t(3)); }); }); double t221194 = f15440(Value(2.72)); f15438(t221190, t221191, t221192, t221193, (U0_90540 + 0.01), t221194, (U0_90540 + 0.012), f15440(Value(2.7)), 0.9, n3_90491, v_90490); });
}
}
}
} }
}
}
if (truthy(({ const Value t221195 = get(self, NM(2361), SITE(138545)); !truthy(t221195) ? t221195 : Value((Jmod(num(get(A3_90484, NM(115), SITE(138546))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t221196 = gl_90485; ({ const Value t221197[] = {t_90489}; invoke(t221196, NM(3091), SITE(138547), t221197, uint32_t(1)); }); });
(void)({ const bool t221198 = false; set(self, NM(2361), Value(t221198), SITE(138548)); t221198; });
}
}
if (truthy(n3_90491->v)) {
{
(void)({ const Value t221199 = gl_90485; ({ const Value t221200[] = {t_90489}; invoke(t221199, NM(919), SITE(138549), t221200, uint32_t(1)); }); });
(void)({ const Value t221201 = gl_90485; ({ const Value t221202[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221201, NM(179), SITE(138550), t221202, uint32_t(2)); }); });
(void)({ const Value t221203 = gl_90485; ({ const Value t221204[] = {TX(8501), v_90490, n3_90491->v}; invoke(t221203, NM(790), SITE(138551), t221204, uint32_t(3)); }); });
}
}
return undefined;
}
// look 133004
Value w15478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90861 = c[0]; Value K_90862 = c[1]; Value L3_90863 = c[2]; Value s2_90864 = c[3]; Value off3_90865 = c[4]; 
Value u_90866 = get(self, NM(3291), SITE(139182)); Value sun_90867 = get(get(K_90862, NM(321), SITE(139183)), NM(262), SITE(139184)); double up6_90868 = std::sin(num(get(sun_90867, NM(324), SITE(139185)))); Value space2_90869 = ({ const Value t221993 = get(L3_90863, NM(1349), SITE(139186)); truthy(t221993) ? t221993 : Value(0.0); }); Value air_90870 = f69(get(K_90862, NM(120), SITE(139187)), space2_90869); double k_90871 = (truthy(off3_90865) ? 0.0 : ({ double t221998 = ({ Value t221996 = ({ const Value t221994[] = {Value((0.46 + (0.14 * num(({ const Value t221995[] = {Value(up6_90868), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t221995, uint32_t(3)); }))))), Value(0.9), space2_90869}; call(G.mix3_223, undefined, t221994, uint32_t(3)); }); (num(t221996) * num(get(L3_90863, NM(282), SITE(139188)))); }); (t221998 * num(({ const Value t221997[] = {Value(up6_90868), Value(0.03), Value(0.14)}; call(G.ease_225, undefined, t221997, uint32_t(3)); }))); }));
(void)({ const bool t221999 = (k_90871 > 0.02); set(self, NM(101), Value(t221999), SITE(139189)); t221999; });
(void)({ const Value t222000 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_90866, NM(3289), t222000, SITE(139190)); t222000; });
if (!truthy(get(self, NM(101), SITE(139191)))) {
return undefined;
}
const Value t222001 = self; needObject(t222001); Value gl_90872 = get(t222001, NM(312), SITE(139192)); Value g_90873 = get(gl_90872, NM(236), SITE(139193)); double n3_90874 = ({ double t222002 = G.LONG5_4057; Jmin(t222002, (1.0 / std::tan(Jmax(0.02, num(get(sun_90867, NM(324), SITE(139194))))))); }); Value S37_90875 = listed({Value(((-std::sin(num(get(sun_90867, NM(327), SITE(139195))))) * n3_90874)), Value((std::cos(num(get(sun_90867, NM(327), SITE(139196)))) * n3_90874))}); Value e_90876 = get(A3_90861, NM(805), SITE(139197)); Value T4_90877 = get(A3_90861, NM(1433), SITE(139198)); Value W8_90878 = get(A3_90861, NM(4), SITE(139199));
(void)({ const Value t222003 = S37_90875; set(self, NM(601), t222003, SITE(139200)); t222003; });
Value soft9_90879 = get(gl_90872, NM(345), SITE(139201)); const Value t222004 = listOf((truthy(soft9_90879) ? G.SOFT4_4058 : G.HARD3_4059)); Value near13_90880 = element(t222004, 0.0); Value wide4_90881 = element(t222004, 1.0);
(void)({ const Value t222005 = listed({element(S37_90875, 0.0), element(S37_90875, 1.0), Value((k_90871 * num((truthy(soft9_90879) ? get(air_90870, NM(32), SITE(139202)) : Value(1.0))))), Value((truthy(soft9_90879) ? (num(get(air_90870, NM(187), SITE(139203))) * Jhypot(1.0, n3_90874)) : (truthy(space2_90869) ? 1.0 : 3.0)))}); set(u_90866, NM(3289), t222005, SITE(139204)); t222005; });
(void)({ Value t222007 = get(u_90866, NM(3290), SITE(139206)); ({ const Value t222006 = get(air_90870, NM(188), SITE(139205)); put(t222007, Value(2.0), t222006); t222006; }); });
if (!truthy(get(self, NM(95), SITE(139207)))) {
{
(void)({ const Value t222012 = (truthy(soft9_90879) ? ({ const Value t222008 = gl_90872; ({ const Value t222009[] = {get(near13_90880, NM(115), SITE(139208))}; invoke(t222008, NM(847), SITE(139209), t222009, uint32_t(1)); }); }) : ({ const Value t222010 = gl_90872; ({ const Value t222011[] = {get(near13_90880, NM(115), SITE(139210))}; invoke(t222010, NM(451), SITE(139211), t222011, uint32_t(1)); }); })); set(self, NM(95), t222012, SITE(139212)); t222012; });
(void)({ const Value t222017 = (truthy(soft9_90879) ? ({ const Value t222013 = gl_90872; ({ const Value t222014[] = {get(wide4_90881, NM(115), SITE(139213))}; invoke(t222013, NM(847), SITE(139214), t222014, uint32_t(1)); }); }) : ({ const Value t222015 = gl_90872; ({ const Value t222016[] = {get(wide4_90881, NM(115), SITE(139215))}; invoke(t222015, NM(451), SITE(139216), t222016, uint32_t(1)); }); })); set(self, NM(96), t222017, SITE(139217)); t222017; });
}
}
(void)({ const Value t222018 = g_90873; ({ const Value t222019[] = {get(g_90873, NM(1673), SITE(139218))}; invoke(t222018, NM(3222), SITE(139219), t222019, uint32_t(1)); }); });
(void)({ const Value t222020 = g_90873; ({ const Value t222021[] = {get(g_90873, NM(3276), SITE(139220))}; invoke(t222020, NM(3222), SITE(139221), t222021, uint32_t(1)); }); });
(void)({ const Value t222022 = g_90873; ({ const Value t222023[] = {get(g_90873, NM(3292), SITE(139222))}; invoke(t222022, NM(3222), SITE(139223), t222023, uint32_t(1)); }); });
(void)({ const Value t222024 = g_90873; ({ const Value t222025[] = {get(g_90873, NM(3220), SITE(139224))}; invoke(t222024, NM(3222), SITE(139225), t222025, uint32_t(1)); }); });
(void)({ const Value t222026 = g_90873; ({ const Value t222027[] = {get(g_90873, NM(3223), SITE(139226))}; invoke(t222026, NM(1674), SITE(139227), t222027, uint32_t(1)); }); });
(void)({ const Value t222028 = g_90873; ({ const Value t222029[] = {get(g_90873, NM(3293), SITE(139228))}; invoke(t222028, NM(3294), SITE(139229), t222029, uint32_t(1)); }); });
(void)({ const Value t222030 = g_90873; ({ const Value t222031[] = {Value(true)}; invoke(t222030, NM(1675), SITE(139230), t222031, uint32_t(1)); }); });
(void)({ const Value t222032 = g_90873; ({ const Value t222033[] = {Value(1.0)}; invoke(t222032, NM(3295), SITE(139231), t222033, uint32_t(1)); }); });
(void)({ const Value t222034 = g_90873; ({ const Value t222035[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t222034, NM(3296), SITE(139232), t222035, uint32_t(4)); }); });
double y02_90882 = (Jround((num(({ const Value t222036 = W8_90878; ({ const Value t222037[] = {s2_90864}; invoke(t222036, NM(40), SITE(139233), t222037, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t222038(listed({listed({get(self, NM(96), SITE(139234)), wide4_90881, TX(13415)}), listed({get(self, NM(95), SITE(139235)), near13_90880, TX(13416)})})); t222038.next();) { const Value t222039 = listOf(t222038.now()); Value t_90883 = element(t222039, 0.0); Value q2_90884 = element(t222039, 1.0); Value name_90885 = element(t222039, 2.0);
{
Value p_90886 = ({ const Value t222040 = T4_90877; ({ const Value t222041[] = {add(s2_90864, get(q2_90884, NM(398), SITE(139236))), Value(object())}; invoke(t222040, NM(53), SITE(139237), t222041, uint32_t(2)); }); }); double y_90887 = (num(get(p_90886, NM(8), SITE(139238))) - y02_90882); double cell3_90888 = ({ double t222043 = ({ Value t222042 = get(q2_90884, NM(177), SITE(139239)); (num(t222042) / num(get(q2_90884, NM(115), SITE(139240)))); }); (t222043 * (truthy(soft9_90879) ? 16.0 : 1.0)); }); double cx_90889 = (Jround((num(({ Value t222044 = get(p_90886, NM(7), SITE(139241)); add(t222044, Value((num(element(S37_90875, 0.0)) * y_90887))); })) / cell3_90888)) * cell3_90888); double cz_90890 = (Jround((num(({ Value t222045 = get(p_90886, NM(108), SITE(139242)); add(t222045, Value((num(element(S37_90875, 1.0)) * y_90887))); })) / cell3_90888)) * cell3_90888); Value box10_90891 = ({ const Value t222052 = listed({Value((({ double t222048 = (num(({ Value t222047 = element(e_90876, 0.0); add(t222047, Value(({ Value t222046 = element(S37_90875, 0.0); (num(t222046) * (num(element(e_90876, 1.0)) - y02_90882)); }))); })) - cx_90889); (t222048 / num(get(q2_90884, NM(177), SITE(139243)))); }) + 0.5)), Value((({ double t222051 = (num(({ Value t222050 = element(e_90876, 2.0); add(t222050, Value(({ Value t222049 = element(S37_90875, 1.0); (num(t222049) * (num(element(e_90876, 1.0)) - y02_90882)); }))); })) - cz_90890); (t222051 / num(get(q2_90884, NM(177), SITE(139244)))); }) + 0.5)), Value((1.0 / num(get(q2_90884, NM(177), SITE(139245))))), Value((num(element(e_90876, 1.0)) - y02_90882))}); put(u_90866, name_90885, t222052); t222052; });
(void)({ const Value t222053 = gl_90872; ({ const Value t222054[] = {t_90883, Value((equal(name_90885, TX(13416)) ? 6.0 : 7.0))}; invoke(t222053, NM(919), SITE(139246), t222054, uint32_t(2)); }); });
(void)({ const Value t222055 = g_90873; ({ const Value t222056[] = {get(g_90873, NM(3297), SITE(139247)), null}; invoke(t222055, NM(3298), SITE(139248), t222056, uint32_t(2)); }); });
(void)({ const Value t222057 = g_90873; ({ const Value t222058[] = {get(g_90873, NM(3299), SITE(139249))}; invoke(t222057, NM(3300), SITE(139250), t222058, uint32_t(1)); }); });
(void)({ const Value t222059 = g_90873; ({ const Value t222060[] = {get(g_90873, NM(3217), SITE(139251)), get(t_90883, NM(181), SITE(139252))}; invoke(t222059, NM(3218), SITE(139253), t222060, uint32_t(2)); }); });
(void)({ const Value t222061 = g_90873; ({ const Value t222062[] = {Value(0.0), Value(0.0), get(q2_90884, NM(115), SITE(139254)), get(q2_90884, NM(115), SITE(139255))}; invoke(t222061, NM(3219), SITE(139256), t222062, uint32_t(4)); }); });
(void)({ const Value t222063 = g_90873; ({ const Value t222064[] = {Value(({ Value t222065 = get(g_90873, NM(3301), SITE(139257)); double(i32(num(t222065)) | i32(num((truthy(soft9_90879) ? get(g_90873, NM(3302), SITE(139258)) : Value(0.0))))); }))}; invoke(t222063, NM(178), SITE(139259), t222064, uint32_t(1)); }); });
(void)({ const double t222066 = (num(element(box10_90891, 3.0)) - y_90887); set(self, NM(450), Value(t222066), SITE(139260)); t222066; });
(void)({ Value t222068 = get(u_90866, NM(3290), SITE(139261)); ({ const double t222067 = y_90887; put(t222068, Value((equal(q2_90884, wide4_90881) ? 1.0 : 0.0)), Value(t222067)); t222067; }); });
(void)({ const Value t222069 = self; ({ const Value t222070[] = {A3_90861, s2_90864, box10_90891, Value((num(s2_90864) - 85.0)), add(({ Value t222071 = add(s2_90864, get(q2_90884, NM(398), SITE(139262))); add(t222071, Value((num(get(q2_90884, NM(177), SITE(139263))) * 0.5))); }), Value(30.0)), Value(equal(q2_90884, wide4_90881)), get(q2_90884, NM(344), SITE(139264))}; invoke(t222069, NM(270), SITE(139265), t222070, uint32_t(7)); }); });
if (truthy(soft9_90879)) {
(void)({ const Value t222072 = gl_90872; ({ const Value t222073[] = {t_90883}; invoke(t222072, NM(3091), SITE(139266), t222073, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222074 = g_90873; ({ const Value t222075[] = {get(g_90873, NM(3217), SITE(139267)), null}; invoke(t222074, NM(3218), SITE(139268), t222075, uint32_t(2)); }); });
(void)({ const Value t222076 = g_90873; ({ const Value t222077[] = {null}; invoke(t222076, NM(3224), SITE(139269), t222077, uint32_t(1)); }); });
(void)({ const Value t222078 = gl_90872; ({ const Value t222079[] = {get(self, NM(95), SITE(139270)), Value(6.0)}; invoke(t222078, NM(919), SITE(139271), t222079, uint32_t(2)); }); });
(void)({ const Value t222080 = gl_90872; ({ const Value t222081[] = {get(self, NM(96), SITE(139272)), Value(7.0)}; invoke(t222080, NM(919), SITE(139273), t222081, uint32_t(2)); }); });
(void)({ const Value t222082 = g_90873; ({ const Value t222083[] = {get(g_90873, NM(3299), SITE(139274))}; invoke(t222082, NM(3300), SITE(139275), t222083, uint32_t(1)); }); });
return undefined;
}
// lay2 133650
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value R3_91289 = c[0]; Value a2_91290 = c[1]; Value d_91291 = c[2]; 
double i_91292 = 0.0;
while ((({ double t223130 = i_91292; (t223130 < (num(lengthOf(G.AT2_4084, SITE(140234))) - 2.0)); }) && less(({ Value t223131 = G.AT2_4084; element(t223131, (i_91292 + 1.0)); }), d_91291, 0))) {
(i_91292 = (i_91292 + 1.0));
}
Value u_91293 = ({ const Value t223132[] = {Value(({ double t223137 = (num(d_91291) - num(({ Value t223133 = G.AT2_4084; element(t223133, i_91292); }))); (t223137 / ({ Value t223136 = ({ Value t223134 = G.AT2_4084; element(t223134, (i_91292 + 1.0)); }); (num(t223136) - num(({ Value t223135 = G.AT2_4084; element(t223135, i_91292); }))); })); }))}; call(G.clamp4_222, undefined, t223132, uint32_t(1)); });
return ({ const Value t223138[] = {element(a2_91290, i_91292), element(a2_91290, (i_91292 + 1.0)), u_91293}; call(G.mix3_223, undefined, t223138, uint32_t(3)); });
}
// canAhead 133958
Value w15559(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4116, null)) {
{
(void)({ const Value t223303 = G.GL2_4055; invoke(t223303, NM(508), SITE(140354), nullptr, uint32_t(0)); });
(void)(G.can4_4116 = Value(!!truthy(get(G.GL2_4055, NM(565), SITE(140355)))));
}
}
return G.can4_4116;
}
// O2 134242
Value f15586(Value q2_91573, Value ex_91516, Value ey_91517, Value ez_91518) { 
return listed({Value((num(get(q2_91573, NM(7), SITE(141220))) - num(ex_91516))), Value((num(get(q2_91573, NM(8), SITE(141221))) - num(ey_91517))), Value((num(get(q2_91573, NM(108), SITE(141222))) - num(ez_91518)))});
}
Value w15586(const Call& c) { (void)c; const Value ex_91516 = c.fn->held_()[0]; const Value ey_91517 = c.fn->held_()[1]; const Value ez_91518 = c.fn->held_()[2]; return Value(f15586(c[0], ex_91516, ey_91517, ez_91518)); }
// sh3 135019
Value w15691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92124 = c[0]; Value b_92125 = c[1]; 
return ({ const Value t225396[] = {({ Arr* t225397 = array(2); spread(t225397, ({ const Value t225398 = a2_92124; ({ const Value t225399[] = {Value(function(w15692, "", 2, {a2_92124, self}, 2))}; invoke(t225398, NM(16), SITE(142095), t225399, uint32_t(1)); }); })); spread(t225397, ({ const Value t225402 = ({ const Value t225401 = ({ Arr* t225400 = array(1); spread(t225400, b_92125); Value{t225400}; }); invoke(t225401, NM(201), SITE(142096), nullptr, uint32_t(0)); }); ({ const Value t225403[] = {Value(function(w15693, "", 2, {b_92125, self}, 2))}; invoke(t225402, NM(16), SITE(142097), t225403, uint32_t(1)); }); })); Value{t225397}; }), Value(true)}; call(G.curve3_4127, undefined, t225396, uint32_t(2)); });
}
// also 135623
Value w15731(const Call& c) { (void)c;     Value P14_92288 = c[0]; Value near13_92289 = c[1]; Value far7_92290 = c[2]; 
Value r_92291 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t226135 = P14_92288; ({ const Value t226136[] = {({ const Value t226137 = far7_92290; ({ const Value t226138[] = {({ const Value t226141 = ({ const Value t226139 = far7_92290; ({ const Value t226140[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226139, NM(15), SITE(142482), t226140, uint32_t(3)); }); }); ({ const Value t226142[] = {Value(function(w15732, "", 2, {r_92291}, 2))}; invoke(t226141, NM(16), SITE(142483), t226142, uint32_t(1)); }); })}; invoke(t226137, NM(221), SITE(142484), t226138, uint32_t(1)); }); }), TX(2549)}; invoke(t226135, NM(181), SITE(142485), t226136, uint32_t(2)); }); });
(void)({ const Value t226143 = P14_92288; ({ const Value t226144[] = {({ const Value t226145 = far7_92290; ({ const Value t226146[] = {({ const Value t226149 = ({ const Value t226147 = far7_92290; ({ const Value t226148[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226147, NM(15), SITE(142486), t226148, uint32_t(3)); }); }); ({ const Value t226150[] = {Value(function(w15733, "", 2, {r_92291}, 2))}; invoke(t226149, NM(16), SITE(142487), t226150, uint32_t(1)); }); })}; invoke(t226145, NM(221), SITE(142488), t226146, uint32_t(1)); }); }), TX(1424)}; invoke(t226143, NM(181), SITE(142489), t226144, uint32_t(2)); }); });
for (Walk t226151(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t226151.next();) { Value y_92296 = t226151.now();
(void)({ const Value t226152 = P14_92288; ({ const Value t226153[] = {({ const Value t226154 = far7_92290; ({ const Value t226155[] = {listed({listed({Value(({ Value t226156 = element(r_92291, 0.0); (num(t226156) - std::sqrt((9.6 - (num(y_92296) * num(y_92296))))); })), add(element(r_92291, 1.0), y_92296)}), listed({({ Value t226157 = element(r_92291, 0.0); add(t226157, Value(std::sqrt((9.6 - (num(y_92296) * num(y_92296)))))); }), add(element(r_92291, 1.0), y_92296)})}), Value(false)}; invoke(t226154, NM(221), SITE(142490), t226155, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t226152, NM(183), SITE(142491), t226153, uint32_t(4)); }); });
}
return undefined;
}
// door 136433
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92451 = c[0]; 
Value I2_92452 = TX(13692);
(void)({ const Value t227160 = D9_92451; ({ const Value t227161[] = {I2_92452, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227160, NM(181), SITE(142966), t227161, uint32_t(2)); }); });
(void)({ const Value t227162 = D9_92451; ({ const Value t227163[] = {I2_92452, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t227162, NM(47), SITE(142967), t227163, uint32_t(4)); }); });
(void)({ const Value t227164 = D9_92451; ({ const Value t227165[] = {({ const Value t227166 = D9_92451; ({ const Value t227167[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t227166, NM(82), SITE(142968), t227167, uint32_t(5)); }); }), TX(1424)}; invoke(t227164, NM(181), SITE(142969), t227165, uint32_t(2)); }); });
(void)({ const Value t227168 = D9_92451; ({ const Value t227169[] = {({ const Value t227170 = D9_92451; ({ const Value t227171[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t227170, NM(82), SITE(142970), t227171, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227168, NM(181), SITE(142971), t227169, uint32_t(4)); }); });
(void)({ const Value t227172 = D9_92451; ({ const Value t227173[] = {TX(13693), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t227172, NM(181), SITE(142972), t227173, uint32_t(4)); }); });
for (Walk t227174(listed({Value(34.0), Value(40.0), Value(46.0)})); t227174.next();) { Value b_92453 = t227174.now();
(void)({ const Value t227175 = D9_92451; ({ const Value t227176[] = {({ const Value t227177 = D9_92451; ({ const Value t227178[] = {b_92453, Value(31.4), add(b_92453, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t227177, NM(82), SITE(142973), t227178, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t227175, NM(181), SITE(142974), t227176, uint32_t(4)); }); });
}
(void)({ const Value t227179 = D9_92451; ({ const Value t227180[] = {TX(13694), Value(0.4), TX(1424), Value(0.7)}; invoke(t227179, NM(183), SITE(142975), t227180, uint32_t(4)); }); });
(void)({ const Value t227181[] = {D9_92451, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4146, undefined, t227181, uint32_t(4)); });
return undefined;
}
// function 136940
Value w15833(const Call& c) { (void)c;     Value g_92679 = c[0]; 
return Value(!truthy(get(g_92679, NM(539), SITE(143712))));
}
// leaves 138688
Value w15977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93264 = c[0]; Value t_93265 = c[1]; 
if (!truthy(get(self, NM(422), SITE(144753)))) {
return undefined;
}
Value g_93266 = get(self, NM(3158), SITE(144754)); Value X_93267 = get(self, NM(222), SITE(144755)); Value c2_93268 = get(self, NM(1982), SITE(144756)); Value hot3_93269 = ({ const Value t229398 = ({ const Value t229396 = self; ({ const Value t229397[] = {t_93265}; invoke(t229396, NM(3453), SITE(144757), t229397, uint32_t(1)); }); }); truthy(t229398) ? t229398 : Value(less(get(t_93265, NM(1206), SITE(144758)), Value(0.02), 1)); }); double w_93270 = (truthy(hot3_93269) ? 1.35 : (truthy(({ const Value t229399 = c2_93268; !truthy(t229399) ? t229399 : Value(equal(get(c2_93268, NM(1948), SITE(144759)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_93272 = get(self, NM(861), SITE(144760)); bool wing3_93273 = equal(get(get(self, NM(128), SITE(144761)), NM(924), SITE(144762)), TX(1415)); const Value t229402 = listOf((wing3_93273 ? ({ const Value t229400 = self; ({ const Value t229401[] = {element(get(self, NM(538), SITE(144763)), 0.0), element(get(self, NM(538), SITE(144764)), 1.0)}; invoke(t229400, NM(639), SITE(144765), t229401, uint32_t(2)); }); }) : get(self, NM(538), SITE(144766)))); Value sx_93274 = element(t229402, 0.0); Value sy_93275 = element(t229402, 1.0); Value how_93276 = (truthy(({ const Value t229408 = ({ const Value t229407 = ({ const Value t229406 = ({ const bool t229405 = equal(get(get(self, NM(128), SITE(144769)), NM(924), SITE(144770)), TX(2492)); !t229405 ? Value(t229405) : ({ const Value t229403 = G.LOOSE_4221; ({ const Value t229404[] = {get(self, NM(110), SITE(144771))}; invoke(t229403, NM(57), SITE(144772), t229404, uint32_t(1)); }); }); }); !truthy(t229406) ? t229406 : Value(less(get(self, NM(422), SITE(144773)), Value(1.0), 1)); }); !truthy(t229407) ? t229407 : Value(!truthy(c2_93268)); }); !truthy(t229408) ? t229408 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(687) : get(get(self, NM(128), SITE(144767)), NM(924), SITE(144768))); Value q2_93277 = Value(array()); Value F6_93278 = listed({Value(0.0), Value(G.AN_4224), Value(0.0)}); Value loose3_93279 = ({ const Value t229415 = ({ const Value t229414 = ({ const Value t229413 = ({ const Value t229412 = ({ const Value t229411 = ({ const Value t229409 = G.LOOSE_4221; ({ const Value t229410[] = {get(self, NM(110), SITE(144774))}; invoke(t229409, NM(57), SITE(144775), t229410, uint32_t(1)); }); }); !truthy(t229411) ? t229411 : Value(less(get(self, NM(422), SITE(144776)), Value(1.0), 1)); }); !truthy(t229412) ? t229412 : Value(!truthy(c2_93268)); }); !truthy(t229413) ? t229413 : Value(!truthy(hot3_93269)); }); !truthy(t229414) ? t229414 : Value(!equal(how_93276, TX(2492))); }); !truthy(t229415) ? t229415 : Value(!!truthy(get(self, NM(851), SITE(144777)))); }); bool jam_93280 = (equal(how_93276, TX(2255)) || (((!!truthy(c2_93268) && equal(get(c2_93268, NM(1948), SITE(144778)), Value(2.0))) && (equal(how_93276, TX(2492)) || equal(how_93276, TX(687)))) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_93281 = (equal(how_93276, TX(2492)) && !jam_93280);
Value a2_93282 = ({ const Value t229416 = self; ({ const Value t229417[] = {add(X_93267, sx_93274), Value((((equal(how_93276, TX(13440)) || equal(how_93276, TX(1415))) || far7_93281) ? 0.0 : 1.0))}; invoke(t229416, NM(1102), SITE(144779), t229417, uint32_t(2)); }); });
(void)({ const bool t229418 = false; set(get(self, NM(2408), SITE(144780)), NM(1102), Value(t229418), SITE(144781)); t229418; });
double floor9_93283 = Jmax(0.1, (num(sy_93275) - 0.34));
if (equal(how_93276, TX(3888))) {
(void)({ const Value t229419 = q2_93277; ({ const Value t229420[] = {({ const Value t229421[] = {X_93267, listed({({ const Value t229422[] = {Value(0.0), sx_93274, sy_93275, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_93275) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_93275) - 0.06)), Value(20.0)}), TX(7986), TX(7986), Value(0.0)}; call(G.key3_4250, undefined, t229422, uint32_t(10)); }), ({ const Value t229423[] = {Value(f15978(0.5, w_93270)), add(sx_93274, Value(0.05)), add(sy_93275, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13721), TX(13721), Value(0.0)}; call(G.key3_4250, undefined, t229423, uint32_t(10)); }), ({ const Value t229424[] = {Value(f15978(1.1, w_93270)), add(sx_93274, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13719), TX(13719), Value(20.0)}; call(G.key3_4250, undefined, t229424, uint32_t(10)); }), ({ const Value t229425[] = {Value(f15978(1.7, w_93270)), add(sx_93274, Value(0.1)), Value((G.STAND2_4228 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2111), TX(2111), Value(60.0)}; call(G.key3_4250, undefined, t229425, uint32_t(10)); }), ({ const Value t229426[] = {Value(f15978(2.05, w_93270)), add(sx_93274, Value(0.04)), Value((G.STAND2_4228 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4250, undefined, t229426, uint32_t(10)); }), ({ const Value t229427[] = {Value(f15978(2.4, w_93270)), sx_93274, Value(G.STAND2_4228), Value(0.0), Value(5.0), F6_93278, F6_93278, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229427, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229421, uint32_t(3)); })}; invoke(t229419, NM(2), SITE(144782), t229420, uint32_t(1)); }); });
} else {
if (equal(how_93276, TX(13440))) {
{
double fl_93285 = Jmax(0.08, (num(sy_93275) - 0.22)); Value e_93286 = get(get(self, NM(128), SITE(144783)), NM(13), SITE(144784)); Value st4_93287 = add(sx_93274, Value(0.3));
(void)({ const Value t229428 = q2_93277; ({ const Value t229429[] = {({ const Value t229430[] = {X_93267, listed({({ const Value t229431[] = {Value(0.0), sx_93274, sy_93275, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_93285 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_93285 + 0.14)), Value(20.0)}), TX(7986), TX(7986), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229431, uint32_t(11)); }), ({ const Value t229432[] = {Value(f15978(0.8, w_93270)), add(sx_93274, Value(0.08)), add(sy_93275, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_93285 + G.AN_4224)), Value(0.0)}), listed({Value(0.36), Value((fl_93285 + G.AN_4224)), Value(0.0)}), TX(13721), TX(13721), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229432, uint32_t(11)); }), ({ const Value t229433[] = {Value(f15978(1.5, w_93270)), add(sx_93274, Value(0.25)), Value((fl_93285 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_93285 + G.AN_4224)), Value(0.0)}), listed({Value(0.08), Value((fl_93285 + G.AN_4224)), Value(0.0)}), TX(13719), TX(13719), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229433, uint32_t(11)); }), ({ const Value t229434[] = {Value(f15978(2.0, w_93270)), add(sx_93274, Value(0.29)), Value((fl_93285 + G.STAND2_4228)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_93285 + G.AN_4224)), Value(0.0)}), listed({Value(0.0), Value((fl_93285 + G.AN_4224)), Value(0.0)}), TX(2111), TX(2111), Value(20.0), Value(0.0)}; call(G.key3_4250, undefined, t229434, uint32_t(11)); }), ({ const Value t229435[] = {Value(f15978(2.6, w_93270)), add(sx_93274, Value(0.26)), add(e_93286, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_93286) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_93286) - 0.2)), Value(0.0)}), TX(13721), TX(13721), Value(88.0)}; call(G.key3_4250, undefined, t229435, uint32_t(10)); }), ({ const Value t229436[] = {Value(f15978(3.1, w_93270)), st4_93287, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4224), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(662), TX(662), Value(90.0)}; call(G.key3_4250, undefined, t229436, uint32_t(10)); }), ({ const Value t229437[] = {Value(f15978(3.7, w_93270)), st4_93287, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93278, F6_93278, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229437, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229430, uint32_t(3)); })}; invoke(t229428, NM(2), SITE(144785), t229429, uint32_t(1)); }); });
}
} else {
if ((equal(how_93276, TX(2573)) || equal(how_93276, TX(1415)))) {
{
const Value t229441 = listOf((wing3_93273 ? ({ const Value t229438 = self; ({ const Value t229439[] = {Value((num(element(d_93272, 0.0)) - 0.35)), element(d_93272, 2.0)}; invoke(t229438, NM(639), SITE(144786), t229439, uint32_t(2)); }); }) : listed({Value((num(({ Value t229440 = element(d_93272, 0.0); add(t229440, element(d_93272, 1.0)); })) / 2.0)), element(d_93272, 2.0)}))); Value wx_93288 = element(t229441, 0.0); Value wy_93289 = element(t229441, 1.0); Value f3_93290 = wy_93289; double n3_93291 = Jmax(1.0, Jround(((num(f3_93290) - 0.1) / 0.4))); Value x_93292 = wx_93288; Value k0_93293 = (equal(how_93276, TX(1415)) ? listed({({ const Value t229442[] = {Value(0.0), sx_93274, add(sy_93275, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_93290, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93290, Value(0.1)), Value(0.0)}), TX(7986), TX(7986), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229442, uint32_t(11)); }), ({ const Value t229443[] = {Value(f15978(0.7, w_93270)), sx_93274, add(sy_93275, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_93290, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93290, Value(0.1)), Value(0.0)}), TX(2207), TX(2207), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229443, uint32_t(11)); }), ({ const Value t229444[] = {Value(f15978(1.5, w_93270)), Value((num(sx_93274) - 0.05)), add(add(f3_93290, Value(G.STAND2_4228)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_93290, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_93290, Value(0.19)), Value(0.0)}), TX(13719), TX(13719), Value(0.0), Value(0.0)}; call(G.key3_4250, undefined, t229444, uint32_t(11)); }), ({ const Value t229445[] = {Value(f15978(2.1, w_93270)), Value((num(sx_93274) - 0.1)), add(add(f3_93290, Value(G.STAND2_4228)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_93290, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_93290, Value(0.32)), Value(0.0)}), TX(2111), TX(2111), Value(60.0), Value(0.0)}; call(G.key3_4250, undefined, t229445, uint32_t(11)); }), ({ const Value t229446[] = {Value(f15978(2.7, w_93270)), Value((num(sx_93274) - 0.12)), Value((num(add(f3_93290, Value(G.STAND2_4228))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.05), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(90.0), Value(1.0)}; call(G.key3_4250, undefined, t229446, uint32_t(11)); }), ({ const Value t229447[] = {Value(f15978(3.4, w_93270)), x_93292, Value((num(add(f3_93290, Value(G.STAND2_4228))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(180.0), Value(1.0)}; call(G.key3_4250, undefined, t229447, uint32_t(11)); }), ({ const Value t229448[] = {Value(f15978(3.9, w_93270)), x_93292, Value((num(add(f3_93290, Value(G.STAND2_4228))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), TX(2743), TX(2743), Value(268.0), Value(1.0)}; call(G.key3_4250, undefined, t229448, uint32_t(11)); })}) : listed({({ const Value t229449[] = {Value(0.0), sx_93274, sy_93275, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_93290, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_93290, Value(0.1)), Value(0.0)}), TX(7986), TX(7986), Value(0.0)}; call(G.key3_4250, undefined, t229449, uint32_t(10)); }), ({ const Value t229450[] = {Value(f15978(0.8, w_93270)), add(sx_93274, Value(0.05)), sy_93275, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_93290, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93290, Value(0.1)), Value(0.0)}), TX(687), TX(687), Value(45.0)}; call(G.key3_4250, undefined, t229450, uint32_t(10)); }), ({ const Value t229451[] = {Value(f15978(1.5, w_93270)), x_93292, add(f3_93290, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.06), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), TX(2207), TX(2743), Value(180.0)}; call(G.key3_4250, undefined, t229451, uint32_t(10)); }), ({ const Value t229452[] = {Value(f15978(2.0, w_93270)), x_93292, Value((num(add(f3_93290, Value(G.STAND2_4228))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), listed({Value(0.0), add(f3_93290, Value(G.AN_4224)), Value(0.0)}), TX(2207), TX(2207), Value(268.0)}; call(G.key3_4250, undefined, t229452, uint32_t(10)); })}));
double tt_93294 = (equal(how_93276, TX(1415)) ? 3.9 : 2.0);
{ double i_93295 = 1.0;
for (; (i_93295 <= n3_93291); (i_93295 = (i_93295 + 1.0))) {
{
double y_93296 = (num(f3_93290) * (1.0 - (i_93295 / n3_93291))); double yy_93297 = (num(f3_93290) * (1.0 - ((i_93295 - 1.0) / n3_93291))); Value dn_93298 = listed({Value(0.0), Value((y_93296 + G.AN_4224)), Value((-8.0))}); Value st4_93299 = listed({Value(0.12), Value((yy_93297 + G.AN_4224)), Value((-8.0))}); double o_93300 = Jmod(i_93295, 2.0);
(void)(tt_93294 = (tt_93294 + 0.42));
(void)({ const Value t229454 = k0_93293; ({ const Value t229455[] = {({ const Value t229456[] = {Value(f15978(tt_93294, w_93270)), x_93292, Value(((y_93296 + G.STAND2_4228) - 0.1)), Value(9.0), Value(18.0), (truthy(o_93300) ? dn_93298 : st4_93299), (truthy(o_93300) ? st4_93299 : dn_93298), (truthy(o_93300) ? TX(2207) : TX(780)), (truthy(o_93300) ? TX(780) : TX(2207)), Value(270.0)}; call(G.key3_4250, undefined, t229456, uint32_t(10)); })}; invoke(t229454, NM(2), SITE(144787), t229455, uint32_t(1)); }); });
(void)(tt_93294 = (tt_93294 + 0.32));
(void)({ const Value t229457 = k0_93293; ({ const Value t229458[] = {({ const Value t229459[] = {Value(f15978(tt_93294, w_93270)), x_93292, Value(((y_93296 + G.STAND2_4228) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_93296 + G.AN_4224)), Value(0.0)}), listed({Value(0.0), Value((y_93296 + G.AN_4224)), Value(0.0)}), TX(2207), TX(2207), Value(270.0)}; call(G.key3_4250, undefined, t229459, uint32_t(10)); })}; invoke(t229457, NM(2), SITE(144788), t229458, uint32_t(1)); }); });
}
} }
(void)({ const Value t229460 = k0_93293; ({ const Value t229461[] = {({ const Value t229462[] = {Value(f15978((tt_93294 + 0.5), w_93270)), x_93292, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93278, F6_93278, TX(2111), TX(2111), Value(270.0)}; call(G.key3_4250, undefined, t229462, uint32_t(10)); })}; invoke(t229460, NM(2), SITE(144789), t229461, uint32_t(1)); }); });
(void)({ const Value t229463 = q2_93277; ({ const Value t229464[] = {({ const Value t229465[] = {X_93267, k0_93293, Value(true)}; call(G.clip_4265, undefined, t229465, uint32_t(3)); }), ({ const Value t229466[] = {Value(180.0), Value(0.5)}; call(G.turn4_4262, undefined, t229466, uint32_t(2)); })}; invoke(t229463, NM(2), SITE(144790), t229464, uint32_t(2)); }); });
if (equal(how_93276, TX(2573))) {
(void)({ const double t229467 = 1.0; set(self, NM(3427), Value(t229467), SITE(144791)); t229467; });
} else {
(void)({ const bool t229468 = true; set(self, NM(371), Value(t229468), SITE(144792)); t229468; });
}
(void)({ const double t229469 = 0.25; set(a2_93282, NM(3412), Value(t229469), SITE(144793)); t229469; });
}
} else {
if (equal(how_93276, TX(1226))) {
{
Value S37_93301 = sy_93275; Value x_93302 = sx_93274; Value l_93303 = get(get(self, NM(128), SITE(144794)), NM(639), SITE(144795)); Value W8_93304 = get(get(self, NM(128), SITE(144796)), NM(198), SITE(144797));
(void)({ const Value t229470 = q2_93277; ({ const Value t229471[] = {({ const Value t229472[] = {X_93267, listed({({ const Value t229473[] = {Value(0.0), x_93302, S37_93301, l_93303, Value(((-num(l_93303)) * 0.4)), listed({Value(0.2), Value((num(S37_93301) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93301) - 0.53)), Value((-10.0))}), W8_93304, W8_93304, Value(0.0)}; call(G.key3_4250, undefined, t229473, uint32_t(10)); }), ({ const Value t229474[] = {Value(0.6), add(x_93302, Value(0.06)), S37_93301, Value((num(l_93303) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4224), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4224), Value((-10.0))}), TX(7986), TX(7986), Value(0.0)}; call(G.key3_4250, undefined, t229474, uint32_t(10)); }), ({ const Value t229475[] = {Value(1.2), add(x_93302, Value(0.1)), Value(({ double t229476 = G.STAND2_4228; Jmax(t229476, num(add(S37_93301, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4224 + 0.1)), Value((-30.0))}), TX(7986), TX(13721), Value(0.0)}; call(G.key3_4250, undefined, t229475, uint32_t(10)); }), ({ const Value t229477[] = {Value(1.75), add(x_93302, Value(0.08)), Value((G.STAND2_4228 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7986), TX(13721), Value(0.0)}; call(G.key3_4250, undefined, t229477, uint32_t(10)); }), ({ const Value t229478[] = {Value(2.25), add(x_93302, Value(0.04)), Value((G.STAND2_4228 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7986), TX(2111), Value(0.0)}; call(G.key3_4250, undefined, t229478, uint32_t(10)); }), ({ const Value t229479[] = {Value(2.7), add(x_93302, Value(0.02)), Value(G.STAND2_4228), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), F6_93278, TX(2111), TX(2111), Value(0.0)}; call(G.key3_4250, undefined, t229479, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229472, uint32_t(3)); })}; invoke(t229470, NM(2), SITE(144798), t229471, uint32_t(1)); }); });
}
} else {
if (jam_93280) {
{
double y_93305 = ({ Value t229480 = element(d_93272, 3.0); (num(t229480) - (equal(how_93276, TX(2255)) ? 0.18 : 0.3)); }); double m3_93306 = ((num(({ Value t229481 = element(d_93272, 0.0); add(t229481, element(d_93272, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t229482 = q2_93277; ({ const Value t229483[] = {({ const Value t229484[] = {TX(61), Value(0.7)}; call(G.act_4263, undefined, t229484, uint32_t(2)); }), ({ const Value t229485[] = {X_93267, listed({({ const Value t229486[] = {Value(0.0), Value(m3_93306), Value(y_93305), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_93305 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_93305 + 0.04)), Value(60.0)}), TX(13721), TX(13721), Value(90.0)}; call(G.key3_4250, undefined, t229486, uint32_t(10)); }), ({ const Value t229487[] = {Value(f15978(0.6, w_93270)), Value(m3_93306), Value((y_93305 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_93305 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_93305 - 0.18)), Value(20.0)}), TX(13721), TX(13721), Value(90.0)}; call(G.key3_4250, undefined, t229487, uint32_t(10)); }), ({ const Value t229488[] = {Value(f15978(1.3, w_93270)), Value(m3_93306), Value((y_93305 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_93305 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_93305 - 0.48))), Value(0.0)}), TX(13721), TX(13721), Value(90.0)}; call(G.key3_4250, undefined, t229488, uint32_t(10)); }), ({ const Value t229489[] = {Value(f15978(1.75, w_93270)), Value(m3_93306), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4224), Value(0.0)}), listed({Value(0.02), Value(G.AN_4224), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4250, undefined, t229489, uint32_t(10)); }), ({ const Value t229490[] = {Value(f15978(2.4, w_93270)), Value(m3_93306), Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93278, F6_93278, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4250, undefined, t229490, uint32_t(10)); })}), Value(true)}; call(G.clip_4265, undefined, t229485, uint32_t(3)); })}; invoke(t229482, NM(2), SITE(144799), t229483, uint32_t(2)); }); });
(void)({ const double t229491 = 0.7; set(a2_93282, NM(856), Value(t229491), SITE(144800)); t229491; });
(void)({ const double t229492 = 0.35; set(a2_93282, NM(3412), Value(t229492), SITE(144801)); t229492; });
}
} else {
{
double f3_93307 = (far7_93281 ? (-90.0) : 90.0); double L3_93308 = (far7_93281 ? 0.0 : 1.0); Value x_93309 = add(element(d_93272, 0.0), Value(0.42)); Value fe_93310 = listed({Value(0.62), Value(floor9_93283), Value(20.0)}); Value fr_93311 = listed({Value(0.56), Value(floor9_93283), Value(20.0)});
(void)({ const Value t229493 = q2_93277; ({ const Value t229494[] = {({ const Value t229495[] = {X_93267, listed({({ const Value t229496[] = {Value(0.0), sx_93274, sy_93275, Value((-16.0)), Value(6.0), fe_93310, fr_93311, TX(7986), TX(7986), Value(0.0), Value(L3_93308)}; call(G.key3_4250, undefined, t229496, uint32_t(11)); }), ({ const Value t229497[] = {Value(f15978(0.6, w_93270)), sx_93274, sy_93275, Value((-10.0)), Value(4.0), fe_93310, fr_93311, TX(7986), TX(687), Value((f3_93307 * 0.17)), Value(L3_93308)}; call(G.key3_4250, undefined, t229497, uint32_t(11)); }), ({ const Value t229498[] = {Value(f15978(1.3, w_93270)), add(sx_93274, Value(0.04)), sy_93275, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4224 + 0.02)), Value(0.0)}), TX(687), TX(687), Value((f3_93307 * 0.9)), Value(L3_93308)}; call(G.key3_4250, undefined, t229498, uint32_t(11)); }), ({ const Value t229499[] = {Value(f15978(1.9, w_93270)), ({ const Value t229500[] = {sx_93274, x_93309, Value(0.4)}; call(G.mix13_4207, undefined, t229500, uint32_t(3)); }), add(sy_93275, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), listed({Value(0.32), Value(G.AN_4224), Value(0.0)}), TX(13718), TX(13721), Value(f3_93307), Value(L3_93308)}; call(G.key3_4250, undefined, t229499, uint32_t(11)); }), ({ const Value t229501[] = {Value(f15978(2.45, w_93270)), x_93309, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4224), Value(0.0)}), listed({Value(0.1), Value(G.AN_4224), Value(0.0)}), TX(13718), TX(2743), Value(f3_93307), Value(L3_93308)}; call(G.key3_4250, undefined, t229501, uint32_t(11)); }), ({ const Value t229502[] = {Value(f15978(3.0, w_93270)), x_93309, Value(G.STAND2_4228), Value(0.0), Value(4.0), F6_93278, F6_93278, TX(2111), TX(2111), Value(f3_93307), Value(L3_93308)}; call(G.key3_4250, undefined, t229502, uint32_t(11)); })}), Value(true)}; call(G.clip_4265, undefined, t229495, uint32_t(3)); })}; invoke(t229493, NM(2), SITE(144802), t229494, uint32_t(1)); }); });
(void)({ const double t229503 = f15978(1.25, w_93270); set(a2_93282, NM(981), Value(t229503), SITE(144803)); t229503; });
if (!far7_93281) {
(void)({ const double t229504 = 1.0; set(self, NM(3427), Value(t229504), SITE(144804)); t229504; });
} else {
{
Value end_93312 = (truthy(({ const Value t229505 = c2_93268; truthy(t229505) ? t229505 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_93266, NM(534), SITE(144805))) - 0.55)) : add(get(g_93266, NM(532), SITE(144806)), Value(0.55)));
(void)({ const Value t229506 = q2_93277; ({ const Value t229507[] = {({ const Value t229508[] = {Value(function(w15979, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229508, uint32_t(1)); }), (truthy(hot3_93269) ? ({ const Value t229509[] = {add(X_93267, end_93312), Value(3.2)}; call(G.run5_4261, undefined, t229509, uint32_t(2)); }) : ({ const Value t229510[] = {add(X_93267, end_93312)}; call(G.walk2_4259, undefined, t229510, uint32_t(1)); })), ({ const Value t229511[] = {Value(function(w15980, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229511, uint32_t(1)); })}; invoke(t229506, NM(2), SITE(144807), t229507, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_93279)) {
{
(void)({ const bool t229512 = true; set(self, NM(1408), Value(t229512), SITE(144808)); t229512; });
(void)({ const Value t229513 = q2_93277; ({ const Value t229514[] = {({ const Value t229515[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229515, uint32_t(2)); }), ({ const Value t229516[] = {TX(178), Value(1.3)}; call(G.act_4263, undefined, t229516, uint32_t(2)); }), ({ const Value t229517[] = {(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13726) : TX(988)), Value(1.5)}; call(G.act_4263, undefined, t229517, uint32_t(2)); })}; invoke(t229513, NM(2), SITE(144809), t229514, uint32_t(3)); }); });
}
}
(void)({ const Value t229518 = a2_93282; ({ const Value t229519[] = {({ Arr* t229520 = array(2); spread(t229520, q2_93277); spread(t229520, ({ const Value t229521 = self; ({ const Value t229522[] = {why_93264, t_93265, hot3_93269}; invoke(t229521, NM(1328), SITE(144810), t229522, uint32_t(3)); }); })); Value{t229520}; })}; invoke(t229518, NM(3455), SITE(144811), t229519, uint32_t(1)); }); });
if (truthy(hot3_93269)) {
(void)({ const Value t229523 = self; ({ const Value t229524[] = {X_93267}; invoke(t229523, NM(3456), SITE(144812), t229524, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t229526 = ({ const Value t229525 = c2_93268; !truthy(t229525) ? t229525 : Value(equal(get(c2_93268, NM(1948), SITE(144813)), Value(2.0))); }); !truthy(t229526) ? t229526 : Value(less(get(self, NM(422), SITE(144814)), Value(1.0), 1)); }))) {
(void)({ const Value t229527 = self; ({ const Value t229528[] = {X_93267, Value(true)}; invoke(t229527, NM(3456), SITE(144815), t229528, uint32_t(2)); }); });
}
}
return undefined;
}
// bits 139931
Value w16055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93926 = c[0]; Value v_93927 = c[1]; Value layer_93928 = c[2]; 
Value B12_93929 = get(self, NM(799), SITE(146530)); Value k_93930 = get(v_93927, NM(135), SITE(146531)); Value y_93931 = get(v_93927, NM(8), SITE(146532));
(void)({ const double t231502 = 1.0; set(x_93926, NM(162), Value(t231502), SITE(146533)); t231502; });
(void)({ const Value t231503 = TX(82); set(x_93926, NM(156), t231503, SITE(146534)); t231503; });
{ double i_93932 = 0.0;
for (; ({ double t231505 = i_93932; less(Value(t231505), lengthOf(B12_93929, SITE(146535)), 0); }); (void)(i_93932 = (i_93932 + 11.0))) {
if (less(element(B12_93929, (i_93932 + 9.0)), Value(0.0), 1)) {
{
Value X_93933 = ({ const Value t231506 = v_93927; ({ const Value t231507[] = {element(B12_93929, i_93932)}; invoke(t231506, NM(83), SITE(146536), t231507, uint32_t(1)); }); }); Value ty_93934 = element(B12_93929, (i_93932 + 8.0));
if (((less(X_93933, Value((-20.0)), 0) || less(X_93933, add(get(v_93927, NM(4), SITE(146537)), Value(20.0)), 1)) || !equal(Value((equal(ty_93934, get(G.BIT_3475, NM(750), SITE(146538))) ? 0.0 : 1.0)), layer_93928))) {
continue;
}
double Y_93935 = (num(y_93931) - (num(element(B12_93929, (i_93932 + 1.0))) * num(k_93930))); double a2_93936 = Jmax(1.0, (num(element(B12_93929, (i_93932 + 6.0))) * num(k_93930))); double b_93937 = Jmax(0.8, (num(element(B12_93929, (i_93932 + 7.0))) * num(k_93930)));
(void)({ const Value t231508 = x_93926; invoke(t231508, NM(31), SITE(146539), nullptr, uint32_t(0)); });
(void)({ const Value t231509 = x_93926; ({ const Value t231510[] = {X_93933, Value(Y_93935)}; invoke(t231509, NM(180), SITE(146540), t231510, uint32_t(2)); }); });
Value T4_93938 = ({ const Value t231511 = get(self, NM(284), SITE(146541)); truthy(t231511) ? t231511 : Value(function(w16056, "", 1, {}, 2)); });
(void)({ const Value t231512 = G.EDGE4_4247; set(x_93926, NM(158), t231512, SITE(146542)); t231512; });
(void)({ const double t231513 = 0.8; set(x_93926, NM(162), Value(t231513), SITE(146543)); t231513; });
(void)({ const Value t231517 = ((((equal(ty_93934, get(G.BIT_3475, NM(3156), SITE(146545))) || equal(ty_93934, get(G.BIT_3475, NM(581), SITE(146546)))) || equal(ty_93934, get(G.BIT_3475, NM(678), SITE(146547)))) || equal(ty_93934, get(G.BIT_3475, NM(3161), SITE(146548)))) ? ({ const Value t231514 = get(self, NM(1021), SITE(146544)); truthy(t231514) ? t231514 : TX(4011); }) : ({ const Value t231515[] = {({ const Value t231516 = element(G.BITCOL_4273, ty_93934); truthy(t231516) ? t231516 : TX(4011); })}; call(T4_93938, undefined, t231515, uint32_t(1)); })); set(x_93926, NM(25), t231517, SITE(146549)); t231517; });
(void)({ const Value t231518 = x_93926; invoke(t231518, NM(159), SITE(146550), nullptr, uint32_t(0)); });
if (((equal(ty_93934, get(G.BIT_3475, NM(596), SITE(146551))) || equal(ty_93934, get(G.BIT_3475, NM(35), SITE(146552)))) || equal(ty_93934, get(G.BIT_3475, NM(539), SITE(146553))))) {
{
Value st4_93940 = element(B12_93929, (i_93932 + 9.0)); Value left_93941 = (equal(st4_93940, Value(2.0)) ? ({ const Value t231519[] = {Value(((2.3 - num(element(B12_93929, (i_93932 + 10.0)))) / 2.3))}; call(G.clamp18_4206, undefined, t231519, uint32_t(1)); }) : Value((equal(st4_93940, Value(3.0)) ? 0.0 : 1.0))); double tilt2_93942 = (equal(st4_93940, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_93941)) * 0.9))); Value q2_93943 = element(B12_93929, (i_93932 + 4.0));
if (less(st4_93940, Value(1.0), 1)) {
{
if (equal(st4_93940, Value(2.0))) {
(void)({ const Value t231520 = x_93926; ({ const Value t231521[] = {Value(0.0), Value((a2_93936 * (1.0 - tilt2_93942)))}; invoke(t231520, NM(180), SITE(146554), t231521, uint32_t(2)); }); });
}
(void)({ const Value t231522 = x_93926; ({ const Value t231523[] = {Value((((std::cos(num(q2_93943)) * 0.5) * (1.0 - tilt2_93942)) * num(left_93941)))}; invoke(t231522, NM(556), SITE(146555), t231523, uint32_t(1)); }); });
}
}
if (equal(ty_93934, get(G.BIT_3475, NM(35), SITE(146556)))) {
{
(void)({ const Value t231524 = x_93926; ({ const Value t231525[] = {Value(1.0), Value(tilt2_93942)}; invoke(t231524, NM(155), SITE(146557), t231525, uint32_t(2)); }); });
(void)f4716(x_93926, Value(0.0), 0.0, a2_93936, (equal(st4_93940, Value(1.0)) ? (-num(q2_93943)) : (num(q2_93943) * 0.15)));
(void)({ const Value t231526 = x_93926; ({ const Value t231527[] = {TX(207)}; invoke(t231526, NM(161), SITE(146558), t231527, uint32_t(1)); }); });
(void)({ const Value t231528 = x_93926; invoke(t231528, NM(163), SITE(146559), nullptr, uint32_t(0)); });
(void)({ const Value t231529 = x_93926; invoke(t231529, NM(38), SITE(146560), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_93934, get(G.BIT_3475, NM(539), SITE(146561)))) {
{
(void)({ const Value t231530 = x_93926; ({ const Value t231531[] = {Value(0.0), Value(0.0), Value(a2_93936), Value((a2_93936 * tilt2_93942)), Value(0.0), Value(0.0), Value(G.TAU62_4201)}; invoke(t231530, NM(160), SITE(146562), t231531, uint32_t(7)); }); });
(void)({ const Value t231533 = ({ const Value t231532[] = {TX(233)}; call(T4_93938, undefined, t231532, uint32_t(1)); }); set(x_93926, NM(25), t231533, SITE(146563)); t231533; });
(void)({ const Value t231534 = x_93926; invoke(t231534, NM(161), SITE(146564), nullptr, uint32_t(0)); });
(void)({ const Value t231535 = x_93926; invoke(t231535, NM(163), SITE(146565), nullptr, uint32_t(0)); });
(void)({ const Value t231536 = x_93926; invoke(t231536, NM(159), SITE(146566), nullptr, uint32_t(0)); });
(void)({ const Value t231538 = ({ const Value t231537[] = {TX(3889)}; call(T4_93938, undefined, t231537, uint32_t(1)); }); set(x_93926, NM(25), t231538, SITE(146567)); t231538; });
(void)({ const Value t231539 = x_93926; ({ const Value t231540[] = {Value(0.66), Value(0.66)}; invoke(t231539, NM(155), SITE(146568), t231540, uint32_t(2)); }); });
}
}
(void)({ const Value t231541 = x_93926; ({ const Value t231542[] = {Value(0.0), Value(0.0), Value(a2_93936), Value((a2_93936 * tilt2_93942)), Value(0.0), Value(0.0), Value(G.TAU62_4201)}; invoke(t231541, NM(160), SITE(146569), t231542, uint32_t(7)); }); });
(void)({ const Value t231543 = x_93926; invoke(t231543, NM(161), SITE(146570), nullptr, uint32_t(0)); });
(void)({ const Value t231544 = x_93926; invoke(t231544, NM(163), SITE(146571), nullptr, uint32_t(0)); });
(void)({ const Value t231545 = x_93926; invoke(t231545, NM(159), SITE(146572), nullptr, uint32_t(0)); });
{ double n3_93944 = 0.0;
for (; (n3_93944 < 5.0); (n3_93944 = (n3_93944 + 1.0))) {
{
double e_93945 = ({ double t231548 = (equal(st4_93940, Value(1.0)) ? (-num(q2_93943)) : (num(q2_93943) * 0.15)); (t231548 + (({ double t231547 = n3_93944; (t231547 * G.TAU62_4201); }) / 5.0)); });
(void)({ const Value t231549 = x_93926; ({ const Value t231550[] = {Value(0.0), Value(0.0)}; invoke(t231549, NM(166), SITE(146573), t231550, uint32_t(2)); }); });
(void)({ const Value t231551 = x_93926; ({ const Value t231552[] = {Value(((std::cos(e_93945) * a2_93936) * 0.8)), Value((((std::sin(e_93945) * a2_93936) * 0.8) * tilt2_93942))}; invoke(t231551, NM(165), SITE(146574), t231552, uint32_t(2)); }); });
}
} }
(void)({ const double t231553 = 0.7; set(x_93926, NM(45), Value(t231553), SITE(146575)); t231553; });
(void)({ const Value t231554 = x_93926; invoke(t231554, NM(163), SITE(146576), nullptr, uint32_t(0)); });
(void)({ const Value t231555 = x_93926; invoke(t231555, NM(38), SITE(146577), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t231556 = x_93926; ({ const Value t231557[] = {Value((-num(element(B12_93929, (i_93932 + 4.0)))))}; invoke(t231556, NM(556), SITE(146578), t231557, uint32_t(1)); }); });
if (equal(ty_93934, get(G.BIT_3475, NM(750), SITE(146579)))) {
{
(void)({ const Value t231558 = x_93926; ({ const Value t231559[] = {Value(0.0), Value(0.0), Value(a2_93936), Value(0.0), Value(G.TAU62_4201)}; invoke(t231558, NM(175), SITE(146580), t231559, uint32_t(5)); }); });
(void)({ const Value t231560 = x_93926; ({ const Value t231561[] = {Value((a2_93936 * 0.55)), Value(0.0)}; invoke(t231560, NM(166), SITE(146581), t231561, uint32_t(2)); }); });
(void)({ const Value t231562 = x_93926; ({ const Value t231563[] = {Value(0.0), Value(0.0), Value((a2_93936 * 0.55)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231562, NM(175), SITE(146582), t231563, uint32_t(5)); }); });
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(266), SITE(146583)))) {
{
(void)({ const Value t231564 = x_93926; ({ const Value t231565[] = {Value((-a2_93936)), Value(0.0)}; invoke(t231564, NM(166), SITE(146584), t231565, uint32_t(2)); }); });
(void)({ const Value t231566 = x_93926; ({ const Value t231567[] = {Value((a2_93936 * 0.4)), Value((-b_93937))}; invoke(t231566, NM(165), SITE(146585), t231567, uint32_t(2)); }); });
(void)({ const Value t231568 = x_93926; ({ const Value t231569[] = {Value(a2_93936), Value((b_93937 * 0.6))}; invoke(t231568, NM(165), SITE(146586), t231569, uint32_t(2)); }); });
(void)({ const Value t231570 = x_93926; invoke(t231570, NM(164), SITE(146587), nullptr, uint32_t(0)); });
(void)({ const Value t231571 = TX(13757); set(x_93926, NM(158), t231571, SITE(146588)); t231571; });
(void)({ const double t231572 = 0.5; set(x_93926, NM(162), Value(t231572), SITE(146589)); t231572; });
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(3156), SITE(146590)))) {
{
(void)({ const Value t231573 = x_93926; ({ const Value t231574[] = {Value((-a2_93936)), Value((-b_93937))}; invoke(t231573, NM(166), SITE(146591), t231574, uint32_t(2)); }); });
(void)({ const Value t231575 = x_93926; ({ const Value t231576[] = {Value((a2_93936 * 0.5)), Value(((-b_93937) * 0.7))}; invoke(t231575, NM(165), SITE(146592), t231576, uint32_t(2)); }); });
(void)({ const Value t231577 = x_93926; ({ const Value t231578[] = {Value(a2_93936), Value((b_93937 * 0.4))}; invoke(t231577, NM(165), SITE(146593), t231578, uint32_t(2)); }); });
(void)({ const Value t231579 = x_93926; ({ const Value t231580[] = {Value(((-a2_93936) * 0.4)), Value(b_93937)}; invoke(t231579, NM(165), SITE(146594), t231580, uint32_t(2)); }); });
(void)({ const Value t231581 = x_93926; invoke(t231581, NM(164), SITE(146595), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(715), SITE(146596)))) {
{
(void)({ const Value t231582 = x_93926; ({ const Value t231583[] = {Value(((-a2_93936) * 0.5)), Value(0.0), Value((a2_93936 * 0.16)), Value(0.0), Value(G.TAU62_4201)}; invoke(t231582, NM(175), SITE(146597), t231583, uint32_t(5)); }); });
(void)({ const Value t231584 = x_93926; ({ const Value t231585[] = {Value(((-a2_93936) * 0.34)), Value(0.0)}; invoke(t231584, NM(166), SITE(146598), t231585, uint32_t(2)); }); });
(void)({ const Value t231586 = x_93926; ({ const Value t231587[] = {Value((a2_93936 * 0.3)), Value(0.0)}; invoke(t231586, NM(165), SITE(146599), t231587, uint32_t(2)); }); });
(void)({ const Value t231588 = x_93926; ({ const Value t231589[] = {Value(((a2_93936 * 0.52) + ((a2_93936 * 0.24) * std::cos((-0.8))))), Value(((a2_93936 * 0.24) * std::sin((-0.8))))}; invoke(t231588, NM(166), SITE(146600), t231589, uint32_t(2)); }); });
(void)({ const Value t231590 = x_93926; ({ const Value t231591[] = {Value((a2_93936 * 0.52)), Value(0.0), Value((a2_93936 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t231590, NM(175), SITE(146601), t231591, uint32_t(6)); }); });
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(3448), SITE(146602)))) {
{
(void)({ const Value t231592 = x_93926; ({ const Value t231593[] = {Value(((-a2_93936) * 0.5)), Value(((-b_93937) * 0.5)), Value(a2_93936), Value(b_93937)}; invoke(t231592, NM(214), SITE(146603), t231593, uint32_t(4)); }); });
(void)({ const Value t231594 = x_93926; ({ const Value t231595[] = {Value(((-a2_93936) * 0.5)), Value(((-b_93937) * 0.2))}; invoke(t231594, NM(166), SITE(146604), t231595, uint32_t(2)); }); });
(void)({ const Value t231596 = x_93926; ({ const Value t231597[] = {Value((a2_93936 * 0.5)), Value(((-b_93937) * 0.2))}; invoke(t231596, NM(165), SITE(146605), t231597, uint32_t(2)); }); });
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(3161), SITE(146606)))) {
{
(void)({ const Value t231598 = x_93926; ({ const Value t231599[] = {Value(((-a2_93936) * 0.5)), Value((b_93937 * 0.5))}; invoke(t231598, NM(166), SITE(146607), t231599, uint32_t(2)); }); });
(void)({ const Value t231600 = x_93926; ({ const Value t231601[] = {Value(0.0), Value(((-b_93937) * 1.4)), Value((a2_93936 * 0.5)), Value((b_93937 * 0.5))}; invoke(t231600, NM(212), SITE(146608), t231601, uint32_t(4)); }); });
(void)({ const Value t231602 = x_93926; ({ const Value t231603[] = {Value(0.0), Value(((-b_93937) * 0.3)), Value(((-a2_93936) * 0.5)), Value((b_93937 * 0.5))}; invoke(t231602, NM(212), SITE(146609), t231603, uint32_t(4)); }); });
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(678), SITE(146610)))) {
{
(void)({ const Value t231604 = x_93926; ({ const Value t231605[] = {Value(((-a2_93936) * 0.5)), Value(((-b_93937) * 0.5))}; invoke(t231604, NM(166), SITE(146611), t231605, uint32_t(2)); }); });
(void)({ const Value t231606 = x_93926; ({ const Value t231607[] = {Value((a2_93936 * 0.5)), Value(((-b_93937) * 0.05))}; invoke(t231606, NM(165), SITE(146612), t231607, uint32_t(2)); }); });
(void)({ const Value t231608 = x_93926; ({ const Value t231609[] = {Value((a2_93936 * 0.5)), Value((b_93937 * 0.2))}; invoke(t231608, NM(165), SITE(146613), t231609, uint32_t(2)); }); });
(void)({ const Value t231610 = x_93926; ({ const Value t231611[] = {Value(((-a2_93936) * 0.5)), Value((b_93937 * 0.5))}; invoke(t231610, NM(165), SITE(146614), t231611, uint32_t(2)); }); });
(void)({ const Value t231612 = x_93926; invoke(t231612, NM(164), SITE(146615), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(1407), SITE(146616)))) {
{
(void)({ const Value t231613 = x_93926; ({ const Value t231614[] = {Value(((-a2_93936) * 0.5)), Value(0.0)}; invoke(t231613, NM(166), SITE(146617), t231614, uint32_t(2)); }); });
(void)({ const Value t231615 = x_93926; ({ const Value t231616[] = {Value(0.0), Value((-b_93937)), Value((a2_93936 * 0.5)), Value(((-b_93937) * 0.3))}; invoke(t231615, NM(212), SITE(146618), t231616, uint32_t(4)); }); });
(void)({ const Value t231617 = x_93926; ({ const Value t231618[] = {Value((a2_93936 * 0.42)), Value((b_93937 * 0.3))}; invoke(t231617, NM(165), SITE(146619), t231618, uint32_t(2)); }); });
(void)({ const Value t231619 = x_93926; ({ const Value t231620[] = {Value(0.0), Value((b_93937 * 0.5)), Value(((-a2_93936) * 0.5)), Value(0.0)}; invoke(t231619, NM(212), SITE(146620), t231620, uint32_t(4)); }); });
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(1169), SITE(146621)))) {
{
(void)({ Value t231621 = element(B12_93929, (i_93932 + 4.0)); double t231622 = i_93932; f4713(x_93926, a2_93936, b_93937, t231621, t231622, k_93930, T4_93938, get(self, NM(1199), SITE(146622))); });
(void)({ const Value t231623 = x_93926; invoke(t231623, NM(38), SITE(146623), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_93934, get(G.BIT_3475, NM(3449), SITE(146624)))) {
{
(void)({ const Value t231624 = x_93926; ({ const Value t231625[] = {Value(((-a2_93936) * 0.5)), Value(0.0)}; invoke(t231624, NM(166), SITE(146625), t231625, uint32_t(2)); }); });
(void)({ const Value t231626 = x_93926; ({ const Value t231627[] = {Value(((-a2_93936) * 0.1)), Value(((-a2_93936) * 0.3)), Value((a2_93936 * 0.1)), Value(0.0)}; invoke(t231626, NM(212), SITE(146626), t231627, uint32_t(4)); }); });
(void)({ const Value t231628 = x_93926; ({ const Value t231629[] = {Value((a2_93936 * 0.3)), Value((a2_93936 * 0.2)), Value((a2_93936 * 0.5)), Value(((-a2_93936) * 0.05))}; invoke(t231628, NM(212), SITE(146627), t231629, uint32_t(4)); }); });
(void)({ const Value t231630 = TX(82); set(x_93926, NM(157), t231630, SITE(146628)); t231630; });
(void)({ const double t231631 = 1.4; set(x_93926, NM(162), Value(t231631), SITE(146629)); t231631; });
(void)({ const Value t231633 = ({ const Value t231632[] = {TX(1633)}; call(T4_93938, undefined, t231632, uint32_t(1)); }); set(x_93926, NM(158), t231633, SITE(146630)); t231633; });
(void)({ const Value t231634 = x_93926; invoke(t231634, NM(163), SITE(146631), nullptr, uint32_t(0)); });
(void)({ const Value t231635 = x_93926; invoke(t231635, NM(38), SITE(146632), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t231636 = x_93926; ({ const Value t231637[] = {Value(((-a2_93936) * 0.5)), Value(((-b_93937) * 0.5)), Value(a2_93936), Value(b_93937)}; invoke(t231636, NM(214), SITE(146633), t231637, uint32_t(4)); }); });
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
(void)({ const Value t231638 = x_93926; invoke(t231638, NM(161), SITE(146634), nullptr, uint32_t(0)); });
(void)({ const Value t231639 = x_93926; invoke(t231639, NM(163), SITE(146635), nullptr, uint32_t(0)); });
(void)({ const Value t231640 = x_93926; invoke(t231640, NM(38), SITE(146636), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// list 141964
Value w16227(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234451 = get(G.D7_4338, NM(74), SITE(149312)); ({ const Value t234452[] = {Value(function(w16228, "", 1, {}, 2))}; invoke(t234451, NM(16), SITE(149313), t234452, uint32_t(1)); }); });
}
// chip2 142111
Value w16247(const Call& c) { (void)c;     Value p_94975 = c[0]; 
return glue({TX(13832), (truthy(get(p_94975, NM(13), SITE(149417))) ? glue({TX(13833), get(p_94975, NM(13), SITE(149414)), TX(13834), get(p_94975, NM(128), SITE(149415)), TX(13835)}) : get(p_94975, NM(128), SITE(149416))), TX(13836)});
}
// function 142294
Value w16277(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234867 = self; invoke(t234867, NM(3563), SITE(149736), nullptr, uint32_t(0)); });
}
// naming 142347
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95075 = ({ Value t234938 = get(get(self, NM(3526), SITE(149808)), NM(1391), SITE(149809)); element(t234938, get(self, NM(110), SITE(149810))); }); Value s2_95076 = get(c2_95075, NM(1169), SITE(149811)); Value el2_95077 = ({ const Value t234939 = get(self, NM(82), SITE(149812)); ({ const Value t234940[] = {TX(13946)}; invoke(t234939, NM(2369), SITE(149813), t234940, uint32_t(1)); }); });
(void)({ const Value t234944 = glue({TX(13947), Value(G.LONG7_4342), TX(13948), ({ const Value t234941[] = {get(s2_95076, NM(64), SITE(149814))}; call(G.h_4347, undefined, t234941, uint32_t(1)); }), TX(13949), ({ const Value t234942[] = {({ const Value t234943[] = {get(c2_95075, NM(110), SITE(149815))}; call(G.own6_4345, undefined, t234943, uint32_t(1)); })}; call(G.h_4347, undefined, t234942, uint32_t(1)); }), TX(4798)}); set(el2_95077, NM(2351), t234944, SITE(149816)); t234944; });
Value f3_95078 = get(el2_95077, NM(3545), SITE(149817));
Box* over21_95079 = box(Value(false));
(void)({ const Value t234945 = f3_95078; invoke(t234945, NM(3415), SITE(149818), nullptr, uint32_t(0)); });
(void)({ const Value t234946 = f3_95078; invoke(t234946, NM(3568), SITE(149819), nullptr, uint32_t(0)); });
Value done2_95080 = Value(function(w16284, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_95079), 0), c2_95075, f3_95078, self}, 2));
(void)({ const Value t234947 = Value(function(w16285, "", 1, {done2_95080}, 2)); set(f3_95078, NM(3569), t234947, SITE(149820)); t234947; });
(void)({ const Value t234948 = Value(function(w16286, "", 0, {done2_95080}, 2)); set(f3_95078, NM(3570), t234948, SITE(149821)); t234948; });
return undefined;
}
// paved2 142446
Value w16298(const Call& c) { (void)c;     Value t235081 = c[0]; if (t235081.undef()) t235081 = Value(object()); Value o_95122 = t235081; 
return ({ Obj* t235082 = object(9); t235082->put(NM(1290), Value(0.0)); t235082->put(NM(293), Value(0.0)); t235082->put(NM(3575), Value((-1.0))); t235082->put(NM(1860), Value(1000000000.0)); t235082->put(NM(642), Value(1.0)); t235082->put(NM(1859), Value(0.0)); t235082->put(NM(419), Value(1.0)); t235082->put(NM(193), TX(2)); copyInto(t235082, o_95122); Value{t235082}; });
}
// function 143732
Value w16430(const Call& c) { (void)c;     Value e_95511 = c[0]; 
return Value((({ double t236728 = ({ Value t236725 = ({ const Value t236721 = e_95511; ({ const Value t236722[] = {TX(1799), TX(14001), TX(1854)}; invoke(t236721, NM(53), SITE(151523), t236722, uint32_t(3)); }); }); (num(t236725) * num(({ const Value t236723 = e_95511; ({ const Value t236724[] = {Value(0.0), Value(5.0)}; invoke(t236723, NM(377), SITE(151524), t236724, uint32_t(2)); }); }))); }); (t236728 * num(add(Value(0.1), ({ const Value t236726 = e_95511; ({ const Value t236727[] = {Value(55.0), Value(165.0)}; invoke(t236726, NM(395), SITE(151525), t236727, uint32_t(2)); }); })))); }) * 0.6));
}
// function 143901
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value e_95669 = c[0]; 
return Value(({ double t237924 = ({ double t237921 = ({ double t237920 = ({ Value t237918 = (equal(get(e_95669, NM(78), SITE(152079)), TX(42)) ? Value(1.0) : ({ const Value t237915[] = {e_95669, TX(14006), TX(14061), TX(175), TX(6573)}; call(G.at12_4391, undefined, t237915, uint32_t(5)); })); (num(t237918) * num(({ const Value t237916 = e_95669; ({ const Value t237917[] = {Value(2000.0)}; invoke(t237916, NM(197), SITE(152080), t237917, uint32_t(1)); }); }))); }); (t237920 * num(({ const Value t237919[] = {e_95669, Value(19.4), Value(21.6)}; call(G.hours_4392, undefined, t237919, uint32_t(3)); }))); }); (t237921 * (((equal(get(e_95669, NM(1901), SITE(152081)), Value(2.0)) || equal(get(e_95669, NM(1901), SITE(152082)), Value(5.0))) || equal(get(e_95669, NM(1901), SITE(152083)), Value(6.0))) ? 1.0 : 0.0)); }); (t237924 * num(({ const Value t237922 = e_95669; ({ const Value t237923[] = {Value(60.0), Value(330.0)}; invoke(t237922, NM(395), SITE(152084), t237923, uint32_t(2)); }); }))); }));
}
// function 144023
Value w16651(const Call& c) { (void)c;     Value e_95740 = c[0]; 
return Value((({ double t238173 = ({ Value t238170 = ({ const Value t238166 = e_95740; ({ const Value t238167[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t238166, NM(53), SITE(152204), t238167, uint32_t(4)); }); }); (num(t238170) * num(({ const Value t238168 = e_95740; ({ const Value t238169[] = {Value((-2.0)), Value(3.0)}; invoke(t238168, NM(377), SITE(152205), t238169, uint32_t(2)); }); }))); }); (t238173 * num(add(({ const Value t238171 = e_95740; ({ const Value t238172[] = {Value(20.0), Value(170.0)}; invoke(t238171, NM(395), SITE(152206), t238172, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 144060
Value w16687(const Call& c) { (void)c;     Value e_95776 = c[0]; 
return Value((({ double t238452 = ({ Value t238449 = ({ const Value t238445 = e_95776; ({ const Value t238446[] = {TX(1761)}; invoke(t238445, NM(53), SITE(152351), t238446, uint32_t(1)); }); }); (num(t238449) * num(({ const Value t238447 = e_95776; ({ const Value t238448[] = {Value((-2.0)), Value(4.0)}; invoke(t238447, NM(377), SITE(152352), t238448, uint32_t(2)); }); }))); }); (t238452 * num(add(Value(0.35), ({ const Value t238450 = e_95776; ({ const Value t238451[] = {Value(60.0), Value(215.0)}; invoke(t238450, NM(395), SITE(152353), t238451, uint32_t(2)); }); })))); }) * 1.7));
}
// function 144083
Value w16708(const Call& c) { (void)c;     Value e_95797 = c[0]; 
return Value((({ Value t238590 = ({ const Value t238588 = e_95797; ({ const Value t238589[] = {TX(88), TX(52), TX(1799), TX(1903)}; invoke(t238588, NM(53), SITE(152423), t238589, uint32_t(4)); }); }); (num(t238590) * num(get(e_95797, NM(326), SITE(152424)))); }) * 1.0));
}
// function 144094
Value w16719(const Call& c) { (void)c;     Value e_95808 = c[0]; 
return Value(({ double t238657 = ({ Value t238654 = add(({ const Value t238651 = e_95808; ({ const Value t238652[] = {Value(2000.0)}; invoke(t238651, NM(197), SITE(152464), t238652, uint32_t(1)); }); }), Value(0.06)); (num(t238654) * ({ double t238653 = (0.5 + (0.6 * num(get(e_95808, NM(3664), SITE(152465))))); (t238653 + (0.7 * num(get(e_95808, NM(326), SITE(152466))))); })); }); (t238657 * (truthy(({ const Value t238655 = e_95808; ({ const Value t238656[] = {TX(1743)}; invoke(t238655, NM(53), SITE(152467), t238656, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 144144
Value w16766(const Call& c) { (void)c;     Value e_95855 = c[0]; 
return Value((truthy(({ const Value t238981 = e_95855; ({ const Value t238982[] = {TX(155)}; invoke(t238981, NM(53), SITE(152650), t238982, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// tend 146224
Value w17022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_96796 = c[0]; Value came_96797 = c[1]; 
if (truthy(({ const Value t242420 = want_96796; !truthy(t242420) ? t242420 : get(get(self, NM(179), SITE(155875)), NM(2286), SITE(155876)); }))) {
{
(void)({ const double t242421 = 0.0; set(self, NM(928), Value(t242421), SITE(155877)); t242421; });
if (truthy(({ const Value t242422 = get(self, NM(1598), SITE(155878)); !truthy(t242422) ? t242422 : Value(!truthy(get(self, NM(2337), SITE(155879)))); }))) {
(void)({ const Value t242424 = ({ const Value t242423 = self; invoke(t242423, NM(570), SITE(155880), nullptr, uint32_t(0)); }); ({ const Value t242425[] = {came_96797}; invoke(t242424, NM(1219), SITE(155881), t242425, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2337), SITE(155882)))) {
return undefined;
}
Value t_96798 = ({ const Value t242426 = global(NM(1028), SITE(155883)); invoke(t242426, NM(939), SITE(155884), nullptr, uint32_t(0)); });
(void)({ const Value t242428 = self; Value t242427 = get(t242428, NM(928), SITE(155885)); if (!truthy(t242427)) { t242427 = t_96798; set(t242428, NM(928), t242427, SITE(155886)); } t242427; });
if (((num(t_96798) - num(get(self, NM(928), SITE(155887)))) > 60000.0)) {
(void)({ const Value t242429 = self; invoke(t242429, NM(913), SITE(155888), nullptr, uint32_t(0)); });
}
return undefined;
}
// box10 146915
Value f17153(Value a2_97214, Value b_97215, Value c2_97216, Value d_97217, Value f3_97218, Value s3_97219, Value lw_97220, Value r_97221, Value x_97192) { Globals& G = *now_; if (missing(s3_97219)) s3_97219 = G.INK7_4469; if (missing(lw_97220)) lw_97220 = Value(1.0); if (missing(r_97221)) r_97221 = Value(1.5); 
(void)({ const Value t243886 = x_97192; invoke(t243886, NM(159), SITE(157063), nullptr, uint32_t(0)); });
if (truthy(get(x_97192, NM(1508), SITE(157064)))) { (void)({ const Value t243887 = x_97192; ({ const Value t243888[] = {a2_97214, b_97215, c2_97216, d_97217, r_97221}; invoke(t243887, NM(1508), SITE(157065), t243888, uint32_t(5)); }); });
 } else { (void)({ const Value t243889 = x_97192; ({ const Value t243890[] = {a2_97214, b_97215, c2_97216, d_97217}; invoke(t243889, NM(214), SITE(157066), t243890, uint32_t(4)); }); });
 }
if (truthy(f3_97218)) {
{
(void)({ const Value t243891 = f3_97218; set(x_97192, NM(25), t243891, SITE(157067)); t243891; });
(void)({ const Value t243892 = x_97192; invoke(t243892, NM(161), SITE(157068), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_97219)) {
{
(void)({ const Value t243893 = s3_97219; set(x_97192, NM(158), t243893, SITE(157069)); t243893; });
(void)({ const Value t243894 = lw_97220; set(x_97192, NM(162), t243894, SITE(157070)); t243894; });
(void)({ const Value t243895 = x_97192; invoke(t243895, NM(163), SITE(157071), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w17153(const Call& c) { (void)c; const Value x_97192 = c.fn->held_()[0]; return Value(f17153(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_97192)); }
// id 147887
Value w17203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244907 = ({ const Value t244906 = get(self, NM(3775), SITE(157891)); truthy(t244906) ? t244906 : ({ Value t244905 = G.LANDS2_3323; element(t244905, ({ const Value t244904 = get(get(self, NM(3519), SITE(157892)), NM(49), SITE(157893)); !t244904.none() ? t244904 : ({ Value t244901; t244901 = ({ const Value t244903 = ({ const Value t244902 = get(get(self, NM(3519), SITE(157894)), NM(119), SITE(157895)); if (t244902.none()) goto L244900; get(t244902, NM(78), SITE(157896)); }); if (t244903.none()) goto L244900; get(t244903, NM(49), SITE(157897)); }); L244900: t244901; }); })); }); }); truthy(t244907) ? t244907 : TX(3335); });
}
// q8 148265
double f17267(Value v_97911) { 
return Jround((num(v_97911) / 6.0));
}
Value w17267(const Call& c) { (void)c;  return Value(f17267(c[0])); }
// function 148373
Value w17280(const Call& c) { (void)c;     Value v_97998 = c[0]; 
return Value((num(v_97998) * 255.0));
}
// step 149187
Value w17353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98417 = c[0]; Value q2_98418 = c[1]; 
(void)({ const Value t246913 = ({ const Value t246912[] = {Value((num(add(get(self, NM(542), SITE(159712)), q2_98418)) - num(dt_98417))), Value((-0.1)), Value(3.0)}; call(G.clamp24_4511, undefined, t246912, uint32_t(3)); }); set(self, NM(542), t246913, SITE(159713)); t246913; });
Value pay2_98419 = (((less(dt_98417, Value(0.099), 1) && less(get(self, NM(542), SITE(159716)), Value(0.0), 1)) || less(get(self, NM(542), SITE(159717)), Value(0.1), 1)) ? Value(({ Value t246914 = get(self, NM(542), SITE(159714)); Jmin(num(t246914), (1.8 - num(dt_98417))); })) : ({ const Value t246915[] = {get(self, NM(542), SITE(159715)), Value(((-0.05) * num(dt_98417))), Value((0.05 * num(dt_98417)))}; call(G.clamp24_4511, undefined, t246915, uint32_t(3)); }));
(void)({ const Value t246916 = self; const Value t246918 = get(t246916, NM(542), SITE(159718)); const double t246919 = (num(t246918) - num(pay2_98419)); set(t246916, NM(542), Value(t246919), SITE(159719)); t246919; });
return add(dt_98417, pay2_98419);
}
// function 150687
Value w17521(const Call& c) { (void)c;     Value b_99031 = c[0]; Value i_99032 = c[1]; 
return (truthy(({ const Value t249127 = get(b_99031, NM(3817), SITE(162225)); truthy(t249127) ? t249127 : Value(less(get(b_99031, NM(495), SITE(162226)), Value(0.3), 1)); })) ? i_99032 : Value((-1.0)));
}
// none 151814
Value w17638(const Call& c) { (void)c;      
return TX(14679);
}
// log 151833
Value w17644(const Call& c) { (void)c;     Value x_99204 = c[0]; Value k_99205 = c[1]; 
return glue({TX(14723), (equal(k_99205, TX(2957)) ? TX(14724) : (equal(get(get(x_99204, NM(181), SITE(162509)), NM(1982), SITE(162510)), TX(2958)) ? TX(14725) : TX(14726)))});
}
// act 151983
Value w17696(const Call& c) { (void)c;     Value x_99245 = c[0]; Value k_99246 = c[1]; 
if (equal(k_99246, TX(14870))) {
(void)({ Value t249441 = get(x_99245, NM(181), SITE(162554)); ({ const double t249440 = ({ Value t249439 = get(x_99245, NM(181), SITE(162552)); ({ const double t249438 = ({ const double t249437 = 1.0; set(get(x_99245, NM(181), SITE(162550)), NM(2002), Value(t249437), SITE(162551)); t249437; }); set(t249439, NM(3864), Value(t249438), SITE(162553)); t249438; }); }); set(t249441, NM(2001), Value(t249440), SITE(162555)); t249440; }); });
}
return undefined;
}
// tease 152020
Value w17707(const Call& c) { (void)c;      
return TX(14928);
}
// lines 152021
Value w17708(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14929)}), listed({TX(2973), TX(14930), TX(14931)}), listed({TX(1392), TX(14932)}), listed({TX(2973), TX(14933), TX(6407)}), listed({TX(2973), TX(14934), TX(6407)}), listed({TX(2973), TX(14935), TX(14936)})});
}
// act 152031
Value w17711(const Call& c) { (void)c;     Value x_99259 = c[0]; 
(void)({ const double t249450 = 1.0; set(get(x_99259, NM(181), SITE(162562)), NM(2005), Value(t249450), SITE(162563)); t249450; });
return undefined;
}
// lines 152076
Value w17724(const Call& c) { Globals& G = *now_; (void)c;     Value x_99272 = c[0]; 
return ({ Arr* t249457 = array(14); t249457->push(listed({TX(2), TX(15003)})); t249457->push(listed({TX(2885), TX(15004), TX(2382)})); t249457->push(listed({TX(14551), TX(15005), TX(14554)})); t249457->push(listed({TX(2451), TX(15006), TX(4983)})); t249457->push(listed({TX(14551), TX(15007), TX(14971)})); spread(t249457, (truthy(({ const Value t249458[] = {x_99272}; call(G.told2_4579, undefined, t249458, uint32_t(1)); })) ? listed({listed({TX(2), TX(15008), TX(15009)}), listed({TX(2960), TX(15010), TX(15011)})}) : Value(array()))); t249457->push(listed({TX(2), TX(15012), TX(14598)})); t249457->push(listed({TX(2776), TX(15013), TX(14595)})); t249457->push(listed({TX(2), TX(15014)})); t249457->push(listed({TX(1392), TX(2777)})); t249457->push(listed({TX(2), TX(15015)})); t249457->push(listed({TX(14551), TX(15016), TX(15017)})); t249457->push(listed({TX(2451), TX(15018), TX(14560)})); t249457->push(listed({TX(14551), TX(15019), TX(14554)})); Value{t249457}; });
}
// hornsFor 153156
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value i_99624 = c[0]; 
return (truthy(({ const Value t249935[] = {i_99624}; call(G.roadable_4691, undefined, t249935, uint32_t(1)); })) ? ({ const Value t249933 = G.HORNS2_4728; ({ const Value t249934[] = {Value(function(w17953, "", 1, {i_99624}, 2))}; invoke(t249933, NM(52), SITE(163038), t249934, uint32_t(1)); }); }) : Value(array()));
}
// function 153426
Value w17987(const Call& c) { (void)c;     Value q2_99674 = c[0]; 
return Value(equal(get(q2_99674, NM(135), SITE(163125)), TX(3025)));
}
// shownPace 153495
Value w18003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99695 = c[0]; Value i_99696 = c[1]; Value dist_99697 = c[2]; 
Value t_99698 = element(get(s2_99695, NM(329), SITE(163170)), i_99696);
return (truthy(t_99698) ? Value(({ double t250108 = (num(t_99698) * num(element(get(element(G.T3_4620, i_99696), NM(1861), SITE(163171)), dist_99697))); (t250108 / num(element(get(element(G.T3_4620, i_99696), NM(1861), SITE(163172)), 2.0))); })) : null);
}
// quick 153537
Value w18011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99712 = c[0]; 
Value c2_99713 = element(get(s2_99712, NM(1391), SITE(163179)), 0.0);
if (!truthy(c2_99713)) {
return ({ const Value t250121 = G.GOALS_4779; ({ const Value t250122[] = {s2_99712}; invoke(t250121, NM(1034), SITE(163180), t250122, uint32_t(1)); }); });
}
Value t_99714 = ({ const Value t250123[] = {Value((({ Value t250125 = ({ const Value t250124[] = {c2_99713}; call(G.expected_4712, undefined, t250124, uint32_t(1)); }); Jmin(num(t250125), f4986(c2_99713, undefined, undefined)); }) * 0.985))}; call(G.r2_4601, undefined, t250123, uint32_t(1)); });
return made(SHAPE(2471), {TX(3177), get(c2_99713, NM(110), SITE(163181)), t_99714, Value(1.0), glue({TX(15379), ({ const Value t250126[] = {t_99714}; call(G.sec5_4606, undefined, t250126, uint32_t(1)); }), TX(15380), ({ const Value t250127[] = {get(c2_99713, NM(110), SITE(163182))}; call(G.ours2_4624, undefined, t250127, uint32_t(1)); })})});
}
// function 153821
Value w18123(const Call& c) { (void)c;   const Value l_99827 = c.fn->held_()[0];  Value x_99833 = c[0]; 
return Value(!equal(x_99833, l_99827));
}
// bottle 154061
Value w18147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99927 = c[0]; Value id_99928 = c[1]; 
(void)({ const Value t250794[] = {s2_99927}; call(G.free2_4792, undefined, t250794, uint32_t(1)); });
Value c2_99929 = ({ const Value t250795[] = {s2_99927, id_99928}; call(G.own7_4719, undefined, t250795, uint32_t(2)); });
(void)({ const Value t250796[] = {({ const Value t250800 = ({ Value t250798; t250798 = get(({ const Value t250799 = c2_99929; if (t250799.none()) goto L250797; get(t250799, NM(531), SITE(163686)); }), NM(2051), SITE(163687)); L250797: t250798; }); !truthy(t250800) ? t250800 : Value(less(get(c2_99929, NM(676), SITE(163688)), Value(5.0), 0)); }), TX(15511)}; call(G.need2_4791, undefined, t250796, uint32_t(2)); });
(void)({ const Value t250801[] = {s2_99927, Value(90.0)}; call(G.cash_4794, undefined, t250801, uint32_t(2)); });
(void)f4981(s2_99927, Value((-90.0)), TX(2919));
(void)({ const double t250802 = 5.0; set(c2_99929, NM(676), Value(t250802), SITE(163689)); t250802; });
return undefined;
}
// price 154531
Value w18199(const Call& c) { Globals& G = *now_; (void)c;     Value i_100065 = c[0]; 
return ({ const Value t251433[] = {Value((num(get(element(G.CARS4_4615, i_100065), NM(750), SITE(164183))) * 1.3))}; call(G.round52_4605, undefined, t251433, uint32_t(1)); });
}
// ch 155661
Value w18273(const Call& c) { (void)c;     Value label2_100217 = c[0]; Value d_100218 = c[1]; Value t251729 = c[2]; if (t251729.undef()) t251729 = Value(object()); Value x_100219 = t251729; 
return ({ Obj* t251730 = object(7); t251730->put(NM(1954), label2_100217); t251730->put(NM(922), d_100218); t251730->put(NM(476), TX(2)); t251730->put(NM(477), Value(0.0)); t251730->put(NM(1958), Value(0.0)); t251730->put(NM(854), TX(2)); copyInto(t251730, x_100219); Value{t251730}; });
}
// function 155678
Value w18278(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_100226 = c.fn->held_()[0]; const Value s2_100227 = c.fn->held_()[1];  Value v_100229 = c[0]; 
return ({ const Value t251751[] = {(truthy(get(q2_100226, NM(910), SITE(164495))) ? v_100229 : ({ const Value t251752[] = {s2_100227, v_100229}; call(G.pays_4851, undefined, t251752, uint32_t(2)); }))}; call(G.money_4604, undefined, t251751, uint32_t(1)); });
}
// function 155696
Value w18295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100259 = c[0]; 
return ({ const Value t251905[] = {glue({TX(15743), ({ const Value t251906[] = {get(c2_100259, NM(110), SITE(164676))}; call(G.the_4625, undefined, t251906, uint32_t(1)); })}), listed({TX(1110), Value(toStr(get(c2_100259, NM(49), SITE(164677))))}), made(SHAPE(710), {TX(15744)})}; call(G.go_4862, undefined, t251905, uint32_t(3)); });
}
// function 155777
Value w18333(const Call& c) { (void)c;     Value x_100352 = c[0]; Value y_100353 = c[1]; 
return Value(({ Value t252432 = element(y_100353, 1.0); (num(t252432) - num(element(x_100352, 1.0))); }));
}
// function 155784
Value w18344(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100378 = c[0]; 
return get(element(G.GEAR_4720, k2_100378), NM(64), SITE(165442));
}
// function 155800
Value w18358(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100367 = c.fn->held_()[0];  Value t_100396 = c[0]; 
return ({ const Value t252745[] = {({ const Value t252746[] = {get(c2_100367, NM(110), SITE(165490)), t_100396}; call(G.tyreName_4635, undefined, t252746, uint32_t(2)); }), listed({TX(3094), get(c2_100367, NM(49), SITE(165491)), t_100396}), made(SHAPE(2533), {({ const Value t252747[] = {get(c2_100367, NM(110), SITE(165492)), t_100396, get(get(c2_100367, NM(531), SITE(165493)), NM(299), SITE(165494))}; call(G.tyrePrice_4797, undefined, t252747, uint32_t(3)); }), glue({get(element(G.TYRES2_4634, t_100396), NM(476), SITE(165495)), TX(16024), get(element(G.TYRES2_4634, t_100396), NM(873), SITE(165496)), TX(16025)})})}; call(G.ch_4861, undefined, t252745, uint32_t(3)); });
}
// title 156200
Value w18477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100658 = get(get(get(self, NM(3526), SITE(166442)), NM(601), SITE(166443)), NM(1784), SITE(166444));
return (truthy(get(r_100658, NM(412), SITE(166465))) ? (truthy(({ Value t253552; t253552 = ({ const Value t253553 = get(r_100658, NM(1615), SITE(166447)); if (t253553.none()) goto L253551; get(t253553, NM(1939), SITE(166448)); }); L253551: t253552; })) ? get(get(r_100658, NM(1615), SITE(166445)), NM(1939), SITE(166446)) : TX(16177)) : (truthy(get(get(r_100658, NM(336), SITE(166463)), NM(1983), SITE(166464))) ? glue({TX(16178), get(get(get(r_100658, NM(336), SITE(166449)), NM(1983), SITE(166450)), NM(64), SITE(166451)), (truthy(get(get(r_100658, NM(336), SITE(166459)), NM(857), SITE(166460))) ? ({ const Value t253554 = self; ({ const Value t253555[] = {get(r_100658, NM(336), SITE(166452))}; invoke(t253554, NM(457), SITE(166453), t253555, uint32_t(1)); }); }) : (truthy(get(get(r_100658, NM(336), SITE(166457)), NM(2054), SITE(166458))) ? glue({TX(16179), ({ const Value t253556 = get(get(r_100658, NM(336), SITE(166454)), NM(2054), SITE(166455)); ({ const Value t253557[] = {Value(2.0)}; invoke(t253556, NM(174), SITE(166456), t253557, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_100658, NM(336), SITE(166461)), NM(263), SITE(166462)), TX(16180))));
}
// function 156808
Value w18516(const Call& c) { (void)c;   const Value on13_100715 = c.fn->held_()[0]; const Value n3_100718 = c.fn->held_()[1];  Value p_100719 = c[0]; 
Value u_100720 = element(on13_100715, n3_100718);
for (Walk t253719(listed({Value((-0.5)), Value(0.5)})); t253719.next();) { Value a2_100721 = t253719.now();
(void)({ const Value t253720 = p_100719; ({ const Value t253721[] = {listed({listed({a2_100721, Value(0.09)}), listed({a2_100721, Value(0.5)})}), TX(1636), Value(0.012)}; invoke(t253720, NM(183), SITE(166669), t253721, uint32_t(3)); }); });
}
(void)({ const Value t253722 = p_100719; ({ const Value t253723[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16201), Value(1.0)}; invoke(t253722, NM(126), SITE(166670), t253723, uint32_t(6)); }); });
(void)({ const Value t253724 = p_100719; ({ const Value t253725[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_100720, Value(0.5), 1) ? TX(16202) : TX(16203))}; invoke(t253724, NM(126), SITE(166671), t253725, uint32_t(5)); }); });
if (less(u_100720, Value(0.06), 1)) {
{
(void)({ const Value t253726 = p_100719; ({ const Value t253727[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_100720))), Value(0.55)}; invoke(t253726, NM(314), SITE(166672), t253727, uint32_t(6)); }); });
(void)({ const Value t253728 = p_100719; ({ const Value t253729[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_100720))), Value(1.5)}; invoke(t253728, NM(314), SITE(166673), t253729, uint32_t(6)); }); });
}
}
return undefined;
}
// Hall 156916
Value w18546(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4914;
}
// PARK 157501
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4960);
}
// soles 157574
Value w18665(const Call& c) { (void)c;     Value x_101042 = c[0]; Value t_101043 = c[1]; Value t254475 = c[2]; if (t254475.undef()) t254475 = Value(0.0); Value pull2_101044 = t254475; 
return Value(function(w18666, "", 1, {x_101042, pull2_101044}, 2));
}
// function 158165
Value w18704(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_101167 = c.fn->held_()[0]; const double deck4_101165 = num(c.fn->held_()[1]);  Value p3_101170 = c[0]; 
return ({ const Value t254891[] = {p3_101170, R3_101167, Value(deck4_101165), Value(0.0)}; call(G.posts2_4986, undefined, t254891, uint32_t(4)); });
}
// at 158615
Value w18787(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101397 = c.fn->held_()[0]; const Value w_101396 = c.fn->held_()[1]; const Value P14_101394 = c.fn->held_()[2];  Value t_101398 = c[0]; 
double u_101399 = ({ Value t255399 = ({ const Value t255397[] = {t_101398, add(t0_101397, Value(0.2)), add(t0_101397, Value(0.9))}; call(G.S17_4951, undefined, t255397, uint32_t(3)); }); (num(t255399) * (1.0 - num(({ const Value t255398[] = {t_101398, add(t0_101397, Value(2.4)), add(t0_101397, Value(3.0))}; call(G.S17_4951, undefined, t255398, uint32_t(3)); })))); });
return made(SHAPE(2583), {({ const Value t255400 = w_101396; ({ const Value t255401[] = {t_101398}; invoke(t255400, NM(53), SITE(168058), t255401, uint32_t(1)); }); }), ((u_101399 > 0.02) ? listed({Value(function(w18788, "", 1, {P14_101394, Value(u_101399)}, 2))}) : Value(array()))});
}
// function 158696
Value w18814(const Call& c) { (void)c;     Value c2_101460 = c[0]; 
return ({ const Value t255614 = get(c2_101460, NM(977), SITE(168204)); truthy(t255614) ? t255614 : get(get(c2_101460, NM(425), SITE(168205)), NM(1133), SITE(168206)); });
}
// function 159894
Value w18957(const Call& c) { (void)c;   const double o_101713 = num(c.fn->held_()[0]);  Value p2_101717 = c[0]; 
(void)({ const Value t256354 = p2_101717; ({ const Value t256355[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16508), Value(0.012)}; invoke(t256354, NM(183), SITE(168742), t256355, uint32_t(3)); }); });
(void)({ const Value t256356 = p2_101717; ({ const Value t256357[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4138)}; invoke(t256356, NM(126), SITE(168743), t256357, uint32_t(5)); }); });
(void)({ const Value t256358 = p2_101717; ({ const Value t256359[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_101713 > 0.3) ? TX(16348) : TX(16203))}; invoke(t256358, NM(112), SITE(168744), t256359, uint32_t(4)); }); });
(void)({ const Value t256360 = p2_101717; ({ const Value t256361[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16509), Value(0.005)}; invoke(t256360, NM(183), SITE(168745), t256361, uint32_t(3)); }); });
(void)({ const Value t256362 = p2_101717; ({ const Value t256363[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3896)}; invoke(t256362, NM(112), SITE(168746), t256363, uint32_t(4)); }); });
if ((o_101713 > 0.3)) {
{
(void)({ const Value t256364 = p2_101717; ({ const Value t256365[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_101713))}; invoke(t256364, NM(314), SITE(168747), t256365, uint32_t(5)); }); });
(void)({ const Value t256366 = p2_101717; ({ const Value t256367[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_101713)), Value(1.6)}; invoke(t256366, NM(314), SITE(168748), t256367, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159910
Value w18959(const Call& c) { (void)c;   const Value t_101723 = c.fn->held_()[0];  Value p_101727 = c[0]; 
double f3_101728 = (0.5 + (0.5 * std::sin((num(t_101723) * 40.0))));
(void)({ const Value t256379 = p_101727; ({ const Value t256380[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_101728) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16510), Value(0.0)}; invoke(t256379, NM(221), SITE(168763), t256380, uint32_t(3)); }); });
(void)({ const Value t256381 = p_101727; ({ const Value t256382[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_101728) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16510), Value(0.0)}; invoke(t256381, NM(221), SITE(168764), t256382, uint32_t(3)); }); });
return undefined;
}
// function 160540
Value w19077(const Call& c) { (void)c;   const Value c2_101996 = c.fn->held_()[0]; const double a2_101997 = num(c.fn->held_()[1]);  Value p_101998 = c[0]; 
return ({ const Value t257225 = p_101998; ({ const Value t257226[] = {Value(0.0), Value(0.0), Value(function(w19078, "", 1, {c2_101996}, 2)), Value(a2_101997)}; invoke(t257225, NM(431), SITE(169344), t257226, uint32_t(4)); }); });
}
// mix 161948
Value w19203(const Call& c) { (void)c;     Value c2_102366 = c[0]; 
return f5840(({ Obj* t257953 = object(2); copyInto(t257953, c2_102366); t257953->put(NM(1273), TX(2375)); Value{t257953}; }));
}
// function 162468
Value w19272(const Call& c) { (void)c;   const Value front6_102540 = c.fn->held_()[0]; const Value gone2_102541 = c.fn->held_()[1];  Value q3_102544 = c[0]; 
return Value((({ Value t258351 = element(q3_102544, 0.0); less(t258351, Value((num(front6_102540) - 0.1)), 0); }) && ({ Value t258352 = element(q3_102544, 0.0); less(t258352, add(gone2_102541, Value(0.3)), 1); })));
}
// at 162500
Value w19280(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_102566 = c.fn->held_()[0]; const Value w_102567 = c.fn->held_()[1];  Value t_102568 = c[0]; 
Value x02_102569 = add(get(P14_102566, NM(447), SITE(170170)), Value(0.95)); Value hit2_102570 = add(get(P14_102566, NM(447), SITE(170171)), Value(0.3)); Value u_102571 = (less(t_102568, Value(3.0), 0) ? ({ const Value t258423[] = {add(x02_102569, Value(0.4)), hit2_102570, ({ const Value t258424[] = {Value((num(t_102568) / 3.0))}; call(G.clamp41_5169, undefined, t258424, uint32_t(1)); })}; call(G.mix28_5170, undefined, t258423, uint32_t(3)); }) : (less(t_102568, Value(3.5), 0) ? add(hit2_102570, Value(((num(t_102568) - 3.0) * 0.16))) : (less(t_102568, Value(4.4), 0) ? ({ const Value t258425[] = {add(hit2_102570, Value(0.08)), hit2_102570, Value(((num(t_102568) - 3.5) / 0.9))}; call(G.mix28_5170, undefined, t258425, uint32_t(3)); }) : (less(t_102568, Value(5.0), 0) ? add(hit2_102570, Value(((num(t_102568) - 4.4) * 0.2))) : ({ const Value t258426[] = {add(hit2_102570, Value(0.12)), add(x02_102569, Value(0.6)), ({ const Value t258427[] = {Value(((num(t_102568) - 5.0) / 4.0))}; call(G.clamp41_5169, undefined, t258427, uint32_t(1)); })}; call(G.mix28_5170, undefined, t258426, uint32_t(3)); })))));
return made(SHAPE(2580), {({ const Value t258428 = w_102567; ({ const Value t258429[] = {t_102568}; invoke(t258428, NM(53), SITE(170172), t258429, uint32_t(1)); }); }), made(SHAPE(2640), {Value(1.0)}), listed({Value(function(w19281, "", 1, {u_102571, t_102568}, 2))})});
}
// wetOf 162663
Value w19341(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_102700 = c[0]; Value w_102701 = c[1]; 
double r_102702 = Jmod(std::fabs((std::sin(((num(stamp3_102700) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_102703 = ({ const Value t258736[] = {w_102701}; call(G.season4_5181, undefined, t258736, uint32_t(1)); });
return Value((equal(z_102703, TX(4062)) ? ((r_102702 < 0.3) ? 2.0 : ((r_102702 < 0.45) ? 1.0 : ((r_102702 < 0.55) ? 3.0 : 0.0))) : (equal(z_102703, TX(4064)) ? ((r_102702 < 0.14) ? 1.0 : 0.0) : ((r_102702 < 0.34) ? 1.0 : ((r_102702 < 0.44) ? 3.0 : 0.0)))));
}
// hush 162932
Value w19366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102788 = c[0]; 
Value q2_102789 = ({ const Value t259027 = get(self, NM(101), SITE(170680)); ({ const Value t259028[] = {who4_102788}; invoke(t259027, NM(176), SITE(170681), t259028, uint32_t(1)); }); });
if (!truthy(q2_102789)) {
return undefined;
}
(void)({ const Value t259029 = get(self, NM(101), SITE(170682)); ({ const Value t259030[] = {who4_102788}; invoke(t259029, NM(496), SITE(170683), t259030, uint32_t(1)); }); });
{ try {
Value t_102790 = get(get(self, NM(1992), SITE(170684)), NM(3625), SITE(170685));
(void)({ const Value t259032 = get(get(q2_102789, NM(167), SITE(170686)), NM(627), SITE(170687)); ({ const Value t259033[] = {Value(0.0), t_102790, Value(0.02)}; invoke(t259032, NM(3627), SITE(170688), t259033, uint32_t(3)); }); });
(void)({ const Value t259034 = get(q2_102789, NM(77), SITE(170689)); ({ const Value t259035[] = {add(t_102790, Value(0.12))}; invoke(t259034, NM(944), SITE(170690), t259035, uint32_t(1)); }); });
}
 catch (Thrown& t259031) { (void)t259031; 
} }
return undefined;
}
// function 163500
Value w19435(const Call& c) { (void)c;     Value p2_102970 = c[0]; 
(void)({ const Value t259711 = p2_102970; ({ const Value t259712[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16728), Value(1.0)}; invoke(t259711, NM(126), SITE(171356), t259712, uint32_t(6)); }); });
(void)({ const Value t259713 = p2_102970; ({ const Value t259714[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16728), Value(1.0)}; invoke(t259713, NM(126), SITE(171357), t259714, uint32_t(6)); }); });
return undefined;
}
// sat 163737
Value w19477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_102938 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_103075 = c[0]; 
if ((!truthy(get(get(self, NM(554), SITE(171879)), NM(1929), SITE(171880))) || !truthy(get(_Shop_102938->v, NM(1991), SITE(171881))))) {
return a2_103075;
}
Value q2_103076 = ({ const Value t260215 = _Shop_102938->v; ({ const Value t260216[] = {get(get(self, NM(554), SITE(171882)), NM(1929), SITE(171883)), get(self, NM(425), SITE(171884)), get(get(self, NM(554), SITE(171885)), NM(2132), SITE(171886))}; invoke(t260215, NM(1991), SITE(171887), t260216, uint32_t(3)); }); });
return ({ Obj* t260217 = object(3); copyInto(t260217, a2_103075); t260217->put(NM(450), ({ Arr* t260218 = array(2); spread(t260218, get(q2_103076, NM(450), SITE(171888))); spread(t260218, ({ const Value t260219 = get(a2_103075, NM(450), SITE(171889)); truthy(t260219) ? t260219 : Value(array()); })); Value{t260218}; })); t260217->put(NM(930), ({ Obj* t260220 = object(2); copyInto(t260220, get(q2_103076, NM(930), SITE(171890))); copyInto(t260220, get(a2_103075, NM(930), SITE(171891))); Value{t260220}; })); Value{t260217}; });
}
// function 164288
Value w19578(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103386 = c.fn->held_()[0]; const Value l_103387 = c.fn->held_()[1];  Value p2_103389 = c[0]; 
(void)({ const Value t261149 = p2_103389; ({ const Value t261150[] = {Value(((-num(w_103386)) / 2.0)), Value(0.0), w_103386, Value(0.3), TX(16789), G.INK14_5231, Value(0.01)}; invoke(t261149, NM(126), SITE(172788), t261150, uint32_t(7)); }); });
(void)({ const Value t261151 = l_103387; ({ const Value t261152[] = {Value(function(w19579, "", 2, {p2_103389}, 2))}; invoke(t261151, NM(21), SITE(172789), t261152, uint32_t(1)); }); });
return undefined;
}
// function 165207
Value w19719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103817 = c[0]; 
return ({ const Value t262147[] = {p2_103817, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4068), TX(3854)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1630)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(16929), TX(16930)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7000)})})}; call(G.tins_1543, undefined, t262147, uint32_t(2)); });
}
// function 165259
Value w19727(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_103851 = num(c.fn->held_()[0]); const Value car3_103847 = c.fn->held_()[1]; const double door4_103853 = num(c.fn->held_()[2]); const bool sat_103854 = truthy(c.fn->held_()[3]); const Value c2_103843 = c.fn->held_()[4];  Value x_103855 = c[0]; Value k_103856 = c[1]; 
double f3_103857 = Jmax(1.0, (52.0 / num(k_103856))); double K_103858 = (num(k_103856) * f3_103857);
(void)({ const Value t262208 = x_103855; ({ const Value t262209[] = {Value(0.0), Value(((-jolt_103851) * num(k_103856)))}; invoke(t262208, NM(180), SITE(173461), t262209, uint32_t(2)); }); });
(void)({ const Value t262210 = x_103855; ({ const Value t262211[] = {Value((1.0 / f3_103857)), Value((1.0 / f3_103857))}; invoke(t262210, NM(155), SITE(173462), t262211, uint32_t(2)); }); });
(void)({ const Value t262212 = car3_103847; ({ const Value t262213[] = {x_103855, made(SHAPE(2233), {Value(function(w19728, "X", 1, {Value(K_103858)}, 2)), Value(0.0), Value(K_103858), Value((60.0 * K_103858)), Value((12.0 * K_103858))}), made(SHAPE(2703), {({ const Value t262214[] = {Value(door4_103853)}; call(G.clamp46_5285, undefined, t262214, uint32_t(1)); }), Value(sat_103854), get(c2_103843, NM(101), SITE(173463))})}; invoke(t262212, NM(307), SITE(173464), t262213, uint32_t(3)); }); });
return undefined;
}
// function 166465
Value w19865(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104502 = c.fn->held_()[0];  Value p2_104504 = c[0]; 
return ({ const Value t264031[] = {p2_104504, made(SHAPE(2717), {Value(less(e_104502, Value(0.008), 0)), (less(e_104502, Value(0.008), 0) ? TX(17121) : TX(16857))})}; call(G.tractor_5304, undefined, t264031, uint32_t(2)); });
}
// function 166968
Value w19946(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_104757 = c.fn->held_()[0]; const Value t_104758 = c.fn->held_()[1];  Value p2_104760 = c[0]; 
(void)({ const Value t264664 = self; ({ const Value t264665[] = {p2_104760}; invoke(t264664, NM(4011), SITE(175414), t264665, uint32_t(1)); }); });
Value v_104761 = element(({ const Value t264666[] = {get(P14_104757, NM(520), SITE(175415)), t_104758}; call(G.last2_5386, undefined, t264666, uint32_t(2)); }), 1.0);
(void)({ const Value t264667 = self; ({ const Value t264668[] = {p2_104760, ({ const Value t264669[] = {v_104761}; call(G.heapOf_5384, undefined, t264669, uint32_t(1)); })}; invoke(t264667, NM(1553), SITE(175416), t264668, uint32_t(2)); }); });
(void)({ const Value t264670 = self; ({ const Value t264671[] = {p2_104760, ({ const Value t264672[] = {v_104761}; call(G.heapOf_5384, undefined, t264672, uint32_t(1)); }), ({ const Value t264673 = self; invoke(t264673, NM(999), SITE(175417), nullptr, uint32_t(0)); })}; invoke(t264670, NM(1742), SITE(175418), t264671, uint32_t(3)); }); });
if (truthy(({ const Value t264674 = get(P14_104757, NM(2284), SITE(175419)); !truthy(t264674) ? t264674 : Value(!truthy(get(self, NM(523), SITE(175420)))); }))) {
(void)({ const Value t264675 = self; ({ const Value t264676[] = {p2_104760}; invoke(t264675, NM(2284), SITE(175421), t264676, uint32_t(1)); }); });
}
return undefined;
}
// function 167030
Value w19964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_104817 = num(c.fn->held_()[0]); const double W8_104816 = num(c.fn->held_()[1]); const double r_104818 = num(c.fn->held_()[2]); const Value q2_104808 = c.fn->held_()[3]; const Value tip2_104815 = c.fn->held_()[4]; const Value arm3_104809 = c.fn->held_()[5];  Value p5_104824 = c[0]; 
(void)({ const Value t264800 = p5_104824; ({ const Value t264801[] = {Value(0.0), Value(H6_104817), Value(W8_104816), Value(r_104818), TX(17226), G.INK18_5366, Value(0.002)}; invoke(t264800, NM(216), SITE(175491), t264801, uint32_t(7)); }); });
double n3_104825 = Jmin(20.0, std::ceil((num(get(q2_104808, NM(1408), SITE(175492))) / 250.0)));
if (less(tip2_104815, Value(0.5), 0)) {
{
(void)({ const Value t264802 = get(p5_104824, NM(7), SITE(175493)); invoke(t264802, NM(31), SITE(175494), nullptr, uint32_t(0)); });
(void)({ const Value t264803 = get(p5_104824, NM(7), SITE(175495)); invoke(t264803, NM(159), SITE(175496), nullptr, uint32_t(0)); });
(void)({ const Value t264804 = get(p5_104824, NM(7), SITE(175497)); ({ const Value t264805[] = {Value((-0.2)), Value((H6_104817 - 0.004)), Value(0.4), Value(0.4)}; invoke(t264804, NM(214), SITE(175498), t264805, uint32_t(4)); }); });
(void)({ const Value t264806 = get(p5_104824, NM(7), SITE(175499)); ({ const Value t264807[] = {Value(0.0), Value(H6_104817), Value((W8_104816 - 0.003)), Value((r_104818 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5365}; invoke(t264806, NM(160), SITE(175500), t264807, uint32_t(7)); }); });
(void)({ const Value t264808 = get(p5_104824, NM(7), SITE(175501)); invoke(t264808, NM(290), SITE(175502), nullptr, uint32_t(0)); });
{ Box* i_104827 = box(Value(0.0));
for (bool t264809 = false;; t264809 = true) { if (t264809) { i_104827 = box(i_104827->v); (i_104827->v = Value((num(i_104827->v) + 1.0)));
 } if (!less(i_104827->v, Value(n3_104825), 0)) break;
(void)({ const Value t264810 = p5_104824; ({ const Value t264811[] = {Value(((num(({ const Value t264812[] = {Value(11.0), i_104827->v}; call(G.hash_226, undefined, t264812, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t264814 = ((H6_104817 + 0.016) + (0.03 * num(({ const Value t264813[] = {Value(12.0), i_104827->v}; call(G.hash_226, undefined, t264813, uint32_t(2)); })))); (t264814 + (0.0016 * num(i_104827->v))); })), Value(function(w19965, "", 1, {Value(reinterpret_cast<uint64_t>(i_104827), 0), self}, 2)), Value(((num(({ const Value t264815[] = {Value(13.0), i_104827->v}; call(G.hash_226, undefined, t264815, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t264810, NM(431), SITE(175503), t264811, uint32_t(4)); }); });
} }
if (truthy(arm3_104809)) {
(void)({ const Value t264816 = self; ({ const Value t264817[] = {p5_104824, arm3_104809, Value((-G.TIN5_5375))}; invoke(t264816, NM(1444), SITE(175504), t264817, uint32_t(3)); }); });
}
(void)({ const Value t264818 = get(p5_104824, NM(7), SITE(175505)); invoke(t264818, NM(38), SITE(175506), nullptr, uint32_t(0)); });
}
}
Value g_104826 = ({ const Value t264819 = p5_104824; ({ const Value t264820[] = {Value((-W8_104816)), Value(0.0), Value(W8_104816), Value(0.0), listed({Value(0.0), TX(17227)}), listed({Value(0.28), TX(17228)}), listed({Value(0.5), TX(17229)}), listed({Value(1.0), TX(17230)})}; invoke(t264819, NM(236), SITE(175507), t264820, uint32_t(8)); }); });
(void)({ const Value t264821 = get(p5_104824, NM(7), SITE(175508)); invoke(t264821, NM(159), SITE(175509), nullptr, uint32_t(0)); });
(void)({ const Value t264822 = get(p5_104824, NM(7), SITE(175510)); ({ const Value t264823[] = {Value((-W8_104816)), Value(H6_104817)}; invoke(t264822, NM(166), SITE(175511), t264823, uint32_t(2)); }); });
(void)({ const Value t264824 = get(p5_104824, NM(7), SITE(175512)); ({ const Value t264825[] = {Value(0.0), Value(H6_104817), Value(W8_104816), Value(r_104818), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t264824, NM(160), SITE(175513), t264825, uint32_t(8)); }); });
(void)({ const Value t264826 = get(p5_104824, NM(7), SITE(175514)); ({ const Value t264827[] = {Value(W8_104816), Value(0.008)}; invoke(t264826, NM(165), SITE(175515), t264827, uint32_t(2)); }); });
(void)({ const Value t264828 = get(p5_104824, NM(7), SITE(175516)); ({ const Value t264829[] = {Value(0.0), Value(0.008), Value(W8_104816), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t264828, NM(160), SITE(175517), t264829, uint32_t(8)); }); });
(void)({ const Value t264830 = get(p5_104824, NM(7), SITE(175518)); invoke(t264830, NM(164), SITE(175519), nullptr, uint32_t(0)); });
(void)({ const Value t264831 = g_104826; set(get(p5_104824, NM(7), SITE(175520)), NM(25), t264831, SITE(175521)); t264831; });
(void)({ const Value t264832 = get(p5_104824, NM(7), SITE(175522)); invoke(t264832, NM(161), SITE(175523), nullptr, uint32_t(0)); });
(void)({ const Value t264833 = p5_104824; ({ const Value t264834[] = {Value(1.0), Value(0.002)}; invoke(t264833, NM(239), SITE(175524), t264834, uint32_t(2)); }); });
for (Walk t264835(listed({Value(0.016), Value((H6_104817 - 0.02))})); t264835.next();) { Value y_104829 = t264835.now();
(void)({ const Value t264836 = p5_104824; ({ const Value t264837[] = {listed({listed({Value(((-W8_104816) + 0.002)), y_104829}), listed({Value(((-W8_104816) * 0.5)), Value((num(y_104829) - 0.008))}), listed({Value(0.0), Value((num(y_104829) - 0.011))}), listed({Value((W8_104816 * 0.5)), Value((num(y_104829) - 0.008))}), listed({Value((W8_104816 - 0.002)), y_104829})}), TX(3852), Value(0.0032)}; invoke(t264836, NM(183), SITE(175525), t264837, uint32_t(3)); }); });
}
(void)({ const Value t264838 = p5_104824; ({ const Value t264839[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3998), G.INK18_5366, Value(0.0013)}; invoke(t264838, NM(221), SITE(175526), t264839, uint32_t(4)); }); });
(void)({ const Value t264840[] = {p5_104824, TX(4086), Value((-0.05)), Value(0.048), Value(0.0162), TX(17143), Value(0.0024)}; call(G.hand3_5361, undefined, t264840, uint32_t(7)); });
(void)({ const Value t264841 = get(p5_104824, NM(7), SITE(175527)); invoke(t264841, NM(159), SITE(175528), nullptr, uint32_t(0)); });
(void)({ const Value t264842 = get(p5_104824, NM(7), SITE(175529)); ({ const Value t264843[] = {Value(0.0), Value(H6_104817), Value(W8_104816), Value(r_104818), Value(0.0), Value(M_PI), G.TAU83_5365, Value(false)}; invoke(t264842, NM(160), SITE(175530), t264843, uint32_t(8)); }); });
(void)({ const Value t264844 = TX(17231); set(get(p5_104824, NM(7), SITE(175531)), NM(158), t264844, SITE(175532)); t264844; });
(void)({ const double t264845 = 0.003; set(get(p5_104824, NM(7), SITE(175533)), NM(162), Value(t264845), SITE(175534)); t264845; });
(void)({ const Value t264846 = get(p5_104824, NM(7), SITE(175535)); invoke(t264846, NM(163), SITE(175536), nullptr, uint32_t(0)); });
if (less(tip2_104815, Value(0.5), 3)) {
{
(void)({ const Value t264847 = p5_104824; ({ const Value t264848[] = {Value(0.0), Value(H6_104817), Value(W8_104816), Value(r_104818), TX(17232), G.INK18_5366, Value(0.002)}; invoke(t264847, NM(216), SITE(175537), t264848, uint32_t(7)); }); });
(void)({ const Value t264849 = p5_104824; ({ const Value t264850[] = {Value(0.0), Value(H6_104817), Value((W8_104816 * 0.99)), Value(0.0), Value(0.0), G.INK18_5366, Value(0.001)}; invoke(t264849, NM(175), SITE(175538), t264850, uint32_t(7)); }); });
}
}
return undefined;
}
// function 167506
Value w20020(const Call& c) { (void)c;   const Value n3_105101 = c.fn->held_()[0]; const Value t_105098 = c.fn->held_()[1]; const Value rate_105102 = c.fn->held_()[2]; const Value seed2_105108 = c.fn->held_()[3]; const Value way3_105106 = c.fn->held_()[4]; const Value up6_105107 = c.fn->held_()[5]; const Value size2_105103 = c.fn->held_()[6]; const Value col_105104 = c.fn->held_()[7]; const Value al_105105 = c.fn->held_()[8];  Value x_105109 = c[0]; Value k_105110 = c[1]; 
{ double i_105111 = 0.0;
for (; less(Value(i_105111), n3_105101, 0); (i_105111 = (i_105111 + 1.0))) {
{
const Value t265431 = listOf(f59(t_105098, rate_105102, Value(i_105111), seed2_105108)); Value u_105112 = element(t265431, 0.0); Value r_105113 = element(t265431, 1.0);
(void)({ double t265435 = (({ double t265433 = (num(way3_105106) * num(u_105112)); (t265433 + (0.12 * (num(({ const Value t265432[] = {Value(1.0)}; call(r_105113, undefined, t265432, uint32_t(1)); })) - 0.5))); }) * num(k_105110)); double t265436 = ((-(num(up6_105107) * num(u_105112))) * num(k_105110)); double t265437 = ((num(size2_105103) * num(add(Value(0.35), u_105112))) * num(k_105110)); double t265438 = ({ double t265434 = (num(al_105105) * Jmin(1.0, (num(u_105112) * 6.0))); (t265434 * (1.0 - num(u_105112))); }); f66(x_105109, Value(t265435), Value(t265436), t265437, col_105104, Value(t265438), Value(i_105111)); });
}
} }
return undefined;
}
// back 168413
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value p_105534 = c[0]; Value w_105535 = c[1]; Value h4_105536 = c[2]; 
(void)({ const Value t266583[] = {p_105534, w_105535, h4_105536, TX(17429), TX(17430)}; call(G.night10_5432, undefined, t266583, uint32_t(5)); });
{ double i_105537 = 0.0;
for (; (i_105537 < 9.0); (i_105537 = (i_105537 + 1.0))) {
(void)({ const Value t266585 = p_105534; ({ const Value t266586[] = {listed({listed({Value(((i_105537 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_105537 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t266587[] = {Value(i_105537), Value(3.0)}; call(G.hash_226, undefined, t266587, uint32_t(2)); })))))}), listed({Value(((i_105537 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_105537, 2.0)) ? TX(17431) : TX(17432)), Value(0.0)}; invoke(t266585, NM(221), SITE(176359), t266586, uint32_t(3)); }); });
} }
(void)({ const Value t266588 = p_105534; ({ const Value t266589[] = {Value((-0.1)), Value(0.3), add(w_105535, Value(0.2)), Value(0.16), TX(17433), Value(0.0)}; invoke(t266588, NM(126), SITE(176360), t266589, uint32_t(6)); }); });
(void)({ const Value t266590[] = {p_105534, w_105535, TX(17434), Value(0.3)}; call(G.tarmac2_5434, undefined, t266590, uint32_t(4)); });
{ double a2_105538 = 0.2;
for (; less(Value(a2_105538), w_105535, 0); (void)(a2_105538 = (a2_105538 + 1.6))) {
(void)({ const Value t266592 = p_105534; ({ const Value t266593[] = {Value(a2_105538), Value(0.1), Value(0.8), Value(0.035), TX(17435), Value(0.0)}; invoke(t266592, NM(126), SITE(176361), t266593, uint32_t(6)); }); });
} }
for (Walk t266594(listed({Value(0.55), Value((-0.55))})); t266594.next();) { Value r_105539 = t266594.now();
(void)({ const Value t266595 = p_105534; ({ const Value t266596[] = {Value(5.9), Value((-0.1)), Value(function(w20165, "", 1, {}, 2)), Value((num(r_105539) * 0.5)), Value(1.2), Value(0.9)}; invoke(t266595, NM(431), SITE(176362), t266596, uint32_t(6)); }); });
}
return undefined;
}
// live 169774
Value w20363(const Call& c) { (void)c;     Value p_106156 = c[0]; Value t_106157 = c[1]; Value q2_106158 = c[2]; 
(void)({ const Value t268215 = q2_106158; ({ const Value t268216[] = {p_106156, t_106157, TX(2451), Value(2.35), made(SHAPE(551), {TX(60)})}; invoke(t268215, NM(1977), SITE(177151), t268216, uint32_t(5)); }); });
(void)({ const Value t268217 = q2_106158; ({ const Value t268218[] = {p_106156, t_106157, TX(2960), Value(3.05), (equal(get(q2_106158, NM(919), SITE(177152)), TX(2783)) ? made(SHAPE(2788), {Value((-1.0)), TX(60), Value(1.0), TX(693)}) : made(SHAPE(2789), {Value((-1.0)), TX(791), TX(693), TX(791), Value(1.0)}))}; invoke(t268217, NM(1977), SITE(177153), t268218, uint32_t(5)); }); });
(void)({ const Value t268219 = q2_106158; ({ const Value t268220[] = {p_106156, t_106157, TX(14385), Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268219, NM(1977), SITE(177154), t268220, uint32_t(5)); }); });
return undefined;
}
// live 170643
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value p_106567 = c[0]; Value t_106568 = c[1]; Value q3_106569 = c[2]; 
double y_106570 = (num(get(q3_106569, NM(200), SITE(177665))) * 0.52); Value u_106571 = ({ const Value t269387[] = {q3_106569, t_106568, Value(0.5), Value(0.9)}; call(G.since_5516, undefined, t269387, uint32_t(4)); }); double x_106572 = (0.3 - (0.11 * (1.0 - num(u_106571))));
(void)({ const Value t269388 = p_106567; ({ const Value t269389[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_106569, NM(200), SITE(177666)), Value(function(w20515, "", 1, {Value(x_106572), Value(y_106570)}, 2))}; invoke(t269388, NM(290), SITE(177667), t269389, uint32_t(5)); }); });
{ double i_106574 = 0.0;
for (; (i_106574 < 9.0); (i_106574 = (i_106574 + 1.0))) {
{
double v_106575 = Jmod(num(({ double t269392 = (num(t_106568) * 0.55); add(Value(t269392), ({ const Value t269391[] = {Value(i_106574), Value(3.0)}; call(G.hash_226, undefined, t269391, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269393 = p_106567; ({ const Value t269394[] = {Value((0.45 + (0.05 * num(({ const Value t269395[] = {Value(i_106574), Value(1.0)}; call(G.hash_226, undefined, t269395, uint32_t(2)); }))))), Value(((y_106570 - 0.02) - ((y_106570 * v_106575) * v_106575))), Value(0.007), Value(0.006), glue({TX(17910), Value((1.0 - v_106575)), TX(21)}), Value(0.0)}; invoke(t269393, NM(126), SITE(177668), t269394, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 171067
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value p_106857 = c[0]; Value t_106858 = c[1]; Value q3_106859 = c[2]; 
double y_106860 = ((num(get(q3_106859, NM(200), SITE(178000))) / 2.0) - 0.09);
(void)({ const Value t270091 = p_106857; ({ const Value t270092[] = {Value(0.27), Value(y_106860), Value(0.15), Value(0.15), ({ const Value t270093 = p_106857; ({ const Value t270094[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.4), TX(17948)}), listed({Value(1.0), TX(4163)})}; invoke(t270093, NM(236), SITE(178001), t270094, uint32_t(7)); }); }), G.INK21_5468, Value(0.008), Value(0.0025)}; invoke(t270091, NM(126), SITE(178002), t270092, uint32_t(8)); }); });
(void)({ const Value t270095 = p_106857; ({ const Value t270096[] = {Value(0.27), Value((y_106860 + 0.03)), Value(0.15), Value(0.085), TX(17685), G.INK21_5468, Value(0.0), Value(0.0018)}; invoke(t270095, NM(126), SITE(178003), t270096, uint32_t(8)); }); });
(void)({ const Value t270097 = p_106857; ({ const Value t270098[] = {TX(4154), Value(0.345), Value((y_106860 + 0.08)), Value(0.026), TX(17591)}; invoke(t270097, NM(122), SITE(178004), t270098, uint32_t(5)); }); });
(void)({ const Value t270099 = p_106857; ({ const Value t270100[] = {TX(2199), Value(0.345), Value((y_106860 + 0.04)), Value(0.04), TX(17569)}; invoke(t270099, NM(122), SITE(178005), t270100, uint32_t(5)); }); });
(void)({ const Value t270101 = p_106857; ({ const Value t270102[] = {Value(0.345), Value((y_106860 + 0.15)), Value(0.075), Value(0.014), TX(4480), G.INK21_5468, Value(0.002)}; invoke(t270101, NM(216), SITE(178006), t270102, uint32_t(7)); }); });
(void)({ const Value t270103 = p_106857; ({ const Value t270104[] = {Value(0.42), Value((y_106860 + 0.152)), Value(function(w20605, "", 1, {}, 2)), Value((-0.35))}; invoke(t270103, NM(431), SITE(178007), t270104, uint32_t(4)); }); });
{ double i_106862 = 0.0;
for (; (i_106862 < 5.0); (i_106862 = (i_106862 + 1.0))) {
{
double u_106863 = Jmod(({ double t270106 = (num(t_106858) * 0.22); (t270106 + (i_106862 / 5.0)); }), 1.0);
(void)({ const Value t270107 = p_106857; ({ const Value t270108[] = {Value(({ double t270110 = (0.12 + (i_106862 * 0.115)); (t270110 + (0.02 * num(({ const Value t270109[] = {add(t_106858, Value(i_106862))}; call(G.sin11_5471, undefined, t270109, uint32_t(1)); })))); })), Value(((y_106860 + 0.2) + (0.1 * u_106863))), Value((0.03 + (0.04 * u_106863))), Value((0.016 + (0.02 * u_106863))), glue({TX(18014), Value((0.3 * (1.0 - u_106863))), TX(21)}), Value(0.0)}; invoke(t270107, NM(216), SITE(178008), t270108, uint32_t(6)); }); });
}
} }
(void)f5993(p_106857, TX(4680), Value(0.16), Value((y_106860 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5520, NM(2059), SITE(178009)));
(void)({ const Value t270111[] = {p_106857, t_106858, Value(0.7), get(q3_106859, NM(200), SITE(178010)), Value(14.0)}; call(G.drops_5490, undefined, t270111, uint32_t(5)); });
return undefined;
}
// do 171860
Value w20744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107180 = c[0]; 
Value next3_107181 = undefined;
{ try {
(void)(next3_107181 = ({ Arr* t271180 = array(2); t271180->push(get(self, NM(77), SITE(178945))); spread(t271180, a2_107180); const Value t271180r = call(G.act2_6795, undefined, t271180->a, uint32_t(t271180->n)); keep(t271180); t271180r; }));
}
 catch (Thrown& t271179) { (void)t271179; Value e_107186 = t271179.v;
(void)({ const Value t271181 = get(e_107186, NM(2597), SITE(178946)); set(self, NM(1516), t271181, SITE(178947)); t271181; });
return ({ const Value t271182 = self; ({ const Value t271183[] = {Value(true)}; invoke(t271182, NM(307), SITE(178948), t271183, uint32_t(1)); }); });
} }
Value was_107182 = get(self, NM(77), SITE(178949));
(void)({ const Value t271184 = next3_107181; set(self, NM(77), t271184, SITE(178950)); t271184; });
(void)({ const Value t271185 = self; invoke(t271185, NM(31), SITE(178951), nullptr, uint32_t(0)); });
(void)({ const Value t271186 = self; ({ const Value t271187[] = {was_107182}; invoke(t271186, NM(2112), SITE(178952), t271187, uint32_t(1)); }); });
Value show4_107183 = ({ const Value t271188 = get(self, NM(360), SITE(178953)); ({ const Value t271189[] = {a2_107180, was_107182, next3_107181}; invoke(t271188, NM(1915), SITE(178954), t271189, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t271190 = self; ({ const Value t271191[] = {element(a2_107180, 0.0), was_107182, next3_107181, show4_107183}; invoke(t271190, NM(1125), SITE(178955), t271191, uint32_t(4)); }); }), SITE(178956)))) {
(void)(show4_107183 = null);
}
(void)({ const Value t271192 = null; set(self, NM(1516), t271192, SITE(178957)); t271192; });
(void)({ const Value t271193 = null; set(self, NM(301), t271193, SITE(178958)); t271193; });
(void)({ const Value t271194 = null; set(self, NM(4031), t271194, SITE(178959)); t271194; });
Value n3_107184 = element(a2_107180, 0.0); double id_107185 = num(element(a2_107180, 1.0));
if (truthy(({ const Value t271195 = listed({TX(4586), TX(4587)}); ({ const Value t271196[] = {n3_107184}; invoke(t271195, NM(277), SITE(178960), t271196, uint32_t(1)); }); }))) {
return ({ const Value t271197 = self; ({ const Value t271198[] = {TX(2892)}; invoke(t271197, NM(4027), SITE(178961), t271198, uint32_t(1)); }); });
}
if (truthy(({ const bool t271200 = equal(n3_107184, TX(3338)); !t271200 ? Value(t271200) : ({ const Value t271199 = self; invoke(t271199, NM(1877), SITE(178962), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t271201 = self; invoke(t271201, NM(1784), SITE(178963), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t271205 = (equal(n3_107184, TX(2892)) && !truthy(get(next3_107181, NM(479), SITE(178964)))); !t271205 ? Value(t271205) : ({ Value t271203; t271203 = ({ const Value t271204 = get(next3_107181, NM(2047), SITE(178965)); if (t271204.none()) goto L271202; lengthOf(t271204, SITE(178966)); }); L271202: t271203; }); }))) {
(void)({ const Value t271206 = made(SHAPE(2867), {glue({TX(3654), get(next3_107181, NM(395), SITE(178967)), TX(197), get(next3_107181, NM(1901), SITE(178968)), TX(197), get(next3_107181, NM(106), SITE(178969))}), get(next3_107181, NM(2047), SITE(178970)), get(next3_107181, NM(1901), SITE(178971))}); set(self, NM(4031), t271206, SITE(178972)); t271206; });
}
if (truthy(({ const Value t271207 = listed({TX(4588), TX(2892), TX(15749), TX(3335), TX(2415), TX(4062), TX(3290), TX(2783), TX(2959), TX(16047)}); ({ const Value t271208[] = {n3_107184}; invoke(t271207, NM(277), SITE(178973), t271208, uint32_t(1)); }); }))) {
return ({ const Value t271209 = self; ({ const Value t271210[] = {TX(2892)}; invoke(t271209, NM(4027), SITE(178974), t271210, uint32_t(1)); }); });
}
if ((equal(n3_107184, TX(4584)) && !truthy(({ const Value t271211 = get(next3_107181, NM(1730), SITE(178975)); ({ const Value t271212[] = {Value(function(w20745, "", 1, {Value(id_107185)}, 2))}; invoke(t271211, NM(55), SITE(178976), t271212, uint32_t(1)); }); })))) {
{
(void)({ const Value t271213 = self; ({ const Value t271214[] = {TX(3634)}; invoke(t271213, NM(4027), SITE(178977), t271214, uint32_t(1)); }); });
(void)({ const Value t271217 = get(({ const Value t271215 = get(next3_107181, NM(2036), SITE(178978)); ({ const Value t271216[] = {Value((-1.0))}; invoke(t271215, NM(53), SITE(178979), t271216, uint32_t(1)); }); }), NM(122), SITE(178980)); set(self, NM(1516), t271217, SITE(178981)); t271217; });
return ({ const Value t271218 = self; ({ const Value t271219[] = {Value(true)}; invoke(t271218, NM(307), SITE(178982), t271219, uint32_t(1)); }); });
}
}
if (equal(n3_107184, TX(4584))) {
{
double x_107188 = ({ Value t271224 = get(({ const Value t271220 = get(was_107182, NM(1730), SITE(178983)); ({ const Value t271221[] = {Value(function(w20746, "", 1, {Value(id_107185)}, 2))}; invoke(t271220, NM(355), SITE(178984), t271221, uint32_t(1)); }); }), NM(517), SITE(178985)); (num(t271224) - num(get(({ const Value t271222 = get(next3_107181, NM(1730), SITE(178986)); ({ const Value t271223[] = {Value(function(w20747, "", 1, {Value(id_107185)}, 2))}; invoke(t271222, NM(355), SITE(178987), t271223, uint32_t(1)); }); }), NM(517), SITE(178988)))); });
(void)({ const Value t271226 = ((x_107188 > 0.0) ? glue({({ const Value t271225[] = {Value(x_107188)}; call(G.___5545, undefined, t271225, uint32_t(1)); }), TX(18124)}) : TX(18125)); set(self, NM(1516), t271226, SITE(178989)); t271226; });
}
}
if ((equal(n3_107184, TX(14534)) && ({ Value t271227 = lengthOf(get(next3_107181, NM(1935), SITE(178990)), SITE(178991)); less(t271227, lengthOf(get(was_107182, NM(1935), SITE(178992)), SITE(178993)), 0); }))) {
{
(void)({ const Value t271228 = self; ({ const Value t271229[] = {TX(2892)}; invoke(t271228, NM(4027), SITE(178994), t271229, uint32_t(1)); }); });
(void)({ const Value t271232 = get(({ const Value t271230 = get(next3_107181, NM(2036), SITE(178995)); ({ const Value t271231[] = {Value((-1.0))}; invoke(t271230, NM(53), SITE(178996), t271231, uint32_t(1)); }); }), NM(122), SITE(178997)); set(self, NM(1516), t271232, SITE(178998)); t271232; });
return ({ const Value t271233 = self; ({ const Value t271234[] = {Value(true)}; invoke(t271233, NM(307), SITE(178999), t271234, uint32_t(1)); }); });
}
}
if ((((equal(n3_107184, TX(2855)) || equal(n3_107184, TX(2822))) || equal(n3_107184, TX(159))) || equal(n3_107184, TX(41)))) {
(void)({ const Value t271235 = listed({TX(1110), Value(toStr(Value(id_107185)))}); set(self, NM(53), t271235, SITE(179000)); t271235; });
}
if (equal(n3_107184, TX(1110))) {
(void)({ const Value t271236 = listed({TX(1110), glue({Value(id_107185), TX(115), element(a2_107180, 2.0)})}); set(self, NM(53), t271236, SITE(179001)); t271236; });
}
if (truthy(({ const bool t271237 = equal(n3_107184, TX(866)); !t271237 ? Value(t271237) : get(next3_107181, NM(769), SITE(179002)); }))) {
{
(void)({ const Value t271238 = listed({TX(2892)}); set(self, NM(53), t271238, SITE(179003)); t271238; });
}
}
if (truthy(({ const Value t271249 = ({ const Value t271247 = ({ const Value t271239 = listed({TX(178), TX(2385), TX(2733), TX(625), TX(2865), TX(766), TX(2837), TX(1110), TX(2855), TX(159), TX(41), TX(2822), TX(2954), TX(55), TX(2904)}); ({ const Value t271240[] = {n3_107184}; invoke(t271239, NM(277), SITE(179004), t271240, uint32_t(1)); }); }); truthy(t271247) ? t271247 : ({ const bool t271246 = (equal(n3_107184, TX(866)) && !truthy(get(next3_107181, NM(769), SITE(179005)))); !t271246 ? Value(t271246) : ({ const Value t271241 = regex(TX(18126), ""); ({ const Value t271242[] = {({ Value t271244; t271244 = ({ const Value t271245 = get(was_107182, NM(769), SITE(179006)); if (t271245.none()) goto L271243; get(t271245, NM(135), SITE(179007)); }); L271243: t271244; })}; invoke(t271241, NM(210), SITE(179008), t271242, uint32_t(1)); }); }); }); }); !truthy(t271249) ? t271249 : Value(({ Value t271248 = lengthOf(get(next3_107181, NM(2036), SITE(179009)), SITE(179010)); less(t271248, lengthOf(get(was_107182, NM(2036), SITE(179011)), SITE(179012)), 1); })); }))) {
(void)({ const Value t271252 = get(({ const Value t271250 = get(next3_107181, NM(2036), SITE(179013)); ({ const Value t271251[] = {Value((-1.0))}; invoke(t271250, NM(53), SITE(179014), t271251, uint32_t(1)); }); }), NM(122), SITE(179015)); set(self, NM(1516), t271252, SITE(179016)); t271252; });
} else {
if (equal(n3_107184, TX(178))) {
(void)({ const Value t271253 = TX(18127); set(self, NM(1516), t271253, SITE(179017)); t271253; });
}
}
if ((equal(n3_107184, TX(866)) && equal(({ Value t271255; t271255 = ({ const Value t271256 = get(was_107182, NM(769), SITE(179018)); if (t271256.none()) goto L271254; get(t271256, NM(135), SITE(179019)); }); L271254: t271255; }), TX(2782)))) {
(void)({ const Value t271263 = ({ const Value t271261 = ({ const Value t271259 = ({ const Value t271257 = get(next3_107181, NM(2036), SITE(179020)); ({ const Value t271258[] = {lengthOf(get(was_107182, NM(2036), SITE(179021)), SITE(179022))}; invoke(t271257, NM(211), SITE(179023), t271258, uint32_t(1)); }); }); ({ const Value t271260[] = {Value(function(w20748, "", 1, {}, 2))}; invoke(t271259, NM(16), SITE(179024), t271260, uint32_t(1)); }); }); ({ const Value t271262[] = {TX(197)}; invoke(t271261, NM(17), SITE(179025), t271262, uint32_t(1)); }); }); set(self, NM(1516), t271263, SITE(179026)); t271263; });
}
if (equal(n3_107184, TX(16080))) {
(void)({ const Value t271264 = TX(18128); set(self, NM(1516), t271264, SITE(179027)); t271264; });
}
if (equal(n3_107184, TX(766))) {
(void)({ const Value t271265 = listed({TX(192), Value(toStr(Value(id_107185)))}); set(self, NM(53), t271265, SITE(179028)); t271265; });
}
(void)({ const Value t271266 = self; ({ const Value t271267[] = {Value(!equal(n3_107184, TX(766)))}; invoke(t271266, NM(307), SITE(179029), t271267, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(360), SITE(179030)), NM(82), SITE(179031)), NM(1856), SITE(179032)))) {
(void)({ Value t271269; t271269 = ({ const Value t271270 = show4_107183; if (t271270.none()) goto L271268; call(t271270, undefined, nullptr, uint32_t(0)); }); L271268: t271269; });
}
return undefined;
}
// function 171994
Value w20758(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_107209 = c[0]; 
return Value(({ Value t271416 = get(x_107209, NM(49), SITE(179205)); equal(t271416, get(self, NM(101), SITE(179206))); }));
}
// function 172143
Value w20777(const Call& c) { (void)c;   const Value e_107245 = c.fn->held_()[0];  Value c2_107257 = c[0]; 
return Value(({ Value t271643 = get(c2_107257, NM(49), SITE(179504)); equal(t271643, get(get(e_107245, NM(236), SITE(179505)), NM(930), SITE(179506))); }));
}
// function 172256
Value w20837(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107385 = c[0]; 
return glue({TX(18217), Value((num(({ const Value t272108 = get(self, NM(74), SITE(179953)); ({ const Value t272109[] = {c2_107385}; invoke(t272108, NM(2), SITE(179954), t272109, uint32_t(1)); }); })) - 1.0)), TX(13924), (truthy(get(c2_107385, NM(854), SITE(179955))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t272110[] = {get(c2_107385, NM(1954), SITE(179956))}; call(G.h3_5544, undefined, t272110, uint32_t(1)); }), (truthy(({ const Value t272112[] = {c2_107385}; call(G.sum4_5547, undefined, t272112, uint32_t(1)); })) ? glue({TX(18092), ({ const Value t272111[] = {c2_107385}; call(G.sum4_5547, undefined, t272111, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(4841)});
}
// function 172373
Value w20899(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_107514 = c.fn->held_()[0];   
return ({ const Value t272458 = ({ const Value t272456 = more7_107514; ({ const Value t272457[] = {Value(function(w20900, "", 1, {self}, 2))}; invoke(t272456, NM(16), SITE(180319), t272457, uint32_t(1)); }); }); ({ const Value t272459[] = {TX(2)}; invoke(t272458, NM(17), SITE(180320), t272459, uint32_t(1)); }); });
}
// function 173375
Value w21002(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107696 = G.owed_5651;
(void)(G.owed_5651 = null);
if (!truthy(q2_107696)) {
return undefined;
}
(void)({ const Value t273261 = q2_107696; invoke(t273261, NM(4028), SITE(181056), nullptr, uint32_t(0)); });
(void)(G.given2_5652 = q2_107696);
(void)(G.givenAt_5653 = ({ const Value t273262 = global(NM(1028), SITE(181057)); invoke(t273262, NM(939), SITE(181058), nullptr, uint32_t(0)); }));
return undefined;
}
// dn 174076
Value f21117(Value e_107790) { Globals& G = *now_; 
if (!equal(get(G.S36_5584, NM(322), SITE(181648)), TX(2787))) {
return ({ const Value t273824 = G.host3_5565; ({ const Value t273825[] = {TX(18506)}; invoke(t273824, NM(2318), SITE(181649), t273825, uint32_t(1)); }); });
}
(void)({ Value t273827; t273827 = ({ const Value t273828 = e_107790; if (t273828.none()) goto L273826; const Value t273829 = get(t273828, NM(2357), SITE(181650)); if (t273829.none()) goto L273826; call(t273829, t273828, nullptr, uint32_t(0)); }); L273826: t273827; });
(void)f6072();
return undefined;
}
// function 174216
Value w21138(const Call& c) { (void)c;     Value d_107815 = c[0]; 
return get(d_107815, NM(64), SITE(181711));
}
// function 174366
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value k_107923 = c[0]; 
return Value(({ Value t274372 = element(get(G.S36_5584, NM(588), SITE(182152)), k_107923); equal(t274372, element(G.MIX3_5580, k_107923)); }));
}
// function 174920
Value w21304(const Call& c) { (void)c;     Value e_107995 = c[0]; 
return ({ const Value t274815 = get(e_107995, NM(4072), SITE(182545)); !truthy(t274815) ? t274815 : lengthOf(({ const Value t274814 = e_107995; invoke(t274814, NM(4073), SITE(182546), nullptr, uint32_t(0)); }), SITE(182547)); });
}
// on 174953
Value w21314(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_5854, NM(101), SITE(182577));
}
// function 174981
Value w21330(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5717, undefined, nullptr, uint32_t(0));
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f9, "roadshape.js:50 stretches"},
{(const void*)w81, "shadows.js:40 function"},
{(const void*)w141, "germanykit.js:19 flood"},
{(const void*)w144, "germanykit.js:24 panes"},
{(const void*)f480, "roadcars.js:94 ink"},
{(const void*)w602, "figure.js:211 ball"},
{(const void*)w673, "fauna.js:188 function"},
{(const void*)f803, "roadstop.js:22 slab2"}, {(const void*)w803, "roadstop.js:22 slab2"},
{(const void*)f886, "restplace.js:79 table2"},
{(const void*)w909, "stationlocal.js:57 function"},
{(const void*)g958, "stationlocal.js:84 function"}, {(const void*)w958, "stationlocal.js:84 function"},
{(const void*)w993, "stationlocal.js:109 function"},
{(const void*)g994, "stationlocal.js:110 function"}, {(const void*)w994, "stationlocal.js:110 function"},
{(const void*)g1019, "stationlocal.js:123 function"}, {(const void*)w1019, "stationlocal.js:123 function"},
{(const void*)w1021, "stationlocal.js:123 function"},
{(const void*)w1048, "stationlocal.js:137 function"},
{(const void*)g1073, "stationlocal.js:158 function"}, {(const void*)w1073, "stationlocal.js:158 function"},
{(const void*)w1138, "stationwild.js:30 function"},
{(const void*)w1206, "stationwild.js:57 function"},
{(const void*)g1265, "stationrest.js:53 function"}, {(const void*)w1265, "stationrest.js:53 function"},
{(const void*)g1386, "stationplays.js:42 rider2"}, {(const void*)w1386, "stationplays.js:42 rider2"},
{(const void*)f1492, "stationlife.js:242 leash"},
{(const void*)f1586, "carart.js:1220 bend3"},
{(const void*)f1727, "clouds.js:189 level2"},
{(const void*)f1766, "weatherview.js:24 weatherOn"},
{(const void*)w2148, "roadview.js:612 function"},
{(const void*)f2209, "roadview.js:742 low9"},
{(const void*)f2227, "roadview.js:170 beamOf"},
{(const void*)f2267, "roadview.js:264 blocked"}, {(const void*)w2267, "roadview.js:264 blocked"},
{(const void*)w2279, "roadview.js:272 function"},
{(const void*)f2286, "roadview.js:282 standing4"},
{(const void*)w2328, "roadview.js:756 function"},
{(const void*)w2427, "nevadaview.js:126 function"},
{(const void*)f2438, "nevadaview.js:307 block2"},
{(const void*)f2540, "nevadaland.js:181 r"}, {(const void*)w2540, "nevadaland.js:181 r"},
{(const void*)f2573, "nevadacity.js:152 skyrow"},
{(const void*)f2585, "nevadacity.js:160 hid"}, {(const void*)w2585, "nevadacity.js:160 hid"},
{(const void*)w2633, "africaview.js:91 X"},
{(const void*)w2730, "asiaview.js:119 function"},
{(const void*)w2798, "asiaplaces.js:59 function"},
{(const void*)w2934, "floridaview.js:326 function"},
{(const void*)w3009, "moonlock.js:48 function"},
{(const void*)f3038, "moontown.js:148 flyers"},
{(const void*)f3064, "mooncity.js:52 line8"},
{(const void*)f3067, "mooncity.js:62 look3"},
{(const void*)f3123, "mooncity.js:117 tram"},
{(const void*)w3138, "mooncity.js:129 function"},
{(const void*)f3142, "mooncity.js:136 drill"}, {(const void*)w3142, "mooncity.js:136 drill"},
{(const void*)f3215, "mooncity.js:231 one8"},
{(const void*)w3324, "dreamview.js:18 function"},
{(const void*)w3334, "dreamview.js:38 function"},
{(const void*)w3374, "dreamview.js:181 function"},
{(const void*)f3410, "japankit.js:174 hides"},
{(const void*)f3514, "japantokyo.js:201 traincar"},
{(const void*)w3523, "japantokyo.js:216 function"},
{(const void*)f3533, "japantokyo.js:230 behindCity"},
{(const void*)f3545, "japantowns.js:15 temple"},
{(const void*)w3567, "japantowns.js:41 function"},
{(const void*)w3601, "japansights.js:83 function"},
{(const void*)f3608, "japansights.js:90 gasholder"}, {(const void*)w3608, "japansights.js:90 gasholder"},
{(const void*)f3794, "bridges.js:42 P14"},
{(const void*)f3812, "fans.js:35 P14"},
{(const void*)w3845, "sites.js:321 function"},
{(const void*)f3910, "stop.js:53 x"},
{(const void*)f3957, "form3.js:106 clip2"},
{(const void*)w4019, "form3.js:127 function"},
{(const void*)f4026, "form3.js:131 yy"},
{(const void*)f4107, "houses.js:51 build6"},
{(const void*)w4137, "storypeople.js:21 kiosk"},
{(const void*)w4153, "cast.js:51 function"},
{(const void*)f4234, "lines.js:7 Y"},
{(const void*)f4290, "wetland.js:24 clump"},
{(const void*)f4383, "solid.js:22 plain8"},
{(const void*)w4394, "solid.js:35 function"},
{(const void*)f4452, "solid.js:72 X_"}, {(const void*)w4452, "solid.js:72 X_"},
{(const void*)f4682, "room.js:79 outline2"},
{(const void*)w4724, "crash.js:131 function"},
{(const void*)w5102, "career.js:719 function"},
{(const void*)w5231, "shopyard.js:7 function"},
{(const void*)w5313, "shopmarta.js:20 function"},
{(const void*)w5371, "shopollie.js:62 function"},
{(const void*)w5378, "shopollie.js:66 function"},
{(const void*)w5382, "shopollie.js:68 function"},
{(const void*)w5522, "shophome.js:64 function"},
{(const void*)w5534, "shophome.js:69 function"},
{(const void*)w5603, "shopshed.js:164 at"},
{(const void*)f5843, "shopacts.js:145 swap2"}, {(const void*)w5843, "shopacts.js:145 swap2"},
{(const void*)w5850, "shopacts.js:158 at"},
{(const void*)w5873, "shopvoice.js:22 function"},
{(const void*)w5989, "storynear.js:70 function"},
{(const void*)f6035, "main.js:120 rivalNow"},
{(const void*)f6054, "main.js:319 roofed2"},
{(const void*)f6092, "main.js:630 picture4"},
{(const void*)w6198, "draw.js:184 function"},
{(const void*)w6247, "draw.js:260 function"},
{(const void*)f6301, "dials2.js:100 Q2"},
{(const void*)w6359, "dials2.js:264 live"},
{(const void*)f6372, "dials2.js:295 tape2"},
{(const void*)w6385, "dials2.js:329 function"},
{(const void*)w6388, "dials2.js:335 function"},
{(const void*)f6466, "dials.js:51 Y"},
{(const void*)w6504, "dials.js:122 lamp"},
{(const void*)w6530, "dials.js:148 screw"},
{(const void*)w6696, "dials.js:446 live"},
{(const void*)w6788, "clocks.js:68 on"},
{(const void*)w6921, "report.js:41 function"},
{(const void*)w6928, "report.js:47 function"},
{(const void*)w6937, "ready.js:8 span"},
{(const void*)w7072, "leafwork.js:12 box"},
{(const void*)w7096, "form.js:39 quadraticCurveTo"},
{(const void*)w7238, "germanydom.js:12 windowsLit"},
{(const void*)f7274, "germanydom.js:67 zu"},
{(const void*)w7294, "alpsview.js:33 hut"},
{(const void*)w7433, "germanysights.js:79 abbey"},
{(const void*)f7526, "germanyland.js:57 mat5"}, {(const void*)w7526, "germanyland.js:57 mat5"},
{(const void*)w7554, "germanyland.js:158 fountain"},
{(const void*)w7593, "germanylittles.js:4 warm3"},
{(const void*)w7594, "germanylittles.js:4 one2"},
{(const void*)w7668, "europe.js:15 terrace"},
{(const void*)w7755, "roadhorn.js:56 function"},
{(const void*)w7784, "roadfast.js:24 function"},
{(const void*)w7844, "roadclose.js:55 function"},
{(const void*)w7871, "roadsolid.js:37 turn"},
{(const void*)w7927, "roadhand.js:23 ask"},
{(const void*)w7928, "roadhand.js:28 road"},
{(const void*)w7994, "traffic.js:32 add"},
{(const void*)w8077, "figure.js:47 doze"},
{(const void*)w8192, "fauna.js:122 build"},
{(const void*)w8213, "wildkin.js:139 macaqueWalk"},
{(const void*)w8224, "roadbeasts.js:40 veil"},
{(const void*)f8246, "roadside.js:48 x"},
{(const void*)w8327, "stationroom.js:26 function"},
{(const void*)f8382, "roadstop.js:129 at14"},
{(const void*)w8404, "roadstop.js:181 function"},
{(const void*)w8442, "stationlocal.js:26 function"},
{(const void*)w8501, "stationplays.js:81 function"},
{(const void*)w8580, "pets.js:3 L4"},
{(const void*)w8746, "stationlife.js:228 function"},
{(const void*)w8826, "roadsky.js:32 rnd"},
{(const void*)w8845, "africabeasts.js:9 dots"},
{(const void*)w8893, "carforms.js:378 function"},
{(const void*)w8901, "bodylight.js:59 lamp2"},
{(const void*)w8947, "carart.js:1165 function"},
{(const void*)w8992, "carart.js:1333 function"},
{(const void*)w9028, "shopwrecks.js:1 ridge"},
{(const void*)w9068, "shopthings.js:1 jacket"},
{(const void*)w9101, "roadage.js:49 function"},
{(const void*)f9160, "roadage.js:119 share6"},
{(const void*)w9327, "weather.js:177 under"},
{(const void*)w9411, "wild.js:144 funnel"},
{(const void*)w9446, "weatherview.js:77 function"},
{(const void*)w9506, "shopthings.js:33 g"},
{(const void*)w9542, "shopthings.js:100 bench"},
{(const void*)w9546, "shopthings.js:103 function"},
{(const void*)w9569, "shopthings.js:121 function"},
{(const void*)w9669, "roaddust.js:47 function"},
{(const void*)w9687, "skytable.js:5 un"},
{(const void*)w9710, "light.js:147 lampAt"},
{(const void*)w9731, "stills.js:15 constructor"},
{(const void*)w9773, "roadview.js:112 cactus"},
{(const void*)w9775, "roadview.js:115 joshua"},
{(const void*)w9795, "roadview.js:133 function"},
{(const void*)w9854, "alpssights.js:80 function"},
{(const void*)f9881, "alpsvillage.js:12 h4"}, {(const void*)w9881, "alpsvillage.js:12 h4"},
{(const void*)w9906, "alpsvillage.js:57 function"},
{(const void*)f9913, "alpsvillage.js:67 p"},
{(const void*)w9969, "alpsland.js:65 function"},
{(const void*)w10029, "alpslittles.js:40 function"},
{(const void*)w10227, "nevadaview.js:289 devil"},
{(const void*)w10253, "nevadaland.js:6 golden"},
{(const void*)w10296, "nevadaland.js:102 function"},
{(const void*)w10442, "nevadasights.js:79 localcasino"},
{(const void*)w10481, "nevadasights.js:125 runwayjets"},
{(const void*)w10504, "nevadasights.js:148 digsite"},
{(const void*)w10600, "nevadalittles.js:101 schoolkids"},
{(const void*)w10671, "nevadalittles.js:186 rvbreak"},
{(const void*)w10744, "nevada.js:4 warm10"},
{(const void*)w10756, "nevada.js:65 function"},
{(const void*)w10815, "africaplants.js:32 papyrus"},
{(const void*)w10819, "africaplants.js:32 protea"},
{(const void*)w10881, "africalittles.js:48 leopard"},
{(const void*)w10909, "africalittles.js:69 hens"},
{(const void*)w11014, "africaview.js:70 function"},
{(const void*)w11356, "asiaplaces.js:179 fumaroles"},
{(const void*)w11387, "asiaplaces.js:210 villagemosque"},
{(const void*)w11405, "asiaplaces.js:235 function"},
{(const void*)w11964, "floridaplaces.js:149 regatta"},
{(const void*)w12190, "florida.js:89 function"},
{(const void*)w12256, "moonstamp.js:14 path"},
{(const void*)w12275, "moonstamp.js:56 terrace"},
{(const void*)w12349, "moontown.js:65 boat"},
{(const void*)w12359, "moontown.js:78 beds"},
{(const void*)w12438, "mooncity.js:123 look"},
{(const void*)w12450, "mooncity.js:127 a"},
{(const void*)w12484, "moonlockview.js:11 role"},
{(const void*)w12513, "moonlockview.js:73 quad"},
{(const void*)w12663, "dreamview.js:188 iceblock"},
{(const void*)w12716, "japankit.js:48 halo4"},
{(const void*)w12718, "japankit.js:50 function"},
{(const void*)f12801, "japantokyo.js:153 fl"},
{(const void*)w12812, "japantokyo.js:156 function"},
{(const void*)w12819, "japantokyo.js:208 stretch"},
{(const void*)w12833, "japantowns.js:37 function"},
{(const void*)w12854, "japanplaces.js:18 grove"},
{(const void*)f12883, "japanplaces.js:43 y"},
{(const void*)w12886, "japanplaces.js:49 teafactory"},
{(const void*)w12905, "japanplaces.js:69 function"},
{(const void*)w12916, "japanplaces.js:79 steamfield"},
{(const void*)w12946, "japanlittles.js:18 function"},
{(const void*)w12951, "japanlittles.js:25 walkers3"},
{(const void*)w12991, "japanlittles.js:73 frogs"},
{(const void*)w13002, "japanlittles.js:84 salarymen"},
{(const void*)w13030, "japanlittles.js:110 drummers"},
{(const void*)w13048, "japanlittles.js:130 deers"},
{(const void*)w13059, "japanlittles.js:140 photographers"},
{(const void*)w13066, "japanlittles.js:147 kamakura"},
{(const void*)w13067, "japanlittles.js:148 shovellers"},
{(const void*)w13108, "japan.js:8 ribs2"},
{(const void*)w13125, "japan.js:39 species"},
{(const void*)w13190, "stamps.js:39 function"},
{(const void*)w13216, "gallery.js:4 dim2"},
{(const void*)w13312, "sites.js:45 lorry"},
{(const void*)w13368, "sites.js:127 blocks"},
{(const void*)w13429, "sites.js:228 function"},
{(const void*)w13541, "moon.js:41 sheet"},
{(const void*)w13666, "moon.js:150 height"},
{(const void*)w13731, "moon.js:167 function"},
{(const void*)w13811, "form3.js:88 ccw"},
{(const void*)w13832, "houses.js:6 recolour"},
{(const void*)w13876, "loose.js:4 mix9"},
{(const void*)w13960, "scene.js:47 zOf"},
{(const void*)w14027, "scene.js:117 function"},
{(const void*)w14031, "scene.js:118 function"},
{(const void*)w14203, "scene.js:307 function"},
{(const void*)w14255, "sky.js:69 function"},
{(const void*)w14422, "traffic.js:248 face"},
{(const void*)w14522, "traffic.js:414 first"},
{(const void*)w14559, "traffic.js:470 first"},
{(const void*)f14756, "eight.js:509 q2"},
{(const void*)w14834, "young.js:278 rear"},
{(const void*)w14887, "young.js:754 bonnet"},
{(const void*)w15013, "icons.js:432 dash"},
{(const void*)w15122, "cars2.js:190 bonnet"},
{(const void*)f15268, "out.js:17 key7"},
{(const void*)w15423, "moonview.js:48 function"},
{(const void*)w15436, "moonview.js:71 gates"},
{(const void*)w15478, "sunmap.js:9 look"},
{(const void*)w15541, "rear.js:33 lay2"},
{(const void*)w15559, "view.js:5 canAhead"},
{(const void*)f15586, "view.js:53 O2"}, {(const void*)w15586, "view.js:53 O2"},
{(const void*)w15691, "room.js:52 sh3"},
{(const void*)w15731, "eight.js:8 also"},
{(const void*)w15782, "cars2.js:33 door"},
{(const void*)w15833, "cab.js:70 function"},
{(const void*)w15977, "scene.js:360 leaves"},
{(const void*)w16055, "scene.js:637 bits"},
{(const void*)w16227, "profile.js:11 list"},
{(const void*)w16247, "garage.js:16 chip2"},
{(const void*)w16277, "garage.js:63 function"},
{(const void*)w16283, "garage.js:69 naming"},
{(const void*)w16298, "ground.js:6 paved2"},
{(const void*)w16430, "surroundlife.js:18 function"},
{(const void*)w16588, "surroundlife.js:184 function"},
{(const void*)w16651, "surround.js:40 function"},
{(const void*)w16687, "surround.js:77 function"},
{(const void*)w16708, "surround.js:99 function"},
{(const void*)w16719, "surround.js:110 function"},
{(const void*)w16766, "surround.js:160 function"},
{(const void*)w17022, "announcer.js:33 tend"},
{(const void*)f17153, "stage.js:83 box10"}, {(const void*)w17153, "stage.js:83 box10"},
{(const void*)w17203, "venue.js:34 id"},
{(const void*)f17267, "venue.js:123 q8"}, {(const void*)w17267, "venue.js:123 q8"},
{(const void*)w17280, "venue.js:140 function"},
{(const void*)w17353, "roadaid.js:82 step"},
{(const void*)w17521, "pad.js:48 function"},
{(const void*)w17638, "story.js:180 none"},
{(const void*)w17644, "story.js:194 log"},
{(const void*)w17696, "story.js:279 act"},
{(const void*)w17707, "story.js:300 tease"},
{(const void*)w17708, "story.js:301 lines"},
{(const void*)w17711, "story.js:306 act"},
{(const void*)w17724, "story.js:327 lines"},
{(const void*)w17952, "career.js:300 hornsFor"},
{(const void*)w17987, "career.js:406 function"},
{(const void*)w18003, "career.js:432 shownPace"},
{(const void*)w18011, "career.js:462 quick"},
{(const void*)w18123, "career.js:556 function"},
{(const void*)w18147, "career.js:580 bottle"},
{(const void*)w18199, "career.js:638 price"},
{(const void*)w18273, "career.js:950 ch"},
{(const void*)w18278, "career.js:957 function"},
{(const void*)w18295, "career.js:967 function"},
{(const void*)w18333, "career.js:1007 function"},
{(const void*)w18344, "career.js:1009 function"},
{(const void*)w18358, "career.js:1017 function"},
{(const void*)w18477, "careerrun.js:96 title"},
{(const void*)w18516, "shoprudy.js:63 function"},
{(const void*)w18546, "shopmarta.js:1 Hall"},
{(const void*)w18631, "shopollie.js:1 PARK"},
{(const void*)w18665, "shopunder.js:23 soles"},
{(const void*)w18704, "shopollie.js:84 function"},
{(const void*)w18787, "shopollie.js:181 at"},
{(const void*)w18814, "shopollie.js:188 function"},
{(const void*)w18957, "shophome.js:89 function"},
{(const void*)w18959, "shophome.js:90 function"},
{(const void*)w19077, "shopshed.js:57 function"},
{(const void*)w19203, "shopacts.js:170 mix"},
{(const void*)w19272, "shoplife.js:35 function"},
{(const void*)w19280, "shoplife.js:37 at"},
{(const void*)w19341, "shoplife.js:68 wetOf"},
{(const void*)w19366, "shopvoice.js:70 hush"},
{(const void*)w19435, "shop.js:33 function"},
{(const void*)w19477, "shop.js:78 sat"},
{(const void*)w19578, "shopdeal.js:38 function"},
{(const void*)w19719, "firstplaces.js:68 function"},
{(const void*)w19727, "firstplaces.js:80 function"},
{(const void*)w19865, "firstevening.js:168 function"},
{(const void*)w19946, "tin.js:92 function"},
{(const void*)w19964, "tin.js:110 function"},
{(const void*)w20020, "weekcard.js:30 function"},
{(const void*)w20164, "weekcard.js:156 back"},
{(const void*)w20363, "storyart.js:104 live"},
{(const void*)w20514, "storyart.js:185 live"},
{(const void*)w20604, "storyart.js:214 live"},
{(const void*)w20744, "careerview.js:84 do"},
{(const void*)w20758, "careerview.js:112 function"},
{(const void*)w20777, "careerview.js:140 function"},
{(const void*)w20837, "careerview.js:198 function"},
{(const void*)w20899, "careerview.js:259 function"},
{(const void*)w21002, "main.js:227 function"},
{(const void*)f21117, "main.js:326 dn"},
{(const void*)w21138, "main.js:354 function"},
{(const void*)w21219, "main.js:412 function"},
{(const void*)w21304, "main.js:492 function"},
{(const void*)w21314, "main.js:499 on"},
{(const void*)w21330, "main.js:501 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
