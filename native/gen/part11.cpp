#include "game.hpp"
// tube 10523
Value w145(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]); const Value css12_7916 = c.fn->held_()[2]; const Value L3_7918 = c.fn->held_()[3]; const Value c2_7915 = c.fn->held_()[4];  Value a2_8033 = c[0]; Value b_8034 = c[1]; Value w_8035 = c[2]; Value h4_8036 = c[3]; Value q2_8037 = c[4]; Value t1340 = c[5]; if (t1340.undef()) t1340 = w_8035; Value w1_8038 = t1340; 
double e_8039 = ((num(w_8035) - num(w1_8038)) / 2.0);
(void)({ const Value t1341 = P14_7933->v; ({ const Value t1342[] = {f146(0.0, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), q2_8037, Value(false)}; invoke(t1341, NM(245), SITE(873), t1342, uint32_t(3)); }); });
if (((m3_7920 * num(w_8035)) > 2.0)) {
{
(void)({ const Value t1343 = P14_7933->v; ({ const Value t1344[] = {f146(0.62, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), Value(0.16)}; invoke(t1343, NM(250), SITE(874), t1344, uint32_t(2)); }); });
(void)({ const Value t1345 = P14_7933->v; ({ const Value t1346[] = {f146(0.84, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), Value(0.16)}; invoke(t1345, NM(250), SITE(875), t1346, uint32_t(2)); }); });
(void)({ const Value t1347 = P14_7933->v; ({ const Value t1348[] = {f146(0.1, 0.28, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036)}; invoke(t1347, NM(244), SITE(876), t1348, uint32_t(1)); }); });
(void)({ const Value t1350 = ({ const Value t1349[] = {G.WHITE2_391, Value((0.12 * num(get(L3_7918, NM(263), SITE(877)))))}; call(css12_7916, undefined, t1349, uint32_t(2)); }); set(c2_7915, NM(25), t1350, SITE(878)); t1350; });
(void)({ const Value t1351 = c2_7915; invoke(t1351, NM(161), SITE(879), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1352 = P14_7933->v; ({ const Value t1353[] = {listed({listed({listed({a2_8033, b_8034}), listed({add(a2_8033, Value(e_8039)), add(b_8034, h4_8036)}), listed({Value((num(add(a2_8033, w_8035)) - e_8039)), add(b_8034, h4_8036)}), listed({add(a2_8033, w_8035), b_8034})})})}; invoke(t1352, NM(246), SITE(880), t1353, uint32_t(1)); }); });
return undefined;
}
// function 15158
Value w269(const Call& c) { (void)c;   const Value a2_9162 = c.fn->held_()[0]; Box* x_9188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9163 = num(c.fn->held_()[2]);  const Value t3772 = listOf(c[0]); Value u_9191 = element(t3772, 0.0); Value v_9192 = element(t3772, 1.0); 
return listed({add(add(a2_9162, x_9188->v), u_9191), add(Value(b_9163), v_9192)});
}
// run9 19072
double f308(Value h4_9563, Value V3_9559, Value R3_9489) { 
return Jmax(900.0, ({ double t4764 = (1.5 * std::fabs((num(h4_9563) - num(V3_9559)))); (t4764 / ((num(get(R3_9489, NM(288), SITE(2998))) / 100.0) * 0.7)); }));
}
// cut3 19371
Value f351(Value a2_9750, Value b_9751, double v_9752, Value zones_9543) { 
return ({ const Value t4940 = zones_9543; ({ const Value t4941[] = {listed({a2_9750, Value(v_9752), b_9751})}; invoke(t4940, NM(2), SITE(3085), t4941, uint32_t(1)); }); });
}
// order3 18991
Value f364(double b_9807, Box* JOURNEYS_9424, Box* seed2_9420) { Globals& G = *now_; 
Value l_9808 = ({ const Value t5007 = JOURNEYS_9424->v; ({ const Value t5008[] = {Value(function(w365, "", 2, {}, 2))}; invoke(t5007, NM(16), SITE(3161), t5008, uint32_t(1)); }); });
{ double i_9811 = (num(lengthOf(l_9808, SITE(3162))) - 1.0);
for (; (i_9811 > 0.0); (i_9811 = (i_9811 - 1.0))) {
{
double k_9812 = std::floor(({ Value t5011 = ({ const Value t5010[] = {seed2_9420->v, Value(11.0), Value(b_9807), Value(i_9811)}; call(G.hash_224, undefined, t5010, uint32_t(4)); }); (num(t5011) * (i_9811 + 1.0)); }));
(void)({ const Value t5012 = listed({element(l_9808, k_9812), element(l_9808, i_9811)}); const Value t5013 = listOf(t5012); ({ const Value t5014 = element(t5013, 0.0); put(l_9808, Value(i_9811), t5014); t5014; }); ({ const Value t5015 = element(t5013, 1.0); put(l_9808, Value(k_9812), t5015); t5015; }); t5012; });
}
} }
return l_9808;
}
// seek 19420
Value f406(Value l_9902, double x_9903) { 
double a2_9904 = 0.0;
while ((({ double t5151 = (a2_9904 + 1.0); less(Value(t5151), lengthOf(l_9902, SITE(3256)), 0); }) && less(get(element(l_9902, (a2_9904 + 1.0)), NM(7), SITE(3257)), Value(x_9903), 2))) {
(a2_9904 = (a2_9904 + 1.0));
}
return element(l_9902, a2_9904);
}
// line8 20188
Value f476(Value Xa_10307, Value Ha_10308, Value Xb_10309, Value Hb_10310) { 
double g3_10311 = ({ double t5864 = (num(Hb_10310) - num(Ha_10308)); (t5864 / (num(Xb_10309) - num(Xa_10307))); });
return listed({Value(g3_10311), Value(function(w477, "", 1, {Ha_10308, Value(g3_10311), Xa_10307}, 2))});
}
// necks 26716
Value f680(Box* c2_11066, Value nc_11155, Value N8_11133, Value W8_11127, Value C5_11128, Value q2_11072, bool young_11077, Value eat_11105, Value R3_11121, Value crest2_11135) { 
(void)({ const Value t9140 = c2_11066->v; invoke(t9140, NM(159), SITE(5925), nullptr, uint32_t(0)); });
(void)f657(N8_11133, W8_11127, C5_11128, q2_11072, young_11077, eat_11105, R3_11121, crest2_11135, c2_11066);
(void)({ const Value t9141 = nc_11155; set(c2_11066->v, NM(25), t9141, SITE(5926)); t9141; });
(void)({ const Value t9142 = c2_11066->v; invoke(t9142, NM(161), SITE(5927), nullptr, uint32_t(0)); });
return undefined;
}
// function 29035
Value w747(const Call& c) { (void)c;     Value q2_12004 = c[0]; 
return f743(q2_12004, false);
}
// set7 29376
Value f758(Value q2_12083, Value me_12085, Value mid5_12076) { Globals& G = *now_; 
(void)({ const Value t12010 = get(q2_12083, NM(77), SITE(7717)); set(me_12085, NM(7), t12010, SITE(7718)); t12010; });
(void)({ const Value t12012 = ({ const Value t12011[] = {Value((num(get(q2_12083, NM(77), SITE(7719))) - num(mid5_12076))), get(q2_12083, NM(853), SITE(7720))}; call(G.lat_1005, undefined, t12011, uint32_t(2)); }); set(me_12085, NM(8), t12012, SITE(7721)); t12012; });
Value a2_12092 = ({ Value t12016 = get(q2_12083, NM(602), SITE(7722)); add(t12016, (({ Value t12015 = ({ const Value t12014[] = {Value((num(get(q2_12083, NM(77), SITE(7725))) - num(mid5_12076)))}; call(G.abs4_992, undefined, t12014, uint32_t(1)); }); less(t12015, Value((num(get(G.STOP_672, NM(504), SITE(7726))) - 2.0)), 1); }) ? ({ const Value t12013[] = {Value((num(get(q2_12083, NM(77), SITE(7723))) - num(mid5_12076))), get(q2_12083, NM(853), SITE(7724))}; call(G.slope_1009, undefined, t12013, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12018 = ({ const Value t12017[] = {a2_12092}; call(G.cos5_994, undefined, t12017, uint32_t(1)); }); set(me_12085, NM(128), t12018, SITE(7727)); t12018; });
(void)({ const Value t12020 = ({ const Value t12019[] = {a2_12092}; call(G.sin5_993, undefined, t12019, uint32_t(1)); }); set(me_12085, NM(77), t12020, SITE(7728)); t12020; });
return undefined;
}
// drawRoom 29830
Value w768(const Call& c) { Globals& G = *now_; (void)c;     Value K_12149 = c[0]; Value B12_12150 = c[1]; Value T4_12151 = c[2]; Value R3_12152 = c[3]; const Value t12108 = c[4]; needObject(t12108); Value t12109 = get(t12108, NM(106), SITE(7785)); if (t12109.undef()) t12109 = Value(1.0); Value seed2_12153 = t12109; Value t12110 = get(t12108, NM(790), SITE(7786)); if (t12110.undef()) t12110 = null; Value live3_12154 = t12110; Value t12111 = get(t12108, NM(129), SITE(7787)); if (t12111.undef()) t12111 = Value(array()); Value people9_12155 = t12111; Value box10_12156 = get(t12108, NM(82), SITE(7788)); 
const Value t12112 = K_12149; needObject(t12112); Value c2_12157 = get(t12112, NM(128), SITE(7789)); Value css12_12158 = get(t12112, NM(233), SITE(7790)); Value mixc16_12159 = get(t12112, NM(234), SITE(7791)); Value L3_12160 = get(t12112, NM(171), SITE(7792)); Value p_12161 = f761(R3_12152, seed2_12153); Value land_12162 = get(get(get(K_12149, NM(119), SITE(7793)), NM(78), SITE(7794)), NM(49), SITE(7795)); Value n3_12163 = ({ const Value t12113[] = {get(L3_12160, NM(203), SITE(7796)), ({ const Value t12114 = get(R3_12152, NM(204), SITE(7797)); truthy(t12114) ? t12114 : Value(0.0); })}; call(G.max6_1041, undefined, t12113, uint32_t(2)); }); Value q2_12164 = ({ const Value t12115[] = {get(B12_12150, NM(235), SITE(7798)), Value(9.0), Value(13.5)}; call(G.ease3_1048, undefined, t12115, uint32_t(3)); }); Value W8_12165 = get(R3_12152, NM(269), SITE(7799)); const Value t12116 = listOf(get(R3_12152, NM(861), SITE(7800))); Value dx_12166 = element(t12116, 0.0); Value dw_12167 = element(t12116, 1.0); Value dh_12168 = element(t12116, 2.0); Value t12117 = element(t12116, 3.0); if (t12117.undef()) t12117 = TX(643); Value kind3_12169 = t12117; Value G16_12170 = ({ const Value t12118 = element(G.GOODS_1052, land_12162); truthy(t12118) ? t12118 : get(G.GOODS_1052, NM(536), SITE(7801)); }); Value r_12171 = Value(function(w769, "r", 0, {seed2_12153}, 2)); Value al_12172 = get(c2_12157, NM(45), SITE(7802));
Value I2_12173 = Value(function(w770, "I2", 1, {T4_12151, n3_12163}, 2)); Value wall4_12175 = ({ const Value t12119 = get(R3_12152, NM(341), SITE(7803)); truthy(t12119) ? t12119 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_12176 = ({ const Value t12120 = get(R3_12152, NM(621), SITE(7804)); truthy(t12120) ? t12120 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_12163, Value(0.03), 1)) {
{
Value S37_12185 = ({ const Value t12121[] = {Value(22.6)}; call(box10_12156, undefined, t12121, uint32_t(1)); });
for (Walk t12122(({ Arr* t12124 = array(2); spread(t12124, W8_12165); t12124->push(listed({dx_12166, Value(0.0), dw_12167})); Value{t12124}; })); t12122.next();) { const Value t12123 = listOf(t12122.now()); Value x_12186 = element(t12123, 0.0); Value w_12187 = element(t12123, 2.0);
{
Value g_12188 = ({ const Value t12125 = c2_12157; ({ const Value t12126[] = {Value(0.0), ({ const Value t12127 = B12_12150; ({ const Value t12128[] = {Value(0.0), x_12186}; invoke(t12127, NM(241), SITE(7805), t12128, uint32_t(2)); }); }), Value(0.0), ({ const Value t12129 = S37_12185; ({ const Value t12130[] = {Value(0.0), x_12186}; invoke(t12129, NM(241), SITE(7806), t12130, uint32_t(2)); }); })}; invoke(t12125, NM(265), SITE(7807), t12126, uint32_t(4)); }); });
(void)({ const Value t12131 = g_12188; ({ const Value t12132[] = {Value(0.0), glue({TX(644), Value((0.42 * num(n3_12163))), TX(21)})}; invoke(t12131, NM(43), SITE(7808), t12132, uint32_t(2)); }); });
(void)({ const Value t12133 = g_12188; ({ const Value t12134[] = {Value(1.0), TX(645)}; invoke(t12133, NM(43), SITE(7809), t12134, uint32_t(2)); }); });
(void)({ const Value t12135 = g_12188; set(c2_12157, NM(25), t12135, SITE(7810)); t12135; });
(void)({ const Value t12136 = c2_12157; invoke(t12136, NM(159), SITE(7811), nullptr, uint32_t(0)); });
(void)({ const Value t12137 = c2_12157; ({ const Value t12138[] = {({ const Value t12139 = B12_12150; ({ const Value t12140[] = {x_12186}; invoke(t12139, NM(83), SITE(7812), t12140, uint32_t(1)); }); }), ({ const Value t12141 = B12_12150; ({ const Value t12142[] = {Value(0.0), x_12186}; invoke(t12141, NM(241), SITE(7813), t12142, uint32_t(2)); }); })}; invoke(t12137, NM(166), SITE(7814), t12138, uint32_t(2)); }); });
(void)({ const Value t12143 = c2_12157; ({ const Value t12144[] = {({ const Value t12145 = B12_12150; ({ const Value t12146[] = {add(x_12186, w_12187)}; invoke(t12145, NM(83), SITE(7815), t12146, uint32_t(1)); }); }), ({ const Value t12147 = B12_12150; ({ const Value t12148[] = {Value(0.0), add(x_12186, w_12187)}; invoke(t12147, NM(241), SITE(7816), t12148, uint32_t(2)); }); })}; invoke(t12143, NM(165), SITE(7817), t12144, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_12157; ({ const Value t12150[] = {({ const Value t12151 = S37_12185; ({ const Value t12152[] = {add(add(x_12186, w_12187), Value(0.5))}; invoke(t12151, NM(83), SITE(7818), t12152, uint32_t(1)); }); }), ({ const Value t12153 = S37_12185; ({ const Value t12154[] = {Value(0.0), add(x_12186, w_12187)}; invoke(t12153, NM(241), SITE(7819), t12154, uint32_t(2)); }); })}; invoke(t12149, NM(165), SITE(7820), t12150, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_12157; ({ const Value t12156[] = {({ const Value t12157 = S37_12185; ({ const Value t12158[] = {Value((num(x_12186) - 0.5))}; invoke(t12157, NM(83), SITE(7821), t12158, uint32_t(1)); }); }), ({ const Value t12159 = S37_12185; ({ const Value t12160[] = {Value(0.0), x_12186}; invoke(t12159, NM(241), SITE(7822), t12160, uint32_t(2)); }); })}; invoke(t12155, NM(165), SITE(7823), t12156, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_12157; invoke(t12161, NM(161), SITE(7824), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12162(({ Arr* t12164 = array(2); spread(t12164, W8_12165); t12164->push(listed({dx_12166, Value(0.0), dw_12167, dh_12168})); Value{t12164}; })); t12162.next();) { const Value t12163 = listOf(t12162.now()); Value x_12189 = element(t12163, 0.0); Value y_12190 = element(t12163, 1.0); Value w_12191 = element(t12163, 2.0); Value h4_12192 = element(t12163, 3.0);
{
(void)({ const Value t12165 = B12_12150; ({ const Value t12166[] = {x_12189, y_12190, w_12191, h4_12192, ({ const Value t12167 = T4_12151; ({ const Value t12168[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12167, NM(633), SITE(7825), t12168, uint32_t(1)); }); }), Value(false)}; invoke(t12165, NM(214), SITE(7826), t12166, uint32_t(6)); }); });
(void)({ const Value t12169 = B12_12150; ({ const Value t12170[] = {x_12189, y_12190, w_12191, h4_12192, ({ const Value t12171 = T4_12151; ({ const Value t12172[] = {Value(0.95)}; invoke(t12171, NM(314), SITE(7827), t12172, uint32_t(1)); }); }), Value(false)}; invoke(t12169, NM(214), SITE(7828), t12170, uint32_t(6)); }); });
}
}
if (less(q2_12164, Value(0.01), 1)) {
{
(void)({ const Value t12173 = c2_12157; invoke(t12173, NM(31), SITE(7829), nullptr, uint32_t(0)); });
(void)({ const Value t12174 = c2_12157; invoke(t12174, NM(159), SITE(7830), nullptr, uint32_t(0)); });
for (Walk t12175(({ Arr* t12177 = array(2); spread(t12177, W8_12165); t12177->push(listed({dx_12166, Value(0.0), dw_12167, dh_12168})); Value{t12177}; })); t12175.next();) { const Value t12176 = listOf(t12175.now()); Value x_12209 = element(t12176, 0.0); Value y_12210 = element(t12176, 1.0); Value w_12211 = element(t12176, 2.0); Value h4_12212 = element(t12176, 3.0);
(void)({ const Value t12178 = c2_12157; ({ const Value t12179[] = {({ const Value t12180 = B12_12150; ({ const Value t12181[] = {x_12209}; invoke(t12180, NM(83), SITE(7831), t12181, uint32_t(1)); }); }), ({ const Value t12182 = B12_12150; ({ const Value t12183[] = {add(y_12210, h4_12212), x_12209}; invoke(t12182, NM(241), SITE(7832), t12183, uint32_t(2)); }); }), Value((num(w_12211) * num(get(B12_12150, NM(235), SITE(7833))))), Value((num(h4_12212) * num(get(B12_12150, NM(235), SITE(7834)))))}; invoke(t12178, NM(214), SITE(7835), t12179, uint32_t(4)); }); });
}
(void)({ const Value t12184 = c2_12157; invoke(t12184, NM(290), SITE(7836), nullptr, uint32_t(0)); });
(void)({ const double t12185 = (num(al_12172) * num(q2_12164)); set(c2_12157, NM(45), Value(t12185), SITE(7837)); t12185; });
Value Z6_12193 = ({ const Value t12186[] = {get(G.IN_1049, NM(341), SITE(7838))}; call(box10_12156, undefined, t12186, uint32_t(1)); }); Value S37_12194 = ({ const Value t12187[] = {Value((num(get(G.IN_1049, NM(341), SITE(7839))) - 0.25))}; call(box10_12156, undefined, t12187, uint32_t(1)); }); Value H6_12195 = get(R3_12152, NM(182), SITE(7840)); Value a2_12196 = get(R3_12152, NM(95), SITE(7841)); Value b_12197 = get(R3_12152, NM(96), SITE(7842));
(void)({ Value t12188 = listed({listed({Z6_12193, a2_12196, Value(0.0)}), listed({Z6_12193, b_12197, Value(0.0)}), listed({Z6_12193, b_12197, H6_12195}), listed({Z6_12193, a2_12196, H6_12195})}); f773(t12188, f772(wall4_12175, undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
(void)({ Value t12190 = listed({listed({B12_12150, a2_12196, Value(0.0)}), listed({B12_12150, b_12197, Value(0.0)}), listed({Z6_12193, b_12197, Value(0.0)}), listed({Z6_12193, a2_12196, Value(0.0)})}); f773(t12190, f772(({ const Value t12189 = get(R3_12152, NM(423), SITE(7843)); truthy(t12189) ? t12189 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
(void)({ Value t12193 = listed({listed({B12_12150, a2_12196, H6_12195}), listed({B12_12150, b_12197, H6_12195}), listed({Z6_12193, b_12197, H6_12195}), listed({Z6_12193, a2_12196, H6_12195})}); f773(t12193, f772(({ const Value t12191 = wall4_12175; ({ const Value t12192[] = {Value(function(w775, "", 1, {}, 2))}; invoke(t12191, NM(16), SITE(7844), t12192, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
(void)({ Value t12196 = listed({listed({B12_12150, a2_12196, Value(0.0)}), listed({Z6_12193, a2_12196, Value(0.0)}), listed({Z6_12193, a2_12196, H6_12195}), listed({B12_12150, a2_12196, H6_12195})}); f773(t12196, f772(({ const Value t12194 = wall4_12175; ({ const Value t12195[] = {Value(function(w776, "", 1, {}, 2))}; invoke(t12194, NM(16), SITE(7845), t12195, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
(void)({ Value t12199 = listed({listed({B12_12150, b_12197, Value(0.0)}), listed({Z6_12193, b_12197, Value(0.0)}), listed({Z6_12193, b_12197, H6_12195}), listed({B12_12150, b_12197, H6_12195})}); f773(t12199, f772(({ const Value t12197 = wall4_12175; ({ const Value t12198[] = {Value(function(w777, "", 1, {}, 2))}; invoke(t12197, NM(16), SITE(7846), t12198, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
if (equal(get(R3_12152, NM(866), SITE(7847)), TX(646))) {
(void)({ const Value t12200 = Z6_12193; ({ const Value t12201[] = {({ const Value t12202 = global(NM(154), SITE(7848)); ({ const Value t12203[] = {made(SHAPE(11), {Value(std::floor(((num(b_12197) - num(a2_12196)) / 1.4)))}), Value(function(w778, "", 2, {a2_12196, H6_12195}, 2))}; invoke(t12202, NM(100), SITE(7849), t12203, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12200, NM(246), SITE(7850), t12201, uint32_t(3)); }); });
} else {
if (equal(get(R3_12152, NM(866), SITE(7851)), TX(89))) {
{
{ Value x_12224 = a2_12196; Box* e_12225 = box(Value(0.0));
for (bool t12204 = false;; t12204 = true) { if (t12204) { e_12225 = box(e_12225->v); (void)(x_12224 = add(x_12224, Value(0.8)));
(e_12225->v = Value((num(e_12225->v) + 1.0)));
 } if (!less(x_12224, b_12197, 0)) break;
(void)({ const Value t12205 = Z6_12193; ({ const Value t12206[] = {x_12224, Value(0.0), Value(0.78), H6_12195, f772(({ const Value t12207 = wall4_12175; ({ const Value t12208[] = {Value(function(w779, "", 1, {r_12171, Value(reinterpret_cast<uint64_t>(e_12225), 0)}, 2))}; invoke(t12207, NM(16), SITE(7852), t12208, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12205, NM(214), SITE(7853), t12206, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_12152, NM(866), SITE(7854)), TX(43))) {
{ double e_12227 = 0.0;
for (; (e_12227 < 3.0); (e_12227 = (e_12227 + 1.0))) {
{
(void)({ const Value t12210 = c2_12157; invoke(t12210, NM(159), SITE(7855), nullptr, uint32_t(0)); });
{ Value x_12228 = add(a2_12196, Value((e_12227 * 0.13))); double i_12229 = 0.0;
for (; less(x_12228, b_12197, 0); (void)(x_12228 = add(x_12228, Value(0.42))), (i_12229 = (i_12229 + 1.0))) {
{
double g_12230 = ({ double t12213 = (0.12 + (0.1 * num(({ const Value t12212[] = {Value(71.0), Value(i_12229), Value(e_12227)}; call(r_12171, undefined, t12212, uint32_t(3)); })))); (t12213 * num(get(Z6_12193, NM(235), SITE(7856)))); }); double y_12231 = ({ double t12215 = (num(H6_12195) - 0.1); (t12215 - (0.42 * num(({ const Value t12214[] = {Value(72.0), Value(i_12229), Value(e_12227)}; call(r_12171, undefined, t12214, uint32_t(3)); })))); });
(void)({ const Value t12216 = c2_12157; ({ const Value t12217[] = {add(({ const Value t12218 = Z6_12193; ({ const Value t12219[] = {x_12228}; invoke(t12218, NM(83), SITE(7857), t12219, uint32_t(1)); }); }), Value(g_12230)), ({ const Value t12220 = Z6_12193; ({ const Value t12221[] = {Value(y_12231), x_12228}; invoke(t12220, NM(241), SITE(7858), t12221, uint32_t(2)); }); })}; invoke(t12216, NM(166), SITE(7859), t12217, uint32_t(2)); }); });
(void)({ const Value t12222 = c2_12157; ({ const Value t12223[] = {({ const Value t12224 = Z6_12193; ({ const Value t12225[] = {x_12228}; invoke(t12224, NM(83), SITE(7860), t12225, uint32_t(1)); }); }), ({ const Value t12226 = Z6_12193; ({ const Value t12227[] = {Value(y_12231), x_12228}; invoke(t12226, NM(241), SITE(7861), t12227, uint32_t(2)); }); }), Value(g_12230), Value(0.0), Value(7.0)}; invoke(t12222, NM(175), SITE(7862), t12223, uint32_t(5)); }); });
}
} }
(void)({ const Value t12229 = f772(({ Value t12228 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12228, e_12227); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163); set(c2_12157, NM(25), t12229, SITE(7863)); t12229; });
(void)({ const Value t12230 = c2_12157; invoke(t12230, NM(161), SITE(7864), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_12199 = ({ const Value t12231 = G16_12170; ({ const Value t12232[] = {Value(function(w780, "", 0, {}, 2))}; invoke(t12231, NM(16), SITE(7865), t12232, uint32_t(1)); }); });

for (Walk t12233(get(p_12161, NM(865), SITE(7866))); t12233.next();) { Value u_12258 = t12233.now();
{
const Value t12234 = u_12258; needObject(t12234); Value x_12259 = get(t12234, NM(7), SITE(7867)); Value w_12260 = get(t12234, NM(4), SITE(7868)); Value k_12261 = get(t12234, NM(135), SITE(7869));
if (equal(k_12261, TX(642))) {
{
(void)({ const Value t12235 = S37_12194; ({ const Value t12236[] = {Value((num(add(x_12259, Value((num(w_12260) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f772(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12235, NM(214), SITE(7870), t12236, uint32_t(5)); }); });
(void)({ const Value t12237 = S37_12194; ({ const Value t12238[] = {Value((num(add(x_12259, Value((num(w_12260) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f772(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12237, NM(214), SITE(7871), t12238, uint32_t(6)); }); });
(void)({ const Value t12239 = S37_12194; ({ const Value t12240[] = {add(add(x_12259, Value((num(w_12260) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f772(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12239, NM(231), SITE(7872), t12240, uint32_t(4)); }); });
}
} else {
if (equal(k_12261, TX(639))) {
{
(void)({ const Value t12241 = S37_12194; ({ const Value t12242[] = {x_12259, Value(0.0), w_12260, Value(2.15), f772(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12241, NM(214), SITE(7873), t12242, uint32_t(5)); }); });
(void)({ const Value t12243 = S37_12194; ({ const Value t12244[] = {add(x_12259, Value(0.05)), Value(0.22), Value((num(w_12260) - 0.1)), Value(1.66), ({ const Value t12245[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_12163))))}; call(css12_12158, undefined, t12245, uint32_t(2)); }), Value(false)}; invoke(t12243, NM(214), SITE(7874), t12244, uint32_t(6)); }); });
(void)({ Value t12246 = add(x_12259, Value(0.05)); double t12247 = (num(w_12260) - 0.1); f785(S37_12194, t12246, 0.24, t12247, 1.62, 5.0, add(get(u_12258, NM(115), SITE(7875)), Value(40.0)), Value(1.0), r_12171, heap5_12199); });
(void)f782(1.12, heap5_12199, c2_12157, G16_12170, css12_12158, I2_12173, T4_12151, n3_12163);
(void)({ const Value t12248 = S37_12194; ({ const Value t12249[] = {x_12259, Value(1.9), w_12260, Value(0.25), f772(get(T4_12151, NM(867), SITE(7876)), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12248, NM(214), SITE(7877), t12249, uint32_t(6)); }); });
(void)({ const Value t12250 = S37_12194; ({ const Value t12251[] = {listed({listed({listed({add(x_12259, Value((num(w_12260) / 2.0))), Value(0.2)}), listed({add(x_12259, Value((num(w_12260) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_12259, Value((num(w_12260) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_12259, Value((num(w_12260) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_12259, Value((num(w_12260) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_12259, Value((num(w_12260) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12250, NM(246), SITE(7878), t12251, uint32_t(3)); }); });
(void)({ const Value t12252 = glue({TX(647), Value((0.1 + (0.1 * num(n3_12163)))), TX(21)}); set(c2_12157, NM(25), t12252, SITE(7879)); t12252; });
(void)({ const Value t12253 = c2_12157; ({ const Value t12254[] = {({ const Value t12255 = S37_12194; ({ const Value t12256[] = {x_12259}; invoke(t12255, NM(83), SITE(7880), t12256, uint32_t(1)); }); }), ({ const Value t12257 = S37_12194; ({ const Value t12258[] = {Value(2.1), x_12259}; invoke(t12257, NM(241), SITE(7881), t12258, uint32_t(2)); }); }), Value((num(w_12260) * num(get(S37_12194, NM(235), SITE(7882))))), Value((2.1 * num(get(S37_12194, NM(235), SITE(7883)))))}; invoke(t12253, NM(44), SITE(7884), t12254, uint32_t(4)); }); });
}
} else {
if (equal(k_12261, TX(640))) {
{
(void)({ const Value t12259 = S37_12194; ({ const Value t12260[] = {x_12259, Value(0.0), w_12260, Value(0.9), f772(wood4_12176, undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12259, NM(214), SITE(7885), t12260, uint32_t(5)); }); });
(void)({ const Value t12261 = S37_12194; ({ const Value t12262[] = {add(x_12259, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f772(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12261, NM(214), SITE(7886), t12262, uint32_t(5)); }); });
(void)({ const Value t12263 = S37_12194; ({ const Value t12264[] = {add(x_12259, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12265[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_12158, undefined, t12265, uint32_t(2)); }), Value(false)}; invoke(t12263, NM(214), SITE(7887), t12264, uint32_t(6)); }); });
(void)({ const Value t12266 = S37_12194; ({ const Value t12267[] = {add(x_12259, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f772(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12266, NM(214), SITE(7888), t12267, uint32_t(6)); }); });
{ double e_12262 = 0.0;
for (; (e_12262 < 4.0); (e_12262 = (e_12262 + 1.0))) {
(void)({ const Value t12269 = S37_12194; ({ const Value t12270[] = {({ Value t12271 = add(x_12259, Value(0.78)); add(t12271, Value((double(i32(e_12262) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_12262) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f772(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12269, NM(214), SITE(7889), t12270, uint32_t(6)); }); });
} }
(void)({ const Value t12272 = S37_12194; ({ const Value t12273[] = {add(x_12259, Value(0.05)), Value(1.6), Value((num(w_12260) - 0.1)), Value(0.4), f772(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12272, NM(214), SITE(7890), t12273, uint32_t(5)); }); });
(void)({ const Value t12274 = S37_12194; ({ const Value t12275[] = {((equal(land_12162, TX(35)) || equal(land_12162, TX(42))) ? TX(648) : (equal(land_12162, TX(70)) ? ({ const Value t12281 = ({ Value t12277; t12277 = ({ const Value t12278 = get(get(get(K_12149, NM(119), SITE(7891)), NM(78), SITE(7892)), NM(868), SITE(7893)); if (t12278.none()) goto L12276; element(t12278, get(({ const Value t12279 = get(K_12149, NM(119), SITE(7894)); ({ const Value t12280[] = {get(K_12149, NM(77), SITE(7895))}; invoke(t12279, NM(87), SITE(7896), t12280, uint32_t(1)); }); }), NM(89), SITE(7897))); }); L12276: t12277; }); truthy(t12281) ? t12281 : TX(649); }) : (truthy(({ Value t12283; t12283 = ({ const Value t12284 = get(get(get(K_12149, NM(119), SITE(7898)), NM(78), SITE(7899)), NM(869), SITE(7900)); if (t12284.none()) goto L12282; element(t12284, get(({ const Value t12285 = get(K_12149, NM(119), SITE(7901)); ({ const Value t12286[] = {get(K_12149, NM(77), SITE(7902))}; invoke(t12285, NM(87), SITE(7903), t12286, uint32_t(1)); }); }), NM(89), SITE(7904))); }); L12282: t12283; })) ? TX(650) : (equal(land_12162, TX(653)) ? TX(651) : TX(652))))), add(x_12259, Value((num(w_12260) / 2.0))), Value(1.7), Value(0.26), TX(654), Value(700.0), TX(11)}; invoke(t12274, NM(37), SITE(7905), t12275, uint32_t(7)); }); });
if (less(get(S37_12194, NM(235), SITE(7906)), Value(12.0), 1)) {
{
(void)({ const Value t12287 = c2_12157; invoke(t12287, NM(31), SITE(7907), nullptr, uint32_t(0)); });
{ double e_12263 = 0.0;
for (; (e_12263 < 3.0); (e_12263 = (e_12263 + 1.0))) {
{
Value t_12264 = ({ Value t12289 = get(K_12149, NM(123), SITE(7908)); f58(t12289, 0.4, e_12263, Value(3.0), undefined); });
(void)({ const double t12291 = ({ double t12290 = ((num(al_12172) * num(q2_12164)) * 0.3); (t12290 * (1.0 - num(t_12264))); }); set(c2_12157, NM(45), Value(t12291), SITE(7909)); t12291; });
(void)({ const Value t12292 = S37_12194; ({ const Value t12293[] = {({ Value t12296 = add(x_12259, Value(0.33)); add(t12296, Value((0.05 * num(({ const Value t12294[] = {Value(({ double t12295 = (num(t_12264) * 7.0); (t12295 + e_12263); }))}; call(G.sin6_1043, undefined, t12294, uint32_t(1)); }))))); }), Value((1.05 + (num(t_12264) * 0.5))), Value((0.05 + (0.06 * num(t_12264)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t12292, NM(231), SITE(7910), t12293, uint32_t(4)); }); });
}
} }
(void)({ const Value t12297 = c2_12157; invoke(t12297, NM(38), SITE(7911), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_12261, TX(641))) {
{
(void)({ const Value t12298 = S37_12194; ({ const Value t12299[] = {add(x_12259, Value(0.05)), Value(0.0), Value((num(w_12260) - 0.1)), Value(1.75), f772(wood4_12176, undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12298, NM(214), SITE(7912), t12299, uint32_t(5)); }); });
{ double e_12265 = 0.0;
for (; (e_12265 < 4.0); (e_12265 = (e_12265 + 1.0))) {
{ double g_12266 = 0.0;
for (; (g_12266 < 4.0); (g_12266 = (g_12266 + 1.0))) {
(void)({ const Value t12302 = S37_12194; ({ const Value t12303[] = {({ Value t12305 = add(x_12259, Value(0.1)); add(t12305, Value((({ double t12304 = g_12266; (t12304 * (num(w_12260) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_12265 * 0.38))), Value((((num(w_12260) - 0.2) / 4.0) - 0.03)), Value(0.3), f772((less(({ const Value t12307[] = {get(u_12258, NM(115), SITE(7914)), Value(e_12265), Value(g_12266)}; call(r_12171, undefined, t12307, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G16_12170, double(i32((num(({ const Value t12306[] = {Value(e_12265), Value(g_12266), get(u_12258, NM(115), SITE(7913))}; call(r_12171, undefined, t12306, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12302, NM(214), SITE(7915), t12303, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_12267 = equal(k_12261, TX(638)); double y02_12268 = (till2_12267 ? 1.05 : 0.08); double h4_12269 = (till2_12267 ? 1.1 : 1.95);
(void)({ const Value t12308 = S37_12194; ({ const Value t12309[] = {x_12259, Value((till2_12267 ? 0.0 : 0.0)), w_12260, Value((till2_12267 ? 0.95 : 2.06)), f772(wood4_12176, undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12308, NM(214), SITE(7916), t12309, uint32_t(5)); }); });
if (till2_12267) {
(void)({ const Value t12310 = S37_12194; ({ const Value t12311[] = {x_12259, Value(1.0), w_12260, Value(1.2), f772(({ const Value t12312 = wood4_12176; ({ const Value t12313[] = {Value(function(w786, "", 1, {}, 2))}; invoke(t12312, NM(16), SITE(7917), t12313, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12310, NM(214), SITE(7918), t12311, uint32_t(6)); }); });
}
(void)({ Value t12314 = add(x_12259, Value(0.03)); double t12315 = (num(w_12260) - 0.06); f785(S37_12194, t12314, y02_12268, t12315, h4_12269, (till2_12267 ? 4.0 : 5.0), add(get(u_12258, NM(115), SITE(7919)), Value(20.0)), Value(till2_12267), r_12171, heap5_12199); });
(void)f782(MISSING, heap5_12199, c2_12157, G16_12170, css12_12158, I2_12173, T4_12151, n3_12163);
(void)({ const Value t12316 = S37_12194; ({ const Value t12317[] = {({ const Value t12320 = ({ const Value t12318 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t12319[] = {Value(0.0), Value((till2_12267 ? 4.0 : 5.0))}; invoke(t12318, NM(211), SITE(7920), t12319, uint32_t(2)); }); }); ({ const Value t12321[] = {Value(function(w787, "", 1, {x_12259, Value(y02_12268), Value(h4_12269), Value(till2_12267), w_12260}, 2))}; invoke(t12320, NM(16), SITE(7921), t12321, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12316, NM(246), SITE(7922), t12317, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_12203 = ({ const Value t12322[] = {Value((num(H6_12195) - 0.28)), Value(2.5)}; call(G.min6_1040, undefined, t12322, uint32_t(2)); }); Value cx_12204 = ({ Value t12323 = get(p_12161, NM(862), SITE(7923)); add(t12323, Value((num(get(p_12161, NM(77), SITE(7924))) * 0.4))); }); Value Q2_12205 = listed({({ const Value t12324 = Z6_12193; ({ const Value t12325[] = {cx_12204}; invoke(t12324, NM(83), SITE(7925), t12325, uint32_t(1)); }); }), ({ const Value t12326 = Z6_12193; ({ const Value t12327[] = {high4_12203, cx_12204}; invoke(t12326, NM(241), SITE(7926), t12327, uint32_t(2)); }); })}); double hr_12206 = Jmod(num(get(get(K_12149, NM(121), SITE(7927)), NM(122), SITE(7928))), 24.0);
if (less(H6_12195, Value(2.55), 1)) {
{
(void)({ const Value t12328 = Z6_12193; ({ const Value t12329[] = {cx_12204, high4_12203, Value(0.2), f772(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12328, NM(231), SITE(7929), t12329, uint32_t(4)); }); });
(void)({ const Value t12330 = f772(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163); set(c2_12157, NM(158), t12330, SITE(7930)); t12330; });
(void)({ const Value t12332 = ({ const Value t12331[] = {Value(0.8), Value((0.035 * num(get(Z6_12193, NM(235), SITE(7931)))))}; call(G.max6_1041, undefined, t12331, uint32_t(2)); }); set(c2_12157, NM(162), t12332, SITE(7932)); t12332; });
(void)({ const Value t12333 = c2_12157; invoke(t12333, NM(159), SITE(7933), nullptr, uint32_t(0)); });
for (Walk t12334(listed({listed({Value((hr_12206 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_12206, 1.0)), Value(0.155)})})); t12334.next();) { const Value t12335 = listOf(t12334.now()); Value ang_12272 = element(t12335, 0.0); Value l_12273 = element(t12335, 1.0);
{
(void)({ const Value t12336 = c2_12157; ({ Arr* t12337 = array(1); spread(t12337, Q2_12205); const Value t12337r = invoke(t12336, NM(166), SITE(7934), t12337->a, uint32_t(t12337->n)); keep(t12337); t12337r; }); });
(void)({ const Value t12338 = c2_12157; ({ const Value t12339[] = {({ Value t12343 = element(Q2_12205, 0.0); add(t12343, Value(({ double t12342 = (num(({ const Value t12340[] = {Value(({ double t12341 = (num(ang_12272) * 2.0); (t12341 * num(G.PI6_1046)); }))}; call(G.sin6_1043, undefined, t12340, uint32_t(1)); })) * num(l_12273)); (t12342 * num(get(Z6_12193, NM(235), SITE(7935)))); }))); }), Value(({ Value t12347 = element(Q2_12205, 1.0); (num(t12347) - ({ double t12346 = (num(({ const Value t12344[] = {Value(({ double t12345 = (num(ang_12272) * 2.0); (t12345 * num(G.PI6_1046)); }))}; call(G.cos6_1044, undefined, t12344, uint32_t(1)); })) * num(l_12273)); (t12346 * num(get(Z6_12193, NM(235), SITE(7936)))); })); }))}; invoke(t12338, NM(165), SITE(7937), t12339, uint32_t(2)); }); });
}
}
(void)({ const Value t12348 = c2_12157; invoke(t12348, NM(163), SITE(7938), nullptr, uint32_t(0)); });
}
}
if (less(H6_12195, Value(2.7), 1)) {
{
Value tx_12274 = ({ Value t12349 = get(p_12161, NM(864), SITE(7939)); add(t12349, Value((num(get(p_12161, NM(77), SITE(7940))) * 0.2))); }); double f3_12275 = double(i32((num(get(K_12149, NM(123), SITE(7941))) * 0.7)) | i32(0.0));
(void)({ const Value t12350 = S37_12194; ({ const Value t12351[] = {Value((num(tx_12274) - 0.5)), Value((num(H6_12195) - 0.8)), Value(1.0), Value(0.58), f772(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12350, NM(214), SITE(7942), t12351, uint32_t(5)); }); });
(void)({ const Value t12352 = S37_12194; ({ const Value t12353[] = {Value((num(tx_12274) - 0.45)), Value((num(H6_12195) - 0.75)), Value(0.9), Value(0.48), ({ const Value t12354[] = {({ const Value t12357 = ({ Value t12356 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t12356, double(i32((num(({ const Value t12355[] = {Value(f3_12275)}; call(G.hash2_1050, undefined, t12355, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t12358[] = {Value(function(w788, "", 1, {Value(f3_12275)}, 2))}; invoke(t12357, NM(16), SITE(7943), t12358, uint32_t(1)); }); }), Value(1.0)}; call(css12_12158, undefined, t12354, uint32_t(2)); }), Value(false)}; invoke(t12352, NM(214), SITE(7944), t12353, uint32_t(6)); }); });
}
}
for (Walk t12359(listed({Value(26.2), Value(27.7)})); t12359.next();) { Value z_12277 = t12359.now();
{
Value V3_12278 = ({ const Value t12360[] = {z_12277}; call(box10_12156, undefined, t12360, uint32_t(1)); }); Value m3_12279 = ({ const Value t12361[] = {Value(2.0), Value(Jround(((num(b_12197) - num(a2_12196)) / 3.0)))}; call(G.max6_1041, undefined, t12361, uint32_t(2)); });
{ double e_12280 = 0.0;
for (; less(Value(e_12280), m3_12279, 0); (e_12280 = (e_12280 + 1.0))) {
{
Value x_12281 = add(a2_12196, Value((({ double t12363 = (e_12280 + 0.5); (t12363 * (num(b_12197) - num(a2_12196))); }) / num(m3_12279))));
(void)({ const Value t12364 = V3_12278; ({ const Value t12365[] = {Value((num(x_12281) - 0.6)), Value((num(H6_12195) - 0.09)), Value(1.2), Value(0.07), ({ const Value t12366[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_12163))))}; call(css12_12158, undefined, t12366, uint32_t(2)); }), Value(false)}; invoke(t12364, NM(214), SITE(7945), t12365, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t12369 = less(H6_12195, Value(2.6), 1); !t12369 ? Value(t12369) : ({ const Value t12367 = listed({TX(70), TX(53), TX(33), TX(34)}); ({ const Value t12368[] = {land_12162}; invoke(t12367, NM(277), SITE(7946), t12368, uint32_t(1)); }); }); }))) {
{
Value V3_12282 = ({ const Value t12370[] = {Value(27.1)}; call(box10_12156, undefined, t12370, uint32_t(1)); }); Value x_12283 = (truthy(get(p_12161, NM(425), SITE(7950))) ? Value((num(({ Value t12371 = element(get(p_12161, NM(425), SITE(7947)), 0.0); add(t12371, element(get(p_12161, NM(425), SITE(7948)), 1.0)); })) / 2.0)) : get(p_12161, NM(862), SITE(7949))); double l_12284 = (0.75 * num(({ const Value t12372[] = {({ const Value t12373[] = {Value((num(get(K_12149, NM(123), SITE(7951))) * 5.0))}; call(G.cos6_1044, undefined, t12373, uint32_t(1)); })}; call(G.abs5_1042, undefined, t12372, uint32_t(1)); })));
(void)({ const Value t12374 = V3_12282; ({ const Value t12375[] = {Value((num(x_12283) - 0.02)), Value((num(H6_12195) - 0.34)), Value(0.04), Value(0.34), f772(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12374, NM(214), SITE(7952), t12375, uint32_t(6)); }); });
(void)({ const Value t12376 = V3_12282; ({ const Value t12377[] = {Value((num(x_12283) - l_12284)), Value((num(H6_12195) - 0.38)), Value((2.0 * l_12284)), Value(0.05), f772(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12376, NM(214), SITE(7953), t12377, uint32_t(6)); }); });
}
}
Value row7_12207 = Value(array());
if (truthy(get(p_12161, NM(425), SITE(7954)))) {
(void)({ const Value t12378 = row7_12207; ({ const Value t12379[] = {listed({get(G.IN_1049, NM(870), SITE(7955)), Value(function(w789, "", 0, {box10_12156, p_12161, T4_12151, css12_12158, I2_12173, n3_12163, r_12171, heap5_12199, c2_12157, G16_12170}, 2))})}; invoke(t12378, NM(2), SITE(7956), t12379, uint32_t(1)); }); });
}
(void)({ const Value t12380 = row7_12207; ({ const Value t12381[] = {listed({add(get(G.IN_1049, NM(871), SITE(7957)), Value(0.02)), Value(function(w791, "", 0, {box10_12156, p_12161, wood4_12176, T4_12151, css12_12158, n3_12163, G16_12170, seed2_12153, land_12162, K_12149, I2_12173}, 2))})}; invoke(t12380, NM(2), SITE(7958), t12381, uint32_t(1)); }); });
if (!looseEqual(get(p_12161, NM(830), SITE(7959)), null)) {
(void)({ const Value t12382 = row7_12207; ({ const Value t12383[] = {listed({add(get(G.IN_1049, NM(359), SITE(7960)), Value(0.32)), Value(function(w792, "", 0, {box10_12156, p_12161, css12_12158, I2_12173, T4_12151, n3_12163}, 2))}), listed({add(get(G.IN_1049, NM(359), SITE(7961)), Value(0.28)), Value(function(w793, "", 0, {box10_12156, p_12161, css12_12158, I2_12173, T4_12151, n3_12163}, 2))})}; invoke(t12382, NM(2), SITE(7962), t12383, uint32_t(2)); }); });
}
Value kit5_12208 = ({ Obj* t12384 = object(2); copyInto(t12384, K_12149); t12384->put(NM(872), I2_12173); Value{t12384}; });
for (Walk t12385(people9_12155); t12385.next();) { Value f3_12299 = t12385.now();
{
Value g_12300 = ({ const Value t12386[] = {kit5_12208}; call(f3_12299, undefined, t12386, uint32_t(1)); });
if (truthy(g_12300)) {
(void)({ const Value t12387 = row7_12207; ({ const Value t12388[] = {g_12300}; invoke(t12387, NM(2), SITE(7963), t12388, uint32_t(1)); }); });
}
}
}
(void)({ const Value t12389 = row7_12207; ({ const Value t12390[] = {Value(function(w794, "", 2, {}, 2))}; invoke(t12389, NM(67), SITE(7964), t12390, uint32_t(1)); }); });
for (Walk t12391(row7_12207); t12391.next();) { Value e_12303 = t12391.now();
(void)({ const Value t12392 = e_12303; const Value t12393 = element(t12392, Value(1.0)); call(t12393, t12392, nullptr, uint32_t(0)); });
}
if (less(n3_12163, Value(0.9), 0)) {
{
(void)({ const double t12395 = (({ double t12394 = (num(al_12172) * num(q2_12164)); (t12394 * (1.0 - num(n3_12163))); }) * 0.13); set(c2_12157, NM(45), Value(t12395), SITE(7965)); t12395; });
(void)({ const Value t12398 = ({ const Value t12396[] = {({ const Value t12397[] = {get(L3_12160, NM(274), SITE(7966)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc16_12159, undefined, t12397, uint32_t(3)); })}; call(css12_12158, undefined, t12396, uint32_t(1)); }); set(c2_12157, NM(25), t12398, SITE(7967)); t12398; });
for (Walk t12399(W8_12165); t12399.next();) { const Value t12400 = listOf(t12399.now()); Value x_12304 = element(t12400, 0.0); Value y_12305 = element(t12400, 1.0); Value w_12306 = element(t12400, 2.0); Value h4_12307 = element(t12400, 3.0);
{
(void)({ const Value t12401 = c2_12157; invoke(t12401, NM(159), SITE(7968), nullptr, uint32_t(0)); });
{ double e_12308 = 0.15;
for (; less(Value(e_12308), w_12306, 0); (void)(e_12308 = (e_12308 + 2.6))) {
{
(void)({ const Value t12403 = c2_12157; ({ const Value t12404[] = {({ const Value t12405 = B12_12150; ({ const Value t12406[] = {add(x_12304, Value(e_12308))}; invoke(t12405, NM(83), SITE(7969), t12406, uint32_t(1)); }); }), ({ const Value t12407 = B12_12150; ({ const Value t12408[] = {y_12305, x_12304}; invoke(t12407, NM(241), SITE(7970), t12408, uint32_t(2)); }); })}; invoke(t12403, NM(166), SITE(7971), t12404, uint32_t(2)); }); });
(void)({ const Value t12409 = c2_12157; ({ const Value t12410[] = {({ const Value t12411 = B12_12150; ({ const Value t12412[] = {add(add(x_12304, Value(e_12308)), Value(0.7))}; invoke(t12411, NM(83), SITE(7972), t12412, uint32_t(1)); }); }), ({ const Value t12413 = B12_12150; ({ const Value t12414[] = {y_12305, x_12304}; invoke(t12413, NM(241), SITE(7973), t12414, uint32_t(2)); }); })}; invoke(t12409, NM(165), SITE(7974), t12410, uint32_t(2)); }); });
(void)({ const Value t12415 = c2_12157; ({ const Value t12416[] = {({ const Value t12417 = B12_12150; ({ const Value t12418[] = {({ Value t12419 = add(add(x_12304, Value(e_12308)), Value(0.7)); add(t12419, Value((num(h4_12307) * 0.4))); })}; invoke(t12417, NM(83), SITE(7975), t12418, uint32_t(1)); }); }), ({ const Value t12420 = B12_12150; ({ const Value t12421[] = {add(y_12305, h4_12307), x_12304}; invoke(t12420, NM(241), SITE(7976), t12421, uint32_t(2)); }); })}; invoke(t12415, NM(165), SITE(7977), t12416, uint32_t(2)); }); });
(void)({ const Value t12422 = c2_12157; ({ const Value t12423[] = {({ const Value t12424 = B12_12150; ({ const Value t12425[] = {({ Value t12426 = add(x_12304, Value(e_12308)); add(t12426, Value((num(h4_12307) * 0.4))); })}; invoke(t12424, NM(83), SITE(7978), t12425, uint32_t(1)); }); }), ({ const Value t12427 = B12_12150; ({ const Value t12428[] = {add(y_12305, h4_12307), x_12304}; invoke(t12427, NM(241), SITE(7979), t12428, uint32_t(2)); }); })}; invoke(t12422, NM(165), SITE(7980), t12423, uint32_t(2)); }); });
}
} }
(void)({ const Value t12429 = c2_12157; invoke(t12429, NM(161), SITE(7981), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12430 = c2_12157; invoke(t12430, NM(38), SITE(7982), nullptr, uint32_t(0)); });
}
}
for (Walk t12431(({ const Value t12436 = W8_12165; invoke(t12436, NM(51), SITE(7983), nullptr, uint32_t(0)); })); t12431.next();) { const Value t12432 = listOf(t12431.now()); Value i_12309 = element(t12432, 0.0); const Value t12433 = listOf(element(t12432, 1.0)); Value x_12310 = element(t12433, 0.0); Value y_12311 = element(t12433, 1.0); Value w_12312 = element(t12433, 2.0); Value h4_12313 = element(t12433, 3.0); Value t12434 = element(t12433, 4.0); if (t12434.undef()) t12434 = ({ const Value t12435[] = {Value(1.0), Value(Jround((num(w_12312) / 2.1)))}; call(G.max6_1041, undefined, t12435, uint32_t(2)); }); Value m3_12314 = t12434;
{
(void)({ const Value t12437 = B12_12150; ({ const Value t12438[] = {x_12310, y_12311, w_12312, h4_12313, null}; invoke(t12437, NM(214), SITE(7984), t12438, uint32_t(5)); }); });
(void)({ const Value t12439 = B12_12150; ({ const Value t12440[] = {({ const Value t12441 = global(NM(154), SITE(7985)); ({ const Value t12442[] = {made(SHAPE(11), {Value((num(m3_12314) - 1.0))}), Value(function(w795, "", 2, {x_12310, w_12312, m3_12314, y_12311, h4_12313}, 2))}; invoke(t12441, NM(100), SITE(7986), t12442, uint32_t(2)); }); }), ({ const Value t12443[] = {Value(1.0), Value((0.05 * num(get(B12_12150, NM(235), SITE(7987)))))}; call(G.max6_1041, undefined, t12443, uint32_t(2)); }), Value(0.85)}; invoke(t12439, NM(246), SITE(7988), t12440, uint32_t(3)); }); });
if ((less(q2_12164, Value(0.3), 1) && less(({ const Value t12444[] = {i_12309, Value(60.0)}; call(r_12171, undefined, t12444, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_12317 = add(add(x_12310, Value(((double(i32((num(({ const Value t12445[] = {i_12309, Value(61.0)}; call(r_12171, undefined, t12445, uint32_t(2)); })) * num(m3_12314))) | i32(0.0)) * num(w_12312)) / num(m3_12314)))), Value(0.1));
(void)({ const Value t12446 = B12_12150; ({ const Value t12447[] = {s2_12317, add(y_12311, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12448 = T4_12151; ({ const Value t12449[] = {(less(({ const Value t12450[] = {i_12309, Value(62.0)}; call(r_12171, undefined, t12450, uint32_t(2)); }), Value(0.5), 0) ? get(T4_12151, NM(867), SITE(7989)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12448, NM(633), SITE(7990), t12449, uint32_t(1)); }); })}; invoke(t12446, NM(214), SITE(7991), t12447, uint32_t(5)); }); });
(void)({ const Value t12451 = B12_12150; ({ const Value t12452[] = {add(s2_12317, Value(0.08)), add(y_12311, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12453 = T4_12151; ({ const Value t12454[] = {element(G16_12170, double(i32((num(({ const Value t12455[] = {i_12309, Value(63.0)}; call(r_12171, undefined, t12455, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12453, NM(633), SITE(7992), t12454, uint32_t(1)); }); }), Value(false)}; invoke(t12451, NM(214), SITE(7993), t12452, uint32_t(6)); }); });
}
}
}
}
Value o_12177 = ({ const Value t12459 = ({ Value t12457; t12457 = ({ const Value t12458 = live3_12154; if (t12458.none()) goto L12456; get(t12458, NM(371), SITE(7994)); }); L12456: t12457; }); truthy(t12459) ? t12459 : Value(0.0); });
if (equal(kind3_12169, TX(643))) {
{
double w_12318 = (num(dw_12167) / 2.0);
for (Walk t12460(listed({Value((-1.0)), Value(1.0)})); t12460.next();) { Value s2_12319 = t12460.now();
{
Value x_12320 = ({ Value t12461 = add(dx_12166, Value((less(s2_12319, Value(0.0), 1) ? w_12318 : 0.0))); add(t12461, Value((((num(s2_12319) * num(o_12177)) * w_12318) * 0.86))); });
(void)({ const Value t12462 = B12_12150; ({ const Value t12463[] = {x_12320, Value(0.0), Value(w_12318), dh_12168, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12462, NM(214), SITE(7995), t12463, uint32_t(7)); }); });
(void)({ const Value t12464 = B12_12150; ({ const Value t12465[] = {listed({listed({listed({add(x_12320, Value((less(s2_12319, Value(0.0), 0) ? (w_12318 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_12320, Value((less(s2_12319, Value(0.0), 0) ? (w_12318 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12464, NM(246), SITE(7996), t12465, uint32_t(3)); }); });
}
}
(void)({ const Value t12466 = B12_12150; ({ const Value t12467[] = {Value((num(dx_12166) - 0.06)), dh_12168, add(dw_12167, Value(0.12)), Value(0.14), ({ const Value t12468 = T4_12151; ({ const Value t12469[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12468, NM(633), SITE(7997), t12469, uint32_t(1)); }); })}; invoke(t12466, NM(214), SITE(7998), t12467, uint32_t(5)); }); });
}
} else {
if (equal(kind3_12169, TX(655))) {
{
(void)({ const Value t12470 = c2_12157; invoke(t12470, NM(31), SITE(7999), nullptr, uint32_t(0)); });
(void)({ const Value t12471 = al_12172; set(c2_12157, NM(45), t12471, SITE(8000)); t12471; });
(void)({ const Value t12472 = c2_12157; invoke(t12472, NM(159), SITE(8001), nullptr, uint32_t(0)); });
(void)({ const Value t12473 = c2_12157; ({ const Value t12474[] = {({ const Value t12475 = B12_12150; ({ const Value t12476[] = {dx_12166}; invoke(t12475, NM(83), SITE(8002), t12476, uint32_t(1)); }); }), ({ const Value t12477 = B12_12150; ({ const Value t12478[] = {dh_12168, dx_12166}; invoke(t12477, NM(241), SITE(8003), t12478, uint32_t(2)); }); }), Value((num(dw_12167) * num(get(B12_12150, NM(235), SITE(8004))))), Value((num(dh_12168) * num(get(B12_12150, NM(235), SITE(8005)))))}; invoke(t12473, NM(214), SITE(8006), t12474, uint32_t(4)); }); });
(void)({ const Value t12479 = c2_12157; invoke(t12479, NM(290), SITE(8007), nullptr, uint32_t(0)); });
(void)({ const Value t12480 = B12_12150; ({ const Value t12481[] = {dx_12166, Value(0.0), dw_12167, dh_12168, f772(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12480, NM(214), SITE(8008), t12481, uint32_t(5)); }); });
(void)({ const Value t12482 = B12_12150; ({ const Value t12483[] = {add(dx_12166, Value(0.3)), Value(0.06), Value((num(dw_12167) - 0.6)), Value((num(dh_12168) - 0.34)), f772(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12482, NM(214), SITE(8009), t12483, uint32_t(5)); }); });
(void)({ const Value t12484 = B12_12150; ({ const Value t12485[] = {add(dx_12166, Value((num(dw_12167) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12486[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_12158, undefined, t12486, uint32_t(2)); })}; invoke(t12484, NM(231), SITE(8010), t12485, uint32_t(4)); }); });
(void)({ const Value t12487 = B12_12150; ({ const Value t12488[] = {dx_12166, Value(0.0), dw_12167, Value(0.07), f772(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12487, NM(214), SITE(8011), t12488, uint32_t(6)); }); });
(void)({ const Value t12489 = B12_12150; ({ const Value t12490[] = {dx_12166, Value((num(dh_12168) - 0.12)), dw_12167, Value(0.08), ({ const Value t12491[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_12158, undefined, t12491, uint32_t(2)); }), Value(false)}; invoke(t12489, NM(214), SITE(8012), t12490, uint32_t(6)); }); });
if (less(o_12177, Value(0.004), 1)) {
for (Walk t12492(({ const Value t12498 = ({ Value t12494; t12494 = ({ const Value t12496 = ({ const Value t12495 = live3_12154; if (t12495.none()) goto L12493; get(t12495, NM(873), SITE(8013)); }); if (t12496.none()) goto L12493; const Value t12497 = get(t12496, NM(874), SITE(8014)); if (t12497.none()) goto L12493; call(t12497, t12496, nullptr, uint32_t(0)); }); L12493: t12494; }); truthy(t12498) ? t12498 : Value(array()); })); t12492.next();) { Value f3_12322 = t12492.now();
(void)({ const Value t12501 = ({ const Value t12499[] = {({ Obj* t12500 = object(2); copyInto(t12500, K_12149); t12500->put(NM(872), I2_12173); Value{t12500}; })}; call(f3_12322, undefined, t12499, uint32_t(1)); }); const Value t12502 = element(t12501, Value(1.0)); call(t12502, t12501, nullptr, uint32_t(0)); });
}
}
double w_12321 = (num(dw_12167) / 2.0);
for (Walk t12503(listed({Value((-1.0)), Value(1.0)})); t12503.next();) { Value s2_12323 = t12503.now();
{
Value x_12324 = ({ Value t12505 = add(dx_12166, Value((less(s2_12323, Value(0.0), 1) ? w_12321 : 0.0))); add(t12505, Value(((num(s2_12323) * num(({ const Value t12504[] = {o_12177, Value(0.0), Value(1.0)}; call(G.ease3_1048, undefined, t12504, uint32_t(3)); }))) * w_12321))); });
(void)({ const Value t12506 = B12_12150; ({ const Value t12507[] = {x_12324, Value(0.0), Value(w_12321), dh_12168, ({ const Value t12508 = T4_12151; ({ const Value t12509[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12508, NM(633), SITE(8015), t12509, uint32_t(1)); }); })}; invoke(t12506, NM(214), SITE(8016), t12507, uint32_t(5)); }); });
(void)({ const Value t12510 = B12_12150; ({ const Value t12511[] = {x_12324, Value(1.0), Value(w_12321), Value(0.16), ({ const Value t12512[] = {({ const Value t12513 = T4_12151; ({ const Value t12514[] = {get(T4_12151, NM(867), SITE(8017))}; invoke(t12513, NM(633), SITE(8018), t12514, uint32_t(1)); }); })}; call(css12_12158, undefined, t12512, uint32_t(1)); }), Value(false)}; invoke(t12510, NM(214), SITE(8019), t12511, uint32_t(6)); }); });
(void)({ const Value t12515 = B12_12150; ({ const Value t12516[] = {listed({listed({listed({add(x_12324, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_12324, Value(w_12321))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_12324, Value(w_12321))) - 0.1)), Value((num(dh_12168) - 0.14))}), listed({add(x_12324, Value(0.1)), Value((num(dh_12168) - 0.14))}), listed({add(x_12324, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12515, NM(246), SITE(8020), t12516, uint32_t(3)); }); });
(void)({ const Value t12517 = B12_12150; ({ const Value t12518[] = {add(x_12324, Value((w_12321 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12519 = T4_12151; ({ const Value t12520[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12519, NM(633), SITE(8021), t12520, uint32_t(1)); }); })}; invoke(t12517, NM(231), SITE(8022), t12518, uint32_t(4)); }); });
(void)({ const Value t12521 = B12_12150; ({ const Value t12522[] = {add(x_12324, Value((w_12321 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12523[] = {({ const Value t12524[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_12163}; call(mixc16_12159, undefined, t12524, uint32_t(3)); }), Value(0.95)}; call(css12_12158, undefined, t12523, uint32_t(2)); })}; invoke(t12521, NM(231), SITE(8023), t12522, uint32_t(4)); }); });
}
}
(void)({ const Value t12525 = c2_12157; invoke(t12525, NM(38), SITE(8024), nullptr, uint32_t(0)); });
(void)({ const Value t12526 = B12_12150; ({ const Value t12527[] = {Value((num(dx_12166) - 0.06)), dh_12168, add(dw_12167, Value(0.12)), Value(0.1), ({ const Value t12528 = T4_12151; ({ const Value t12529[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12528, NM(633), SITE(8025), t12529, uint32_t(1)); }); })}; invoke(t12526, NM(214), SITE(8026), t12527, uint32_t(5)); }); });
}
} else {
{
double w_12325 = (num(dw_12167) * (1.0 - (0.8 * num(({ const Value t12530[] = {o_12177, Value(0.0), Value(1.0)}; call(G.ease3_1048, undefined, t12530, uint32_t(3)); }))))); Value D22_12326 = ({ const Value t12531 = get(R3_12152, NM(851), SITE(8027)); truthy(t12531) ? t12531 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_12327 = ({ const Value t12532 = T4_12151; ({ const Value t12533[] = {D22_12326}; invoke(t12532, NM(633), SITE(8028), t12533, uint32_t(1)); }); });
(void)({ const Value t12534 = B12_12150; ({ const Value t12535[] = {listed({listed({dx_12166, Value(0.0)}), listed({add(dx_12166, Value(w_12325)), Value((0.1 * num(o_12177)))}), listed({add(dx_12166, Value(w_12325)), Value((num(dh_12168) - (0.1 * num(o_12177))))}), listed({dx_12166, dh_12168})}), null}; invoke(t12534, NM(278), SITE(8029), t12535, uint32_t(2)); }); });
(void)({ const Value t12536 = B12_12150; ({ const Value t12537[] = {dx_12166, Value(0.0), Value(w_12325), Value(0.7), f3_12327}; invoke(t12536, NM(214), SITE(8030), t12537, uint32_t(5)); }); });
(void)({ const Value t12538 = B12_12150; ({ const Value t12539[] = {dx_12166, Value((num(dh_12168) - 0.16)), Value(w_12325), Value(0.16), f3_12327, Value(false)}; invoke(t12538, NM(214), SITE(8031), t12539, uint32_t(6)); }); });
(void)({ const Value t12540 = B12_12150; ({ const Value t12541[] = {dx_12166, Value(0.0), Value((w_12325 * 0.13)), dh_12168, f3_12327, Value(false)}; invoke(t12540, NM(214), SITE(8032), t12541, uint32_t(6)); }); });
(void)({ const Value t12542 = B12_12150; ({ const Value t12543[] = {add(dx_12166, Value((w_12325 * 0.87))), Value(0.0), Value((w_12325 * 0.13)), dh_12168, f3_12327, Value(false)}; invoke(t12542, NM(214), SITE(8033), t12543, uint32_t(6)); }); });
(void)({ const Value t12544 = B12_12150; ({ const Value t12545[] = {add(dx_12166, Value((w_12325 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12546 = T4_12151; ({ const Value t12547[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12546, NM(633), SITE(8034), t12547, uint32_t(1)); }); })}; invoke(t12544, NM(231), SITE(8035), t12545, uint32_t(4)); }); });
(void)({ const Value t12548 = B12_12150; ({ const Value t12549[] = {Value((num(dx_12166) - 0.07)), Value(0.0), Value(0.07), dh_12168, f3_12327, Value(false)}; invoke(t12548, NM(214), SITE(8036), t12549, uint32_t(6)); }); });
(void)({ const Value t12550 = B12_12150; ({ const Value t12551[] = {add(dx_12166, dw_12167), Value(0.0), Value(0.07), dh_12168, f3_12327, Value(false)}; invoke(t12550, NM(214), SITE(8037), t12551, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 31588
Value w921(const Call& c) { (void)c;   const Value S37_12909 = c.fn->held_()[0];  Value a2_12913 = c[0]; Value i_12914 = c[1]; 
return ({ const Value t14339 = a2_12913; ({ const Value t14340[] = {Value(({ double t14341 = (num(get(S37_12909, NM(7), SITE(9111))) - 3.0); (t14341 + (num(i_12914) * 3.0)); })), get(S37_12909, NM(108), SITE(9112))}; invoke(t14339, NM(918), SITE(9113), t14340, uint32_t(2)); }); });
}
// function 32044
static Sleeper g998(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_13068 = c.fn->held_()[0]; const Value a2_13070 = c.fn->held_()[1];  
while (less(get(t_13068, NM(635), SITE(9760)), Value(0.0), 1)) {
{
(void)({ const Value t15277 = ({ Value t15276 = get(a2_13070, NM(7), SITE(9761)); add(t15276, Value((num(get(a2_13070, NM(114), SITE(9762))) * 0.42))); }); set(t_13068, NM(7), t15277, SITE(9763)); t15277; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32482
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13225 = c.fn->held_()[0]; const Value i_13233 = c.fn->held_()[1]; const Value a2_13232 = c.fn->held_()[2]; const Value p_13230 = c.fn->held_()[3]; const Value d_13231 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t16267 = S37_13225; ({ const Value t16268[] = {({ double t16271 = (0.12 * num(i_13233)); add(Value(t16271), ({ const Value t16269 = S37_13225; ({ const Value t16270[] = {Value(0.0), Value(0.2)}; invoke(t16269, NM(115), SITE(10433), t16270, uint32_t(2)); }); })); })}; invoke(t16267, NM(856), SITE(10434), t16268, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16272 = a2_13232; ({ const Value t16273[] = {p_13230, d_13231}; invoke(t16272, NM(922), SITE(10435), t16273, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34304
static Sleeper g1300(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13749 = c[0]; 
Value T4_13750 = ({ const Value t20069 = get(S37_13749, NM(873), SITE(12969)); ({ const Value t20070[] = {S37_13749, get(S37_13749, NM(7), SITE(12970))}; invoke(t20069, NM(959), SITE(12971), t20070, uint32_t(2)); }); });
if (!truthy(T4_13750)) {
co_return undefined;
}
const Value t20072 = listOf(({ const Value t20071[] = {T4_13750}; call(G.seats_1113, undefined, t20071, uint32_t(1)); })); Value p_13751 = element(t20072, 0.0); Value q2_13752 = element(t20072, 1.0); Value a2_13753 = ({ const Value t20073 = S37_13749; ({ const Value t20074[] = {({ const Value t20075 = S37_13749; ({ const Value t20076[] = {TX(718), TX(672)}; invoke(t20075, NM(919), SITE(12972), t20076, uint32_t(2)); }); }), TX(12)}; invoke(t20073, NM(920), SITE(12973), t20074, uint32_t(2)); }); }); Value b_13754 = ({ const Value t20077 = S37_13749; ({ const Value t20078[] = {TX(886), TX(12)}; invoke(t20077, NM(920), SITE(12974), t20078, uint32_t(2)); }); });
(void)({ const Value t20079 = b_13754; const Value t20081 = get(t20079, NM(7), SITE(12975)); const double t20082 = (num(t20081) - 0.9); set(t20079, NM(7), Value(t20082), SITE(12976)); t20082; });
(void)(co_await Each{({ const Value t20083 = S37_13749; ({ const Value t20084[] = {({ const Value t20085 = a2_13753; ({ const Value t20086[] = {element(p_13751, 0.0), element(p_13751, 1.0)}; invoke(t20085, NM(918), SITE(12977), t20086, uint32_t(2)); }); }), ({ const Value t20087 = b_13754; ({ const Value t20088[] = {element(q2_13752, 0.0), element(q2_13752, 1.0)}; invoke(t20087, NM(918), SITE(12978), t20088, uint32_t(2)); }); })}; invoke(t20083, NM(270), SITE(12979), t20084, uint32_t(2)); }); })});
(void)({ const Value t20089 = element(p_13751, 2.0); set(a2_13753, NM(114), t20089, SITE(12980)); t20089; });
(void)({ const Value t20090 = element(q2_13752, 2.0); set(b_13754, NM(114), t20090, SITE(12981)); t20090; });
(void)({ const Value t20092 = ({ const Value t20091 = TX(754); set(a2_13753, NM(113), t20091, SITE(12982)); t20091; }); set(a2_13753, NM(458), t20092, SITE(12983)); t20092; });
(void)({ const Value t20093 = TX(753); set(a2_13753, NM(57), t20093, SITE(12984)); t20093; });
(void)({ const Value t20095 = ({ const Value t20094 = TX(866); set(b_13754, NM(113), t20094, SITE(12985)); t20094; }); set(b_13754, NM(458), t20095, SITE(12986)); t20095; });
Value off3_13755 = ({ const Value t20096 = S37_13749; ({ const Value t20097[] = {TX(753), a2_13753, Value((-19.0))}; invoke(t20096, NM(937), SITE(12987), t20097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20098 = b_13754; ({ const Value t20099[] = {TX(1010), Value(8.0)}; invoke(t20098, NM(922), SITE(12988), t20099, uint32_t(2)); }); })});
Value c2_13756 = ({ const Value t20100 = S37_13749; ({ const Value t20101[] = {TX(684), TX(9)}; invoke(t20100, NM(920), SITE(12989), t20101, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20102 = c2_13756; ({ const Value t20103[] = {add(get(T4_13750, NM(7), SITE(12990)), Value(2.4)), Value(24.0)}; invoke(t20102, NM(918), SITE(12991), t20103, uint32_t(2)); }); })});
(void)({ const double t20104 = (-1.0); set(c2_13756, NM(114), Value(t20104), SITE(12992)); t20104; });
(void)(co_await Each{({ const Value t20105 = c2_13756; ({ const Value t20106[] = {TX(974), Value(6.0)}; invoke(t20105, NM(922), SITE(12993), t20106, uint32_t(2)); }); })});
if (truthy(({ const Value t20107 = S37_13749; ({ const Value t20108[] = {Value(0.6)}; invoke(t20107, NM(221), SITE(12994), t20108, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20109 = c2_13756; ({ const Value t20110[] = {TX(973), Value(9.0)}; invoke(t20109, NM(922), SITE(12995), t20110, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20111 = c2_13756; ({ const Value t20112[] = {TX(816), Value(1.6)}; invoke(t20111, NM(922), SITE(12996), t20112, uint32_t(2)); }); })});
(void)({ const Value t20113 = S37_13749; ({ const Value t20114[] = {({ const Value t20115 = c2_13756; ({ const Value t20116[] = {Value(1.0)}; invoke(t20115, NM(924), SITE(12997), t20116, uint32_t(1)); }); })}; invoke(t20113, NM(317), SITE(12998), t20114, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20117 = b_13754; ({ const Value t20118[] = {TX(866), ({ const Value t20119 = S37_13749; ({ const Value t20120[] = {Value(12.0), Value(26.0)}; invoke(t20119, NM(115), SITE(12999), t20120, uint32_t(2)); }); })}; invoke(t20117, NM(922), SITE(13000), t20118, uint32_t(2)); }); })});
(void)call(off3_13755, undefined, nullptr, uint32_t(0));
(void)({ const Value t20121 = ({ 0.0; undefined; }); set(a2_13753, NM(57), t20121, SITE(13001)); t20121; });
(void)({ const double t20123 = ({ const double t20122 = 0.0; set(b_13754, NM(458), Value(t20122), SITE(13002)); t20122; }); set(a2_13753, NM(458), Value(t20123), SITE(13003)); t20123; });
(void)({ const Value t20124 = S37_13749; ({ const Value t20125[] = {TX(965), Value((-24.0)), b_13754}; invoke(t20124, NM(902), SITE(13004), t20125, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20126 = S37_13749; ({ const Value t20127[] = {({ const Value t20128 = a2_13753; ({ const Value t20129[] = {TX(730), Value(2.0)}; invoke(t20128, NM(922), SITE(13005), t20129, uint32_t(2)); }); }), ({ const Value t20130 = b_13754; ({ const Value t20131[] = {TX(974), Value(2.0)}; invoke(t20130, NM(922), SITE(13006), t20131, uint32_t(2)); }); })}; invoke(t20126, NM(270), SITE(13007), t20127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20132 = S37_13749; ({ const Value t20133[] = {({ const Value t20134 = a2_13753; ({ const Value t20135[] = {Value((-1.0))}; invoke(t20134, NM(924), SITE(13008), t20135, uint32_t(1)); }); }), ({ const Value t20136 = b_13754; ({ const Value t20137[] = {Value((-1.0))}; invoke(t20136, NM(924), SITE(13009), t20137, uint32_t(1)); }); })}; invoke(t20132, NM(270), SITE(13010), t20133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36409
Value w1398(const Call& c) { (void)c;     Value a2_14113 = c[0]; 
return Value(({ const double t22383 = (-1.0); set(a2_14113, NM(114), Value(t22383), SITE(14457)); t22383; }));
}
// function 36427
Value w1406(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14131 = c[0]; 
return ({ const Value t22435 = a2_14131; ({ const Value t22436[] = {Value(1.0), G.slow3_1135}; invoke(t22435, NM(924), SITE(14485), t22436, uint32_t(2)); }); });
}
// function 36815
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_14288 = c.fn->held_()[0];  Value t_14290 = c[0]; 
return Value(less(({ const Value t23242[] = {Value((num(x2_14288) - num(t_14290)))}; call(G.abs6_1142, undefined, t23242, uint32_t(1)); }), Value(1.6), 0));
}
// edge5 44294
Value f1585(Value s2_15294, double g_15295, Value r0_15267, Value r12_15268) { 
return listed({f1584(s2_15294, r0_15267, ({ Value t25397 = get(s2_15294, NM(1062), SITE(16684)); add(t25397, Value((g_15295 * num(get(s2_15294, NM(1060), SITE(16685)))))); })), ({ double t25401 = std::sqrt(({ double t25399 = (num(r12_15268) * num(r12_15268)); (t25399 - Jpow(num(({ Value t25398 = get(s2_15294, NM(639), SITE(16686)); add(t25398, Value((g_15295 * num(get(s2_15294, NM(1061), SITE(16687)))))); })), 2.0)); })); f1584(s2_15294, Value(t25401), ({ Value t25400 = get(s2_15294, NM(639), SITE(16688)); add(t25400, Value((g_15295 * num(get(s2_15294, NM(1061), SITE(16689)))))); })); })});
}
// function 44631
Value w1617(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value t_15512 = c[0]; 
Value P14_15513 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15513, t_15512, ax2_15500, undefined);
Value Y_15514 = ({ const Value t25830 = ({ const Value t25829 = get(P14_15513, NM(270), SITE(16909)); invoke(t25829, NM(637), SITE(16910), nullptr, uint32_t(0)); }); ({ const Value t25831[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25830, NM(16), SITE(16911), t25831, uint32_t(1)); }); });
return made(SHAPE(308), {f1614(t_15512, ax2_15500), listed({({ const Value t25832 = global(NM(14), SITE(16912)); ({ Arr* t25833 = array(1); spread(t25833, Y_15514); const Value t25833r = invoke(t25832, NM(287), SITE(16913), t25833->a, uint32_t(t25833->n)); keep(t25833); t25833r; }); }), ({ const Value t25834 = global(NM(14), SITE(16914)); ({ Arr* t25835 = array(1); spread(t25835, Y_15514); const Value t25835r = invoke(t25834, NM(288), SITE(16915), t25835->a, uint32_t(t25835->n)); keep(t25835); t25835r; }); })})});
}
// hatOf 44837
Value f1644(Value P14_15574, Value tone3_15575, Value d_15564) { Globals& G = *now_; 
return (truthy(P14_15574) ? ({ const Value t26214[] = {({ const Value t26215 = get(d_15564, NM(143), SITE(17274)); truthy(t26215) ? t26215 : G.HELM2_1306; })}; call(tone3_15575, undefined, t26214, uint32_t(1)); }) : ({ const Value t26216 = get(d_15564, NM(143), SITE(17275)); truthy(t26216) ? t26216 : TX(1469); }));
}
// coat_ 44944
Value f1651(Value q2_15698, double w_15699, double al_15700, Value c2_15701, Value P14_15574, Value fill_15577, Value base10_15585, Value ctx_15557, Value o_15562, Value lv_15570, Value d_15564, Value edge5_15590, Value grey_15596, Value ink_15576, double u_15583, Value sun_15579, Value lum2_15578, Value topL_15588, Value footL_15589, Value rgb10_15595) { 
if (!truthy(P14_15574)) {
return f1636(q2_15698, fill_15577, Value(w_15699), Value(al_15700), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
if (!truthy(q2_15698)) {
return undefined;
}
(void)({ const Value t26390 = base10_15585; set(ctx_15557, NM(45), t26390, SITE(17425)); t26390; });
(void)({ const Value t26392 = ({ const Value t26391 = c2_15701; truthy(t26391) ? t26391 : fill_15577; }); set(ctx_15557, NM(25), t26392, SITE(17426)); t26392; });
(void)({ const Value t26393 = ctx_15557; ({ const Value t26394[] = {q2_15698}; invoke(t26393, NM(161), SITE(17427), t26394, uint32_t(1)); }); });
{
Value m3_15702 = ({ const Value t26397 = ({ const Value t26395 = get(o_15562, NM(1034), SITE(17428)); !truthy(t26395) ? t26395 : lv_15570; }); !truthy(t26397) ? t26397 : ({ double t26396 = Jmin(3.0, (1500.0 / num(get(d_15564, NM(58), SITE(17429))))); f1548(q2_15698, d_15564, t26396, Value(((less(get(d_15564, NM(58), SITE(17430)), Value(800.0), 1) && !truthy(get(d_15564, NM(769), SITE(17431)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_15702)) {
(void)f1647(m3_15702, 1.0, ctx_15557, base10_15585, o_15562, P14_15574, sun_15579, lum2_15578);
} else {
(void)f1646(q2_15698, MISSING, ctx_15557, topL_15588, footL_15589, P14_15574, o_15562, rgb10_15595, lum2_15578, base10_15585);
}
}
(void)f1635(Value(w_15699), Value(al_15700), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26398 = edge5_15590; set(ctx_15557, NM(158), t26398, SITE(17432)); t26398; });
(void)({ const Value t26399 = ctx_15557; ({ const Value t26400[] = {q2_15698}; invoke(t26399, NM(163), SITE(17433), t26400, uint32_t(1)); }); });
return undefined;
}
// fromReport 49090
Value f1749(Value d_16919) { Globals& G = *now_; 
Value c2_16920 = ({ Value t29065; t29065 = ({ const Value t29066 = d_16919; if (t29066.none()) goto L29064; get(t29066, NM(1220), SITE(19012)); }); L29064: t29065; });
if (((!truthy(c2_16920) || !truthy(({ const Value t29067 = global(NM(1043), SITE(19013)); ({ const Value t29068[] = {get(c2_16920, NM(1221), SITE(19014))}; invoke(t29067, NM(1222), SITE(19015), t29068, uint32_t(1)); }); }))) || !truthy(({ const Value t29069 = global(NM(1043), SITE(19016)); ({ const Value t29070[] = {get(c2_16920, NM(1223), SITE(19017))}; invoke(t29069, NM(1222), SITE(19018), t29070, uint32_t(1)); }); })))) {
return null;
}
Value k_16921 = get(c2_16920, NM(1223), SITE(19019)); double i_16923 = (num(f1750(get(c2_16920, NM(1224), SITE(19020)))) * 4.0);
Value least_16924 = ({ const Value t29071 = element(made(SHAPE(327), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16921); truthy(t29071) ? t29071 : Value(0.0); }); Value rain2_16925 = ({ const Value t29072[] = {Value(Jmax(num(least_16924), ((i_16923 > 0.1) ? Jpow((i_16923 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_220, undefined, t29072, uint32_t(1)); }); Value w_16926 = f1750(get(c2_16920, NM(1247), SITE(19021))); Value see3_16927 = (truthy(({ const Value t29073 = global(NM(1043), SITE(19023)); ({ const Value t29074[] = {get(c2_16920, NM(1248), SITE(19024))}; invoke(t29073, NM(1222), SITE(19025), t29074, uint32_t(1)); }); })) ? get(c2_16920, NM(1248), SITE(19022)) : Value(20000.0));
Value fog_16928 = (((equal(k_16921, Value(45.0)) || equal(k_16921, Value(48.0))) || less(see3_16927, Value(1000.0), 0)) ? ({ const Value t29075[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16927)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_220, undefined, t29075, uint32_t(1)); }) : Value(((less(see3_16927, Value(5000.0), 0) && less(rain2_16925, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16929 = (num(f1750(get(c2_16920, NM(1249), SITE(19026)))) / 100.0); double lo_16930 = (truthy(({ const Value t29076 = global(NM(1043), SITE(19028)); ({ const Value t29077[] = {get(c2_16920, NM(1250), SITE(19029))}; invoke(t29076, NM(1222), SITE(19030), t29077, uint32_t(1)); }); })) ? (num(get(c2_16920, NM(1250), SITE(19027))) / 100.0) : cc_16929); double mi_16931 = (num(f1750(get(c2_16920, NM(1251), SITE(19031)))) / 100.0); double hi_16932 = (num(f1750(get(c2_16920, NM(1252), SITE(19032)))) / 100.0); double open11_16933 = (1.0 - Jmax(lo_16930, (0.8 * mi_16931)));
return made(SHAPE(328), {Value(lo_16930), Value(mi_16931), Value(hi_16932), ({ const Value t29078[] = {Value(((1.1 * open11_16933) + 0.1))}; call(G.clamp4_220, undefined, t29078, uint32_t(1)); }), ({ const Value t29079[] = {Value(((1.15 * open11_16933) + 0.08))}; call(G.clamp4_220, undefined, t29079, uint32_t(1)); }), Value(cc_16929), rain2_16925, Value(((equal(k_16921, Value(96.0)) || equal(k_16921, Value(99.0))) ? 0.6 : 0.0)), fog_16928, w_16926, ({ const Value t29080[] = {Value(((num(f1750(get(c2_16920, NM(1259), SITE(19033)))) - num(w_16926)) / 10.0))}; call(G.clamp4_220, undefined, t29080, uint32_t(1)); }), Value(({ Value t29081 = f1750(get(c2_16920, NM(1260), SITE(19034))); (num(t29081) * G.RAD5_1439); })), Value((less(k_16921, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16920, NM(1221), SITE(19035)), f1750(get(d_16919, NM(1257), SITE(19036))), (less(see3_16927, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29082[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16927)))) / 2.6))}; call(G.clamp4_220, undefined, t29082, uint32_t(1)); })), k_16921});
}
// tuft3 52665
Value f1832(Value p_17478, Value x_17479, Value y_17480, Value k_17481, bool light4_17482, Value o_17356, Value c2_17357) { Globals& G = *now_; 
double N8_17483 = (2.0 + double(i32((num(get(p_17478, NM(356), SITE(19594))) * 4.0)) | i32(0.0)));
{ double g_17484 = 0.0;
for (; (g_17484 < N8_17483); (g_17484 = (g_17484 + 1.0))) {
{
if (!(less(({ const Value t30219[] = {get(p_17478, NM(110), SITE(19595)), Value((60.0 + g_17484))}; call(G.hash_224, undefined, t30219, uint32_t(2)); }), Value(0.45), 0) == light4_17482)) {
continue;
}
Value X_17485 = add(x_17479, Value((((num(({ const Value t30220[] = {get(p_17478, NM(110), SITE(19596)), Value((64.0 + g_17484))}; call(G.hash_224, undefined, t30220, uint32_t(2)); })) - 0.5) * 5.0) * num(k_17481)))); Value Y_17486 = add(y_17480, Value((((num(({ const Value t30221[] = {get(p_17478, NM(110), SITE(19597)), Value((68.0 + g_17484))}; call(G.hash_224, undefined, t30221, uint32_t(2)); })) - 0.5) * 0.9) * num(k_17481)))); double h4_17487 = (({ Value t30223 = get(o_17356, NM(1001), SITE(19598)); (num(t30223) * (0.6 + (0.7 * num(({ const Value t30222[] = {get(p_17478, NM(110), SITE(19599)), Value((72.0 + g_17484))}; call(G.hash_224, undefined, t30222, uint32_t(2)); }))))); }) * num(k_17481));
if ((h4_17487 < 1.4)) {
continue;
}
{ double e_17488 = (-1.0);
for (; (e_17488 <= 1.0); (e_17488 = (e_17488 + 1.0))) {
{
double w_17489 = (h4_17487 * 0.17);
(void)({ const Value t30225 = c2_17357; ({ const Value t30226[] = {Value((num(add(X_17485, Value(((e_17488 * w_17489) * 1.2)))) - w_17489)), Y_17486}; invoke(t30225, NM(166), SITE(19600), t30226, uint32_t(2)); }); });
(void)({ const Value t30227 = c2_17357; ({ const Value t30228[] = {({ Value t30229 = add(X_17485, Value(((e_17488 * h4_17487) * 0.5))); add(t30229, Value((num(get(o_17356, NM(639), SITE(19601))) * h4_17487))); }), Value((num(Y_17486) - (h4_17487 * (1.0 - ({ double t30230 = (0.25 * e_17488); (t30230 * e_17488); })))))}; invoke(t30227, NM(165), SITE(19602), t30228, uint32_t(2)); }); });
(void)({ const Value t30231 = c2_17357; ({ const Value t30232[] = {add(add(X_17485, Value(((e_17488 * w_17489) * 1.2))), Value(w_17489)), Y_17486}; invoke(t30231, NM(165), SITE(19603), t30232, uint32_t(2)); }); });
(void)({ const Value t30233 = c2_17357; invoke(t30233, NM(164), SITE(19604), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 52681
Value w1833(const Call& c) { (void)c;   const Value o_17356 = c.fn->held_()[0]; const Value c2_17357 = c.fn->held_()[1];  Value p_17490 = c[0]; Value x_17491 = c[1]; Value y_17492 = c[2]; Value k_17493 = c[3]; 
if ((equal(get(p_17490, NM(135), SITE(19605)), TX(1742)) || equal(get(p_17490, NM(135), SITE(19606)), TX(153)))) {
(void)f1832(p_17490, x_17491, y_17492, k_17493, false, o_17356, c2_17357);
}
return undefined;
}
// function 53102
Value w1866(const Call& c) { (void)c;   const Value z_17691 = c.fn->held_()[0]; const Value w_17692 = c.fn->held_()[1]; const Value noise3_17664 = c.fn->held_()[2]; const Value sd_17668 = c.fn->held_()[3];  Value X_17695 = c[0]; 
return ({ Value t30614 = add(z_17691, w_17692); add(t30614, Value((0.16 * num(({ const Value t30613[] = {sd_17668, Value((1750.0 + double(i32(num(z_17691)) | i32(0.0)))), Value((num(X_17695) / 19.0))}; call(noise3_17664, undefined, t30613, uint32_t(3)); }))))); });
}
// function 53873
Value w1950(const Call& c) { (void)c;   const Value M1_18143 = c.fn->held_()[0]; const double grey_18121 = num(c.fn->held_()[1]); const Value land_18145 = c.fn->held_()[2]; const Value dusty2_18123 = c.fn->held_()[3]; const Value share__18130 = c.fn->held_()[4];  Value o_18281 = c[0]; 
return f1948(o_18281, M1_18143, grey_18121, land_18145, dusty2_18123, share__18130);
}
// lo 55952
Value f2005(double X_19093, Box* land_18585, double n3_19077, Box* f3_18588, double dx2_19088) { 
return ({ Value t34066 = get(element(get(land_18585->v, NM(611), SITE(22003)), (n3_19077 + 1.0)), NM(182), SITE(22004)); element(t34066, ({ const Value t34064 = land_18585->v; ({ const Value t34065[] = {Value((n3_19077 + 1.0)), f3_18588->v, Value(Jround((X_19093 / dx2_19088)))}; invoke(t34064, NM(1380), SITE(22005), t34065, uint32_t(3)); }); })); });
}
// inner2 56509
Value f2045(Value l_19426, Value name_19427, Value paint4_19428, Value leaf4_19429, Value z_19430, double crisp_19431, Box* c2_18567, Box* L3_18624, Box* airy2_18664, Box* WX_18625, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
double s0_19433 = f2046(0.0, l_19426);
{ double i_19446 = 5.0;
for (; ({ double t34963 = i_19446; less(Value(t34963), lengthOf(l_19426, SITE(22510)), 0); }); (void)(i_19446 = (i_19446 + 5.0))) {
if (!(f2046(i_19446, l_19426) == s0_19433)) {
{
Value parts4_19447 = construct(global(NM(396), SITE(22511)), nullptr, uint32_t(0));
{ double e_19448 = 0.0;
for (; ({ double t34965 = e_19448; less(Value(t34965), lengthOf(l_19426, SITE(22512)), 0); }); (void)(e_19448 = (e_19448 + 5.0))) {
{
double k3_19449 = f2046(e_19448, l_19426);
if ((k3_19449 > 0.0)) {
(void)({ const Value t34973 = ({ const Value t34972 = ({ const Value t34966 = parts4_19447; ({ const Value t34967[] = {Value(k3_19449)}; invoke(t34966, NM(176), SITE(22513), t34967, uint32_t(1)); }); }); truthy(t34972) ? t34972 : ({ const Value t34970 = ({ const Value t34968 = parts4_19447; ({ const Value t34969[] = {Value(k3_19449), Value(array())}; invoke(t34968, NM(179), SITE(22514), t34969, uint32_t(2)); }); }); ({ const Value t34971[] = {Value(k3_19449)}; invoke(t34970, NM(176), SITE(22515), t34971, uint32_t(1)); }); }); }); ({ const Value t34974[] = {element(l_19426, e_19448), element(l_19426, (e_19448 + 1.0)), element(l_19426, (e_19448 + 2.0)), element(l_19426, (e_19448 + 3.0)), element(l_19426, (e_19448 + 4.0))}; invoke(t34973, NM(2), SITE(22516), t34974, uint32_t(5)); }); });
}
}
} }
for (Walk t34975(({ const Value t34976 = parts4_19447; invoke(t34976, NM(1296), SITE(22517), nullptr, uint32_t(0)); })); t34975.next();) { Value p_19450 = t34975.now();
(void)f2045(p_19450, name_19427, paint4_19428, leaf4_19429, z_19430, crisp_19431, c2_18567, L3_18624, airy2_18664, WX_18625, st4_18570, here3_18595);
}
return undefined;
}
}
} }
Value P15_19434 = ({ const Value t34977 = global(NM(50), SITE(22518)); ({ const Value t34978[] = {c2_18567->v}; invoke(t34977, NM(1423), SITE(22519), t34978, uint32_t(1)); }); }); Value move__19435 = ({ const Value t34979 = get(P15_19434, NM(166), SITE(22520)); truthy(t34979) ? t34979 : get(c2_18567->v, NM(166), SITE(22521)); }); Value line_2_19436 = ({ const Value t34980 = get(P15_19434, NM(165), SITE(22522)); truthy(t34980) ? t34980 : get(c2_18567->v, NM(165), SITE(22523)); });
double day17_19437 = (0.28 + (0.72 * num(get(L3_18624->v, NM(263), SITE(22524))))); double k2_19438 = (less(get(L3_18624->v, NM(84), SITE(22525)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_19439 = ({ const Value t34981[] = {Value((0.45 + (0.55 * ({ Value t34983 = get(L3_18624->v, NM(262), SITE(22526)); Jmax(num(t34983), ({ const double t34982 = (0.7 * num(get(L3_18624->v, NM(282), SITE(22527)))); truthy(t34982) ? t34982 : 0.0; })); }))))}; call(G.clamp4_220, undefined, t34981, uint32_t(1)); }); Value big4_19441 = ({ const Value t34984 = l_19426; ({ const Value t34985[] = {Value(function(w2048, "", 3, {l_19426}, 2)), Value(0.0)}; invoke(t34984, NM(498), SITE(22528), t34985, uint32_t(2)); }); }); double A4_19442 = ({ double t34986 = ((crisp_19431 * num(f2047(big4_19441))) * day17_19437); (t34986 * (1.0 - f2234(z_19430, st4_18570, here3_18595))); });
if ((A4_19442 < 0.03)) {
return undefined;
}

if (((crisp_19431 * num(f2047(big4_19441))) <= 0.85)) {
(void)({ Value t34987 = Value(function(w2051, "", 1, {}, 2)); f2049(t34987, paint4_19428, (crisp_19431 * num(f2047(big4_19441))), 22.0, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
} else {
{
(void)({ Value t34990 = c2_18567->v; ({ const Value t34989 = ({ const Value t34988[] = {paint4_19428, Value((crisp_19431 * num(f2047(big4_19441))))}; call(G.css2_1625, undefined, t34988, uint32_t(2)); }); set(t34990, NM(25), t34989, SITE(22529)); t34989; }); });
{ Box* i_19470 = box(Value(0.0));
for (bool t34991 = false;; t34991 = true) { if (t34991) { i_19470 = box(i_19470->v); (void)(i_19470->v = add(i_19470->v, Value(5.0)));
 } if (!({ Value t34992 = i_19470->v; less(t34992, lengthOf(l_19426, SITE(22530)), 0); })) break;
{
Value T5_19471 = element(l_19426, add(i_19470->v, Value(3.0))); Value X_19472 = element(l_19426, add(i_19470->v, Value(1.0))); Value Y2_19473 = element(l_19426, add(i_19470->v, Value(2.0))); Value w2_19474 = ({ const Value t34993[] = {name_19427, element(l_19426, i_19470->v)}; call(G.workOf_376, undefined, t34993, uint32_t(2)); });
if ((!truthy(w2_19474) || !truthy(lengthOf(get(w2_19474, NM(206), SITE(22531)), SITE(22532))))) {
continue;
}
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34994 = WX_18625->v; ({ const Value t34995[] = {X_19472, element(l_19426, add(i_19470->v, Value(4.0))), name_19427}; invoke(t34994, NM(438), SITE(22533), t34995, uint32_t(3)); }); }));
}
const Value t34999 = listOf(({ const Value t34997 = w2_19474; Value t34996 = get(t34997, NM(82), SITE(22534)); if (!truthy(t34996)) { t34996 = ({ const Value t34998 = Value(function(w2052, "", 0, {l_19426, Value(reinterpret_cast<uint64_t>(i_19470), 0)}, 2)); call(t34998, undefined, nullptr, uint32_t(0)); }); set(t34997, NM(82), t34996, SITE(22535)); } t34996; })); Value a2_19475 = element(t34999, 0.0); Value b_19476 = element(t34999, 1.0); Value d_19477 = element(t34999, 2.0); Value e_19478 = element(t34999, 3.0);
(void)({ const Value t35000 = c2_18567->v; invoke(t35000, NM(159), SITE(22536), nullptr, uint32_t(0)); });
for (Walk t35001(get(w2_19474, NM(206), SITE(22537))); t35001.next();) { Value q2_19486 = t35001.now();
{ double o_19487 = 0.0;
for (; ({ double t35003 = o_19487; less(Value(t35003), lengthOf(q2_19486, SITE(22538)), 0); }); (o_19487 = (o_19487 + 1.0))) {
{
Value y_19488 = element(element(q2_19486, o_19487), 1.0); Value x_19489 = add(X_19472, Value((num(({ Value t35004 = element(element(q2_19486, o_19487), 0.0); add(t35004, Value(((num(G.BEND_1738) * num(y_19488)) * num(y_19488)))); })) * num(T5_19471))));
if (truthy(o_19487)) { (void)({ const Value t35005 = c2_18567->v; ({ const Value t35006[] = {x_19489, Value((num(Y2_19473) - (num(y_19488) * num(T5_19471))))}; invoke(t35005, NM(165), SITE(22539), t35006, uint32_t(2)); }); });
 } else { (void)({ const Value t35007 = c2_18567->v; ({ const Value t35008[] = {x_19489, Value((num(Y2_19473) - (num(y_19488) * num(T5_19471))))}; invoke(t35007, NM(166), SITE(22540), t35008, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t35009[] = {add(X_19472, Value((num(a2_19475) * num(T5_19471)))), Value((num(Y2_19473) - (num(e_19478) * num(T5_19471)))), add(X_19472, Value((num(b_19476) * num(T5_19471)))), Value((num(Y2_19473) - (num(d_19477) * num(T5_19471)))), Value(function(w2053, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.partOf_437, undefined, t35009, uint32_t(5)); });
}
} }
}
}
(void)({ Value t35011 = Value(function(w2054, "", 1, {}, 2)); f2049(t35011, ({ const Value t35010[] = {paint4_19428, G.BLACK7_1702, Value(0.36)}; call(G.mixc2_1626, undefined, t35010, uint32_t(3)); }), (0.6 * A4_19442), MISSING, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
Value light4_19444 = ({ const Value t35012[] = {paint4_19428, ({ const Value t35013[] = {({ const Value t35014 = L3_18624->v; ({ const Value t35015[] = {leaf4_19429}; invoke(t35014, NM(204), SITE(22541), t35015, uint32_t(1)); }); }), get(L3_18624->v, NM(231), SITE(22542)), Value(0.22)}; call(G.mixc2_1626, undefined, t35013, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1626, undefined, t35012, uint32_t(3)); });
(void)({ Value t35016 = Value(function(w2055, "", 1, {Value(k2_19438)}, 2)); f2049(t35016, light4_19444, ((0.72 * A4_19442) * num(sun_19439)), MISSING, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
(void)({ Value t35017 = Value(function(w2056, "", 1, {Value(k2_19438)}, 2)); f2049(t35017, light4_19444, ((0.8 * A4_19442) * num(sun_19439)), 44.0, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
(void)({ Value t35019 = Value(function(w2057, "", 1, {}, 2)); f2049(t35019, ({ const Value t35018[] = {paint4_19428, G.BLACK7_1702, Value(0.72)}; call(G.mixc2_1626, undefined, t35018, uint32_t(3)); }), (0.6 * A4_19442), 34.0, c2_18567, l_19426, name_19427, WX_18625, line_2_19436, move__19435); });
return undefined;
}
// wires 56604
Value f2059(double z_19516, bool pole2_19517, Value world_18569, Box* s2_18590, Box* right_18602, Box* carX_18598, Box* dz_18580, Box* f3_18588, Value box10_18568, Box* tone3_18666, Box* L3_18624, Box* airy2_18664, Box* smear_18667, Value st4_18570, Box* PX_18603, Box* RG_18581, Box* land_18585, Box* PY_18604, Box* c2_18567, Box* ground5_18659, Box* here3_18595, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (truthy(get(get(world_18569, NM(78), SITE(22576)), NM(848), SITE(22577)))) {
return undefined;
}
Value w0_19518 = ({ const Value t35081 = world_18569; ({ const Value t35082[] = {s2_18590->v}; invoke(t35081, NM(408), SITE(22578), t35082, uint32_t(1)); }); }); Value w1_19519 = ({ const Value t35083 = world_18569; ({ const Value t35084[] = {add(s2_18590->v, Value((({ double t35085 = (num(right_18602->v) - num(carX_18598->v)); (t35085 * num(add(Value(z_19516), dz_18580->v))); }) / num(f3_18588->v))))}; invoke(t35083, NM(408), SITE(22579), t35084, uint32_t(1)); }); }); Value use_19520 = ({ const Value t35086 = listed({w0_19518, w1_19519}); ({ const Value t35087[] = {Value(function(w2060, "", 1, {Value(pole2_19517)}, 2))}; invoke(t35086, NM(355), SITE(22580), t35087, uint32_t(1)); }); });
if (!truthy(use_19520)) {
return undefined;
}
double gap3_19521 = (pole2_19517 ? 46.0 : 300.0); double m3_19522 = (num(f3_18588->v) / num(add(Value(z_19516), dz_18580->v))); double tall2_19523 = (pole2_19517 ? 8.5 : 44.0); double i0_19524 = (std::floor(((num(s2_18590->v) - ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(22581)))) / m3_19522)) / gap3_19521)) - 1.0); double i1_19525 = (std::ceil((num(add(s2_18590->v, Value(((num(right_18602->v) - num(carX_18598->v)) / m3_19522)))) / gap3_19521)) + 1.0); Value col_19526 = ({ const Value t35088[] = {({ const Value t35089[] = {({ const Value t35090[] = {f2236(Value(z_19516), ({ const Value t35091 = L3_18624->v; ({ const Value t35092[] = {(pole2_19517 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t35091, NM(267), SITE(22582), t35092, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22583)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22584))))))}; call(G.mixc2_1626, undefined, t35090, uint32_t(3)); }), get(L3_18624->v, NM(274), SITE(22585)), Value((f2234(Value(z_19516), st4_18570, here3_18595) * 0.5))}; call(G.mixc2_1626, undefined, t35089, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t35093[] = {Value(((num(smear_18667->v) * m3_19522) / 10.0))}; call(G.clamp4_220, undefined, t35093, uint32_t(1)); }))))))}; call(G.css2_1625, undefined, t35088, uint32_t(2)); });

(void)({ const Value t35094 = col_19526; set(c2_18567->v, NM(158), t35094, SITE(22586)); t35094; });
(void)({ const double t35095 = (pole2_19517 ? 1.1 : 0.8); set(c2_18567->v, NM(162), Value(t35095), SITE(22587)); t35095; });
{ double i_19538 = i0_19524; Value o_19539 = f2062((i0_19524 - 1.0), world_18569, gap3_19521, PX_18603, z_19516, RG_18581, st4_18570, land_18585, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, pole2_19517, yh_18600, H0_18597); Value a2_19540 = f2062(i0_19524, world_18569, gap3_19521, PX_18603, z_19516, RG_18581, st4_18570, land_18585, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, pole2_19517, yh_18600, H0_18597); Value b_19541 = undefined;
for (; (i_19538 < i1_19525); (i_19538 = (i_19538 + 1.0)), (void)(o_19539 = a2_19540), (void)(a2_19540 = b_19541)) {
{
(void)(b_19541 = f2062((i_19538 + 1.0), world_18569, gap3_19521, PX_18603, z_19516, RG_18581, st4_18570, land_18585, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, pole2_19517, yh_18600, H0_18597));
if ((!truthy(element(a2_19540, 3.0)) || (!truthy(element(o_19539, 3.0)) && !truthy(element(b_19541, 3.0))))) {
continue;
}
double A4_19542 = (tall2_19523 * m3_19522);
(void)({ const Value t35097 = c2_18567->v; invoke(t35097, NM(159), SITE(22588), nullptr, uint32_t(0)); });
if (pole2_19517) {
{
(void)({ const Value t35098 = c2_18567->v; ({ const Value t35099[] = {element(a2_19540, 0.0), element(a2_19540, 1.0)}; invoke(t35098, NM(166), SITE(22589), t35099, uint32_t(2)); }); });
(void)({ const Value t35100 = c2_18567->v; ({ const Value t35101[] = {element(a2_19540, 0.0), Value((num(element(a2_19540, 1.0)) - A4_19542))}; invoke(t35100, NM(165), SITE(22590), t35101, uint32_t(2)); }); });
(void)({ const Value t35102 = c2_18567->v; ({ const Value t35103[] = {Value((num(element(a2_19540, 0.0)) - 3.5)), Value((num(element(a2_19540, 1.0)) - (A4_19542 * 0.93)))}; invoke(t35102, NM(166), SITE(22591), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_18567->v; ({ const Value t35105[] = {add(element(a2_19540, 0.0), Value(3.5)), Value((num(element(a2_19540, 1.0)) - (A4_19542 * 0.93)))}; invoke(t35104, NM(165), SITE(22592), t35105, uint32_t(2)); }); });
}
} else {
{
double u_19543 = (A4_19542 / 44.0);
(void)({ const Value t35106 = c2_18567->v; ({ const Value t35107[] = {Value((num(element(a2_19540, 0.0)) - (3.4 * u_19543))), add(element(a2_19540, 1.0), Value(2.0))}; invoke(t35106, NM(166), SITE(22593), t35107, uint32_t(2)); }); });
(void)({ const Value t35108 = c2_18567->v; ({ const Value t35109[] = {Value((num(element(a2_19540, 0.0)) - (0.7 * u_19543))), Value((num(element(a2_19540, 1.0)) - (30.0 * u_19543)))}; invoke(t35108, NM(165), SITE(22594), t35109, uint32_t(2)); }); });
(void)({ const Value t35110 = c2_18567->v; ({ const Value t35111[] = {element(a2_19540, 0.0), Value((num(element(a2_19540, 1.0)) - (44.0 * u_19543)))}; invoke(t35110, NM(165), SITE(22595), t35111, uint32_t(2)); }); });
(void)({ const Value t35112 = c2_18567->v; ({ const Value t35113[] = {add(element(a2_19540, 0.0), Value((0.7 * u_19543))), Value((num(element(a2_19540, 1.0)) - (30.0 * u_19543)))}; invoke(t35112, NM(165), SITE(22596), t35113, uint32_t(2)); }); });
(void)({ const Value t35114 = c2_18567->v; ({ const Value t35115[] = {add(element(a2_19540, 0.0), Value((3.4 * u_19543))), add(element(a2_19540, 1.0), Value(2.0))}; invoke(t35114, NM(165), SITE(22597), t35115, uint32_t(2)); }); });
for (Walk t35116(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t35116.next();) { const Value t35117 = listOf(t35116.now()); Value y_19544 = element(t35117, 0.0); Value q2_19545 = element(t35117, 1.0);
{
(void)({ const Value t35118 = c2_18567->v; ({ const Value t35119[] = {Value(({ Value t35120 = element(a2_19540, 0.0); (num(t35120) - (num(q2_19545) * u_19543)); })), Value(({ Value t35121 = element(a2_19540, 1.0); (num(t35121) - (num(y_19544) * u_19543)); }))}; invoke(t35118, NM(166), SITE(22598), t35119, uint32_t(2)); }); });
(void)({ const Value t35122 = c2_18567->v; ({ const Value t35123[] = {({ Value t35124 = element(a2_19540, 0.0); add(t35124, Value((num(q2_19545) * u_19543))); }), Value(({ Value t35125 = element(a2_19540, 1.0); (num(t35125) - (num(y_19544) * u_19543)); }))}; invoke(t35122, NM(165), SITE(22599), t35123, uint32_t(2)); }); });
}
}
{ double e_19546 = 0.0;
for (; (e_19546 < 4.0); (e_19546 = (e_19546 + 1.0))) {
{
double y02_19547 = (e_19546 * 7.4); double y12_19548 = (y02_19547 + 7.4);
(void)({ const Value t35127 = c2_18567->v; ({ const Value t35128[] = {Value(({ Value t35129 = element(a2_19540, 0.0); (num(t35129) - (f2063(y02_19547) * u_19543)); })), Value((num(element(a2_19540, 1.0)) - (y02_19547 * u_19543)))}; invoke(t35127, NM(166), SITE(22600), t35128, uint32_t(2)); }); });
(void)({ const Value t35130 = c2_18567->v; ({ const Value t35131[] = {({ Value t35132 = element(a2_19540, 0.0); add(t35132, Value((f2063(y12_19548) * u_19543))); }), Value((num(element(a2_19540, 1.0)) - (y12_19548 * u_19543)))}; invoke(t35130, NM(165), SITE(22601), t35131, uint32_t(2)); }); });
(void)({ const Value t35133 = c2_18567->v; ({ const Value t35134[] = {({ Value t35135 = element(a2_19540, 0.0); add(t35135, Value((f2063(y02_19547) * u_19543))); }), Value((num(element(a2_19540, 1.0)) - (y02_19547 * u_19543)))}; invoke(t35133, NM(166), SITE(22602), t35134, uint32_t(2)); }); });
(void)({ const Value t35136 = c2_18567->v; ({ const Value t35137[] = {Value(({ Value t35138 = element(a2_19540, 0.0); (num(t35138) - (f2063(y12_19548) * u_19543)); })), Value((num(element(a2_19540, 1.0)) - (y12_19548 * u_19543)))}; invoke(t35136, NM(165), SITE(22603), t35137, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t35139 = c2_18567->v; invoke(t35139, NM(163), SITE(22604), nullptr, uint32_t(0)); });
if (!truthy(element(b_19541, 3.0))) {
continue;
}
(void)({ const Value t35140 = c2_18567->v; invoke(t35140, NM(31), SITE(22605), nullptr, uint32_t(0)); });
(void)({ const double t35141 = 0.55; set(c2_18567->v, NM(45), Value(t35141), SITE(22606)); t35141; });
(void)({ const double t35142 = 0.7; set(c2_18567->v, NM(162), Value(t35142), SITE(22607)); t35142; });
(void)({ const Value t35143 = c2_18567->v; invoke(t35143, NM(159), SITE(22608), nullptr, uint32_t(0)); });
for (Walk t35144((pole2_19517 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t35144.next();) { Value y_19551 = t35144.now();
{
double sag_19552 = ((pole2_19517 ? 0.5 : 7.5) * m3_19522); double ya_19553 = ({ Value t35145 = element(a2_19540, 1.0); (num(t35145) - (A4_19542 * num(y_19551))); }); double yb_19554 = ({ Value t35146 = element(b_19541, 1.0); (num(t35146) - (A4_19542 * num(y_19551))); });
(void)({ const Value t35147 = c2_18567->v; ({ const Value t35148[] = {element(a2_19540, 0.0), Value(ya_19553)}; invoke(t35147, NM(166), SITE(22609), t35148, uint32_t(2)); }); });
(void)({ const Value t35149 = c2_18567->v; ({ const Value t35150[] = {Value((num(({ Value t35151 = element(a2_19540, 0.0); add(t35151, element(b_19541, 0.0)); })) / 2.0)), Value((((ya_19553 + yb_19554) / 2.0) + (2.0 * sag_19552))), element(b_19541, 0.0), Value(yb_19554)}; invoke(t35149, NM(212), SITE(22610), t35150, uint32_t(4)); }); });
}
}
(void)({ const Value t35152 = c2_18567->v; invoke(t35152, NM(163), SITE(22611), nullptr, uint32_t(0)); });
(void)({ const Value t35153 = c2_18567->v; invoke(t35153, NM(38), SITE(22612), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// w2 57055
double f2076(double k2_19703, double m3_19562) { 
return ((3.4 - (2.5 * k2_19703)) * m3_19562);
}
// little 57219
Value f2087(Value q2_19765, Box* rests_18571, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* land_18585, Box* line8_18662, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Box* c2_18567, Box* SOFT8_18627, Box* herd_18775, Box* time_18582, Box* here3_18595, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* white2_18618, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* RG_18581, Box* v_18577, Box* s2_18590, Box* frost_18656, Box* LEAFS2_18651, Box* stroll2_18772, Value st4_18570, Box* carX_18598, Box* yh_18600, Box* H0_18597, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* note2_18671, Box* gone__18583, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { 
(void)(rests_18571->v = ({ const Value t36003 = get(q2_19765, NM(1384), SITE(23090)); truthy(t36003) ? t36003 : Value(0.0); }));
{ Finally fin_36004([&] {
(void)(rests_18571->v = Value(0.0));
});
{
(void)f2088(q2_19765, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, rests_18571, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
}
return undefined;
}
// field4 57239
Value f2093(Value X2_19794, Value z_19767, Value world_18569, Box* land_18585) { 
return (less(z_19767, Value(52.0), 0) ? ({ const Value t36234 = world_18569; ({ const Value t36235[] = {X2_19794}; invoke(t36234, NM(40), SITE(23232), t36235, uint32_t(1)); }); }) : ({ const Value t36236 = land_18585->v; ({ const Value t36237[] = {X2_19794, z_19767}; invoke(t36236, NM(53), SITE(23233), t36237, uint32_t(2)); }); }));
}
Value w2093(const Call& c) { (void)c; const Value z_19767 = c.fn->held_()[0]; const Value world_18569 = c.fn->held_()[1]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2093(c[0], z_19767, world_18569, land_18585)); }
// function 59003
Value w2330(const Call& c) { (void)c;   const Value T5_21173 = c.fn->held_()[0]; const double y_21165 = num(c.fn->held_()[1]); const double up6_21175 = num(c.fn->held_()[2]);  Value a2_21197 = c[0]; 
return ({ const Value t39073 = listed({get(T5_21173, NM(224), SITE(24947)), get(T5_21173, NM(225), SITE(24948))}); ({ const Value t39074[] = {Value(function(w2331, "", 1, {Value(y_21165), Value(up6_21175), a2_21197}, 2))}; invoke(t39073, NM(16), SITE(24949), t39074, uint32_t(1)); }); });
}
// path4 73597
Value f2759(double up6_24154, Value c2_24146, Value N8_24137, Value i0_24136, Value dx_24139, Value x02_24138, Value SP_24140, Value Y_24141, double m3_24149, Value K_24133) { 
bool p_24155 = false;
(void)({ const Value t45286 = c2_24146; invoke(t45286, NM(159), SITE(28870), nullptr, uint32_t(0)); });
{ double i_24156 = 0.0;
for (; less(Value(i_24156), N8_24137, 0); (i_24156 = (i_24156 + 1.0))) {
{
if (!f2757((num(add(i0_24136, Value(i_24156))) * num(dx_24139)), K_24133)) {
{
(void)(p_24155 = false);
continue;
}
}
(void)({ const Value t45288 = c2_24146; const Value t45289 = element(t45288, (p_24155 ? TX(102) : TX(103))); ({ const Value t45290[] = {add(x02_24138, Value((i_24156 * num(SP_24140)))), Value((num(element(Y_24141, i_24156)) - (up6_24154 * m3_24149)))}; call(t45289, t45288, t45290, uint32_t(2)); }); });
(void)(p_24155 = true);
}
} }
return undefined;
}
// r 75554
Value f2788(Value e_24501, Value sd_24480, Value z_24468, Box* i_24492) { Globals& G = *now_; 
return ({ const Value t46087[] = {sd_24480, add(add(Value(2310.0), z_24468), e_24501), i_24492->v}; call(G.hash_224, undefined, t46087, uint32_t(3)); });
}
Value w2788(const Call& c) { (void)c; const Value sd_24480 = c.fn->held_()[0]; const Value z_24468 = c.fn->held_()[1]; Box* i_24492 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2788(c[0], sd_24480, z_24468, i_24492)); }
// function 77296
Value w2841(const Call& c) { (void)c;   const Value world_24967 = c.fn->held_()[0]; const Value K_24954 = c.fn->held_()[1];  Value q2_24983 = c[0]; 
return Value((less(f2840(q2_24983, world_24967, K_24954), Value(6000.0), 0) ? 1.0 : 0.0));
}
// tower4 85941
Value f2986(Value K_26363, Value P14_26364, double i_26365, double w_26366, double fl_26367) { Globals& G = *now_; 
const Value t50079 = K_26363; needObject(t50079); Value c2_26368 = get(t50079, NM(128), SITE(31439)); Value L3_26369 = get(t50079, NM(171), SITE(31440)); Value mat5_26371 = ({ const Value t50080[] = {K_26363}; call(G.near6_2235, undefined, t50080, uint32_t(1)); }); double F6_26372 = 3.25; double form2_26373 = double(i32((num(f2987(1.0, i_26365)) * 4.0)) | i32(0.0)); double y02_26374 = 8.0; double H6_26375 = (y02_26374 + (fl_26367 * F6_26372)); Value wall4_26376 = ({ const Value t50081[] = {((form2_26373 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t50082 = G.PASTEL_2469; element(t50082, double(i32((num(f2987(2.0, i_26365)) * 8.0)) | i32(0.0))); }))}; call(mat5_26371, undefined, t50081, uint32_t(1)); }); Value pale2_26377 = ({ const Value t50083[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26371, undefined, t50083, uint32_t(1)); }); Value glassy_26378 = ({ const Value t50084 = K_26363; ({ const Value t50085[] = {({ const Value t50086 = K_26363; ({ const Value t50087[] = {({ const Value t50088 = K_26363; ({ const Value t50089[] = {({ const Value t50090 = L3_26369; ({ const Value t50091[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t50090, NM(267), SITE(31441), t50091, uint32_t(1)); }); }), get(L3_26369, NM(274), SITE(31442)), Value(0.28)}; invoke(t50088, NM(234), SITE(31443), t50089, uint32_t(3)); }); }), get(L3_26369, NM(78), SITE(31444)), Value(0.1)}; invoke(t50086, NM(234), SITE(31445), t50087, uint32_t(3)); }); })}; invoke(t50084, NM(233), SITE(31446), t50085, uint32_t(1)); }); }); Value col_26379 = ({ Value t50093 = G.NEON3_2233; element(t50093, ({ Value t50092 = listed({TX(2065), TX(2067), TX(2066), TX(2068)}); element(t50092, double(i32((num(f2987(3.0, i_26365)) * 4.0)) | i32(0.0))); })); }); bool big3_26380 = less(get(P14_26364, NM(235), SITE(31447)), Value(2.4), 1);
(void)({ const Value t50094 = P14_26364; ({ const Value t50095[] = {Value((-1.6)), Value((-1.5)), Value((w_26366 + 3.2)), Value((y02_26374 + 1.5)), ({ const Value t50096[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26371, undefined, t50096, uint32_t(1)); })}; invoke(t50094, NM(82), SITE(31448), t50095, uint32_t(5)); }); });
(void)({ const Value t50097 = P14_26364; ({ const Value t50098[] = {Value(0.6), Value(0.4), Value((w_26366 - 1.2)), Value(4.0), ({ const Value t50099 = K_26363; ({ const Value t50100[] = {({ const Value t50101 = K_26363; ({ const Value t50102[] = {({ const Value t50103 = L3_26369; ({ const Value t50104[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t50103, NM(267), SITE(31449), t50104, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t50105 = L3_26369; ({ const Value t50106[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50105, NM(101), SITE(31450), t50106, uint32_t(4)); }); }))))}; invoke(t50101, NM(234), SITE(31451), t50102, uint32_t(3)); }); })}; invoke(t50099, NM(233), SITE(31452), t50100, uint32_t(1)); }); })}; invoke(t50097, NM(82), SITE(31453), t50098, uint32_t(5)); }); });
(void)f263(K_26363, P14_26364, Value(0.6), 0.4, (w_26366 - 1.2), 4.0, Value(i_26365), ({ const Value t50107 = L3_26369; ({ const Value t50108[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50107, NM(101), SITE(31454), t50108, uint32_t(4)); }); }));
(void)({ const Value t50109 = P14_26364; ({ const Value t50110[] = {Value((-2.0)), Value((y02_26374 - 0.7)), Value((w_26366 + 4.0)), Value(0.9), pale2_26377}; invoke(t50109, NM(82), SITE(31455), t50110, uint32_t(5)); }); });
for (Walk t50111(listed({Value(0.06), Value(0.5), Value(0.94)})); t50111.next();) { Value e_26382 = t50111.now();
(void)({ Value t50118 = ({ const Value t50112[] = {K_26363, ({ const Value t50113 = P14_26364; ({ const Value t50114[] = {Value(0.0)}; invoke(t50113, NM(83), SITE(31456), t50114, uint32_t(1)); }); }), ({ const Value t50115 = P14_26364; ({ const Value t50116[] = {Value(y02_26374)}; invoke(t50115, NM(241), SITE(31457), t50116, uint32_t(1)); }); }), get(P14_26364, NM(235), SITE(31458)), get(P14_26364, NM(239), SITE(31459))}; call(G.pen5_2238, undefined, t50112, uint32_t(5)); }); double t50119 = (w_26366 * num(e_26382)); double t50120 = double(i32((i_26365 + (num(e_26382) * 9.0))) | i32(0.0)); f2910(K_26363, t50118, Value(t50119), Value(5.4), Value(t50120), ({ const Value t50117[] = {G.LEAF3_2592}; call(mat5_26371, undefined, t50117, uint32_t(1)); }), undefined); });
}
(void)({ const Value t50121 = P14_26364; ({ const Value t50122[] = {Value(0.0), Value(y02_26374), Value(w_26366), Value((H6_26375 - y02_26374)), wall4_26376}; invoke(t50121, NM(82), SITE(31460), t50122, uint32_t(5)); }); });
(void)({ const Value t50123 = P14_26364; ({ const Value t50124[] = {Value((w_26366 * 0.04)), Value(y02_26374), Value((w_26366 * 0.92)), Value((H6_26375 - y02_26374)), glassy_26378, Value(false)}; invoke(t50123, NM(82), SITE(31461), t50124, uint32_t(6)); }); });
if (less(get(L3_26369, NM(203), SITE(31462)), Value(0.01), 1)) {
{ double g_26383 = 0.0;
for (; (g_26383 < 7.0); (g_26383 = (g_26383 + 1.0))) {
{
Value on13_26384 = ({ const Value t50126 = L3_26369; ({ const Value t50127[] = {({ const Value t50128[] = {Value(i_26365), Value(g_26383), Value(5.0)}; call(G.hash_224, undefined, t50128, uint32_t(3)); }), ({ const Value t50129[] = {Value(i_26365), Value(g_26383), Value(6.0)}; call(G.hash_224, undefined, t50129, uint32_t(3)); })}; invoke(t50126, NM(269), SITE(31463), t50127, uint32_t(2)); }); });
if (less(on13_26384, Value(0.03), 0)) {
continue;
}
(void)({ const Value t50130 = c2_26368; invoke(t50130, NM(159), SITE(31464), nullptr, uint32_t(0)); });
double n3_26385 = 6.0;
{ double f3_26386 = 0.0;
for (; (f3_26386 < fl_26367); (f3_26386 = (f3_26386 + 1.0))) {
{ double e_26387 = 0.0;
for (; (e_26387 < n3_26385); (e_26387 = (e_26387 + 1.0))) {
if (({ double t50134 = double(i32((num(({ const Value t50133[] = {Value(i_26365), Value(f3_26386), Value(e_26387)}; call(G.hash_224, undefined, t50133, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t50134 == g_26383); })) {
(void)({ const Value t50135 = c2_26368; ({ const Value t50136[] = {({ const Value t50137 = P14_26364; ({ const Value t50138[] = {Value((w_26366 * (0.06 + ((e_26387 * 0.9) / n3_26385))))}; invoke(t50137, NM(83), SITE(31465), t50138, uint32_t(1)); }); }), ({ const Value t50139 = P14_26364; ({ const Value t50140[] = {Value(((y02_26374 + (f3_26386 * F6_26372)) + 2.7))}; invoke(t50139, NM(241), SITE(31466), t50140, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_26366 * 0.11) * num(get(P14_26364, NM(235), SITE(31467)))))), Value(Jmax(1.1, (2.0 * num(get(P14_26364, NM(235), SITE(31468))))))}; invoke(t50135, NM(214), SITE(31469), t50136, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t50143 = ({ const Value t50141 = K_26363; ({ const Value t50142[] = {((g_26383 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM17_2591), Value((0.84 * num(on13_26384)))}; invoke(t50141, NM(233), SITE(31470), t50142, uint32_t(2)); }); }); set(c2_26368, NM(25), t50143, SITE(31471)); t50143; });
(void)({ const Value t50144 = c2_26368; invoke(t50144, NM(161), SITE(31472), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t50145 = c2_26368; invoke(t50145, NM(159), SITE(31473), nullptr, uint32_t(0)); });
{ double f3_26388 = 0.0;
for (; (f3_26388 <= fl_26367); (f3_26388 = (f3_26388 + 1.0))) {
{
Value y_26389 = ({ const Value t50147 = P14_26364; ({ const Value t50148[] = {Value((y02_26374 + (f3_26388 * F6_26372)))}; invoke(t50147, NM(241), SITE(31474), t50148, uint32_t(1)); }); }); double q2_26390 = ({ double t50149 = (f3_26388 * 0.42); (t50149 + (num(f2987(4.0, i_26365)) * 6.0)); }); double a2_26391 = ((form2_26373 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_26390))))) : ((form2_26373 == 1.0) ? (-0.3) : ((form2_26373 == 2.0) ? (truthy(Jmod(double(i32(f3_26388) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_26392 = ((form2_26373 == 0.0) ? ((w_26366 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_26390 + 2.4)))))) : ((form2_26373 == 1.0) ? (w_26366 + 0.3) : ((form2_26373 == 2.0) ? (truthy(Jmod(double(i32(f3_26388) >> (u32(2.0) & 31)), 2.0)) ? (w_26366 + 0.2) : (w_26366 + 1.6)) : (w_26366 + 1.2))));
(void)({ const Value t50150 = c2_26368; ({ const Value t50151[] = {({ const Value t50152 = P14_26364; ({ const Value t50153[] = {Value(a2_26391)}; invoke(t50152, NM(83), SITE(31475), t50153, uint32_t(1)); }); }), y_26389}; invoke(t50150, NM(166), SITE(31476), t50151, uint32_t(2)); }); });
(void)({ const Value t50154 = c2_26368; ({ const Value t50155[] = {({ const Value t50156 = P14_26364; ({ const Value t50157[] = {Value(b_26392)}; invoke(t50156, NM(83), SITE(31477), t50157, uint32_t(1)); }); }), y_26389}; invoke(t50154, NM(165), SITE(31478), t50155, uint32_t(2)); }); });
}
} }
(void)({ const Value t50158 = pale2_26377; set(c2_26368, NM(158), t50158, SITE(31479)); t50158; });
(void)({ const double t50159 = Jmax(1.1, (0.5 * num(get(P14_26364, NM(235), SITE(31480))))); set(c2_26368, NM(162), Value(t50159), SITE(31481)); t50159; });
(void)({ const Value t50160 = c2_26368; invoke(t50160, NM(163), SITE(31482), nullptr, uint32_t(0)); });
if (big3_26380) {
{
(void)({ const double t50161 = 0.7; set(c2_26368, NM(162), Value(t50161), SITE(31483)); t50161; });
(void)({ const Value t50164 = ({ const Value t50162 = K_26363; ({ const Value t50163[] = {get(K_26363, NM(48), SITE(31484)), Value(0.3)}; invoke(t50162, NM(233), SITE(31485), t50163, uint32_t(2)); }); }); set(c2_26368, NM(158), t50164, SITE(31486)); t50164; });
(void)({ const Value t50165 = c2_26368; invoke(t50165, NM(159), SITE(31487), nullptr, uint32_t(0)); });
{ double f3_26393 = 0.0;
for (; (f3_26393 < fl_26367); (f3_26393 = (f3_26393 + 1.0))) {
{
Value y_26394 = ({ const Value t50167 = P14_26364; ({ const Value t50168[] = {Value(((y02_26374 + (f3_26393 * F6_26372)) + 1.15))}; invoke(t50167, NM(241), SITE(31488), t50168, uint32_t(1)); }); });
(void)({ const Value t50169 = c2_26368; ({ const Value t50170[] = {({ const Value t50171 = P14_26364; ({ const Value t50172[] = {Value((-0.2))}; invoke(t50171, NM(83), SITE(31489), t50172, uint32_t(1)); }); }), y_26394}; invoke(t50169, NM(166), SITE(31490), t50170, uint32_t(2)); }); });
(void)({ const Value t50173 = c2_26368; ({ const Value t50174[] = {({ const Value t50175 = P14_26364; ({ const Value t50176[] = {Value((w_26366 * 0.3))}; invoke(t50175, NM(83), SITE(31491), t50176, uint32_t(1)); }); }), y_26394}; invoke(t50173, NM(165), SITE(31492), t50174, uint32_t(2)); }); });
(void)({ const Value t50177 = c2_26368; ({ const Value t50178[] = {({ const Value t50179 = P14_26364; ({ const Value t50180[] = {Value((w_26366 * 0.68))}; invoke(t50179, NM(83), SITE(31493), t50180, uint32_t(1)); }); }), y_26394}; invoke(t50177, NM(166), SITE(31494), t50178, uint32_t(2)); }); });
(void)({ const Value t50181 = c2_26368; ({ const Value t50182[] = {({ const Value t50183 = P14_26364; ({ const Value t50184[] = {Value((w_26366 + 0.2))}; invoke(t50183, NM(83), SITE(31495), t50184, uint32_t(1)); }); }), y_26394}; invoke(t50181, NM(165), SITE(31496), t50182, uint32_t(2)); }); });
}
} }
(void)({ const Value t50185 = c2_26368; invoke(t50185, NM(163), SITE(31497), nullptr, uint32_t(0)); });
}
}
if (!(form2_26373 == 1.0)) {
(void)({ const Value t50186 = P14_26364; ({ const Value t50187[] = {Value((w_26366 * 0.44)), Value(y02_26374), Value((w_26366 * 0.1)), Value(((H6_26375 - y02_26374) + 2.0)), wall4_26376}; invoke(t50186, NM(82), SITE(31498), t50187, uint32_t(5)); }); });
}
if ((form2_26373 == 1.0)) {
{
(void)({ const Value t50188 = P14_26364; ({ const Value t50189[] = {listed({listed({Value(0.0), Value(H6_26375)}), listed({Value((w_26366 * 0.2)), Value((H6_26375 + 3.4))}), listed({Value(w_26366), Value((H6_26375 + 6.4))}), listed({Value(w_26366), Value(H6_26375)})}), wall4_26376}; invoke(t50188, NM(245), SITE(31499), t50189, uint32_t(2)); }); });
(void)({ const Value t50190 = P14_26364; ({ const Value t50191[] = {listed({listed({Value((w_26366 * 0.08)), Value((H6_26375 + 0.5))}), listed({Value((w_26366 * 0.22)), Value((H6_26375 + 2.8))}), listed({Value((w_26366 * 0.94)), Value((H6_26375 + 5.4))}), listed({Value((w_26366 * 0.94)), Value((H6_26375 + 0.5))})}), glassy_26378}; invoke(t50190, NM(245), SITE(31500), t50191, uint32_t(2)); }); });
}
} else {
if ((form2_26373 == 3.0)) {
{ double e_26395 = 0.0;
for (; (e_26395 < 3.0); (e_26395 = (e_26395 + 1.0))) {
(void)({ const Value t50193 = P14_26364; ({ const Value t50194[] = {Value((w_26366 * (0.12 + (0.1 * e_26395)))), Value((H6_26375 + (e_26395 * 3.0))), Value((w_26366 * (0.76 - (0.2 * e_26395)))), Value(3.0), (truthy(double(i32(e_26395) & i32(1.0))) ? pale2_26377 : wall4_26376)}; invoke(t50193, NM(82), SITE(31501), t50194, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t50195 = P14_26364; ({ const Value t50196[] = {Value((w_26366 * 0.2)), Value(H6_26375), Value((w_26366 * 0.6)), Value(4.4), pale2_26377}; invoke(t50195, NM(82), SITE(31502), t50196, uint32_t(5)); }); });
}
}
if (less(get(L3_26369, NM(203), SITE(31503)), Value(0.01), 1)) {
{
(void)({ const Value t50197[] = {K_26363, P14_26364, ((form2_26373 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_26375 + 0.3))}), listed({Value((w_26366 * 0.2)), Value((H6_26375 + 3.7))}), listed({Value(w_26366), Value((H6_26375 + 6.7))})})}) : listed({listed({listed({Value((w_26366 * 0.1)), Value((H6_26375 + 0.4))}), listed({Value((w_26366 * 0.9)), Value((H6_26375 + 0.4))})}), listed({listed({Value((w_26366 * 0.44)), Value(y02_26374)}), listed({Value((w_26366 * 0.44)), Value(H6_26375)})})})), col_26379, Value(1.3), ({ const Value t50198 = L3_26369; ({ const Value t50199[] = {f2987(7.0, i_26365), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50198, NM(101), SITE(31504), t50199, uint32_t(4)); }); })}; call(G.tube4_2240, undefined, t50197, uint32_t(6)); });
(void)({ const Value t50200 = P14_26364; ({ const Value t50201[] = {Value((w_26366 * 0.5)), Value((H6_26375 + ((form2_26373 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t50202 = K_26363; ({ const Value t50203[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_26369, NM(203), SITE(31505))}; invoke(t50202, NM(233), SITE(31506), t50203, uint32_t(2)); }); }), Value(false)}; invoke(t50200, NM(231), SITE(31507), t50201, uint32_t(5)); }); });
}
}
return undefined;
}
// park2 86009
Value f2988(Value K_26396, Value b_26397) { Globals& G = *now_; 
Value sd_26398 = get(get(K_26396, NM(119), SITE(31508)), NM(106), SITE(31509)); double X02_26399 = (num(b_26397) * G.BLOCK_2595); Value mat5_26401 = ({ const Value t50205[] = {K_26396}; call(G.near6_2235, undefined, t50205, uint32_t(1)); });
(void)({ const Value t50206[] = {K_26396, TX(2092), Value(((X02_26399 + 40.0) + (60.0 * num(f2989(1.0, sd_26398, b_26397))))), Value(90.0), Value(double(i32(num(add(sd_26398, b_26397))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50206, uint32_t(5)); });
if (truthy(({ const Value t50208 = ({ const Value t50207[] = {K_26396}; call(G.fair2_2605, undefined, t50207, uint32_t(1)); }); !truthy(t50208) ? t50208 : Value(less(get(get(K_26396, NM(120), SITE(31510)), NM(104), SITE(31511)), Value(17.0), 1)); }))) {
{
(void)({ const Value t50209[] = {K_26396, TX(2093), Value(((X02_26399 + 24.0) + (20.0 * num(f2989(2.0, sd_26398, b_26397))))), Value(96.0), Value(double(i32(num(add(sd_26398, Value((num(b_26397) * 3.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50209, uint32_t(5)); });
(void)({ const Value t50210[] = {K_26396, TX(2093), Value(((X02_26399 + 104.0) + (16.0 * num(f2989(3.0, sd_26398, b_26397))))), Value(98.0), Value(double(i32(num(add(sd_26398, Value((num(b_26397) * 5.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50210, uint32_t(5)); });
(void)({ const Value t50211[] = {K_26396, TX(2094), Value(((X02_26399 + 72.0) + (8.0 * num(f2989(4.0, sd_26398, b_26397))))), Value(84.0), Value(double(i32(num(add(sd_26398, Value((num(b_26397) * 7.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50211, uint32_t(5)); });
}
}
double z_26402 = 63.0; double m3_26403 = ({ Value t50212 = get(K_26396, NM(181), SITE(31512)); (num(t50212) / num(add(Value(z_26402), get(K_26396, NM(285), SITE(31513))))); }); Value P14_26404 = ({ const Value t50213[] = {K_26396, ({ const Value t50214 = K_26396; ({ const Value t50215[] = {Value(X02_26399), Value(z_26402)}; invoke(t50214, NM(296), SITE(31514), t50215, uint32_t(2)); }); }), add(({ const Value t50216 = K_26396; ({ const Value t50217[] = {({ const Value t50218 = get(K_26396, NM(119), SITE(31515)); ({ const Value t50219[] = {Value((X02_26399 + 72.0))}; invoke(t50218, NM(40), SITE(31516), t50219, uint32_t(1)); }); }), Value(z_26402)}; invoke(t50216, NM(297), SITE(31517), t50217, uint32_t(2)); }); }), Value(1.0)), Value(m3_26403), ({ const Value t50220 = K_26396; ({ const Value t50221[] = {get(K_26396, NM(48), SITE(31518)), Value(0.6)}; invoke(t50220, NM(233), SITE(31519), t50221, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50213, uint32_t(5)); });
(void)({ const double t50222 = 0.9; set(get(K_26396, NM(128), SITE(31520)), NM(162), Value(t50222), SITE(31521)); t50222; });
double n3_26405 = 24.0; Value l_26406 = Value(array()); Value u_26407 = Value(array());
{ double e_26409 = 0.0;
for (; (e_26409 <= n3_26405); (e_26409 = (e_26409 + 1.0))) {
{
double x_26410 = (4.0 + (({ double t50224 = (G.BLOCK_2595 - 8.0); (t50224 * e_26409); }) / n3_26405));
(void)({ const Value t50225 = l_26406; ({ const Value t50226[] = {listed({Value(x_26410), Value((0.75 + (0.12 * std::sin((e_26409 * 1.7)))))})}; invoke(t50225, NM(2), SITE(31522), t50226, uint32_t(1)); }); });
(void)({ const Value t50227 = u_26407; ({ const Value t50228[] = {listed({Value(x_26410), Value(0.0)})}; invoke(t50227, NM(2), SITE(31523), t50228, uint32_t(1)); }); });
}
} }
(void)({ const Value t50229 = P14_26404; ({ const Value t50230[] = {({ Arr* t50231 = array(2); spread(t50231, l_26406); spread(t50231, ({ const Value t50232 = u_26407; invoke(t50232, NM(201), SITE(31524), nullptr, uint32_t(0)); })); Value{t50231}; }), ({ const Value t50233[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_26401, undefined, t50233, uint32_t(1)); })}; invoke(t50229, NM(245), SITE(31525), t50230, uint32_t(2)); }); });
(void)({ const Value t50234 = P14_26404; ({ const Value t50235[] = {listed({l_26406}), ({ const Value t50236[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_26401, undefined, t50236, uint32_t(1)); }), Value(1.4)}; invoke(t50234, NM(246), SITE(31526), t50235, uint32_t(3)); }); });
{ double e_26411 = 0.0;
for (; (e_26411 < 19.0); (e_26411 = (e_26411 + 1.0))) {
{
double x_26412 = (6.0 + (134.0 * num(({ const Value t50238[] = {sd_26398, b_26397, Value((e_26411 + 9.0))}; call(G.hash_224, undefined, t50238, uint32_t(3)); })))); Value k_26413 = ({ const Value t50239[] = {sd_26398, b_26397, Value((e_26411 + 30.0))}; call(G.hash_224, undefined, t50239, uint32_t(3)); });
(void)({ double t50241 = (less(k_26413, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_26413)))); double t50242 = double(i32(num(add(Value((e_26411 * 5.0)), b_26397))) & i32(1023.0)); Value t50243 = ({ const Value t50240[] = {G.LEAF3_2592}; call(mat5_26401, undefined, t50240, uint32_t(1)); }); f2910(K_26396, P14_26404, Value(x_26412), Value(t50241), Value(t50242), t50243, (less(k_26413, Value(0.16), 0) ? TX(2095) : (less(k_26413, Value(0.7), 0) ? TX(2048) : TX(2049)))); });
}
} }
if (truthy(({ const Value t50244[] = {K_26396}; call(G.fair2_2605, undefined, t50244, uint32_t(1)); }))) {
{ double e_26414 = 0.0;
for (; (e_26414 < 14.0); (e_26414 = (e_26414 + 1.0))) {
{
double a2_26415 = ((X02_26399 + 8.0) + (128.0 * num(({ const Value t50246[] = {sd_26398, b_26397, Value((e_26414 + 50.0))}; call(G.hash_224, undefined, t50246, uint32_t(3)); })))); double v_26416 = (Jmod(({ double t50249 = ({ Value t50248 = get(K_26396, NM(123), SITE(31527)); (num(t50248) * num(add(Value(1.0), ({ const Value t50247[] = {Value(e_26414), b_26397}; call(G.hash_224, undefined, t50247, uint32_t(2)); })))); }); (t50249 + (40.0 * e_26414)); }), 60.0) - 30.0); double go4_26417 = Jmod(e_26414, 3.0);
(void)({ const Value t50250 = K_26396; ({ const Value t50251[] = {Value((a2_26415 + (truthy(go4_26417) ? (v_26416 * (truthy(double(i32(e_26414) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t50252 = object(6); copyInto(t50252, ({ const Value t50253 = K_26396; ({ const Value t50254[] = {Value(double(i32(({ double t50255 = (num(b_26397) * 9.0); (t50255 + e_26414); })) & i32(4095.0)))}; invoke(t50253, NM(353), SITE(31528), t50254, uint32_t(1)); }); })); t50252->put(NM(114), Value((truthy(double(i32(e_26414) & i32(1.0))) ? 1.0 : (-1.0)))); t50252->put(NM(111), (truthy(go4_26417) ? Value(({ Value t50256 = get(K_26396, NM(123), SITE(31529)); (num(t50256) * (4.0 + Jmod(e_26414, 3.0))); })) : ({ 0.0; undefined; }))); t50252->put(NM(113), (truthy(go4_26417) ? ({ 0.0; undefined; }) : TX(866))); t50252->put(NM(538), (truthy(go4_26417) ? ({ 0.0; undefined; }) : TX(1044))); t50252->put(NM(143), Value(((Jmod(e_26414, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t50252}; })}; invoke(t50250, NM(125), SITE(31530), t50251, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t50257 = P14_26404; ({ const Value t50258[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t50259[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26401, undefined, t50259, uint32_t(1)); }), Value(1.6)}; invoke(t50257, NM(246), SITE(31531), t50258, uint32_t(3)); }); });
(void)({ const Value t50260 = P14_26404; ({ const Value t50261[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t50262[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_26401, undefined, t50262, uint32_t(1)); }), Value(1.4)}; invoke(t50260, NM(246), SITE(31532), t50261, uint32_t(3)); }); });
(void)({ const Value t50263 = P14_26404; ({ const Value t50264[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t50265[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26401, undefined, t50265, uint32_t(1)); })}; invoke(t50263, NM(82), SITE(31533), t50264, uint32_t(5)); }); });
(void)({ const Value t50266 = P14_26404; ({ const Value t50267[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_26404, NM(239), SITE(31534)), Value(1.2)}; invoke(t50266, NM(246), SITE(31535), t50267, uint32_t(3)); }); });
(void)({ const Value t50268 = P14_26404; ({ const Value t50269[] = {TX(2096), Value(97.1), Value(1.35), Value(0.7)}; invoke(t50268, NM(37), SITE(31536), t50269, uint32_t(4)); }); });
return undefined;
}
// y 88982
Value f3053(double X_26867, Value K_26854, Value Q2_26855, double drop3_26858, Value z_26856) { 
return ({ const Value t51291 = K_26854; ({ const Value t51292[] = {Value((num(({ const Value t51293 = Q2_26855; ({ const Value t51294[] = {Value(X_26867)}; invoke(t51293, NM(364), SITE(32280), t51294, uint32_t(1)); }); })) - drop3_26858)), z_26856}; invoke(t51291, NM(297), SITE(32281), t51292, uint32_t(2)); }); });
}
// t 89983
Value f3165(Value q2_27539, Value K_27521, Value fog_27524, Value z_27523) { 
return ({ const Value t52971 = K_27521; ({ const Value t52972[] = {({ const Value t52973 = K_27521; ({ const Value t52974[] = {({ const Value t52975 = K_27521; ({ const Value t52976[] = {({ const Value t52977 = get(K_27521, NM(171), SITE(33254)); ({ const Value t52978[] = {q2_27539}; invoke(t52977, NM(267), SITE(33255), t52978, uint32_t(1)); }); }), get(get(K_27521, NM(171), SITE(33256)), NM(78), SITE(33257)), Value(0.1)}; invoke(t52975, NM(234), SITE(33258), t52976, uint32_t(3)); }); }), fog_27524, Value((num(z_27523) / 1100.0))}; invoke(t52973, NM(234), SITE(33259), t52974, uint32_t(3)); }); })}; invoke(t52971, NM(233), SITE(33260), t52972, uint32_t(1)); }); });
}
// function 90512
Value w3222(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27922 = c.fn->held_()[0]; Box* X_27930 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q2_27929 = c.fn->held_()[2];   
return ({ const Value t53934[] = {K_27922, X_27930->v, Value(37.3), made(SHAPE(493), {({ const Value t53936 = ({ Value t53935 = made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t53935, get(Q2_27929, NM(56), SITE(33910))); }); truthy(t53936) ? t53936 : G.WARM18_2680; })})}; call(G.lampPost_2766, undefined, t53934, uint32_t(4)); });
}
// frame2 91434
Value f3274(Value K_28379, Value q2_28380, Value S37_28381, Value X_28382) { Globals& G = *now_; 
Value k_28383 = ({ const Value t54776 = get(q2_28380, NM(1584), SITE(34428)); ({ const Value t54777[] = {X_28382}; invoke(t54776, NM(357), SITE(34429), t54777, uint32_t(1)); }); }); Value o_28384 = element(get(S37_28381, NM(112), SITE(34430)), k_28383); bool move3_28385 = (std::fabs(num(element(get(S37_28381, NM(167), SITE(34431)), k_28383))) > 0.01); const Value t54778 = K_28379; needObject(t54778); Value c2_28386 = get(t54778, NM(128), SITE(34432)); Value f3_28387 = get(t54778, NM(181), SITE(34433)); Value dz_28388 = get(t54778, NM(285), SITE(34434)); Value time_28389 = get(t54778, NM(123), SITE(34435)); double m3_28390 = (num(f3_28387) / num(add(G.Z0_2803, dz_28388))); double m1_28391 = (num(f3_28387) / num(add(G.Z1_2804, dz_28388))); const Value t54780 = ({ const Value t54779[] = {K_28379, X_28382}; call(G.quadOf_2831, undefined, t54779, uint32_t(2)); }); needObject(t54780); Value p_28392 = get(t54780, NM(221), SITE(34436)); Value quad2_28393 = get(t54780, NM(1625), SITE(34437)); double s2_28394 = (less(get(K_28379, NM(77), SITE(34438)), X_28382, 1) ? 1.0 : (-1.0)); double r_28395 = Jmax(0.0, (num(k_28383) - 1.0)); double light4_28396 = 0.8; Value steel_28397 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_28398 = ({ double t54782 = ({ double t54781 = G.GATE_2637; (t54781 - G.HALF3_2806); }); (t54782 + (G.HALF3_2806 * num(o_28384))); });
{
Value P15_28404 = ({ Arr* t54783 = array(4); t54783->push(K_28379); spread(t54783, ({ const Value t54784[] = {Value((num(G.Z1_2804) - 0.1)), Value(0.0)}; call(p_28392, undefined, t54784, uint32_t(2)); })); t54783->push(Value(m1_28391)); t54783->push(({ const Value t54785 = K_28379; ({ const Value t54786[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54785, NM(233), SITE(34439), t54786, uint32_t(2)); }); })); const Value t54783r = call(G.pen5_2238, undefined, t54783->a, uint32_t(t54783->n)); keep(t54783); t54783r; });
(void)({ const double t54787 = 0.8; set(c2_28386, NM(162), Value(t54787), SITE(34440)); t54787; });
(void)({ const Value t54788 = P15_28404; ({ const Value t54789[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2805), ({ const Value t54790[] = {K_28379, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54790, uint32_t(3)); }), Value(true)}; invoke(t54788, NM(82), SITE(34441), t54789, uint32_t(6)); }); });
(void)({ const Value t54791 = P15_28404; ({ const Value t54792[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2805), ({ const Value t54793[] = {K_28379, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54793, uint32_t(3)); }), Value(true)}; invoke(t54791, NM(82), SITE(34442), t54792, uint32_t(6)); }); });
for (Walk t54794(listed({Value((-0.42)), Value(0.3)})); t54794.next();) { Value e_28408 = t54794.now();
(void)({ const Value t54795 = P15_28404; ({ const Value t54796[] = {e_28408, Value(0.0), Value(0.12), Value(G.H3_2805), ({ const Value t54797[] = {K_28379, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54797, uint32_t(3)); }), Value(false)}; invoke(t54795, NM(82), SITE(34443), t54796, uint32_t(6)); }); });
}
double w2_28405 = (1.0 + (3.2 * (1.0 - num(o_28384))));
(void)({ const Value t54798 = P15_28404; ({ const Value t54799[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2805)}), listed({Value((-0.85)), Value((w2_28405 + 1.0))})})}), ({ const Value t54800[] = {K_28379, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54800, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_28391)))}; invoke(t54798, NM(246), SITE(34444), t54799, uint32_t(3)); }); });
(void)({ const Value t54801 = P15_28404; ({ const Value t54802[] = {Value((-1.1)), Value((w2_28405 - 0.4)), Value(0.5), Value(1.4), ({ const Value t54803[] = {K_28379, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54803, uint32_t(3)); }), Value(true)}; invoke(t54801, NM(82), SITE(34445), t54802, uint32_t(6)); }); });
Value col_28406 = (less(o_28384, Value(0.97), 1) ? G.GREEN3_2810 : ((move3_28385 || less(o_28384, Value(0.0), 1)) ? G.AMBER_2684 : G.RED14_2809)); Value on13_28407 = ({ const bool t54804 = less(o_28384, Value(0.97), 1); t54804 ? Value(t54804) : (move3_28385 ? Value((Jmod((num(time_28389) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t54805 = P15_28404; ({ const Value t54806[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t54807[] = {K_28379, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54807, uint32_t(3)); }), Value(true)}; invoke(t54805, NM(82), SITE(34446), t54806, uint32_t(6)); }); });
for (Walk t54808(listed({listed({Value(0.0), G.GREEN3_2810}), listed({Value(1.0), G.AMBER_2684}), listed({Value(2.0), G.RED14_2809})})); t54808.next();) { const Value t54809 = listOf(t54808.now()); Value e_28409 = element(t54809, 0.0); Value q__28410 = element(t54809, 1.0);
(void)({ const Value t54810 = P15_28404; ({ const Value t54811[] = {Value(0.84), Value((2.5 + (num(e_28409) * 0.7))), Value(0.17), ({ const Value t54812 = K_28379; ({ const Value t54813[] = {q__28410, Value((truthy(({ const bool t54814 = equal(q__28410, col_28406); !t54814 ? Value(t54814) : on13_28407; })) ? 1.0 : 0.16))}; invoke(t54812, NM(233), SITE(34447), t54813, uint32_t(2)); }); }), Value(false)}; invoke(t54810, NM(231), SITE(34448), t54811, uint32_t(5)); }); });
}
if (truthy(on13_28407)) {
(void)({ const Value t54815[] = {K_28379, ({ const Value t54816 = P15_28404; ({ const Value t54817[] = {Value(0.84)}; invoke(t54816, NM(83), SITE(34449), t54817, uint32_t(1)); }); }), ({ const Value t54818 = P15_28404; ({ const Value t54819[] = {Value((2.5 + (num(({ const Value t54820 = listed({G.GREEN3_2810, G.AMBER_2684, G.RED14_2809}); ({ const Value t54821[] = {col_28406}; invoke(t54820, NM(357), SITE(34450), t54821, uint32_t(1)); }); })) * 0.7)))}; invoke(t54818, NM(241), SITE(34451), t54819, uint32_t(1)); }); }), Value((2.2 * m1_28391)), col_28406, Value(0.55)}; call(G.glow2_2239, undefined, t54815, uint32_t(6)); });
}
(void)({ const Value t54822 = P15_28404; ({ const Value t54823[] = {Value(toStr(add(k_28383, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t54824[] = {K_28379, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t54824, uint32_t(3)); })}; invoke(t54822, NM(37), SITE(34452), t54823, uint32_t(5)); }); });
}
double h1_28399 = (({ double t54825 = G.H3_2805; (t54825 + G.HALF3_2806); }) + 0.9); Value wall4_28400 = ({ const Value t54826[] = {K_28379, (equal(get(q2_28380, NM(56), SITE(34453)), TX(1410)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_28380, NM(56), SITE(34456)), TX(1410)) ? ({ const Value t54827[] = {Value(0.9), Value(0.3), get(get(K_28379, NM(171), SITE(34454)), NM(203), SITE(34455))}; call(G.mix3_221, undefined, t54827, uint32_t(3)); }) : Value(0.5))}; call(G.lit4_2813, undefined, t54826, uint32_t(3)); });
(void)({ const Value t54828[] = {G.Z0_2803, G.Z1_2804, Value(G.H3_2805), Value(h1_28399), wall4_28400, Value((1.5 * s2_28394)), Value((1.5 * s2_28394)), Value(0.4)}; call(quad2_28393, undefined, t54828, uint32_t(8)); });
(void)({ const Value t54829[] = {G.Z0_2803, G.Z1_2804, Value((G.H3_2805 - 0.02)), Value((G.H3_2805 + 0.02)), wall4_28400, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28393, undefined, t54829, uint32_t(8)); });
Value P14_28401 = ({ Arr* t54830 = array(4); t54830->push(K_28379); spread(t54830, ({ const Value t54831[] = {G.Z0_2803, Value(0.0)}; call(p_28392, undefined, t54831, uint32_t(2)); })); t54830->push(Value(m3_28390)); t54830->push(({ const Value t54832 = K_28379; ({ const Value t54833[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54832, NM(233), SITE(34457), t54833, uint32_t(2)); }); })); const Value t54830r = call(G.pen5_2238, undefined, t54830->a, uint32_t(t54830->n)); keep(t54830); t54830r; });
(void)({ const double t54834 = 0.9; set(c2_28386, NM(162), Value(t54834), SITE(34458)); t54834; });
(void)({ const Value t54835 = P14_28401; ({ const Value t54836[] = {Value((-1.5)), Value(G.H3_2805), Value(3.0), Value((h1_28399 - G.H3_2805)), wall4_28400, Value(true)}; invoke(t54835, NM(82), SITE(34459), t54836, uint32_t(6)); }); });
(void)({ const Value t54837 = P14_28401; ({ const Value t54838[] = {Value((-1.15)), Value(G.H3_2805), Value(2.3), Value(((h1_28399 - G.H3_2805) - 0.3)), ({ const Value t54839[] = {K_28379, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54839, uint32_t(3)); }), Value(true)}; invoke(t54837, NM(82), SITE(34460), t54838, uint32_t(6)); }); });
for (Walk t54840(listed({Value(((-G.T2_2832) - 0.16)), Value((G.T2_2832 + 0.04))})); t54840.next();) { Value e_28411 = t54840.now();
(void)({ const Value t54841 = P14_28401; ({ const Value t54842[] = {e_28411, Value(G.H3_2805), Value(0.12), Value((G.HALF3_2806 + 0.3)), ({ const Value t54843[] = {K_28379, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit4_2813, undefined, t54843, uint32_t(3)); }), Value(false)}; invoke(t54841, NM(82), SITE(34461), t54842, uint32_t(6)); }); });
}
double top2_28402 = (y_28398 + G.HALF3_2806);
if ((top2_28402 > G.H3_2805)) {
(void)f3275(K_28379, P14_28401, Jmax(G.H3_2805, y_28398), top2_28402, MISSING);
}
double w_28403 = (y_28398 * 1.4);
for (Walk t54844(listed({Value((-0.62)), Value(0.62)})); t54844.next();) { Value e_28412 = t54844.now();
{
(void)({ const Value t54845 = P14_28401; ({ const Value t54846[] = {e_28412, Value((h1_28399 - 0.62)), Value(0.27), ({ const Value t54847[] = {K_28379, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit4_2813, undefined, t54847, uint32_t(3)); }), Value(true)}; invoke(t54845, NM(231), SITE(34462), t54846, uint32_t(5)); }); });
(void)({ const Value t54848 = P14_28401; ({ const Value t54849[] = {listed({listed({listed({Value((num(e_28412) - (0.24 * std::cos(w_28403)))), Value(((h1_28399 - 0.62) - (0.24 * std::sin(w_28403))))}), listed({add(e_28412, Value((0.24 * std::cos(w_28403)))), Value(((h1_28399 - 0.62) + (0.24 * std::sin(w_28403))))})})}), ({ const Value t54850[] = {K_28379, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54850, uint32_t(3)); }), Value(1.0)}; invoke(t54848, NM(246), SITE(34463), t54849, uint32_t(3)); }); });
}
}
(void)({ const Value t54851 = P14_28401; ({ const Value t54852[] = {listed({listed({listed({Value((-0.62)), Value((h1_28399 - 0.35))}), listed({Value(0.62), Value((h1_28399 - 0.35))})}), listed({listed({Value(0.0), Value((h1_28399 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2805, top2_28402))})})}), ({ const Value t54853[] = {K_28379, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit4_2813, undefined, t54853, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_28390)))}; invoke(t54851, NM(246), SITE(34464), t54852, uint32_t(3)); }); });
(void)({ const Value t54854[] = {K_28379, ({ const Value t54855 = P14_28401; ({ const Value t54856[] = {Value(0.0)}; invoke(t54855, NM(83), SITE(34465), t54856, uint32_t(1)); }); }), ({ const Value t54857 = P14_28401; ({ const Value t54858[] = {Value((h1_28399 - 0.5))}; invoke(t54857, NM(241), SITE(34466), t54858, uint32_t(1)); }); }), Value((1.6 * m3_28390)), G.WARM18_2680, Value(0.3)}; call(G.glow2_2239, undefined, t54854, uint32_t(6)); });
(void)({ r_28395; undefined; });
if ((equal(k_28383, Value(0.0)) || equal(k_28383, Value((num(lengthOf(get(q2_28380, NM(1584), SITE(34467)), SITE(34468))) - 1.0))))) {
{
double out10_28413 = (truthy(k_28383) ? 1.0 : (-1.0));
if (({ Value t54859 = get(q2_28380, NM(84), SITE(34469)); equal(t54859, Value((truthy(k_28383) ? (-1.0) : 1.0))); })) {
{
double Y_28414 = (h1_28399 + 0.3);
for (Walk t54860(listed({Value((-1.35)), Value(1.05)})); t54860.next();) { Value e_28415 = t54860.now();
(void)({ const Value t54861 = P14_28401; ({ const Value t54862[] = {e_28415, Value((h1_28399 - 0.1)), Value(0.3), Value(0.5), ({ const Value t54863[] = {K_28379, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit4_2813, undefined, t54863, uint32_t(3)); }), Value(true)}; invoke(t54861, NM(82), SITE(34470), t54862, uint32_t(6)); }); });
}
(void)({ const Value t54864 = P14_28401; ({ const Value t54865[] = {Value((-3.2)), Value(Y_28414), Value(6.4), Value(1.05), ({ const Value t54866[] = {K_28379, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit4_2813, undefined, t54866, uint32_t(3)); }), Value(true)}; invoke(t54864, NM(82), SITE(34471), t54865, uint32_t(6)); }); });
(void)({ const Value t54867 = P14_28401; ({ const Value t54868[] = {({ const Value t54869 = get(q2_28380, NM(64), SITE(34472)); invoke(t54869, NM(1563), SITE(34473), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_28414 + 0.28)), Value(0.74), ({ const Value t54870 = K_28379; ({ const Value t54871[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t54870, NM(233), SITE(34474), t54871, uint32_t(1)); }); })}; invoke(t54867, NM(37), SITE(34475), t54868, uint32_t(5)); }); });
}
}
(void)({ out10_28413; undefined; });
}
}
return undefined;
}
// function 92573
Value w3316(const Call& c) { (void)c;   const double N8_28667 = num(c.fn->held_()[0]); const Value x_28663 = c.fn->held_()[1];  Value __28670 = c[0]; Value q2_28671 = c[1]; 
double u_28672 = (((num(q2_28671) / (N8_28667 - 1.0)) * 2.0) - 1.0);
return listed({add(x_28663, Value((u_28672 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_28672 * u_28672)))))});
}
// run9 94563
Value f3391(Value f3_29263, Value N8_29229, Value ok2_29247) { 
Value l_29264 = Value(array());
{ double i_29265 = 0.0;
for (; less(Value(i_29265), N8_29229, 2); (i_29265 = (i_29265 + 1.0))) {
{
if ((less(Value(i_29265), N8_29229, 0) && less(element(ok2_29247, i_29265), Value(0.5), 1))) {
(void)({ const Value t56734 = l_29264; ({ const Value t56735[] = {Value(i_29265)}; invoke(t56734, NM(2), SITE(35632), t56735, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_29264, SITE(35633)), Value(2.0), 1)) {
(void)({ const Value t56736[] = {l_29264}; call(f3_29263, undefined, t56736, uint32_t(1)); });
}
(void)(l_29264 = Value(array()));
}
}
}
} }
return undefined;
}
// function 95166
Value w3443(const Call& c) { (void)c;     Value __29708 = c[0]; Value i_29709 = c[1]; 
return Value(Jmod(num(i_29709), 2.0));
}
// strip5 95602
Value f3498(Value za_30035, Value ha_30036, Value zb_30037, Value hb_30038, Value col_30039, Value c2_29989, Value l_30017, Value PX_29994, Value PY_29995, Value world_29993) { 
(void)({ const Value t58591 = c2_29989; invoke(t58591, NM(159), SITE(36541), nullptr, uint32_t(0)); });
(void)({ const Value t58592 = l_30017; ({ const Value t58593[] = {Value(function(w3499, "", 2, {c2_29989, PX_29994, za_30035, ha_30036, PY_29995, world_29993}, 2))}; invoke(t58592, NM(21), SITE(36542), t58593, uint32_t(1)); }); });
{ double i_30042 = (num(lengthOf(l_30017, SITE(36543))) - 1.0);
for (; (i_30042 >= 0.0); (i_30042 = (i_30042 - 1.0))) {
(void)({ const Value t58595 = c2_29989; ({ const Value t58596[] = {({ const Value t58597[] = {element(l_30017, i_30042), ({ const Value t58598[] = {element(l_30017, i_30042)}; call(zb_30037, undefined, t58598, uint32_t(1)); })}; call(PX_29994, undefined, t58597, uint32_t(2)); }), ({ Value t58601 = element(l_30017, i_30042); Value t58602 = ({ const Value t58599[] = {element(l_30017, i_30042)}; call(zb_30037, undefined, t58599, uint32_t(1)); }); f3495(t58601, t58602, ({ const Value t58600[] = {element(l_30017, i_30042)}; call(hb_30038, undefined, t58600, uint32_t(1)); }), PY_29995, world_29993); })}; invoke(t58595, NM(165), SITE(36544), t58596, uint32_t(2)); }); });
} }
(void)({ const Value t58603 = c2_29989; invoke(t58603, NM(164), SITE(36545), nullptr, uint32_t(0)); });
(void)({ const Value t58604 = col_30039; set(c2_29989, NM(25), t58604, SITE(36546)); t58604; });
(void)({ const Value t58605 = c2_29989; invoke(t58605, NM(161), SITE(36547), nullptr, uint32_t(0)); });
return undefined;
}
// function 95619
Value w3503(const Call& c) { (void)c;   const double H6_29988 = num(c.fn->held_()[0]); const Value a0_30011 = c.fn->held_()[1]; const Value b0_30012 = c.fn->held_()[2];  Value X_30046 = c[0]; 
return Value((f3493(X_30046, H6_29988, a0_30011, b0_30012) < 4.4));
}
// plazaCell 95805
Value f3513(Value K_30159, Value P14_30160, Value r_30161, Value i_30162, Value G16_30163, Value X_30164, Value l_30165) { Globals& G = *now_; 
double n3_30166 = ((std::fabs(num(i_30162)) * 4.0) + 11.0); Value f3_30167 = ({ const Value t58895[] = {K_30159}; call(G.near6_2235, undefined, t58895, uint32_t(1)); }); Value u_30168 = ({ const Value t58896[] = {Value(1.0)}; call(r_30161, undefined, t58896, uint32_t(1)); });
if (less(u_30168, Value(0.56), 0)) {
{
(void)({ const Value t58897[] = {K_30159, P14_30160, Value(0.4), Value(({ double t58899 = (num(G16_30163) - 3.0); (t58899 - (6.0 * num(({ const Value t58898[] = {Value(2.0)}; call(r_30161, undefined, t58898, uint32_t(1)); })))); })), Value(n3_30166), X_30164, Value((6.0 + double(i32((num(({ const Value t58900[] = {Value(3.0)}; call(r_30161, undefined, t58900, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58897, uint32_t(7)); });
return undefined;
}
}
if (less(u_30168, Value(0.72), 0)) {
{
(void)({ const Value t58901[] = {K_30159, X_30164, G16_30163, Value(function(w3514, "", 0, {K_30159, P14_30160, G16_30163, Value(n3_30166), X_30164, r_30161}, 2)), Value(function(w3515, "", 0, {K_30159, P14_30160, G16_30163, Value(n3_30166), X_30164, r_30161}, 2))}; call(G.pair_3044, undefined, t58901, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t58902 = P14_30160; ({ const Value t58903[] = {Value(0.0), Value(0.0), G16_30163, Value(0.35), ({ const Value t58904[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_30167, undefined, t58904, uint32_t(1)); })}; invoke(t58902, NM(82), SITE(36688), t58903, uint32_t(5)); }); });
{ double e_30169 = 0.0;
for (; (e_30169 < 4.0); (e_30169 = (e_30169 + 1.0))) {
(void)({ const Value t58906[] = {K_30159, P14_30160, Value((3.0 + ((e_30169 * num(G16_30163)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t58907[] = {Value(n3_30166), Value(e_30169)}; call(G.hash_224, undefined, t58907, uint32_t(2)); }))))), (truthy(double(i32(e_30169) & i32(1.0))) ? TX(2260) : TX(2261)), ({ const Value t58908[] = {Value((n3_30166 + e_30169)), Value(6.0)}; call(G.mod2_3016, undefined, t58908, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58906, uint32_t(6)); });
} }
if (less(u_30168, Value(0.86), 0)) {
{
(void)({ const Value t58909 = P14_30160; ({ const Value t58910[] = {listed({listed({Value((num(G16_30163) * 0.4)), Value(0.35)}), listed({Value((num(G16_30163) * 0.44)), Value(4.8)}), listed({Value((num(G16_30163) * 0.5)), Value(5.4)}), listed({Value((num(G16_30163) * 0.53)), Value(3.0)}), listed({Value((num(G16_30163) * 0.6)), Value(4.0)}), listed({Value((num(G16_30163) * 0.56)), Value(0.35)})}), ({ const Value t58911[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_30167, undefined, t58911, uint32_t(1)); })}; invoke(t58909, NM(245), SITE(36689), t58910, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t58912 = P14_30160; ({ const Value t58913[] = {Value((num(G16_30163) * 0.3)), Value(0.35), Value((num(G16_30163) * 0.4)), Value(0.5), ({ const Value t58914[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_30167, undefined, t58914, uint32_t(1)); })}; invoke(t58912, NM(82), SITE(36690), t58913, uint32_t(5)); }); });
{ double e_30170 = 0.0;
for (; (e_30170 < 7.0); (e_30170 = (e_30170 + 1.0))) {
{
double x_30171 = (num(G16_30163) * (0.33 + (0.055 * e_30170))); double k_30172 = (1.4 + (1.1 * Jpow(std::sin(({ double t58916 = (num(get(K_30159, NM(123), SITE(36691))) * 0.7); (t58916 + (e_30170 * 0.9)); })), 2.0)));
(void)({ const Value t58917 = P14_30160; ({ const Value t58918[] = {listed({listed({listed({Value(x_30171), Value(0.8)}), listed({Value(x_30171), Value((0.8 + k_30172))})})}), ({ const Value t58919 = K_30159; ({ const Value t58920[] = {({ const Value t58921 = K_30159; ({ const Value t58922[] = {get(get(K_30159, NM(171), SITE(36692)), NM(274), SITE(36693)), G.WHITE23_2942, Value(0.6)}; invoke(t58921, NM(234), SITE(36694), t58922, uint32_t(3)); }); }), Value(0.7)}; invoke(t58919, NM(233), SITE(36695), t58920, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_30160, NM(235), SITE(36696))))))}; invoke(t58917, NM(246), SITE(36697), t58918, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3513(const Call& c) { (void)c;  return Value(f3513(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 96245
Value w3562(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30468 = c[0]; Value P14_30469 = c[1]; Value r_30470 = c[2]; Value i_30471 = c[3]; Value G16_30472 = c[4]; Value X_30473 = c[5]; 
double n3_30474 = ((std::fabs(num(i_30471)) * 3.0) + 1.0);
if (less(({ const Value t59633[] = {Value(1.0)}; call(r_30470, undefined, t59633, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t59634 = P14_30469; ({ const Value t59635[] = {Value(0.0), Value(0.0), G16_30472, Value(2.0), ({ const Value t59637 = ({ const Value t59636[] = {K2_30468}; call(G.near6_2235, undefined, t59636, uint32_t(1)); }); ({ const Value t59638[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t59637, undefined, t59638, uint32_t(1)); }); })}; invoke(t59634, NM(82), SITE(37092), t59635, uint32_t(5)); }); });
(void)({ const Value t59639 = P14_30469; ({ const Value t59640[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G16_30472) - 0.1)), Value(2.5)}), listed({add(G16_30472, Value(0.2)), Value(2.0)})}), ({ const Value t59642 = ({ const Value t59641[] = {K2_30468}; call(G.near6_2235, undefined, t59641, uint32_t(1)); }); ({ const Value t59643[] = {element(G.TILE5_3057, 0.0)}; call(t59642, undefined, t59643, uint32_t(1)); }); })}; invoke(t59639, NM(245), SITE(37093), t59640, uint32_t(2)); }); });
(void)({ const Value t59644[] = {K2_30468, P14_30469, Value(4.0), Value(6.5), TX(2254), ({ const Value t59645[] = {Value(n3_30474), Value(6.0)}; call(G.mod2_3016, undefined, t59645, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3003, undefined, t59644, uint32_t(8)); });
(void)({ const Value t59646[] = {K2_30468, P14_30469, Value(9.6), Value(6.0), TX(2293), ({ const Value t59647[] = {Value((n3_30474 + 1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t59647, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3003, undefined, t59646, uint32_t(8)); });
(void)({ const Value t59648 = P14_30469; ({ const Value t59649[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t59651 = ({ const Value t59650[] = {K2_30468}; call(G.near6_2235, undefined, t59650, uint32_t(1)); }); ({ const Value t59652[] = {element(G.WOOD4_3058, 1.0)}; call(t59651, undefined, t59652, uint32_t(1)); }); })}; invoke(t59648, NM(82), SITE(37094), t59649, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t59653[] = {Value(1.0)}; call(r_30470, undefined, t59653, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3559(K2_30468, P14_30469, 0.4, (num(G16_30472) - 0.8), n3_30474, X_30473);
}
} else {
{
(void)f3553(K2_30468, P14_30469, 0.0, (num(G16_30472) * 0.5), n3_30474, X_30473, undefined);
(void)({ double t59654 = (num(G16_30472) * 0.5); f3553(K2_30468, P14_30469, t59654, (num(G16_30472) * 0.5), (n3_30474 + 1.0), X_30473, undefined); });
}
}
}
return undefined;
}
// steephouse 97863
Value f3621(Value K_30968, Value P14_30969, Value x_30970, Value k_30971, Value s2_30972) { Globals& G = *now_; 
Value f3_30973 = ({ const Value t61227[] = {K_30968}; call(G.near6_2235, undefined, t61227, uint32_t(1)); }); bool end_30974 = less(({ const Value t61228[] = {s2_30972, Value(3.0)}; call(G.hash_224, undefined, t61228, uint32_t(2)); }), Value(0.5), 0); bool white2_30975 = less(get(K_30968, NM(332), SITE(37827)), Value(0.45), 1); Value thatch_30976 = ({ const Value t61229[] = {(white2_30975 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_3084)}; call(f3_30973, undefined, t61229, uint32_t(1)); }); Value wood4_30977 = ({ const Value t61230[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30973, undefined, t61230, uint32_t(1)); }); double w_30978 = ((end_30974 ? 10.0 : 18.0) * num(k_30971)); double h4_30979 = (3.0 * num(k_30971)); double R3_30980 = (10.5 * num(k_30971));
(void)({ const Value t61231 = P14_30969; ({ const Value t61232[] = {Value((num(x_30970) - (w_30978 / 2.0))), Value(0.0), Value(w_30978), Value(h4_30979), ({ const Value t61233[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_30973, undefined, t61233, uint32_t(1)); })}; invoke(t61231, NM(82), SITE(37828), t61232, uint32_t(5)); }); });
(void)({ const Value t61234[] = {K_30968, P14_30969, Value((num(x_30970) - (w_30978 * 0.42))), Value((0.5 * num(k_30971))), Value((w_30978 * 0.36)), Value((1.9 * num(k_30971))), wood4_30977, s2_30972}; call(G.lattice2_3062, undefined, t61234, uint32_t(8)); });
(void)({ const Value t61235[] = {K_30968, P14_30969, add(x_30970, Value((w_30978 * 0.04))), Value((0.5 * num(k_30971))), Value((w_30978 * 0.36)), Value((1.9 * num(k_30971))), Value(5.0), add(s2_30972, Value(1.0)), wood4_30977}; call(G.shoji_3061, undefined, t61235, uint32_t(9)); });
if (end_30974) {
{
double e_30981 = ((w_30978 / 2.0) + (1.1 * num(k_30971)));
(void)({ const Value t61236 = P14_30969; ({ const Value t61237[] = {listed({listed({Value((num(x_30970) - e_30981)), Value((h4_30979 - (0.5 * num(k_30971))))}), listed({x_30970, Value(((h4_30979 + R3_30980) + (0.6 * num(k_30971))))}), listed({add(x_30970, Value(e_30981)), Value((h4_30979 - (0.5 * num(k_30971))))})}), thatch_30976}; invoke(t61236, NM(245), SITE(37829), t61237, uint32_t(2)); }); });
(void)({ const Value t61238 = P14_30969; ({ const Value t61239[] = {listed({listed({Value(({ double t61240 = (num(x_30970) - e_30981); (t61240 + (1.5 * num(k_30971))); })), Value((h4_30979 - (0.2 * num(k_30971))))}), listed({x_30970, Value(((h4_30979 + R3_30980) - (1.8 * num(k_30971))))}), listed({Value(({ Value t61241 = add(x_30970, Value(e_30981)); (num(t61241) - (1.5 * num(k_30971))); })), Value((h4_30979 - (0.2 * num(k_30971))))})}), ({ const Value t61242[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_30973, undefined, t61242, uint32_t(1)); })}; invoke(t61238, NM(245), SITE(37830), t61239, uint32_t(2)); }); });
for (Walk t61243(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t61243.next();) { const Value t61244 = listOf(t61243.now()); Value y_30982 = element(t61244, 0.0); Value n3_30983 = element(t61244, 1.0);
{ double q2_30984 = 0.0;
for (; less(Value(q2_30984), n3_30983, 0); (q2_30984 = (q2_30984 + 1.0))) {
(void)({ const Value t61246[] = {K_30968, P14_30969, ({ Value t61248 = add(x_30970, Value(((({ double t61247 = q2_30984; (t61247 - (num(n3_30983) / 2.0)); }) * 1.9) * num(k_30971)))); add(t61248, Value((0.15 * num(k_30971)))); }), Value((h4_30979 + (num(y_30982) * num(k_30971)))), Value((1.6 * num(k_30971))), Value((1.5 * num(k_30971))), Value(3.0), ({ Value t61249 = add(s2_30972, y_30982); add(t61249, Value(q2_30984)); }), wood4_30977}; call(G.shoji_3061, undefined, t61246, uint32_t(9)); });
} }
}
}
} else {
{
double e_30985 = ((w_30978 / 2.0) + (0.9 * num(k_30971)));
(void)({ const Value t61250 = P14_30969; ({ const Value t61251[] = {listed({listed({Value((num(x_30970) - e_30985)), Value((h4_30979 - (0.5 * num(k_30971))))}), listed({Value(({ double t61252 = (num(x_30970) - e_30985); (t61252 + (0.7 * num(k_30971))); })), Value((h4_30979 + R3_30980))}), listed({Value(({ Value t61253 = add(x_30970, Value(e_30985)); (num(t61253) - (0.7 * num(k_30971))); })), Value((h4_30979 + R3_30980))}), listed({add(x_30970, Value(e_30985)), Value((h4_30979 - (0.5 * num(k_30971))))})}), thatch_30976}; invoke(t61250, NM(245), SITE(37831), t61251, uint32_t(2)); }); });
if (!white2_30975) {
(void)({ const Value t61254 = P14_30969; ({ const Value t61255[] = {({ const Value t61256 = global(NM(154), SITE(37832)); ({ const Value t61257[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3622, "", 2, {x_30970, Value(e_30985), Value(h4_30979), Value(R3_30980)}, 2))}; invoke(t61256, NM(100), SITE(37833), t61257, uint32_t(2)); }); }), ({ const Value t61258[] = {K_30968, Value(0.1)}; call(G.shade7_2970, undefined, t61258, uint32_t(2)); }), Value(0.8)}; invoke(t61254, NM(246), SITE(37834), t61255, uint32_t(3)); }); });
}
(void)({ const Value t61259 = P14_30969; ({ const Value t61260[] = {Value(({ double t61261 = (num(x_30970) - e_30985); (t61261 + (0.5 * num(k_30971))); })), Value(((h4_30979 + R3_30980) - (0.2 * num(k_30971)))), Value(((2.0 * e_30985) - num(k_30971))), Value((0.7 * num(k_30971))), ({ const Value t61262[] = {(white2_30975 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_30973, undefined, t61262, uint32_t(1)); })}; invoke(t61259, NM(82), SITE(37835), t61260, uint32_t(5)); }); });
}
}
if (less(({ const Value t61263[] = {K_30968}; call(G.eve3_2962, undefined, t61263, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61264[] = {K_30968, ({ const Value t61265 = P14_30969; ({ const Value t61266[] = {x_30970}; invoke(t61265, NM(83), SITE(37836), t61266, uint32_t(1)); }); }), ({ const Value t61267 = P14_30969; ({ const Value t61268[] = {Value(1.6)}; invoke(t61267, NM(241), SITE(37837), t61268, uint32_t(1)); }); }), Value(({ double t61269 = (6.0 * num(k_30971)); (t61269 * num(get(P14_30969, NM(235), SITE(37838)))); })), G.WARM22_2943, Value((0.4 * num(({ const Value t61270[] = {K_30968}; call(G.eve3_2962, undefined, t61270, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t61264, uint32_t(6)); });
}
return undefined;
}
// function 102401
Value w3789(const Call& c) { (void)c;     Value t_32407 = c[0]; 
return get(t_32407, NM(182), SITE(39009));
}
// x 104809
double f3849(double k_32827) { 
return ((0.13 * std::sin((k_32827 * 1.7))) - 0.05);
}
// flat10 104997
Value f3882(Value p_32993, Value f3_32994, double S03_32929, Value S110_32930, double step4_32934, Value P14_32927, Value at14_32928, Value V3_32933) { Globals& G = *now_; 
Value a2_32995 = Value(1000000000000.0); Value b_32996 = Value((-1000000000000.0));
for (Walk t64439(p_32993); t64439.next();) { Value q2_33000 = t64439.now();
{
(void)(a2_32995 = ({ const Value t64440[] = {a2_32995, element(q2_33000, 0.0)}; call(G.min10_3331, undefined, t64440, uint32_t(2)); }));
(void)(b_32996 = ({ const Value t64441[] = {b_32996, element(q2_33000, 0.0)}; call(G.max10_3332, undefined, t64441, uint32_t(2)); }));
}
}
(void)(a2_32995 = ({ const Value t64442[] = {a2_32995, Value(S03_32929)}; call(G.max10_3332, undefined, t64442, uint32_t(2)); }));
(void)(b_32996 = ({ const Value t64443[] = {b_32996, S110_32930}; call(G.min10_3331, undefined, t64443, uint32_t(2)); }));
if ((({ Value t64444 = b_32996; (num(t64444) - num(a2_32995)); }) < 0.02)) {
return undefined;
}
Value S37_32997 = listed({a2_32995, b_32996});
for (Walk t64445(p_32993); t64445.next();) { Value q2_33001 = t64445.now();
if ((({ Value t64446 = element(q2_33001, 0.0); less(t64446, a2_32995, 1); }) && ({ Value t64447 = element(q2_33001, 0.0); less(t64447, b_32996, 0); }))) {
(void)({ const Value t64448 = S37_32997; ({ const Value t64449[] = {element(q2_33001, 0.0)}; invoke(t64448, NM(2), SITE(39377), t64449, uint32_t(1)); }); });
}
}
{ double s2_33002 = (num(({ const Value t64451[] = {Value((num(a2_32995) / step4_32934))}; call(G.ceil_3334, undefined, t64451, uint32_t(1)); })) * step4_32934);
for (; ({ double t64452 = s2_33002; less(Value(t64452), b_32996, 0); }); (void)(s2_33002 = (s2_33002 + step4_32934))) {
if (({ double t64453 = s2_33002; less(Value(t64453), a2_32995, 1); })) {
(void)({ const Value t64454 = S37_32997; ({ const Value t64455[] = {Value(s2_33002)}; invoke(t64454, NM(2), SITE(39378), t64455, uint32_t(1)); }); });
}
} }
(void)({ const Value t64456 = S37_32997; ({ const Value t64457[] = {Value(function(w3883, "", 2, {}, 2))}; invoke(t64456, NM(67), SITE(39379), t64457, uint32_t(1)); }); });
Value c2_32999 = f3872(f3_32994, undefined);
{ double i_33014 = 1.0;
for (; ({ double t64459 = i_33014; less(Value(t64459), lengthOf(S37_32997, SITE(39380)), 0); }); (i_33014 = (i_33014 + 1.0))) {
{
Value s2_33015 = element(S37_32997, (i_33014 - 1.0)); Value e_33016 = element(S37_32997, i_33014);
if (((num(e_33016) - num(s2_33015)) < 0.001)) {
continue;
}
Value g_33017 = ({ const Value t64460[] = {Value(0.0005), Value(((num(e_33016) - num(s2_33015)) / 4.0))}; call(G.min10_3331, undefined, t64460, uint32_t(2)); }); Value q2_33018 = f3884(add(s2_33015, g_33017), p_32993); Value r_33019 = f3884(Value((num(e_33016) - num(g_33017))), p_32993);
if ((!truthy(q2_33018) || !truthy(r_33019))) {
continue;
}
Value l0_33020 = f3870(s2_33015, element(q2_33018, 0.0), P14_32927, S03_32929, step4_32934, at14_32928); Value l1_33021 = f3870(s2_33015, element(q2_33018, 1.0), P14_32927, S03_32929, step4_32934, at14_32928); Value r0_33022 = f3870(e_33016, element(r_33019, 0.0), P14_32927, S03_32929, step4_32934, at14_32928); Value r12_33023 = f3870(e_33016, element(r_33019, 1.0), P14_32927, S03_32929, step4_32934, at14_32928);
for (Walk t64461(listed({l1_33021, l0_33020, r0_33022, l1_33021, r0_33022, r12_33023})); t64461.next();) { Value v_33024 = t64461.now();
(void)f3871(v_33024, 0.0, 0.0, 0.0, c2_32999, V3_32933);
}
}
} }
return undefined;
}
// wall4 107703
Value f4013(Value q2_33855, Value x_33856, Value sx_33857, Value side7_33594, Value mute_33809, Box* blind_33813, Box* D9_33592, Box* ex_33586, Box* eb_33587, bool tall2_33804, Box* B12_33591, Value s2_33579, Value U2_33569, Value c0_33563, Value c1_33564, Box* win3_33805, Box* nc_33808, Box* y02_33806, Box* dy_33807, Value V3_33561, Box* at14_33585, Value tone3_33560, Value card3_33558, double W8_33567, double T4_33568) { Globals& G = *now_; 
Value n3_33858 = f3989(sx_33857, 0.0, 0.0, ex_33586, eb_33587); Value col2_33859 = side7_33594;
if (truthy(lengthOf(mute_33809, SITE(40780)))) {
{
Value rest5_33860 = q2_33855;
for (Walk t66132(mute_33809); t66132.next();) { const Value t66133 = listOf(t66132.now()); Value a2_33861 = element(t66133, 0.0); Value b_33862 = element(t66133, 1.0);
{
if (!truthy(rest5_33860)) {
return undefined;
}
Value low9_33863 = f4012(rest5_33860, a2_33861, (-1.0)); Value mid5_33864 = f4012(rest5_33860, a2_33861, 1.0); Value high4_33865 = ({ const Value t66134 = mid5_33864; !truthy(t66134) ? t66134 : f4012(mid5_33864, b_33862, 1.0); }); Value bare6_33866 = ({ const Value t66135 = mid5_33864; !truthy(t66135) ? t66135 : f4012(mid5_33864, b_33862, (-1.0)); });
if (truthy(low9_33863)) {
(void)f4014(low9_33863, x_33856, sx_33857, n3_33858, col2_33859, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, D9_33592, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, card3_33558, W8_33567, T4_33568);
}
if (truthy(bare6_33866)) {
(void)f3992(bare6_33866, G.PLAIN4_3428, col2_33859, n3_33858, undefined, undefined, V3_33561, at14_33585);
}
(void)(rest5_33860 = high4_33865);
}
}
if (truthy(rest5_33860)) {
(void)f4014(rest5_33860, x_33856, sx_33857, n3_33858, col2_33859, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, D9_33592, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, card3_33558, W8_33567, T4_33568);
}
}
} else {
(void)f4014(q2_33855, x_33856, sx_33857, n3_33858, col2_33859, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, D9_33592, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, card3_33558, W8_33567, T4_33568);
}
if (truthy(({ const Value t66139 = blind_33813->v; !truthy(t66139) ? t66139 : Value(({ Value t66138 = ({ const Value t66136[] = {Value(({ Value t66137 = element(element(q2_33855, 1.0), 2.0); (num(t66137) - num(element(element(q2_33855, 0.0), 2.0))); }))}; call(G.abs10_3401, undefined, t66136, uint32_t(1)); }); less(t66138, Value((num(D9_33592->v) - 0.1)), 1); })); }))) {
(void)f4019(x_33856, sx_33857, n3_33858, side7_33594, s2_33579, B12_33591, D9_33592, tone3_33560, V3_33561, at14_33585);
}
return undefined;
}
Value w4013(const Call& c) { (void)c; const Value side7_33594 = c.fn->held_()[0]; const Value mute_33809 = c.fn->held_()[1]; Box* blind_33813 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_33804 = truthy(c.fn->held_()[6]); Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_33579 = c.fn->held_()[8]; const Value U2_33569 = c.fn->held_()[9]; const Value c0_33563 = c.fn->held_()[10]; const Value c1_33564 = c.fn->held_()[11]; Box* win3_33805 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* nc_33808 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* y02_33806 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dy_33807 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value V3_33561 = c.fn->held_()[16]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value tone3_33560 = c.fn->held_()[18]; const Value card3_33558 = c.fn->held_()[19]; const double W8_33567 = num(c.fn->held_()[20]); const double T4_33568 = num(c.fn->held_()[21]); return Value(f4013(c[0], c[1], c[2], side7_33594, mute_33809, blind_33813, D9_33592, ex_33586, eb_33587, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, tone3_33560, card3_33558, W8_33567, T4_33568)); }
// b1 107817
Value f4038(Value q2_33985) { 
return (truthy(get(q2_33985, NM(235), SITE(40936))) ? get(get(q2_33985, NM(235), SITE(40930)), NM(96), SITE(40931)) : ({ Value t66334 = get(get(q2_33985, NM(77), SITE(40932)), NM(96), SITE(40933)); add(t66334, get(get(q2_33985, NM(77), SITE(40934)), NM(862), SITE(40935))); }));
}
// land 108231
Value f4096(Value x_34352, Value b_34353, Value walk5_34337, Value sc_34330, Value off3_34334, Value mid5_34333, double sg_34335, Value cols_34339, Value out10_34332) { 
Value p_34354 = f4094(x_34352, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
return (((less(b_34353, Value(0.1), 0) && less(x_34352, element(walk5_34337, 0.0), 1)) && less(x_34352, element(walk5_34337, 1.0), 0)) ? ({ Value t66811 = get(p_34354, NM(200), SITE(41347)); add(t66811, element(walk5_34337, 2.0)); }) : ({ const Value t66812 = sc_34330; ({ const Value t66813[] = {p_34354, Value(1.0), add(off3_34334, b_34353), Value((num(mid5_34333) - (sg_34335 * num(x_34352))))}; invoke(t66812, NM(1166), SITE(41348), t66813, uint32_t(4)); }); }));
}
// bone2 108516
Value f4121(Value l_34512, double T4_34513, Value col_34514, Value tone3_34504, double w_34507, Value c2_34501) { Globals& G = *now_; 
for (Walk t67161(listed({listed({({ const Value t67163[] = {G.DARK7_3457}; call(tone3_34504, undefined, t67163, uint32_t(1)); }), Value((T4_34513 + (w_34507 * 1.6)))}), listed({col_34514, Value(T4_34513)})})); t67161.next();) { const Value t67162 = listOf(t67161.now()); Value a2_34515 = element(t67162, 0.0); Value b_34516 = element(t67162, 1.0);
{
(void)({ const Value t67164 = a2_34515; set(c2_34501, NM(158), t67164, SITE(41612)); t67164; });
(void)({ const Value t67165 = b_34516; set(c2_34501, NM(162), t67165, SITE(41613)); t67165; });
(void)({ const Value t67166 = c2_34501; invoke(t67166, NM(159), SITE(41614), nullptr, uint32_t(0)); });
(void)({ const Value t67167 = l_34512; ({ const Value t67168[] = {Value(function(w4122, "", 2, {c2_34501}, 2))}; invoke(t67167, NM(21), SITE(41615), t67168, uint32_t(1)); }); });
(void)({ const Value t67169 = c2_34501; invoke(t67169, NM(163), SITE(41616), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 109049
Value w4142(const Call& c) { (void)c;     Value a2_34663 = c[0]; Value b_34664 = c[1]; 
return Value(({ Value t67463 = get(b_34664, NM(217), SITE(41827)); (num(t67463) - num(get(a2_34663, NM(217), SITE(41828)))); }));
}
// chute 109881
Value f4224(Value A3_35185, Value st4_35186, Value lit6_35187) { if (missing(lit6_35187)) lit6_35187 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_35188 = ({ Value t68529; t68529 = ({ const Value t68530 = get(st4_35186, NM(92), SITE(42437)); if (t68530.none()) goto L68528; get(t68530, NM(1772), SITE(42438)); }); L68528: t68529; }); Value me_35189 = get(get(A3_35185, NM(979), SITE(42439)), NM(846), SITE(42440));
if (((!truthy(q2_35188) || !less(get(q2_35188, NM(524), SITE(42441)), Value(0.05), 1)) || !truthy(me_35189))) {
return undefined;
}
Value gl_35190 = get(A3_35185, NM(312), SITE(42442)); Value T4_35191 = ({ const Value t68532 = A3_35185; Value t68531 = get(t68532, NM(1655), SITE(42443)); if (!truthy(t68531)) { t68531 = ({ const Value t68533 = Value(function(w4225, "", 0, {gl_35190}, 2)); call(t68533, undefined, nullptr, uint32_t(0)); }); set(t68532, NM(1655), t68531, SITE(42444)); } t68531; }); Value f3_35192 = get(q2_35188, NM(524), SITE(42445)); double r_35193 = Jmax(0.2, (num(get(q2_35188, NM(126), SITE(42446))) * num(f3_35192))); double s2_35194 = ({ double t68536 = ({ Value t68535 = ({ Value t68534 = get(get(get(A3_35185, NM(4), SITE(42447)), NM(92), SITE(42448)), NM(77), SITE(42449)); add(t68534, get(get(st4_35186, NM(92), SITE(42450)), NM(1754), SITE(42451))); }); (num(t68535) - num(get(st4_35186, NM(58), SITE(42452)))); }); (t68536 - num(get(q2_35188, NM(217), SITE(42453)))); }); Value c2_35195 = ({ const Value t68537 = get(A3_35185, NM(1432), SITE(42454)); ({ const Value t68538[] = {Value(s2_35194), ({ Value t68539 = get(get(A3_35185, NM(979), SITE(42455)), NM(84), SITE(42456)); add(t68539, Value((std::sin(num(get(q2_35188, NM(95), SITE(42457)))) * 2.0))); }), Value(Jmax((r_35193 * 0.97), num(({ Value t68540 = add(get(q2_35188, NM(182), SITE(42458)), Value(0.25)); add(t68540, Value((0.35 * num(f3_35192)))); }))))}; invoke(t68537, NM(826), SITE(42459), t68538, uint32_t(3)); }); }); Value e_35196 = get(A3_35185, NM(805), SITE(42460)); Value X_35197 = get(A3_35185, NM(1470), SITE(42461)); Value b_35198 = Value(array());
Value k_35201 = listed({({ const Value t68541 = get(A3_35185, NM(1432), SITE(42462)); ({ const Value t68542[] = {add(Value(s2_35194), get(q2_35188, NM(217), SITE(42463))), get(get(A3_35185, NM(979), SITE(42464)), NM(84), SITE(42465)), get(q2_35188, NM(182), SITE(42466))}; invoke(t68541, NM(826), SITE(42467), t68542, uint32_t(3)); }); })});
{ double i_35217 = 0.0;
for (; (i_35217 < 6.0); (i_35217 = (i_35217 + 1.0))) {
{
double t_35218 = (((i_35217 / 6.0) * M_PI) * 2.0);
(void)f4228(f4227(Value((std::cos(t_35218) * 0.92)), Value((std::sin(t_35218) * 0.92)), c2_35195, X_35197, r_35193), X_35197, k_35201, b_35198, e_35196);
}
} }
for (Walk t68544(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68544.next();) { const Value t68545 = listOf(t68544.now()); Value x_35219 = element(t68545, 0.0); Value y_35220 = element(t68545, 1.0);
(void)({ Value t68546 = f4227(x_35219, y_35220, c2_35195, X_35197, r_35193); double t68547 = (0.5 + (num(x_35219) * 0.463)); f4226(t68546, t68547, (0.5 - (num(y_35220) * 0.463)), b_35198, e_35196); });
}
(void)({ const Value t68548 = gl_35190; ({ const Value t68549[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68550 = lit6_35187; ({ const Value t68551[] = {Value(function(w4230, "", 1, {}, 2))}; invoke(t68550, NM(16), SITE(42468), t68551, uint32_t(1)); }); })})}; invoke(t68548, NM(599), SITE(42469), t68549, uint32_t(2)); }); });
(void)({ const Value t68552 = gl_35190; ({ const Value t68553[] = {T4_35191}; invoke(t68552, NM(919), SITE(42470), t68553, uint32_t(1)); }); });
(void)({ const Value t68554 = get(gl_35190, NM(236), SITE(42471)); ({ const Value t68555[] = {element(get(get(get(get(gl_35190, NM(221), SITE(42472)), NM(1728), SITE(42473)), NM(853), SITE(42474)), NM(53), SITE(42475)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68554, NM(1675), SITE(42476), t68555, uint32_t(4)); }); });
(void)({ const Value t68556 = gl_35190; ({ const Value t68557[] = {TX(2420), ({ const Value t68558[] = {b_35198}; construct(global(NM(510), SITE(42477)), t68558, uint32_t(1)); }), lengthOf(b_35198, SITE(42478))}; invoke(t68556, NM(790), SITE(42479), t68557, uint32_t(3)); }); });
return undefined;
}
Value w4224(const Call& c) { (void)c;  return Value(f4224(c[0], c[1], c[2])); }
// B12 110030
double f4250(Value p_35339, Value F6_35327) { Globals& G = *now_; 
return ({ double t68782 = f4249(p_35339); (t68782 - G.WIDE11_3539); });
}
Value w4250(const Call& c) { (void)c; const Value F6_35327 = c.fn->held_()[0]; return Value(f4250(c[0], F6_35327)); }
// r 110138
Value f4268(double n4_35451, Value w_35436, Box* i_35445) { Globals& G = *now_; 
return ({ const Value t68892[] = {get(w_35436, NM(106), SITE(42702)), Value((4700.0 + n4_35451)), i_35445->v}; call(G.hash_224, undefined, t68892, uint32_t(3)); });
}
// function 110230
Value w4286(const Call& c) { (void)c;   const double k_35556 = num(c.fn->held_()[0]);  Value v_35558 = c[0]; 
return Value((num(v_35558) * k_35556));
}
// W8 110310
Value f4292(double a2_35603, Value h4_35604, double M7_35582, double wide4_35579, Value seed2_35581, double H6_35580) { 
return listed({Value(((((a2_35603 / M7_35582) * wide4_35579) * 4.0) + double(i32(num(seed2_35581)) & i32(63.0)))), Value(((num(h4_35604) * H6_35580) * 1.4))});
}
// split3 112727
Value f4319(Value poly2_35745, Value f3_35746) { 
Value v_35747 = ({ const Value t69199 = poly2_35745; ({ const Value t69200[] = {Value(function(w4320, "", 1, {f3_35746}, 2))}; invoke(t69199, NM(16), SITE(42870), t69200, uint32_t(1)); }); });
if (truthy(({ const Value t69201 = v_35747; ({ const Value t69202[] = {Value(function(w4321, "", 1, {}, 2))}; invoke(t69201, NM(304), SITE(42871), t69202, uint32_t(1)); }); }))) {
return listed({null, poly2_35745});
}
if (truthy(({ const Value t69203 = v_35747; ({ const Value t69204[] = {Value(function(w4322, "", 1, {}, 2))}; invoke(t69203, NM(304), SITE(42872), t69204, uint32_t(1)); }); }))) {
return listed({poly2_35745, null});
}
Value a2_35748 = Value(array()); Value b_35749 = Value(array());
(void)({ const Value t69205 = poly2_35745; ({ const Value t69206[] = {Value(function(w4323, "", 2, {poly2_35745, v_35747, a2_35748, b_35749}, 2))}; invoke(t69205, NM(21), SITE(42873), t69206, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_35748, SITE(42874)), Value(2.0), 1) ? a2_35748 : null), (less(lengthOf(b_35749, SITE(42875)), Value(2.0), 1) ? b_35749 : null)});
}
// function 112889
Value w4352(const Call& c) { (void)c;     Value v_35953 = c[0]; 
return Value((equal(v_35953, null) ? 0.0 : 1.0));
}
// fine 113012
Value w4377(const Call& c) { Globals& G = *now_; (void)c;   const double k_36033 = num(c.fn->held_()[0]); const double W8_36034 = num(c.fn->held_()[1]); const double H6_36035 = num(c.fn->held_()[2]); const Value top2_36038 = c.fn->held_()[3]; const Value d_36036 = c.fn->held_()[4];  Value x_36059 = c[0]; 
Value v_36060 = ({ const Value t69623[] = {Value(((num(x_36059) * k_36033) + 4.0)), Value(4.0), Value((W8_36034 - 6.0))}; call(G.clamp4_220, undefined, t69623, uint32_t(3)); }); double i_36061 = std::floor(num(v_36060));
return ({ const Value t69624[] = {f4378(i_36061, H6_36035, top2_36038, k_36033, d_36036, W8_36034), f4378((i_36061 + 1.0), H6_36035, top2_36038, k_36033, d_36036, W8_36034), Value((num(v_36060) - i_36061))}; call(G.mix3_221, undefined, t69624, uint32_t(3)); });
}
// f3 113372
Value w4444(const Call& c) { (void)c;   const double kS_36105 = num(c.fn->held_()[0]); const double S37_36097 = num(c.fn->held_()[1]); const double sideY_36106 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]);  Value p_36451 = c[0]; 
return ({ Value t70807 = element(p_36451, 2.0); f4418(t70807, element(p_36451, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
// function 113432
Value w4458(const Call& c) { (void)c;     Value v_36504 = c[0]; Value q2_36505 = c[1]; 
return add(v_36504, element(get(q2_36505, NM(221), SITE(43800)), 1.0));
}
// function 113482
Value w4472(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_36337 = c.fn->held_()[0]; const Value l_36546 = c.fn->held_()[1];  Value y_36547 = c[0]; 
Value v_36548 = ({ const Value t70919[] = {Value((num(y_36547) - num(base10_36337))), Value(0.0), Value((num(lengthOf(l_36546, SITE(43828))) - 1.0))}; call(G.clamp4_220, undefined, t70919, uint32_t(3)); }); double a2_36549 = std::floor(num(v_36548)); double b_36550 = Jmin((num(lengthOf(l_36546, SITE(43829))) - 1.0), (a2_36549 + 1.0));
return ((equal(element(l_36546, a2_36549), null) || equal(element(l_36546, b_36550), null)) ? null : ((std::fabs(({ Value t70921 = element(l_36546, a2_36549); (num(t70921) - num(element(l_36546, b_36550))); })) > 4.0) ? element(l_36546, a2_36549) : ({ const Value t70920[] = {element(l_36546, a2_36549), element(l_36546, b_36550), Value((num(v_36548) - a2_36549))}; call(G.mix3_221, undefined, t70920, uint32_t(3)); })));
}
// function 113523
Value w4482(const Call& c) { (void)c;   const Value q2_36589 = c.fn->held_()[0]; const Value ring6_36347 = c.fn->held_()[1]; const Value nor_36350 = c.fn->held_()[2];  const Value t70949 = listOf(c[0]); Value a2_36594 = element(t70949, 0.0); Value b_36595 = element(t70949, 1.0); 
return made(SHAPE(633), {({ const Value t70950[] = {element(element(ring6_36347, a2_36594), b_36595)}; call(q2_36589, undefined, t70950, uint32_t(1)); }), ({ const Value t70951[] = {element(element(nor_36350, a2_36594), b_36595)}; call(q2_36589, undefined, t70951, uint32_t(1)); })});
}
// function 113556
Value w4490(const Call& c) { (void)c;   const Value a2_36636 = c.fn->held_()[0]; const double near13_36641 = num(c.fn->held_()[1]);  Value q2_36645 = c[0]; 
return Value((std::fabs(({ Value t70990 = element(q2_36645, 1.0); (num(t70990) - num(get(a2_36636, NM(126), SITE(43858)))); })) < (near13_36641 + 1.5)));
}
// function 113718
Value w4514(const Call& c) { (void)c;   const Value a2_36873 = c.fn->held_()[0];  Value v_36879 = c[0]; Value i_36880 = c[1]; 
return Value((num(v_36879) - num(element(a2_36873, i_36880))));
}
// function 113958
Value w4560(const Call& c) { (void)c;     Value p_37106 = c[0]; 
return element(p_37106, 1.0);
}
// function 114085
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37157 = c.fn->held_()[0]; const Value v_37158 = c.fn->held_()[1]; const Value q2_37141 = c.fn->held_()[2]; const double at14_37162 = num(c.fn->held_()[3]);   
(void)({ const Value t71444[] = {P14_37157, Value((num(element(v_37158, 1.0)) * 0.5)), add(element(v_37158, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3636, undefined, t71444, uint32_t(5)); });
if (truthy(get(q2_37141, NM(1813), SITE(44065)))) { (void)({ const Value t71445 = q2_37141; ({ const Value t71446[] = {P14_37157}; invoke(t71445, NM(1813), SITE(44066), t71446, uint32_t(1)); }); });
 } else { (void)({ Value t71448 = ({ const Value t71447[] = {element(v_37158, 0.0), element(v_37158, 2.0), Value(0.62)}; call(G.I_3623, undefined, t71447, uint32_t(3)); }); Value t71449 = ({ 0.0; undefined; }); f4576(P14_37157, Value((at14_37162 * 1.06)), t71448, 1.0, TX(2510), t71449, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// build7 131249
Value f4632(Value gl_37488, Value q2_37489) { Globals& G = *now_; 
Value out10_37490 = Value(array());

if (({ Value t72453 = get(q2_37489, NM(1393), SITE(44491)); !equal(t72453, ({ 0.0; undefined; })); })) {
{
Value p_37505 = ({ const Value t72456 = get(q2_37489, NM(267), SITE(44492)); truthy(t72456) ? t72456 : ({ const Value t72454[] = {get(q2_37489, NM(1393), SITE(44493)), ({ const Value t72455 = get(q2_37489, NM(49), SITE(44494)); truthy(t72455) ? t72455 : Value(0.0); })}; call(G.other_1270, undefined, t72454, uint32_t(2)); }); }); Value side7_37506 = f4357(made(SHAPE(666), {get(q2_37489, NM(1393), SITE(44495)), p_37505, get(q2_37489, NM(540), SITE(44496)), get(q2_37489, NM(1783), SITE(44497))})); Value A3_37507 = ({ Value t72457 = G.ART_1313; element(t72457, get(q2_37489, NM(1393), SITE(44498))); });
(void)({ A3_37507; undefined; });
Value E2_37508 = ({ const Value t72460 = ({ Value t72459 = G.ENDS_3968; element(t72459, ({ const Value t72458[] = {get(q2_37489, NM(1393), SITE(44499))}; call(G.bodyOf_87, undefined, t72458, uint32_t(1)); })); }); truthy(t72460) ? t72460 : f4381(185.0, 132.0, 88.0, undefined); });
(void)({ Value t72466 = ({ const Value t72461[] = {get(p_37505, NM(128), SITE(44500))}; call(G.hex8_3983, undefined, t72461, uint32_t(1)); }); Value t72467 = (truthy(get(p_37505, NM(13), SITE(44504))) ? ({ const Value t72462[] = {get(p_37505, NM(13), SITE(44501))}; call(G.hex8_3983, undefined, t72462, uint32_t(1)); }) : (truthy(get(p_37505, NM(497), SITE(44503))) ? ({ const Value t72463[] = {get(p_37505, NM(497), SITE(44502))}; call(G.hex8_3983, undefined, t72463, uint32_t(1)); }) : null)); f4633(side7_37506, E2_37508, t72466, t72467, made(SHAPE(667), {get(q2_37489, NM(540), SITE(44505)), ({ const Value t72464[] = {({ const Value t72465 = get(q2_37489, NM(924), SITE(44506)); !t72465.none() ? t72465 : get(q2_37489, NM(1393), SITE(44507)); }), get(A3_37507, NM(534), SITE(44508))}; call(G.outOf_3982, undefined, t72464, uint32_t(2)); })}), 0.0, Value(0.0), gl_37488, q2_37489, out10_37490); });
return out10_37490;
}
}
Value K_37492 = ({ Value t72468 = get(q2_37489, NM(56), SITE(44509)); f470(t72468, get(q2_37489, NM(555), SITE(44510))); }); Value names6_37493 = ({ Value t72469 = get(q2_37489, NM(56), SITE(44511)); Value t72470 = get(q2_37489, NM(555), SITE(44512)); f4618(t72469, t72470, get(q2_37489, NM(78), SITE(44513))); }); Value more7_37494 = made(SHAPE(668), {get(q2_37489, NM(564), SITE(44514)), get(q2_37489, NM(568), SITE(44515))}); Value body3_37495 = ({ const Value t72471[] = {get(q2_37489, NM(1086), SITE(44516))}; call(G.hex8_3983, undefined, t72471, uint32_t(1)); }); Value two7_37496 = (truthy(get(q2_37489, NM(1789), SITE(44518))) ? ({ const Value t72472[] = {get(q2_37489, NM(1789), SITE(44517))}; call(G.hex8_3983, undefined, t72472, uint32_t(1)); }) : null);
(void)({ const Value t72473 = get(K_37492, NM(531), SITE(44519)); ({ const Value t72474[] = {Value(function(w4634, "", 2, {q2_37489, K_37492, more7_37494, names6_37493, two7_37496, body3_37495, gl_37488, out10_37490}, 2))}; invoke(t72473, NM(21), SITE(44520), t72474, uint32_t(1)); }); });
return out10_37490;
}
// calm 142494
Value f4771(Value g_38376, double hold4_38377) { if (missing(hold4_38377)) hold4_38377 = 12.0; 
Value n3_38378 = lengthOf(g_38376, SITE(45717));
if (less(n3_38378, Value(8.0), 0)) {
return g_38376;
}

Value x_38380 = ({ const Value t74252 = global(NM(424), SITE(45718)); ({ const Value t74253[] = {g_38376}; invoke(t74252, NM(100), SITE(45719), t74253, uint32_t(1)); }); }); Value r_38381 = ({ const Value t74254 = f4772(x_38380, n3_38378, hold4_38377); ({ const Value t74255[] = {Value(function(w4773, "", 2, {g_38376}, 2))}; invoke(t74254, NM(16), SITE(45720), t74255, uint32_t(1)); }); }); Value p_38382 = ({ const Value t74256 = global(NM(424), SITE(45721)); ({ const Value t74257[] = {r_38381}; invoke(t74256, NM(100), SITE(45722), t74257, uint32_t(1)); }); });
Value rr2_38383 = ({ const Value t74258 = r_38381; ({ const Value t74259[] = {Value(function(w4774, "", 2, {}, 2)), Value(0.0)}; invoke(t74258, NM(498), SITE(45723), t74259, uint32_t(2)); }); });
{ double k_38394 = 0.0;
for (; ((k_38394 < 120.0) && less(rr2_38383, Value(1e-10), 1)); (k_38394 = (k_38394 + 1.0))) {
{
Value q2_38395 = f4772(p_38382, n3_38378, hold4_38377); double al_38396 = ({ Value t74263 = rr2_38383; (num(t74263) / num(({ const Value t74261 = p_38382; ({ const Value t74262[] = {Value(function(w4775, "", 3, {q2_38395}, 2)), Value(0.0)}; invoke(t74261, NM(498), SITE(45724), t74262, uint32_t(2)); }); }))); });
double s2_38397 = 0.0;
{ double i_38401 = 0.0;
for (; less(Value(i_38401), n3_38378, 0); (i_38401 = (i_38401 + 1.0))) {
{
(void)({ const Value t74265 = x_38380; const Value t74266 = Value(i_38401); const Value t74267 = element(t74265, t74266); const Value t74268 = add(t74267, Value((al_38396 * num(element(p_38382, i_38401))))); put(t74265, t74266, t74268); t74268; });
(void)({ const Value t74269 = r_38381; const Value t74270 = Value(i_38401); const Value t74271 = element(t74269, t74270); const double t74272 = (num(t74271) - (al_38396 * num(element(q2_38395, i_38401)))); put(t74269, t74270, Value(t74272)); t74272; });
(void)(s2_38397 = ({ double t74274 = s2_38397; (t74274 + ({ Value t74273 = element(r_38381, i_38401); (num(t74273) * num(element(r_38381, i_38401))); })); }));
}
} }
{ double i_38402 = 0.0;
for (; less(Value(i_38402), n3_38378, 0); (i_38402 = (i_38402 + 1.0))) {
(void)({ double t74280 = i_38402; ({ const Value t74279 = ({ Value t74278 = element(r_38381, i_38402); add(t74278, Value(({ double t74277 = ({ double t74276 = s2_38397; (t74276 / num(rr2_38383)); }); (t74277 * num(element(p_38382, i_38402))); }))); }); put(p_38382, Value(t74280), t74279); t74279; }); });
} }
(void)(rr2_38383 = Value(s2_38397));
}
} }
Value out10_38384 = Value(array());
{ double i_38403 = 0.0;
for (; less(Value(i_38403), n3_38378, 0); (i_38403 = (i_38403 + 1.0))) {
{
double v_38404 = (({ Value t74283 = element(g_38376, ({ double t74282 = (num(n3_38378) - 1.0); Jmin(t74282, (i_38403 + 1.0)); })); (num(t74283) - num(element(g_38376, Jmax(0.0, (i_38403 - 1.0))))); }) * 5.0); double w_38405 = Jmax(0.0, Jmin(1.0, ((v_38404 - 2.0) / 6.0)));
(void)({ const Value t74284 = out10_38384; ({ const Value t74285[] = {Value(({ Value t74289 = ({ const Value t74286 = element(out10_38384, (i_38403 - 1.0)); !t74286.none() ? t74286 : Value((-1000000000.0)); }); Jmax(num(t74289), num(({ Value t74288 = element(g_38376, i_38403); add(t74288, Value((({ Value t74287 = element(x_38380, i_38403); (num(t74287) - num(element(g_38376, i_38403))); }) * w_38405))); }))); }))}; invoke(t74284, NM(2), SITE(45725), t74285, uint32_t(1)); }); });
}
} }
return out10_38384;
}
// function 151000
Value w4807(const Call& c) { (void)c;   Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_38651 = c[0]; 
return Value(!equal(get(element(FAULTS2_38558->v, get(x_38651, NM(181), SITE(45984))), NM(1785), SITE(45985)), TX(51)));
}
// dream2 150980
Value f4864(Value s2_38818, Box* die2_38574) { Globals& G = *now_; 
Value l_38819 = ({ const Value t75097 = global(NM(50), SITE(46554)); ({ const Value t75098[] = {G.DOOMED_91}; invoke(t75097, NM(442), SITE(46555), t75098, uint32_t(1)); }); }); Value gone2_38820 = ({ const Value t75099 = get(get(s2_38818, NM(1925), SITE(46556)), NM(1931), SITE(46557)); truthy(t75099) ? t75099 : Value(array()); }); double n3_38821 = std::floor(({ Value t75102 = ({ const Value t75100[] = {({ const Value t75101 = get(s2_38818, NM(106), SITE(46558)); truthy(t75101) ? t75101 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_38574->v, undefined, t75100, uint32_t(3)); }); (num(t75102) * num(lengthOf(l_38819, SITE(46559)))); })); Value d_38822 = get(get(s2_38818, NM(1925), SITE(46560)), NM(1928), SITE(46561));
if (truthy(d_38822)) {
return listed({get(d_38822, NM(135), SITE(46562))});
}
return ({ const Value t75107 = ({ const Value t75105 = ({ const Value t75103 = l_38819; ({ const Value t75104[] = {Value(function(w4865, "", 2, {l_38819, Value(n3_38821)}, 2))}; invoke(t75103, NM(16), SITE(46563), t75104, uint32_t(1)); }); }); ({ const Value t75106[] = {Value(function(w4866, "", 1, {gone2_38820}, 2))}; invoke(t75105, NM(52), SITE(46564), t75106, uint32_t(1)); }); }); ({ const Value t75108[] = {Value(0.0), Value(2.0)}; invoke(t75107, NM(211), SITE(46565), t75108, uint32_t(2)); }); });
}
// chance 150989
Value f4869(Value s2_38830, Value c2_38831, Value x_38832, Value who4_38833, Box* clamp52_38590, Box* HANDS2_38557) { 
return (equal(who4_38833, TX(2880)) ? ({ const Value t75118[] = {Value(({ double t75121 = ({ double t75119 = (0.21 * (1.0 - (num(get(s2_38830, NM(1971), SITE(46577))) / 100.0))); (t75119 * (less(get(x_38832, NM(1957), SITE(46578)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t75121 * (1.0 - ((0.4 * num(({ const Value t75120 = get(c2_38831, NM(1972), SITE(46579)); truthy(t75120) ? t75120 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp52_38590->v, undefined, t75118, uint32_t(3)); }) : Value(({ Value t75122 = get(element(HANDS2_38557->v, who4_38833), NM(1973), SITE(46580)); (num(t75122) * (equal(who4_38833, TX(2884)) ? 0.6 : 1.0)); })));
}
// function 151121
Value w4890(const Call& c) { (void)c;     Value x_38883 = c[0]; 
return get(x_38883, NM(49), SITE(46707));
}
// function 151230
Value w4904(const Call& c) { (void)c;   const Value c2_38927 = c.fn->held_()[0];  Value x_38929 = c[0]; 
return Value(!truthy(({ const Value t75446 = get(get(c2_38927, NM(449), SITE(46838)), NM(860), SITE(46839)); ({ const Value t75447[] = {get(x_38929, NM(49), SITE(46840))}; invoke(t75446, NM(277), SITE(46841), t75447, uint32_t(1)); }); })));
}
// ok 151267
Value w4910(const Call& c) { (void)c;      
return Value(true);
}
// function 152378
Value w4950(const Call& c) { (void)c;     const Value t75743 = listOf(c[0]); Value i_39073 = element(t75743, 0.0); Value v_39074 = element(t75743, 1.0); 
return listed({i_39073, v_39074});
}
// function 153156
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39263 = c.fn->held_()[0];  Value id2_39274 = c[0]; 
return Value(({ Value t76287 = get(element(get(s2_39263, NM(1950), SITE(47581)), id2_39274), NM(924), SITE(47582)); less(t76287, ({ const Value t76286[] = {s2_39263}; call(G.stamp2_4713, undefined, t76286, uint32_t(1)); }), 2); }));
}
// drop3 153215
double f5024(Value f3_39331, Value v_39332, Value start3_39308) { 
return (looseEqual(v_39332, null) ? 0.0 : Jmax(0.0, (num(element(start3_39308, f3_39331)) - num(v_39332))));
}
// function 153591
Value w5069(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39493 = c.fn->held_()[0];  Value x_39494 = c[0]; 
return Value(!equal(get(({ Value t77047 = G.FAULTS_4632; element(t77047, get(x_39494, NM(181), SITE(48273))); }), NM(1785), SITE(48274)), p_39493));
}
// go4 154775
Value f5111(Value id_39626, Value e_39622, Value s2_39621) { Globals& G = *now_; 
Value f3_39627 = ({ const Value t77560[] = {e_39622, id_39626}; call(G.fieldOf_4824, undefined, t77560, uint32_t(2)); }); Value p_39628 = ({ const Value t77561[] = {s2_39621, id_39626}; call(G.person5_4718, undefined, t77561, uint32_t(2)); });
return ({ const Value t77562[] = {s2_39621, id_39626, get(e_39622, NM(1337), SITE(48778)), made(SHAPE(796), {({ const Value t77563 = get(e_39622, NM(2052), SITE(48779)); !truthy(t77563) ? t77563 : Value(!truthy(get(e_39622, NM(857), SITE(48780)))); }), Value((truthy(f3_39627) ? ({ double t77574 = ({ double t77568 = ({ Value t77566 = ({ Value t77565 = get(({ Value t77564 = G.T3_4615; element(t77564, get(f3_39627, NM(110), SITE(48781))); }), NM(1860), SITE(48782)); element(t77565, get(e_39622, NM(1337), SITE(48783))); }); (num(t77566) * num(get(f3_39627, NM(135), SITE(48784)))); }); (t77568 * num(({ const Value t77567[] = {s2_39621, e_39622, get(f3_39627, NM(110), SITE(48785)), get(e_39622, NM(1337), SITE(48786))}; call(G.flatK_4705, undefined, t77567, uint32_t(4)); }))); }); (t77574 / ({ double t77573 = ({ Value t77571 = ({ Value t77570 = get(({ Value t77569 = G.T3_4615; element(t77569, get(p_39628, NM(110), SITE(48787))); }), NM(1860), SITE(48788)); element(t77570, get(e_39622, NM(1337), SITE(48789))); }); (num(t77571) * num(get(p_39628, NM(854), SITE(48790)))); }); (t77573 * num(({ const Value t77572[] = {s2_39621, e_39622, get(p_39628, NM(110), SITE(48791)), get(e_39622, NM(1337), SITE(48792))}; call(G.flatK_4705, undefined, t77572, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_6768, undefined, t77562, uint32_t(4)); });
}
// crash 155014
Value f5127(Value s2_39705, Value e_39706, Value car3_39707, double kmh_39708, Value notes_39709, Value out10_39710) { Globals& G = *now_; 
Value c2_39711 = ({ Value t77968 = G.CARS4_4610; element(t77968, get(car3_39707, NM(110), SITE(49268))); }); Value part_39712 = ({ const Value t77969[] = {Value(Jpow((kmh_39708 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4595, undefined, t77969, uint32_t(3)); }); double v0_39713 = (truthy(c2_39711) ? f4983(car3_39707) : 0.0); Value body0_39714 = get(car3_39707, NM(6), SITE(49269)); Value cost_39715 = (truthy(c2_39711) ? ({ const Value t77970[] = {({ Value t77972 = ({ const Value t77971[] = {get(car3_39707, NM(110), SITE(49270)), Value((90.0 * num(part_39712)))}; call(G.bodyBill_4693, undefined, t77971, uint32_t(2)); }); add(t77972, Value(((num(part_39712) * num(get(c2_39711, NM(2015), SITE(49271)))) * 0.15))); })}; call(G.round52_4600, undefined, t77970, uint32_t(1)); }) : Value(0.0)); bool tot_39716 = (truthy(c2_39711) ? less(cost_39715, Value((v0_39713 * 0.75)), 1) : less(part_39712, Value(0.5), 1));
(void)({ const Value t77973[] = {s2_39705, Value((tot_39716 ? (-3.0) : (-1.0)))}; call(G.known2_4680, undefined, t77973, uint32_t(2)); });
(void)f5058(s2_39705, TX(1812), undefined);
(void)({ const bool t77974 = true; set(out10_39710, NM(1439), Value(t77974), SITE(49272)); t77974; });
(void)({ const bool t77975 = tot_39716; set(out10_39710, NM(2130), Value(t77975), SITE(49273)); t77975; });
(void)({ const double t77977 = Jmax((tot_39716 ? 5.0 : 30.0), ({ Value t77976 = get(car3_39707, NM(6), SITE(49274)); (num(t77976) - (90.0 * num(part_39712))); })); set(car3_39707, NM(6), Value(t77977), SITE(49275)); t77977; });
if ((less(part_39712, Value(0.1), 1) || tot_39716)) {
(void)({ const Value t77979 = out10_39710; Value t77978 = get(t77979, NM(2131), SITE(49276)); if (!truthy(t77978)) { t77978 = (tot_39716 ? TX(3361) : TX(3362)); set(t77979, NM(2131), t77978, SITE(49277)); } t77978; });
}
(void)({ const Value t77980 = get(e_39706, NM(2038), SITE(49278)); ({ const Value t77981[] = {(tot_39716 ? TX(3363) : TX(3364))}; invoke(t77980, NM(2), SITE(49279), t77981, uint32_t(1)); }); });
if (truthy(({ const Value t77982 = get(e_39706, NM(910), SITE(49280)); !truthy(t77982) ? t77982 : Value(!truthy(get(e_39706, NM(60), SITE(49281)))); }))) {
{
(void)({ const Value t77983 = notes_39709; ({ const Value t77984[] = {TX(3365)}; invoke(t77983, NM(2), SITE(49282), t77984, uint32_t(1)); }); });
(void)({ const Value t77985[] = {s2_39705, Value((-12.0))}; call(G.known2_4680, undefined, t77985, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_39707, NM(1951), SITE(49283)))) {
{
Value had_39717 = get(car3_39707, NM(2141), SITE(49284)); Value bill_39718 = f5126(s2_39705, car3_39707, cost_39715);
(void)({ const Value t77987 = e_39706; Value t77986 = get(t77987, NM(1439), SITE(49285)); if (!truthy(t77986)) { t77986 = Value(tot_39716); set(t77987, NM(1439), t77986, SITE(49286)); } t77986; });
(void)({ const Value t77988 = notes_39709; ({ const Value t77989[] = {(truthy(bill_39718) ? glue({({ const Value t77990[] = {bill_39718}; call(G.money_4599, undefined, t77990, uint32_t(1)); }), TX(3366)}) : TX(3367))}; invoke(t77988, NM(2), SITE(49287), t77989, uint32_t(1)); }); });
(void)({ const Value t77991[] = {s2_39705, glue({TX(3368), (truthy(get(e_39706, NM(60), SITE(49290))) ? glue({get(({ Value t77992 = G.RIVALS_4663; element(t77992, get(e_39706, NM(957), SITE(49288))); }), NM(115), SITE(49289)), TX(3369)}) : TX(3370)), TX(197), ({ const Value t77993[] = {get(car3_39707, NM(110), SITE(49291))}; call(G.carName_4616, undefined, t77993, uint32_t(1)); }), (truthy(had_39717) ? TX(3371) : TX(2)), TX(2706), Value(Jround(kmh_39708)), TX(3372), (truthy(bill_39718) ? glue({TX(3373), ({ const Value t77994[] = {bill_39718}; call(G.money_4599, undefined, t77994, uint32_t(1)); }), TX(2801)}) : TX(3374))}), TX(2754)}; call(G.note_4676, undefined, t77991, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t77995 = get(e_39706, NM(847), SITE(49292)); !truthy(t77995) ? t77995 : Value(!truthy(get(e_39706, NM(2138), SITE(49293)))); }))) {
{
({ const Value t77996 = s2_39705; const Value t77998 = get(t77996, NM(2028), SITE(49294)); const double t77999 = (num(t77998) + 1.0); set(t77996, NM(2028), Value(t77999), SITE(49295)); t77999; });
(void)({ const double t78000 = 0.0; set(s2_39705, NM(1802), Value(t78000), SITE(49296)); t78000; });
(void)({ const double t78001 = Jmin(5.0, num(add(get(s2_39705, NM(2027), SITE(49297)), Value(1.0)))); set(s2_39705, NM(2027), Value(t78001), SITE(49298)); t78001; });
if (less(get(s2_39705, NM(2028), SITE(49299)), Value(3.0), 3)) {
{
(void)({ const Value t78003 = add(({ const Value t78002[] = {s2_39705}; call(G.stamp2_4713, undefined, t78002, uint32_t(1)); }), Value(12.0)); set(s2_39705, NM(2029), t78003, SITE(49300)); t78003; });
}
}
if (tot_39716) {
{
double v_39719 = (truthy(get(car3_39707, NM(2086), SITE(49303))) ? 0.0 : Jmax(0.0, ({ Value t78004 = get(e_39706, NM(2103), SITE(49301)); (num(t78004) - num(get(e_39706, NM(94), SITE(49302)))); })));
(void)f4979(s2_39705, Value(v_39719), TX(3318));
(void)({ const Value t78007 = ({ const Value t78005 = get(s2_39705, NM(1391), SITE(49304)); ({ const Value t78006[] = {Value(function(w5128, "", 1, {car3_39707}, 2))}; invoke(t78005, NM(52), SITE(49305), t78006, uint32_t(1)); }); }); set(s2_39705, NM(1391), t78007, SITE(49306)); t78007; });
(void)({ const bool t78009 = ({ const bool t78008 = true; set(e_39706, NM(1439), Value(t78008), SITE(49307)); t78008; }); set(e_39706, NM(928), Value(t78009), SITE(49308)); t78009; });
(void)({ const Value t78010 = notes_39709; ({ const Value t78011[] = {(truthy(get(car3_39707, NM(2086), SITE(49310))) ? add(TX(3375), (equal(get(car3_39707, NM(2086), SITE(49309)), TX(2453)) ? TX(3376) : TX(3377))) : glue({TX(3375), ({ const Value t78012[] = {Value(v_39719)}; call(G.money_4599, undefined, t78012, uint32_t(1)); }), TX(3378)}))}; invoke(t78010, NM(2), SITE(49311), t78011, uint32_t(1)); }); });
(void)({ const Value t78013[] = {s2_39705, glue({TX(3379), ({ const Value t78014[] = {get(car3_39707, NM(110), SITE(49312)), ({ const Value t78015[] = {e_39706, car3_39707}; call(G.foreign_4622, undefined, t78015, uint32_t(2)); })}; call(G.the_4620, undefined, t78014, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39708)), TX(3380), ({ const Value t78016[] = {Value(v_39719)}; call(G.money_4599, undefined, t78016, uint32_t(1)); }), TX(3381), ({ const Value t78017[] = {get(car3_39707, NM(110), SITE(49313)), TX(3382), TX(3383)}; call(G.by2_4627, undefined, t78017, uint32_t(3)); }), TX(2801)}), TX(2754)}; call(G.note_4676, undefined, t78013, uint32_t(3)); });
}
} else {
{
double v_39721 = Jmax(0.0, (num(cost_39715) - num(get(e_39706, NM(94), SITE(49314)))));
(void)f4979(s2_39705, Value((-Jmin(num(cost_39715), num(get(e_39706, NM(94), SITE(49315)))))), TX(3113));
(void)({ const Value t78018 = body0_39714; set(car3_39707, NM(6), t78018, SITE(49316)); t78018; });
(void)({ const Value t78020 = add(({ const Value t78019[] = {s2_39705}; call(G.stamp2_4713, undefined, t78019, uint32_t(1)); }), Value(1.0)); set(car3_39707, NM(924), t78020, SITE(49317)); t78020; });
(void)({ const Value t78023 = glue({({ const Value t78021[] = {get(car3_39707, NM(110), SITE(49318)), ({ const Value t78022[] = {e_39706, car3_39707}; call(G.foreign_4622, undefined, t78022, uint32_t(2)); })}; call(G.The_4621, undefined, t78021, uint32_t(2)); }), TX(3384)}); set(car3_39707, NM(1878), t78023, SITE(49319)); t78023; });
(void)({ const Value t78024 = notes_39709; ({ const Value t78025[] = {glue({TX(3385), ({ const Value t78026[] = {Value(v_39721)}; call(G.money_4599, undefined, t78026, uint32_t(1)); }), TX(3386), ({ const Value t78027[] = {Value(Jmin(num(cost_39715), num(get(e_39706, NM(94), SITE(49320)))))}; call(G.money_4599, undefined, t78027, uint32_t(1)); }), TX(2801)})}; invoke(t78024, NM(2), SITE(49321), t78025, uint32_t(1)); }); });
(void)({ const Value t78028[] = {s2_39705, glue({TX(3359), Value(Jround(kmh_39708)), TX(3387), ({ const Value t78029[] = {Value(v_39721)}; call(G.money_4599, undefined, t78029, uint32_t(1)); }), TX(3388)}), TX(2754)}; call(G.note_4676, undefined, t78028, uint32_t(3)); });
}
}
}
} else {
{
Value bill_39722 = (truthy(c2_39711) ? ({ const Value t78030[] = {({ const Value t78031[] = {get(car3_39707, NM(110), SITE(49322)), Value((num(body0_39714) - num(get(car3_39707, NM(6), SITE(49323)))))}; call(G.bodyBill_4693, undefined, t78031, uint32_t(2)); })}; call(G.round52_4600, undefined, t78030, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t78032 = notes_39709; ({ const Value t78033[] = {(tot_39716 ? (truthy(get(e_39706, NM(847), SITE(49324))) ? TX(3389) : TX(3390)) : glue({(truthy(get(e_39706, NM(847), SITE(49325))) ? TX(3391) : TX(3392)), (truthy(bill_39722) ? glue({TX(3393), ({ const Value t78034[] = {bill_39722}; call(G.money_4599, undefined, t78034, uint32_t(1)); }), TX(2801)}) : TX(2))}))}; invoke(t78032, NM(2), SITE(49326), t78033, uint32_t(1)); }); });
(void)({ const Value t78035[] = {s2_39705, (tot_39716 ? glue({TX(3379), ({ const Value t78036[] = {get(car3_39707, NM(110), SITE(49327)), ({ const Value t78037[] = {e_39706, car3_39707}; call(G.foreign_4622, undefined, t78037, uint32_t(2)); })}; call(G.the_4620, undefined, t78036, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39708)), TX(3372), (truthy(get(e_39706, NM(847), SITE(49328))) ? TX(3394) : TX(3395))}) : glue({TX(3359), Value(Jround(kmh_39708)), TX(3396), ({ const Value t78038[] = {get(car3_39707, NM(110), SITE(49329)), ({ const Value t78039[] = {e_39706, car3_39707}; call(G.foreign_4622, undefined, t78039, uint32_t(2)); })}; call(G.the_4620, undefined, t78038, uint32_t(2)); }), TX(2762), (truthy(get(e_39706, NM(847), SITE(49330))) ? TX(3397) : TX(3398))})), TX(2754)}; call(G.note_4676, undefined, t78035, uint32_t(3)); });
if (tot_39716) {
{
Value v_39723 = (truthy(get(car3_39707, NM(2086), SITE(49333))) ? Value(0.0) : ({ const Value t78040[] = {Value((num(get(({ Value t78041 = G.CARS4_4610; element(t78041, get(car3_39707, NM(110), SITE(49331))); }), NM(2011), SITE(49332))) * 0.12))}; call(G.round52_4600, undefined, t78040, uint32_t(1)); }));
(void)f4979(s2_39705, v_39723, TX(3247));
(void)({ const Value t78044 = ({ const Value t78042 = get(s2_39705, NM(1391), SITE(49334)); ({ const Value t78043[] = {Value(function(w5129, "", 1, {car3_39707}, 2))}; invoke(t78042, NM(52), SITE(49335), t78043, uint32_t(1)); }); }); set(s2_39705, NM(1391), t78044, SITE(49336)); t78044; });
(void)({ const bool t78046 = ({ const bool t78045 = true; set(e_39706, NM(1439), Value(t78045), SITE(49337)); t78045; }); set(e_39706, NM(928), Value(t78046), SITE(49338)); t78046; });
(void)({ const Value t78047 = notes_39709; ({ const Value t78048[] = {(truthy(get(car3_39707, NM(2086), SITE(49340))) ? (equal(get(car3_39707, NM(2086), SITE(49339)), TX(2453)) ? TX(3399) : TX(3400)) : glue({TX(3401), ({ const Value t78049[] = {v_39723}; call(G.money_4599, undefined, t78049, uint32_t(1)); }), TX(2801)}))}; invoke(t78047, NM(2), SITE(49341), t78048, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 156618
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40190 = c[0]; 
(void)({ const Value t79642[] = {p2_40190, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3838), (truthy(get(s2_40123, NM(2175), SITE(50705))) ? TX(3853) : TX(3854))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3855), (truthy(get(s2_40123, NM(2175), SITE(50706))) ? TX(3854) : TX(3853))})})}; call(G.tins_1540, undefined, t79642, uint32_t(2)); });
return undefined;
}
// function 158761
Value w5441(const Call& c) { (void)c;     Value q2_40836 = c[0]; 
return Value((num(q2_40836) * 0.8));
}
// function 159722
Value w5530(const Call& c) { (void)c;   const Value p2_41066 = c.fn->held_()[0];  const Value t82030 = listOf(c[0]); Value q2_41067 = element(t82030, 0.0); Value a2_41068 = element(t82030, 1.0); Value y_41069 = element(t82030, 2.0); 
return ({ const Value t82031 = p2_41066; ({ const Value t82032[] = {a2_41068, y_41069, Value(function(w5531, "", 1, {q2_41067}, 2))}; invoke(t82031, NM(431), SITE(52026), t82032, uint32_t(3)); }); });
}
// function 160733
Value w5569(const Call& c) { (void)c;     Value p2_41200 = c[0]; 
return f5552(p2_41200, undefined);
}
// view 161153
Value w5695(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41550 = c.fn->held_()[0]; const Value G16_41551 = c.fn->held_()[1];  Value t_41559 = c[0]; 
return (less(t_41559, Value(9.6), 0) ? listed({({ const Value t83057[] = {Value((num(get(P14_41550, NM(128), SITE(52662))) - 0.4)), Value((num(get(P14_41550, NM(128), SITE(52663))) - 0.1)), ({ const Value t83058[] = {t_41559, Value(1.0), Value(3.0)}; call(G.S19_5083, undefined, t83058, uint32_t(3)); })}; call(G.mix25_5078, undefined, t83057, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G16_41551, NM(534), SITE(52664)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 161426
Value w5755(const Call& c) { (void)c;   const double l_41802 = num(c.fn->held_()[0]); const double W8_41804 = num(c.fn->held_()[1]); const Value high4_41794 = c.fn->held_()[2]; const double r_41803 = num(c.fn->held_()[3]); const Value V3_41789 = c.fn->held_()[4]; const Value G16_41793 = c.fn->held_()[5]; const Value k_41799 = c.fn->held_()[6]; const Value wx_41795 = c.fn->held_()[7];  Value p2_41805 = c[0]; 
(void)({ const Value t83505 = p2_41805; ({ const Value t83506[] = {Value(l_41802), Value(0.42), Value(W8_41804), Value((num(high4_41794) - 0.42)), ({ const Value t83507 = p2_41805; ({ const Value t83508[] = {Value(0.0), Value(0.42), Value(0.0), high4_41794, listed({Value(0.0), TX(1662)}), listed({Value(0.5), TX(1657)}), listed({Value(1.0), TX(1559)})}; invoke(t83507, NM(236), SITE(52980), t83508, uint32_t(7)); }); }), Value(0.0)}; invoke(t83505, NM(126), SITE(52981), t83506, uint32_t(6)); }); });
{ double a2_41809 = (std::ceil((l_41802 / 1.15)) * 1.15);
for (; (a2_41809 < r_41803); (void)(a2_41809 = (a2_41809 + 1.15))) {
{
(void)({ const Value t83510 = p2_41805; ({ const Value t83511[] = {listed({listed({Value(a2_41809), Value(0.42)}), listed({Value(a2_41809), high4_41794})}), TX(4482), Value(0.012)}; invoke(t83510, NM(183), SITE(52982), t83511, uint32_t(3)); }); });
(void)({ const Value t83512 = p2_41805; ({ const Value t83513[] = {listed({listed({Value((a2_41809 + 0.014)), Value(0.42)}), listed({Value((a2_41809 + 0.014)), high4_41794})}), TX(1649), Value(0.008)}; invoke(t83512, NM(183), SITE(52983), t83513, uint32_t(3)); }); });
}
} }
(void)({ const Value t83514 = p2_41805; ({ const Value t83515[] = {Value(l_41802), Value(0.0), Value(W8_41804), Value(0.42), ({ const Value t83516 = p2_41805; ({ const Value t83517[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4483)}), listed({Value(1.0), TX(4484)})}; invoke(t83516, NM(236), SITE(52984), t83517, uint32_t(6)); }); }), Value(0.0)}; invoke(t83514, NM(126), SITE(52985), t83515, uint32_t(6)); }); });
(void)({ const Value t83518 = p2_41805; ({ const Value t83519[] = {listed({listed({Value(l_41802), Value(0.42)}), listed({Value(r_41803), Value(0.42)})}), TX(4277), Value(0.014)}; invoke(t83518, NM(183), SITE(52986), t83519, uint32_t(3)); }); });
double u_41806 = 2.3;
{ double a2_41810 = (std::floor((l_41802 / u_41806)) * u_41806);
for (; (a2_41810 < r_41803); (void)(a2_41810 = (a2_41810 + u_41806))) {
{
(void)({ const Value t83521 = p2_41805; ({ const Value t83522[] = {Value((a2_41810 + 0.08)), Value((num(high4_41794) - 0.62)), Value((u_41806 - 0.16)), Value(0.44), TX(4485), Value(1.0), Value(0.02)}; invoke(t83521, NM(126), SITE(52987), t83522, uint32_t(7)); }); });
for (Walk t83523(listed({Value(0.1), Value(0.2), Value(0.3)})); t83523.next();) { Value q2_41811 = t83523.now();
(void)({ const Value t83524 = p2_41805; ({ const Value t83525[] = {Value((a2_41810 + 0.16)), add(add(Value((num(high4_41794) - 0.62)), q2_41811), Value(0.01)), Value((u_41806 - 0.32)), Value(0.035), TX(265), Value(0.0), Value(0.017)}; invoke(t83524, NM(126), SITE(52988), t83525, uint32_t(7)); }); });
}
(void)({ const Value t83526 = p2_41805; ({ const Value t83527[] = {Value((a2_41810 + 0.08)), Value((num(high4_41794) - 0.62)), Value((u_41806 - 0.16)), Value(0.44), null, TX(4486), Value(0.02), Value(0.02)}; invoke(t83526, NM(126), SITE(52989), t83527, uint32_t(8)); }); });
}
} }
(void)({ const Value t83528 = p2_41805; ({ const Value t83529[] = {Value(l_41802), Value((num(high4_41794) - 0.12)), Value(W8_41804), Value(0.12), TX(4487), Value(1.0)}; invoke(t83528, NM(126), SITE(52990), t83529, uint32_t(6)); }); });
{ double a2_41812 = (std::floor((l_41802 / 0.6)) * 0.6);
for (; (a2_41812 < r_41803); (void)(a2_41812 = (a2_41812 + 0.6))) {
(void)({ const Value t83531 = p2_41805; ({ const Value t83532[] = {listed({listed({Value(a2_41812), Value((num(high4_41794) - 0.12))}), listed({Value(a2_41812), high4_41794})}), TX(4488), Value(0.012)}; invoke(t83531, NM(183), SITE(52991), t83532, uint32_t(3)); }); });
} }
(void)({ const Value t83533 = p2_41805; ({ const Value t83534[] = {Value(l_41802), high4_41794, Value(W8_41804), Value(3.0), TX(1629), Value(1.0)}; invoke(t83533, NM(126), SITE(52992), t83534, uint32_t(6)); }); });
(void)({ const Value t83535 = p2_41805; ({ const Value t83536[] = {Value(l_41802), add(high4_41794, Value(0.16)), Value(W8_41804), Value(0.03), TX(367), Value(0.0)}; invoke(t83535, NM(126), SITE(52993), t83536, uint32_t(6)); }); });
Value mid5_41807 = (({ Value t83537 = get(V3_41789, NM(1058), SITE(52995)); equal(t83537, ({ 0.0; undefined; })); }) ? get(G16_41793, NM(128), SITE(52994)) : Value((l_41802 + (W8_41804 / 2.0)))); double s2_41808 = 0.3;
if (({ Value t83538 = add(high4_41794, Value(0.95)); less(t83538, Value(((num(get(V3_41789, NM(8), SITE(52996))) / num(k_41799)) + 0.1)), 0); })) {
{
(void)({ const Value t83539 = p2_41805; ({ const Value t83540[] = {Value((num(mid5_41807) - 1.35)), add(high4_41794, Value(0.3)), Value(2.7), Value(0.46), TX(4158), Value(1.0), Value(0.02)}; invoke(t83539, NM(126), SITE(52997), t83540, uint32_t(7)); }); });
(void)({ const Value t83541 = p2_41805; ({ const Value t83542[] = {TX(4489), mid5_41807, add(high4_41794, Value(0.43)), Value(s2_41808), TX(3684)}; invoke(t83541, NM(122), SITE(52998), t83542, uint32_t(5)); }); });
}
}
(void)({ const Value t83543 = p2_41805; ({ const Value t83544[] = {Value((num(wx_41795) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1636), Value(1.0), Value(0.03)}; invoke(t83543, NM(126), SITE(52999), t83544, uint32_t(7)); }); });
(void)({ const Value t83545 = p2_41805; ({ const Value t83546[] = {wx_41795, Value(1.12), Value(0.8), Value(0.82), TX(4490), Value(0.0)}; invoke(t83545, NM(126), SITE(53000), t83546, uint32_t(6)); }); });
(void)({ const Value t83547 = p2_41805; ({ const Value t83548[] = {wx_41795, Value(1.12), Value(0.8), Value(0.82), Value(function(w5756, "", 1, {wx_41795}, 2))}; invoke(t83547, NM(290), SITE(53001), t83548, uint32_t(5)); }); });
return undefined;
}
// function 162889
Value w5876(const Call& c) { (void)c;   const Value st4_42287 = c.fn->held_()[0]; const Value q2_42289 = c.fn->held_()[1]; const Value id_42288 = c.fn->held_()[2];   
return ({ const bool t84363 = equal(get(st4_42287, NM(2038), SITE(53447)), q2_42289); !t84363 ? Value(t84363) : f5875(0.0, id_42288, st4_42287, q2_42289); });
}
// function 164466
Value w5925(const Call& c) { (void)c;   const Value said_42502 = c.fn->held_()[0]; const Value d_42500 = c.fn->held_()[1];  const Value t84804 = listOf(c[0]); Value t_42503 = element(t84804, 0.0); Value w_42504 = element(t84804, 1.0); Value when_42505 = element(t84804, 2.0); 
return listed({t_42503, w_42504, ({ Value t84805 = get(d_42500, NM(1342), SITE(53828)); f5860(said_42502, w_42504, when_42505, t84805, Value(function(w5926, "", 0, {}, 2))); })});
}
// function 164843
Value w5973(const Call& c) { (void)c;   const Value f3_42679 = c.fn->held_()[0];  Value c3_42681 = c[0]; 
return Value(({ Value t85064 = get(c3_42681, NM(110), SITE(54035)); equal(t85064, get(get(f3_42679, NM(217), SITE(54036)), NM(110), SITE(54037))); }));
}
// go4 166567
Value w5978(const Call& c) { (void)c;   Box* t_42710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_42702 = c.fn->held_()[1];  Value x_42713 = c[0]; Value y_42714 = c[1]; Value hold4_42715 = c[2]; Value t85144 = c[3]; if (t85144.undef()) t85144 = Value(0.4); Value s2_42716 = t85144; 
(void)(t_42710->v = add(t_42710->v, s2_42716));
(void)({ const Value t85145 = H6_42702; ({ const Value t85146[] = {listed({t_42710->v, x_42713, y_42714, hold4_42715})}; invoke(t85145, NM(2), SITE(54091), t85146, uint32_t(1)); }); });
return undefined;
}
// function 173100
Value w6040(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42951 = c.fn->held_()[0]; const Value old3_42964 = c.fn->held_()[1];  const Value t85970 = listOf(c[0]); Value n3_42969 = element(t85970, 0.0); Value k_42970 = c[1]; 
Value s2_42971 = element(get(r_42951, NM(2339), SITE(54899)), k_42970); Value o_42972 = element(old3_42964, k_42970);
Value d_42973 = (truthy(({ const Value t85972 = s2_42971; !truthy(t85972) ? t85972 : o_42972; })) ? Value(({ Value t85971 = element(s2_42971, 0.0); (num(t85971) - num(element(o_42972, 0.0))); })) : null);
return glue({TX(2700), n3_42969, TX(4793), (truthy(s2_42971) ? ({ const Value t85973[] = {element(s2_42971, 0.0)}; call(G.f2_5617, undefined, t85973, uint32_t(1)); }) : TX(3421)), TX(4794), (truthy(s2_42971) ? ({ const Value t85974 = G.U_21; ({ const Value t85975[] = {element(s2_42971, 1.0), Value(1.0)}; invoke(t85974, NM(167), SITE(54900), t85975, uint32_t(2)); }); }) : TX(2)), TX(2701), (looseEqual(d_42973, null) ? TX(2) : ({ Value t85977 = (less(d_42973, Value(0.0), 1) ? TX(4795) : TX(4796)); add(t85977, ({ const Value t85976[] = {Value(std::fabs(num(d_42973)))}; call(G.f2_5617, undefined, t85976, uint32_t(1)); })); })), TX(2702)});
}
// pedal 173189
Value f6044(Value el2_42990, Value key7_42991) { 
Box* id_42992 = box(null); Box* box10_42993 = box(Value(false));
Value set7_42994 = Value(function(w6045, "set7", 1, {key7_42991, el2_42990}, 2));

(void)({ const Value t86032 = el2_42990; ({ const Value t86033[] = {TX(4810), Value(function(w6047, "", 1, {Value(reinterpret_cast<uint64_t>(id_42992), 0), el2_42990, Value(reinterpret_cast<uint64_t>(box10_42993), 0), key7_42991, set7_42994}, 2))}; invoke(t86032, NM(2355), SITE(54966), t86033, uint32_t(2)); }); });
(void)({ const Value t86034 = el2_42990; ({ const Value t86035[] = {TX(4811), Value(function(w6048, "", 1, {Value(reinterpret_cast<uint64_t>(id_42992), 0), el2_42990, key7_42991, Value(reinterpret_cast<uint64_t>(box10_42993), 0), set7_42994}, 2))}; invoke(t86034, NM(2355), SITE(54967), t86035, uint32_t(2)); }); });
for (Walk t86036(listed({TX(4812), TX(4813), TX(4814)})); t86036.next();) { Value n3_43004 = t86036.now();
(void)({ const Value t86037 = el2_42990; ({ const Value t86038[] = {n3_43004, Value(function(w6049, "", 1, {Value(reinterpret_cast<uint64_t>(id_42992), 0), key7_42991, set7_42994, el2_42990}, 2))}; invoke(t86037, NM(2355), SITE(54968), t86038, uint32_t(2)); }); });
}
return set7_42994;
}
// set 947
Value w6232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43598 = c[0]; Value stock_43599 = c[1]; Value tuned_43600 = c[2]; 
(void)({ const Value t88436 = car3_43598; set(self, NM(930), t88436, SITE(57485)); t88436; });
(void)({ const Value t88437 = stock_43599; set(self, NM(2477), t88437, SITE(57486)); t88437; });
(void)({ const Value t88438 = tuned_43600; set(self, NM(2311), t88438, SITE(57487)); t88438; });
Value k_43601 = Value(function(w6233, "k", 1, {}, 2)); Value all6_43602 = ({ const Value t88439 = listed({stock_43599, tuned_43600}); ({ const Value t88440[] = {global(NM(501), SITE(57488))}; invoke(t88439, NM(52), SITE(57489), t88440, uint32_t(1)); }); });
(void)({ const Value t88443 = ({ const Value t88441 = all6_43602; ({ const Value t88442[] = {k_43601}; invoke(t88441, NM(16), SITE(57490), t88442, uint32_t(1)); }); }); set(self, NM(1841), t88443, SITE(57491)); t88443; });
(void)({ const Value t88451 = listed({Value((num(({ const Value t88444 = global(NM(14), SITE(57492)); ({ Arr* t88445 = array(1); spread(t88445, ({ const Value t88446 = get(self, NM(1841), SITE(57493)); invoke(t88446, NM(637), SITE(57494), nullptr, uint32_t(0)); })); const Value t88445r = invoke(t88444, NM(288), SITE(57495), t88445->a, uint32_t(t88445->n)); keep(t88445); t88445r; }); })) * 1.15)), Value((num(({ const Value t88447 = global(NM(14), SITE(57496)); ({ Arr* t88448 = array(1); spread(t88448, ({ const Value t88449 = all6_43602; ({ const Value t88450[] = {Value(function(w6235, "", 1, {}, 2))}; invoke(t88449, NM(472), SITE(57497), t88450, uint32_t(1)); }); })); const Value t88448r = invoke(t88447, NM(288), SITE(57498), t88448->a, uint32_t(t88448->n)); keep(t88448); t88448r; }); })) * 1.15))}); set(self, NM(13), t88451, SITE(57499)); t88451; });
(void)({ const Value t88454 = ({ const Value t88452 = global(NM(14), SITE(57500)); ({ Arr* t88453 = array(2); t88453->push(Value((num(get(car3_43598, NM(1844), SITE(57501))) * 1.06))); spread(t88453, (truthy(tuned_43600) ? get(tuned_43600, NM(0), SITE(57502)) : listed({Value(0.0)}))); const Value t88453r = invoke(t88452, NM(288), SITE(57503), t88453->a, uint32_t(t88453->n)); keep(t88453); t88453r; }); }); set(self, NM(2478), t88454, SITE(57504)); t88454; });
(void)({ const bool t88455 = true; set(get(self, NM(77), SITE(57505)), NM(2362), Value(t88455), SITE(57506)); t88455; });
return undefined;
}
// constructor 1029
Value w6247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43656 = c[0]; 
(void)({ const Value t88561 = ({ const Value t88560[] = {el2_43656}; construct(G.Surface_48, t88560, uint32_t(1)); }); set(self, NM(77), t88561, SITE(57605)); t88561; });
return self;
}
// vmax 1086
Value f6255(Value D9_43728, Value TOP13_43706, Value bodyOf3_43696) { 
Value own8_43729 = ({ const Value t88623 = element(TOP13_43706, ({ const Value t88622[] = {get(get(D9_43728, NM(930), SITE(57658)), NM(110), SITE(57659))}; call(bodyOf3_43696, undefined, t88622, uint32_t(1)); })); truthy(t88623) ? t88623 : Value(0.0); }); Value v_43730 = ({ const Value t88624 = get(get(D9_43728, NM(930), SITE(57660)), NM(2310), SITE(57661)); truthy(t88624) ? t88624 : Value(200.0); });
return (truthy(({ const Value t88625 = own8_43729; !truthy(t88625) ? t88625 : Value(less(v_43730, Value((num(own8_43729) * 1.02)), 2)); })) ? own8_43729 : Value((std::ceil(((num(v_43730) * 1.12) / 20.0)) * 20.0)));
}
// max 1968
Value w6327(const Call& c) { (void)c;      
return Value(7000.0);
}
// max 2283
Value w6353(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2615
Value w6381(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44594 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44599 = c.fn->held_()[3]; const Value hub2_44600 = c.fn->held_()[4];  Value f3_44601 = c[0]; Value i_44602 = c[1]; 
const Value t90913 = listOf(element(get(self, NM(1154), SITE(58994)), i_44602)); Value X_44603 = element(t90913, 0.0); Value y_44604 = element(t90913, 1.0); Value r_44605 = element(t90913, 5.0); double q2_44606 = (num(r_44605) / 26.0);
(void)({ const Value t90914 = p_44594; ({ const Value t90915[] = {X_44603, y_44604, ({ const Value t90916[] = {Value(((-120.0) + (240.0 * num(({ const Value t90917[] = {f3_44601, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90917, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90916, uint32_t(1)); }), TX(5178), Value((22.0 * q2_44606)), Value(1.8), N8_44599, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90914, NM(552), SITE(58995), t90915, uint32_t(9)); }); });
(void)({ const Value t90918 = p_44594; ({ const Value t90919[] = {X_44603, y_44604, Value((5.0 * q2_44606)), hub2_44600}; invoke(t90918, NM(231), SITE(58996), t90919, uint32_t(4)); }); });
(void)({ const Value t90920 = p_44594; ({ const Value t90921[] = {X_44603, y_44604, Value((5.0 * q2_44606)), Value(0.7), TX(5657)}; invoke(t90920, NM(47), SITE(58997), t90921, uint32_t(5)); }); });
return undefined;
}
// amp 3867
Value w6452(const Call& c) { (void)c;     Value p_45043 = c[0]; Value x_45044 = c[1]; Value y_45045 = c[2]; Value h4_45046 = c[3]; Value c2_45047 = c[4]; Value w_45048 = c[5]; 
double q2_45049 = (num(h4_45046) / 2.0);
(void)({ const Value t91864 = p_45043; ({ const Value t91865[] = {c2_45047, w_45048, Value((num(x_45044) - (q2_45049 * 0.62))), add(y_45045, Value((q2_45049 * 0.85))), x_45044, Value((num(y_45045) - (q2_45049 * 0.85))), add(x_45044, Value((q2_45049 * 0.62))), add(y_45045, Value((q2_45049 * 0.85)))}; invoke(t91864, NM(48), SITE(59537), t91865, uint32_t(8)); }); });
(void)({ const Value t91866 = p_45043; ({ const Value t91867[] = {c2_45047, w_45048, Value((num(x_45044) - (q2_45049 * 0.38))), add(y_45045, Value((q2_45049 * 0.2))), add(x_45044, Value((q2_45049 * 0.38))), add(y_45045, Value((q2_45049 * 0.2)))}; invoke(t91866, NM(48), SITE(59538), t91867, uint32_t(6)); }); });
return undefined;
}
// function 5845
Value w6644(const Call& c) { (void)c;   const double top2_46107 = num(c.fn->held_()[0]);  Value q2_46111 = c[0]; 
return Value(((top2_46107 / num(q2_46111)) <= 6.5));
}
// live 6368
Value w6708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46360 = c[0]; Value S37_46361 = c[1]; Value D9_46362 = c[2]; Value v_46363 = c[3]; 
(void)({ const Value t95490 = self; ({ const Value t95491[] = {p_46360, S37_46361, Value(function(w6709, "", 1, {v_46363, S37_46361}, 2))}; invoke(t95490, NM(175), SITE(61897), t95491, uint32_t(3)); }); });
(void)({ const Value t95492 = p_46360; ({ const Value t95493[] = {get(v_46363, NM(899), SITE(61898)), Value((-2.0)), Value(18.0), Value(46.0), TX(6310), TX(6309), made(SHAPE(1116), {Value(3.0), Value(96.0)})}; invoke(t95492, NM(2515), SITE(61899), t95493, uint32_t(7)); }); });
(void)({ const Value t95494 = p_46360; ({ const Value t95495[] = {get(v_46363, NM(2516), SITE(61900)), Value(80.0), Value(36.0), Value(9.4), TX(6306), made(SHAPE(1115), {Value(40.0)})}; invoke(t95494, NM(37), SITE(61901), t95495, uint32_t(6)); }); });
(void)({ const Value t95496 = p_46360; ({ const Value t95497[] = {get(v_46363, NM(35), SITE(61902)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t95498 = v_46363; ({ const Value t95499[] = {TX(6310), TX(6311)}; invoke(t95498, NM(239), SITE(61903), t95499, uint32_t(2)); }); }), TX(6309)}; invoke(t95496, NM(2515), SITE(61904), t95497, uint32_t(6)); }); });
Value t_46364 = get(v_46363, NM(122), SITE(61905));
for (Walk t95500(listed({listed({Value((-110.0)), ({ const Value t95502[] = {t_46364}; call(G.oilT_115, undefined, t95502, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t95503[] = {t_46364, D9_46362}; call(G.fuel_117, undefined, t95503, uint32_t(2)); })})})); t95500.next();) { const Value t95501 = listOf(t95500.now()); Value x_46366 = element(t95501, 0.0); Value f3_46367 = element(t95501, 1.0);
(void)({ const Value t95504[] = {Value(12.0), Value(function(w6710, "", 2, {p_46360, x_46366, v_46363, f3_46367}, 2))}; call(G.rowOf_135, undefined, t95504, uint32_t(2)); });
}
return undefined;
}
// function 7445
Value w6830(const Call& c) { (void)c;     Value c3_46912 = c[0]; 
return Value((equal(get(c3_46912, NM(135), SITE(63030)), TX(5103)) && less(get(c3_46912, NM(126), SITE(63031)), Value(7.4), 3)));
}
// function 7448
Value w6831(const Call& c) { (void)c;   const Value dial_46903 = c.fn->held_()[0]; Box* best2_46913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_46907 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_46914 = c[0]; Value j_46915 = c[1]; 
double d_46916 = ({ double t96619 = ({ Value t96617 = get(c3_46914, NM(7), SITE(63032)); (num(t96617) - num(element(dial_46903, 0.0))); }); Jhypot(t96619, ({ Value t96618 = get(c3_46914, NM(8), SITE(63033)); (num(t96618) - num(element(dial_46903, 1.0))); })); });
if (truthy(({ const Value t96623 = ({ const Value t96621 = ({ const Value t96620 = get(c3_46914, NM(1961), SITE(63034)); truthy(t96620) ? t96620 : Value((equal(get(c3_46914, NM(135), SITE(63035)), TX(6388)) && less(get(c3_46914, NM(4), SITE(63036)), Value(9.0), 1))); }); !truthy(t96621) ? t96621 : Value(less(Value(d_46916), best2_46913->v, 0)); }); !truthy(t96623) ? t96623 : Value(less(Value(d_46916), ({ const Value t96622 = get(c3_46914, NM(126), SITE(63037)); truthy(t96622) ? t96622 : Value((num(get(c3_46914, NM(4), SITE(63038))) / 2.0)); }), 0)); }))) {
{
(void)(best2_46913->v = Value(d_46916));
(void)(n3_46907->v = j_46915);
}
}
return undefined;
}
// function 7797
Value w6873(const Call& c) { Globals& G = *now_; (void)c;     const Value t97221 = listOf(c[0]); Value v_47163 = element(t97221, 0.0); 
return listed({v_47163, Value(toStr(Value((Jround((num(({ const Value t97222 = G.U_21; ({ const Value t97223[] = {TX(5045), v_47163}; invoke(t97222, NM(302), SITE(63579), t97223, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// open 8020
Value w6892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t97512 = c[0]; needObject(t97512); Value t97513 = get(t97512, NM(101), SITE(63907)); if (t97513.undef()) t97513 = Value(true); Value on13_47260 = t97513; Value state4_47261 = get(t97512, NM(520), SITE(63908)); Value chips_47262 = get(t97512, NM(2584), SITE(63909)); 
if (!truthy(on13_47260)) {
{ try {
(void)({ Value t97516; t97516 = ({ const Value t97517 = get(self, NM(1960), SITE(63910)); if (t97517.none()) goto L97515; ({ const Value t97518[] = {made(SHAPE(528), {Value(false)})}; invoke(t97517, NM(2585), SITE(63911), t97518, uint32_t(1)); }); }); L97515: t97516; });
}
 catch (Thrown& t97514) { (void)t97514; 
} }
}
(void)({ const Value t97519 = state4_47261; set(self, NM(520), t97519, SITE(63912)); t97519; });
(void)({ const Value t97520 = chips_47262; set(self, NM(2584), t97520, SITE(63913)); t97520; });
if (truthy(get(self, NM(1878), SITE(63914)))) {
return undefined;
}
(void)({ const bool t97521 = true; set(self, NM(1878), Value(t97521), SITE(63915)); t97521; });
(void)({ const Value t97523 = ({ const Value t97522 = on13_47260; !truthy(t97522) ? t97522 : Value(!!truthy(get(self, NM(80), SITE(63916)))); }); set(self, NM(101), t97523, SITE(63917)); t97523; });

(void)f6893(TX(6431), Value(function(w6896, "", 1, {self}, 2)));
(void)f6893(TX(4967), Value(function(w6897, "", 1, {self}, 2)));
(void)({ const Value t97524[] = {TX(6431), Value(function(w6898, "", 1, {self}, 2))}; call(global(NM(2355), SITE(63918)), undefined, t97524, uint32_t(2)); });
(void)({ const Value t97525[] = {TX(6432), Value(function(w6899, "", 1, {self}, 2))}; call(global(NM(2355), SITE(63919)), undefined, t97525, uint32_t(2)); });
(void)({ const Value t97526 = global(NM(5), SITE(63920)); ({ const Value t97527[] = {TX(6433), Value(function(w6900, "", 0, {self}, 2)), Value(true)}; invoke(t97526, NM(2355), SITE(63921), t97527, uint32_t(3)); }); });
(void)({ const Value t97528 = global(NM(5), SITE(63922)); ({ const Value t97529[] = {TX(6434), Value(function(w6901, "", 0, {self}, 2))}; invoke(t97528, NM(2355), SITE(63923), t97529, uint32_t(2)); }); });
(void)({ const Value t97530[] = {TX(6435), Value(function(w6902, "", 0, {self}, 2))}; call(global(NM(2355), SITE(63924)), undefined, t97530, uint32_t(2)); });
Value gl_47264 = TX(2);
{ try {
Value g_47274 = ({ const Value t97534 = ({ const Value t97532 = global(NM(5), SITE(63925)); ({ const Value t97533[] = {TX(18)}; invoke(t97532, NM(39), SITE(63926), t97533, uint32_t(1)); }); }); ({ const Value t97535[] = {TX(6436)}; invoke(t97534, NM(41), SITE(63927), t97535, uint32_t(1)); }); }); Value e_47275 = ({ const Value t97536 = g_47274; ({ const Value t97537[] = {TX(6437)}; invoke(t97536, NM(2586), SITE(63928), t97537, uint32_t(1)); }); });
(void)(gl_47264 = ({ Value t97542 = add(Value(toStr(({ const Value t97538 = g_47274; ({ const Value t97539[] = {(truthy(e_47275) ? get(e_47275, NM(2587), SITE(63929)) : Value(7937.0))}; invoke(t97538, NM(2588), SITE(63930), t97539, uint32_t(1)); }); }))), TX(6438)); add(t97542, ({ const Value t97540 = g_47274; ({ const Value t97541[] = {Value(3379.0)}; invoke(t97540, NM(2588), SITE(63931), t97541, uint32_t(1)); }); })); }));
(void)({ Value t97544; t97544 = ({ const Value t97547 = ({ const Value t97545 = g_47274; ({ const Value t97546[] = {TX(6439)}; invoke(t97545, NM(2586), SITE(63932), t97546, uint32_t(1)); }); }); if (t97547.none()) goto L97543; invoke(t97547, NM(2589), SITE(63933), nullptr, uint32_t(0)); }); L97543: t97544; });
}
 catch (Thrown& t97531) { (void)t97531; 
(void)(gl_47264 = TX(203));
} }
(void)({ const Value t97548 = self; ({ const Value t97549[] = {TX(2750), made(SHAPE(1204), {get(global(NM(2424), SITE(63934)), NM(2593), SITE(63935)), global(NM(9), SITE(63936)), global(NM(10), SITE(63937)), global(NM(1112), SITE(63938)), get(global(NM(2424), SITE(63939)), NM(2594), SITE(63940)), gl_47264, get(global(NM(2424), SITE(63941)), NM(2595), SITE(63942))})}; invoke(t97548, NM(2034), SITE(63943), t97549, uint32_t(2)); }); });
(void)({ const Value t97555 = ({ const Value t97553 = ({ const Value t97551 = ({ const Value t97550[] = {TX(6440)}; call(global(NM(1208), SITE(63944)), undefined, t97550, uint32_t(1)); }); ({ const Value t97552[] = {Value(function(w6903, "", 1, {}, 2))}; invoke(t97551, NM(1219), SITE(63945), t97552, uint32_t(1)); }); }); ({ const Value t97554[] = {Value(function(w6904, "", 1, {self}, 2))}; invoke(t97553, NM(1219), SITE(63946), t97554, uint32_t(1)); }); }); ({ const Value t97556[] = {Value(function(w6905, "", 0, {}, 2))}; invoke(t97555, NM(2596), SITE(63947), t97556, uint32_t(1)); }); });
return undefined;
}
// once 9927
Value w7060(const Call& c) { (void)c;     Value world_48036 = c[0]; Value t_48037 = c[1]; Value G16_48038 = c[2]; Value n3_48039 = c[3]; Value key7_48040 = c[4]; 
Value m3_48041 = ({ const Value t99145 = t_48037; Value t99144 = get(t99145, NM(1113), SITE(65267)); if (!truthy(t99144)) { t99144 = Value(object()); set(t99145, NM(1113), t99144, SITE(65268)); } t99144; });
return ({ const Value t99147 = m3_48041; const Value t99148 = key7_48040; Value t99146 = element(t99147, t99148); if (!truthy(t99146)) { t99146 = ({ const Value t99149 = global(NM(154), SITE(65269)); ({ const Value t99150[] = {made(SHAPE(11), {n3_48039}), Value(function(w7061, "", 2, {t_48037, G16_48038, world_48036, key7_48040, n3_48039}, 2))}; invoke(t99149, NM(100), SITE(65270), t99150, uint32_t(2)); }); }); put(t99147, t99148, t99146); } t99146; });
}
// sill 11188
Value w7113(const Call& c) { (void)c;     Value z_48226 = c[0]; Value edge5_48227 = c[1]; 
return Value((({ double t99405 = (3.75 * num(z_48226)); (t99405 / num(add(edge5_48227, Value(0.6)))); }) - 4.6));
}
// wide 11199
Value w7115(const Call& c) { (void)c;     Value b_48231 = c[0]; 
return (equal(get(b_48231, NM(56), SITE(65442)), TX(2085)) ? Value((num(get(b_48231, NM(345), SITE(65439))) * 1.6)) : ({ Value t99407 = get(b_48231, NM(345), SITE(65440)); add(t99407, Value(Jmax((num(get(b_48231, NM(345), SITE(65441))) * 0.6), 620.0))); }));
}
// whiteship 11763
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value K_48463 = c[0]; Value i_48464 = c[1]; Value T4_48465 = c[2]; 
const Value t99953 = T4_48465; needObject(t99953); Value r_48466 = get(t99953, NM(126), SITE(65864)); Value R3_48467 = ({ const Value t99954[] = {K_48463}; call(G.river_467, undefined, t99954, uint32_t(1)); });
if (!truthy(R3_48467)) {
return undefined;
}
double dir_48468 = (less(({ const Value t99955[] = {Value(2.0)}; call(r_48466, undefined, t99955, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48469 = ({ Value t99958 = get(i_48464, NM(77), SITE(65865)); add(t99958, ({ const Value t99956[] = {K_48463, Value(480.0), Value(4.4), ({ const Value t99957[] = {Value(3.0)}; call(r_48466, undefined, t99957, uint32_t(1)); }), Value(dir_48468)}; call(G.run2_468, undefined, t99956, uint32_t(5)); })); }); Value z_48470 = get(i_48464, NM(108), SITE(65866)); double m3_48471 = ({ Value t99959 = get(K_48463, NM(181), SITE(65867)); (num(t99959) / num(add(z_48470, get(K_48463, NM(285), SITE(65868))))); }); Value X_48472 = ({ const Value t99960 = K_48463; ({ const Value t99961[] = {x_48469, z_48470}; invoke(t99960, NM(296), SITE(65869), t99961, uint32_t(2)); }); });
if ((less(X_48472, Value((num(get(get(K_48463, NM(82), SITE(65870)), NM(7), SITE(65871))) - (60.0 * m3_48471))), 0) || less(X_48472, add(get(K_48463, NM(300), SITE(65872)), Value((60.0 * m3_48471))), 1))) {
return undefined;
}
Value y_48473 = ({ const Value t99962 = K_48463; ({ const Value t99963[] = {get(R3_48467, NM(422), SITE(65873)), z_48470}; invoke(t99962, NM(297), SITE(65874), t99963, uint32_t(2)); }); }); Value P14_48474 = ({ const Value t99964[] = {K_48463, X_48472, y_48473, Value(m3_48471), get(T4_48465, NM(48), SITE(65875)), Value(dir_48468)}; call(G.pen_463, undefined, t99964, uint32_t(6)); }); Value wh_48475 = ({ const Value t99965 = T4_48465; ({ const Value t99966[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t99965, NM(240), SITE(65876), t99966, uint32_t(1)); }); });
(void)({ const double t99967 = 0.9; set(get(K_48463, NM(128), SITE(65877)), NM(162), Value(t99967), SITE(65878)); t99967; });
(void)({ const Value t99968[] = {K_48463, Value((num(X_48472) - ((dir_48468 * 25.0) * m3_48471))), y_48473, Value(m3_48471), Value(dir_48468), Value(22.0)}; call(G.wake_469, undefined, t99968, uint32_t(6)); });
(void)({ const Value t99969 = P14_48474; ({ const Value t99970[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t99971 = T4_48465; ({ const Value t99972[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t99971, NM(240), SITE(65879), t99972, uint32_t(1)); }); })}; invoke(t99969, NM(245), SITE(65880), t99970, uint32_t(2)); }); });
(void)({ const Value t99973 = P14_48474; ({ const Value t99974[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_48475}; invoke(t99973, NM(245), SITE(65881), t99974, uint32_t(2)); }); });
(void)({ const Value t99975 = P14_48474; ({ const Value t99976[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_48475}; invoke(t99975, NM(245), SITE(65882), t99976, uint32_t(2)); }); });
{ double a2_48476 = (-22.6);
for (; (a2_48476 < 16.0); (void)(a2_48476 = (a2_48476 + 2.6))) {
(void)({ const Value t99978 = P14_48474; ({ const Value t99979[] = {Value(a2_48476), Value(2.6), Value(2.0), Value(1.1), ({ const Value t99980[] = {K_48463, Value(0.1)}; call(G.pane_464, undefined, t99980, uint32_t(2)); }), Value(false)}; invoke(t99978, NM(82), SITE(65883), t99979, uint32_t(6)); }); });
} }
{ double a2_48477 = (-20.6);
for (; (a2_48477 < 8.0); (void)(a2_48477 = (a2_48477 + 2.6))) {
(void)({ const Value t99982 = P14_48474; ({ const Value t99983[] = {Value(a2_48477), Value(5.1), Value(2.0), Value(1.1), ({ const Value t99984[] = {K_48463, Value(0.1)}; call(G.pane_464, undefined, t99984, uint32_t(2)); }), Value(false)}; invoke(t99982, NM(82), SITE(65884), t99983, uint32_t(6)); }); });
} }
(void)({ const Value t99985 = P14_48474; ({ const Value t99986[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_48465, NM(48), SITE(65885)), Value(0.7)}; invoke(t99985, NM(246), SITE(65886), t99986, uint32_t(3)); }); });
{ double e_48478 = 0.0;
for (; (e_48478 < 14.0); (e_48478 = (e_48478 + 1.0))) {
if (((less(({ const Value t99988[] = {Value(10.0), Value(e_48478)}; call(r_48466, undefined, t99988, uint32_t(2)); }), Value(0.7), 0) && ({ Value t99990 = get(get(K_48463, NM(171), SITE(65887)), NM(352), SITE(65888)); less(t99990, Value((1.0 - (5.0 * num(({ const Value t99989[] = {Value(12.0), Value(e_48478)}; call(r_48466, undefined, t99989, uint32_t(2)); }))))), 1); })) && ({ Value t99992 = get(get(K_48463, NM(120), SITE(65889)), NM(103), SITE(65890)); less(t99992, Value((0.05 + (0.1 * num(({ const Value t99991[] = {Value(13.0), Value(e_48478)}; call(r_48466, undefined, t99991, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t99998 = get(K_48463, NM(128), SITE(65892)); ({ const Value t99997 = ({ const Value t99993 = T4_48465; ({ const Value t99994[] = {({ Value t99996 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t99996, double(i32((num(({ const Value t99995[] = {Value(11.0), Value(e_48478)}; call(r_48466, undefined, t99995, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t99993, NM(240), SITE(65891), t99994, uint32_t(1)); }); }); set(t99998, NM(25), t99997, SITE(65893)); t99997; }); });
(void)({ const Value t99999 = get(K_48463, NM(128), SITE(65894)); ({ const Value t100000[] = {({ const Value t100001 = P14_48474; ({ const Value t100002[] = {Value(((-20.5) + (e_48478 * 2.1)))}; invoke(t100001, NM(83), SITE(65895), t100002, uint32_t(1)); }); }), ({ const Value t100003 = P14_48474; ({ const Value t100004[] = {Value(8.0)}; invoke(t100003, NM(241), SITE(65896), t100004, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_48471))), Value(Jmax(1.2, (1.1 * m3_48471)))}; invoke(t99999, NM(44), SITE(65897), t100000, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t100005 = P14_48474; ({ const Value t100006[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_48475}; invoke(t100005, NM(82), SITE(65898), t100006, uint32_t(5)); }); });
(void)({ const Value t100007[] = {K_48463, Value((num(X_48472) - (25.0 * m3_48471))), add(X_48472, Value((25.0 * m3_48471))), y_48473, Value((1.4 * m3_48471))}; call(G.mirror2_470, undefined, t100007, uint32_t(5)); });
return undefined;
}
// draw 12452
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48859 = c[0]; Value r_48860 = c[1]; Value s2_48861 = c[2]; 
Value q2_48862 = (less(({ const Value t100986[] = {Value(1.0)}; call(r_48860, undefined, t100986, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_482 : G.SAND_479);
(void)({ const Value t100987 = P14_48859; ({ const Value t100988[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_48862}; invoke(t100987, NM(82), SITE(66497), t100988, uint32_t(5)); }); });
(void)({ const Value t100989 = P14_48859; ({ const Value t100990[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t100991 = P14_48859; ({ const Value t100992[] = {G.TILE2_486}; invoke(t100991, NM(249), SITE(66498), t100992, uint32_t(1)); }); })}; invoke(t100989, NM(245), SITE(66499), t100990, uint32_t(2)); }); });
(void)({ const Value t100993[] = {P14_48859, ({ const Value t100994 = global(NM(154), SITE(66500)); ({ const Value t100995[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w7218, "", 2, {}, 2))}; invoke(t100994, NM(100), SITE(66501), t100995, uint32_t(2)); }); }), G.DARK2_495}; call(G.gothic_494, undefined, t100993, uint32_t(3)); });
(void)({ const Value t100996[] = {P14_48859, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_48861, Value(0.3)}; call(G.win_489, undefined, t100996, uint32_t(9)); });
(void)({ const Value t100997 = P14_48859; ({ const Value t100998[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_48862}; invoke(t100997, NM(245), SITE(66502), t100998, uint32_t(2)); }); });
(void)({ const Value t100999 = P14_48859; ({ const Value t101000[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t101001 = P14_48859; ({ const Value t101002[] = {G.TILE2_486}; invoke(t101001, NM(249), SITE(66503), t101002, uint32_t(1)); }); })}; invoke(t100999, NM(245), SITE(66504), t101000, uint32_t(2)); }); });
(void)({ const Value t101003 = P14_48859; ({ const Value t101004[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t101003, NM(82), SITE(66505), t101004, uint32_t(5)); }); });
(void)({ const Value t101005 = P14_48859; ({ const Value t101006[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t101005, NM(82), SITE(66506), t101006, uint32_t(5)); }); });
(void)({ const Value t101007[] = {P14_48859, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_485, Value(0.3)}; call(G.tri_488, undefined, t101007, uint32_t(7)); });
(void)({ const Value t101008[] = {P14_48859, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_490, undefined, t101008, uint32_t(4)); });
return undefined;
}
// gondola 13708
Value w7319(const Call& c) { (void)c;     Value K_49474 = c[0]; Value i_49475 = c[1]; Value T4_49476 = c[2]; 
(void)f242(K_49474, i_49475, T4_49476, 0.0);
return undefined;
}
// function 14248
Value w7357(const Call& c) { (void)c;   const Value T4_49709 = c.fn->held_()[0];  Value a2_49711 = c[0]; 
return ({ const Value t103147 = T4_49709; ({ const Value t103148[] = {a2_49711}; invoke(t103147, NM(161), SITE(68003), t103148, uint32_t(1)); }); });
}
// sleigh 14424
Value w7365(const Call& c) { Globals& G = *now_; (void)c;     Value K_49794 = c[0]; Value q2_49795 = c[1]; Value T4_49796 = c[2]; 
Value a2_49797 = ({ const Value t103471[] = {K_49794, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t103472 = T4_49796; ({ const Value t103473[] = {Value(1.0)}; invoke(t103472, NM(126), SITE(68252), t103473, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103471, uint32_t(5)); }); Value X_49798 = ({ Value t103474 = get(q2_49795, NM(77), SITE(68253)); add(t103474, get(a2_49797, NM(7), SITE(68254))); }); Value d_49799 = get(a2_49797, NM(114), SITE(68255)); const Value t103475 = K_49794; needObject(t103475); Value c2_49800 = get(t103475, NM(128), SITE(68256)); const Value t103476 = T4_49796; needObject(t103476); Value m3_49801 = get(t103476, NM(235), SITE(68257)); const Value t103479 = listOf(({ const Value t103477 = T4_49796; ({ const Value t103478[] = {Value((num(X_49798) - (num(d_49799) * 3.2)))}; invoke(t103477, NM(53), SITE(68258), t103478, uint32_t(1)); }); })); Value x_49802 = element(t103479, 0.0); Value y_49803 = element(t103479, 1.0);
(void)({ const Value t103480 = K_49794; ({ const Value t103481[] = {TX(977), X_49798, get(q2_49795, NM(108), SITE(68259)), made(SHAPE(399), {d_49799, Value((num(get(a2_49797, NM(80), SITE(68260))) * 1.6)), TX(6541), get(K_49794, NM(123), SITE(68261))})}; invoke(t103480, NM(946), SITE(68262), t103481, uint32_t(4)); }); });
(void)({ const Value t103482 = c2_49800; invoke(t103482, NM(31), SITE(68263), nullptr, uint32_t(0)); });
(void)({ const Value t103483 = c2_49800; invoke(t103483, NM(159), SITE(68264), nullptr, uint32_t(0)); });
(void)({ const Value t103484 = c2_49800; ({ const Value t103485[] = {Value((num(x_49802) - (4.0 * num(m3_49801)))), Value((num(y_49803) - (4.0 * num(m3_49801)))), Value((8.0 * num(m3_49801))), Value((3.5 * num(m3_49801)))}; invoke(t103484, NM(214), SITE(68265), t103485, uint32_t(4)); }); });
(void)({ const Value t103486 = c2_49800; invoke(t103486, NM(290), SITE(68266), nullptr, uint32_t(0)); });
for (Walk t103487(listed({Value((-0.7)), Value(0.5)})); t103487.next();) { Value e_49804 = t103487.now();
(void)({ const Value t103488 = K_49794; ({ const Value t103489[] = {Value((num(X_49798) - (num(d_49799) * (3.2 - num(e_49804))))), get(q2_49795, NM(108), SITE(68267)), ({ Obj* t103490 = object(6); copyInto(t103490, ({ const Value t103491 = K_49794; ({ const Value t103492[] = {({ Value t103493 = get(q2_49795, NM(110), SITE(68268)); add(t103493, Value((less(e_49804, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t103491, NM(353), SITE(68269), t103492, uint32_t(1)); }); })); t103490->put(NM(113), TX(866)); t103490->put(NM(114), d_49799); t103490->put(NM(143), Value(3.0)); t103490->put(NM(144), ({ Value t103494 = G.HATS_554; element(t103494, (less(e_49804, Value(0.0), 1) ? 1.0 : 3.0)); })); t103490->put(NM(135), Value(0.95)); Value{t103490}; })}; invoke(t103488, NM(125), SITE(68270), t103489, uint32_t(3)); }); });
}
(void)({ const Value t103495 = c2_49800; invoke(t103495, NM(38), SITE(68271), nullptr, uint32_t(0)); });
(void)({ const Value t103496 = get(T4_49796, NM(239), SITE(68272)); set(c2_49800, NM(158), t103496, SITE(68273)); t103496; });
(void)({ const double t103497 = 1.0; set(c2_49800, NM(162), Value(t103497), SITE(68274)); t103497; });
(void)({ const Value t103500 = ({ const Value t103498 = T4_49796; ({ const Value t103499[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t103498, NM(161), SITE(68275), t103499, uint32_t(1)); }); }); set(c2_49800, NM(25), t103500, SITE(68276)); t103500; });
(void)({ const Value t103501 = c2_49800; invoke(t103501, NM(159), SITE(68277), nullptr, uint32_t(0)); });
(void)({ const Value t103502 = c2_49800; ({ const Value t103503[] = {Value((num(x_49802) - ((num(d_49799) * 1.5) * num(m3_49801)))), Value((num(y_49803) - (1.3 * num(m3_49801))))}; invoke(t103502, NM(166), SITE(68278), t103503, uint32_t(2)); }); });
(void)({ const Value t103504 = c2_49800; ({ const Value t103505[] = {Value((num(x_49802) - ((num(d_49799) * 1.4) * num(m3_49801)))), Value((num(y_49803) - (0.35 * num(m3_49801)))), x_49802, Value((num(y_49803) - (0.4 * num(m3_49801))))}; invoke(t103504, NM(212), SITE(68279), t103505, uint32_t(4)); }); });
(void)({ const Value t103506 = c2_49800; ({ const Value t103507[] = {add(x_49802, Value(((num(d_49799) * 1.1) * num(m3_49801)))), Value((num(y_49803) - (0.45 * num(m3_49801))))}; invoke(t103506, NM(165), SITE(68280), t103507, uint32_t(2)); }); });
(void)({ const Value t103508 = c2_49800; ({ const Value t103509[] = {add(x_49802, Value(((num(d_49799) * 1.3) * num(m3_49801)))), Value((num(y_49803) - (1.05 * num(m3_49801))))}; invoke(t103508, NM(165), SITE(68281), t103509, uint32_t(2)); }); });
(void)({ const Value t103510 = c2_49800; ({ const Value t103511[] = {add(x_49802, Value(((num(d_49799) * 0.4) * num(m3_49801)))), Value((num(y_49803) - (0.8 * num(m3_49801))))}; invoke(t103510, NM(165), SITE(68282), t103511, uint32_t(2)); }); });
(void)({ const Value t103512 = c2_49800; ({ const Value t103513[] = {Value((num(x_49802) - ((num(d_49799) * 0.6) * num(m3_49801)))), Value((num(y_49803) - (0.8 * num(m3_49801))))}; invoke(t103512, NM(165), SITE(68283), t103513, uint32_t(2)); }); });
(void)({ const Value t103514 = c2_49800; invoke(t103514, NM(164), SITE(68284), nullptr, uint32_t(0)); });
(void)({ const Value t103515 = c2_49800; invoke(t103515, NM(161), SITE(68285), nullptr, uint32_t(0)); });
(void)({ const Value t103516 = c2_49800; invoke(t103516, NM(163), SITE(68286), nullptr, uint32_t(0)); });
(void)({ const Value t103517 = c2_49800; invoke(t103517, NM(159), SITE(68287), nullptr, uint32_t(0)); });
(void)({ const Value t103518 = c2_49800; ({ const Value t103519[] = {Value((num(x_49802) - ((num(d_49799) * 1.5) * num(m3_49801)))), y_49803}; invoke(t103518, NM(166), SITE(68288), t103519, uint32_t(2)); }); });
(void)({ const Value t103520 = c2_49800; ({ const Value t103521[] = {add(x_49802, Value(((num(d_49799) * 1.3) * num(m3_49801)))), y_49803}; invoke(t103520, NM(165), SITE(68289), t103521, uint32_t(2)); }); });
(void)({ const Value t103522 = c2_49800; ({ const Value t103523[] = {add(x_49802, Value(((num(d_49799) * 1.8) * num(m3_49801)))), Value((num(y_49803) - (0.1 * num(m3_49801)))), add(x_49802, Value(((num(d_49799) * 1.7) * num(m3_49801)))), Value((num(y_49803) - (0.6 * num(m3_49801))))}; invoke(t103522, NM(212), SITE(68290), t103523, uint32_t(4)); }); });
for (Walk t103524(listed({Value((-0.9)), Value(0.7)})); t103524.next();) { Value e_49805 = t103524.now();
{
(void)({ const Value t103525 = c2_49800; ({ const Value t103526[] = {add(x_49802, Value(((num(d_49799) * num(e_49805)) * num(m3_49801)))), y_49803}; invoke(t103525, NM(166), SITE(68291), t103526, uint32_t(2)); }); });
(void)({ const Value t103527 = c2_49800; ({ const Value t103528[] = {add(x_49802, Value(((num(d_49799) * num(e_49805)) * num(m3_49801)))), Value((num(y_49803) - (0.45 * num(m3_49801))))}; invoke(t103527, NM(165), SITE(68292), t103528, uint32_t(2)); }); });
}
}
(void)({ const Value t103529 = c2_49800; ({ const Value t103530[] = {add(x_49802, Value(((num(d_49799) * 1.2) * num(m3_49801)))), Value((num(y_49803) - (0.6 * num(m3_49801))))}; invoke(t103529, NM(166), SITE(68293), t103530, uint32_t(2)); }); });
(void)({ const Value t103531 = c2_49800; ({ const Value t103532[] = {add(x_49802, Value(((num(d_49799) * 3.6) * num(m3_49801)))), Value((num(y_49803) - (1.05 * num(m3_49801))))}; invoke(t103531, NM(165), SITE(68294), t103532, uint32_t(2)); }); });
(void)({ const Value t103533 = c2_49800; invoke(t103533, NM(163), SITE(68295), nullptr, uint32_t(0)); });
return undefined;
}
// wedding 14497
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value K_49826 = c[0]; Value q2_49827 = c[1]; Value T4_49828 = c[2]; 
const Value t103605 = K_49826; needObject(t103605); Value c2_49829 = get(t103605, NM(128), SITE(68343));
double n3_49830 = 7.0;
(void)({ const Value t103606 = K_49826; ({ const Value t103607[] = {get(q2_49827, NM(77), SITE(68344)), get(q2_49827, NM(108), SITE(68345)), made(SHAPE(1261), {TX(6545), TX(6545), TX(79), Value(1.0)})}; invoke(t103606, NM(125), SITE(68346), t103607, uint32_t(3)); }); });
const Value t103610 = listOf(({ const Value t103608 = T4_49828; ({ const Value t103609[] = {add(get(q2_49827, NM(77), SITE(68347)), Value(0.8))}; invoke(t103608, NM(53), SITE(68348), t103609, uint32_t(1)); }); })); Value x_49831 = element(t103610, 0.0); Value y_49832 = element(t103610, 1.0); Value m3_49833 = get(T4_49828, NM(235), SITE(68349));
(void)({ const Value t103613 = ({ const Value t103611 = T4_49828; ({ const Value t103612[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t103611, NM(161), SITE(68350), t103612, uint32_t(1)); }); }); set(c2_49829, NM(25), t103613, SITE(68351)); t103613; });
(void)({ const Value t103614 = get(T4_49828, NM(239), SITE(68352)); set(c2_49829, NM(158), t103614, SITE(68353)); t103614; });
(void)({ const double t103615 = 0.8; set(c2_49829, NM(162), Value(t103615), SITE(68354)); t103615; });
(void)({ const Value t103616 = c2_49829; invoke(t103616, NM(159), SITE(68355), nullptr, uint32_t(0)); });
(void)({ const Value t103617 = c2_49829; ({ const Value t103618[] = {Value((num(x_49831) - (0.14 * num(m3_49833)))), Value((num(y_49832) - (1.4 * num(m3_49833))))}; invoke(t103617, NM(166), SITE(68356), t103618, uint32_t(2)); }); });
(void)({ const Value t103619 = c2_49829; ({ const Value t103620[] = {add(x_49831, Value((0.14 * num(m3_49833)))), Value((num(y_49832) - (1.4 * num(m3_49833))))}; invoke(t103619, NM(165), SITE(68357), t103620, uint32_t(2)); }); });
(void)({ const Value t103621 = c2_49829; ({ const Value t103622[] = {add(x_49831, Value((0.55 * num(m3_49833)))), y_49832}; invoke(t103621, NM(165), SITE(68358), t103622, uint32_t(2)); }); });
(void)({ const Value t103623 = c2_49829; ({ const Value t103624[] = {Value((num(x_49831) - (0.55 * num(m3_49833)))), y_49832}; invoke(t103623, NM(165), SITE(68359), t103624, uint32_t(2)); }); });
(void)({ const Value t103625 = c2_49829; invoke(t103625, NM(164), SITE(68360), nullptr, uint32_t(0)); });
(void)({ const Value t103626 = c2_49829; invoke(t103626, NM(161), SITE(68361), nullptr, uint32_t(0)); });
(void)({ const Value t103627 = c2_49829; invoke(t103627, NM(163), SITE(68362), nullptr, uint32_t(0)); });
(void)({ const Value t103630 = ({ const Value t103628 = T4_49828; ({ const Value t103629[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t103628, NM(161), SITE(68363), t103629, uint32_t(1)); }); }); set(c2_49829, NM(25), t103630, SITE(68364)); t103630; });
(void)({ const Value t103631 = c2_49829; invoke(t103631, NM(159), SITE(68365), nullptr, uint32_t(0)); });
(void)({ const Value t103632 = c2_49829; ({ const Value t103633[] = {x_49831, Value((num(y_49832) - (1.58 * num(m3_49833)))), Value((0.13 * num(m3_49833))), Value(0.0), Value(G.TAU11_537)}; invoke(t103632, NM(175), SITE(68366), t103633, uint32_t(5)); }); });
(void)({ const Value t103634 = c2_49829; invoke(t103634, NM(161), SITE(68367), nullptr, uint32_t(0)); });
{ double j_49834 = 0.0;
for (; (j_49834 < n3_49830); (j_49834 = (j_49834 + 1.0))) {
(void)({ const Value t103636 = K_49826; ({ const Value t103637[] = {({ Value t103638 = get(q2_49827, NM(77), SITE(68368)); add(t103638, Value(((j_49834 < 3.0) ? ((-2.0) - (j_49834 * 0.9)) : (1.0 + (j_49834 * 0.8))))); }), get(q2_49827, NM(108), SITE(68369)), ({ Obj* t103639 = object(5); copyInto(t103639, ({ const Value t103640 = K_49826; ({ const Value t103641[] = {({ Value t103642 = get(q2_49827, NM(110), SITE(68370)); add(t103642, Value(j_49834)); })}; invoke(t103640, NM(353), SITE(68371), t103641, uint32_t(1)); }); })); t103639->put(NM(113), ((Jmod(j_49834, 3.0) == 1.0) ? TX(959) : TX(61))); t103639->put(NM(57), ((Jmod(j_49834, 3.0) == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t103639->put(NM(114), Value(((j_49834 < 3.0) ? 1.0 : (-1.0)))); t103639->put(NM(135), Value(((j_49834 == 5.0) ? 0.65 : 1.0))); Value{t103639}; })}; invoke(t103636, NM(125), SITE(68372), t103637, uint32_t(3)); }); });
} }
(void)({ const Value t103643 = K_49826; ({ const Value t103644[] = {made(SHAPE(1262), {TX(205), Value((num(get(q2_49827, NM(77), SITE(68373))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6546), Value(0.0), Value(1.0)}), get(q2_49827, NM(108), SITE(68374)), get(T4_49828, NM(1434), SITE(68375))}; invoke(t103643, NM(1475), SITE(68376), t103644, uint32_t(3)); }); });
return undefined;
}
// elevated 15782
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value K_50408 = c[0]; Value i_50409 = c[1]; Value T4_50410 = c[2]; 
Value P14_50411 = f126(K_50408, T4_50410, made(SHAPE(1240), {Value(1.0)})); Value g_50412 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_50413 = 190.0; Value l_50414 = Value(array()); Value z_50415 = get(i_50409, NM(108), SITE(69609));
{ double a2_50417 = (-W8_50413);
for (; (a2_50417 <= W8_50413); (void)(a2_50417 = (a2_50417 + 16.0))) {
(void)({ const Value t105490 = l_50414; ({ const Value t105491[] = {listed({listed({Value(a2_50417), Value((truthy(get(get(K_50408, NM(121), SITE(69610)), NM(1342), SITE(69611))) ? (-50.0) : 0.0))}), listed({Value(a2_50417), Value(5.2)})}), listed({listed({Value((a2_50417 - 2.4)), Value(5.2)}), listed({Value(a2_50417), Value(3.4)}), listed({Value((a2_50417 + 2.4)), Value(5.2)})})}; invoke(t105490, NM(2), SITE(69612), t105491, uint32_t(2)); }); });
} }
(void)({ const Value t105492 = P14_50411; ({ const Value t105493[] = {l_50414, g_50412, Value(Jmax(1.4, (0.5 * num(get(T4_50410, NM(235), SITE(69613))))))}; invoke(t105492, NM(246), SITE(69614), t105493, uint32_t(3)); }); });
Value x_50416 = ({ const Value t105494[] = {K_50408, Value(1500.0), Value(11.0), ({ const Value t105495 = T4_50410; ({ const Value t105496[] = {Value(1.0)}; invoke(t105495, NM(126), SITE(69615), t105496, uint32_t(1)); }); }), Value((less(({ const Value t105497 = T4_50410; ({ const Value t105498[] = {Value(2.0)}; invoke(t105497, NM(126), SITE(69616), t105498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t105494, uint32_t(5)); });
{ double e_50418 = 0.0;
for (; (e_50418 < 6.0); (e_50418 = (e_50418 + 1.0))) {
{
Value a2_50419 = add(x_50416, Value(((e_50418 - 3.0) * 13.2)));
if ((std::fabs(num(a2_50419)) > (W8_50413 + 60.0))) {
continue;
}
(void)({ const Value t105500 = P14_50411; ({ const Value t105501[] = {a2_50419, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t105500, NM(82), SITE(69617), t105501, uint32_t(5)); }); });
(void)({ const Value t105502 = P14_50411; ({ const Value t105503[] = {add(a2_50419, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(427), {Value(1.0)})}; invoke(t105502, NM(254), SITE(69618), t105503, uint32_t(10)); }); });
(void)({ const Value t105504 = P14_50411; ({ const Value t105505[] = {a2_50419, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t105504, NM(82), SITE(69619), t105505, uint32_t(6)); }); });
(void)({ const Value t105506 = P14_50411; ({ const Value t105507[] = {add(a2_50419, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t105506, NM(248), SITE(69620), t105507, uint32_t(6)); }); });
}
} }
(void)({ const Value t105508 = P14_50411; ({ const Value t105509[] = {Value((-W8_50413)), Value(5.2), Value((W8_50413 * 2.0)), Value(1.7), g_50412}; invoke(t105508, NM(82), SITE(69621), t105509, uint32_t(5)); }); });
(void)({ const Value t105510 = P14_50411; ({ const Value t105511[] = {listed({listed({Value((-W8_50413)), Value(5.2)}), listed({Value(W8_50413), Value(5.2)})}), listed({listed({Value((-W8_50413)), Value(6.9)}), listed({Value(W8_50413), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t105510, NM(256), SITE(69622), t105511, uint32_t(5)); }); });
(void)({ z_50415; undefined; });
return undefined;
}
// solarfield 15851
Value w7440(const Call& c) { Globals& G = *now_; (void)c;     Value K_50455 = c[0]; Value i_50456 = c[1]; Value T4_50457 = c[2]; 
double n3_50458 = 5.0;
{ double e_50460 = (n3_50458 - 1.0);
for (; (e_50460 >= 0.0); (e_50460 = (e_50460 - 1.0))) {
{
Value z_50461 = ({ Value t105600 = get(i_50456, NM(108), SITE(69671)); add(t105600, Value((e_50460 * 9.0))); }); double m3_50462 = ({ Value t105601 = get(K_50455, NM(181), SITE(69672)); (num(t105601) / num(add(z_50461, get(K_50455, NM(285), SITE(69673))))); }); Value y_50463 = ({ const Value t105602 = K_50455; ({ const Value t105603[] = {({ const Value t105604 = get(K_50455, NM(78), SITE(69674)); ({ const Value t105605[] = {get(i_50456, NM(77), SITE(69675)), z_50461}; invoke(t105604, NM(53), SITE(69676), t105605, uint32_t(2)); }); }), z_50461}; invoke(t105602, NM(297), SITE(69677), t105603, uint32_t(2)); }); }); Value P15_50464 = f126(K_50455, ({ Obj* t105606 = object(4); copyInto(t105606, T4_50457); t105606->put(NM(235), Value(m3_50462)); t105606->put(NM(83), ({ const Value t105607 = K_50455; ({ const Value t105608[] = {get(i_50456, NM(77), SITE(69678)), z_50461}; invoke(t105607, NM(296), SITE(69679), t105608, uint32_t(2)); }); })); t105606->put(NM(8), y_50463); Value{t105606}; }), undefined); double W8_50465 = (66.0 + (12.0 * num(({ const Value t105609 = T4_50457; ({ const Value t105610[] = {Value(1.0)}; invoke(t105609, NM(126), SITE(69680), t105610, uint32_t(1)); }); }))));
(void)({ const Value t105611 = P15_50464; ({ const Value t105612[] = {({ const Value t105613 = global(NM(154), SITE(69681)); ({ const Value t105614[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7441, "", 2, {Value(W8_50465)}, 2))}; invoke(t105613, NM(100), SITE(69682), t105614, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t105611, NM(246), SITE(69683), t105612, uint32_t(3)); }); });
Value g_50466 = ({ const Value t105615 = K_50455; ({ const Value t105616[] = {({ const Value t105617 = K_50455; ({ const Value t105618[] = {({ const Value t105619 = K_50455; ({ const Value t105620[] = {({ const Value t105621 = get(K_50455, NM(171), SITE(69684)); ({ const Value t105622[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t105621, NM(267), SITE(69685), t105622, uint32_t(1)); }); }), get(get(K_50455, NM(171), SITE(69686)), NM(274), SITE(69687)), Value((0.22 + (0.3 * num(get(get(K_50455, NM(171), SITE(69688)), NM(282), SITE(69689))))))}; invoke(t105619, NM(234), SITE(69690), t105620, uint32_t(3)); }); }), get(get(K_50455, NM(171), SITE(69691)), NM(78), SITE(69692)), Value((0.4 * num(get(get(K_50455, NM(171), SITE(69693)), NM(203), SITE(69694)))))}; invoke(t105617, NM(234), SITE(69695), t105618, uint32_t(3)); }); })}; invoke(t105615, NM(233), SITE(69696), t105616, uint32_t(1)); }); });
(void)({ const Value t105623 = P15_50464; ({ const Value t105624[] = {listed({listed({Value((-W8_50465)), Value(0.7)}), listed({Value(((-W8_50465) + 0.8)), Value(2.7)}), listed({Value((W8_50465 + 0.8)), Value(2.7)}), listed({Value(W8_50465), Value(0.7)})}), (less(get(K_50455, NM(332), SITE(69697)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_50466)}; invoke(t105623, NM(245), SITE(69698), t105624, uint32_t(2)); }); });
if ((m3_50462 > 1.2)) {
(void)({ const Value t105625 = P15_50464; ({ const Value t105626[] = {({ Arr* t105627 = array(2); spread(t105627, ({ const Value t105628 = global(NM(154), SITE(69699)); ({ const Value t105629[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7442, "", 2, {Value(W8_50465)}, 2))}; invoke(t105628, NM(100), SITE(69700), t105629, uint32_t(2)); }); })); t105627->push(listed({listed({Value(((-W8_50465) + 0.4)), Value(1.7)}), listed({Value((W8_50465 + 0.4)), Value(1.7)})})); Value{t105627}; }), ({ const Value t105630 = K_50455; ({ const Value t105631[] = {G.WHITE2_391, Value(0.28)}; invoke(t105630, NM(233), SITE(69701), t105631, uint32_t(2)); }); }), Value(0.6)}; invoke(t105625, NM(246), SITE(69702), t105626, uint32_t(3)); }); });
}
}
} }
Value P14_50459 = f126(K_50455, T4_50457, undefined);
(void)({ const Value t105632 = P14_50459; ({ const Value t105633[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t105632, NM(82), SITE(69703), t105633, uint32_t(5)); }); });
return undefined;
}
// disc 17958
Value w7611(const Call& c) { (void)c;   const Value P14_51410 = c.fn->held_()[0];  Value a2_51414 = c[0]; Value b_51415 = c[1]; Value r_51416 = c[2]; Value k_51417 = c[3]; Value s2_51418 = c[4]; 
return ({ const Value t107998 = P14_51410; ({ const Value t107999[] = {a2_51414, Value(((num(b_51415) * 0.2) + 0.72)), r_51416, k_51417, s2_51418}; invoke(t107998, NM(231), SITE(71158), t107999, uint32_t(5)); }); });
}
// pinkpipes 18220
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value K_51564 = c[0]; Value q2_51565 = c[1]; Value T4_51566 = c[2]; 
Value P14_51567 = f126(K_51564, T4_51566, undefined); Value l_51568 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t108392 = P14_51567; ({ const Value t108393[] = {listed({l_51568}), get(T4_51566, NM(239), SITE(71389)), Value(Jmax(3.4, (0.5 * num(get(T4_51566, NM(235), SITE(71390))))))}; invoke(t108392, NM(246), SITE(71391), t108393, uint32_t(3)); }); });
(void)({ const Value t108394 = P14_51567; ({ const Value t108395[] = {listed({l_51568}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_51566, NM(235), SITE(71392))))))}; invoke(t108394, NM(246), SITE(71393), t108395, uint32_t(3)); }); });
for (Walk t108396(({ const Value t108398 = l_51568; ({ const Value t108399[] = {Value(1.0), Value((-1.0))}; invoke(t108398, NM(211), SITE(71394), t108399, uint32_t(2)); }); })); t108396.next();) { const Value t108397 = listOf(t108396.now()); Value a2_51569 = element(t108397, 0.0); Value b_51570 = element(t108397, 1.0);
(void)({ const Value t108400 = P14_51567; ({ const Value t108401[] = {a2_51569, b_51570, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t108400, NM(231), SITE(71395), t108401, uint32_t(4)); }); });
}
(void)({ const Value t108402 = P14_51567; ({ const Value t108403[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t108402, NM(82), SITE(71396), t108403, uint32_t(5)); }); });
(void)({ const Value t108404 = P14_51567; ({ const Value t108405[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t108404, NM(82), SITE(71397), t108405, uint32_t(5)); }); });
{ double e_51571 = 0.0;
for (; (e_51571 < 4.0); (e_51571 = (e_51571 + 1.0))) {
{
(void)({ const Value t108407 = P14_51567; ({ const Value t108408[] = {Value(((-4.0) + (e_51571 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_51571) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t108407, NM(82), SITE(71398), t108408, uint32_t(6)); }); });
(void)({ const Value t108409 = P14_51567; ({ const Value t108410[] = {listed({listed({listed({Value(((-3.9) + (e_51571 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_51571 * 1.5))), Value(0.7)})})}), get(P14_51567, NM(239), SITE(71399)), Value(0.9)}; invoke(t108409, NM(246), SITE(71400), t108410, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108411[] = {K_51564}; call(G.out_640, undefined, t108411, uint32_t(1)); }))) {
(void)({ const Value t108412 = K_51564; ({ const Value t108413[] = {Value((num(get(q2_51565, NM(77), SITE(71401))) - 0.6)), get(q2_51565, NM(108), SITE(71402)), made(SHAPE(1255), {TX(6611), TX(6611), Value(4.0), TX(6615), TX(625), Value(1.0)})}; invoke(t108412, NM(125), SITE(71403), t108413, uint32_t(3)); }); });
}
return undefined;
}
// limb 19977
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51865 = c[0]; Value b_51866 = c[1]; Value p_51867 = c[2]; Value q2_51868 = c[3]; Value s2_51869 = c[4]; 
double dx_51870 = ({ Value t109131 = element(b_51866, 0.0); (num(t109131) - num(element(a2_51865, 0.0))); }); double dy_51871 = ({ Value t109132 = element(b_51866, 1.0); (num(t109132) - num(element(a2_51865, 1.0))); }); Value d_51872 = ({ const Value t109133[] = {({ const Value t109135 = ({ const Value t109134[] = {Value(dx_51870), Value(dy_51871)}; call(G.hypot_686, undefined, t109134, uint32_t(2)); }); truthy(t109135) ? t109135 : Value(0.000001); }), Value((num(add(p_51867, q2_51868)) * 0.999))}; call(G.min_684, undefined, t109133, uint32_t(2)); }); Value D9_51873 = ({ const Value t109137 = ({ const Value t109136[] = {Value(dx_51870), Value(dy_51871)}; call(G.hypot_686, undefined, t109136, uint32_t(2)); }); truthy(t109137) ? t109137 : Value(0.000001); }); double u_51874 = ({ double t109140 = ({ double t109139 = ({ double t109138 = (num(p_51867) * num(p_51867)); (t109138 - (num(q2_51868) * num(q2_51868))); }); (t109139 + (num(d_51872) * num(d_51872))); }); (t109140 / (2.0 * num(d_51872))); }); Value v_51875 = ({ const Value t109141[] = {({ const Value t109142[] = {Value(0.0), Value(((num(p_51867) * num(p_51867)) - (u_51874 * u_51874)))}; call(G.max_685, undefined, t109142, uint32_t(2)); })}; call(G.sqrt_687, undefined, t109141, uint32_t(1)); });
return listed({a2_51865, listed({Value(({ Value t109144 = ({ Value t109143 = element(a2_51865, 0.0); add(t109143, Value(((dx_51870 / num(D9_51873)) * u_51874))); }); (num(t109144) - (((dy_51871 / num(D9_51873)) * num(v_51875)) * num(s2_51869))); })), ({ Value t109146 = ({ Value t109145 = element(a2_51865, 1.0); add(t109145, Value(((dy_51871 / num(D9_51873)) * u_51874))); }); add(t109146, Value((((dx_51870 / num(D9_51873)) * num(v_51875)) * num(s2_51869)))); })}), listed({({ Value t109147 = element(a2_51865, 0.0); add(t109147, Value(((dx_51870 / num(D9_51873)) * num(d_51872)))); }), ({ Value t109148 = element(a2_51865, 1.0); add(t109148, Value(((dy_51871 / num(D9_51873)) * num(d_51872)))); })})});
}
// hexOf 20558
Value w7729(const Call& c) { (void)c;     Value h4_51949 = c[0]; 
return ({ const Value t109312 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t109313[] = {Value(function(w7730, "", 1, {h4_51949}, 2))}; invoke(t109312, NM(16), SITE(71925), t109313, uint32_t(1)); }); });
}
// flash 20958
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52032 = get(self, NM(830), SITE(72226)); Value s2_52033 = get(T4_52032, NM(77), SITE(72227));
(void)({ const double t109597 = Jmin(6.0, num(add(get(self, NM(2190), SITE(72228)), Value(1.0)))); set(self, NM(2190), Value(t109597), SITE(72229)); t109597; });
if (less(get(self, NM(2190), SITE(72230)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t109598 = self; ({ const Value t109599[] = {Value(true)}; invoke(t109598, NM(517), SITE(72231), t109599, uint32_t(1)); }); });
double n3_52034 = 0.0;
for (Walk t109600(get(T4_52032, NM(183), SITE(72232))); t109600.next();) { Value o_52035 = t109600.now();
{
double d_52036 = (num(get(o_52035, NM(77), SITE(72233))) - num(s2_52033));
if (truthy(({ const Value t109606 = ({ const Value t109604 = ({ const Value t109601 = get(o_52035, NM(523), SITE(72234)); truthy(t109601) ? t109601 : get(o_52035, NM(578), SITE(72235)); }); truthy(t109604) ? t109604 : ({ const Value t109602 = G.SILENT_743; ({ const Value t109603[] = {get(o_52035, NM(135), SITE(72236))}; invoke(t109602, NM(57), SITE(72237), t109603, uint32_t(1)); }); }); }); truthy(t109606) ? t109606 : Value(!truthy((less(get(o_52035, NM(114), SITE(72239)), Value(0.0), 0) ? Value(((d_52036 > 12.0) && (d_52036 < 150.0))) : ({ const Value t109605 = get(o_52035, NM(1194), SITE(72238)); !truthy(t109605) ? t109605 : Value((std::fabs(d_52036) < 25.0)); })))); }))) {
continue;
}
if (((n3_52034 < 2.0) && ({ Value t109609 = ({ const Value t109607 = self; invoke(t109607, NM(1269), SITE(72240), nullptr, uint32_t(0)); }); less(t109609, ({ const Value t109608 = get(get(get(self, NM(1154), SITE(72241)), NM(1901), SITE(72242)), NM(835), SITE(72243)); !t109608.none() ? t109608 : Value(0.22); }), 0); }))) {
{
(n3_52034 = (n3_52034 + 1.0));
(void)({ const Value t109610 = get(self, NM(1946), SITE(72244)); ({ const Value t109611[] = {made(SHAPE(1313), {o_52035, Value((0.4 + (0.7 * num(({ const Value t109612 = self; invoke(t109612, NM(1269), SITE(72245), nullptr, uint32_t(0)); }))))), Value(function(w7754, "do", 1, {}, 2))})}; invoke(t109610, NM(2), SITE(72246), t109611, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 21511
Value w7800(const Call& c) { (void)c;   Box* x_52226 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_52232 = c[0]; 
return ({ const Value t110153 = ({ const Value t110150 = ({ const Value t110147 = listed({TX(40), TX(56), TX(47), TX(175), TX(173), TX(41), TX(176), TX(52)}); ({ const Value t110148[] = {get(i_52232, NM(56), SITE(72815))}; invoke(t110147, NM(277), SITE(72816), t110148, uint32_t(1)); }); }); !truthy(t110150) ? t110150 : Value(({ Value t110149 = get(i_52232, NM(77), SITE(72817)); less(t110149, add(x_52226->v, Value(330.0)), 0); })); }); !truthy(t110153) ? t110153 : Value(({ Value t110152 = ({ const Value t110151 = get(i_52232, NM(75), SITE(72818)); !t110151.none() ? t110151 : get(i_52232, NM(77), SITE(72819)); }); less(t110152, Value((num(x_52226->v) - 330.0)), 1); })); });
}
// meet 22363
Value w7887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52653 = c[0]; Value q2_52654 = c[1]; Value W8_52655 = c[2]; Value t111206 = c[3]; if (t111206.undef()) t111206 = Value(1.2); Value pad3_52656 = t111206; 
double d_52657 = ({ Value t111207 = get(q2_52654, NM(77), SITE(73949)); (num(t111207) - num(get(o_52653, NM(77), SITE(73950)))); }); double u_52658 = ({ double t111210 = ({ Value t111208 = get(q2_52654, NM(167), SITE(73951)); (num(t111208) * num(get(q2_52654, NM(114), SITE(73952)))); }); (t111210 - ({ Value t111209 = get(o_52653, NM(167), SITE(73953)); (num(t111209) * num(get(o_52653, NM(114), SITE(73954)))); })); }); Value L3_52659 = add(Value((num(({ Value t111211 = get(q2_52654, NM(58), SITE(73955)); add(t111211, get(o_52653, NM(58), SITE(73956))); })) / 2.0)), pad3_52656);
if ((std::fabs(u_52658) < 0.05)) {
return (less(Value(std::fabs(d_52657)), L3_52659, 0) ? listed({Value(0.0), W8_52655}) : null);
}
Value a2_52660 = Value((((-num(L3_52659)) - d_52657) / u_52658)); Value b_52661 = Value(((num(L3_52659) - d_52657) / u_52658));
if (({ Value t111212 = a2_52660; less(t111212, b_52661, 1); })) {
(void)({ const Value t111213 = listed({b_52661, a2_52660}); const Value t111214 = listOf(t111213); a2_52660 = element(t111214, 0.0); b_52661 = element(t111214, 1.0); t111213; });
}
return ((less(b_52661, Value(0.0), 0) || less(a2_52660, W8_52655, 1)) ? null : listed({Value(Jmax(0.0, num(a2_52660))), Value(Jmin(num(W8_52655), num(b_52661)))}));
}
// over 25028
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value t_53839 = c[0]; 
return made(SHAPE(1364), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t114736[] = {Value((num(t_53839) * 6.0))}; call(G.sin2_844, undefined, t114736, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// dome 28681
Value w8212(const Call& c) { (void)c;     Value s2_54084 = c[0]; 
Value n3_54085 = ({ const Value t115134 = ({ const Value t115133 = ({ const Value t115131 = s2_54084; ({ const Value t115132[] = {regex(TX(6700), "g")}; invoke(t115131, NM(1045), SITE(77825), t115132, uint32_t(1)); }); }); truthy(t115133) ? t115133 : Value(array()); }); ({ const Value t115135[] = {global(NM(1043), SITE(77826))}; invoke(t115134, NM(16), SITE(77827), t115135, uint32_t(1)); }); }); Value l_54086 = Value(array());
{ double i_54091 = 0.0;
for (; ({ double t115137 = (i_54091 + 1.0); less(Value(t115137), lengthOf(n3_54085, SITE(77828)), 0); }); (void)(i_54091 = (i_54091 + 2.0))) {
if (less(element(n3_54085, (i_54091 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t115138 = l_54086; ({ const Value t115139[] = {listed({element(n3_54085, i_54091), element(n3_54085, (i_54091 + 1.0))})}; invoke(t115138, NM(2), SITE(77829), t115139, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_54086, SITE(77830)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_54087 = ({ const Value t115140 = l_54086; ({ const Value t115141[] = {Value(function(w8213, "", 1, {}, 2))}; invoke(t115140, NM(16), SITE(77831), t115141, uint32_t(1)); }); }); Value b_54088 = ({ const Value t115142 = l_54086; ({ const Value t115143[] = {Value(function(w8214, "", 1, {}, 2))}; invoke(t115142, NM(16), SITE(77832), t115143, uint32_t(1)); }); }); double X_54089 = (num(({ Value t115148 = ({ const Value t115144 = global(NM(14), SITE(77833)); ({ Arr* t115145 = array(1); spread(t115145, a2_54087); const Value t115145r = invoke(t115144, NM(287), SITE(77834), t115145->a, uint32_t(t115145->n)); keep(t115145); t115145r; }); }); add(t115148, ({ const Value t115146 = global(NM(14), SITE(77835)); ({ Arr* t115147 = array(1); spread(t115147, a2_54087); const Value t115147r = invoke(t115146, NM(288), SITE(77836), t115147->a, uint32_t(t115147->n)); keep(t115147); t115147r; }); })); })) / 2.0); double Y_54090 = (num(({ Value t115153 = ({ const Value t115149 = global(NM(14), SITE(77837)); ({ Arr* t115150 = array(1); spread(t115150, b_54088); const Value t115150r = invoke(t115149, NM(287), SITE(77838), t115150->a, uint32_t(t115150->n)); keep(t115150); t115150r; }); }); add(t115153, ({ const Value t115151 = global(NM(14), SITE(77839)); ({ Arr* t115152 = array(1); spread(t115152, b_54088); const Value t115152r = invoke(t115151, NM(288), SITE(77840), t115152->a, uint32_t(t115152->n)); keep(t115152); t115152r; }); })); })) / 2.0);
return listed({Value(X_54089), Value(Y_54090), Value(((num(({ const Value t115154 = global(NM(14), SITE(77841)); ({ Arr* t115155 = array(1); spread(t115155, ({ const Value t115156 = l_54086; ({ const Value t115157[] = {Value(function(w8215, "", 1, {Value(X_54089), Value(Y_54090)}, 2))}; invoke(t115156, NM(16), SITE(77842), t115157, uint32_t(1)); }); })); const Value t115155r = invoke(t115154, NM(288), SITE(77843), t115155->a, uint32_t(t115155->n)); keep(t115155); t115155r; }); })) * 0.9) + 0.012))});
}
// ridge 28705
Value w8217(const Call& c) { (void)c;     Value s2_54106 = c[0]; Value high4_54107 = c[1]; 
Value n3_54108 = ({ const Value t115175 = ({ const Value t115174 = ({ const Value t115172 = s2_54106; ({ const Value t115173[] = {regex(TX(6700), "g")}; invoke(t115172, NM(1045), SITE(77856), t115173, uint32_t(1)); }); }); truthy(t115174) ? t115174 : Value(array()); }); ({ const Value t115176[] = {global(NM(1043), SITE(77857))}; invoke(t115175, NM(16), SITE(77858), t115176, uint32_t(1)); }); });
double y_54109 = 0.0;
{ double i_54110 = 0.0;
for (; ({ double t115178 = (i_54110 + 1.0); less(Value(t115178), lengthOf(n3_54108, SITE(77859)), 0); }); (void)(i_54110 = (i_54110 + 2.0))) {
if ((({ Value t115179 = element(n3_54108, i_54110); less(t115179, Value(((-0.5) * num(high4_54107))), 1); }) && ({ Value t115180 = element(n3_54108, i_54110); less(t115180, Value((0.12 * num(high4_54107))), 0); }))) {
(void)(y_54109 = ({ double t115181 = y_54109; Jmax(t115181, num(element(n3_54108, (i_54110 + 1.0)))); }));
}
} }
return Value(y_54109);
}
// function 29619
Value w8319(const Call& c) { (void)c;     Value u_54470 = c[0]; 
return Value((!equal(get(u_54470, NM(135), SITE(78422)), TX(638)) && !equal(get(u_54470, NM(135), SITE(78423)), TX(642))));
}
// function 35329
static Sleeper g8480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55019 = c[0]; 
Value a2_55020 = ({ const Value t118130 = S37_55019; ({ const Value t118131[] = {({ const Value t118132 = S37_55019; ({ const Value t118133[] = {TX(672), TX(886), TX(714), TX(679), TX(39)}; invoke(t118132, NM(919), SITE(80299), t118133, uint32_t(5)); }); })}; invoke(t118130, NM(920), SITE(80300), t118131, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118134 = a2_55020; ({ const Value t118135[] = {get(S37_55019, NM(7), SITE(80301)), get(S37_55019, NM(108), SITE(80302))}; invoke(t118134, NM(918), SITE(80303), t118135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118136[] = {S37_55019, a2_55020, ({ const Value t118137 = S37_55019; ({ const Value t118138[] = {Value(18.0), Value(40.0)}; invoke(t118137, NM(115), SITE(80304), t118138, uint32_t(2)); }); })}; call(G.smoker_6071, undefined, t118136, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118139 = a2_55020; invoke(t118139, NM(924), SITE(80305), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36162
Value w8554(const Call& c) { (void)c;     Value q2_55243 = c[0]; 
return Value(({ const bool t119815 = true; set(q2_55243, NM(928), Value(t119815), SITE(81492)); t119815; }));
}
// look 37162
Value w8593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_55378 = c[0]; 
Value X_55379 = (equal(Value(kindOf(at14_55378)), TX(1754)) ? at14_55378 : ({ Value t120370; t120370 = ({ const Value t120371 = at14_55378; if (t120371.none()) goto L120369; get(t120371, NM(7), SITE(81928)); }); L120369: t120370; }));
if ((!equal(X_55379, ({ 0.0; undefined; })) && less(({ const Value t120372[] = {Value((num(X_55379) - num(get(self, NM(7), SITE(81929)))))}; call(G.abs7_1162, undefined, t120372, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t120373 = (less(X_55379, get(self, NM(7), SITE(81930)), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120373), SITE(81931)); t120373; });
}
return self;
}
// clear 37748
Value w8672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t121255(({ Arr* t121256 = array(1); spread(t121256, get(self, NM(2848), SITE(82747))); Value{t121256}; })); t121255.next();) { Value S37_55618 = t121255.now();
(void)({ const Value t121257 = self; ({ const Value t121258[] = {S37_55618}; invoke(t121257, NM(75), SITE(82748), t121258, uint32_t(1)); }); });
}
(void)({ const Value t121260 = ({ const Value t121259 = null; set(self, NM(419), t121259, SITE(82749)); t121259; }); set(self, NM(2851), t121260, SITE(82750)); t121260; });
(void)({ const Value t121261 = Value(array()); set(self, NM(12), t121261, SITE(82751)); t121261; });
(void)({ const Value t121262 = get(self, NM(2845), SITE(82752)); invoke(t121262, NM(178), SITE(82753), nullptr, uint32_t(0)); });
(void)({ const double t121263 = 0.0; set(get(self, NM(924), SITE(82754)), NM(54), Value(t121263), SITE(82755)); t121263; });
return undefined;
}
// gasflask 38195
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value K_55944 = c[0]; Value a2_55945 = c[1]; Value x_55946 = c[2]; Value y_55947 = c[3]; Value m3_55948 = c[4]; Value t_55949 = c[5]; Value line8_55950 = c[6]; 
Value P14_55951 = ({ const Value t121982[] = {K_55944, a2_55945, x_55946, y_55947, m3_55948, line8_55950}; call(G.pen2_1184, undefined, t121982, uint32_t(6)); });
(void)({ const Value t121983 = P14_55951; ({ const Value t121984[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t121985[] = {({ const Value t121986 = get(a2_55945, NM(149), SITE(83353)); truthy(t121986) ? t121986 : TX(6785); })}; call(t_55949, undefined, t121985, uint32_t(1)); })}; invoke(t121983, NM(278), SITE(83354), t121984, uint32_t(2)); }); });
(void)({ const Value t121987 = P14_55951; ({ const Value t121988[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t121989[] = {TX(6786)}; call(t_55949, undefined, t121989, uint32_t(1)); })}; invoke(t121987, NM(82), SITE(83355), t121988, uint32_t(5)); }); });
(void)({ const Value t121990 = P14_55951; ({ const Value t121991[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t121992[] = {TX(6787)}; call(t_55949, undefined, t121992, uint32_t(1)); }), Value(0.07)}; invoke(t121990, NM(48), SITE(83356), t121991, uint32_t(3)); }); });
return undefined;
}
// bowl 38234
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value K_56002 = c[0]; Value a2_56003 = c[1]; Value x_56004 = c[2]; Value y_56005 = c[3]; Value m3_56006 = c[4]; Value t_56007 = c[5]; Value line8_56008 = c[6]; 
Value P14_56009 = ({ const Value t122058[] = {K_56002, a2_56003, x_56004, y_56005, m3_56006, line8_56008}; call(G.pen2_1184, undefined, t122058, uint32_t(6)); });
(void)({ const Value t122059 = P14_56009; ({ const Value t122060[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t122061[] = {({ const Value t122062 = get(a2_56003, NM(149), SITE(83384)); truthy(t122062) ? t122062 : TX(6800); })}; call(t_56007, undefined, t122061, uint32_t(1)); })}; invoke(t122059, NM(278), SITE(83385), t122060, uint32_t(2)); }); });
return undefined;
}
// stool 38259
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value K_56042 = c[0]; Value a2_56043 = c[1]; Value x_56044 = c[2]; Value y_56045 = c[3]; Value m3_56046 = c[4]; Value t_56047 = c[5]; Value line8_56048 = c[6]; 
Value P14_56049 = ({ const Value t122107[] = {K_56042, a2_56043, x_56044, y_56045, m3_56046, line8_56048}; call(G.pen2_1184, undefined, t122107, uint32_t(6)); });
(void)({ const Value t122108 = P14_56049; ({ const Value t122109[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t122110[] = {({ const Value t122111 = get(a2_56043, NM(149), SITE(83403)); truthy(t122111) ? t122111 : TX(829); })}; call(t_56047, undefined, t122110, uint32_t(1)); })}; invoke(t122108, NM(278), SITE(83404), t122109, uint32_t(2)); }); });
return undefined;
}
// smoke 38439
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value K_56292 = c[0]; Value a2_56293 = c[1]; Value x_56294 = c[2]; Value y_56295 = c[3]; Value m3_56296 = c[4]; Value t_56297 = c[5]; 
Value P14_56298 = ({ const Value t122442[] = {K_56292, a2_56293, x_56294, y_56295, m3_56296}; call(G.pen2_1184, undefined, t122442, uint32_t(5)); });
(void)({ const Value t122443 = get(K_56292, NM(128), SITE(83561)); invoke(t122443, NM(31), SITE(83562), nullptr, uint32_t(0)); });
{ double i_56299 = 0.0;
for (; (i_56299 < 7.0); (i_56299 = (i_56299 + 1.0))) {
{
Value u_56300 = ({ Value t122445 = get(K_56292, NM(123), SITE(83563)); f58(t122445, 0.3, i_56299, Value(7.0), undefined); });
(void)({ Value t122449 = get(K_56292, NM(128), SITE(83565)); ({ const double t122448 = ({ Value t122447 = ({ const Value t122446 = get(a2_56293, NM(951), SITE(83564)); truthy(t122446) ? t122446 : Value(0.35); }); (num(t122447) * (1.0 - num(u_56300))); }); set(t122449, NM(45), Value(t122448), SITE(83566)); t122448; }); });
(void)({ const Value t122450 = P14_56298; ({ const Value t122451[] = {Value(({ double t122453 = (0.25 * std::sin(({ double t122452 = (num(u_56300) * 5.0); (t122452 + (i_56299 * 2.0)); }))); (t122453 + (num(u_56300) * 0.5)); })), ({ Value t122455 = ({ const Value t122454 = get(a2_56293, NM(182), SITE(83567)); truthy(t122454) ? t122454 : Value(0.9); }); add(t122455, Value((num(u_56300) * 2.0))); }), Value((0.12 + (0.35 * num(u_56300)))), ({ const Value t122456[] = {({ const Value t122457 = get(a2_56293, NM(149), SITE(83568)); truthy(t122457) ? t122457 : TX(359); })}; call(t_56297, undefined, t122456, uint32_t(1)); }), Value(false)}; invoke(t122450, NM(231), SITE(83569), t122451, uint32_t(5)); }); });
}
} }
(void)({ const Value t122458 = get(K_56292, NM(128), SITE(83570)); invoke(t122458, NM(38), SITE(83571), nullptr, uint32_t(0)); });
return undefined;
}
// lineTo 40048
Value w8880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56724 = c[0]; Value y_56725 = c[1]; 
if (!truthy(get(self, NM(554), SITE(84545)))) {
return ({ const Value t123619 = self; ({ const Value t123620[] = {x_56724, y_56725}; invoke(t123619, NM(166), SITE(84546), t123620, uint32_t(2)); }); });
}
const Value t123621 = listOf(get(self, NM(53), SITE(84547))); Value a2_56726 = element(t123621, 0.0); Value b_56727 = element(t123621, 1.0); double n3_56728 = Jmax(1.0, std::ceil((({ double t123622 = (num(x_56724) - num(a2_56726)); Jhypot(t123622, (num(y_56725) - num(b_56727))); }) / 3.0)));
{ double e_56729 = 1.0;
for (; (e_56729 <= n3_56728); (e_56729 = (e_56729 + 1.0))) {
(void)({ const Value t123624 = get(self, NM(554), SITE(84548)); ({ const Value t123625[] = {listed({add(a2_56726, Value((({ double t123626 = (num(x_56724) - num(a2_56726)); (t123626 * e_56729); }) / n3_56728))), add(b_56727, Value((({ double t123627 = (num(y_56725) - num(b_56727)); (t123627 * e_56729); }) / n3_56728)))})}; invoke(t123624, NM(2), SITE(84549), t123625, uint32_t(1)); }); });
} }
return undefined;
}
// run3 40876
Value w8891(const Call& c) { (void)c;     Value P14_56773 = c[0]; 
return Value(function(w8892, "", 1, {P14_56773}, 2));
}
// wheel 46180
Value w9085(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1501;
}
// function 46476
Value w9152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_57361 = num(c.fn->held_()[0]); const Value on13_57384 = c.fn->held_()[1]; const Value w_57359 = c.fn->held_()[2]; const Value far7_57371 = c.fn->held_()[3]; const Value near13_57370 = c.fn->held_()[4]; const Value j_57357 = c.fn->held_()[5]; const Value line8_57368 = c.fn->held_()[6]; const double wide4_57451 = num(c.fn->held_()[7]); const Value free4_57369 = c.fn->held_()[8]; const Value N8_57362 = c.fn->held_()[9]; const Value out10_57358 = c.fn->held_()[10];  Value h4_57498 = c[0]; 
double X_57499 = (S03_57361 + ({ Value t125112 = ({ const Value t125111[] = {Value(0.0)}; call(h4_57498, undefined, t125111, uint32_t(1)); }); (num(t125112) * G.CELL7_1338); }));
if (!truthy(({ double t125113 = (X_57499 - 3.0); f9144(Value(t125113), Value((X_57499 + 3.0)), free4_57369, N8_57362); }))) {
return undefined;
}
Value Q2_57500 = ({ const Value t125114 = w_57359; ({ const Value t125115[] = {Value(X_57499)}; invoke(t125114, NM(116), SITE(85308), t125115, uint32_t(1)); }); }); double e_57501 = (less(get(Q2_57500, NM(505), SITE(85310)), Value(0.5), 1) ? ({ double t125116 = G.LANE_227; (t125116 * (num(get(Q2_57500, NM(115), SITE(85309))) - 0.5)); }) : f9136(Value(X_57499), w_57359)); Value p_57502 = Value(array());
double o_57503 = (less(({ const Value t125117[] = {Value(1.0)}; call(h4_57498, undefined, t125117, uint32_t(1)); }), Value(0.7), 0) ? (f9135(Value(X_57499), w_57359) + 0.05) : (G.LANE_227 * 0.5));
double end_57504 = (less(({ const Value t125121[] = {Value(2.0)}; call(h4_57498, undefined, t125121, uint32_t(1)); }), Value(0.5), 0) ? (e_57501 - 0.05) : ({ double t125120 = o_57503; (t125120 + ({ double t125119 = (e_57501 - o_57503); (t125119 * (0.35 + (0.5 * num(({ const Value t125118[] = {Value(3.0)}; call(h4_57498, undefined, t125118, uint32_t(1)); }))))); })); }));
{ double k_57505 = 0.0;
for (; ((k_57505 < 14.0) && (o_57503 < end_57504)); (k_57505 = (k_57505 + 1.0))) {
{
(void)({ const Value t125123 = p_57502; ({ const Value t125124[] = {listed({Value(X_57499), ({ const Value t125125[] = {Value(o_57503), Value((f9136(Value(X_57499), w_57359) - 0.05))}; call(G.min9_1344, undefined, t125125, uint32_t(2)); })})}; invoke(t125123, NM(2), SITE(85311), t125124, uint32_t(1)); }); });
(void)(X_57499 = ({ double t125131 = X_57499; (t125131 + ((num(({ const Value t125126 = self; ({ const Value t125127[] = {Value(200.0), Value(({ double t125128 = (num(j_57357) * 16.0); (t125128 + k_57505); })), ({ const Value t125129[] = {Value((num(({ const Value t125130[] = {Value(4.0)}; call(h4_57498, undefined, t125130, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125129, uint32_t(1)); })}; invoke(t125126, NM(182), SITE(85312), t125127, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_57503 = ({ double t125137 = o_57503; (t125137 + (0.45 + (0.6 * num(({ const Value t125132 = self; ({ const Value t125133[] = {Value(201.0), Value(({ double t125134 = (num(j_57357) * 16.0); (t125134 + k_57505); })), ({ const Value t125135[] = {Value((num(({ const Value t125136[] = {Value(4.0)}; call(h4_57498, undefined, t125136, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125135, uint32_t(1)); })}; invoke(t125132, NM(182), SITE(85313), t125133, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t125138 = p_57502; ({ const Value t125139[] = {listed({Value(X_57499), ({ const Value t125140[] = {Value(o_57503), Value(end_57504), Value((f9136(Value(X_57499), w_57359) - 0.05))}; call(G.min9_1344, undefined, t125140, uint32_t(3)); })})}; invoke(t125138, NM(2), SITE(85314), t125139, uint32_t(1)); }); });
(void)({ double t125142 = (wide4_57451 * (0.8 + (0.5 * num(({ const Value t125141[] = {Value(5.0)}; call(h4_57498, undefined, t125141, uint32_t(1)); }))))); f9133(p_57502, Value(t125142), Value(0.46), made(SHAPE(1512), {Value(1.0)}), out10_57358); });
return undefined;
}
// share6 46501
Value f9154(Value q2_57514, Value k0_57376) { 
return ({ const Value t125167 = q2_57514; ({ const Value t125168[] = {Value(function(w9155, "", 2, {k0_57376}, 2))}; invoke(t125167, NM(16), SITE(85320), t125168, uint32_t(1)); }); });
}
// function 46524
Value w9164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57538 = c.fn->held_()[0]; const Value someLane_57543 = c.fn->held_()[1]; const Value on13_57541 = c.fn->held_()[2]; const Value line8_57542 = c.fn->held_()[3];  Value h4_57544 = c[0]; 
Value X_57545 = add(S03_57538, Value(({ Value t125207 = ({ const Value t125206[] = {Value(0.0)}; call(h4_57544, undefined, t125206, uint32_t(1)); }); (num(t125207) * G.CELL7_1338); }))); double l_57546 = (9.0 + (22.0 * num(({ const Value t125208[] = {Value(1.0)}; call(h4_57544, undefined, t125208, uint32_t(1)); })))); Value c2_57547 = ({ const Value t125209[] = {X_57545, ({ const Value t125210[] = {Value(2.0)}; call(h4_57544, undefined, t125210, uint32_t(1)); })}; call(someLane_57543, undefined, t125209, uint32_t(2)); }); double k_57548 = ((num(({ const Value t125211[] = {Value(3.0)}; call(h4_57544, undefined, t125211, uint32_t(1)); })) - 0.5) * 1.5); double b_57549 = (less(({ const Value t125212[] = {Value(4.0)}; call(h4_57544, undefined, t125212, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t125213[] = {X_57545, add(X_57545, Value(l_57546))}; call(on13_57541, undefined, t125213, uint32_t(2)); }))) {
return undefined;
}
for (Walk t125214(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t125214.next();) { Value u_57550 = t125214.now();
{
Value p_57551 = Value(array()); double e_57552 = (less(u_57550, Value(0.0), 1) ? (l_57546 * b_57549) : l_57546);
{ double i_57553 = 0.0;
for (; (i_57553 <= 5.0); (i_57553 = (i_57553 + 1.0))) {
{
Value s2_57554 = add(X_57545, Value(((e_57552 * i_57553) / 5.0))); Value q2_57555 = ({ const Value t125216 = get(self, NM(4), SITE(85329)); ({ const Value t125217[] = {s2_57554}; invoke(t125216, NM(116), SITE(85330), t125217, uint32_t(1)); }); });
(void)({ const Value t125218 = p_57551; ({ const Value t125219[] = {listed({s2_57554, ({ const Value t125220[] = {({ Value t125221 = add(c2_57547, u_57550); add(t125221, Value((k_57548 * Jpow((((i_57553 / 5.0) * e_57552) / l_57546), 2.0)))); }), Value((({ Value t125223 = ({ const Value t125222[] = {q2_57555}; call(G.nearOf_237, undefined, t125222, uint32_t(1)); }); (num(t125223) - G.OURS_228); }) + 0.2)), Value((({ Value t125225 = ({ const Value t125224[] = {q2_57555}; call(G.farOf_238, undefined, t125224, uint32_t(1)); }); (num(t125225) - G.OURS_228); }) - 0.2))}; call(G.clamp4_220, undefined, t125220, uint32_t(3)); })})}; invoke(t125218, NM(2), SITE(85331), t125219, uint32_t(1)); }); });
}
} }
(void)({ const Value t125226[] = {p_57551, Value(0.19), Value(0.7), made(SHAPE(1519), {Value(1.0)})}; call(line8_57542, undefined, t125226, uint32_t(4)); });
}
}
return undefined;
}
// function 46643
Value w9184(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_57672 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_57673 = ({ const Value t125455 = ({ const Value t125453 = ({ const Value t125451 = ({ const Value t125449 = self; ({ const Value t125450[] = {j_57672->v}; invoke(t125449, NM(1012), SITE(85399), t125450, uint32_t(1)); }); }); ({ const Value t125452[] = {Value(function(w9185, "", 1, {}, 2))}; invoke(t125451, NM(52), SITE(85400), t125452, uint32_t(1)); }); }); ({ const Value t125454[] = {Value(function(w9186, "", 1, {}, 2))}; invoke(t125453, NM(16), SITE(85401), t125454, uint32_t(1)); }); }); ({ const Value t125456[] = {Value(function(w9187, "", 2, {}, 2))}; invoke(t125455, NM(67), SITE(85402), t125456, uint32_t(1)); }); }); Value keep4_57674 = Value(array());
for (Walk t125457(l_57673); t125457.next();) { Value s3_57679 = t125457.now();
if ((!truthy(lengthOf(keep4_57674, SITE(85403))) || ((num(s3_57679) - num(({ const Value t125458 = keep4_57674; ({ const Value t125459[] = {Value((-1.0))}; invoke(t125458, NM(53), SITE(85404), t125459, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t125460 = keep4_57674; ({ const Value t125461[] = {s3_57679}; invoke(t125460, NM(2), SITE(85405), t125461, uint32_t(1)); }); });
}
}
return keep4_57674;
}
// function 47235
Value w9240(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58172 = c.fn->held_()[0]; const Value s1_58173 = c.fn->held_()[1]; const Value ph_58166 = c.fn->held_()[2]; const double ca_58169 = num(c.fn->held_()[3]); const double sa_58170 = num(c.fn->held_()[4]); const Value k_58171 = c.fn->held_()[5]; const Value s2_58165 = c.fn->held_()[6];  Value U2_58174 = c[0]; Value Z6_58175 = c[1]; Value lod_58176 = c[2]; 
Value m3_58177 = ({ const Value t126082[] = {add(Value((num(U2_58174) * 0.12)), s0_58172), ({ Value t126083 = add(Value((num(Z6_58175) * 0.12)), s1_58173); add(t126083, Value((num(ph_58166) * 0.003))); })}; call(G.fb_1376, undefined, t126082, uint32_t(2)); }); Value n3_58178 = ({ const Value t126084[] = {add(Value((num(U2_58174) * 0.5)), s1_58173), Value((num(Z6_58175) * 0.5))}; call(G.fb_1376, undefined, t126084, uint32_t(2)); }); double X_58179 = (({ double t126087 = ({ double t126086 = ({ double t126085 = (num(U2_58174) * ca_58169); (t126085 + (num(Z6_58175) * sa_58170)); }); (t126086 + (0.16 * num(m3_58177))); }); (t126087 + (0.06 * num(n3_58178))); }) * num(k_58171)); double Y_58180 = (({ double t126089 = (({ double t126088 = ((-num(U2_58174)) * sa_58170); (t126088 + (num(Z6_58175) * ca_58169)); }) * 0.62); (t126089 + (0.16 * num(m3_58177))); }) * num(k_58171));
double best2_58181 = 0.0; double foot8_58182 = 9.0;
double i_58183 = std::floor(X_58179); double j_58184 = std::floor(Y_58180);
{ double e_58186 = (-1.0);
for (; (e_58186 < 2.0); (e_58186 = (e_58186 + 1.0))) {
{ double q2_58187 = (-1.0);
for (; (q2_58187 < 2.0); (q2_58187 = (q2_58187 + 1.0))) {
{
double cx_58188 = ({ double t126093 = ((i_58183 + q2_58187) + 0.5); (t126093 + (0.62 * (num(({ const Value t126092[] = {s2_58165, Value(41.0), Value((i_58183 + q2_58187)), Value((j_58184 + e_58186))}; call(G.hash_224, undefined, t126092, uint32_t(4)); })) - 0.5))); }); double cy_58189 = ({ double t126095 = ((j_58184 + e_58186) + 0.5); (t126095 + (0.62 * (num(({ const Value t126094[] = {s2_58165, Value(42.0), Value((i_58183 + q2_58187)), Value((j_58184 + e_58186))}; call(G.hash_224, undefined, t126094, uint32_t(4)); })) - 0.5))); }); double R3_58190 = (0.46 + (0.22 * num(({ const Value t126096[] = {s2_58165, Value(43.0), Value((i_58183 + q2_58187)), Value((j_58184 + e_58186))}; call(G.hash_224, undefined, t126096, uint32_t(4)); })))); double d_58191 = ((Jpow((X_58179 - cx_58188), 2.0) + Jpow((Y_58180 - cy_58189), 2.0)) / (R3_58190 * R3_58190));
if ((d_58191 < foot8_58182)) {
(void)(foot8_58182 = d_58191);
}
double h4_58192 = (1.0 - d_58191);
if ((h4_58192 > 0.0)) {
(void)(best2_58181 = Jmax(best2_58181, (R3_58190 * std::sqrt(h4_58192))));
}
}
} }
} }
Value thick_58185 = ({ const Value t126097[] = {({ Value t126099 = ({ const Value t126098[] = {add(Value((num(U2_58174) * 0.1)), s1_58173), add(Value((num(Z6_58175) * 0.1)), s0_58172)}; call(G.fb_1376, undefined, t126098, uint32_t(2)); }); add(t126099, Value((0.3 * num(n3_58178)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_223, undefined, t126097, uint32_t(3)); });
(void)(G.A_1378 = ({ const Value t126100[] = {Value((num(thick_58185) * (0.86 + (0.2 * num(m3_58177)))))}; call(G.clamp4_220, undefined, t126100, uint32_t(1)); }));
(void)(G.H2_1379 = Value((((0.42 * best2_58181) * num(lod_58176)) * num(thick_58185))));
(void)(G.O_1380 = ({ const Value t126101[] = {Value(({ double t126104 = ({ double t126103 = (0.3 + ((0.42 * num(({ const Value t126102[] = {Value(foot8_58182), Value(0.45), Value(1.5)}; call(G.ease_223, undefined, t126102, uint32_t(3)); }))) * num(lod_58176))); (t126103 - (0.16 * best2_58181)); }); (t126104 + (0.3 * num(m3_58177))); }))}; call(G.clamp4_220, undefined, t126101, uint32_t(1)); }));
return undefined;
}
// wipe 47403
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58291 = c[0]; 
(void)(G.held2_1396 = Value(({ Value t126224 = G.held2_1396; (num(t126224) - num(({ const Value t126223[] = {q2_58291}; call(G.size_1398, undefined, t126223, uint32_t(1)); }))); })));
(void)({ Value t126227 = get(q2_58291, NM(675), SITE(85446)); ({ const double t126226 = ({ const double t126225 = 0.0; set(get(q2_58291, NM(675), SITE(85444)), NM(40), Value(t126225), SITE(85445)); t126225; }); set(t126227, NM(27), Value(t126226), SITE(85447)); t126226; }); });
return undefined;
}
// openOf 47445
Value w9254(const Call& c) { (void)c;     Value a2_58292 = c[0]; 
if (!truthy(a2_58292)) {
return Value(0.0);
}
Value heaps2_58293 = ({ Value t126233 = ({ Value t126232 = ({ Value t126231 = ({ Value t126230 = ({ Value t126229 = ({ double t126228 = (0.55 * num(get(a2_58292, NM(1177), SITE(85448)))); add(Value(t126228), get(a2_58292, NM(1178), SITE(85449))); }); add(t126229, Value((0.8 * num(get(a2_58292, NM(2094), SITE(85450)))))); }); add(t126230, Value((0.6 * num(get(a2_58292, NM(1175), SITE(85451)))))); }); add(t126231, Value((0.4 * num(get(a2_58292, NM(2865), SITE(85452)))))); }); add(t126232, Value((0.3 * num(get(a2_58292, NM(2866), SITE(85453)))))); }); add(t126233, Value((0.25 * num(get(a2_58292, NM(2867), SITE(85454)))))); }); Value shut3_58294 = ({ Value t126239 = ({ Value t126238 = ({ Value t126237 = ({ Value t126236 = ({ Value t126235 = ({ Value t126234 = get(a2_58292, NM(121), SITE(85455)); add(t126234, get(a2_58292, NM(2167), SITE(85456))); }); add(t126235, get(a2_58292, NM(1145), SITE(85457))); }); add(t126236, Value((0.8 * num(get(a2_58292, NM(568), SITE(85458)))))); }); add(t126237, Value((0.7 * num(get(a2_58292, NM(1146), SITE(85459)))))); }); add(t126238, Value((0.5 * num(get(a2_58292, NM(1183), SITE(85460)))))); }); add(t126239, get(a2_58292, NM(2868), SITE(85461))); });
return Value((num(heaps2_58293) / num(add(add(heaps2_58293, Value((1.2 * num(shut3_58294)))), Value(0.12)))));
}
// function 49738
Value w9383(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_58867 = c.fn->held_()[0]; const Value P14_58872 = c.fn->held_()[1]; const Value h4_58874 = c.fn->held_()[2];   
return ({ const Value t128528 = self; ({ const Value t128529[] = {c2_58867, P14_58872, ({ const Value t128530[] = {Value(7.0)}; call(h4_58874, undefined, t128530, uint32_t(1)); }), Value(0.0)}; invoke(t128528, NM(2204), SITE(87498), t128529, uint32_t(4)); }); });
}
// state 52194
Value w9632(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// function 52853
Value w9666(const Call& c) { (void)c;     Value v_60666 = c[0]; 
return Value((num(v_60666) * 0.9));
}
// spiky 54764
Value w9768(const Call& c) { Globals& G = *now_; (void)c;     Value x_61220 = c[0]; Value y_61221 = c[1]; Value r_61222 = c[2]; Value s2_61223 = c[3]; Value t133317 = c[4]; if (t133317.undef()) t133317 = Value(9.0); Value n3_61224 = t133317; 
Value l_61225 = Value(array());
{ double i_61226 = 0.0;
for (; ({ double t133319 = i_61226; (t133319 < (num(n3_61224) * 2.0)); }); (i_61226 = (i_61226 + 1.0))) {
{
double a2_61227 = ((i_61226 / num(n3_61224)) * M_PI); double q2_61228 = (truthy(double(i32(i_61226) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t133320[] = {s2_61223, Value(i_61226)}; call(G.hash_224, undefined, t133320, uint32_t(2)); })))));
(void)({ const Value t133321 = l_61225; ({ const Value t133322[] = {listed({add(x_61220, Value(((std::cos(a2_61227) * num(r_61222)) * q2_61228))), add(y_61221, Value(((std::sin(a2_61227) * num(r_61222)) * q2_61228)))})}; invoke(t133321, NM(2), SITE(90979), t133322, uint32_t(1)); }); });
}
} }
return l_61225;
}
// kit2 59313
Value w9808(const Call& c) { (void)c;     Value K_61430 = c[0]; Value T4_61431 = c[1]; Value o_61432 = c[2]; 
return ({ const Value t133717 = global(NM(50), SITE(91190)); ({ const Value t133718[] = {f126(K_61430, T4_61431, o_61432), made(SHAPE(421), {K_61430})}; invoke(t133717, NM(427), SITE(91191), t133718, uint32_t(2)); }); });
}
// kerbstones 61500
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K_62670 = c[0]; Value q2_62671 = c[1]; Value T4_62672 = c[2]; 
Value P14_62673 = f126(K_62670, T4_62672, undefined);
{ double e_62674 = 0.0;
for (; (e_62674 < 12.0); (e_62674 = (e_62674 + 1.0))) {
{
const Value t136734 = listOf(({ const Value t136731 = T4_62672; ({ const Value t136732[] = {({ Value t136733 = get(q2_62671, NM(77), SITE(93050)); add(t136733, Value(((e_62674 - 5.5) * 3.2))); })}; invoke(t136731, NM(53), SITE(93051), t136732, uint32_t(1)); }); })); Value x_62675 = element(t136734, 0.0); Value y_62676 = element(t136734, 1.0); Value Q2_62677 = f126(K_62670, ({ Obj* t136735 = object(3); copyInto(t136735, T4_62672); t136735->put(NM(7), x_62675); t136735->put(NM(8), y_62676); Value{t136735}; }), undefined); double h4_62678 = (0.75 + (0.2 * num(({ const Value t136736[] = {get(q2_62671, NM(110), SITE(93052)), Value(e_62674)}; call(G.hash_224, undefined, t136736, uint32_t(2)); }))));
(void)({ const Value t136737 = Q2_62677; ({ const Value t136738[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_62678 * 0.8))}), listed({Value((-0.1)), Value(h4_62678)}), listed({Value(0.12), Value((h4_62678 * 0.98))}), listed({Value(0.22), Value((h4_62678 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t136737, NM(245), SITE(93053), t136738, uint32_t(2)); }); });
if (less(get(K_62670, NM(332), SITE(93054)), Value(0.3), 1)) {
(void)({ const Value t136739 = Q2_62677; ({ const Value t136740[] = {Value((-0.2)), Value((h4_62678 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t136739, NM(82), SITE(93055), t136740, uint32_t(6)); }); });
}
}
} }
(void)({ P14_62673; undefined; });
return undefined;
}
// lyingDog 63277
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K_63435 = c[0]; Value P14_63436 = c[1]; Value a2_63437 = c[2]; Value seed2_63438 = c[3]; 
Value col_63439 = ({ const Value t138903 = K_63435; ({ const Value t138904[] = {({ const Value t138905 = K_63435; ({ const Value t138906[] = {({ const Value t138907 = get(K_63435, NM(171), SITE(94375)); ({ const Value t138908[] = {({ Value t138909 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t138909, Jmod(num(seed2_63438), 3.0)); })}; invoke(t138907, NM(267), SITE(94376), t138908, uint32_t(1)); }); }), get(get(K_63435, NM(171), SITE(94377)), NM(78), SITE(94378)), Value(0.15)}; invoke(t138905, NM(234), SITE(94379), t138906, uint32_t(3)); }); })}; invoke(t138903, NM(233), SITE(94380), t138904, uint32_t(1)); }); }); double b_63440 = (0.01 * std::sin(num(add(Value((num(get(K_63435, NM(123), SITE(94381))) * 2.1)), seed2_63438)))); double up6_63441 = ((std::sin(num(add(Value((num(get(K_63435, NM(123), SITE(94382))) * 0.23)), seed2_63438))) > 0.72) ? 0.14 : 0.0); double tail3_63442 = (truthy(up6_63441) ? (0.05 * std::sin((num(get(K_63435, NM(123), SITE(94383))) * 14.0))) : 0.0);
(void)({ const Value t138910 = P14_63436; ({ const Value t138911[] = {listed({listed({listed({Value((num(a2_63437) - 0.4)), Value(0.09)}), listed({Value((num(a2_63437) - 0.62)), Value((0.05 + tail3_63442))}), listed({Value((num(a2_63437) - 0.72)), Value((0.1 + tail3_63442))})})}), col_63439, Value(Jmax(1.2, (0.05 * num(get(P14_63436, NM(235), SITE(94384))))))}; invoke(t138910, NM(246), SITE(94385), t138911, uint32_t(3)); }); });
(void)({ const Value t138912 = P14_63436; ({ const Value t138913[] = {listed({listed({Value((num(a2_63437) - 0.44)), Value(0.01)}), listed({Value((num(a2_63437) - 0.48)), Value(0.12)}), listed({Value((num(a2_63437) - 0.4)), Value(0.22)}), listed({Value((num(a2_63437) - 0.26)), Value((0.265 + b_63440))}), listed({Value((num(a2_63437) - 0.05)), Value((0.24 + b_63440))}), listed({add(a2_63437, Value(0.14)), Value((0.25 + b_63440))}), listed({add(a2_63437, Value(0.24)), Value(0.22)}), listed({add(a2_63437, Value(0.28)), Value(0.1)}), listed({add(a2_63437, Value(0.5)), Value(0.06)}), listed({add(a2_63437, Value(0.5)), Value(0.01)})}), col_63439}; invoke(t138912, NM(245), SITE(94386), t138913, uint32_t(2)); }); });
(void)({ const Value t138914 = P14_63436; ({ const Value t138915[] = {listed({listed({listed({Value((num(a2_63437) - 0.1)), Value(0.02)}), listed({Value((num(a2_63437) - 0.2)), Value(0.11)}), listed({Value((num(a2_63437) - 0.36)), Value(0.1)})})}), ({ const Value t138916 = K_63435; ({ const Value t138917[] = {G.BLACK8_1884, Value(0.3)}; invoke(t138916, NM(233), SITE(94387), t138917, uint32_t(2)); }); }), Value(0.9)}; invoke(t138914, NM(246), SITE(94388), t138915, uint32_t(3)); }); });
{
double h4_63443 = (up6_63441 * 0.9);
(void)({ const Value t138918 = P14_63436; ({ const Value t138919[] = {listed({listed({add(a2_63437, Value(0.14)), Value(0.2)}), listed({add(a2_63437, Value(0.17)), Value((0.3 + h4_63443))}), listed({add(a2_63437, Value(0.25)), Value((0.36 + h4_63443))}), listed({add(a2_63437, Value(0.35)), Value((0.35 + h4_63443))}), listed({add(a2_63437, Value(0.41)), Value((0.27 + h4_63443))}), listed({add(a2_63437, Value(0.55)), Value((0.24 + h4_63443))}), listed({add(a2_63437, Value(0.57)), Value((0.18 + h4_63443))}), listed({add(a2_63437, Value(0.52)), Value((0.14 + h4_63443))}), listed({add(a2_63437, Value(0.34)), Value((0.12 + h4_63443))}), listed({add(a2_63437, Value(0.24)), Value(0.1)})}), col_63439}; invoke(t138918, NM(245), SITE(94389), t138919, uint32_t(2)); }); });
(void)({ const Value t138920 = P14_63436; ({ const Value t138921[] = {listed({listed({add(a2_63437, Value(0.22)), Value((0.34 + h4_63443))}), listed({add(a2_63437, Value(0.16)), Value((0.2 + h4_63443))}), listed({add(a2_63437, Value(0.22)), Value((0.15 + h4_63443))}), listed({add(a2_63437, Value(0.28)), Value((0.3 + h4_63443))})}), ({ const Value t138922 = K_63435; ({ const Value t138923[] = {({ const Value t138924 = K_63435; ({ const Value t138925[] = {({ const Value t138926 = get(K_63435, NM(171), SITE(94390)); ({ const Value t138927[] = {({ Value t138928 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t138928, Jmod(num(seed2_63438), 3.0)); })}; invoke(t138926, NM(267), SITE(94391), t138927, uint32_t(1)); }); }), get(get(K_63435, NM(171), SITE(94392)), NM(78), SITE(94393)), Value(0.15)}; invoke(t138924, NM(234), SITE(94394), t138925, uint32_t(3)); }); })}; invoke(t138922, NM(233), SITE(94395), t138923, uint32_t(1)); }); }), Value(false)}; invoke(t138920, NM(245), SITE(94396), t138921, uint32_t(3)); }); });
(void)({ const Value t138929 = P14_63436; ({ const Value t138930[] = {add(a2_63437, Value(0.56)), Value((0.22 + h4_63443)), Value(0.022), ({ const Value t138931 = K_63435; ({ const Value t138932[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138931, NM(233), SITE(94397), t138932, uint32_t(2)); }); })}; invoke(t138929, NM(231), SITE(94398), t138930, uint32_t(4)); }); });
(void)({ const Value t138933 = P14_63436; ({ const Value t138934[] = {listed({listed({listed({add(a2_63437, Value(0.37)), Value((0.27 + h4_63443))}), listed({add(a2_63437, Value(0.41)), Value((0.265 + h4_63443))})})}), ({ const Value t138935 = K_63435; ({ const Value t138936[] = {G.BLACK8_1884, Value(0.6)}; invoke(t138935, NM(233), SITE(94399), t138936, uint32_t(2)); }); }), Value(0.9)}; invoke(t138933, NM(246), SITE(94400), t138934, uint32_t(3)); }); });
}
return undefined;
}
// nap 63376
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_63525 = c[0]; Value q2_63526 = c[1]; Value T4_63527 = c[2]; 
Value P14_63528 = ({ const Value t139120[] = {K_63525, q2_63526, T4_63527}; call(G.straight_1926, undefined, t139120, uint32_t(3)); });
(void)({ const Value t139121 = T4_63527; ({ const Value t139122[] = {get(T4_63527, NM(7), SITE(94541)), get(T4_63527, NM(8), SITE(94542)), Value(0.9)}; invoke(t139121, NM(315), SITE(94543), t139122, uint32_t(3)); }); });
(void)({ const Value t139123[] = {K_63525, P14_63528, Value((-0.3)), Value(Jmod(num(get(q2_63526, NM(110), SITE(94544))), 71.0))}; call(G.sleeper_1930, undefined, t139123, uint32_t(4)); });
if (less(({ const Value t139124 = T4_63527; ({ const Value t139125[] = {Value(3.0)}; invoke(t139124, NM(126), SITE(94545), t139125, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t139126[] = {K_63525, P14_63528, Value(2.0), get(q2_63526, NM(110), SITE(94546))}; call(G.lyingDog_1931, undefined, t139126, uint32_t(4)); });
}
if (less(({ const Value t139127 = T4_63527; ({ const Value t139128[] = {Value(4.0)}; invoke(t139127, NM(126), SITE(94547), t139128, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t139129 = P14_63528; ({ const Value t139130[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t139131 = T4_63527; ({ const Value t139132[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t139131, NM(161), SITE(94548), t139132, uint32_t(1)); }); })}; invoke(t139129, NM(245), SITE(94549), t139130, uint32_t(2)); }); });
(void)({ const Value t139133 = P14_63528; ({ const Value t139134[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_63527, NM(239), SITE(94550)), Value(0.8)}; invoke(t139133, NM(246), SITE(94551), t139134, uint32_t(3)); }); });
(void)({ const Value t139135 = P14_63528; ({ const Value t139136[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t139137 = T4_63527; ({ const Value t139138[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t139137, NM(161), SITE(94552), t139138, uint32_t(1)); }); })}; invoke(t139135, NM(82), SITE(94553), t139136, uint32_t(5)); }); });
}
}
return undefined;
}
// function 63827
Value w10250(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63748 = c.fn->held_()[0]; const Value off3_63747 = c.fn->held_()[1]; const Value b_63744 = c.fn->held_()[2]; const double on13_63746 = num(c.fn->held_()[3]);  Value q2_63751 = c[0]; Value i_63752 = c[1]; 
return ({ const Value t139789[] = {({ const Value t139790[] = {q2_63751, element(dry6_63748, i_63752), ({ const Value t139791[] = {off3_63747}; call(G.clamp4_220, undefined, t139791, uint32_t(1)); })}; call(G.mix3_221, undefined, t139790, uint32_t(3)); }), element(b_63744, i_63752), Value(on13_63746)}; call(G.mix3_221, undefined, t139789, uint32_t(3)); });
}
// function 64415
Value w10295(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63971 = c.fn->held_()[0]; const Value t_63972 = c.fn->held_()[1];  Value q2_63976 = c[0]; Value i_63977 = c[1]; 
return listed({({ const Value t140079[] = {get(get(K_63971, NM(119), SITE(95073)), NM(106), SITE(95074)), add(Value(1935.0), i_63977), Value(double(i32(num(get(t_63972, NM(77), SITE(95075)))) | i32(0.0)))}; call(G.hash_224, undefined, t140079, uint32_t(3)); }), q2_63976});
}
// snowy5 64722
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value e_64047 = c[0]; 
return ({ const bool t140190 = less(get(e_64047, NM(332), SITE(95179)), Value(0.4), 1); !t140190 ? Value(t140190) : ({ const Value t140189[] = {e_64047}; call(G.day4_1997, undefined, t140189, uint32_t(1)); }); });
}
// night2 65473
Value w10356(const Call& c) { (void)c;     Value e_64127 = c[0]; 
return Value(less(get(e_64127, NM(203), SITE(95223)), Value(0.75), 1));
}
// R3 65777
Value w10387(const Call& c) { (void)c;   const Value a2_64272 = c.fn->held_()[0]; const Value up6_64275 = c.fn->held_()[1]; const Value k_64274 = c.fn->held_()[2]; const Value b_64273 = c.fn->held_()[3];  Value x_64278 = c[0]; Value y_64279 = c[1]; 
return listed({add(a2_64272, Value((({ double t140532 = (num(x_64278) * std::cos(num(up6_64275))); (t140532 - (num(y_64279) * std::sin(num(up6_64275)))); }) * num(k_64274)))), add(b_64273, Value((({ double t140533 = (num(x_64278) * std::sin(num(up6_64275))); (t140533 + (num(y_64279) * std::cos(num(up6_64275)))); }) * num(k_64274))))});
}
// logcabins 66480
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value K_64698 = c[0]; Value i_64699 = c[1]; Value T4_64700 = c[2]; 
Value P14_64701 = ({ const Value t141767[] = {K_64698, T4_64700, made(SHAPE(183), {Value((less(({ const Value t141768 = T4_64700; ({ const Value t141769[] = {Value(1.0)}; invoke(t141768, NM(126), SITE(96115), t141769, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141767, uint32_t(3)); }); Value log_64702 = ({ Value t141770 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t141770, double(i32(num(get(i_64699, NM(106), SITE(96116)))) & i32(1.0))); });
for (Walk t141771(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t141771.next();) { const Value t141772 = listOf(t141771.now()); Value a2_64703 = element(t141772, 0.0); Value b_64704 = element(t141772, 1.0); Value w_64705 = element(t141772, 2.0);
{
(void)({ const Value t141773 = P14_64701; ({ const Value t141774[] = {a2_64703, b_64704, w_64705, Value(3.0), Value((num(w_64705) * 0.42)), log_64702, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t141773, NM(253), SITE(96117), t141774, uint32_t(8)); }); });
if (less(get(P14_64701, NM(235), SITE(96118)), Value(1.8), 1)) {
(void)({ const Value t141775 = P14_64701; ({ const Value t141776[] = {({ const Value t141777 = global(NM(154), SITE(96119)); ({ const Value t141778[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10453, "", 2, {a2_64703, b_64704, w_64705}, 2))}; invoke(t141777, NM(100), SITE(96120), t141778, uint32_t(2)); }); }), ({ const Value t141779 = log_64702; ({ const Value t141780[] = {Value(function(w10454, "", 1, {}, 2))}; invoke(t141779, NM(16), SITE(96121), t141780, uint32_t(1)); }); }), Value(0.8)}; invoke(t141775, NM(246), SITE(96122), t141776, uint32_t(3)); }); });
}
(void)({ const Value t141781 = P14_64701; ({ const Value t141782[] = {add(a2_64703, Value(1.2)), add(b_64704, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_64705) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_64699, NM(106), SITE(96123)), a2_64703), made(SHAPE(30), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t141781, NM(254), SITE(96124), t141782, uint32_t(10)); }); });
(void)({ const Value t141783 = P14_64701; ({ const Value t141784[] = {Value((num(add(a2_64703, Value((num(w_64705) / 2.0)))) - 0.6)), b_64704, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t141783, NM(82), SITE(96125), t141784, uint32_t(5)); }); });
(void)({ const Value t141785 = P14_64701; ({ const Value t141786[] = {add(a2_64703, Value((num(w_64705) * 0.74))), ({ Value t141787 = add(b_64704, Value(3.0)); add(t141787, Value((num(w_64705) * 0.14))); }), Value(1.1), Value((num(w_64705) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t141785, NM(82), SITE(96126), t141786, uint32_t(5)); }); });
if (less(get(get(K_64698, NM(120), SITE(96127)), NM(104), SITE(96128)), Value(10.0), 0)) {
(void)({ const Value t141788 = P14_64701; ({ const Value t141789[] = {add(add(a2_64703, Value((num(w_64705) * 0.74))), Value(0.5)), ({ Value t141790 = add(b_64704, Value(3.4)); add(t141790, Value((num(w_64705) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t141788, NM(260), SITE(96129), t141789, uint32_t(7)); }); });
}
}
}
(void)({ const Value t141791 = P14_64701; ({ const Value t141792[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t141791, NM(82), SITE(96130), t141792, uint32_t(5)); }); });
for (Walk t141793(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t141793.next();) { const Value t141794 = listOf(t141793.now()); Value a2_64709 = element(t141794, 0.0); Value h4_64710 = element(t141794, 1.0);
(void)({ const Value t141795 = P14_64701; ({ const Value t141796[] = {a2_64709, Value(0.0), h4_64710, TX(105), Value(double(i32(num(a2_64709)) & i32(7.0)))}; invoke(t141795, NM(261), SITE(96131), t141796, uint32_t(5)); }); });
}
(void)({ const Value t141797[] = {K_64698, i_64699, Value((num(get(i_64699, NM(108), SITE(96132))) - 1.0)), listed({listed({Value((-9.0)), TX(1284), ({ Value t141798 = G.PAINT_2049; element(t141798, Jmod(num(get(i_64699, NM(106), SITE(96133))), 7.0)); })})})}; call(G.cars2_2046, undefined, t141797, uint32_t(4)); });
(void)({ const Value t141799[] = {K_64698, i_64699, Value((num(get(i_64699, NM(108), SITE(96134))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2045, undefined, t141799, uint32_t(4)); });
return undefined;
}
// minerstatue 68080
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value K_65718 = c[0]; Value q2_65719 = c[1]; Value T4_65720 = c[2]; 
Value P14_65721 = f126(K_65718, T4_65720, undefined); Value c2_65722 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t144381 = P14_65721; ({ const Value t144382[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t144381, NM(82), SITE(97731), t144382, uint32_t(5)); }); });
(void)({ const Value t144383 = P14_65721; ({ const Value t144384[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t144383, NM(82), SITE(97732), t144384, uint32_t(5)); }); });
{
Value b_65723 = TX(7861);
(void)({ const Value t144385[] = {K_65718, get(q2_65719, NM(108), SITE(97733)), ({ const Value t144386 = P14_65721; ({ const Value t144387[] = {Value((-0.2))}; invoke(t144386, NM(83), SITE(97734), t144387, uint32_t(1)); }); }), ({ const Value t144388 = P14_65721; ({ const Value t144389[] = {Value(1.4)}; invoke(t144388, NM(241), SITE(97735), t144389, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1695), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_65723, b_65723, b_65723, b_65723, Value(4.0), b_65723, made(SHAPE(1371), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2066, undefined, t144385, uint32_t(6)); });
}
(void)({ const Value t144390 = P14_65721; ({ const Value t144391[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_65722, Value(Jmax(1.6, (0.11 * num(get(T4_65720, NM(235), SITE(97736))))))}; invoke(t144390, NM(246), SITE(97737), t144391, uint32_t(3)); }); });
(void)({ const Value t144392 = P14_65721; ({ const Value t144393[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_65722, Value(Jmax(1.8, (0.13 * num(get(T4_65720, NM(235), SITE(97738))))))}; invoke(t144392, NM(246), SITE(97739), t144393, uint32_t(3)); }); });
return undefined;
}
// canalpalace 68704
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value K_66123 = c[0]; Value i_66124 = c[1]; Value T4_66125 = c[2]; 
Value P14_66126 = ({ const Value t145444[] = {K_66123, T4_66125}; call(G.kit4_2081, undefined, t145444, uint32_t(2)); }); Value d_66127 = get(get(K_66123, NM(171), SITE(98393)), NM(203), SITE(98394)); Value W8_66128 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_66129 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t145445 = P14_66126; ({ const Value t145446[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t145445, NM(82), SITE(98395), t145446, uint32_t(5)); }); });
(void)({ const Value t145447 = P14_66126; ({ const Value t145448[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_66124, NM(106), SITE(98396))}; invoke(t145447, NM(254), SITE(98397), t145448, uint32_t(9)); }); });
(void)({ const Value t145449 = P14_66126; ({ const Value t145450[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t145449, NM(82), SITE(98398), t145450, uint32_t(5)); }); });
(void)({ const Value t145451[] = {K_66123, P14_66126, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2086, undefined, t145451, uint32_t(5)); });
(void)({ const Value t145452 = P14_66126; ({ const Value t145453[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_66129}; invoke(t145452, NM(82), SITE(98399), t145453, uint32_t(5)); }); });
(void)({ const Value t145454 = P14_66126; ({ const Value t145455[] = {({ const Value t145456 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t145457[] = {Value(function(w10699, "", 1, {}, 2))}; invoke(t145456, NM(16), SITE(98400), t145457, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t145454, NM(246), SITE(98401), t145455, uint32_t(3)); }); });
(void)({ const Value t145458 = P14_66126; ({ const Value t145459[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_66128}; invoke(t145458, NM(82), SITE(98402), t145459, uint32_t(5)); }); });
{ double e_66134 = 0.0;
for (; (e_66134 < 4.0); (e_66134 = (e_66134 + 1.0))) {
(void)({ const Value t145461 = P14_66126; ({ const Value t145462[] = {listed({listed({Value((37.0 + (e_66134 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_66134 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_66134 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_66134 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_66134 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t145461, NM(245), SITE(98403), t145462, uint32_t(3)); }); });
} }
(void)({ const Value t145463 = P14_66126; ({ const Value t145464[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_66128}; invoke(t145463, NM(82), SITE(98404), t145464, uint32_t(5)); }); });
(void)({ const Value t145465 = P14_66126; ({ const Value t145466[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t145467 = P14_66126; ({ const Value t145468[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t145467, NM(249), SITE(98405), t145468, uint32_t(1)); }); })}; invoke(t145465, NM(245), SITE(98406), t145466, uint32_t(2)); }); });
(void)({ const Value t145469[] = {K_66123, P14_66126, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2086, undefined, t145469, uint32_t(5)); });
(void)({ const Value t145470 = P14_66126; ({ const Value t145471[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_66128}; invoke(t145470, NM(82), SITE(98407), t145471, uint32_t(5)); }); });
(void)({ const Value t145472 = P14_66126; ({ const Value t145473[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t145472, NM(82), SITE(98408), t145473, uint32_t(5)); }); });
{ double e_66135 = 0.0;
for (; (e_66135 < 13.0); (e_66135 = (e_66135 + 1.0))) {
{
double a2_66136 = ((-32.6) + (e_66135 * 4.7));
(void)({ const Value t145475 = P14_66126; ({ const Value t145476[] = {listed({listed({Value(a2_66136), Value(1.0)}), listed({Value(a2_66136), Value(5.4)}), listed({Value((a2_66136 + 1.7)), Value(7.6)}), listed({Value((a2_66136 + 3.4)), Value(5.4)}), listed({Value((a2_66136 + 3.4)), Value(1.0)})}), ({ const Value t145477 = K_66123; ({ const Value t145478[] = {({ const Value t145479 = K_66123; ({ const Value t145480[] = {({ const Value t145481 = get(K_66123, NM(171), SITE(98409)); ({ const Value t145482[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t145481, NM(267), SITE(98410), t145482, uint32_t(1)); }); }), G.WARM4_392, Value((0.74 * num(({ const Value t145483 = get(K_66123, NM(171), SITE(98411)); ({ const Value t145484[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145483, NM(101), SITE(98412), t145484, uint32_t(4)); }); }))))}; invoke(t145479, NM(234), SITE(98413), t145480, uint32_t(3)); }); })}; invoke(t145477, NM(233), SITE(98414), t145478, uint32_t(1)); }); }), Value(false)}; invoke(t145475, NM(245), SITE(98415), t145476, uint32_t(3)); }); });
if (truthy(Jmod(e_66135, 2.0))) {
(void)({ const Value t145485 = P14_66126; ({ const Value t145486[] = {listed({listed({Value((a2_66136 + 0.4)), Value(11.0)}), listed({Value((a2_66136 + 0.4)), Value(14.4)}), listed({Value((a2_66136 + 1.7)), Value(16.4)}), listed({Value((a2_66136 + 3.0)), Value(14.4)}), listed({Value((a2_66136 + 3.0)), Value(11.0)})}), ({ const Value t145487 = K_66123; ({ const Value t145488[] = {({ const Value t145489 = K_66123; ({ const Value t145490[] = {({ const Value t145491 = get(K_66123, NM(171), SITE(98416)); ({ const Value t145492[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t145491, NM(267), SITE(98417), t145492, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t145493 = get(K_66123, NM(171), SITE(98418)); ({ const Value t145494[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145493, NM(101), SITE(98419), t145494, uint32_t(4)); }); }))))}; invoke(t145489, NM(234), SITE(98420), t145490, uint32_t(3)); }); })}; invoke(t145487, NM(233), SITE(98421), t145488, uint32_t(1)); }); })}; invoke(t145485, NM(245), SITE(98422), t145486, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t145495 = P14_66126; ({ const Value t145496[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t145495, NM(246), SITE(98423), t145496, uint32_t(3)); }); });
{ double e_66137 = 0.0;
for (; (e_66137 < 21.0); (e_66137 = (e_66137 + 1.0))) {
(void)({ const Value t145498 = P14_66126; ({ const Value t145499[] = {listed({listed({Value(((-34.0) + (e_66137 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_66137 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_66137 * 3.0))), Value(19.0)})}), W8_66128, Value(false)}; invoke(t145498, NM(245), SITE(98424), t145499, uint32_t(3)); }); });
} }
(void)({ const Value t145500[] = {K_66123, P14_66126, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2086, undefined, t145500, uint32_t(5)); });
(void)({ const Value t145501[] = {K_66123, P14_66126, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2091, undefined, t145501, uint32_t(5)); });
(void)({ const Value t145502 = P14_66126; ({ const Value t145503[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_66128}; invoke(t145502, NM(245), SITE(98425), t145503, uint32_t(2)); }); });
(void)({ const Value t145504 = P14_66126; ({ const Value t145505[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_66128}; invoke(t145504, NM(82), SITE(98426), t145505, uint32_t(5)); }); });
{ double e_66138 = 0.0;
for (; (e_66138 < 3.0); (e_66138 = (e_66138 + 1.0))) {
(void)({ const Value t145507 = P14_66126; ({ const Value t145508[] = {listed({listed({Value((8.8 + (e_66138 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_66138 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_66138 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_66138 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_66138 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t145507, NM(245), SITE(98427), t145508, uint32_t(3)); }); });
} }
(void)({ const Value t145509 = P14_66126; ({ const Value t145510[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t145511 = P14_66126; ({ const Value t145512[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t145511, NM(249), SITE(98428), t145512, uint32_t(1)); }); })}; invoke(t145509, NM(245), SITE(98429), t145510, uint32_t(2)); }); });
{ double e_66139 = 0.0;
for (; (e_66139 < 8.0); (e_66139 = (e_66139 + 1.0))) {
(void)({ const Value t145514 = P14_66126; ({ const Value t145515[] = {listed({listed({listed({Value(((-46.0) + (e_66139 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_66139 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_66139) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t145514, NM(246), SITE(98430), t145515, uint32_t(3)); }); });
} }
Value g_66130 = ({ const Value t145516[] = {K_66123, Value(30.0), Value(0.8), Value((num(({ const Value t145517 = T4_66125; ({ const Value t145518[] = {Value(4.0)}; invoke(t145517, NM(126), SITE(98431), t145518, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t145516, uint32_t(4)); }); double x_66131 = ((-8.0) + (num(get(g_66130, NM(7), SITE(98432))) * 0.8)); Value s2_66132 = ({ const Value t145519 = get(g_66130, NM(114), SITE(98433)); truthy(t145519) ? t145519 : Value(1.0); });
(void)({ const Value t145520 = P14_66126; ({ const Value t145521[] = {listed({listed({Value((x_66131 - (5.6 * num(s2_66132)))), Value(2.0)}), listed({Value((x_66131 - (5.0 * num(s2_66132)))), Value(0.9)}), listed({Value((x_66131 + (4.6 * num(s2_66132)))), Value(0.9)}), listed({Value((x_66131 + (5.8 * num(s2_66132)))), Value(2.6)}), listed({Value((x_66131 + (5.2 * num(s2_66132)))), Value(1.5)}), listed({Value((x_66131 - (4.6 * num(s2_66132)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t145520, NM(245), SITE(98434), t145521, uint32_t(2)); }); });
if (truthy(({ const bool t145523 = less(get(P14_66126, NM(235), SITE(98435)), Value(1.6), 1); !t145523 ? Value(t145523) : ({ const Value t145522[] = {K_66123}; call(G.day8_2082, undefined, t145522, uint32_t(1)); }); }))) {
{
(void)({ const Value t145524 = K_66123; ({ const Value t145525[] = {({ Value t145527 = get(i_66124, NM(77), SITE(98436)); add(t145527, Value(({ double t145526 = (x_66131 - (4.2 * num(s2_66132))); (t145526 * num(get(P14_66126, NM(114), SITE(98437)))); }))); }), Value((num(get(i_66124, NM(108), SITE(98438))) - 1.0)), made(SHAPE(1667), {s2_66132, TX(7830), TX(7885), Value(2.0), TX(6624)})}; invoke(t145524, NM(125), SITE(98439), t145525, uint32_t(3)); }); });
}
}
(void)({ const Value t145528[] = {K_66123, i_66124, Value((num(get(i_66124, NM(108), SITE(98440))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-28.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1288), {Value(1.0), TX(959)})})})}; call(G.people4_2084, undefined, t145528, uint32_t(4)); });
for (Walk t145529(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t145529.next();) { Value a2_66140 = t145529.now();
(void)({ const Value t145530[] = {P14_66126, a2_66140, Value(0.0), Value(11.0), Value(double(i32(num(a2_66140)) & i32(15.0)))}; call(G.palm_1770, undefined, t145530, uint32_t(5)); });
}
return undefined;
}
// many2 69721
Value w10755(const Call& c) { (void)c;     Value l_66423 = c[0]; Value wood4_66424 = c[1]; 
return ({ const Value t146205 = global(NM(50), SITE(98866)); ({ const Value t146206[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1708), {l_66423, wood4_66424})}; invoke(t146205, NM(427), SITE(98867), t146206, uint32_t(2)); }); });
}
// grow3 69908
Value f10786(double x_66638, double y_66639, double a2_66640, double r_66641, double deep4_66642, Value W8_66635, Value L3_66634, Value s2_66632) { Globals& G = *now_; 
double X_66643 = (x_66638 + (std::sin(a2_66640) * r_66641)); double Y_66644 = (y_66639 + (std::cos(a2_66640) * r_66641));
(void)({ const Value t146462 = W8_66635; ({ const Value t146463[] = {({ const Value t146464[] = {Value(x_66638), Value(y_66639), Value(X_66643), Value(Y_66644), Value((0.012 + (0.009 * deep4_66642))), Value((0.009 + (0.007 * deep4_66642)))}; call(G.stick2_2116, undefined, t146464, uint32_t(6)); })}; invoke(t146462, NM(2), SITE(98917), t146463, uint32_t(1)); }); });
if (truthy(deep4_66642)) {
for (Walk t146465(listed({Value((-1.0)), Value(1.0)})); t146465.next();) { Value d_66645 = t146465.now();
(void)f10786(X_66643, Y_66644, ((a2_66640 * 0.8) + (num(d_66645) * (0.34 + (0.12 * num(f10785(lengthOf(W8_66635, SITE(98918)), s2_66632)))))), (r_66641 * 0.74), (deep4_66642 - 1.0), W8_66635, L3_66634, s2_66632);
}
} else {
{ double e_66646 = 0.0;
for (; (e_66646 < 7.0); (e_66646 = (e_66646 + 1.0))) {
{
double q2_66647 = ((-1.6) + ((3.2 * e_66646) / 6.0));
(void)({ const Value t146467 = L3_66634; ({ const Value t146468[] = {listed({listed({Value((X_66643 - 0.012)), Value(Y_66644)}), listed({Value((X_66643 + (std::sin(q2_66647) * 0.1))), Value((Y_66644 + (std::cos(q2_66647) * 0.09)))}), listed({Value((X_66643 + 0.012)), Value(Y_66644)})})}; invoke(t146467, NM(2), SITE(98919), t146468, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// lala 69933
Value w10804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146495[] = {Value(6.0), G.palm2_2128}; call(G.set5_2114, undefined, t146495, uint32_t(2)); });
}
// shade4 70258
Value w10838(const Call& c) { (void)c;     Value K_66785 = c[0]; Value P14_66786 = c[1]; Value x_66787 = c[2]; Value w_66788 = c[3]; Value h4_66789 = c[4]; Value cloth4_66790 = c[5]; 
(void)({ const Value t146674 = P14_66786; ({ const Value t146675[] = {listed({listed({listed({Value((num(x_66787) - (num(w_66788) / 2.0))), Value(0.0)}), listed({Value((num(x_66787) - (num(w_66788) / 2.0))), h4_66789})}), listed({listed({add(x_66787, Value((num(w_66788) / 2.0))), Value(0.0)}), listed({add(x_66787, Value((num(w_66788) / 2.0))), add(h4_66789, Value(0.12))})})}), ({ const Value t146676 = K_66785; ({ const Value t146677[] = {({ const Value t146678 = K_66785; ({ const Value t146679[] = {({ const Value t146680 = get(K_66785, NM(171), SITE(99007)); ({ const Value t146681[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t146680, NM(267), SITE(99008), t146681, uint32_t(1)); }); }), get(get(K_66785, NM(171), SITE(99009)), NM(78), SITE(99010)), Value(0.15)}; invoke(t146678, NM(234), SITE(99011), t146679, uint32_t(3)); }); })}; invoke(t146676, NM(233), SITE(99012), t146677, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66786, NM(235), SITE(99013))))))}; invoke(t146674, NM(246), SITE(99014), t146675, uint32_t(3)); }); });
(void)({ const Value t146682 = P14_66786; ({ const Value t146683[] = {listed({listed({Value(((num(x_66787) - (num(w_66788) / 2.0)) - 0.3)), Value((num(h4_66789) - 0.16))}), listed({Value(((num(x_66787) - (num(w_66788) / 2.0)) - 0.1)), add(h4_66789, Value(0.14))}), listed({add(add(x_66787, Value((num(w_66788) / 2.0))), Value(0.2)), add(h4_66789, Value(0.3))}), listed({add(add(x_66787, Value((num(w_66788) / 2.0))), Value(0.4)), Value((num(h4_66789) - 0.02))})}), cloth4_66790}; invoke(t146682, NM(245), SITE(99015), t146683, uint32_t(2)); }); });
return undefined;
}
// rhinos 70378
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value K_66915 = c[0]; Value q2_66916 = c[1]; Value T4_66917 = c[2]; 
(void)({ Value t146876 = ({ const Value t146875[] = {T4_66917, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146875, uint32_t(4)); }); f2607(K_66915, q2_66916, T4_66917, TX(7951), t146876, 11.0, made(SHAPE(1721), {Value(1.4), Value(0.3)})); });
return undefined;
}
// boardgame 70654
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value K_67140 = c[0]; Value q2_67141 = c[1]; Value T4_67142 = c[2]; 
Value P14_67143 = ({ const Value t147562[] = {K_67140, q2_67141, T4_67142}; call(G.straight2_2158, undefined, t147562, uint32_t(3)); });
(void)({ const Value t147563 = K_67140; ({ const Value t147564[] = {Value((num(get(q2_67141, NM(77), SITE(99565))) - 0.8)), get(q2_67141, NM(108), SITE(99566)), ({ Obj* t147565 = object(4); copyInto(t147565, ({ const Value t147566 = K_67140; ({ const Value t147567[] = {get(q2_67141, NM(110), SITE(99567))}; invoke(t147566, NM(353), SITE(99568), t147567, uint32_t(1)); }); })); t147565->put(NM(113), TX(866)); t147565->put(NM(538), TX(928)); t147565->put(NM(114), Value(1.0)); Value{t147565}; })}; invoke(t147563, NM(125), SITE(99569), t147564, uint32_t(3)); }); });
(void)({ const Value t147568 = K_67140; ({ const Value t147569[] = {add(get(q2_67141, NM(77), SITE(99570)), Value(0.9)), get(q2_67141, NM(108), SITE(99571)), ({ Obj* t147570 = object(6); copyInto(t147570, ({ const Value t147571 = K_67140; ({ const Value t147572[] = {add(get(q2_67141, NM(110), SITE(99572)), Value(1.0))}; invoke(t147571, NM(353), SITE(99573), t147572, uint32_t(1)); }); })); t147570->put(NM(113), TX(866)); t147570->put(NM(538), TX(928)); t147570->put(NM(114), Value((-1.0))); t147570->put(NM(143), Value(2.0)); t147570->put(NM(144), TX(742)); Value{t147570}; })}; invoke(t147568, NM(125), SITE(99574), t147569, uint32_t(3)); }); });
(void)({ const Value t147573 = P14_67143; ({ const Value t147574[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t147575 = T4_67142; ({ const Value t147576[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t147575, NM(161), SITE(99575), t147576, uint32_t(1)); }); })}; invoke(t147573, NM(82), SITE(99576), t147574, uint32_t(5)); }); });
(void)({ const Value t147577 = P14_67143; ({ const Value t147578[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_67142, NM(239), SITE(99577)), Value(1.6)}; invoke(t147577, NM(246), SITE(99578), t147578, uint32_t(3)); }); });
{ double e_67144 = 0.0;
for (; (e_67144 < 4.0); (e_67144 = (e_67144 + 1.0))) {
(void)({ const Value t147580 = P14_67143; ({ const Value t147581[] = {Value(((-0.28) + (e_67144 * 0.2))), Value(0.63), Value(0.035), ({ const Value t147582 = T4_67142; ({ const Value t147583[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t147582, NM(161), SITE(99579), t147583, uint32_t(1)); }); })}; invoke(t147580, NM(231), SITE(99580), t147581, uint32_t(4)); }); });
} }
{ double j_67145 = 0.0;
for (; (j_67145 < 2.0); (j_67145 = (j_67145 + 1.0))) {
(void)({ const Value t147585 = K_67140; ({ const Value t147586[] = {Value(({ double t147587 = (num(get(q2_67141, NM(77), SITE(99581))) - 0.4); (t147587 + (j_67145 * 1.0)); })), add(get(q2_67141, NM(108), SITE(99582)), Value(0.8)), ({ Obj* t147588 = object(1); copyInto(t147588, ({ const Value t147589 = K_67140; ({ const Value t147590[] = {({ Value t147591 = add(get(q2_67141, NM(110), SITE(99583)), Value(2.0)); add(t147591, Value(j_67145)); })}; invoke(t147589, NM(353), SITE(99584), t147590, uint32_t(1)); }); })); Value{t147588}; })}; invoke(t147585, NM(125), SITE(99585), t147586, uint32_t(3)); }); });
} }
return undefined;
}
// function 70668
Value w10918(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67147 = c.fn->held_()[0]; Box* e_67150 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67153 = c[0]; 
return ({ const Value t147621[] = {({ const Value t147624 = ({ Value t147623 = G.CLOTH3_2160; element(t147623, Jmod(num(({ Value t147622 = get(q2_67147, NM(110), SITE(99603)); add(t147622, e_67150->v); })), 8.0)); }); ({ const Value t147625[] = {n3_67153, add(n3_67153, Value(2.0))}; invoke(t147624, NM(211), SITE(99604), t147625, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(99602)), undefined, t147621, uint32_t(2)); });
}
// lodge 71036
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value K_67393 = c[0]; Value i_67394 = c[1]; Value T4_67395 = c[2]; 
if (!truthy(({ const Value t148272[] = {K_67393, i_67394, Value((-44.0)), Value(44.0)}; call(G.wide2_2179, undefined, t148272, uint32_t(4)); }))) {
return undefined;
}
Value P14_67396 = ({ const Value t148273[] = {K_67393, i_67394, T4_67395}; call(G.at5_2178, undefined, t148273, uint32_t(3)); }); Value th2_67397 = ({ const Value t148274 = T4_67395; ({ const Value t148275[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t148274, NM(240), SITE(100029), t148275, uint32_t(1)); }); }); Value wood4_67398 = ({ const Value t148276 = T4_67395; ({ const Value t148277[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t148276, NM(240), SITE(100030), t148277, uint32_t(1)); }); }); Value n3_67399 = ({ const Value t148278[] = {K_67393, get(i_67394, NM(106), SITE(100031))}; call(G.lamp4_2142, undefined, t148278, uint32_t(2)); });
for (Walk t148279(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t148279.next();) { Value x_67400 = t148279.now();
{
(void)({ const Value t148280 = P14_67396; ({ const Value t148281[] = {Value((num(x_67400) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_67398}; invoke(t148280, NM(82), SITE(100032), t148281, uint32_t(5)); }); });
(void)({ const Value t148282 = P14_67396; ({ const Value t148283[] = {listed({listed({Value((num(x_67400) - 2.5)), Value(0.5)}), listed({Value((num(x_67400) - 2.6)), Value(2.4)}), listed({x_67400, Value(3.7)}), listed({add(x_67400, Value(2.6)), Value(2.4)}), listed({add(x_67400, Value(2.5)), Value(0.5)})}), ({ const Value t148284 = K_67393; ({ const Value t148285[] = {({ const Value t148286 = K_67393; ({ const Value t148287[] = {({ const Value t148288 = K_67393; ({ const Value t148289[] = {({ const Value t148290 = get(K_67393, NM(171), SITE(100033)); ({ const Value t148291[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t148290, NM(267), SITE(100034), t148291, uint32_t(1)); }); }), get(get(K_67393, NM(171), SITE(100035)), NM(78), SITE(100036)), Value((0.16 * (1.0 - num(n3_67399))))}; invoke(t148288, NM(234), SITE(100037), t148289, uint32_t(3)); }); }), G.WARM10_2147, Value((0.55 * num(n3_67399)))}; invoke(t148286, NM(234), SITE(100038), t148287, uint32_t(3)); }); })}; invoke(t148284, NM(233), SITE(100039), t148285, uint32_t(1)); }); })}; invoke(t148282, NM(245), SITE(100040), t148283, uint32_t(2)); }); });
(void)({ const Value t148292 = P14_67396; ({ const Value t148293[] = {listed({listed({Value((num(x_67400) - 0.6)), Value(0.5)}), listed({x_67400, Value(2.6)}), listed({add(x_67400, Value(0.6)), Value(0.5)})}), ({ const Value t148294 = T4_67395; ({ const Value t148295[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t148294, NM(240), SITE(100041), t148295, uint32_t(1)); }); })}; invoke(t148292, NM(245), SITE(100042), t148293, uint32_t(2)); }); });
}
}
(void)({ const Value t148296 = P14_67396; ({ const Value t148297[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_67398}; invoke(t148296, NM(82), SITE(100043), t148297, uint32_t(5)); }); });
(void)({ const Value t148298 = P14_67396; ({ const Value t148299[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t148300 = K_67393; ({ const Value t148301[] = {({ const Value t148302 = K_67393; ({ const Value t148303[] = {({ const Value t148304 = K_67393; ({ const Value t148305[] = {({ const Value t148306 = get(K_67393, NM(171), SITE(100044)); ({ const Value t148307[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t148306, NM(267), SITE(100045), t148307, uint32_t(1)); }); }), get(get(K_67393, NM(171), SITE(100046)), NM(78), SITE(100047)), Value((0.16 * (1.0 - num(n3_67399))))}; invoke(t148304, NM(234), SITE(100048), t148305, uint32_t(3)); }); }), G.WARM10_2147, Value((0.75 * num(n3_67399)))}; invoke(t148302, NM(234), SITE(100049), t148303, uint32_t(3)); }); })}; invoke(t148300, NM(233), SITE(100050), t148301, uint32_t(1)); }); })}; invoke(t148298, NM(82), SITE(100051), t148299, uint32_t(5)); }); });
(void)({ const Value t148308 = P14_67396; ({ const Value t148309[] = {({ const Value t148310 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t148311[] = {Value(function(w10964, "", 1, {}, 2))}; invoke(t148310, NM(16), SITE(100052), t148311, uint32_t(1)); }); }), wood4_67398, Value(Jmax(1.3, (0.24 * num(get(P14_67396, NM(235), SITE(100053))))))}; invoke(t148308, NM(246), SITE(100054), t148309, uint32_t(3)); }); });
(void)({ const Value t148312 = P14_67396; ({ const Value t148313[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_67397}; invoke(t148312, NM(245), SITE(100055), t148313, uint32_t(2)); }); });
(void)({ const Value t148314 = P14_67396; ({ const Value t148315[] = {({ const Value t148316 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t148317[] = {Value(function(w10965, "", 1, {}, 2))}; invoke(t148316, NM(16), SITE(100056), t148317, uint32_t(1)); }); }), ({ const Value t148318[] = {K_67393}; call(G.SKIRT_2175, undefined, t148318, uint32_t(1)); }), Value(0.8)}; invoke(t148314, NM(246), SITE(100057), t148315, uint32_t(3)); }); });
{ double j_67403 = 0.0;
for (; (j_67403 < 4.0); (j_67403 = (j_67403 + 1.0))) {
(void)({ const Value t148320 = K_67393; ({ const Value t148321[] = {Value(({ double t148322 = (num(get(i_67394, NM(77), SITE(100058))) - 9.0); (t148322 + (j_67403 * 5.0)); })), Value((num(get(i_67394, NM(108), SITE(100059))) - 1.0)), ({ Obj* t148323 = object(5); copyInto(t148323, ({ const Value t148324 = K_67393; ({ const Value t148325[] = {Value(Jmod(num(({ Value t148326 = get(i_67394, NM(106), SITE(100060)); add(t148326, Value(j_67403)); })), 71.0))}; invoke(t148324, NM(353), SITE(100061), t148325, uint32_t(1)); }); })); t148323->put(NM(113), TX(866)); t148323->put(NM(538), TX(928)); t148323->put(NM(143), Value((truthy(double(i32(j_67403) & i32(1.0))) ? 2.0 : 0.0))); t148323->put(NM(144), TX(1977)); Value{t148323}; })}; invoke(t148320, NM(125), SITE(100062), t148321, uint32_t(3)); }); });
} }
(void)({ const Value t148327 = K_67393; ({ const Value t148328[] = {made(SHAPE(434), {TX(237), add(get(i_67394, NM(77), SITE(100063)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1975), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67394, NM(108), SITE(100064))) - 2.0)), get(get(K_67393, NM(119), SITE(100065)), NM(40), SITE(100066))}; invoke(t148327, NM(1475), SITE(100067), t148328, uint32_t(3)); }); });
if (less(n3_67399, Value(0.01), 1)) {
for (Walk t148329(listed({Value((-15.0)), Value(15.0)})); t148329.next();) { Value x_67404 = t148329.now();
(void)({ const Value t148330[] = {K_67393, ({ const Value t148331 = P14_67396; ({ const Value t148332[] = {x_67404}; invoke(t148331, NM(83), SITE(100068), t148332, uint32_t(1)); }); }), ({ const Value t148333 = P14_67396; ({ const Value t148334[] = {Value(2.2)}; invoke(t148333, NM(241), SITE(100069), t148334, uint32_t(1)); }); }), Value((3.0 * num(get(P14_67396, NM(235), SITE(100070))))), G.WARM10_2147, Value((0.5 * num(n3_67399)))}; call(G.glow_1890, undefined, t148330, uint32_t(6)); });
}
}
(void)({ double t148335 = (num(get(i_67394, NM(77), SITE(100071))) - 18.5); Value t148336 = get(i_67394, NM(108), SITE(100072)); Value t148337 = get(i_67394, NM(106), SITE(100073)); f2606(K_67393, TX(73), Value(t148335), t148336, Value(9.0), t148337, get(T4_67395, NM(240), SITE(100074)), undefined, undefined); });
return undefined;
}
// mokoro 71216
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value K_67502 = c[0]; Value i_67503 = c[1]; Value T4_67504 = c[2]; 
if (!truthy(({ const Value t148700[] = {K_67502, i_67503, Value((-160.0)), Value(160.0)}; call(G.wide2_2179, undefined, t148700, uint32_t(4)); }))) {
return undefined;
}
double u_67505 = Jmod(num(({ double t148703 = ((num(get(K_67502, NM(123), SITE(100324))) * 0.9) / 300.0); add(Value(t148703), ({ const Value t148701 = T4_67504; ({ const Value t148702[] = {Value(1.0)}; invoke(t148701, NM(126), SITE(100325), t148702, uint32_t(1)); }); })); })), 2.0); double a2_67506 = ((((u_67505 < 1.0) ? u_67505 : (2.0 - u_67505)) * 300.0) - 150.0); double d_67507 = ((u_67505 < 1.0) ? 1.0 : (-1.0)); Value x_67508 = ({ const Value t148704 = K_67502; ({ const Value t148705[] = {add(get(i_67503, NM(77), SITE(100326)), Value(a2_67506)), get(i_67503, NM(108), SITE(100327))}; invoke(t148704, NM(296), SITE(100328), t148705, uint32_t(2)); }); }); double y_67509 = ({ Value t148708 = ({ const Value t148706 = K_67502; ({ const Value t148707[] = {Value(G.RIVER2_2187), get(i_67503, NM(108), SITE(100329))}; invoke(t148706, NM(297), SITE(100330), t148707, uint32_t(2)); }); }); (num(t148708) - (0.3 * std::sin((num(get(K_67502, NM(123), SITE(100331))) * 1.4)))); }); Value P14_67510 = ({ const Value t148709[] = {K_67502, x_67508, Value(y_67509), get(T4_67504, NM(235), SITE(100332)), get(T4_67504, NM(48), SITE(100333)), Value(d_67507)}; call(G.pen4_1889, undefined, t148709, uint32_t(6)); });
(void)({ const Value t148710[] = {K_67502, x_67508, Value((y_67509 + 2.0)), Value((4.0 * num(get(T4_67504, NM(235), SITE(100334))))), Value(2.0)}; call(G.ripple_2185, undefined, t148710, uint32_t(5)); });
double sway2_67511 = (std::sin((num(get(K_67502, NM(123), SITE(100335))) * 0.9)) * 0.5);
Value Q2_67512 = ({ const Value t148711[] = {K_67502, Value((num(add(get(i_67503, NM(77), SITE(100336)), Value(a2_67506))) - (d_67507 * 2.0))), get(i_67503, NM(108), SITE(100337)), get(T4_67504, NM(48), SITE(100338)), Value(d_67507), Value((y_67509 - (0.2 * num(get(T4_67504, NM(235), SITE(100339))))))}; call(G.spot_2152, undefined, t148711, uint32_t(6)); });
(void)({ const Value t148712 = K_67502; ({ const Value t148713[] = {get(K_67502, NM(128), SITE(100340)), ({ const Value t148714 = Q2_67512; ({ const Value t148715[] = {Value(0.0)}; invoke(t148714, NM(83), SITE(100341), t148715, uint32_t(1)); }); }), ({ const Value t148716 = Q2_67512; ({ const Value t148717[] = {Value(0.0)}; invoke(t148716, NM(241), SITE(100342), t148717, uint32_t(1)); }); }), get(T4_67504, NM(235), SITE(100343)), ({ Obj* t148718 = object(5); copyInto(t148718, ({ const Value t148719 = K_67502; ({ const Value t148720[] = {Value(Jmod(num(get(i_67503, NM(106), SITE(100344))), 37.0))}; invoke(t148719, NM(353), SITE(100345), t148720, uint32_t(1)); }); })); t148718->put(NM(114), Value(d_67507)); t148718->put(NM(48), get(T4_67504, NM(48), SITE(100346))); t148718->put(NM(123), get(K_67502, NM(123), SITE(100347))); t148718->put(NM(113), TX(625)); Value{t148718}; })}; invoke(t148712, NM(1485), SITE(100348), t148713, uint32_t(5)); }); });
Value S37_67513 = ({ const Value t148721[] = {K_67502, add(add(get(i_67503, NM(77), SITE(100349)), Value(a2_67506)), Value((d_67507 * 0.8))), get(i_67503, NM(108), SITE(100350)), get(T4_67504, NM(48), SITE(100351)), Value(d_67507), Value((y_67509 - (0.12 * num(get(T4_67504, NM(235), SITE(100352))))))}; call(G.spot_2152, undefined, t148721, uint32_t(6)); });
(void)({ const Value t148722 = K_67502; ({ const Value t148723[] = {get(K_67502, NM(128), SITE(100353)), ({ const Value t148724 = S37_67513; ({ const Value t148725[] = {Value(0.0)}; invoke(t148724, NM(83), SITE(100354), t148725, uint32_t(1)); }); }), ({ const Value t148726 = S37_67513; ({ const Value t148727[] = {Value(0.0)}; invoke(t148726, NM(241), SITE(100355), t148727, uint32_t(1)); }); }), get(T4_67504, NM(235), SITE(100356)), ({ Obj* t148728 = object(5); copyInto(t148728, ({ const Value t148729 = K_67502; ({ const Value t148730[] = {Value(Jmod(num(get(i_67503, NM(106), SITE(100357))), 41.0))}; invoke(t148729, NM(353), SITE(100358), t148730, uint32_t(1)); }); })); t148728->put(NM(114), Value(d_67507)); t148728->put(NM(48), get(T4_67504, NM(48), SITE(100359))); t148728->put(NM(123), get(K_67502, NM(123), SITE(100360))); t148728->put(NM(113), TX(866)); Value{t148728}; })}; invoke(t148722, NM(1485), SITE(100361), t148723, uint32_t(5)); }); });
(void)({ const Value t148731 = P14_67510; ({ const Value t148732[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_67511)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_67511 * 0.4))), Value(0.0)})})}), get(T4_67504, NM(48), SITE(100362)), Value(Jmax(0.8, (0.07 * num(get(T4_67504, NM(235), SITE(100363))))))}; invoke(t148731, NM(246), SITE(100364), t148732, uint32_t(3)); }); });
(void)({ const Value t148733 = P14_67510; ({ const Value t148734[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t148735 = T4_67504; ({ const Value t148736[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t148735, NM(240), SITE(100365), t148736, uint32_t(1)); }); })}; invoke(t148733, NM(245), SITE(100366), t148734, uint32_t(2)); }); });
return undefined;
}
// q2 71494
Value f11007(double n3_67679, Value i_67668, Box* e_67671) { Globals& G = *now_; 
return ({ const Value t149290[] = {get(i_67668, NM(106), SITE(100755)), Value((870.0 + n3_67679)), e_67671->v}; call(G.hash_224, undefined, t149290, uint32_t(3)); });
}
// fish 72516
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68042 = c[0]; 
const Value t150346 = S37_68042; needObject(t150346); Value P14_68043 = get(t150346, NM(633), SITE(101408)); Value mat5_68044 = get(t150346, NM(240), SITE(101409)); Value K_68045 = get(t150346, NM(988), SITE(101410));
(void)({ const Value t150347[] = {S37_68042, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6257, undefined, t150347, uint32_t(5)); });
(void)({ const Value t150348[] = {S37_68042, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2206, undefined, t150348, uint32_t(4)); });
(void)({ const Value t150349 = S37_68042; ({ const Value t150350[] = {Value(function(w11105, "", 0, {P14_68043, mat5_68044, S37_68042}, 2))}; invoke(t150349, NM(1034), SITE(101411), t150350, uint32_t(1)); }); });
(void)({ const Value t150351[] = {S37_68042, Value(0.3)}; call(G.seller_2215, undefined, t150351, uint32_t(2)); });
(void)({ const Value t150352[] = {S37_68042, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2216, undefined, t150352, uint32_t(2)); });
(void)({ const Value t150353 = S37_68042; ({ const Value t150354[] = {Value(0.0), Value(1.95)}; invoke(t150353, NM(1547), SITE(101412), t150354, uint32_t(2)); }); });
(void)get(K_68045, NM(120), SITE(101413));
return undefined;
}
// mirrorOf 73785
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_68442 = c[0]; Value x_68443 = c[1]; Value y_68444 = c[2]; Value w_68445 = c[3]; Value h4_68446 = c[4]; Value t151199 = c[5]; if (t151199.undef()) t151199 = Value(0.3); Value a2_68447 = t151199; 
const Value t151200 = K_68442; needObject(t151200); Value c2_68448 = get(t151200, NM(128), SITE(101878)); double r_68449 = (num(w_68445) / 2.0);
(void)(h4_68446 = Value(Jmax(1.0, num(h4_68446))));
(void)({ const Value t151205 = ({ const Value t151201 = K_68442; ({ const Value t151202[] = {({ const Value t151203 = K_68442; ({ const Value t151204[] = {get(get(K_68442, NM(171), SITE(101879)), NM(78), SITE(101880)), G.BLACK11_2230, Value(0.2)}; invoke(t151203, NM(234), SITE(101881), t151204, uint32_t(3)); }); }), a2_68447}; invoke(t151201, NM(233), SITE(101882), t151202, uint32_t(2)); }); }); set(c2_68448, NM(25), t151205, SITE(101883)); t151205; });
(void)({ const Value t151206 = c2_68448; invoke(t151206, NM(159), SITE(101884), nullptr, uint32_t(0)); });
(void)({ const Value t151207 = c2_68448; ({ const Value t151208[] = {Value((num(x_68443) - r_68449)), y_68444}; invoke(t151207, NM(166), SITE(101885), t151208, uint32_t(2)); }); });
(void)({ const Value t151209 = c2_68448; ({ const Value t151210[] = {Value((num(x_68443) - (r_68449 * 0.94))), add(y_68444, Value((num(h4_68446) * 0.9))), Value((num(x_68443) - (r_68449 * 0.62))), add(y_68444, h4_68446)}; invoke(t151209, NM(212), SITE(101886), t151210, uint32_t(4)); }); });
(void)({ const Value t151211 = c2_68448; ({ const Value t151212[] = {add(x_68443, Value((r_68449 * 0.62))), add(y_68444, h4_68446)}; invoke(t151211, NM(165), SITE(101887), t151212, uint32_t(2)); }); });
(void)({ const Value t151213 = c2_68448; ({ const Value t151214[] = {add(x_68443, Value((r_68449 * 0.94))), add(y_68444, Value((num(h4_68446) * 0.9))), add(x_68443, Value(r_68449)), y_68444}; invoke(t151213, NM(212), SITE(101888), t151214, uint32_t(4)); }); });
(void)({ const Value t151215 = c2_68448; invoke(t151215, NM(164), SITE(101889), nullptr, uint32_t(0)); });
(void)({ const Value t151216 = c2_68448; invoke(t151216, NM(161), SITE(101890), nullptr, uint32_t(0)); });
return undefined;
}
// netmenders 74954
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_69316 = c[0]; Value q2_69317 = c[1]; Value T4_69318 = c[2]; 
Value P14_69319 = ({ const Value t153855[] = {K_69316, get(T4_69318, NM(7), SITE(103680)), get(T4_69318, NM(8), SITE(103681)), get(T4_69318, NM(235), SITE(103682)), get(T4_69318, NM(239), SITE(103683))}; call(G.pen5_2238, undefined, t153855, uint32_t(5)); });
(void)({ const Value t153856 = P14_69319; ({ const Value t153857[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t153858 = T4_69318; ({ const Value t153859[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t153858, NM(161), SITE(103684), t153859, uint32_t(1)); }); })}; invoke(t153856, NM(481), SITE(103685), t153857, uint32_t(2)); }); });
if (less(get(T4_69318, NM(235), SITE(103686)), Value(3.0), 1)) {
{
Value l_69320 = Value(array());
{ double e_69324 = 1.0;
for (; (e_69324 < 14.0); (e_69324 = (e_69324 + 1.0))) {
{
double a2_69325 = ((-1.6) + (e_69324 * 0.243)); Value b_69326 = ({ const Value t153861[] = {Value((a2_69325 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_220, undefined, t153861, uint32_t(3)); }); Value d_69327 = ({ const Value t153862[] = {Value((a2_69325 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_220, undefined, t153862, uint32_t(3)); });
(void)({ const Value t153863 = l_69320; ({ const Value t153864[] = {listed({listed({Value(a2_69325), Value(0.1)}), listed({Value((num(add(Value(a2_69325), b_69326)) / 2.0)), Value(Jmin(f11283((num(add(Value(a2_69325), b_69326)) / 2.0)), 0.55))})}), listed({listed({Value(a2_69325), Value(0.1)}), listed({Value((num(add(Value(a2_69325), d_69327)) / 2.0)), Value(Jmin(f11283((num(add(Value(a2_69325), d_69327)) / 2.0)), 0.55))})})}; invoke(t153863, NM(2), SITE(103687), t153864, uint32_t(2)); }); });
}
} }
(void)({ const Value t153865 = P14_69319; ({ const Value t153866[] = {l_69320, ({ const Value t153867 = K_69316; ({ const Value t153868[] = {G.BLACK11_2230, Value(0.22)}; invoke(t153867, NM(233), SITE(103688), t153868, uint32_t(2)); }); }), Value(0.6)}; invoke(t153865, NM(246), SITE(103689), t153866, uint32_t(3)); }); });
}
}
for (Walk t153869(listed({Value((-2.2)), Value(2.3)})); t153869.next();) { Value a2_69328 = t153869.now();
(void)({ const Value t153870[] = {K_69316, add(get(q2_69317, NM(77), SITE(103690)), a2_69328), get(q2_69317, NM(108), SITE(103691)), ({ Value t153871 = get(q2_69317, NM(110), SITE(103692)); add(t153871, Value((less(a2_69328, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(866), Value((less(a2_69328, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2282, undefined, t153870, uint32_t(5)); });
}
return undefined;
}
// B3 75325
Value w11302(const Call& c) { (void)c;     Value w_69426 = c[0]; Value d_69427 = c[1]; Value h4_69428 = c[2]; Value m3_69429 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_69426, d_69427, h4_69428}), m3_69429});
}
// hallgate 76260
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69679 = c[0]; Value i_69680 = c[1]; Value T4_69681 = c[2]; 
Value P14_69682 = ({ const Value t154894[] = {K_69679, i_69680, T4_69681}; call(G.PT_2311, undefined, t154894, uint32_t(3)); }); const Value t154895 = T4_69681; needObject(t154895); Value r_69683 = get(t154895, NM(126), SITE(104317)); Value wall4_69684 = ({ const Value t154896 = T4_69681; ({ const Value t154897[] = {({ Value t154899 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t154899, double(i32((num(({ const Value t154898[] = {Value(1.0)}; call(r_69683, undefined, t154898, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154896, NM(240), SITE(104318), t154897, uint32_t(1)); }); }); Value green4_69685 = ({ const Value t154900 = T4_69681; ({ const Value t154901[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t154900, NM(240), SITE(104319), t154901, uint32_t(1)); }); }); Value pale2_69686 = ({ const Value t154902 = T4_69681; ({ const Value t154903[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t154902, NM(240), SITE(104320), t154903, uint32_t(1)); }); }); Value dk_69687 = ({ const Value t154904 = K_69679; ({ const Value t154905[] = {({ const Value t154906 = K_69679; ({ const Value t154907[] = {({ const Value t154908 = get(K_69679, NM(171), SITE(104321)); ({ const Value t154909[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t154908, NM(267), SITE(104322), t154909, uint32_t(1)); }); }), G.WARM13_2306, Value((0.5 * num(get(get(K_69679, NM(171), SITE(104323)), NM(203), SITE(104324)))))}; invoke(t154906, NM(234), SITE(104325), t154907, uint32_t(3)); }); })}; invoke(t154904, NM(233), SITE(104326), t154905, uint32_t(1)); }); });
(void)({ const Value t154910 = P14_69682; ({ const Value t154911[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t154912 = T4_69681; ({ const Value t154913[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154912, NM(240), SITE(104327), t154913, uint32_t(1)); }); })}; invoke(t154910, NM(82), SITE(104328), t154911, uint32_t(5)); }); });
(void)({ const Value t154914 = P14_69682; ({ const Value t154915[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_69684}; invoke(t154914, NM(82), SITE(104329), t154915, uint32_t(5)); }); });
(void)({ const Value t154916 = P14_69682; ({ const Value t154917[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_69684}; invoke(t154916, NM(82), SITE(104330), t154917, uint32_t(5)); }); });
for (Walk t154918(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t154918.next();) { const Value t154919 = listOf(t154918.now()); Value a2_69689 = element(t154919, 0.0); Value w_69690 = element(t154919, 1.0); Value h4_69691 = element(t154919, 2.0);
{
(void)({ const Value t154920 = P14_69682; ({ const Value t154921[] = {listed({listed({Value((num(a2_69689) - num(w_69690))), Value(0.5)}), listed({Value((num(a2_69689) - num(w_69690))), Value((num(h4_69691) - 0.8))}), listed({Value((num(a2_69689) - num(w_69690))), h4_69691, a2_69689, add(h4_69691, Value(0.1))}), listed({add(a2_69689, w_69690), h4_69691, add(a2_69689, w_69690), Value((num(h4_69691) - 0.8))}), listed({add(a2_69689, w_69690), Value(0.5)})}), dk_69687}; invoke(t154920, NM(481), SITE(104331), t154921, uint32_t(2)); }); });
(void)({ const Value t154922 = P14_69682; ({ const Value t154923[] = {listed({listed({Value(((num(a2_69689) - num(w_69690)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_69689) - num(w_69690)) - 0.3)), Value((num(h4_69691) - 0.7))}), listed({Value(((num(a2_69689) - num(w_69690)) - 0.2)), add(h4_69691, Value(0.5)), a2_69689, add(h4_69691, Value(0.6))}), listed({add(add(a2_69689, w_69690), Value(0.2)), add(h4_69691, Value(0.5)), add(add(a2_69689, w_69690), Value(0.3)), Value((num(h4_69691) - 0.7))}), listed({add(add(a2_69689, w_69690), Value(0.3)), Value(0.5)})}), null, pale2_69686}; invoke(t154922, NM(481), SITE(104332), t154923, uint32_t(3)); }); });
}
}

(void)f11342((-7.6), 4.6, 5.3, 1.5, P14_69682, green4_69685, T4_69681);
(void)f11342(7.6, 4.6, 5.3, 1.5, P14_69682, green4_69685, T4_69681);
(void)f11342(0.0, 6.2, 7.5, 2.0, P14_69682, green4_69685, T4_69681);
(void)({ const Value t154924 = P14_69682; ({ const Value t154925[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t154926 = T4_69681; ({ const Value t154927[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t154926, NM(240), SITE(104333), t154927, uint32_t(1)); }); })}; invoke(t154924, NM(82), SITE(104334), t154925, uint32_t(5)); }); });
(void)({ const Value t154928 = P14_69682; ({ const Value t154929[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t154930 = T4_69681; ({ const Value t154931[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t154930, NM(240), SITE(104335), t154931, uint32_t(1)); }); }), Value(false)}; invoke(t154928, NM(82), SITE(104336), t154929, uint32_t(6)); }); });
for (Walk t154932(listed({Value((-3.4)), Value(3.4)})); t154932.next();) { Value a2_69697 = t154932.now();
(void)({ const Value t154933[] = {K_69679, P14_69682, a2_69697, Value(3.6), get(G.NEON3_2233, NM(1097), SITE(104337)), Value(0.5)}; call(G.silk_2329, undefined, t154933, uint32_t(6)); });
}
for (Walk t154934(listed({Value((-1.0)), Value(1.0)})); t154934.next();) { Value d_69698 = t154934.now();
{
(void)({ const Value t154935 = P14_69682; ({ const Value t154936[] = {({ const Value t154937[] = {add(get(i_69680, NM(106), SITE(104338)), d_69698), Value((num(d_69698) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t154937, uint32_t(7)); }), ({ const Value t154938 = T4_69681; ({ const Value t154939[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t154938, NM(240), SITE(104339), t154939, uint32_t(1)); }); })}; invoke(t154935, NM(245), SITE(104340), t154936, uint32_t(2)); }); });
(void)({ const Value t154940 = P14_69682; ({ const Value t154941[] = {listed({listed({listed({Value((num(d_69698) * 14.4)), Value(0.0)}), listed({Value((num(d_69698) * 14.4)), Value(1.4)})})}), ({ const Value t154942 = T4_69681; ({ const Value t154943[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t154942, NM(240), SITE(104341), t154943, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_69681, NM(235), SITE(104342))))))}; invoke(t154940, NM(246), SITE(104343), t154941, uint32_t(3)); }); });
}
}
return undefined;
}
// PT2 77182
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_70340 = c[0]; Value i_70341 = c[1]; Value T4_70342 = c[2]; Value t156845 = c[3]; if (t156845.undef()) t156845 = Value(1.0); Value dir_70343 = t156845; 
(void)({ const double t156846 = 0.9; set(get(K_70340, NM(128), SITE(105510)), NM(162), Value(t156846), SITE(105511)); t156846; });
return ({ const Value t156847[] = {K_70340, get(T4_70342, NM(83), SITE(105512)), add(({ const Value t156848 = K_70340; ({ const Value t156849[] = {({ const Value t156850 = get(K_70340, NM(119), SITE(105513)); ({ const Value t156851[] = {get(i_70341, NM(77), SITE(105514))}; invoke(t156850, NM(40), SITE(105515), t156851, uint32_t(1)); }); }), get(i_70341, NM(108), SITE(105516))}; invoke(t156848, NM(297), SITE(105517), t156849, uint32_t(2)); }); }), Value(2.0)), get(T4_70342, NM(235), SITE(105518)), get(T4_70342, NM(48), SITE(105519)), dir_70343}; call(G.pen5_2238, undefined, t156847, uint32_t(6)); });
}
// bay 77211
Value w11428(const Call& c) { (void)c;     Value high4_70380 = c[0]; Value far7_70381 = c[1]; 
return Value(function(w11429, "", 5, {far7_70381, high4_70380}, 2));
}
// species 78915
Value w11575(const Call& c) { (void)c;     Value r_71295 = c[0]; 
return (less(r_71295, Value(0.8), 0) ? listed({TX(8124), Value(0.4), Value(1.0)}) : (less(r_71295, Value(0.9), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71295, Value(0.94), 0) ? listed({TX(7987), Value(1.2), Value(2.6)}) : (less(r_71295, Value(0.98), 0) ? listed({TX(2037), Value(1.8), Value(3.6)}) : listed({TX(8012), Value(3.0), Value(5.5)})))));
}
// dry 79043
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value d_71299 = c[0]; 
return Value(((0.3 * num(({ const Value t159329[] = {d_71299}; call(G.green2_2381, undefined, t159329, uint32_t(1)); }))) - 0.05));
}
// snowline 79574
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value d_71318 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159335[] = {Value(std::fabs((Jmod(num(add(d_71318, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_223, undefined, t159335, uint32_t(3)); })))));
}
// each2 80180
Value w11650(const Call& c) { (void)c;     Value K_71453 = c[0]; Value z_71454 = c[1]; Value G16_71455 = c[2]; Value f3_71456 = c[3]; 
double m3_71457 = ({ Value t159762 = get(K_71453, NM(181), SITE(107184)); (num(t159762) / num(add(z_71454, get(K_71453, NM(285), SITE(107185))))); }); Value x02_71458 = ({ const Value t159763 = K_71453; ({ const Value t159764[] = {get(K_71453, NM(77), SITE(107186)), z_71454}; invoke(t159763, NM(296), SITE(107187), t159764, uint32_t(2)); }); }); double a2_71459 = (std::floor((({ Value t159765 = get(K_71453, NM(77), SITE(107188)); (num(t159765) - (((num(x02_71458) - num(get(get(K_71453, NM(82), SITE(107189)), NM(7), SITE(107190)))) + 60.0) / m3_71457)); }) / num(G16_71455))) - 1.0); double b_71460 = std::ceil((num(({ Value t159766 = get(K_71453, NM(77), SITE(107191)); add(t159766, Value((((num(get(K_71453, NM(300), SITE(107192))) - num(x02_71458)) + 60.0) / m3_71457))); })) / num(G16_71455)));
(void)({ const double t159767 = 0.9; set(get(K_71453, NM(128), SITE(107193)), NM(162), Value(t159767), SITE(107194)); t159767; });
{ double i_71461 = a2_71459;
for (; (i_71461 <= b_71460); (i_71461 = (i_71461 + 1.0))) {
(void)({ const Value t159769[] = {Value(i_71461), Value((i_71461 * num(G16_71455))), Value(m3_71457)}; call(f3_71456, undefined, t159769, uint32_t(3)); });
} }
return undefined;
}
// delta 80477
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value X_71664 = c[0]; Value z_71665 = c[1]; Value base10_71666 = c[2]; Value k_71667 = c[3]; Value sd_71668 = c[4]; Value w_71669 = c[5]; 
Value q2_71670 = ({ const Value t160209[] = {sd_71668, add(Value(1440.0), k_71667), Value((num(X_71664) / ((num(z_71665) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t160209, uint32_t(3)); }); double up6_71671 = Jmax(0.0, (num(base10_71666) - 9.5)); double W8_71672 = (G.WATER2_2445 + up6_71671);
if (((up6_71671 > 1.0) && less(z_71665, Value(60.0), 1))) {
return Value(({ double t160210 = (num(base10_71666) - 2.0); (t160210 + (0.4 * num(q2_71670))); }));
}
if (less(z_71665, Value(60.0), 0)) {
return Value(({ double t160211 = Jmax((W8_71672 + 1.9), (num(base10_71666) - 1.6)); (t160211 + (0.3 * num(q2_71670))); }));
}
if (less(z_71665, Value(80.0), 0)) {
return Value(((W8_71672 + 1.7) + (0.4 * num(q2_71670))));
}
if (less(z_71665, Value(120.0), 0)) {
return Value((W8_71672 + (less(({ const Value t160212[] = {sd_71668, Value(1450.0), Value((num(X_71664) / 500.0))}; call(G.noise_225, undefined, t160212, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_71670))) : (-3.0))));
}
if (less(z_71665, Value(200.0), 0)) {
return Value((W8_71672 - 4.0));
}
if (less(z_71665, Value(300.0), 0)) {
return Value((less(({ const Value t160213[] = {w_71669, X_71664}; call(G.far2_475, undefined, t160213, uint32_t(2)); }), Value(262.0), 0) ? ((W8_71672 + 1.4) + (0.6 * num(q2_71670))) : (W8_71672 - 4.0)));
}
return Value(({ double t160215 = ((W8_71672 + 2.0) + (num(q2_71670) * 0.8)); (t160215 + ({ double t160214 = (Jmax(0.0, (num(z_71665) - 6000.0)) * 0.0014); (t160214 * num(add(Value(1.0), q2_71670))); })); }));
}
// function 81275
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K_71706 = c[0]; 
Value t_71707 = ({ const Value t160242 = get(K_71706, NM(197), SITE(107413)); ({ const Value t160243[] = {Value(function(w11725, "", 1, {K_71706}, 2))}; invoke(t160242, NM(355), SITE(107414), t160243, uint32_t(1)); }); }); Value look7_71708 = ({ const Value t160248 = t_71707; !truthy(t160248) ? t160248 : get(({ Value t160247 = get(K_71706, NM(372), SITE(107415)); element(t160247, get(({ const Value t160244 = get(K_71706, NM(119), SITE(107416)); ({ const Value t160245[] = {Value((num(({ Value t160246 = get(t_71707, NM(77), SITE(107417)); add(t160246, get(t_71707, NM(75), SITE(107418))); })) / 2.0))}; invoke(t160244, NM(87), SITE(107419), t160245, uint32_t(1)); }); }), NM(89), SITE(107420))); }), NM(91), SITE(107421)); });
if (truthy(({ const Value t160249 = t_71707; !truthy(t160249) ? t160249 : Value(!equal(look7_71708, TX(39))); }))) {
(void)({ const Value t160250[] = {K_71706, Value((equal(look7_71708, TX(156)) ? 0.34 : (truthy(look7_71708) ? 0.92 : 0.6)))}; call(G.stalls_2429, undefined, t160250, uint32_t(2)); });
}
return undefined;
}
// function 81792
Value w11769(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_71878 = c.fn->held_()[0];  Value _2_71879 = c[0]; Value e_71880 = c[1]; 
double a2_71881 = ((((num(e_71880) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_71882 = ({ double t160526 = (1.0 + ((0.13 * (num(({ const Value t160525[] = {s2_71878, e_71880, Value(21.0)}; call(G.hash_224, undefined, t160525, uint32_t(3)); })) - 0.5)) * 2.0)); (t160526 - (truthy(double(i32(num(e_71880)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_71881) * 1.12) * k_71882)), Value((0.92 + ((std::sin(a2_71881) * 1.08) * k_71882)))});
}
// marina 82204
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value K_72162 = c[0]; Value i_72163 = c[1]; Value T4_72164 = c[2]; 
const Value t161315 = T4_72164; needObject(t161315); Value r_72165 = get(t161315, NM(126), SITE(108038)); const Value t161316 = K_72162; needObject(t161316); Value c2_72166 = get(t161316, NM(128), SITE(108039)); Value L3_72167 = get(t161316, NM(171), SITE(108040)); Value time_72168 = get(t161316, NM(123), SITE(108041)); Value P14_72169 = ({ const Value t161317[] = {K_72162, i_72163, T4_72164}; call(G.float_2478, undefined, t161317, uint32_t(3)); }); Value mat5_72170 = ({ const Value t161318[] = {K_72162}; call(G.near6_2235, undefined, t161318, uint32_t(1)); });
{ double e_72171 = 8.0;
for (; (e_72171 >= 0.0); (e_72171 = (e_72171 - 1.0))) {
{
Value x_72172 = ({ double t161321 = ((-21.0) + (e_72171 * 5.4)); add(Value(t161321), ({ const Value t161320[] = {Value(e_72171)}; call(r_72165, undefined, t161320, uint32_t(1)); })); }); double b_72173 = (0.12 * std::sin(({ double t161322 = (num(time_72168) * 0.9); (t161322 + e_72171); }))); bool sail2_72174 = less(({ const Value t161323[] = {Value((20.0 + e_72171))}; call(r_72165, undefined, t161323, uint32_t(1)); }), Value(0.4), 0); Value col_72175 = ({ const Value t161324[] = {(truthy(Jmod(e_72171, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t161325 = G.TRIM_2470; element(t161325, Jmod(e_72171, 5.0)); }))}; call(mat5_72170, undefined, t161324, uint32_t(1)); });
Value B_2_72176 = ({ const Value t161326[] = {K_72162, ({ const Value t161327 = P14_72169; ({ const Value t161328[] = {Value(0.0)}; invoke(t161327, NM(83), SITE(108042), t161328, uint32_t(1)); }); }), ({ const Value t161329 = P14_72169; ({ const Value t161330[] = {Value(b_72173)}; invoke(t161329, NM(241), SITE(108043), t161330, uint32_t(1)); }); }), get(P14_72169, NM(235), SITE(108044)), get(P14_72169, NM(239), SITE(108045))}; call(G.pen5_2238, undefined, t161326, uint32_t(5)); });
(void)({ const Value t161331[] = {K_72162, B_2_72176, x_72172, Value(6.4), col_72175, made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2463, undefined, t161331, uint32_t(6)); });
if (sail2_72174) {
(void)({ const Value t161332 = B_2_72176; ({ const Value t161333[] = {listed({listed({listed({x_72172, Value(1.2)}), listed({x_72172, Value((11.0 + (3.0 * num(({ const Value t161334[] = {Value((30.0 + e_72171))}; call(r_72165, undefined, t161334, uint32_t(1)); })))))})}), listed({listed({x_72172, Value(2.3)}), listed({Value((num(x_72172) - 2.6)), Value(2.4)})})}), ({ const Value t161335 = K_72162; ({ const Value t161336[] = {({ const Value t161337 = K_72162; ({ const Value t161338[] = {({ const Value t161339 = get(K_72162, NM(171), SITE(108046)); ({ const Value t161340[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t161339, NM(267), SITE(108047), t161340, uint32_t(1)); }); }), get(K_72162, NM(48), SITE(108048)), Value(0.3)}; invoke(t161337, NM(234), SITE(108049), t161338, uint32_t(3)); }); })}; invoke(t161335, NM(233), SITE(108050), t161336, uint32_t(1)); }); }), Value(1.0)}; invoke(t161332, NM(246), SITE(108051), t161333, uint32_t(3)); }); });
} else {
{
(void)({ const Value t161341 = B_2_72176; ({ const Value t161342[] = {listed({listed({Value((num(x_72172) - 1.4)), Value(1.2)}), listed({Value((num(x_72172) - 1.1)), Value(2.7)}), listed({add(x_72172, Value(0.8)), Value(2.7)}), listed({add(x_72172, Value(1.5)), Value(1.2)})}), ({ const Value t161343[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_72170, undefined, t161343, uint32_t(1)); })}; invoke(t161341, NM(245), SITE(108052), t161342, uint32_t(2)); }); });
(void)({ const Value t161344 = B_2_72176; ({ const Value t161345[] = {listed({listed({Value((num(x_72172) - 0.9)), Value(1.7)}), listed({Value((num(x_72172) - 0.8)), Value(2.4)}), listed({add(x_72172, Value(0.7)), Value(2.4)}), listed({add(x_72172, Value(1.0)), Value(1.7)})}), ({ const Value t161346 = K_72162; ({ const Value t161347[] = {({ const Value t161348 = K_72162; ({ const Value t161349[] = {({ const Value t161350 = L3_72167; ({ const Value t161351[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t161350, NM(267), SITE(108053), t161351, uint32_t(1)); }); }), G.WARM15_2466, Value((0.5 * num(get(L3_72167, NM(203), SITE(108054)))))}; invoke(t161348, NM(234), SITE(108055), t161349, uint32_t(3)); }); })}; invoke(t161346, NM(233), SITE(108056), t161347, uint32_t(1)); }); }), Value(false)}; invoke(t161344, NM(245), SITE(108057), t161345, uint32_t(3)); }); });
if (truthy(double(i32(e_72171) & i32(1.0)))) {
(void)({ const Value t161352 = B_2_72176; ({ const Value t161353[] = {listed({listed({listed({Value((num(x_72172) - 0.8)), Value(2.7)}), listed({Value((num(x_72172) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_72172) - 0.2)), Value(2.7)}), listed({Value((num(x_72172) - 2.0)), Value(6.4)})})}), ({ const Value t161354 = K_72162; ({ const Value t161355[] = {get(K_72162, NM(48), SITE(108058)), Value(0.7)}; invoke(t161354, NM(233), SITE(108059), t161355, uint32_t(2)); }); }), Value(0.8)}; invoke(t161352, NM(246), SITE(108060), t161353, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161356 = P14_72169; ({ const Value t161357[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t161358[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_72170, undefined, t161358, uint32_t(1)); })}; invoke(t161356, NM(82), SITE(108061), t161357, uint32_t(5)); }); });
(void)({ const Value t161359 = P14_72169; ({ const Value t161360[] = {({ const Value t161361 = global(NM(154), SITE(108062)); ({ const Value t161362[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11798, "", 2, {}, 2))}; invoke(t161361, NM(100), SITE(108063), t161362, uint32_t(2)); }); }), ({ const Value t161363[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_72170, undefined, t161363, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_72169, NM(235), SITE(108064))))))}; invoke(t161359, NM(246), SITE(108065), t161360, uint32_t(3)); }); });
(void)({ const Value t161364 = P14_72169; ({ const Value t161365[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t161366[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_72170, undefined, t161366, uint32_t(1)); })}; invoke(t161364, NM(82), SITE(108066), t161365, uint32_t(5)); }); });
(void)({ const Value t161367 = P14_72169; ({ const Value t161368[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t161369[] = {element(G.TIN3_2474, 0.0)}; call(mat5_72170, undefined, t161369, uint32_t(1)); })}; invoke(t161367, NM(245), SITE(108067), t161368, uint32_t(2)); }); });
(void)({ const Value t161370 = P14_72169; ({ const Value t161371[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t161372[] = {K_72162, ({ const Value t161373[] = {Value(3.0)}; call(r_72165, undefined, t161373, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161372, uint32_t(2)); })}; invoke(t161370, NM(82), SITE(108068), t161371, uint32_t(5)); }); });
(void)({ const Value t161374 = P14_72169; ({ const Value t161375[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t161376[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_72170, undefined, t161376, uint32_t(1)); })}; invoke(t161374, NM(82), SITE(108069), t161375, uint32_t(5)); }); });
(void)({ const Value t161377 = P14_72169; ({ const Value t161378[] = {TX(8237), Value(20.0), Value(2.92), Value(0.5), ({ const Value t161379 = K_72162; ({ const Value t161380[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t161379, NM(233), SITE(108070), t161380, uint32_t(1)); }); })}; invoke(t161377, NM(37), SITE(108071), t161378, uint32_t(5)); }); });
(void)({ const Value t161381[] = {K_72162, P14_72169, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2233, NM(1537), SITE(108072)), Value(1.2)}; call(G.tube4_2240, undefined, t161381, uint32_t(5)); });
{ double e_72179 = 0.0;
for (; (e_72179 < 3.0); (e_72179 = (e_72179 + 1.0))) {
if (less(({ const Value t161383[] = {Value((50.0 + e_72179))}; call(r_72165, undefined, t161383, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t161384 = K_72162; ({ const Value t161385[] = {TX(802), Value(({ double t161386 = (num(get(i_72163, NM(77), SITE(108073))) - 20.0); (t161386 + (e_72179 * 12.0)); })), get(i_72163, NM(108), SITE(108074)), made(SHAPE(1809), {({ const Value t161387 = P14_72169; ({ const Value t161388[] = {Value(1.7)}; invoke(t161387, NM(241), SITE(108075), t161388, uint32_t(1)); }); }), Value((less(({ const Value t161389[] = {Value((54.0 + e_72179))}; call(r_72165, undefined, t161389, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8238)})}; invoke(t161384, NM(946), SITE(108076), t161385, uint32_t(4)); }); });
}
} }
(void)({ const Value t161390[] = {K_72162, P14_72169, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161390, uint32_t(4)); });
return undefined;
}
// vulturemeal 83158
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_72842 = c[0]; Value q2_72843 = c[1]; Value T4_72844 = c[2]; 
{ double j_72845 = 0.0;
for (; (j_72845 < 4.0); (j_72845 = (j_72845 + 1.0))) {
{
Value P14_72846 = ({ const Value t163561[] = {K_72842, ({ Value t163563 = get(T4_72844, NM(7), SITE(109438)); add(t163563, Value(({ double t163562 = ((j_72845 - 1.5) * 0.8); (t163562 * num(get(T4_72844, NM(235), SITE(109439)))); }))); }), get(T4_72844, NM(8), SITE(109440)), get(T4_72844, NM(235), SITE(109441)), get(T4_72844, NM(239), SITE(109442)), Value((truthy(double(i32(j_72845) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t163561, uint32_t(6)); }); double peck_72847 = (Jmax(0.0, std::sin(({ double t163564 = (num(get(K_72842, NM(123), SITE(109443))) * 2.0); (t163564 + (j_72845 * 2.0)); }))) * 0.2);
(void)({ const Value t163565 = P14_72846; ({ const Value t163566[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_72847))})})}), ({ const Value t163567 = T4_72844; ({ const Value t163568[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t163567, NM(161), SITE(109444), t163568, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_72844, NM(235), SITE(109445))))))}; invoke(t163565, NM(246), SITE(109446), t163566, uint32_t(3)); }); });
(void)({ const Value t163569 = P14_72846; ({ const Value t163570[] = {Value(0.38), Value((0.52 - peck_72847)), Value(0.06), ({ const Value t163571 = T4_72844; ({ const Value t163572[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t163571, NM(161), SITE(109447), t163572, uint32_t(1)); }); }), Value(false)}; invoke(t163569, NM(231), SITE(109448), t163570, uint32_t(5)); }); });
(void)({ const Value t163573 = P14_72846; ({ const Value t163574[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_72847))}), listed({Value(0.52), Value((0.45 - peck_72847))})})}), ({ const Value t163575 = T4_72844; ({ const Value t163576[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t163575, NM(161), SITE(109449), t163576, uint32_t(1)); }); }), Value(1.1)}; invoke(t163573, NM(246), SITE(109450), t163574, uint32_t(3)); }); });
(void)({ const Value t163577 = P14_72846; ({ const Value t163578[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t163579 = T4_72844; ({ const Value t163580[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t163579, NM(161), SITE(109451), t163580, uint32_t(1)); }); })}; invoke(t163577, NM(481), SITE(109452), t163578, uint32_t(2)); }); });
(void)({ const Value t163581 = P14_72846; ({ const Value t163582[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_72844, NM(239), SITE(109453))}; invoke(t163581, NM(246), SITE(109454), t163582, uint32_t(2)); }); });
}
} }
return undefined;
}
// cigarworks 84564
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_73343 = c[0]; Value i_73344 = c[1]; Value T4_73345 = c[2]; 
Value P14_73346 = ({ const Value t164906[] = {K_73343, i_73344, T4_73345}; call(G.PT3_2541, undefined, t164906, uint32_t(3)); }); const Value t164907 = T4_73345; needObject(t164907); Value mat5_73347 = get(t164907, NM(240), SITE(110259)); Value br_73348 = ({ const Value t164908[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_73347, undefined, t164908, uint32_t(1)); }); Value pale2_73349 = ({ const Value t164909[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_73347, undefined, t164909, uint32_t(1)); }); double h4_73350 = 14.0;
(void)({ const Value t164910 = P14_73346; ({ const Value t164911[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_73350), br_73348}; invoke(t164910, NM(82), SITE(110260), t164911, uint32_t(5)); }); });
(void)({ const Value t164912 = P14_73346; ({ const Value t164913[] = {Value((-34.6)), Value((h4_73350 - 0.3)), Value(61.2), Value(0.8), pale2_73349}; invoke(t164912, NM(82), SITE(110261), t164913, uint32_t(5)); }); });
(void)({ const Value t164914 = P14_73346; ({ const Value t164915[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_73349, Value(false)}; invoke(t164914, NM(82), SITE(110262), t164915, uint32_t(6)); }); });
{ double f3_73352 = 0.0;
for (; (f3_73352 < 3.0); (f3_73352 = (f3_73352 + 1.0))) {
{ double e_73353 = 0.0;
for (; (e_73353 < 17.0); (e_73353 = (e_73353 + 1.0))) {
{
double x_73354 = ((-32.4) + (e_73353 * 3.45));
(void)({ const Value t164918 = P14_73346; ({ const Value t164919[] = {listed({listed({Value((x_73354 - 0.9)), Value((1.0 + (f3_73352 * 4.5)))}), listed({Value((x_73354 - 0.9)), Value((3.2 + (f3_73352 * 4.5)))}), listed({Value(x_73354), Value((4.1 + (f3_73352 * 4.5))), Value((x_73354 + 0.9)), Value((3.2 + (f3_73352 * 4.5)))}), listed({Value((x_73354 + 0.9)), Value((1.0 + (f3_73352 * 4.5)))})}), ({ const Value t164920[] = {K_73343, ({ const Value t164921[] = {get(i_73344, NM(106), SITE(110263)), Value(e_73353), Value(f3_73352)}; call(G.hash_224, undefined, t164921, uint32_t(3)); })}; call(G.pane3_2237, undefined, t164920, uint32_t(2)); }), Value(less(get(P14_73346, NM(235), SITE(110264)), Value(2.0), 1))}; invoke(t164918, NM(481), SITE(110265), t164919, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t164922 = P14_73346; ({ const Value t164923[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_73348}; invoke(t164922, NM(82), SITE(110266), t164923, uint32_t(5)); }); });
(void)({ const Value t164924 = P14_73346; ({ const Value t164925[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_73349}; invoke(t164924, NM(82), SITE(110267), t164925, uint32_t(5)); }); });
(void)({ const Value t164926 = P14_73346; ({ const Value t164927[] = {Value(30.5), Value(21.8), Value(2.0), pale2_73349}; invoke(t164926, NM(231), SITE(110268), t164927, uint32_t(4)); }); });
Value t_73351 = get(get(K_73343, NM(121), SITE(110269)), NM(122), SITE(110270));
(void)({ const Value t164928 = P14_73346; ({ const Value t164929[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_73351) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_73351) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t164930 = Jmod(num(t_73351), 1.0); (t164930 * G.TAU43_2531); })) * 1.5))), Value((21.8 + (std::cos(({ double t164931 = Jmod(num(t_73351), 1.0); (t164931 * G.TAU43_2531); })) * 1.5)))})})}), ({ const Value t164932[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_73347, undefined, t164932, uint32_t(1)); }), Value(1.2)}; invoke(t164928, NM(246), SITE(110271), t164929, uint32_t(3)); }); });
(void)({ const Value t164933 = P14_73346; ({ const Value t164934[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t164935[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_73347, undefined, t164935, uint32_t(1)); })}; invoke(t164933, NM(245), SITE(110272), t164934, uint32_t(2)); }); });
(void)({ const Value t164936 = P14_73346; ({ const Value t164937[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t164938[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_73347, undefined, t164938, uint32_t(1)); })}; invoke(t164936, NM(82), SITE(110273), t164937, uint32_t(5)); }); });
(void)({ const Value t164939 = P14_73346; ({ const Value t164940[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_73349}; invoke(t164939, NM(82), SITE(110274), t164940, uint32_t(5)); }); });
(void)({ const Value t164941 = P14_73346; ({ const Value t164942[] = {TX(8344), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t164943[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_73347, undefined, t164943, uint32_t(1)); })}; invoke(t164941, NM(37), SITE(110275), t164942, uint32_t(5)); }); });
(void)({ const Value t164944 = P14_73346; ({ const Value t164945[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_73350)}), listed({Value(26.0), Value(h4_73350)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t164946[] = {K_73343, Value(0.05)}; call(G.dark2_2542, undefined, t164946, uint32_t(2)); }), Value(false)}; invoke(t164944, NM(245), SITE(110276), t164945, uint32_t(3)); }); });
if (less(get(get(K_73343, NM(171), SITE(110277)), NM(203), SITE(110278)), Value(0.01), 1)) {
(void)({ const Value t164947[] = {K_73343, ({ const Value t164948 = P14_73346; ({ const Value t164949[] = {Value(30.5)}; invoke(t164948, NM(83), SITE(110279), t164949, uint32_t(1)); }); }), ({ const Value t164950 = P14_73346; ({ const Value t164951[] = {Value(21.8)}; invoke(t164950, NM(241), SITE(110280), t164951, uint32_t(1)); }); }), Value((6.0 * num(get(P14_73346, NM(235), SITE(110281))))), G.WARM16_2533, Value((0.5 * num(get(get(K_73343, NM(171), SITE(110282)), NM(203), SITE(110283)))))}; call(G.glow2_2239, undefined, t164947, uint32_t(6)); });
}
for (Walk t164952(listed({Value((-40.0)), Value(40.0)})); t164952.next();) { Value x_73355 = t164952.now();
(void)({ double t164954 = double(i32(num(add(get(i_73344, NM(106), SITE(110284)), x_73355))) & i32(1023.0)); f2910(K_73343, P14_73346, x_73355, Value(13.0), Value(t164954), ({ const Value t164953[] = {G.LEAF2_2536}; call(mat5_73347, undefined, t164953, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// bigdish 85359
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K_73892 = c[0]; Value i_73893 = c[1]; Value T4_73894 = c[2]; 
Value P14_73895 = ({ const Value t166787[] = {K_73892, T4_73894}; call(G.P04_2540, undefined, t166787, uint32_t(2)); }); const Value t166788 = T4_73894; needObject(t166788); Value mat5_73896 = get(t166788, NM(240), SITE(111211)); Value m3_73897 = get(t166788, NM(235), SITE(111212)); Value w_73898 = ({ const Value t166789[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_73896, undefined, t166789, uint32_t(1)); }); Value g_73899 = ({ const Value t166790[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_73896, undefined, t166790, uint32_t(1)); }); double a2_73900 = (0.5 + (0.24 * std::sin(num(({ double t166791 = (num(get(K_73892, NM(123), SITE(111213))) * 0.01); add(Value(t166791), get(i_73893, NM(106), SITE(111214))); }))))); const Value t166792 = K_73892; needObject(t166792); Value c2_73901 = get(t166792, NM(128), SITE(111215));
(void)({ const Value t166793 = P14_73895; ({ const Value t166794[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t166795[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_73896, undefined, t166795, uint32_t(1)); })}; invoke(t166793, NM(82), SITE(111216), t166794, uint32_t(5)); }); });
(void)({ const Value t166796 = P14_73895; ({ const Value t166797[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t166798[] = {K_73892, Value(0.4)}; call(G.pane3_2237, undefined, t166798, uint32_t(2)); })}; invoke(t166796, NM(82), SITE(111217), t166797, uint32_t(5)); }); });
(void)({ const Value t166799 = P14_73895; ({ const Value t166800[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_73899}; invoke(t166799, NM(245), SITE(111218), t166800, uint32_t(2)); }); });
(void)({ const Value t166801 = c2_73901; invoke(t166801, NM(31), SITE(111219), nullptr, uint32_t(0)); });
(void)({ const Value t166802 = c2_73901; ({ const Value t166803[] = {({ const Value t166804 = P14_73895; ({ const Value t166805[] = {Value(0.0)}; invoke(t166804, NM(83), SITE(111220), t166805, uint32_t(1)); }); }), ({ const Value t166806 = P14_73895; ({ const Value t166807[] = {Value(12.2)}; invoke(t166806, NM(241), SITE(111221), t166807, uint32_t(1)); }); })}; invoke(t166802, NM(180), SITE(111222), t166803, uint32_t(2)); }); });
(void)({ const Value t166808 = c2_73901; ({ const Value t166809[] = {Value((-a2_73900))}; invoke(t166808, NM(556), SITE(111223), t166809, uint32_t(1)); }); });
Value D9_73902 = ({ const Value t166810[] = {K_73892, Value(0.0), Value(0.0), Value((num(m3_73897) * 0.62)), get(T4_73894, NM(48), SITE(111224))}; call(G.pen5_2238, undefined, t166810, uint32_t(5)); });
(void)({ const Value t166811 = D9_73902; ({ const Value t166812[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_73898}; invoke(t166811, NM(481), SITE(111225), t166812, uint32_t(2)); }); });
(void)({ const Value t166813 = D9_73902; ({ const Value t166814[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_73899}; invoke(t166813, NM(481), SITE(111226), t166814, uint32_t(2)); }); });
(void)({ const Value t166815 = D9_73902; ({ const Value t166816[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_73899, Value(1.2)}; invoke(t166815, NM(246), SITE(111227), t166816, uint32_t(3)); }); });
(void)({ const Value t166817 = D9_73902; ({ const Value t166818[] = {Value(0.0), Value(13.0), Value(0.8), w_73898}; invoke(t166817, NM(231), SITE(111228), t166818, uint32_t(4)); }); });
(void)({ const Value t166819 = D9_73902; ({ const Value t166820[] = {({ const Value t166821 = global(NM(154), SITE(111229)); ({ const Value t166822[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12047, "", 2, {}, 2))}; invoke(t166821, NM(100), SITE(111230), t166822, uint32_t(2)); }); }), g_73899, Value(1.0)}; invoke(t166819, NM(246), SITE(111231), t166820, uint32_t(3)); }); });
(void)({ const Value t166823 = c2_73901; invoke(t166823, NM(38), SITE(111232), nullptr, uint32_t(0)); });
(void)({ const Value t166824 = P14_73895; ({ const Value t166825[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_73899, Value(1.0)}; invoke(t166824, NM(246), SITE(111233), t166825, uint32_t(3)); }); });
(void)({ const Value t166826[] = {K_73892, P14_73895, listed({listed({Value(0.0), Value(5.0)})}), G.WARM16_2533, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t166826, uint32_t(6)); });
return undefined;
}
// species 86328
Value w12152(const Call& c) { (void)c;     Value r_74432 = c[0]; 
return (less(r_74432, Value(0.6), 0) ? listed({TX(2048), Value(8.0), Value(13.0)}) : (less(r_74432, Value(0.85), 0) ? listed({TX(2049), Value(11.0), Value(16.0)}) : listed({TX(2059), Value(6.0), Value(9.0)})));
}
// function 87443
Value w12224(const Call& c) { (void)c;     Value q2_74571 = c[0]; 
return Value(equal(get(q2_74571, NM(56), SITE(112209)), TX(156)));
}
// r 87877
Value f12283(double i_74861, Value sd_74855) { Globals& G = *now_; 
return ({ const Value t168911[] = {sd_74855, Value(8.0), Value(i_74861)}; call(G.hash_224, undefined, t168911, uint32_t(3)); });
}
// garden 88077
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75019 = c[0]; Value w_75020 = c[1]; Value h4_75021 = c[2]; Value sd_75022 = c[3]; 
double W8_75024 = (7.6 + (num(f12310(Value(1.0), sd_75022)) * 1.6)); double x_75025 = ((-6.6) + (num(f12310(Value(2.0), sd_75022)) * 1.2)); double H6_75026 = (less(h4_75021, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_75027 = ({ Value t169180 = G.PLASTER2_2710; element(t169180, std::floor((6.0 * num(f12310(Value(3.0), sd_75022))))); }); Value roof4_75028 = (less(f12310(Value(4.0), sd_75022), Value(0.4), 0) ? null : ({ Value t169181 = G.ROOFS4_2711; element(t169181, std::floor((4.0 * num(f12310(Value(5.0), sd_75022))))); }));
(void)({ const Value t169182 = B12_75019; ({ const Value t169183[] = {Value(x_75025), Value(0.0), Value(W8_75024), Value(H6_75026), wall4_75027}; invoke(t169182, NM(82), SITE(112619), t169183, uint32_t(5)); }); });
(void)({ const Value t169184[] = {B12_75019, Value((x_75025 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM18_2680, Value(less(f12310(Value(6.0), sd_75022), Value(0.8), 0))}; call(G.win2_2707, undefined, t169184, uint32_t(7)); });
(void)({ const Value t169185[] = {B12_75019, Value((x_75025 + 3.0)), Value(1.0), Value(2.1), ({ Value t169186 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t169186, std::floor((3.0 * num(f12310(Value(7.0), sd_75022))))); })}; call(G.door2_2708, undefined, t169185, uint32_t(5)); });
(void)({ const Value t169187[] = {B12_75019, Value((x_75025 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM18_2680, Value(less(f12310(Value(8.0), sd_75022), Value(0.7), 0))}; call(G.win2_2707, undefined, t169187, uint32_t(7)); });
if ((H6_75026 > 4.0)) {
for (Walk t169188(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t169188.next();) { const Value t169189 = listOf(t169188.now()); Value e_75032 = element(t169189, 0.0); Value k_75033 = element(t169189, 1.0);
(void)({ const Value t169190[] = {B12_75019, add(Value(x_75025), e_75032), Value(3.5), Value(1.3), Value(1.3), G.WARM18_2680, Value(less(f12310(k_75033, sd_75022), Value(0.6), 0))}; call(G.win2_2707, undefined, t169190, uint32_t(7)); });
}
}
if (truthy(roof4_75028)) {
{
(void)({ const Value t169191[] = {B12_75019, listed({listed({Value((x_75025 - 0.5)), Value(H6_75026)}), listed({Value((x_75025 + (W8_75024 * 0.2))), Value((H6_75026 + 2.4))}), listed({Value((x_75025 + (W8_75024 * 0.8))), Value((H6_75026 + 2.4))}), listed({Value(((x_75025 + W8_75024) + 0.5)), Value(H6_75026)})}), roof4_75028}; call(G.tiles2_2709, undefined, t169191, uint32_t(3)); });
(void)({ const Value t169192[] = {B12_75019, Value((x_75025 + (W8_75024 * 0.42))), Value((H6_75026 + 0.5)), Value(1.2), Value(1.1), G.WARM18_2680, Value(less(f12310(Value(12.0), sd_75022), Value(0.5), 0))}; call(G.win2_2707, undefined, t169192, uint32_t(7)); });
}
} else {
{
(void)({ const Value t169193 = B12_75019; ({ const Value t169194[] = {Value((x_75025 - 0.3)), Value(H6_75026), Value((W8_75024 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169193, NM(82), SITE(112620), t169194, uint32_t(5)); }); });
(void)({ const Value t169195 = B12_75019; ({ const Value t169196[] = {Value((x_75025 - 0.2)), Value((H6_75026 + 0.3)), Value((W8_75024 + 0.4)), Value(1.0), sd_75022, Value(1.0)}; invoke(t169195, NM(71), SITE(112621), t169196, uint32_t(6)); }); });
}
}
double gx_75029 = ((x_75025 + W8_75024) + 0.7); double gw_75030 = (6.9 - gx_75029);
if ((gw_75030 > 3.0)) {
{
if (less(f12310(Value(13.0), sd_75022), Value(0.5), 0)) {
{
(void)({ const Value t169197 = B12_75019; ({ const Value t169198[] = {listed({listed({Value(gx_75029), Value(0.0)}), listed({Value(gx_75029), Value(1.7)}), listed({Value((gx_75029 + (gw_75030 / 2.0))), Value(2.6)}), listed({Value((gx_75029 + gw_75030)), Value(1.7)}), listed({Value((gx_75029 + gw_75030)), Value(0.0)})}), ({ const Value t169199 = B12_75019; ({ const Value t169200[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t169199, NM(101), SITE(112622), t169200, uint32_t(3)); }); }), Value(0.7)}; invoke(t169197, NM(245), SITE(112623), t169198, uint32_t(3)); }); });
(void)({ const Value t169201 = B12_75019; ({ const Value t169202[] = {Value((gx_75029 + 0.2)), Value(0.1), Value((gw_75030 - 0.4)), Value(0.9), add(sd_75022, Value(2.0)), Value(1.0)}; invoke(t169201, NM(71), SITE(112624), t169202, uint32_t(6)); }); });
{ double e_75034 = (gx_75029 + 0.9);
for (; (e_75034 < (gx_75029 + gw_75030)); (void)(e_75034 = (e_75034 + 0.9))) {
(void)({ const Value t169204 = B12_75019; ({ const Value t169205[] = {listed({listed({Value(e_75034), Value(0.0)}), listed({Value(e_75034), Value(2.1)})}), G.WHITE17_2700, Value(0.05), Value(0.8)}; invoke(t169204, NM(48), SITE(112625), t169205, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t169206 = B12_75019; ({ const Value t169207[] = {listed({listed({Value((gx_75029 + (gw_75030 / 2.0))), Value(0.0)}), listed({Value((gx_75029 + (gw_75030 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t169206, NM(48), SITE(112626), t169207, uint32_t(3)); }); });
for (Walk t169208(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t169208.next();) { const Value t169209 = listOf(t169208.now()); Value a2_75035 = element(t169209, 0.0); Value b_75036 = element(t169209, 1.0); Value q2_75037 = element(t169209, 2.0);
(void)({ const Value t169210 = B12_75019; ({ const Value t169211[] = {add(Value((gx_75029 + (gw_75030 / 2.0))), a2_75035), b_75036, q2_75037, ({ Value t169212 = G.LEAFS_2686; element(t169212, double(i32(num(add(sd_75022, Value(less(a2_75035, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t169210, NM(231), SITE(112627), t169211, uint32_t(4)); }); });
}
{ double i_75038 = 0.0;
for (; (i_75038 < 12.0); (i_75038 = (i_75038 + 1.0))) {
(void)({ const Value t169214 = B12_75019; ({ const Value t169215[] = {Value(((gx_75029 + (gw_75030 / 2.0)) + (1.5 * ((num(f12310(Value((20.0 + i_75038)), sd_75022)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f12310(Value((40.0 + i_75038)), sd_75022))))), Value(0.13), (less(f12310(Value(14.0), sd_75022), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t169214, NM(231), SITE(112628), t169215, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t169216 = B12_75019; ({ const Value t169217[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_75022, Value(5.0)), Value(1.3)}; invoke(t169216, NM(71), SITE(112629), t169217, uint32_t(6)); }); });
{ double e_75039 = (x_75025 + 2.6);
for (; (e_75039 < (x_75025 + 4.4)); (void)(e_75039 = (e_75039 + 0.26))) {
(void)({ const Value t169219 = B12_75019; ({ const Value t169220[] = {Value(e_75039), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169219, NM(82), SITE(112630), t169220, uint32_t(6)); }); });
} }
return undefined;
}
// painter 88547
Value w12365(const Call& c) { (void)c;     Value E2_75292 = c[0]; 
if ((less(get(E2_75292, NM(923), SITE(112956)), Value(0.35), 0) || !truthy(get(E2_75292, NM(263), SITE(112957))))) {
return undefined;
}
(void)({ const Value t169892 = E2_75292; ({ const Value t169893[] = {TX(8487), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t169892, NM(448), SITE(112958), t169893, uint32_t(5)); }); });
(void)({ const Value t169894 = E2_75292; ({ const Value t169895[] = {Value(1.0), Value((-0.95)), made(SHAPE(1848), {TX(920), Value(1.0), Value(2.0), TX(8488), Value(0.0)})}; invoke(t169894, NM(909), SITE(112959), t169895, uint32_t(3)); }); });
if (less(({ const Value t169896 = E2_75292; ({ const Value t169897[] = {Value(4.0)}; invoke(t169896, NM(126), SITE(112960), t169897, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169898 = E2_75292; ({ const Value t169899[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(762), Value(1.0)})}; invoke(t169898, NM(909), SITE(112961), t169899, uint32_t(3)); }); });
}
return undefined;
}
// look 89579
Value w12432(const Call& c) { (void)c;     Value id_75512 = c[0]; 
return (truthy(Jmod(num(id_75512), 9.0)) ? f3065(id_75512) : ({ Obj* t170366 = object(6); copyInto(t170366, f3065(id_75512)); t170366->put(NM(135), Value(1.0)); t170366->put(NM(653), TX(1330)); t170366->put(NM(143), Value(4.0)); t170366->put(NM(144), TX(7807)); t170366->put(NM(145), Value(0.0)); Value{t170366}; }));
}
// function 90241
Value w12451(const Call& c) { (void)c;   const Value K_75558 = c.fn->held_()[0];  Value h4_75560 = c[0]; 
return Value((({ Value t170423 = get(K_75558, NM(117), SITE(113351)); less(t170423, add(get(h4_75560, NM(95), SITE(113352)), Value(14.0)), 1); }) && ({ Value t170424 = get(K_75558, NM(118), SITE(113353)); less(t170424, Value((num(get(h4_75560, NM(96), SITE(113354))) - 14.0)), 0); })));
}
// half5 90529
double f12459(Value z_75578, Value q2_75562) { 
return std::sqrt(Jmax(0.0, ({ double t170446 = ({ Value t170444 = get(q2_75562, NM(90), SITE(113379)); (num(t170444) * num(get(q2_75562, NM(90), SITE(113380)))); }); (t170446 - Jpow(({ double t170445 = (60.0 - num(z_75578)); (t170445 - num(get(q2_75562, NM(1621), SITE(113381)))); }), 2.0)); })));
}
// room4 92654
Value w12586(const Call& c) { (void)c;     Value c2_76250 = c[0]; Value x_76251 = c[1]; 
Value s2_76252 = add(get(c2_76250, NM(98), SITE(114420)), x_76251); Value t_76253 = get(c2_76250, NM(1290), SITE(114421)); Value d_76254 = get(c2_76250, NM(844), SITE(114422));
if (truthy(({ Value t172330; t172330 = ({ const Value t172333 = ({ const Value t172332 = ({ const Value t172331 = t_76253; truthy(t172331) ? t172331 : d_76254; }); if (t172332.none()) goto L172329; get(t172332, NM(3039), SITE(114423)); }); ({ const Value t172334[] = {Value(function(w12587, "", 1, {s2_76252}, 2))}; invoke(t172333, NM(55), SITE(114424), t172334, uint32_t(1)); }); }); L172329: t172330; }))) {
return Value(false);
}
if (truthy(({ const Value t172336 = ({ const Value t172335 = t_76253; !truthy(t172335) ? t172335 : Value(less(s2_76252, Value((num(get(t_76253, NM(77), SITE(114425))) - 300.0)), 1)); }); !truthy(t172336) ? t172336 : Value(less(s2_76252, add(get(t_76253, NM(75), SITE(114426)), Value(300.0)), 0)); }))) {
return ({ const Value t172337 = get(t_76253, NM(76), SITE(114427)); ({ const Value t172338[] = {Value(function(w12588, "", 1, {s2_76252}, 2))}; invoke(t172337, NM(55), SITE(114428), t172338, uint32_t(1)); }); });
}
if (truthy(({ const Value t172340 = ({ const Value t172339 = d_76254; !truthy(t172339) ? t172339 : Value(less(s2_76252, Value((num(get(d_76254, NM(77), SITE(114429))) - 300.0)), 1)); }); !truthy(t172340) ? t172340 : Value(less(s2_76252, add(get(d_76254, NM(75), SITE(114430)), Value(300.0)), 0)); }))) {
return Value((({ double t172341 = (num(s2_76252) - 190.0); less(Value(t172341), get(d_76254, NM(77), SITE(114431)), 1); }) && ({ Value t172342 = add(s2_76252, Value(190.0)); less(t172342, get(d_76254, NM(75), SITE(114432)), 0); })));
}
return Value(true);
}
// suitrack 93513
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_76647 = c[0]; Value q2_76648 = c[1]; Value T4_76649 = c[2]; 
Value P14_76650 = ({ const Value t173360[] = {K_76647, T4_76649}; call(G.small8_2898, undefined, t173360, uint32_t(2)); }); Value f3_76651 = get(T4_76649, NM(161), SITE(115094));
(void)({ const Value t173361 = P14_76650; ({ const Value t173362[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t173363[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_76651, undefined, t173363, uint32_t(1)); })}; invoke(t173361, NM(82), SITE(115095), t173362, uint32_t(5)); }); });
(void)({ const Value t173364 = P14_76650; ({ const Value t173365[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t173366[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_76651, undefined, t173366, uint32_t(1)); })}; invoke(t173364, NM(82), SITE(115096), t173365, uint32_t(5)); }); });
(void)({ const Value t173367 = P14_76650; ({ const Value t173368[] = {TX(8539), Value(0.0), Value(2.58), Value(0.3), ({ const Value t173369 = K_76647; ({ const Value t173370[] = {G.WHITE22_2887, Value(0.9)}; invoke(t173369, NM(233), SITE(115097), t173370, uint32_t(2)); }); })}; invoke(t173367, NM(37), SITE(115098), t173368, uint32_t(5)); }); });
for (Walk t173371(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t173371.next();) { Value x_76652 = t173371.now();
(void)({ Value t173377 = ({ const Value t173372 = P14_76650; ({ const Value t173373[] = {x_76652}; invoke(t173372, NM(83), SITE(115099), t173373, uint32_t(1)); }); }); Value t173378 = ({ const Value t173374 = P14_76650; ({ const Value t173375[] = {Value(0.25)}; invoke(t173374, NM(241), SITE(115100), t173375, uint32_t(1)); }); }); double t173379 = (num(get(T4_76649, NM(235), SITE(115101))) * 0.95); f3321(K_76647, t173377, t173378, t173379, made(SHAPE(1897), {Value(1.0), Value(({ double t173376 = (num(get(q2_76648, NM(110), SITE(115102))) * 5.0); (t173376 + (num(x_76652) * 10.0)); })), TX(60), Value(true)})); });
}
return undefined;
}
// function 97330
Value w12875(const Call& c) { (void)c;   const double a2_77849 = num(c.fn->held_()[0]);  Value __77850 = c[0]; Value k_77851 = c[1]; 
return listed({listed({Value(a2_77849), Value((0.4 + (num(k_77851) * 0.42)))}), listed({Value((a2_77849 + 2.8)), Value((0.4 + (num(k_77851) * 0.42)))})});
}
// function 98127
Value w12940(const Call& c) { (void)c;   const Value q2_78351 = c.fn->held_()[0];  Value e_78352 = c[0]; 
return ({ const Value t177123[] = {({ const Value t177124 = q2_78351; ({ const Value t177125[] = {e_78352, add(e_78352, Value(2.0))}; invoke(t177124, NM(211), SITE(116954), t177125, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(116953)), undefined, t177123, uint32_t(2)); });
}
// blue 98188
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K_78404 = c[0]; Value P14_78405 = c[1]; Value a2_78406 = c[2]; Value b_78407 = c[3]; Value w_78408 = c[4]; Value h4_78409 = c[5]; Value t177217 = c[6]; if (t177217.undef()) t177217 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_78410 = t177217; 
(void)({ const Value t177218 = P14_78405; ({ const Value t177219[] = {a2_78406, b_78407, w_78408, h4_78409, ({ const Value t177221 = ({ const Value t177220[] = {K_78404}; call(G.near6_2235, undefined, t177220, uint32_t(1)); }); ({ const Value t177222[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t177221, undefined, t177222, uint32_t(1)); }); })}; invoke(t177218, NM(82), SITE(116992), t177219, uint32_t(5)); }); });
(void)({ const Value t177223 = P14_78405; ({ const Value t177224[] = {add(a2_78406, Value(0.05)), add(b_78407, Value(0.05)), Value((num(w_78408) - 0.1)), Value((num(h4_78409) - 0.1)), ({ const Value t177225 = K_78404; ({ const Value t177226[] = {({ const Value t177227 = K_78404; ({ const Value t177228[] = {({ const Value t177229 = get(K_78404, NM(171), SITE(116993)); ({ const Value t177230[] = {q2_78410}; invoke(t177229, NM(267), SITE(116994), t177230, uint32_t(1)); }); }), q2_78410, Value(({ double t177233 = (0.5 * Jmax(0.0, num(({ const Value t177231 = get(K_78404, NM(258), SITE(116995)); truthy(t177231) ? t177231 : Value(0.0); })))); (t177233 * num(({ const Value t177232[] = {K_78404}; call(G.eve3_2962, undefined, t177232, uint32_t(1)); }))); }))}; invoke(t177227, NM(234), SITE(116996), t177228, uint32_t(3)); }); })}; invoke(t177225, NM(233), SITE(116997), t177226, uint32_t(1)); }); }), Value(false)}; invoke(t177223, NM(82), SITE(116998), t177224, uint32_t(6)); }); });
return undefined;
}
// function 100876
Value w13197(const Call& c) { (void)c;   const Value a2_79670 = c.fn->held_()[0]; const Value b_79671 = c.fn->held_()[1]; const Value out10_79672 = c.fn->held_()[2];  Value K_79673 = c[0]; 
for (Walk t180352(get(K_79673, NM(1133), SITE(118883))); t180352.next();) { Value q2_79674 = t180352.now();
if ((less(get(q2_79674, NM(77), SITE(118884)), a2_79670, 3) && less(get(q2_79674, NM(77), SITE(118885)), b_79671, 0))) {
(void)({ const Value t180353 = out10_79672; ({ const Value t180354[] = {q2_79674}; invoke(t180353, NM(2), SITE(118886), t180354, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// lamp 102840
Value w13300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80206 = c[0]; Value d_80207 = c[1]; Value y_80208 = c[2]; Value t181030 = c[3]; if (t181030.undef()) t181030 = Value(object()); Value o_80209 = t181030; 
(void)({ const Value t181031 = get(self, NM(258), SITE(119334)); ({ const Value t181032[] = {({ Obj* t181033 = object(8); t181033->put(NM(83), X_80206); t181033->put(NM(217), d_80207); t181033->put(NM(8), y_80208); t181033->put(NM(126), Value(4.6)); t181033->put(NM(128), listed({Value(1.0), Value(0.95), Value(0.84)})); t181033->put(NM(95), Value(0.85)); t181033->put(NM(1676), Value(4.4)); copyInto(t181033, o_80209); Value{t181033}; })}; invoke(t181031, NM(2), SITE(119335), t181032, uint32_t(1)); }); });
return undefined;
}
// reel 103329
Value w13346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80588 = c[0]; Value d_80589 = c[1]; Value t181833 = c[2]; if (t181833.undef()) t181833 = Value(0.0); Value turn5_80590 = t181833; 
Value i0_80591 = lengthOf(get(self, NM(181), SITE(119711)), SITE(119712));
(void)({ const Value t181834 = self; ({ const Value t181835[] = {X_80588, d_80589}; invoke(t181834, NM(53), SITE(119713), t181835, uint32_t(2)); }); });
for (Walk t181836(listed({d_80589, add(d_80589, Value(0.62))})); t181836.next();) { Value e_80592 = t181836.now();
{
(void)({ const Value t181837 = self; ({ const Value t181838[] = {add(X_80588, Value(0.62)), Value(0.62), Value(0.62), e_80592, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t181837, NM(231), SITE(119714), t181838, uint32_t(5)); }); });
(void)({ const Value t181839 = self; ({ const Value t181840[] = {add(X_80588, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_80592) - 0.02)), get(G.C2_3305, NM(203), SITE(119715))}; invoke(t181839, NM(231), SITE(119716), t181840, uint32_t(5)); }); });
}
}
(void)({ const Value t181841 = self; ({ const Value t181842[] = {add(X_80588, Value(0.27)), add(X_80588, Value(0.97)), add(d_80589, Value(0.05)), add(d_80589, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t181841, NM(82), SITE(119717), t181842, uint32_t(7)); }); });
(void)({ const Value t181843 = self; ({ const Value t181844[] = {add(X_80588, Value(0.02)), d_80589, add(d_80589, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t181843, NM(84), SITE(119718), t181844, uint32_t(6)); }); });
if (truthy(turn5_80590)) {
(void)({ const Value t181845 = self; ({ const Value t181846[] = {i0_80591, add(X_80588, Value(0.6)), add(d_80589, Value(0.3)), turn5_80590}; invoke(t181845, NM(363), SITE(119719), t181846, uint32_t(4)); }); });
}
return undefined;
}
// horns 103348
Value w13348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80600 = c[0]; Value d_80601 = c[1]; Value t181855 = c[2]; if (t181855.undef()) t181855 = Value(4.6); Value h4_80602 = t181855; Value t181856 = c[3]; if (t181856.undef()) t181856 = Value(2.0); Value n3_80603 = t181856; 
(void)({ const Value t181857 = self; ({ const Value t181858[] = {X_80600, d_80601}; invoke(t181857, NM(53), SITE(119722), t181858, uint32_t(2)); }); });
(void)({ const Value t181859 = self; ({ const Value t181860[] = {X_80600, d_80601, Value(0.0), h4_80602, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t181859, NM(460), SITE(119723), t181860, uint32_t(6)); }); });
{ double i_80604 = 0.0;
for (; less(Value(i_80604), n3_80603, 0); (i_80604 = (i_80604 + 1.0))) {
{
double e_80605 = (truthy(double(i32(i_80604) & i32(1.0))) ? 1.0 : (-1.0)); double y_80606 = ({ double t181862 = (num(h4_80602) - 0.35); (t181862 - (i_80604 * 0.42)); });
(void)({ const Value t181863 = self; ({ const Value t181864[] = {listed({listed({X_80600, Value((y_80606 - 0.09)), d_80601}), listed({add(X_80600, Value((e_80605 * 0.75))), Value((y_80606 - 0.34)), Value((num(d_80601) - 0.35))}), listed({add(X_80600, Value((e_80605 * 0.75))), Value((y_80606 + 0.34)), Value((num(d_80601) - 0.35))}), listed({X_80600, Value((y_80606 + 0.09)), d_80601})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t181863, NM(644), SITE(119724), t181864, uint32_t(2)); }); });
(void)({ const Value t181865 = self; ({ const Value t181866[] = {add(X_80600, Value((e_80605 * 0.76))), Value(y_80606), Value(0.35), Value((num(d_80601) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181865, NM(231), SITE(119725), t181866, uint32_t(5)); }); });
if (truthy(get(self, NM(1700), SITE(119726)))) {
(void)({ const Value t181867 = self; ({ const Value t181868[] = {add(X_80600, Value((e_80605 * 0.77))), Value((num(d_80601) - 0.7)), Value((num(d_80601) - 0.02)), Value((y_80606 - 0.33)), Value((y_80606 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181867, NM(84), SITE(119727), t181868, uint32_t(6)); }); });
}
(void)({ const Value t181869 = self; ({ const Value t181870[] = {Value((num(add(X_80600, Value((e_80605 * 0.02)))) - 0.1)), add(add(X_80600, Value((e_80605 * 0.02))), Value(0.1)), Value((num(d_80601) - 0.1)), add(d_80601, Value(0.1)), Value((y_80606 - 0.14)), Value((y_80606 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t181869, NM(82), SITE(119728), t181870, uint32_t(7)); }); });
}
} }
return undefined;
}
// perch 103383
Value w13351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80615 = c[0]; Value w_80616 = c[1]; Value d_80617 = c[2]; Value rows3_80618 = c[3]; 
(void)({ const Value t181910 = self; ({ const Value t181911[] = {add(X_80615, Value((num(w_80616) / 2.0))), d_80617}; invoke(t181910, NM(53), SITE(119753), t181911, uint32_t(2)); }); });
Value bam_80619 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_80620 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_80623 = 0.0;
for (; less(Value(r_80623), rows3_80618, 0); (r_80623 = (r_80623 + 1.0))) {
{
double y2_80624 = (0.5 + (r_80623 * 0.44)); Value e2_80625 = add(d_80617, Value((r_80623 * 0.85)));
double n3_80626 = std::ceil((num(w_80616) / 2.4));
{ double i_80627 = 0.0;
for (; (i_80627 <= n3_80626); (i_80627 = (i_80627 + 1.0))) {
{
Value q2_80628 = add(X_80615, Value(((i_80627 * num(w_80616)) / n3_80626)));
if ((r_80623 < 2.0)) {
{ double j_80629 = 0.0;
for (; (j_80629 < Jround((y2_80624 / 0.11))); (j_80629 = (j_80629 + 1.0))) {
(void)({ const Value t181915 = self; ({ const Value t181916[] = {Value(({ double t181917 = (num(q2_80628) - 0.14); (t181917 + (0.02 * double(i32(j_80629) & i32(1.0)))); })), ({ Value t181918 = add(q2_80628, Value(0.14)); add(t181918, Value((0.02 * double(i32(j_80629) & i32(1.0))))); }), Value((j_80629 * 0.11)), Value(((j_80629 * 0.11) + 0.1)), add(e2_80625, Value(0.02)), ({ const Value t181919[] = {brick2_80620, Value((0.84 + (0.3 * num(({ const Value t181920 = self; invoke(t181920, NM(126), SITE(119754), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181919, uint32_t(2)); })}; invoke(t181915, NM(341), SITE(119755), t181916, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t181921 = self; ({ const Value t181922[] = {q2_80628, add(e2_80625, Value(0.1)), Value(0.0), Value((y2_80624 + 0.5)), Value(0.09), ({ const Value t181923[] = {bam_80619, Value((0.9 + (0.2 * num(({ const Value t181924 = self; invoke(t181924, NM(126), SITE(119756), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181923, uint32_t(2)); })}; invoke(t181921, NM(460), SITE(119757), t181922, uint32_t(6)); }); });
}
}
} }
{ double i_80630 = 0.0;
for (; (i_80630 < 3.0); (i_80630 = (i_80630 + 1.0))) {
{
Value a2_80631 = add(X_80615, Value(((num(w_80616) * i_80630) / 3.0))); Value b_80632 = ({ Value t181927 = add(X_80615, Value(((num(w_80616) * (i_80630 + 1.0)) / 3.0))); add(t181927, Value((0.25 * num(({ const Value t181926 = self; invoke(t181926, NM(126), SITE(119758), nullptr, uint32_t(0)); }))))); }); double g_80633 = (0.03 * (num(({ const Value t181928 = self; invoke(t181928, NM(126), SITE(119759), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t181929 = self; ({ const Value t181930[] = {listed({listed({a2_80631, Value((y2_80624 - 0.07)), e2_80625}), listed({b_80632, Value(((y2_80624 - 0.07) + g_80633)), e2_80625}), listed({b_80632, Value((y2_80624 + g_80633)), e2_80625}), listed({a2_80631, Value(y2_80624), e2_80625})}), ({ const Value t181931[] = {get(G.C2_3305, NM(621), SITE(119760)), Value((0.86 + (0.4 * num(({ const Value t181932 = self; invoke(t181932, NM(126), SITE(119761), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181931, uint32_t(2)); })}; invoke(t181929, NM(644), SITE(119762), t181930, uint32_t(2)); }); });
(void)({ const Value t181933 = self; ({ const Value t181934[] = {a2_80631, b_80632, e2_80625, add(e2_80625, Value(0.36)), Value(y2_80624), Value(y2_80624), ({ const Value t181935[] = {get(G.C2_3305, NM(621), SITE(119763)), Value((1.0 + (0.3 * num(({ const Value t181936 = self; invoke(t181936, NM(126), SITE(119764), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181935, uint32_t(2)); })}; invoke(t181933, NM(418), SITE(119765), t181934, uint32_t(7)); }); });
}
} }
(void)({ const Value t181937 = self; ({ const Value t181938[] = {add(X_80615, Value(0.2)), Value((num(add(X_80615, w_80616)) - 0.2)), add(e2_80625, Value(0.16)), Value(y2_80624)}; invoke(t181937, NM(3104), SITE(119766), t181938, uint32_t(4)); }); });
}
} }
double y_80621 = (0.5 + (num(rows3_80618) * 0.44)); Value e_80622 = add(d_80617, Value((num(rows3_80618) * 0.85)));
if (less(rows3_80618, Value(2.0), 1)) {
{
{ double i_80634 = 0.0;
for (; (i_80634 <= 3.0); (i_80634 = (i_80634 + 1.0))) {
(void)({ const Value t181940 = self; ({ const Value t181941[] = {add(X_80615, Value(((num(w_80616) * i_80634) / 3.0))), e_80622, Value(0.0), Value((y_80621 + 1.1)), Value(0.09), bam_80619}; invoke(t181940, NM(460), SITE(119767), t181941, uint32_t(6)); }); });
} }
(void)({ const Value t181942 = self; ({ const Value t181943[] = {X_80615, Value((y_80621 + 0.5)), e_80622, add(X_80615, w_80616), Value((y_80621 + 0.62)), e_80622, Value(0.07), bam_80619}; invoke(t181942, NM(576), SITE(119768), t181943, uint32_t(8)); }); });
(void)({ const Value t181944 = self; ({ const Value t181945[] = {X_80615, Value(0.4), e_80622, add(X_80615, Value((num(w_80616) * 0.33))), Value(y_80621), e_80622, Value(0.07), bam_80619}; invoke(t181944, NM(576), SITE(119769), t181945, uint32_t(8)); }); });
(void)({ const Value t181946 = self; ({ const Value t181947[] = {add(X_80615, Value((num(w_80616) * 0.66))), Value(y_80621), e_80622, add(X_80615, w_80616), Value(0.4), e_80622, Value(0.07), bam_80619}; invoke(t181946, NM(576), SITE(119770), t181947, uint32_t(8)); }); });
}
}
return undefined;
}
// drums 103595
Value w13379(const Call& c) { (void)c;   const Value lime_80754 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1]; const Value g_80753 = c.fn->held_()[2]; const Value a2_80751 = c.fn->held_()[3]; const Value b_80752 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5];  Value A3_80811 = c[0]; Value B12_80812 = c[1]; 
return f13370(A3_80811, B12_80812, 1.7, Value(function(w13380, "", 3, {lime_80754, K_80750, B12_80812, g_80753}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// tools 105158
Value w13462(const Call& c) { (void)c;     Value sc_81262 = c[0]; Value L3_81263 = c[1]; Value at14_81264 = c[2]; Value out10_81265 = c[3]; 
Value a2_81266 = Value(function(w13463, "a2", 3, {sc_81262, out10_81265, at14_81264}, 2)); Value up6_81267 = Value(function(w13464, "up6", 2, {sc_81262, out10_81265}, 2));
return made(SHAPE(1966), {a2_81266, up6_81267, Value(function(w13466, "flat", 5, {L3_81263, a2_81266, sc_81262, out10_81265, at14_81264}, 2)), Value(function(w13467, "box", 7, {L3_81263, a2_81266, sc_81262, out10_81265, at14_81264}, 2))});
}
// function 105908
Value w13548(const Call& c) { (void)c;     Value p_81670 = c[0]; Value q3_81671 = c[1]; 
return Value(({ Value t184487 = get(p_81670, NM(95), SITE(121277)); (num(t184487) - num(get(q3_81671, NM(95), SITE(121278)))); }));
}
// bore 105968
Value w13560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81718 = c[0]; Value t_81719 = c[1]; Value a2_81720 = c[2]; Value b_81721 = c[3]; 
if (((num(b_81721) - num(a2_81720)) < 0.3)) {
return undefined;
}
const Value t184533 = k_81718; needObject(t184533); Value L3_81722 = get(t184533, NM(171), SITE(121301)); Value F6_81723 = get(t184533, NM(283), SITE(121302)); Value pt_81724 = get(t184533, NM(3137), SITE(121303)); Value band5_81725 = get(t184533, NM(568), SITE(121304)); Value line8_81726 = get(t184533, NM(48), SITE(121305)); Value fine_81727 = get(t184533, NM(832), SITE(121306)); Value out10_81728 = get(t184533, NM(924), SITE(121307)); Value S03_81729 = get(t184533, NM(3138), SITE(121308)); Value col_81730 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_81731 = ({ Value t184535 = G.TONE_3383; element(t184535, ({ const Value t184534 = get(t_81719, NM(1086), SITE(121309)); truthy(t184534) ? t184534 : Value(0.0); })); }); Value l_81732 = ({ const Value t184536[] = {a2_81720, b_81721, Value((truthy(fine_81727) ? 6.0 : 24.0))}; call(line8_81726, undefined, t184536, uint32_t(3)); }); Value A3_81734 = get(_Moon_81523->v, NM(3140), SITE(121310)); double N8_81736 = (truthy(fine_81727) ? 24.0 : 12.0);
{
Value was_81744 = null;
for (Walk t184537(l_81732); t184537.next();) { Value s2_81745 = t184537.now();
{
Value f3_81746 = ({ const Value t184538[] = {s2_81745}; call(F6_81723, undefined, t184538, uint32_t(1)); }); Value P14_81747 = Value(array()); Value c2_81748 = Value(array()); Value w_81749 = Value(array());
{ double j_81750 = (-1.0);
for (; (j_81750 <= (N8_81736 + 1.0)); (j_81750 = (j_81750 + 1.0))) {
{
const Value t184541 = listOf(((j_81750 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_81750 > N8_81736) ? listed({add(get(f3_81746, NM(1677), SITE(121311)), Value(1.4)), Value((-0.02))}) : ({ const Value t184540[] = {f3_81746, Value((j_81750 / N8_81736))}; call(A3_81734, undefined, t184540, uint32_t(2)); })))); Value o_81751 = element(t184541, 0.0); Value y_81752 = element(t184541, 1.0); double near13_81753 = (1.0 / (1.0 + (({ double t184542 = Jpow(num(add(o_81751, Value(3.75))), 2.0); (t184542 + Jpow((num(y_81752) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t184543 = P14_81747; ({ const Value t184544[] = {({ const Value t184545[] = {f3_81746, o_81751, y_81752}; call(pt_81724, undefined, t184545, uint32_t(3)); })}; invoke(t184543, NM(2), SITE(121312), t184544, uint32_t(1)); }); });
(void)({ const Value t184546 = c2_81748; ({ const Value t184547[] = {f13561(f3_81746, ({ const Value t184548[] = {col_81730, add(({ const Value t184549[] = {Value(0.98), Value(0.6), ({ const Value t184550[] = {y_81752, Value(2.0), Value(6.9)}; call(G.ease_223, undefined, t184550, uint32_t(3)); })}; call(G.mix3_221, undefined, t184549, uint32_t(3)); }), Value((0.55 * near13_81753)))}; call(G.dim7_3381, undefined, t184548, uint32_t(2)); }), fine_81727)}; invoke(t184546, NM(2), SITE(121313), t184547, uint32_t(1)); }); });
(void)({ const Value t184551 = w_81749; ({ const Value t184552[] = {listed({Value((1.0 + ((j_81750 < 0.0) ? 0.0 : ((j_81750 > N8_81736) ? 24.0 : (3.2 + ((17.6 * j_81750) / N8_81736)))))), Value((num(add(Value((3.0 + Jmod(num(S03_81729), 4000.0))), s2_81745)) - num(S03_81729)))})}; invoke(t184551, NM(2), SITE(121314), t184552, uint32_t(1)); }); });
}
} }
if (truthy(was_81744)) {
{ double j_81754 = 0.0;
for (; ({ double t184554 = (j_81754 + 1.0); less(Value(t184554), lengthOf(P14_81747, SITE(121315)), 0); }); (j_81754 = (j_81754 + 1.0))) {
{
Value q2_81755 = was_81744;
(void)({ const Value t184555 = L3_81722; ({ Arr* t184556 = array(4); t184556->push(({ Value t184557 = get(q2_81755, NM(633), SITE(121316)); element(t184557, j_81754); })); t184556->push(({ Value t184558 = get(q2_81755, NM(128), SITE(121317)); element(t184558, j_81754); })); t184556->push(Value(18.0)); spread(t184556, ({ Value t184559 = get(q2_81755, NM(4), SITE(121318)); element(t184559, j_81754); })); const Value t184556r = invoke(t184555, NM(448), SITE(121319), t184556->a, uint32_t(t184556->n)); keep(t184556); t184556r; }); });
(void)({ const Value t184560 = L3_81722; ({ Arr* t184561 = array(4); t184561->push(element(P14_81747, j_81754)); t184561->push(element(c2_81748, j_81754)); t184561->push(Value(18.0)); spread(t184561, element(w_81749, j_81754)); const Value t184561r = invoke(t184560, NM(448), SITE(121320), t184561->a, uint32_t(t184561->n)); keep(t184561); t184561r; }); });
(void)({ const Value t184562 = L3_81722; ({ Arr* t184563 = array(4); t184563->push(element(P14_81747, (j_81754 + 1.0))); t184563->push(element(c2_81748, (j_81754 + 1.0))); t184563->push(Value(18.0)); spread(t184563, element(w_81749, (j_81754 + 1.0))); const Value t184563r = invoke(t184562, NM(448), SITE(121321), t184563->a, uint32_t(t184563->n)); keep(t184563); t184563r; }); });
(void)({ const Value t184564 = L3_81722; ({ Arr* t184565 = array(4); t184565->push(({ Value t184566 = get(q2_81755, NM(633), SITE(121322)); element(t184566, j_81754); })); t184565->push(({ Value t184567 = get(q2_81755, NM(128), SITE(121323)); element(t184567, j_81754); })); t184565->push(Value(18.0)); spread(t184565, ({ Value t184568 = get(q2_81755, NM(4), SITE(121324)); element(t184568, j_81754); })); const Value t184565r = invoke(t184564, NM(448), SITE(121325), t184565->a, uint32_t(t184565->n)); keep(t184565); t184565r; }); });
(void)({ const Value t184569 = L3_81722; ({ Arr* t184570 = array(4); t184570->push(element(P14_81747, (j_81754 + 1.0))); t184570->push(element(c2_81748, (j_81754 + 1.0))); t184570->push(Value(18.0)); spread(t184570, element(w_81749, (j_81754 + 1.0))); const Value t184570r = invoke(t184569, NM(448), SITE(121326), t184570->a, uint32_t(t184570->n)); keep(t184570); t184570r; }); });
(void)({ const Value t184571 = L3_81722; ({ Arr* t184572 = array(4); t184572->push(({ Value t184573 = get(q2_81755, NM(633), SITE(121327)); element(t184573, (j_81754 + 1.0)); })); t184572->push(({ Value t184574 = get(q2_81755, NM(128), SITE(121328)); element(t184574, (j_81754 + 1.0)); })); t184572->push(Value(18.0)); spread(t184572, ({ Value t184575 = get(q2_81755, NM(4), SITE(121329)); element(t184575, (j_81754 + 1.0)); })); const Value t184572r = invoke(t184571, NM(448), SITE(121330), t184572->a, uint32_t(t184572->n)); keep(t184572); t184572r; }); });
}
} }
}
(void)(was_81744 = made(SHAPE(575), {P14_81747, c2_81748, w_81749}));
}
}
}
(void)({ const Value t184576[] = {l_81732, Value(function(w13563, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w13564, "", 1, {fine_81727}, 2)), Value(18.0)}; call(band5_81725, undefined, t184576, uint32_t(7)); });
(void)({ const Value t184577[] = {l_81732, Value(function(w13565, "", 1, {}, 2)), Value(0.0), Value(function(w13566, "", 1, {}, 2)), Value(0.2), Value(function(w13567, "", 1, {fine_81727}, 2)), Value(18.0)}; call(band5_81725, undefined, t184577, uint32_t(7)); });
(void)({ const Value t184578[] = {l_81732, Value(function(w13568, "", 1, {}, 2)), Value(0.0), Value(function(w13569, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81725, undefined, t184578, uint32_t(7)); });
(void)({ const Value t184579[] = {l_81732, Value(function(w13570, "", 1, {}, 2)), Value(0.0), Value(function(w13571, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81725, undefined, t184579, uint32_t(7)); });
(void)({ const Value t184580[] = {l_81732, Value(function(w13572, "", 1, {}, 2)), Value(0.0), Value(function(w13573, "", 1, {}, 2)), Value(0.2), Value(function(w13574, "", 1, {fine_81727}, 2)), Value(18.0)}; call(band5_81725, undefined, t184580, uint32_t(7)); });
(void)({ const Value t184581[] = {l_81732, Value(function(w13575, "", 1, {}, 2)), Value(0.2), Value(function(w13576, "", 1, {}, 2)), Value(0.2), Value(function(w13577, "", 1, {fine_81727}, 2)), Value(18.0)}; call(band5_81725, undefined, t184581, uint32_t(7)); });
if (!truthy(fine_81727)) {
{
(void)({ const Value t184582[] = {l_81732, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t184583[] = {tone3_81731, Value(0.8)}; call(G.dim7_3381, undefined, t184583, uint32_t(2)); }), Value(2.0)}; call(band5_81725, undefined, t184582, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t184584[] = {l_81732, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t184585[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3381, undefined, t184585, uint32_t(2)); }), Value(18.0)}; call(band5_81725, undefined, t184584, uint32_t(7)); });
(void)({ const Value t184586[] = {l_81732, Value(function(w13578, "", 1, {}, 2)), Value(1.1), Value(function(w13579, "", 1, {}, 2)), Value(1.2), ({ const Value t184587[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3381, undefined, t184587, uint32_t(2)); }), Value(18.0)}; call(band5_81725, undefined, t184586, uint32_t(7)); });

(void)f13580(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_81732, F6_81723, L3_81722, fine_81727, pt_81724, A3_81734);
(void)f13580(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81732, F6_81723, L3_81722, fine_81727, pt_81724, A3_81734);
(void)f13580(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81732, F6_81723, L3_81722, fine_81727, pt_81724, A3_81734);

{ double n3_81805 = std::ceil((num(a2_81720) / 4.0));
for (; ({ double t184589 = (n3_81805 * 4.0); (t184589 < (num(b_81721) - 0.7)); }); (n3_81805 = (n3_81805 + 1.0))) {
{
double s2_81806 = (n3_81805 * 4.0); Value f3_81807 = ({ const Value t184590[] = {Value(s2_81806)}; call(F6_81723, undefined, t184590, uint32_t(1)); });
if (truthy(Jmod(n3_81805, 3.0))) {
{
Value q3_81809 = f13561(f3_81807, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_81727);
(void)f13581(s2_81806, 0.12, 0.07, q3_81809, ({ const Value t184591[] = {q3_81809, Value(0.6)}; call(G.dim7_3381, undefined, t184591, uint32_t(2)); }), MISSING, F6_81723, N8_81736, L3_81722, pt_81724, A3_81734);
continue;
}
}
Value q2_81808 = f13561(f3_81807, ({ const Value t184592[] = {({ const Value t184593[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_81731, Value(0.24)}; call(G.mixc9_3380, undefined, t184593, uint32_t(3)); }), Value(0.95)}; call(G.dim7_3381, undefined, t184592, uint32_t(2)); }), fine_81727);
(void)f13581(s2_81806, 0.5, 0.2, q2_81808, ({ const Value t184594[] = {q2_81808, Value(0.66)}; call(G.dim7_3381, undefined, t184594, uint32_t(2)); }), MISSING, F6_81723, N8_81736, L3_81722, pt_81724, A3_81734);
if ((Jmod(n3_81805, 12.0) == 6.0)) {
(void)f13581((s2_81806 + 0.18), 0.12, 0.22, ({ const Value t184595[] = {tone3_81731, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc9_3380, undefined, t184595, uint32_t(3)); }), null, 2.0, F6_81723, N8_81736, L3_81722, pt_81724, A3_81734);
}
for (Walk t184596(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_81807, NM(1677), SITE(121331)), Value(1.4)), Value((-1.0))})})); t184596.next();) { const Value t184597 = listOf(t184596.now()); Value o_81810 = element(t184597, 0.0); Value i_81811 = element(t184597, 1.0);
{
Value f4_81812 = ({ const Value t184598[] = {Value((s2_81806 - 0.02))}; call(F6_81723, undefined, t184598, uint32_t(1)); }); Value g_81813 = ({ const Value t184599[] = {Value((s2_81806 + 0.52))}; call(F6_81723, undefined, t184599, uint32_t(1)); }); Value x_81814 = add(o_81810, Value((num(i_81811) * 0.22))); Value c2_81815 = (less(i_81811, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t184600 = L3_81722; ({ const Value t184601[] = {({ const Value t184602[] = {f4_81812, x_81814, Value(0.62)}; call(pt_81724, undefined, t184602, uint32_t(3)); }), ({ const Value t184603[] = {g_81813, x_81814, Value(0.62)}; call(pt_81724, undefined, t184603, uint32_t(3)); }), ({ const Value t184604[] = {g_81813, x_81814, Value(0.8)}; call(pt_81724, undefined, t184604, uint32_t(3)); }), ({ const Value t184605[] = {f4_81812, x_81814, Value(0.8)}; call(pt_81724, undefined, t184605, uint32_t(3)); }), c2_81815, Value(2.0)}; invoke(t184600, NM(1625), SITE(121332), t184601, uint32_t(6)); }); });
(void)({ const Value t184606 = L3_81722; ({ const Value t184607[] = {({ const Value t184608[] = {f4_81812, o_81810, Value(0.62)}; call(pt_81724, undefined, t184608, uint32_t(3)); }), ({ const Value t184609[] = {f4_81812, x_81814, Value(0.62)}; call(pt_81724, undefined, t184609, uint32_t(3)); }), ({ const Value t184610[] = {f4_81812, x_81814, Value(0.8)}; call(pt_81724, undefined, t184610, uint32_t(3)); }), ({ const Value t184611[] = {f4_81812, o_81810, Value(0.8)}; call(pt_81724, undefined, t184611, uint32_t(3)); }), c2_81815, Value(2.0)}; invoke(t184606, NM(1625), SITE(121333), t184607, uint32_t(6)); }); });
}
}
}
} }
{ double s2_81816 = (std::ceil((num(a2_81720) / 24.0)) * 24.0);
for (; less(Value(s2_81816), b_81721, 0); (void)(s2_81816 = (s2_81816 + 24.0))) {
{
if ((less(Value((s2_81816 + 9.0)), b_81721, 1) || less(Value((s2_81816 - 1.0)), a2_81720, 0))) {
continue;
}
Value f3_81817 = ({ const Value t184613[] = {Value(s2_81816)}; call(F6_81723, undefined, t184613, uint32_t(1)); }); Value g_81818 = ({ const Value t184614[] = {Value((s2_81816 + 9.0))}; call(F6_81723, undefined, t184614, uint32_t(1)); });
(void)({ const Value t184615 = L3_81722; ({ const Value t184616[] = {({ const Value t184617[] = {f3_81817, Value((-4.5)), Value(6.0)}; call(pt_81724, undefined, t184617, uint32_t(3)); }), ({ const Value t184618[] = {f3_81817, Value((-3.0)), Value(6.0)}; call(pt_81724, undefined, t184618, uint32_t(3)); }), ({ const Value t184619[] = {g_81818, Value((-3.0)), Value(6.0)}; call(pt_81724, undefined, t184619, uint32_t(3)); }), ({ const Value t184620[] = {g_81818, Value((-4.5)), Value(6.0)}; call(pt_81724, undefined, t184620, uint32_t(3)); }), ({ const Value t184621[] = {tone3_81731, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc9_3380, undefined, t184621, uint32_t(3)); }), Value(2.0)}; invoke(t184615, NM(1625), SITE(121334), t184616, uint32_t(6)); }); });
(void)({ const Value t184622 = L3_81722; ({ const Value t184623[] = {({ const Value t184624[] = {f3_81817, Value((-4.5)), Value(6.0)}; call(pt_81724, undefined, t184624, uint32_t(3)); }), ({ const Value t184625[] = {f3_81817, Value((-3.0)), Value(6.0)}; call(pt_81724, undefined, t184625, uint32_t(3)); }), ({ const Value t184626[] = {f3_81817, Value((-3.0)), Value(6.12)}; call(pt_81724, undefined, t184626, uint32_t(3)); }), ({ const Value t184627[] = {f3_81817, Value((-4.5)), Value(6.12)}; call(pt_81724, undefined, t184627, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t184622, NM(1625), SITE(121335), t184623, uint32_t(6)); }); });
(void)({ const Value t184628 = get(out10_81728, NM(258), SITE(121336)); ({ const Value t184629[] = {made(SHAPE(576), {({ const Value t184630[] = {({ const Value t184631[] = {Value((s2_81816 + 4.0))}; call(F6_81723, undefined, t184631, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_81724, undefined, t184630, uint32_t(3)); }), Value(3.0), ({ const Value t184632 = tone3_81731; ({ const Value t184633[] = {Value(function(w13582, "", 1, {}, 2))}; invoke(t184632, NM(16), SITE(121337), t184633, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t184628, NM(2), SITE(121338), t184629, uint32_t(1)); }); });
}
} }
{ double s2_81820 = ((std::ceil(((num(a2_81720) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_81820), b_81721, 0); (void)(s2_81820 = (s2_81820 + 96.0))) {
{
if ((less(Value((s2_81820 - 3.0)), a2_81720, 0) || less(Value((s2_81820 + 3.0)), b_81721, 1))) {
continue;
}
Value l2_81821 = listed({Value((s2_81820 - 1.1)), Value((s2_81820 + 1.1))}); Value q2_81822 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t184635[] = {l2_81821, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_81725, undefined, t184635, uint32_t(7)); });
(void)({ const Value t184636[] = {listed({Value((s2_81820 - 0.8)), Value((s2_81820 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_81822, Value(2.0)}; call(band5_81725, undefined, t184636, uint32_t(7)); });
if (truthy(get(self, NM(312), SITE(121339)))) { (void)({ const Value t184637 = get(out10_81728, NM(258), SITE(121340)); ({ const Value t184638[] = {made(SHAPE(576), {({ const Value t184639[] = {({ const Value t184640[] = {Value(s2_81820)}; call(F6_81723, undefined, t184640, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_81724, undefined, t184639, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t184637, NM(2), SITE(121341), t184638, uint32_t(1)); }); });
 }
Value f3_81823 = ({ const Value t184641[] = {Value((s2_81820 - 1.1))}; call(F6_81723, undefined, t184641, uint32_t(1)); });
(void)({ const Value t184642 = L3_81722; ({ const Value t184643[] = {({ const Value t184644[] = {f3_81823, Value((-8.3)), Value(2.66)}; call(pt_81724, undefined, t184644, uint32_t(3)); }), ({ const Value t184645[] = {f3_81823, Value((-7.5)), Value(2.66)}; call(pt_81724, undefined, t184645, uint32_t(3)); }), ({ const Value t184646[] = {f3_81823, Value((-7.5)), Value(3.14)}; call(pt_81724, undefined, t184646, uint32_t(3)); }), ({ const Value t184647[] = {f3_81823, Value((-8.3)), Value(3.14)}; call(pt_81724, undefined, t184647, uint32_t(3)); }), q2_81822, Value(2.0)}; invoke(t184642, NM(1625), SITE(121342), t184643, uint32_t(6)); }); });
(void)({ const Value t184648 = get(out10_81728, NM(440), SITE(121343)); ({ const Value t184649[] = {made(SHAPE(1975), {TX(2729), Value(true), ({ const Value t184651 = Value((({ double t184650 = s2_81820; (t184650 - num(get(t_81719, NM(77), SITE(121344)))); }) / 1000.0)); ({ const Value t184652[] = {Value(1.0)}; invoke(t184651, NM(174), SITE(121345), t184652, uint32_t(1)); }); }), Value(s2_81820), Value(1.0)})}; invoke(t184648, NM(2), SITE(121346), t184649, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 106004
Value w13579(const Call& c) { (void)c;     Value f3_81772 = c[0]; 
return add(get(f3_81772, NM(1677), SITE(121360)), Value(1.36));
}
// function 106340
Value w13652(const Call& c) { (void)c;   const Value side7_82239 = c.fn->held_()[0]; const Value stopNear_82234 = c.fn->held_()[1]; const Value q2_82251 = c.fn->held_()[2];  Value a2_82252 = c[0]; Value b_82253 = c[1]; 
return (truthy(({ const Value t185317 = ({ const bool t185316 = less(side7_82239, Value(0.0), 1); !t185316 ? Value(t185316) : ({ const Value t185315 = ({ const Value t185313[] = {get(a2_82252, NM(77), SITE(121640))}; call(stopNear_82234, undefined, t185313, uint32_t(1)); }); truthy(t185315) ? t185315 : ({ const Value t185314[] = {get(b_82253, NM(77), SITE(121641))}; call(stopNear_82234, undefined, t185314, uint32_t(1)); }); }); }); !truthy(t185317) ? t185317 : Value(false); })) ? null : q2_82251);
}
// function 106498
Value w13716(const Call& c) { (void)c;   const Value k_82477 = c.fn->held_()[0];  Value p_82491 = c[0]; Value o2_82492 = c[1]; Value y_82493 = c[2]; 
return ({ const Value t185627 = k_82477; ({ const Value t185628[] = {p_82491, o2_82492, Value((num(y_82493) - num(get(p_82491, NM(200), SITE(121872)))))}; invoke(t185627, NM(3137), SITE(121873), t185628, uint32_t(3)); }); });
}
// function 106873
Value w13764(const Call& c) { (void)c;     Value a2_82770 = c[0]; Value b_82771 = c[1]; 
return Value(({ Value t186130 = element(b_82771, 0.0); (num(t186130) - num(element(a2_82770, 0.0))); }));
}
// function 110243
Value w13928(const Call& c) { (void)c;     Value q2_83351 = c[0]; 
return Value((truthy(get(q2_83351, NM(3168), SITE(123148))) ? 1.0 : 0.0));
}
// both 110653
Value w13972(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_83561 = c.fn->held_()[0]; const Value t_83563 = c.fn->held_()[1]; const Value b_83562 = c.fn->held_()[2];  Value k_83572 = c[0]; 
Value p_83573 = ({ const Value t187723 = self; ({ const Value t187724[] = {element(element(get(get(self, NM(78), SITE(123596)), NM(372), SITE(123597)), a2_83561), k_83572)}; invoke(t187723, NM(939), SITE(123598), t187724, uint32_t(1)); }); }); Value q2_83574 = ((less(t_83563, Value(0.002), 1) && !equal(a2_83561, b_83562)) ? ({ const Value t187725 = self; ({ const Value t187726[] = {element(element(get(get(self, NM(78), SITE(123599)), NM(372), SITE(123600)), b_83562), k_83572)}; invoke(t187725, NM(939), SITE(123601), t187726, uint32_t(1)); }); }) : p_83573);
return (truthy(({ const Value t187729 = p_83573; !truthy(t187729) ? t187729 : q2_83574; })) ? ({ const Value t187727[] = {p_83573, q2_83574, t_83563}; call(G.mixc10_3572, undefined, t187727, uint32_t(3)); }) : ({ const Value t187728 = p_83573; truthy(t187728) ? t187728 : q2_83574; }));
}
// function 110898
Value w14023(const Call& c) { (void)c;   const Value sh3_83816 = c.fn->held_()[0];  Value v_83819 = c[0]; 
return Value((num(v_83819) * num(sh3_83816)));
}
// grove 110996
Value w14051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83893 = c[0]; 
Value w_83894 = get(self, NM(4), SITE(124289)); double S03_83895 = (num(k_83893) * G.WOOD6_3564); Value o_83896 = ({ const Value t188381 = get(self, NM(122), SITE(124290)); ({ const Value t188382[] = {Value(S03_83895), Value(object())}; invoke(t188381, NM(53), SITE(124291), t188382, uint32_t(2)); }); }); Value out10_83897 = made(SHAPE(2008), {Value(S03_83895), Value(G.WOOD6_3564), get(o_83896, NM(7), SITE(124292)), get(o_83896, NM(8), SITE(124293)), get(o_83896, NM(108), SITE(124294)), Value(array()), get(self, NM(332), SITE(124295)), ({ const Value t188383 = w_83894; ({ const Value t188384[] = {Value((S03_83895 - 700.0)), Value(((S03_83895 + G.WOOD6_3564) + 700.0))}; invoke(t188383, NM(74), SITE(124296), t188384, uint32_t(2)); }); })}); Value list5_83898 = get(out10_83897, NM(74), SITE(124297));
{ double q2_83901 = S03_83895;
for (; ({ double t188386 = q2_83901; (t188386 < (S03_83895 + G.WOOD6_3564)); }); (void)(q2_83901 = (q2_83901 + 100.0))) {
(void)({ const Value t188387 = self; ({ const Value t188388[] = {out10_83897, Value(q2_83901), made(SHAPE(2006), {({ const Value t188389 = list5_83898; ({ const Value t188390[] = {Value(function(w14052, "", 1, {}, 2))}; invoke(t188389, NM(52), SITE(124298), t188390, uint32_t(1)); }); }), ({ const Value t188391 = list5_83898; ({ const Value t188392[] = {Value(function(w14053, "", 1, {}, 2))}; invoke(t188391, NM(52), SITE(124299), t188392, uint32_t(1)); }); }), ({ const Value t188393 = list5_83898; ({ const Value t188394[] = {Value(function(w14054, "", 1, {}, 2))}; invoke(t188393, NM(52), SITE(124300), t188394, uint32_t(1)); }); }), ({ const Value t188395 = list5_83898; ({ const Value t188396[] = {Value(function(w14055, "", 1, {}, 2))}; invoke(t188395, NM(52), SITE(124301), t188396, uint32_t(1)); }); })})}; invoke(t188387, NM(3129), SITE(124302), t188388, uint32_t(3)); }); });
} }
Value all6_83899 = ({ const Value t188397 = get(out10_83897, NM(270), SITE(124303)); truthy(t188397) ? t188397 : Value(array()); });
(void)({ const Value t188398 = all6_83899; ({ const Value t188399[] = {Value(function(w14056, "", 2, {}, 2))}; invoke(t188398, NM(67), SITE(124304), t188399, uint32_t(1)); }); });
Value V3_83900 = Value(array());
for (Walk t188400(all6_83899); t188400.next();) { Value q2_83908 = t188400.now();
(void)({ const Value t188401 = V3_83900; ({ Arr* t188402 = array(1); spread(t188402, element(q2_83908, 1.0)); const Value t188402r = invoke(t188401, NM(2), SITE(124305), t188402->a, uint32_t(t188402->n)); keep(t188402); t188402r; }); });
}
(void)({ const Value t188403 = null; set(out10_83897, NM(270), t188403, SITE(124306)); t188403; });
if (truthy(lengthOf(V3_83900, SITE(124307)))) {
(void)({ const Value t188407 = ({ const Value t188404 = get(self, NM(312), SITE(124308)); ({ const Value t188405[] = {TX(2420), ({ const Value t188406[] = {V3_83900}; construct(global(NM(510), SITE(124309)), t188406, uint32_t(1)); })}; invoke(t188404, NM(1732), SITE(124310), t188405, uint32_t(2)); }); }); set(out10_83897, NM(219), t188407, SITE(124311)); t188407; });
}
if (truthy(get(out10_83897, NM(3171), SITE(124312)))) {
{
(void)({ const Value t188411 = ({ const Value t188408 = get(self, NM(312), SITE(124313)); ({ const Value t188409[] = {TX(1354), ({ const Value t188410[] = {get(out10_83897, NM(3171), SITE(124314))}; construct(global(NM(510), SITE(124315)), t188410, uint32_t(1)); })}; invoke(t188408, NM(1732), SITE(124316), t188409, uint32_t(2)); }); }); set(out10_83897, NM(3171), t188411, SITE(124317)); t188411; });
}
}
return out10_83897;
}
// relight 111493
Value w14148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4231(self);
for (Walk t189480(({ const Value t189481 = get(self, NM(197), SITE(125221)); invoke(t189481, NM(1296), SITE(125222), nullptr, uint32_t(0)); })); t189480.next();) { Value q2_84488 = t189480.now();
for (Walk t189482(get(q2_84488, NM(440), SITE(125223))); t189482.next();) { Value i_84489 = t189482.now();
if (truthy(get(i_84489, NM(860), SITE(125224)))) {
(void)({ const Value t189486 = ({ const bool t189485 = !equal(get(i_84489, NM(56), SITE(125225)), TX(664)); t189485 ? Value(t189485) : ({ const Value t189483 = get(self, NM(325), SITE(125226)); ({ const Value t189484[] = {i_84489}; invoke(t189483, NM(2362), SITE(125227), t189484, uint32_t(1)); }); }); }); set(i_84489, NM(385), t189486, SITE(125228)); t189486; });
}
}
}
for (Walk t189487(({ const Value t189488 = get(self, NM(455), SITE(125229)); invoke(t189488, NM(1296), SITE(125230), nullptr, uint32_t(0)); })); t189487.next();) { Value q2_84490 = t189487.now();
if (truthy(get(q2_84490, NM(860), SITE(125231)))) {
(void)({ const bool t189489 = true; set(q2_84490, NM(385), Value(t189489), SITE(125232)); t189489; });
}
}
return undefined;
}
// pt 111847
Value w14186(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_84744 = c.fn->held_()[0];  Value X_84766 = c[0]; Value o_84767 = c[1]; Value h4_84768 = c[2]; 
Value p_84769 = ({ const Value t190176 = self; ({ const Value t190177[] = {X_84766, out10_84744}; invoke(t190176, NM(173), SITE(126145), t190177, uint32_t(2)); }); }); Value l_84770 = ({ const Value t190178[] = {p_84769, o_84767}; call(G.bow2_3190, undefined, t190178, uint32_t(2)); });
return listed({({ Value t190179 = get(p_84769, NM(7), SITE(126146)); add(t190179, Value((num(get(p_84769, NM(128), SITE(126147))) * num(l_84770)))); }), Value((num(h4_84768) - num(get(out10_84744, NM(8), SITE(126148))))), ({ Value t190180 = get(p_84769, NM(108), SITE(126149)); add(t190180, Value((num(get(p_84769, NM(115), SITE(126150))) * num(l_84770)))); })});
}
// soft7 112137
Value w14226(const Call& c) { (void)c;     Value u_85055 = c[0]; 
(void)(u_85055 = Value(Jmax(0.0, Jmin(1.0, num(u_85055)))));
return Value(({ double t190705 = ({ Value t190704 = u_85055; (num(t190704) * num(u_85055)); }); (t190705 * (3.0 - (2.0 * num(u_85055)))); }));
}
// back 114400
Value w14349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_85548 = c[0]; 
(void)({ const Value t191991 = P14_85548; ({ const Value t191992[] = {TX(8851), Value(2.6), TX(1424), Value(1.0)}; invoke(t191991, NM(1804), SITE(127575), t191992, uint32_t(4)); }); });
(void)({ const Value t191993 = P14_85548; ({ const Value t191994[] = {({ const Value t191995[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t191995, uint32_t(7)); }), G.SKY3_3635, Value(0.28)}; invoke(t191993, NM(181), SITE(127576), t191994, uint32_t(3)); }); });
Value s2_85549 = ({ const Value t191996[] = {P14_85548, self}; call(G.drv_3637, undefined, t191996, uint32_t(2)); });
(void)({ const Value t191997[] = {P14_85548, ({ const Value t191998[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3625, undefined, t191998, uint32_t(4)); }), Value(function(w14350, "", 0, {P14_85548, s2_85549}, 2))}; call(G.inside9_3632, undefined, t191997, uint32_t(3)); });
for (Walk t191999(listed({Value(34.0)})); t191999.next();) { Value x_85550 = t191999.now();
{
(void)({ const Value t192000 = P14_85548; ({ const Value t192001[] = {glue({TX(1643), Value((num(x_85550) - 13.0)), TX(8852), Value((num(x_85550) - 13.0)), TX(8853), Value((num(x_85550) - 13.0)), TX(8854), Value((num(x_85550) - 6.0)), TX(8855), add(x_85550, Value(6.0)), TX(8856), add(x_85550, Value(13.0)), TX(8854), add(x_85550, Value(13.0)), TX(8857), add(x_85550, Value(13.0)), TX(8858)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t192000, NM(1804), SITE(127577), t192001, uint32_t(4)); }); });
(void)({ const Value t192002 = P14_85548; ({ const Value t192003[] = {({ const Value t192004[] = {Value((num(x_85550) - 9.0)), Value(88.0), add(x_85550, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3625, undefined, t192004, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t192002, NM(96), SITE(127578), t192003, uint32_t(3)); }); });
}
}
(void)({ const Value t192005 = P14_85548; ({ const Value t192006[] = {({ const Value t192007[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192007, uint32_t(7)); }), TX(2510)}; invoke(t192005, NM(181), SITE(127579), t192006, uint32_t(2)); }); });
(void)({ const Value t192008 = P14_85548; ({ const Value t192009[] = {({ const Value t192010[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3627, undefined, t192010, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192008, NM(236), SITE(127580), t192009, uint32_t(4)); }); });
(void)({ const Value t192011[] = {P14_85548, TX(8859)}; call(G.line5_3648, undefined, t192011, uint32_t(2)); });
(void)({ const Value t192012 = P14_85548; ({ const Value t192013[] = {TX(8860), Value(0.5), TX(2505), Value(0.7)}; invoke(t192012, NM(183), SITE(127581), t192013, uint32_t(4)); }); });
(void)({ const Value t192014[] = {P14_85548, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8861), Value(false), Value(5.0)}; call(G.lam_6667, undefined, t192014, uint32_t(5)); });
(void)({ const Value t192015 = P14_85548; ({ const Value t192016[] = {TX(1421), ({ const Value t192017[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3625, undefined, t192017, uint32_t(5)); })}; invoke(t192015, NM(257), SITE(127582), t192016, uint32_t(2)); }); });
(void)({ const Value t192018 = P14_85548; ({ const Value t192019[] = {({ const Value t192020[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192020, uint32_t(5)); }), TX(2510)}; invoke(t192018, NM(181), SITE(127583), t192019, uint32_t(2)); }); });
return undefined;
}
// nose 115065
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85689 = c[0]; 
(void)({ const Value t192684 = P14_85689; ({ const Value t192685[] = {({ const Value t192686[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t192686, uint32_t(7)); }), TX(1355), Value(0.25)}; invoke(t192684, NM(181), SITE(127770), t192685, uint32_t(3)); }); });
(void)({ Value t192687 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4583(P14_85689, t192687, TX(12), made(SHAPE(2054), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t192688 = P14_85689; ({ const Value t192689[] = {TX(8904), Value(2.6), TX(1424), Value(1.0)}; invoke(t192688, NM(183), SITE(127771), t192689, uint32_t(4)); }); });
(void)({ const Value t192690[] = {P14_85689, Value(201.0), Value(104.0)}; call(G.wipe2_3642, undefined, t192690, uint32_t(3)); });
(void)({ const Value t192691 = P14_85689; ({ const Value t192692[] = {TX(8905), Value(0.7), TX(2505), Value(0.7)}; invoke(t192691, NM(183), SITE(127772), t192692, uint32_t(4)); }); });
Value d_85690 = ({ const Value t192693[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3627, undefined, t192693, uint32_t(7)); });
(void)({ const Value t192694[] = {P14_85689, d_85690, Value(96.0), Value(128.0)}; call(G.hole2_3650, undefined, t192694, uint32_t(4)); });
(void)({ const Value t192695[] = {P14_85689, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2532), Value(0.7), Value(1.4)}; call(G.slats_3649, undefined, t192695, uint32_t(9)); });
(void)({ const Value t192696 = P14_85689; ({ const Value t192697[] = {d_85690, Value(1.6), TX(1423), Value(0.8)}; invoke(t192696, NM(183), SITE(127773), t192697, uint32_t(4)); }); });
for (Walk t192698(listed({Value(82.0), Value(102.0)})); t192698.next();) { Value x_85691 = t192698.now();
{
(void)({ const Value t192699 = P14_85689; ({ const Value t192700[] = {TX(180), ({ const Value t192701[] = {Value((num(x_85691) - 8.0)), Value(98.0), add(x_85691, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t192701, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192699, NM(257), SITE(127774), t192700, uint32_t(3)); }); });
(void)({ const Value t192702 = P14_85689; ({ const Value t192703[] = {({ const Value t192704[] = {Value((num(x_85691) - 8.0)), Value(98.0), add(x_85691, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t192704, uint32_t(5)); }), Value(1.2), TX(1423), Value(1.0)}; invoke(t192702, NM(1804), SITE(127775), t192703, uint32_t(4)); }); });
}
}
(void)({ const Value t192705 = P14_85689; ({ const Value t192706[] = {TX(1857), ({ const Value t192707[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3625, undefined, t192707, uint32_t(5)); })}; invoke(t192705, NM(257), SITE(127776), t192706, uint32_t(2)); }); });
(void)({ const Value t192708 = P14_85689; ({ const Value t192709[] = {({ const Value t192710[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t192710, uint32_t(5)); }), TX(2510)}; invoke(t192708, NM(96), SITE(127777), t192709, uint32_t(2)); }); });
(void)({ const Value t192711[] = {P14_85689, Value(48.0), Value(72.0), TX(1446), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6670, undefined, t192711, uint32_t(7)); });
(void)({ const Value t192712 = P14_85689; ({ const Value t192713[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t192712, NM(573), SITE(127778), t192713, uint32_t(4)); }); });
for (Walk t192714(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t192714.next();) { Value x_85692 = t192714.now();
(void)({ const Value t192715 = P14_85689; ({ const Value t192716[] = {({ const Value t192717[] = {Value((num(x_85692) - 3.0)), Value(352.0), add(x_85692, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3625, undefined, t192717, uint32_t(5)); }), TX(1426)}; invoke(t192715, NM(181), SITE(127779), t192716, uint32_t(2)); }); });
}
(void)({ const Value t192718 = P14_85689; ({ const Value t192719[] = {({ const Value t192720[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3625, undefined, t192720, uint32_t(5)); }), TX(1426)}; invoke(t192718, NM(96), SITE(127780), t192719, uint32_t(2)); }); });
return undefined;
}
// lid 115698
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85788 = c[0]; 
(void)({ const Value t193473 = P14_85788; ({ const Value t193474[] = {({ const Value t193475[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3625, undefined, t193475, uint32_t(4)); }), TX(2562)}; invoke(t193473, NM(181), SITE(127991), t193474, uint32_t(2)); }); });
(void)({ const Value t193476 = P14_85788; ({ const Value t193477[] = {({ const Value t193478[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3625, undefined, t193478, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193476, NM(181), SITE(127992), t193477, uint32_t(3)); }); });
return undefined;
}
// ustape 116909
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85996 = c[0]; Value x_85997 = c[1]; Value y02_85998 = c[2]; Value y12_85999 = c[3]; 
{ double q2_86000 = 0.0;
for (; ({ double t194625 = q2_86000; (t194625 < (num(x_85997) - 14.0)); }); (void)(q2_86000 = (q2_86000 + 30.0))) {
{
(void)({ const Value t194626 = P14_85996; ({ const Value t194627[] = {({ const Value t194628[] = {Value(({ double t194629 = q2_86000; (t194629 + (truthy(q2_86000) ? 0.0 : 1.0)); })), y02_85998, Value((q2_86000 + 15.0)), add(y02_85998, Value(5.0))}; call(G.bx_3625, undefined, t194628, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t194626, NM(96), SITE(128332), t194627, uint32_t(2)); }); });
(void)({ const Value t194630 = P14_85996; ({ const Value t194631[] = {({ const Value t194632[] = {Value((q2_86000 + 15.0)), y02_85998, Value(Jmin((q2_86000 + 30.0), num(x_85997))), add(y02_85998, Value(5.0))}; call(G.bx_3625, undefined, t194632, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t194630, NM(96), SITE(128333), t194631, uint32_t(2)); }); });
}
} }
(void)({ const Value t194633 = P14_85996; ({ const Value t194634[] = {({ const Value t194635[] = {Value((num(x_85997) - 26.0)), Value((num(y12_85999) - 5.0)), x_85997, y12_85999}; call(G.bx_3625, undefined, t194635, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194633, NM(96), SITE(128334), t194634, uint32_t(3)); }); });
(void)({ const Value t194636 = P14_85996; ({ const Value t194637[] = {({ const Value t194638[] = {Value((num(x_85997) - 5.0)), Value((num(y12_85999) - 28.0)), x_85997, Value((num(y12_85999) - 5.0))}; call(G.bx_3625, undefined, t194638, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194636, NM(96), SITE(128335), t194637, uint32_t(3)); }); });
return undefined;
}
// first 118169
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86247 = c[0]; Value back5_86248 = c[1]; 
(void)({ const Value t196229 = P14_86247; ({ const Value t196230[] = {({ const Value t196231[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3625, undefined, t196231, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t196229, NM(181), SITE(128869), t196230, uint32_t(2)); }); });
for (Walk t196232(listed({Value(0.0)})); t196232.next();) { Value x_86250 = t196232.now();
(void)({ const Value t196233[] = {P14_86247, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3636, undefined, t196233, uint32_t(5)); });
}
if (!truthy(get(get(P14_86247, NM(112), SITE(128870)), NM(540), SITE(128871)))) {
{
if (truthy(back5_86248)) { (void)f4576(P14_86247, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t196234 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196235 = ({ 0.0; undefined; }); f4576(P14_86247, Value(24.0), Value(144.0), 0.92, t196234, t196235, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_86249 = TX(9120);
(void)({ const Value t196236 = P14_86247; ({ const Value t196237[] = {d_86249, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t196236, NM(236), SITE(128872), t196237, uint32_t(4)); }); });
(void)({ const Value t196238 = P14_86247; ({ const Value t196239[] = {d_86249, Value(1.8), TX(2549), Value(0.9)}; invoke(t196238, NM(183), SITE(128873), t196239, uint32_t(4)); }); });
(void)({ const Value t196240 = P14_86247; ({ const Value t196241[] = {TX(9121), TX(1575), Value(0.3)}; invoke(t196240, NM(181), SITE(128874), t196241, uint32_t(3)); }); });
return undefined;
}
// at14 121087
Value f14776(Value i_86952, Value shut3_86946, Value a2_86945, Value n3_86947) { 
return (truthy(shut3_86946) ? element(a2_86945, Jmod(num(add(i_86952, n3_86947)), num(n3_86947))) : element(a2_86945, Jmax(0.0, Jmin((num(n3_86947) - 1.0), num(i_86952)))));
}
// draw 123161
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87445 = c[0]; 
(void)({ const Value t205708[] = {P14_87445, TX(10845), Value(2.6), TX(2531)}; call(G.tube6_3805, undefined, t205708, uint32_t(4)); });
(void)({ const Value t205709[] = {P14_87445, ({ const Value t205710[] = {TX(10846)}; call(G.run4_3782, undefined, t205710, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3805, undefined, t205709, uint32_t(5)); });
(void)({ const Value t205711 = P14_87445; ({ const Value t205712[] = {({ const Value t205713[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3784, undefined, t205713, uint32_t(5)); }), TX(1424)}; invoke(t205711, NM(96), SITE(132049), t205712, uint32_t(2)); }); });
(void)({ const Value t205714 = P14_87445; ({ const Value t205715[] = {({ const Value t205716[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3783, undefined, t205716, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t205714, NM(96), SITE(132050), t205715, uint32_t(3)); }); });
(void)({ const Value t205717[] = {P14_87445, TX(10847), Value(5.6), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205717, uint32_t(5)); });
(void)({ const Value t205718 = P14_87445; ({ const Value t205719[] = {({ const Value t205720[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3784, undefined, t205720, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205718, NM(96), SITE(132051), t205719, uint32_t(2)); }); });
return undefined;
}
// dash 125715
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88096 = c[0]; 
(void)({ const Value t210090[] = {P14_88096, TX(11738), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3876, undefined, t210090, uint32_t(6)); });
(void)({ const Value t210091 = P14_88096; ({ const Value t210092[] = {TX(11739), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210091, NM(236), SITE(133745), t210092, uint32_t(4)); }); });
(void)({ const Value t210093 = P14_88096; ({ const Value t210094[] = {({ const Value t210095[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3864, undefined, t210095, uint32_t(5)); }), TX(1424)}; invoke(t210093, NM(181), SITE(133746), t210094, uint32_t(2)); }); });
{ double i_88098 = 0.0;
for (; (i_88098 < 11.0); (i_88098 = (i_88098 + 1.0))) {
for (Walk t210097(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t210097.next();) { Value y_88099 = t210097.now();
(void)({ const Value t210098 = P14_88096; ({ const Value t210099[] = {({ const Value t210100[] = {Value((39.8 + (i_88098 * 1.36))), y_88099, Value(0.34)}; call(G.el_3865, undefined, t210100, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t210098, NM(181), SITE(133747), t210099, uint32_t(2)); }); });
}
} }
Value b_88097 = TX(11740);
(void)({ const Value t210101 = P14_88096; ({ const Value t210102[] = {b_88097, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210101, NM(181), SITE(133748), t210102, uint32_t(2)); }); });
(void)({ const Value t210103 = P14_88096; ({ const Value t210104[] = {b_88097, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t210103, NM(236), SITE(133749), t210104, uint32_t(4)); }); });
(void)({ const Value t210105 = P14_88096; ({ const Value t210106[] = {b_88097, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t210105, NM(183), SITE(133750), t210106, uint32_t(4)); }); });
for (Walk t210107(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t210107.next();) { Value x_88100 = t210107.now();
{
(void)({ const Value t210108 = P14_88096; ({ const Value t210109[] = {({ const Value t210110[] = {x_88100, Value((-40.6)), Value(1.5)}; call(G.el_3865, undefined, t210110, uint32_t(3)); }), TX(1424)}; invoke(t210108, NM(181), SITE(133751), t210109, uint32_t(2)); }); });
(void)({ const Value t210111 = P14_88096; ({ const Value t210112[] = {({ const Value t210113[] = {x_88100, Value((-40.4)), Value(0.9)}; call(G.el_3865, undefined, t210113, uint32_t(3)); }), TX(1423)}; invoke(t210111, NM(181), SITE(133752), t210112, uint32_t(2)); }); });
}
}
(void)({ const Value t210114 = P14_88096; ({ const Value t210115[] = {({ const Value t210116[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3865, undefined, t210116, uint32_t(3)); }), TX(2531)}; invoke(t210114, NM(181), SITE(133753), t210115, uint32_t(2)); }); });
(void)({ const Value t210117 = P14_88096; ({ const Value t210118[] = {({ const Value t210119[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3865, undefined, t210119, uint32_t(3)); }), TX(1424)}; invoke(t210117, NM(181), SITE(133754), t210118, uint32_t(2)); }); });
(void)({ const Value t210120 = P14_88096; ({ const Value t210121[] = {TX(11741), Value(0.5), TX(1424), Value(0.8)}; invoke(t210120, NM(183), SITE(133755), t210121, uint32_t(4)); }); });
(void)({ const Value t210122[] = {P14_88096, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3877, undefined, t210122, uint32_t(5)); });
return undefined;
}
// dash 127726
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88634 = c[0]; 
(void)({ const Value t213493 = P14_88634; ({ const Value t213494[] = {TX(12435), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t213493, NM(181), SITE(135087), t213494, uint32_t(2)); }); });
(void)({ const Value t213495 = P14_88634; ({ const Value t213496[] = {TX(12436), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1424), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t213495, NM(236), SITE(135088), t213496, uint32_t(4)); }); });
Value H6_88635 = TX(12437);
(void)({ const Value t213497 = P14_88634; ({ const Value t213498[] = {H6_88635, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t213497, NM(181), SITE(135089), t213498, uint32_t(2)); }); });
(void)({ const Value t213499 = P14_88634; ({ const Value t213500[] = {TX(12438), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t213499, NM(183), SITE(135090), t213500, uint32_t(4)); }); });
Value Z6_88636 = TX(12439);
(void)({ const Value t213501 = P14_88634; ({ const Value t213502[] = {Z6_88636, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t213501, NM(236), SITE(135091), t213502, uint32_t(4)); }); });
(void)({ const Value t213503 = P14_88634; ({ const Value t213504[] = {Z6_88636, Value(0.3), TX(1424), Value(0.7)}; invoke(t213503, NM(183), SITE(135092), t213504, uint32_t(4)); }); });
(void)({ const Value t213505 = P14_88634; ({ const Value t213506[] = {TX(12440), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t213505, NM(181), SITE(135093), t213506, uint32_t(2)); }); });
for (Walk t213507(listed({Value((-6.2)), Value(7.6)})); t213507.next();) { Value x_88639 = t213507.now();
(void)({ const Value t213508 = P14_88634; ({ const Value t213509[] = {glue({TX(1643), Value((num(x_88639) - 1.2)), TX(12441)}), TX(1424), Value(0.85)}; invoke(t213508, NM(181), SITE(135094), t213509, uint32_t(3)); }); });
}
Value M7_88637 = TX(12442);
(void)({ const Value t213510 = P14_88634; ({ const Value t213511[] = {M7_88637, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213510, NM(236), SITE(135095), t213511, uint32_t(4)); }); });
(void)({ const Value t213512 = P14_88634; ({ const Value t213513[] = {M7_88637, Value(0.4), TX(1424), Value(0.7)}; invoke(t213512, NM(183), SITE(135096), t213513, uint32_t(4)); }); });
for (Walk t213514(listed({Value(35.6), Value(48.4)})); t213514.next();) { Value x_88640 = t213514.now();
{
(void)({ const Value t213515 = P14_88634; ({ const Value t213516[] = {({ const Value t213517[] = {x_88640, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3833, undefined, t213517, uint32_t(5)); }), TX(1424)}; invoke(t213515, NM(181), SITE(135097), t213516, uint32_t(2)); }); });
{ double k_88641 = 0.0;
for (; (k_88641 < 5.0); (k_88641 = (k_88641 + 1.0))) {
(void)({ const Value t213519 = P14_88634; ({ const Value t213520[] = {glue({TX(1643), Value((num(x_88640) - 5.2)), TX(1), Value(((-27.0) + (k_88641 * 1.2))), TX(2502), add(x_88640, Value(5.2)), TX(1), Value(((-27.0) + (k_88641 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213519, NM(183), SITE(135098), t213520, uint32_t(4)); }); });
} }
(void)({ const Value t213521 = P14_88634; ({ const Value t213522[] = {glue({TX(1643), x_88640, TX(12443), x_88640, TX(12444)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213521, NM(183), SITE(135099), t213522, uint32_t(4)); }); });
}
}
(void)({ const Value t213523 = P14_88634; ({ const Value t213524[] = {({ const Value t213525[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3833, undefined, t213525, uint32_t(5)); }), TX(1424)}; invoke(t213523, NM(181), SITE(135100), t213524, uint32_t(2)); }); });
(void)({ const Value t213526 = P14_88634; ({ const Value t213527[] = {({ const Value t213528[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t213528, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t213526, NM(181), SITE(135101), t213527, uint32_t(2)); }); });
(void)({ const Value t213529 = P14_88634; ({ const Value t213530[] = {({ const Value t213531[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3832, undefined, t213531, uint32_t(3)); }), TX(1424)}; invoke(t213529, NM(181), SITE(135102), t213530, uint32_t(2)); }); });
(void)({ const Value t213532 = P14_88634; ({ const Value t213533[] = {TX(12445), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t213532, NM(181), SITE(135103), t213533, uint32_t(3)); }); });
(void)({ const Value t213534 = P14_88634; ({ const Value t213535[] = {({ const Value t213536[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3833, undefined, t213536, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t213534, NM(181), SITE(135104), t213535, uint32_t(2)); }); });
for (Walk t213537(listed({Value(35.4), Value(42.4), Value(49.4)})); t213537.next();) { Value x_88642 = t213537.now();
{
(void)({ const Value t213538 = P14_88634; ({ const Value t213539[] = {({ const Value t213540[] = {x_88642, Value((-36.4)), Value(2.7)}; call(G.ell_3832, undefined, t213540, uint32_t(3)); }), TX(1424)}; invoke(t213538, NM(181), SITE(135105), t213539, uint32_t(2)); }); });
(void)({ const Value t213541 = P14_88634; ({ const Value t213542[] = {({ const Value t213543[] = {x_88642, Value((-36.4)), Value(2.7)}; call(G.ell_3832, undefined, t213543, uint32_t(3)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t213541, NM(183), SITE(135106), t213542, uint32_t(4)); }); });
(void)({ const Value t213544 = P14_88634; ({ const Value t213545[] = {glue({TX(1643), x_88642, TX(12446)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t213544, NM(183), SITE(135107), t213545, uint32_t(4)); }); });
}
}
(void)({ const Value t213546 = P14_88634; ({ const Value t213547[] = {({ const Value t213548[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3833, undefined, t213548, uint32_t(5)); }), TX(1424)}; invoke(t213546, NM(181), SITE(135108), t213547, uint32_t(2)); }); });
(void)({ const Value t213549 = P14_88634; ({ const Value t213550[] = {({ const Value t213551[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3833, undefined, t213551, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t213549, NM(183), SITE(135109), t213550, uint32_t(4)); }); });
for (Walk t213552(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t213552.next();) { const Value t213553 = listOf(t213552.now()); Value x_88643 = element(t213553, 0.0); Value w_88644 = element(t213553, 1.0);
{
(void)({ const Value t213554 = P14_88634; ({ const Value t213555[] = {({ const Value t213556[] = {x_88643, Value((-31.0)), add(w_88644, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3833, undefined, t213556, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t213554, NM(181), SITE(135110), t213555, uint32_t(2)); }); });
for (Walk t213557(listed({Value((-27.4)), Value((-34.4))})); t213557.next();) { Value y_88645 = t213557.now();
{
(void)({ const Value t213558 = P14_88634; ({ const Value t213559[] = {({ const Value t213560[] = {x_88643, y_88645, w_88644, Value(6.0), Value(0.8)}; call(G.box7_3833, undefined, t213560, uint32_t(5)); }), TX(1424)}; invoke(t213558, NM(181), SITE(135111), t213559, uint32_t(2)); }); });
{ double k_88646 = 0.0;
for (; (k_88646 < 4.0); (k_88646 = (k_88646 + 1.0))) {
(void)({ const Value t213562 = P14_88634; ({ const Value t213563[] = {glue({TX(1643), Value(((num(x_88643) - (num(w_88644) / 2.0)) + 0.6)), TX(1), Value(({ double t213564 = (num(y_88645) - 2.0); (t213564 + (k_88646 * 1.3)); })), TX(2502), Value((num(add(x_88643, Value((num(w_88644) / 2.0)))) - 0.6)), TX(1), Value(({ double t213565 = (num(y_88645) - 2.0); (t213565 + (k_88646 * 1.3)); }))}), Value(0.4), TX(2532), Value(0.8)}; invoke(t213562, NM(183), SITE(135112), t213563, uint32_t(4)); }); });
} }
}
}
}
}
Value G16_88638 = TX(12447);
(void)({ const Value t213566 = P14_88634; ({ const Value t213567[] = {G16_88638, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t213566, NM(236), SITE(135113), t213567, uint32_t(4)); }); });
(void)({ const Value t213568 = P14_88634; ({ const Value t213569[] = {G16_88638, Value(0.45), TX(1424), Value(0.85)}; invoke(t213568, NM(183), SITE(135114), t213569, uint32_t(4)); }); });
(void)({ const Value t213570 = P14_88634; ({ const Value t213571[] = {TX(12448), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t213570, NM(183), SITE(135115), t213571, uint32_t(4)); }); });
(void)({ const Value t213572[] = {P14_88634, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3838, undefined, t213572, uint32_t(5)); });
return undefined;
}
// top 129759
Value w15140(const Call& c) { (void)c;     Value P14_89109 = c[0]; 
return (truthy(get(get(P14_89109, NM(112), SITE(136456)), NM(1056), SITE(136457))) ? TX(2562) : TX(1446));
}
// gap2 130407
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89308 = c[0]; Value L3_89309 = c[1]; Value X_89310 = c[2]; Value t218513 = c[3]; if (t218513.undef()) t218513 = Value(object()); const Value t218514 = t218513; needObject(t218514); Value t218515 = get(t218514, NM(3241), SITE(136883)); if (t218515.undef()) t218515 = Value(0.8); Value f0_89311 = t218515; Value t218516 = get(t218514, NM(3242), SITE(136884)); if (t218516.undef()) t218516 = Value(0.74); Value f1_89312 = t218516; Value t218517 = get(t218514, NM(216), SITE(136885)); if (t218517.undef()) t218517 = Value(10.0); Value e_89313 = t218517; Value t218518 = get(t218514, NM(126), SITE(136886)); if (t218518.undef()) t218518 = Value(14.0); Value r_89314 = t218518; Value t218519 = get(t218514, NM(1798), SITE(136887)); if (t218519.undef()) t218519 = Value(4.0); Value bow4_89315 = t218519; Value t218520 = get(t218514, NM(8), SITE(136888)); if (t218520.undef()) t218520 = Value(0.0); Value y_89316 = t218520; Value t218521 = get(t218514, NM(4), SITE(136889)); if (t218521.undef()) t218521 = Value(0.7); Value w_89317 = t218521; Value t218522 = get(t218514, NM(95), SITE(136890)); if (t218522.undef()) t218522 = Value(0.85); Value a2_89318 = t218522; 
double y12_89319 = (num(L3_89309) - num(e_89313)); double x02_89320 = (num(({ const Value t218523[] = {add(y_89316, Value(2.0))}; call(X_89310, undefined, t218523, uint32_t(1)); })) * num(f0_89311)); double x12_89321 = (num(({ const Value t218524[] = {Value((y12_89319 - num(r_89314)))}; call(X_89310, undefined, t218524, uint32_t(1)); })) * num(f1_89312));
(void)({ const Value t218525 = P14_89308; ({ const Value t218526[] = {glue({TX(1643), ({ const Value t218527[] = {Value(x02_89320)}; call(G.N5_3949, undefined, t218527, uint32_t(1)); }), TX(1), y_89316, TX(2526), ({ const Value t218528[] = {Value(x02_89320)}; call(G.N5_3949, undefined, t218528, uint32_t(1)); }), TX(1), ({ const Value t218529[] = {add(y_89316, Value(((y12_89319 - num(y_89316)) * 0.4)))}; call(G.N5_3949, undefined, t218529, uint32_t(1)); }), TX(197), ({ const Value t218530[] = {Value((x12_89321 * 1.01))}; call(G.N5_3949, undefined, t218530, uint32_t(1)); }), TX(1), ({ const Value t218531[] = {Value((y12_89319 - (num(r_89314) * 2.4)))}; call(G.N5_3949, undefined, t218531, uint32_t(1)); }), TX(197), ({ const Value t218532[] = {Value(x12_89321)}; call(G.N5_3949, undefined, t218532, uint32_t(1)); }), TX(1), ({ const Value t218533[] = {Value((y12_89319 - num(r_89314)))}; call(G.N5_3949, undefined, t218533, uint32_t(1)); }), TX(8817), ({ const Value t218534[] = {Value((x12_89321 * 0.985))}; call(G.N5_3949, undefined, t218534, uint32_t(1)); }), TX(1), ({ const Value t218535[] = {Value((y12_89319 - 1.0))}; call(G.N5_3949, undefined, t218535, uint32_t(1)); }), TX(197), ({ const Value t218536[] = {Value((x12_89321 - num(r_89314)))}; call(G.N5_3949, undefined, t218536, uint32_t(1)); }), TX(1), ({ const Value t218537[] = {Value(y12_89319)}; call(G.N5_3949, undefined, t218537, uint32_t(1)); }), TX(8817), ({ const Value t218538[] = {Value((x12_89321 * 0.4))}; call(G.N5_3949, undefined, t218538, uint32_t(1)); }), TX(1), ({ const Value t218539[] = {add(Value(y12_89319), bow4_89315)}; call(G.N5_3949, undefined, t218539, uint32_t(1)); }), TX(2557), ({ const Value t218540[] = {add(Value(y12_89319), bow4_89315)}; call(G.N5_3949, undefined, t218540, uint32_t(1)); })}), w_89317, TX(1424), a2_89318}; invoke(t218525, NM(1804), SITE(136891), t218526, uint32_t(4)); }); });
if (truthy(get(get(P14_89308, NM(112), SITE(136892)), NM(381), SITE(136893)))) {
{
double b_89322 = (num(w_89317) * 0.75);
(void)({ const Value t218541 = P14_89308; ({ const Value t218542[] = {glue({TX(1643), ({ const Value t218543[] = {Value((x02_89320 - b_89322))}; call(G.N5_3949, undefined, t218543, uint32_t(1)); }), TX(1), y_89316, TX(2526), ({ const Value t218544[] = {Value((x02_89320 - b_89322))}; call(G.N5_3949, undefined, t218544, uint32_t(1)); }), TX(1), ({ const Value t218545[] = {add(y_89316, Value(((y12_89319 - num(y_89316)) * 0.4)))}; call(G.N5_3949, undefined, t218545, uint32_t(1)); }), TX(197), ({ const Value t218546[] = {Value(((x12_89321 * 1.01) - b_89322))}; call(G.N5_3949, undefined, t218546, uint32_t(1)); }), TX(1), ({ const Value t218547[] = {Value((y12_89319 - (num(r_89314) * 2.4)))}; call(G.N5_3949, undefined, t218547, uint32_t(1)); }), TX(197), ({ const Value t218548[] = {Value((x12_89321 - b_89322))}; call(G.N5_3949, undefined, t218548, uint32_t(1)); }), TX(1), ({ const Value t218549[] = {Value((y12_89319 - num(r_89314)))}; call(G.N5_3949, undefined, t218549, uint32_t(1)); }), TX(8817), ({ const Value t218550[] = {Value(((x12_89321 * 0.985) - b_89322))}; call(G.N5_3949, undefined, t218550, uint32_t(1)); }), TX(1), ({ const Value t218551[] = {Value(((y12_89319 - 1.0) - b_89322))}; call(G.N5_3949, undefined, t218551, uint32_t(1)); }), TX(197), ({ const Value t218552[] = {Value((x12_89321 - num(r_89314)))}; call(G.N5_3949, undefined, t218552, uint32_t(1)); }), TX(1), ({ const Value t218553[] = {Value((y12_89319 - b_89322))}; call(G.N5_3949, undefined, t218553, uint32_t(1)); }), TX(8817), ({ const Value t218554[] = {Value((x12_89321 * 0.4))}; call(G.N5_3949, undefined, t218554, uint32_t(1)); }), TX(1), ({ const Value t218555[] = {Value((num(add(Value(y12_89319), bow4_89315)) - b_89322))}; call(G.N5_3949, undefined, t218555, uint32_t(1)); }), TX(2557), ({ const Value t218556[] = {Value((num(add(Value(y12_89319), bow4_89315)) - b_89322))}; call(G.N5_3949, undefined, t218556, uint32_t(1)); })}), Value(0.3), TX(1575), Value((truthy(({ const Value t218557[] = {P14_89308}; call(G.pale_3954, undefined, t218557, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t218541, NM(1804), SITE(136894), t218542, uint32_t(4)); }); });
}
}
return listed({Value(x12_89321), Value(y12_89319)});
}
// draw 130848
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89656 = c[0]; Value L3_89657 = c[1]; Value X_89658 = c[2]; 
Value q2_89659 = ({ const Value t219300[] = {Value((num(L3_89657) * 0.5))}; call(X_89658, undefined, t219300, uint32_t(1)); }); Value T4_89660 = get(get(P14_89656, NM(112), SITE(137023)), NM(1056), SITE(137024));
(void)({ const Value t219301 = P14_89656; ({ const Value t219302[] = {glue({TX(1643), ({ const Value t219303[] = {Value(((-num(q2_89659)) * 0.62))}; call(G.N5_3949, undefined, t219303, uint32_t(1)); }), TX(1), ({ const Value t219304[] = {Value((num(L3_89657) * 0.1))}; call(G.N5_3949, undefined, t219304, uint32_t(1)); }), TX(8817), ({ const Value t219305[] = {Value(((-num(q2_89659)) * 0.58))}; call(G.N5_3949, undefined, t219305, uint32_t(1)); }), TX(1), ({ const Value t219306[] = {Value((num(L3_89657) * 0.62))}; call(G.N5_3949, undefined, t219306, uint32_t(1)); }), TX(197), ({ const Value t219307[] = {Value(((-num(q2_89659)) * 0.52))}; call(G.N5_3949, undefined, t219307, uint32_t(1)); }), TX(1), ({ const Value t219308[] = {Value((num(L3_89657) * 0.9))}; call(G.N5_3949, undefined, t219308, uint32_t(1)); }), TX(13371), ({ const Value t219309[] = {Value((num(q2_89659) * 0.62))}; call(G.N5_3949, undefined, t219309, uint32_t(1)); }), TX(1), ({ const Value t219310[] = {Value((num(L3_89657) * 0.1))}; call(G.N5_3949, undefined, t219310, uint32_t(1)); }), TX(8817), ({ const Value t219311[] = {Value((num(q2_89659) * 0.58))}; call(G.N5_3949, undefined, t219311, uint32_t(1)); }), TX(1), ({ const Value t219312[] = {Value((num(L3_89657) * 0.62))}; call(G.N5_3949, undefined, t219312, uint32_t(1)); }), TX(197), ({ const Value t219313[] = {Value((num(q2_89659) * 0.52))}; call(G.N5_3949, undefined, t219313, uint32_t(1)); }), TX(1), ({ const Value t219314[] = {Value((num(L3_89657) * 0.9))}; call(G.N5_3949, undefined, t219314, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219301, NM(183), SITE(137025), t219302, uint32_t(4)); }); });
for (Walk t219315(listed({Value((-1.0)), Value(1.0)})); t219315.next();) { Value s2_89661 = t219315.now();
(void)({ const Value t219316 = P14_89656; ({ const Value t219317[] = {({ const Value t219318[] = {Value((less(s2_89661, Value(0.0), 1) ? (num(q2_89659) * 0.62) : ((-num(q2_89659)) * 0.98))), Value(0.0), Value((less(s2_89661, Value(0.0), 1) ? (num(q2_89659) * 0.98) : ((-num(q2_89659)) * 0.62))), Value((num(L3_89657) * 0.84)), Value(8.0)}; call(G.box8_3959, undefined, t219318, uint32_t(5)); }), Value(0.0), Value((num(L3_89657) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219316, NM(236), SITE(137026), t219317, uint32_t(4)); }); });
}
if (truthy(T4_89660)) {
for (Walk t219319(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t219319.next();) { const Value t219320 = listOf(t219319.now()); Value a2_89662 = element(t219320, 0.0); Value c2_89663 = element(t219320, 1.0);
(void)({ const Value t219321 = P14_89656; ({ const Value t219322[] = {glue({TX(1643), ({ const Value t219323[] = {Value((num(q2_89659) * num(a2_89662)))}; call(G.N5_3949, undefined, t219323, uint32_t(1)); }), TX(8818), ({ const Value t219324[] = {Value(((num(q2_89659) * num(a2_89662)) * 0.95))}; call(G.N5_3949, undefined, t219324, uint32_t(1)); }), TX(1), ({ const Value t219325[] = {Value((num(L3_89657) * 0.9))}; call(G.N5_3949, undefined, t219325, uint32_t(1)); })}), Value(1.4), c2_89663, Value(1.0)}; invoke(t219321, NM(1804), SITE(137027), t219322, uint32_t(4)); }); });
}
}
(void)({ const Value t219326 = P14_89656; ({ const Value t219327[] = {glue({TX(1643), ({ const Value t219328[] = {Value((num(q2_89659) * 0.66))}; call(G.N5_3949, undefined, t219328, uint32_t(1)); }), TX(1), ({ const Value t219329[] = {Value((num(L3_89657) * 0.86))}; call(G.N5_3949, undefined, t219329, uint32_t(1)); }), TX(2502), ({ const Value t219330[] = {Value((num(q2_89659) * 0.94))}; call(G.N5_3949, undefined, t219330, uint32_t(1)); }), TX(1), ({ const Value t219331[] = {Value((num(L3_89657) * 0.84))}; call(G.N5_3949, undefined, t219331, uint32_t(1)); })}), Value((truthy(get(get(P14_89656, NM(112), SITE(137028)), NM(381), SITE(137029))) ? 2.4 : 0.8)), TX(1424), Value(0.8)}; invoke(t219326, NM(1804), SITE(137030), t219327, uint32_t(4)); }); });
for (Walk t219332(listed({Value(0.26), Value(0.56)})); t219332.next();) { Value x_89664 = t219332.now();
(void)({ const Value t219333 = P14_89656; ({ const Value t219334[] = {({ const Value t219335[] = {Value(((num(q2_89659) * num(x_89664)) - 1.4)), Value(((num(L3_89657) * 0.8) - 1.4)), Value(((num(q2_89659) * num(x_89664)) + 1.4)), Value(((num(L3_89657) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3959, undefined, t219335, uint32_t(5)); }), TX(1423)}; invoke(t219333, NM(96), SITE(137031), t219334, uint32_t(2)); }); });
}
return undefined;
}
// function 132231
Value w15427(const Call& c) { (void)c;     Value e_90440 = c[0]; 
return Value(equal(({ Value t220988; t220988 = ({ const Value t220990 = ({ const Value t220989 = e_90440; if (t220989.none()) goto L220987; get(t220989, NM(235), SITE(138390)); }); if (t220990.none()) goto L220987; get(t220990, NM(56), SITE(138391)); }); L220987: t220988; }), TX(8500)));
}
// draw 133398
Value w15515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91111 = c[0]; Value K_91112 = c[1]; Value L3_91113 = c[2]; const Value t222785 = c[3]; needObject(t222785); Value E2_91114 = get(t222785, NM(426), SITE(140001)); Value V3_91115 = get(t222785, NM(2205), SITE(140002)); Value wind_91116 = get(t222785, NM(273), SITE(140003)); Value dt_91117 = get(t222785, NM(2414), SITE(140004)); Value px3_91118 = get(t222785, NM(1818), SITE(140005)); Value fw_91119 = get(t222785, NM(1669), SITE(140006)); Value y02_91120 = get(t222785, NM(224), SITE(140007)); Value grade_91121 = get(t222785, NM(391), SITE(140008)); 
Value h4_91122 = get(K_91112, NM(120), SITE(140009)); Value gl_91123 = get(self, NM(312), SITE(140010)); Value l_91124 = Value(array()); double r_91125 = ({ Value t222786 = get(h4_91122, NM(103), SITE(140011)); (num(t222786) * (1.0 - num(get(h4_91122, NM(889), SITE(140012))))); }); double q2_91126 = ({ Value t222787 = get(h4_91122, NM(103), SITE(140013)); (num(t222787) * num(get(h4_91122, NM(889), SITE(140014)))); }); Value WHITE32_91127 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_91128 = ({ const Value t222788 = K_91112; ({ const Value t222789[] = {get(L3_91113, NM(274), SITE(140015)), WHITE32_91127, Value((0.08 + (0.27 * num(get(L3_91113, NM(263), SITE(140016))))))}; invoke(t222788, NM(234), SITE(140017), t222789, uint32_t(3)); }); }); double day17_91129 = (0.35 + (0.65 * num(get(L3_91113, NM(263), SITE(140018)))));
if (truthy(({ const Value t222790 = get(K_91112, NM(124), SITE(140019)); truthy(t222790) ? t222790 : get(h4_91122, NM(249), SITE(140020)); }))) {
return Value(0.0);
}
(void)({ const Value t222793 = ({ const Value t222791[] = {({ Value t222792 = get(self, NM(895), SITE(140021)); add(t222792, Value(((less(dt_91117, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_91117)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_220, undefined, t222791, uint32_t(3)); }); set(self, NM(895), t222793, SITE(140022)); t222793; });
if ((r_91125 > 0.015)) {
{
Value c2_91136 = ({ const Value t222794 = K_91112; ({ const Value t222795[] = {sky2_91128, WHITE32_91127, Value((0.05 + (0.25 * num(get(L3_91113, NM(263), SITE(140023))))))}; invoke(t222794, NM(234), SITE(140024), t222795, uint32_t(3)); }); });
(void)({ const Value t222796 = l_91124; ({ const Value t222797[] = {listed({TX(13424), Value((0.12 + (0.7 * r_91125))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_91136, Value(0.62)}), listed({TX(13425), Value((0.15 + (0.85 * r_91125))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_91136, Value(0.5)}), listed({TX(13426), Value((0.1 + (0.7 * r_91125))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_91136, Value(0.34)})}; invoke(t222796, NM(2), SITE(140025), t222797, uint32_t(3)); }); });
}
}
if ((q2_91126 > 0.02)) {
{
Value c2_91137 = ({ const Value t222802 = ({ const Value t222798 = K_91112; ({ const Value t222799[] = {({ const Value t222800 = K_91112; ({ const Value t222801[] = {get(L3_91113, NM(274), SITE(140026)), WHITE32_91127, Value((0.12 + (0.43 * num(get(L3_91113, NM(263), SITE(140027))))))}; invoke(t222800, NM(234), SITE(140028), t222801, uint32_t(3)); }); }), WHITE32_91127, Value((0.08 + (0.67 * num(get(L3_91113, NM(263), SITE(140029))))))}; invoke(t222798, NM(234), SITE(140030), t222799, uint32_t(3)); }); }); ({ const Value t222803[] = {Value(function(w15516, "", 1, {Value(day17_91129)}, 2))}; invoke(t222802, NM(16), SITE(140031), t222803, uint32_t(1)); }); }); Value st4_91138 = ({ const Value t222804 = get(h4_91122, NM(1181), SITE(140032)); truthy(t222804) ? t222804 : Value(0.0); }); double f3_91139 = (1.15 + (1.1 * num(st4_91138)));
(void)({ const Value t222805 = l_91124; ({ const Value t222806[] = {listed({TX(13427), Value((0.08 + (0.5 * q2_91126))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_91139), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_91137, Value(0.92), Value(0.5)}), listed({TX(13428), Value((0.2 + (0.8 * q2_91126))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_91139 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_91137, Value(0.9), Value(0.4)}), listed({TX(13429), Value((0.2 + (0.8 * q2_91126))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_91139 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_91137, Value(0.75), Value(0.3)})}; invoke(t222805, NM(2), SITE(140033), t222806, uint32_t(3)); }); });
}
}
if (less(get(h4_91122, NM(1255), SITE(140034)), Value(0.03), 1)) {
{
Value c2_91141 = ({ const Value t222809 = ({ const Value t222807 = K_91112; ({ const Value t222808[] = {get(L3_91113, NM(48), SITE(140035)), WHITE32_91127, Value(0.75)}; invoke(t222807, NM(234), SITE(140036), t222808, uint32_t(3)); }); }); ({ const Value t222810[] = {Value(function(w15517, "", 1, {Value(day17_91129)}, 2))}; invoke(t222809, NM(16), SITE(140037), t222810, uint32_t(1)); }); });
(void)({ const Value t222811 = l_91124; ({ const Value t222812[] = {listed({TX(13430), Value((0.05 + (0.16 * num(get(h4_91122, NM(1255), SITE(140038)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_91141, Value(0.95)}), listed({TX(13431), Value((0.1 + (0.4 * num(get(h4_91122, NM(1255), SITE(140039)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_91141, Value(0.85)})}; invoke(t222811, NM(2), SITE(140040), t222812, uint32_t(2)); }); });
}
}
if (less(get(h4_91122, NM(189), SITE(140041)), Value(0.06), 1)) {
{
Value c2_91143 = ({ const Value t222813 = L3_91113; ({ const Value t222814[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t222813, NM(267), SITE(140042), t222814, uint32_t(1)); }); });
(void)({ const Value t222815 = l_91124; ({ const Value t222816[] = {listed({TX(13432), Value((0.1 + (0.5 * num(get(h4_91122, NM(189), SITE(140043)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_91143, Value(0.55), Value(0.5)}), listed({TX(13433), Value((0.2 + (0.7 * num(get(h4_91122, NM(189), SITE(140044)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_91143, Value(0.4), Value(0.6)})}; invoke(t222815, NM(2), SITE(140045), t222816, uint32_t(2)); }); });
}
}
Value blow3_91130 = ({ const Value t222817[] = {Value(({ Value t222818 = element(wind_91116, 0.0); Jhypot(num(t222818), num(element(wind_91116, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_223, undefined, t222817, uint32_t(3)); }); Value R3_91131 = ({ Value t222820; t222820 = ({ const Value t222821 = get(K_91112, NM(372), SITE(140046)); if (t222821.none()) goto L222819; element(t222821, get(h4_91122, NM(376), SITE(140047))); }); L222819: t222820; }); double green4_91132 = (truthy(({ const Value t222829 = ({ Value t222824; t222824 = ({ const Value t222825 = R3_91131; if (t222825.none()) goto L222823; get(t222825, NM(478), SITE(140050)); }); L222823: t222824; }); truthy(t222829) ? t222829 : ({ Value t222827; t222827 = ({ const Value t222828 = R3_91131; if (t222828.none()) goto L222826; get(t222828, NM(1408), SITE(140051)); }); L222826: t222827; }); })) ? 0.0 : (less(get(K_91112, NM(280), SITE(140049)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t222822 = get(K_91112, NM(276), SITE(140048)); truthy(t222822) ? t222822 : Value(0.0); })))));
if (((less(blow3_91130, Value(0.03), 1) && (green4_91132 > 0.05)) && !less(get(h4_91122, NM(2906), SITE(140052)), Value(0.4), 1))) {
{
Value C5_91144 = (less(get(K_91112, NM(280), SITE(140053)), Value(0.2), 1) ? G.GOLD4_4077 : G.LEAF5_4076);
(void)({ const Value t222830 = C5_91144; ({ const Value t222831[] = {Value(function(w15518, "", 2, {l_91124, blow3_91130, Value(green4_91132), L3_91113}, 2))}; invoke(t222830, NM(21), SITE(140054), t222831, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_91124, SITE(140055)))) {
return Value(0.0);
}
Value g_91133 = get(gl_91123, NM(236), SITE(140056));
double n3_91134 = 0.0;
(void)({ const Value t222832 = gl_91123; ({ const Value t222833[] = {TX(13388), made(SHAPE(2062), {px3_91118})}; invoke(t222832, NM(599), SITE(140057), t222833, uint32_t(2)); }); });
(void)({ const Value t222834 = g_91133; ({ const Value t222835[] = {Value(false)}; invoke(t222834, NM(1674), SITE(140058), t222835, uint32_t(1)); }); });
for (Walk t222836(l_91124); t222836.next();) { const Value t222837 = listOf(t222836.now()); Value id_91147 = element(t222837, 0.0); Value share6_91148 = element(t222837, 1.0); Value box10_91149 = element(t222837, 2.0); Value fall3_91150 = element(t222837, 3.0); Value take3_91151 = element(t222837, 4.0); Value size2_91152 = element(t222837, 5.0); Value expo_91153 = element(t222837, 6.0); Value col_91154 = element(t222837, 7.0); Value a2_91155 = element(t222837, 8.0); Value t222838 = element(t222837, 9.0); if (t222838.undef()) t222838 = Value(0.0); Value wander2_91156 = t222838; Value t222839 = element(t222837, 10.0); if (t222839.undef()) t222839 = Value(0.0); Value leaf4_91157 = t222839;
{
Value w_91158 = ({ const Value t222841 = get(self, NM(80), SITE(140059)); const Value t222842 = id_91147; Value t222840 = element(t222841, t222842); if (!truthy(t222840)) { t222840 = made(SHAPE(2153), {Value(0.0), Value(0.0), Value(0.0)}); put(t222841, t222842, t222840); } t222840; }); Value v_91159 = listed({Value((num(element(wind_91116, 0.0)) * num(take3_91151))), Value((-num(fall3_91150))), Value((num(element(wind_91116, 2.0)) * num(take3_91151)))});
(void)({ const Value t222845 = ({ const Value t222843[] = {({ Value t222844 = get(w_91158, NM(7), SITE(140060)); add(t222844, Value((num(element(v_91159, 0.0)) * num(dt_91117)))); }), element(box10_91149, 0.0)}; call(G.mod3_4074, undefined, t222843, uint32_t(2)); }); set(w_91158, NM(7), t222845, SITE(140061)); t222845; });
(void)({ const Value t222848 = ({ const Value t222846[] = {({ Value t222847 = get(w_91158, NM(8), SITE(140062)); add(t222847, Value((num(element(v_91159, 1.0)) * num(dt_91117)))); }), element(box10_91149, 1.0)}; call(G.mod3_4074, undefined, t222846, uint32_t(2)); }); set(w_91158, NM(8), t222848, SITE(140063)); t222848; });
(void)({ const Value t222851 = ({ const Value t222849[] = {({ Value t222850 = get(w_91158, NM(108), SITE(140064)); add(t222850, Value((num(element(v_91159, 2.0)) * num(dt_91117)))); }), element(box10_91149, 2.0)}; call(G.mod3_4074, undefined, t222849, uint32_t(2)); }); set(w_91158, NM(108), t222851, SITE(140065)); t222851; });
double m3_91160 = Jround(({ double t222854 = ({ Value t222853 = ({ const Value t222852[] = {share6_91148}; call(G.clamp4_220, undefined, t222852, uint32_t(1)); }); (num(t222853) * G.MOST14_4075); }); (t222854 * num(get(self, NM(895), SITE(140066)))); }));
if ((m3_91160 < 4.0)) {
continue;
}
(void)(n3_91134 = (n3_91134 + m3_91160));
double ahead3_91161 = 0.36; Value C5_91162 = listed({Value((({ Value t222855 = element(fw_91119, 0.0); (num(t222855) * num(element(box10_91149, 0.0))); }) * ahead3_91161)), Value((num(element(box10_91149, 1.0)) * 0.22)), Value((({ Value t222856 = element(fw_91119, 2.0); (num(t222856) * num(element(box10_91149, 2.0))); }) * ahead3_91161))});
(void)({ const Value t222857 = gl_91123; ({ const Value t222858[] = {TX(51), box10_91149}; invoke(t222857, NM(179), SITE(140067), t222858, uint32_t(2)); }); });
(void)({ const Value t222859 = gl_91123; ({ const Value t222860[] = {TX(4889), listed({({ const Value t222861[] = {Value(({ Value t222862 = get(w_91158, NM(7), SITE(140068)); (num(t222862) - num(element(E2_91114, 0.0))); })), element(box10_91149, 0.0)}; call(G.mod3_4074, undefined, t222861, uint32_t(2)); }), ({ const Value t222863[] = {Value(({ Value t222864 = get(w_91158, NM(8), SITE(140069)); (num(t222864) - num(element(E2_91114, 1.0))); })), element(box10_91149, 1.0)}; call(G.mod3_4074, undefined, t222863, uint32_t(2)); }), ({ const Value t222865[] = {Value(({ Value t222866 = get(w_91158, NM(108), SITE(140070)); (num(t222866) - num(element(E2_91114, 2.0))); })), element(box10_91149, 2.0)}; call(G.mod3_4074, undefined, t222865, uint32_t(2)); })})}; invoke(t222859, NM(179), SITE(140071), t222860, uint32_t(2)); }); });
(void)({ const Value t222867 = gl_91123; ({ const Value t222868[] = {TX(1421), C5_91162}; invoke(t222867, NM(179), SITE(140072), t222868, uint32_t(2)); }); });
(void)({ const Value t222869 = gl_91123; ({ const Value t222870[] = {TX(13434), listed({Value((({ Value t222871 = element(v_91159, 0.0); (num(t222871) - num(element(V3_91115, 0.0))); }) * num(expo_91153))), Value((({ Value t222872 = element(v_91159, 1.0); (num(t222872) - num(element(V3_91115, 1.0))); }) * num(expo_91153))), Value((({ Value t222873 = element(v_91159, 2.0); (num(t222873) - num(element(V3_91115, 2.0))); }) * num(expo_91153)))})}; invoke(t222869, NM(179), SITE(140073), t222870, uint32_t(2)); }); });
(void)({ const Value t222874 = gl_91123; ({ const Value t222875[] = {TX(13435), listed({Value((num(element(col_91154, 0.0)) / 255.0)), Value((num(element(col_91154, 1.0)) / 255.0)), Value((num(element(col_91154, 2.0)) / 255.0)), a2_91155})}; invoke(t222874, NM(179), SITE(140074), t222875, uint32_t(2)); }); });
(void)({ const Value t222876 = gl_91123; ({ const Value t222877[] = {TX(13400), listed({size2_91152, wander2_91156, leaf4_91157, Value(0.0)})}; invoke(t222876, NM(179), SITE(140075), t222877, uint32_t(2)); }); });
(void)({ const Value t222878 = gl_91123; ({ const Value t222879[] = {get(self, NM(1732), SITE(140076)), Value(0.0), Value((m3_91160 * 6.0))}; invoke(t222878, NM(307), SITE(140077), t222879, uint32_t(3)); }); });
}
}
Value hit2_91135 = ((r_91125 > 0.05) ? ({ const Value t222880[] = {Value((r_91125 * 1.1))}; call(G.clamp4_220, undefined, t222880, uint32_t(1)); }) : (less(get(h4_91122, NM(1255), SITE(140079)), Value(0.05), 1) ? get(h4_91122, NM(1255), SITE(140078)) : Value(0.0)));
if (truthy(hit2_91135)) {
{
bool hail_91163 = (r_91125 <= 0.05); Value box10_91164 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_91165 = Jround(({ double t222881 = (num(hit2_91135) * 1500.0); (t222881 * num(get(self, NM(895), SITE(140080)))); })); Value c2_91166 = ({ const Value t222882 = K_91112; ({ const Value t222883[] = {sky2_91128, WHITE32_91127, Value((0.03 + (0.45 * num(get(L3_91113, NM(263), SITE(140081))))))}; invoke(t222882, NM(234), SITE(140082), t222883, uint32_t(3)); }); });
(void)({ const Value t222884 = gl_91123; ({ const Value t222885[] = {TX(51), box10_91164}; invoke(t222884, NM(179), SITE(140083), t222885, uint32_t(2)); }); });
(void)({ const Value t222886 = gl_91123; ({ const Value t222887[] = {TX(4889), listed({({ const Value t222888[] = {Value((-num(element(E2_91114, 0.0)))), Value(26.0)}; call(G.mod3_4074, undefined, t222888, uint32_t(2)); }), Value(0.0), ({ const Value t222889[] = {Value((-num(element(E2_91114, 2.0)))), Value(26.0)}; call(G.mod3_4074, undefined, t222889, uint32_t(2)); })})}; invoke(t222886, NM(179), SITE(140084), t222887, uint32_t(2)); }); });
(void)({ const Value t222890 = gl_91123; ({ const Value t222891[] = {TX(1421), listed({Value((num(element(fw_91119, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_91119, 2.0)) * 11.0))})}; invoke(t222890, NM(179), SITE(140085), t222891, uint32_t(2)); }); });
(void)({ const Value t222892 = gl_91123; ({ const Value t222893[] = {TX(13434), listed({Value((num(element(fw_91119, 0.0)) * num(grade_91121))), y02_91120, Value((num(element(fw_91119, 2.0)) * num(grade_91121)))})}; invoke(t222892, NM(179), SITE(140086), t222893, uint32_t(2)); }); });
(void)({ const Value t222894 = gl_91123; ({ const Value t222895[] = {TX(13435), listed({Value((num(element(c2_91166, 0.0)) / 255.0)), Value((num(element(c2_91166, 1.0)) / 255.0)), Value((num(element(c2_91166, 2.0)) / 255.0)), Value((hail_91163 ? 0.9 : 0.5))})}; invoke(t222894, NM(179), SITE(140087), t222895, uint32_t(2)); }); });
(void)({ const Value t222896 = gl_91123; ({ const Value t222897[] = {TX(13400), listed({Value((hail_91163 ? 0.012 : 0.03)), Value(0.0), Value((hail_91163 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t222896, NM(179), SITE(140088), t222897, uint32_t(2)); }); });
(void)({ const Value t222898 = gl_91123; ({ const Value t222899[] = {get(self, NM(1732), SITE(140089)), Value(0.0), Value((m3_91165 * 6.0))}; invoke(t222898, NM(307), SITE(140090), t222899, uint32_t(3)); }); });
}
}
(void)({ const Value t222900 = g_91133; ({ const Value t222901[] = {Value(true)}; invoke(t222900, NM(1674), SITE(140091), t222901, uint32_t(1)); }); });
(void)({ G.mix3_221; undefined; });
return Value(n3_91134);
}
// sides 133638
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value x_91261 = c[0]; Value R3_91262 = c[1]; Value X_91263 = c[2]; Value Y_91264 = c[3]; Value F6_91265 = c[4]; 
Value n3_91266 = get(R3_91262, NM(1505), SITE(140202)); double near13_91269 = 2.4;
if (truthy(get(R3_91262, NM(1823), SITE(140203)))) {
{
(void)({ const Value t223080 = ({ const Value t223079[] = {get(R3_91262, NM(1608), SITE(140204)), Value(0.9)}; call(G.css6_4101, undefined, t223079, uint32_t(2)); }); set(x_91261, NM(25), t223080, SITE(140205)); t223080; });
for (Walk t223081(listed({Value((-1.0)), Value(1.0)})); t223081.next();) { Value side7_91273 = t223081.now();
{
(void)({ const Value t223082 = x_91261; invoke(t223082, NM(159), SITE(140206), nullptr, uint32_t(0)); });
{ double i_91274 = 0.0;
for (; ({ double t223084 = i_91274; less(Value(t223084), lengthOf(G.AT2_4081, SITE(140207)), 0); }); (i_91274 = (i_91274 + 1.0))) {
(void)({ const Value t223085 = x_91261; const Value t223086 = element(t223085, (truthy(i_91274) ? TX(102) : TX(103))); ({ const Value t223087[] = {({ const Value t223088[] = {f15538(side7_91273, R3_91262), ({ Value t223089 = G.AT2_4081; element(t223089, i_91274); })}; call(X_91263, undefined, t223088, uint32_t(2)); }), ({ const Value t223090[] = {({ Value t223091 = G.AT2_4081; element(t223091, i_91274); })}; call(Y_91264, undefined, t223090, uint32_t(1)); })}; call(t223086, t223085, t223087, uint32_t(2)); }); });
} }
{ Value i_91275 = lengthOf(G.AT2_4081, SITE(140208));
for (; truthy(({ const double t223093 = num(i_91275); i_91275 = Value((t223093 - 1.0)); t223093; })); ) {
(void)({ const Value t223094 = x_91261; ({ const Value t223095[] = {({ const Value t223096[] = {({ Value t223097 = f15538(side7_91273, R3_91262); add(t223097, Value((num(side7_91273) * 6.4))); }), ({ Value t223098 = G.AT2_4081; element(t223098, i_91275); })}; call(X_91263, undefined, t223096, uint32_t(2)); }), ({ const Value t223099[] = {({ Value t223100 = G.AT2_4081; element(t223100, i_91275); })}; call(Y_91264, undefined, t223099, uint32_t(1)); })}; invoke(t223094, NM(165), SITE(140209), t223095, uint32_t(2)); }); });
} }
(void)({ const Value t223101 = x_91261; invoke(t223101, NM(164), SITE(140210), nullptr, uint32_t(0)); });
(void)({ const Value t223102 = x_91261; invoke(t223102, NM(161), SITE(140211), nullptr, uint32_t(0)); });
}
}

{ double c2_91290 = 0.0;
for (; (c2_91290 < 4.0); (c2_91290 = (c2_91290 + 1.0))) {
{
(void)({ const Value t223106 = ({ const Value t223104[] = {({ Value t223105 = get(R3_91262, NM(1823), SITE(140212)); element(t223105, c2_91290); })}; call(G.css6_4101, undefined, t223104, uint32_t(1)); }); set(x_91261, NM(25), t223106, SITE(140213)); t223106; });
(void)({ const Value t223107 = x_91261; invoke(t223107, NM(159), SITE(140214), nullptr, uint32_t(0)); });
for (Walk t223108(get(n3_91266, NM(86), SITE(140215))); t223108.next();) { Value h4_91291 = t223108.now();
if (({ Value t223109 = element(h4_91291, 4.0); equal(t223109, Value(c2_91290)); })) {
(void)f15539(h4_91291, 0.0, element(h4_91291, 3.0), MISSING, MISSING, near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
}
}
(void)({ const Value t223110 = x_91261; invoke(t223110, NM(161), SITE(140216), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223112 = ({ const Value t223111[] = {get(R3_91262, NM(266), SITE(140217)), Value(0.55)}; call(G.css6_4101, undefined, t223111, uint32_t(2)); }); set(x_91261, NM(25), t223112, SITE(140218)); t223112; });
(void)({ const Value t223113 = x_91261; invoke(t223113, NM(159), SITE(140219), nullptr, uint32_t(0)); });
for (Walk t223114(get(n3_91266, NM(86), SITE(140220))); t223114.next();) { Value h4_91292 = t223114.now();
if ((f15537(element(h4_91292, 1.0), R3_91262) < 45.0)) {
{
(void)f15539(h4_91292, 0.3, Value(2.7), 0.06, 0.94, near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
if ((f15537(element(h4_91292, 1.0), R3_91262) < 28.0)) {
{ double y_91293 = 4.4;
for (; (({ double t223116 = y_91293; (t223116 < (num(element(h4_91292, 3.0)) - 1.6)); }) && (y_91293 < 17.0)); (void)(y_91293 = (y_91293 + 3.1))) {
(void)({ double t223117 = y_91293; f15539(h4_91292, t223117, Value((y_91293 + 1.5)), 0.1, 0.9, near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262); });
} }
}
}
}
}
(void)({ const Value t223118 = x_91261; invoke(t223118, NM(161), SITE(140221), nullptr, uint32_t(0)); });
if (less(get(R3_91262, NM(203), SITE(140222)), Value(0.12), 1)) {
{
(void)({ const Value t223120 = ({ const Value t223119[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R3_91262, NM(203), SITE(140223)))))}; call(G.css6_4101, undefined, t223119, uint32_t(2)); }); set(x_91261, NM(25), t223120, SITE(140224)); t223120; });
(void)({ const Value t223121 = x_91261; invoke(t223121, NM(159), SITE(140225), nullptr, uint32_t(0)); });
for (Walk t223122(get(n3_91266, NM(86), SITE(140226))); t223122.next();) { Value h4_91294 = t223122.now();
if ((f15537(element(h4_91294, 1.0), R3_91262) < 60.0)) {
{
double k_91295 = Jmod((num(element(h4_91294, 3.0)) * 7.3), 1.0);
(void)f15539(h4_91294, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_91295)), near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
if (less(element(h4_91294, 3.0), Value(5.0), 1)) {
(void)f15539(h4_91294, 4.5, Value(5.8), (0.15 + (0.4 * k_91295)), (0.3 + (0.4 * k_91295)), near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
}
if (less(element(h4_91294, 3.0), Value(9.0), 1)) {
(void)f15539(h4_91294, 7.6, Value(8.9), (0.6 - (0.4 * k_91295)), (0.74 - (0.4 * k_91295)), near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
}
}
}
}
(void)({ const Value t223123 = x_91261; invoke(t223123, NM(161), SITE(140227), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R3_91262, NM(71), SITE(140228)))) {
{
(void)({ const Value t223125 = ({ const Value t223124[] = {get(R3_91262, NM(71), SITE(140229))}; call(G.css6_4101, undefined, t223124, uint32_t(1)); }); set(x_91261, NM(25), t223125, SITE(140230)); t223125; });
(void)({ const Value t223126 = x_91261; invoke(t223126, NM(159), SITE(140231), nullptr, uint32_t(0)); });
for (Walk t223127(get(n3_91266, NM(219), SITE(140232))); t223127.next();) { const Value t223128 = listOf(t223127.now()); Value v_91296 = element(t223128, 0.0); Value side7_91297 = element(t223128, 1.0); Value o_91298 = element(t223128, 2.0); Value H6_91299 = element(t223128, 3.0);
{
double d_91300 = f15537(v_91296, R3_91262);
if ((d_91300 < near13_91269)) {
continue;
}
double k_91301 = (num(F6_91265) / d_91300); Value cx_91302 = ({ const Value t223129[] = {({ Value t223130 = f15538(side7_91297, R3_91262); add(t223130, Value((num(side7_91297) * num(o_91298)))); }), Value(d_91300)}; call(X_91263, undefined, t223129, uint32_t(2)); }); Value y_91303 = ({ const Value t223131[] = {Value(d_91300)}; call(Y_91264, undefined, t223131, uint32_t(1)); }); double W8_91304 = ((num(H6_91299) * (truthy(get(n3_91266, NM(3313), SITE(140233))) ? 0.24 : 0.36)) * k_91301);
if (truthy(get(n3_91266, NM(3313), SITE(140234)))) {
{
(void)({ const Value t223132 = x_91261; ({ const Value t223133[] = {Value((num(cx_91302) - W8_91304)), add(y_91303, Value(((num(H6_91299) * 0.1) * k_91301)))}; invoke(t223132, NM(166), SITE(140235), t223133, uint32_t(2)); }); });
(void)({ const Value t223134 = x_91261; ({ const Value t223135[] = {cx_91302, add(y_91303, Value((num(H6_91299) * k_91301)))}; invoke(t223134, NM(165), SITE(140236), t223135, uint32_t(2)); }); });
(void)({ const Value t223136 = x_91261; ({ const Value t223137[] = {add(cx_91302, Value(W8_91304)), add(y_91303, Value(((num(H6_91299) * 0.1) * k_91301)))}; invoke(t223136, NM(165), SITE(140237), t223137, uint32_t(2)); }); });
(void)({ const Value t223138 = x_91261; invoke(t223138, NM(164), SITE(140238), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t223139 = x_91261; ({ const Value t223140[] = {Value((num(cx_91302) - (W8_91304 * 0.14))), y_91303}; invoke(t223139, NM(166), SITE(140239), t223140, uint32_t(2)); }); });
(void)({ const Value t223141 = x_91261; ({ const Value t223142[] = {Value((num(cx_91302) - W8_91304)), add(y_91303, Value(((num(H6_91299) * 0.5) * k_91301)))}; invoke(t223141, NM(165), SITE(140240), t223142, uint32_t(2)); }); });
(void)({ const Value t223143 = x_91261; ({ const Value t223144[] = {Value((num(cx_91302) - (W8_91304 * 0.5))), add(y_91303, Value(((num(H6_91299) * 0.94) * k_91301)))}; invoke(t223143, NM(165), SITE(140241), t223144, uint32_t(2)); }); });
(void)({ const Value t223145 = x_91261; ({ const Value t223146[] = {add(cx_91302, Value((W8_91304 * 0.5))), add(y_91303, Value((num(H6_91299) * k_91301)))}; invoke(t223145, NM(165), SITE(140242), t223146, uint32_t(2)); }); });
(void)({ const Value t223147 = x_91261; ({ const Value t223148[] = {add(cx_91302, Value(W8_91304)), add(y_91303, Value(((num(H6_91299) * 0.55) * k_91301)))}; invoke(t223147, NM(165), SITE(140243), t223148, uint32_t(2)); }); });
(void)({ const Value t223149 = x_91261; ({ const Value t223150[] = {add(cx_91302, Value((W8_91304 * 0.14))), y_91303}; invoke(t223149, NM(165), SITE(140244), t223150, uint32_t(2)); }); });
(void)({ const Value t223151 = x_91261; invoke(t223151, NM(164), SITE(140245), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t223152 = x_91261; invoke(t223152, NM(161), SITE(140246), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t223153 = less(get(R3_91262, NM(203), SITE(140247)), Value(0.12), 1); !t223153 ? Value(t223153) : lengthOf(get(n3_91266, NM(258), SITE(140248)), SITE(140249)); }))) {
for (Walk t223154(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t223154.next();) { const Value t223155 = listOf(t223154.now()); Value r_91305 = element(t223155, 0.0); Value a2_91306 = element(t223155, 1.0);
{
(void)({ const Value t223157 = ({ const Value t223156[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_91306) * Jmin(1.0, (num(get(R3_91262, NM(203), SITE(140250))) * 1.4))))}; call(G.css6_4101, undefined, t223156, uint32_t(2)); }); set(x_91261, NM(25), t223157, SITE(140251)); t223157; });
(void)({ const Value t223158 = x_91261; invoke(t223158, NM(159), SITE(140252), nullptr, uint32_t(0)); });
for (Walk t223159(get(n3_91266, NM(258), SITE(140253))); t223159.next();) { Value v_91307 = t223159.now();
{
double d_91308 = f15537(v_91307, R3_91262);
if (((d_91308 < near13_91269) || (less(r_91305, Value(0.3), 1) && (d_91308 > 70.0)))) {
continue;
}
for (Walk t223160(listed({Value((-1.0)), Value(1.0)})); t223160.next();) { Value side7_91309 = t223160.now();
{
Value cx_91310 = ({ const Value t223161[] = {({ Value t223162 = f15538(side7_91309, R3_91262); add(t223162, Value((num(side7_91309) * 1.2))); }), Value(d_91308)}; call(X_91263, undefined, t223161, uint32_t(2)); }); Value y_91311 = ({ Value t223164 = ({ const Value t223163[] = {Value(d_91308)}; call(Y_91264, undefined, t223163, uint32_t(1)); }); add(t223164, Value(((8.0 * num(F6_91265)) / d_91308))); }); double q2_91312 = Jmax(0.07, ((num(r_91305) * num(F6_91265)) / d_91308));
(void)({ const Value t223165 = x_91261; ({ const Value t223166[] = {add(cx_91310, Value(q2_91312)), y_91311}; invoke(t223165, NM(166), SITE(140254), t223166, uint32_t(2)); }); });
(void)({ const Value t223167 = x_91261; ({ const Value t223168[] = {cx_91310, y_91311, Value(q2_91312), Value(0.0), Value(7.0)}; invoke(t223167, NM(175), SITE(140255), t223168, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t223169 = x_91261; invoke(t223169, NM(161), SITE(140256), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 133915
Value w15546(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK10_4104, G.FAR12_4105});
}
// foot5 136687
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92509 = c[0]; Value i_92510 = c[1]; Value C5_92511 = c[2]; 
Value w_92512 = get(C5_92511, NM(539), SITE(143106)); Value y_92513 = ({ const Value t227390 = G.Cab_4169; ({ const Value t227391[] = {i_92510}; invoke(t227390, NM(3384), SITE(143107), t227391, uint32_t(1)); }); });
if (!equal(i_92510, Value(5.0))) {
{
Value d_92514 = glue({TX(1643), Value((num(get(w_92512, NM(7), SITE(143108))) - 4.2)), TX(1), y_92513, TX(2502), add(get(w_92512, NM(7), SITE(143109)), Value(4.2)), TX(1), y_92513, TX(2502), add(get(w_92512, NM(7), SITE(143110)), Value(5.4)), TX(13708), Value((num(get(w_92512, NM(7), SITE(143111))) - 5.4)), TX(13709)});
(void)({ const Value t227392 = P14_92509; ({ const Value t227393[] = {d_92514, Value((num(get(w_92512, NM(7), SITE(143112))) - 5.0)), add(get(w_92512, NM(7), SITE(143113)), Value(5.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t227392, NM(1803), SITE(143114), t227393, uint32_t(4)); }); });
}
}
(void)({ const Value t227394 = P14_92509; ({ const Value t227395[] = {TX(13710), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.22), TX(1424), Value(0.3)}), listed({Value(0.44), TX(1424), Value(0.93)}), listed({Value(0.6), TX(1424), Value(1.0)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t227394, NM(236), SITE(143115), t227395, uint32_t(4)); }); });
return undefined;
}
// lowest 136798
Value w15819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92564 = c[0]; Value box10_92565 = c[1]; Value k_92566 = c[2]; Value q2_92567 = c[3]; 
Value D9_92568 = ({ const Value t227522[] = {i_92564, get(element(G.ENDS_3968, i_92564), NM(1450), SITE(143217))}; call(G.chief_192, undefined, t227522, uint32_t(2)); }); Value f3_92569 = ({ const Value t227523 = get(q2_92567, NM(423), SITE(143218)); truthy(t227523) ? t227523 : Value(function(w15820, "", 0, {}, 2)); }); Value m3_92570 = ({ const Value t227524[] = {i_92564, box10_92565, k_92566}; call(G.aside4_4154, undefined, t227524, uint32_t(3)); });
double y_92571 = (-INFINITY);
for (Walk t227525(({ Arr* t227527 = array(2); t227527->push(listed({get(D9_92568, NM(7), SITE(143219)), get(D9_92568, NM(8), SITE(143220)), get(D9_92568, NM(126), SITE(143221))})); spread(t227527, ({ const Value t227528[] = {i_92564}; call(G.large_183, undefined, t227528, uint32_t(1)); })); Value{t227527}; })); t227525.next();) { const Value t227526 = listOf(t227525.now()); Value cx_92572 = element(t227526, 0.0); Value cy_92573 = element(t227526, 1.0); Value r_92574 = element(t227526, 2.0);
(void)(y_92571 = ({ double t227534 = y_92571; Jmax(t227534, ({ double t227533 = ((num(r_92574) - num(cy_92573)) * num(k_92566)); (t227533 - ({ Value t227532 = get(box10_92565, NM(182), SITE(143222)); (num(t227532) * num(({ const Value t227529[] = {Value((0.5 + ({ double t227530 = (((num(cx_92572) - num(r_92574)) - num(m3_92570)) * num(k_92566)); (t227530 / num(get(box10_92565, NM(4), SITE(143223)))); }))), Value((0.5 + ({ double t227531 = ((num(add(cx_92572, r_92574)) - num(m3_92570)) * num(k_92566)); (t227531 / num(get(box10_92565, NM(4), SITE(143224)))); })))}; call(f3_92569, undefined, t227529, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_92567, NM(1133), SITE(143225)))) {
for (Walk t227535(({ const Value t227537[] = {i_92564, get(element(G.ENDS_3968, i_92564), NM(1450), SITE(143226))}; call(G.small_187, undefined, t227537, uint32_t(2)); })); t227535.next();) { const Value t227536 = listOf(t227535.now()); Value a2_92575 = element(t227536, 0.0); Value b_92576 = element(t227536, 1.0); Value low9_92577 = element(t227536, 2.0);
(void)(y_92571 = ({ double t227543 = y_92571; Jmax(t227543, ({ double t227542 = ((-num(low9_92577)) * num(k_92566)); (t227542 - ({ Value t227541 = get(box10_92565, NM(182), SITE(143227)); (num(t227541) * num(({ const Value t227538[] = {Value((0.5 + ({ double t227539 = ((num(a2_92575) - num(m3_92570)) * num(k_92566)); (t227539 / num(get(box10_92565, NM(4), SITE(143228)))); }))), Value((0.5 + ({ double t227540 = ((num(b_92576) - num(m3_92570)) * num(k_92566)); (t227540 / num(get(box10_92565, NM(4), SITE(143229)))); })))}; call(f3_92569, undefined, t227538, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_92571);
}
// constructor 137853
Value w15922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_93017 = c[0]; Value x_93018 = c[1]; Value layer_93019 = c[2]; 
(void)({ const Value t228611 = ({ const Value t228610 = element(G.LOOKS3_4245, what_93017); set(self, NM(88), t228610, SITE(144011)); t228610; }); set(self, NM(91), t228611, SITE(144012)); t228611; });
(void)({ const Value t228612 = what_93017; set(self, NM(85), t228612, SITE(144013)); t228612; });
(void)({ const Value t228614 = ({ const Value t228613[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(144014)), t228613, uint32_t(1)); }); set(self, NM(77), t228614, SITE(144015)); t228614; });
(void)({ const Value t228616 = ({ const Value t228615[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(144016)), t228615, uint32_t(1)); }); set(self, NM(112), t228616, SITE(144017)); t228616; });
(void)({ const Value t228618 = ({ const Value t228617[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(144018)), t228617, uint32_t(1)); }); set(self, NM(115), t228618, SITE(144019)); t228618; });
(void)({ const Value t228619 = x_93018; set(self, NM(7), t228619, SITE(144020)); t228619; });
(void)({ const double t228620 = 0.0; set(self, NM(8), Value(t228620), SITE(144021)); t228620; });
(void)({ const double t228621 = 0.0; set(self, NM(644), Value(t228621), SITE(144022)); t228621; });
(void)({ const Value t228622 = layer_93019; set(self, NM(2470), t228622, SITE(144023)); t228622; });
(void)({ const Value t228623 = TX(2); set(self, NM(57), t228623, SITE(144024)); t228623; });
(void)({ const bool t228624 = true; set(self, NM(1046), Value(t228624), SITE(144025)); t228624; });
(void)({ const Value t228625 = Value(array()); set(self, NM(554), t228625, SITE(144026)); t228625; });
(void)({ const double t228626 = (-1.0); set(self, NM(135), Value(t228626), SITE(144027)); t228626; });
(void)({ const double t228628 = ({ const double t228627 = 0.0; set(self, NM(1136), Value(t228627), SITE(144028)); t228627; }); set(self, NM(122), Value(t228628), SITE(144029)); t228628; });
(void)({ const bool t228629 = false; set(self, NM(860), Value(t228629), SITE(144030)); t228629; });
(void)({ const double t228631 = ({ const double t228630 = 0.0; set(self, NM(981), Value(t228630), SITE(144031)); t228630; }); set(self, NM(3412), Value(t228631), SITE(144032)); t228631; });
(void)({ const double t228633 = ({ const double t228632 = 0.0; set(self, NM(607), Value(t228632), SITE(144033)); t228632; }); set(self, NM(1827), Value(t228633), SITE(144034)); t228633; });
(void)({ const Value t228634 = G.DO_4243; ({ const Value t228635[] = {get(self, NM(77), SITE(144035)), Value(0.0)}; invoke(t228634, NM(632), SITE(144036), t228635, uint32_t(2)); }); });
return self;
}
// burns 138634
Value w15964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93211 = c[0]; 
return Value(((!!truthy(get(self, NM(1981), SITE(144671))) && less(get(get(self, NM(1981), SITE(144672)), NM(1307), SITE(144673)), Value(0.55), 1)) && less(({ const Value t229270 = get(t_93211, NM(2379), SITE(144674)); !t229270.none() ? t229270 : Value(5.0); }), Value(0.05), 1)));
}
// brigade 138816
Value w15989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_93338 = c[0]; Value spare4_93339 = c[1]; 
if (truthy(get(self, NM(872), SITE(144907)))) {
return undefined;
}
double near13_93340 = ({ Value t229731 = add(X_93338, get(get(self, NM(128), SITE(144908)), NM(1915), SITE(144909))); (num(t229731) - (truthy(get(self, NM(1981), SITE(144910))) ? 1.55 : 1.9)); }); Value a2_93341 = ({ const Value t229732 = self; ({ const Value t229733[] = {Value((near13_93340 - (truthy(spare4_93339) ? 15.0 : 13.0)))}; invoke(t229732, NM(3467), SITE(144911), t229733, uint32_t(1)); }); });
(void)({ const Value t229734 = TX(2631); set(a2_93341, NM(57), t229734, SITE(144912)); t229734; });
(void)({ const Value t229735 = a2_93341; ({ const Value t229736[] = {(truthy(spare4_93339) ? listed({({ const Value t229737[] = {TX(61), Value(1.6)}; call(G.act_4260, undefined, t229737, uint32_t(2)); }), ({ const Value t229738[] = {Value((near13_93340 - 0.8)), made(SHAPE(2210), {Value(1.35)})}; call(G.walk2_4256, undefined, t229738, uint32_t(2)); }), ({ const Value t229739[] = {TX(61), Value(2.5)}; call(G.act_4260, undefined, t229739, uint32_t(2)); }), ({ const Value t229740[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229740, uint32_t(2)); }), ({ const Value t229741[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229741, uint32_t(2)); }), ({ const Value t229742[] = {Value((near13_93340 - 40.0))}; call(G.walk2_4256, undefined, t229742, uint32_t(1)); })}) : listed({({ const Value t229743[] = {TX(61), Value(0.8)}; call(G.act_4260, undefined, t229743, uint32_t(2)); }), ({ const Value t229744[] = {Value(near13_93340), Value(4.2)}; call(G.run5_4258, undefined, t229744, uint32_t(2)); }), ({ const Value t229745[] = {TX(766), Value(9.0)}; call(G.act_4260, undefined, t229745, uint32_t(2)); }), ({ const Value t229746[] = {TX(61), Value(1.5)}; call(G.act_4260, undefined, t229746, uint32_t(2)); }), ({ const Value t229747[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229747, uint32_t(2)); }), ({ const Value t229748[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229748, uint32_t(2)); }), ({ const Value t229749[] = {Value((near13_93340 - 40.0))}; call(G.walk2_4256, undefined, t229749, uint32_t(1)); })}))}; invoke(t229735, NM(3455), SITE(144913), t229736, uint32_t(1)); }); });
if (!truthy(spare4_93339)) {
(void)({ const Value t229750 = a2_93341; set(self, NM(698), t229750, SITE(144914)); t229750; });
}
return undefined;
}
// lean 140280
Value w16072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94025 = c[0]; Value a2_94026 = c[1]; Value d_94027 = c[2]; 
(void)({ const Value t231951 = p_94025; const Value t231953 = get(t231951, NM(169), SITE(146935)); const Value t231954 = add(t231953, a2_94026); set(t231951, NM(169), t231954, SITE(146936)); t231954; });
(void)({ const Value t231955 = p_94025; const Value t231957 = get(t231955, NM(635), SITE(146937)); const Value t231958 = add(t231957, Value(((-num(d_94027)) * std::sin(num(a2_94026))))); set(t231955, NM(635), t231958, SITE(146938)); t231958; });
(void)({ const Value t231959 = p_94025; const Value t231961 = get(t231959, NM(366), SITE(146939)); const Value t231962 = add(t231961, Value((num(d_94027) * (1.0 - std::cos(num(a2_94026)))))); set(t231959, NM(366), t231962, SITE(146940)); t231962; });
return undefined;
}
// busy 141201
Value w16155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1988), SITE(148216)), NM(923), SITE(148217));
}
// at11 142478
Value w16297(const Call& c) { (void)c;     Value a2_95086 = c[0]; Value k_95087 = c[1]; 
if (less(k_95087, Value(0.0), 2)) {
return element(a2_95086, 0.0);
}
double n3_95088 = (num(lengthOf(a2_95086, SITE(149946))) - 1.0);
if (less(k_95087, Value(n3_95088), 3)) {
return element(a2_95086, n3_95088);
}
double i_95089 = double(i32(num(k_95087)) | i32(0.0));
return ({ Value t235017 = element(a2_95086, i_95089); add(t235017, Value(({ double t235016 = ({ Value t235015 = element(a2_95086, (i_95089 + 1.0)); (num(t235015) - num(element(a2_95086, i_95089))); }); (t235016 * (num(k_95087) - i_95089)); }))); });
}
// function 143683
Value w16421(const Call& c) { (void)c;     Value e_95459 = c[0]; 
return Value(({ double t236624 = (({ double t236623 = ({ Value t236620 = ({ const Value t236616 = e_95459; ({ const Value t236617[] = {TX(1854), TX(1799)}; invoke(t236616, NM(53), SITE(151466), t236617, uint32_t(2)); }); }); (num(t236620) * num(({ const Value t236618 = e_95459; ({ const Value t236619[] = {Value((-2.0)), Value(4.0)}; invoke(t236618, NM(377), SITE(151467), t236619, uint32_t(2)); }); }))); }); (t236623 * num(({ const Value t236621 = e_95459; ({ const Value t236622[] = {Value(18.0), Value(128.0)}; invoke(t236621, NM(395), SITE(151468), t236622, uint32_t(2)); }); }))); }) * 0.9); (t236624 * double(less(get(e_95459, NM(182), SITE(151469)), Value(1700.0), 0))); }));
}
// function 143796
Value w16527(const Call& c) { Globals& G = *now_; (void)c;     Value e_95565 = c[0]; 
return Value((({ double t237380 = ({ double t237378 = ({ Value t237375 = ({ const Value t237372 = e_95565; ({ const Value t237373[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t237372, NM(395), SITE(151838), t237373, uint32_t(3)); }); }); (num(t237375) * num(({ Value t237374 = get(e_95565, NM(326), SITE(151839)); add(t237374, Value((0.8 * num(get(e_95565, NM(3664), SITE(151840)))))); }))); }); (t237378 * num(({ const Value t237376 = e_95565; ({ const Value t237377[] = {TX(3334), TX(182), TX(52)}; invoke(t237376, NM(53), SITE(151841), t237377, uint32_t(3)); }); }))); }); (t237380 * num(({ const Value t237379[] = {get(e_95565, NM(104), SITE(151842)), Value(9.0), Value(14.0)}; call(G.up3_4386, undefined, t237379, uint32_t(3)); }))); }) * 1.3));
}
// function 143921
Value w16634(const Call& c) { Globals& G = *now_; (void)c;     Value e_95675 = c[0]; 
return ({ const Value t238022 = ({ const Value t238021[] = {Value(18.0), Value(22.0)}; call(G.run6_4405, undefined, t238021, uint32_t(2)); }); ({ const Value t238023[] = {e_95675}; call(t238022, undefined, t238023, uint32_t(1)); }); });
}
// function 144101
Value w16771(const Call& c) { (void)c;     Value e_95817 = c[0]; 
return Value(({ double t238987 = ({ Value t238984 = ({ Value t238982 = ({ Value t238981 = get(e_95817, NM(326), SITE(152646)); add(t238981, get(e_95817, NM(3664), SITE(152647))); }); add(t238982, Value((0.2 * num(get(e_95817, NM(263), SITE(152648)))))); }); (num(t238984) * (truthy(({ const Value t238983 = get(e_95817, NM(1328), SITE(152649)); truthy(t238983) ? t238983 : Value(less(get(e_95817, NM(103), SITE(152650)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t238987 * num(({ const Value t238985 = e_95817; ({ const Value t238986[] = {TX(3334), TX(57), TX(182)}; invoke(t238985, NM(53), SITE(152651), t238986, uint32_t(3)); }); }))); }));
}
// home 144214
Value w16797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95870 = c[0]; 
return ({ const Value t239242 = get(self, NM(86), SITE(152836)); ({ const Value t239243[] = {Value(function(w16798, "", 1, {r_95870, self}, 2))}; invoke(t239242, NM(355), SITE(152837), t239243, uint32_t(1)); }); });
}
// thunder 144490
Value w16834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t239801 = c[0]; if (t239801.undef()) t239801 = Value(0.0); Value wait_96012 = t239801; 
(void)({ const Value t239802 = get(self, NM(1946), SITE(153383)); ({ const Value t239803[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153384)), wait_96012), Value(function(w16835, "do", 0, {self}, 2))})}; invoke(t239802, NM(2), SITE(153385), t239803, uint32_t(1)); }); });
return undefined;
}
// function 144722
Value w16860(const Call& c) { (void)c;   const Value i_96131 = c.fn->held_()[0]; const Value T4_96132 = c.fn->held_()[1];  Value q3_96146 = c[0]; 
return Value(((equal(get(q3_96146, NM(85), SITE(153840)), TX(14095)) && ({ double t240266 = std::fabs(({ Value t240265 = get(q3_96146, NM(77), SITE(153841)); (num(t240265) - num(get(i_96131, NM(77), SITE(153842)))); })); (t240266 < (num(get(T4_96132, NM(168), SITE(153843))) / 2.0)); })) && ({ Value t240267 = get(q3_96146, NM(108), SITE(153844)); less(t240267, Value((num(get(i_96131, NM(108), SITE(153845))) - 60.0)), 1); })));
}
// live_ 145019
static Sleeper g16893(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96261 = c[0]; Value b_96262 = c[1]; 
Value all6_96263 = ({ const Value t240708 = self; ({ const Value t240709[] = {get(q2_96261, NM(135), SITE(154226))}; invoke(t240708, NM(904), SITE(154227), t240709, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_96263, SITE(154228))) || !truthy(({ const Value t240710 = self; invoke(t240710, NM(3629), SITE(154229), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t240711 = self; invoke(t240711, NM(3449), SITE(154230), nullptr, uint32_t(0)); });
Value c2_96264 = get(self, NM(1991), SITE(154231)); Value buf2_96265 = (co_await Wait{({ const Value t240712 = self; ({ const Value t240713[] = {element(all6_96263, double(i32(({ Value t240715 = ({ const Value t240714 = self; invoke(t240714, NM(1269), SITE(154232), nullptr, uint32_t(0)); }); (num(t240715) * num(lengthOf(all6_96263, SITE(154233)))); })) | i32(0.0)))}; invoke(t240712, NM(3647), SITE(154234), t240713, uint32_t(1)); }); })});
if (truthy(({ const Value t240717 = ({ const bool t240716 = !truthy(buf2_96265); t240716 ? Value(t240716) : get(b_96262, NM(2131), SITE(154235)); }); truthy(t240717) ? t240717 : Value(!equal(c2_96264, get(self, NM(1991), SITE(154236)))); }))) {
co_return undefined;
}
Value s2_96266 = ({ const Value t240718 = c2_96264; invoke(t240718, NM(3648), SITE(154237), nullptr, uint32_t(0)); }); Value g_96267 = ({ const Value t240719 = c2_96264; invoke(t240719, NM(3643), SITE(154238), nullptr, uint32_t(0)); });
(void)({ const Value t240720 = buf2_96265; set(s2_96266, NM(1661), t240720, SITE(154239)); t240720; });
(void)({ const bool t240721 = true; set(s2_96266, NM(937), Value(t240721), SITE(154240)); t240721; });
(void)({ const double t240722 = 0.0; set(get(g_96267, NM(627), SITE(154241)), NM(495), Value(t240722), SITE(154242)); t240722; });
(void)({ const Value t240723 = s2_96266; ({ const Value t240724[] = {g_96267}; invoke(t240723, NM(3635), SITE(154243), t240724, uint32_t(1)); }); });
if (truthy(get(c2_96264, NM(3653), SITE(154244)))) {
{
(void)({ const Value t240726 = ({ const Value t240725 = c2_96264; invoke(t240725, NM(3653), SITE(154245), nullptr, uint32_t(0)); }); set(b_96262, NM(741), t240726, SITE(154246)); t240726; });
(void)({ const Value t240727 = g_96267; ({ const Value t240728[] = {get(b_96262, NM(741), SITE(154247))}; invoke(t240727, NM(3635), SITE(154248), t240728, uint32_t(1)); }); });
(void)({ const Value t240729 = get(b_96262, NM(741), SITE(154249)); ({ const Value t240730[] = {get(self, NM(284), SITE(154250))}; invoke(t240729, NM(3635), SITE(154251), t240730, uint32_t(1)); }); });
}
} else {
(void)({ const Value t240731 = g_96267; ({ const Value t240732[] = {get(self, NM(284), SITE(154252))}; invoke(t240731, NM(3635), SITE(154253), t240732, uint32_t(1)); }); });
}
(void)({ const Value t240733 = s2_96266; invoke(t240733, NM(932), SITE(154254), nullptr, uint32_t(0)); });
(void)({ const Value t240734 = s2_96266; set(b_96262, NM(845), t240734, SITE(154255)); t240734; });
(void)({ const Value t240735 = g_96267; set(b_96262, NM(627), t240735, SITE(154256)); t240735; });
co_return undefined;
}
Value w16893(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16893(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146166
Value w17012(const Call& c) { (void)c;     Value a2_96743 = c[0]; Value q2_96744 = c[1]; 
return add(a2_96743, element(q2_96744, 1.0));
}
// function 146217
Value w17021(const Call& c) { (void)c;   const Value m3_96765 = c.fn->held_()[0];  Value c3_96771 = c[0]; 
return Value(!truthy(({ const Value t242426 = ({ const bool t242423 = equal(get(c3_96771, NM(907), SITE(155903)), TX(2964)); !t242423 ? Value(t242423) : ({ Value t242421; t242421 = ({ const Value t242422 = m3_96765; if (t242422.none()) goto L242420; get(t242422, NM(263), SITE(155904)); }); L242420: t242421; }); }); truthy(t242426) ? t242426 : ({ const Value t242425 = ({ const bool t242424 = equal(get(c3_96771, NM(907), SITE(155905)), TX(8815)); !t242424 ? Value(t242424) : m3_96765; }); !truthy(t242425) ? t242425 : Value(!truthy(get(m3_96765, NM(263), SITE(155906)))); }); })));
}
// function 146269
Value w17034(const Call& c) { (void)c;   const Value files_96805 = c.fn->held_()[0]; const Value n3_96812 = c.fn->held_()[1];  Value e_96813 = c[0]; 
return ({ const Value t242565 = global(NM(2280), SITE(155991)); ({ const Value t242566[] = {TX(14127), element(files_96805, n3_96812), e_96813}; invoke(t242565, NM(36), SITE(155992), t242566, uint32_t(3)); }); });
}
// idle 146474
Value w17101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_96978 = restArgs(c, 0); 
if (truthy(({ const Value t243016 = ({ const bool t243009 = (!truthy(get(self, NM(1878), SITE(156311))) || !truthy(get(get(self, NM(179), SITE(156312)), NM(2285), SITE(156313)))); t243009 ? Value(t243009) : ({ const Value t243008 = self; invoke(t243008, NM(923), SITE(156314), nullptr, uint32_t(0)); }); }); truthy(t243016) ? t243016 : Value(({ double t243015 = ({ Value t243011 = ({ const Value t243010 = global(NM(1028), SITE(156315)); invoke(t243010, NM(939), SITE(156316), nullptr, uint32_t(0)); }); (num(t243011) - num(get(self, NM(2102), SITE(156317)))); }); (t243015 < ({ double t243014 = (num(({ Value t243012 = G.IDLE2_4452; element(t243012, get(get(self, NM(179), SITE(156318)), NM(2285), SITE(156319))); })) * 1000.0); (t243014 * (0.7 + (num(({ const Value t243013 = self; invoke(t243013, NM(1269), SITE(156320), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t243021 = ({ const Value t243017 = groups_96978; ({ const Value t243018[] = {TX(60)}; invoke(t243017, NM(277), SITE(156321), t243018, uint32_t(1)); }); }); !truthy(t243021) ? t243021 : ({ const Value t243019 = self; ({ const Value t243020[] = {TX(60), Value(0.3)}; invoke(t243019, NM(3761), SITE(156322), t243020, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t243026 = ({ Value t243023; t243023 = get(({ const Value t243024 = get(self, NM(633), SITE(156323)); if (t243024.none()) goto L243022; get(t243024, NM(2205), SITE(156324)); }), NM(2067), SITE(156325)); L243022: t243023; }); !truthy(t243026) ? t243026 : Value(less(({ const Value t243025 = self; invoke(t243025, NM(1269), SITE(156326), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_96980 = ({ const Value t243027 = self; ({ const Value t243028[] = {TX(14135)}; invoke(t243027, NM(3261), SITE(156327), t243028, uint32_t(1)); }); });
if (truthy(c2_96980)) {
{
(void)({ const Value t243029 = self; ({ const Value t243030[] = {listed({c2_96980}), Value(false), get(get(self, NM(633), SITE(156328)), NM(49), SITE(156329))}; invoke(t243029, NM(890), SITE(156330), t243030, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_96979 = ({ const Value t243031 = groups_96978; ({ const Value t243032[] = {Value(function(w17102, "", 1, {self}, 2))}; invoke(t243031, NM(52), SITE(156331), t243032, uint32_t(1)); }); });
if (truthy(lengthOf(g_96979, SITE(156332)))) {
{
Value n3_96982 = ({ const Value t243033 = g_96979; ({ const Value t243034[] = {Value(function(w17103, "", 1, {self}, 2))}; invoke(t243033, NM(16), SITE(156333), t243034, uint32_t(1)); }); });
double r_96983 = ({ Value t243038 = ({ const Value t243035 = self; invoke(t243035, NM(1269), SITE(156334), nullptr, uint32_t(0)); }); (num(t243038) * num(({ const Value t243036 = n3_96982; ({ const Value t243037[] = {Value(function(w17106, "", 2, {}, 2)), Value(0.0)}; invoke(t243036, NM(498), SITE(156335), t243037, uint32_t(2)); }); }))); }); double j_96984 = 0.0;
while ((({ double t243039 = j_96984; (t243039 < (num(lengthOf(g_96979, SITE(156336))) - 1.0)); }) && ((r_96983 = ({ double t243040 = r_96983; (t243040 - num(element(n3_96982, j_96984))); })) > 0.0))) {
(j_96984 = (j_96984 + 1.0));
}
Value k_96985 = element(g_96979, j_96984); Value who4_96986 = ({ const Value t243041 = self; ({ const Value t243042[] = {k_96985}; invoke(t243041, NM(3760), SITE(156337), t243042, uint32_t(1)); }); }); Value c2_96987 = ({ const Value t243043 = self; ({ const Value t243044[] = {who4_96986, k_96985}; invoke(t243043, NM(919), SITE(156338), t243044, uint32_t(2)); }); });
if (truthy(c2_96987)) {
(void)({ const Value t243045 = self; ({ const Value t243046[] = {listed({c2_96987}), Value(false), who4_96986}; invoke(t243045, NM(890), SITE(156339), t243046, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t243048 = ({ const Value t243047 = global(NM(1028), SITE(156340)); invoke(t243047, NM(939), SITE(156341), nullptr, uint32_t(0)); }); set(self, NM(2102), t243048, SITE(156342)); t243048; });
}
return undefined;
}
// function 146511
Value w17112(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_97009 = c.fn->held_()[0];  Value x_97013 = c[0]; 
return (equal(Value(kindOf(x_97013)), TX(1754)) ? x_97013 : ({ Value t243089; t243089 = ({ const Value t243091 = ({ const Value t243090 = element(get(self, NM(939), SITE(156369)), who4_97009); if (t243090.none()) goto L243088; element(t243090, x_97013); }); if (t243091.none()) goto L243088; element(t243091, 0.0); }); L243088: t243089; }));
}
// function 147189
Value w17158(const Call& c) { (void)c;     Value q2_97284 = c[0]; Value n3_97285 = c[1]; 
return listed({Value((num(n3_97285) * 100.0)), q2_97284});
}
// list 147895
Value w17215(const Call& c) { (void)c;   const Value w_97549 = c.fn->held_()[0];  Value p_97556 = c[0]; Value q2_97557 = c[1]; Value kind3_97558 = c[2]; 
return (truthy(({ const Value t244906 = kind3_97558; !truthy(t244906) ? t244906 : Value(!equal(kind3_97558, TX(172))); })) ? Value(array()) : ({ const Value t244904 = w_97549; ({ const Value t244905[] = {p_97556, q2_97557, TX(172)}; invoke(t244904, NM(74), SITE(157916), t244905, uint32_t(3)); }); }));
}
// dark 147930
Value w17220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(988), SITE(157963))) ? less(get(get(self, NM(988), SITE(157961)), NM(204), SITE(157962)), Value(0.3), 1) : true));
}
// function 148210
Value w17252(const Call& c) { (void)c;     Value f3_97811 = c[0]; 
return Value(less(get(f3_97811, NM(217), SITE(158427)), Value((-0.2)), 1));
}
// clamp23 148625
Value w17312(const Call& c) { (void)c;     Value x_98176 = c[0]; Value a2_98177 = c[1]; Value b_98178 = c[2]; 
return (less(x_98176, a2_98177, 0) ? a2_98177 : (less(x_98176, b_98178, 1) ? b_98178 : x_98176));
}
// function 149961
Value w17430(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98711 = c[0]; Value v_98712 = c[1]; 
return ({ const Value t248295 = get(self, NM(3526), SITE(161588)); ({ const Value t248296[] = {TX(2732), made(SHAPE(1052), {k_98711, v_98712})}; invoke(t248295, NM(2317), SITE(161589), t248296, uint32_t(2)); }); });
}
// need3 150100
Value f17450(Box* L3_98780, Value x_98639) { 
return ({ const Value t248413 = L3_98780->v; ({ const Value t248414[] = {Value(function(w17451, "", 2, {x_98639}, 2)), Value((-7.0))}; invoke(t248413, NM(498), SITE(161664), t248414, uint32_t(2)); }); });
}
// cap2 151456
Value w17540(const Call& c) { (void)c;     Value t_99042 = c[0]; 
return ({ Value t249195 = ({ const Value t249192 = element(t_99042, 0.0); invoke(t249192, NM(1563), SITE(162291), nullptr, uint32_t(0)); }); add(t249195, ({ const Value t249193 = t_99042; ({ const Value t249194[] = {Value(1.0)}; invoke(t249193, NM(211), SITE(162292), t249194, uint32_t(1)); }); })); });
}
// then 151511
Value w17556(const Call& c) { (void)c;     Value x_99056 = c[0]; Value k_99057 = c[1]; 
return (equal(k_99057, TX(3937)) ? listed({listed({TX(2451), TX(14403), TX(3950)})}) : listed({listed({TX(14382), TX(14404), TX(14405)})}));
}
// act 152108
Value w17731(const Call& c) { (void)c;     Value x_99218 = c[0]; Value k_99219 = c[1]; Value D9_99220 = c[2]; 
(void)({ const Value t249306 = TX(2397); set(get(get(x_99218, NM(77), SITE(162481)), NM(1983), SITE(162482)), NM(75), t249306, SITE(162483)); t249306; });
(void)({ const double t249307 = 1.0; set(get(x_99218, NM(181), SITE(162484)), NM(2001), Value(t249307), SITE(162485)); t249307; });
(void)({ const Value t249308 = D9_99220; ({ const Value t249309[] = {get(x_99218, NM(77), SITE(162486))}; invoke(t249308, NM(2503), SITE(162487), t249309, uint32_t(1)); }); });
return undefined;
}
// then 152198
Value w17754(const Call& c) { (void)c;     Value x_99250 = c[0]; Value k_99251 = c[1]; 
return ({ Arr* t249340 = array(4); spread(t249340, (equal(k_99251, TX(14369)) ? listed({listed({TX(2452), TX(15214), TX(14390)})}) : listed({listed({TX(2452), TX(15215), TX(14390)})}))); t249340->push(listed({TX(1392), TX(15183)})); t249340->push(listed({TX(14359), TX(15216), TX(15217)})); t249340->push(listed({TX(2), TX(15218), TX(15106)})); Value{t249340}; });
}
// function 153103
Value w17956(const Call& c) { (void)c;   const Value s2_99566 = c.fn->held_()[0]; const Value car3_99567 = c.fn->held_()[1]; const Value x_99568 = c.fn->held_()[2];  Value h4_99572 = c[0]; 
return f5064(s2_99566, car3_99567, get(x_99568, NM(181), SITE(162949)), h4_99572);
}
// gear 153956
Value w18132(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99840 = c[0]; Value k_99841 = c[1]; Value id_99842 = c[2]; 
(void)({ const Value t250590[] = {s2_99840}; call(G.free2_4787, undefined, t250590, uint32_t(1)); });
Value g_99843 = element(G.GEAR_4715, k_99841);
(void)({ const Value t250591[] = {s2_99840, get(g_99843, NM(477), SITE(163534))}; call(G.cash_4789, undefined, t250591, uint32_t(2)); });
if (equal(get(g_99843, NM(909), SITE(163535)), TX(2880))) {
{
(void)({ const Value t250592[] = {Value(!truthy(element(get(s2_99840, NM(35), SITE(163536)), k_99841))), TX(15503)}; call(G.need2_4786, undefined, t250592, uint32_t(2)); });
if (truthy(get(g_99843, NM(1957), SITE(163537)))) {
(void)({ const Value t250593[] = {s2_99840, get(g_99843, NM(1957), SITE(163538))}; call(G.evening_4788, undefined, t250593, uint32_t(2)); });
}
(void)({ const bool t250594 = true; put(get(s2_99840, NM(35), SITE(163539)), k_99841, Value(t250594)); t250594; });
}
} else {
{
Value c2_99844 = ({ const Value t250595[] = {s2_99840, id_99842}; call(G.own7_4714, undefined, t250595, uint32_t(2)); });
(void)({ const Value t250596[] = {({ const Value t250597 = c2_99844; !truthy(t250597) ? t250597 : Value(!truthy(element(get(c2_99844, NM(2047), SITE(163540)), k_99841))); }), TX(15504)}; call(G.need2_4786, undefined, t250596, uint32_t(2)); });
(void)({ const double t250598 = 1.0; put(get(c2_99844, NM(2047), SITE(163541)), k_99841, Value(t250598)); t250598; });
}
}
(void)f4979(s2_99840, Value((-num(get(g_99843, NM(477), SITE(163542))))), TX(15505));
if (equal(k_99841, TX(3030))) {
(void)({ const Value t250599[] = {s2_99840, TX(15506), TX(2786)}; call(G.note_4676, undefined, t250599, uint32_t(3)); });
}
return undefined;
}
// guestFor 154579
Value w18214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100042 = c[0]; 
Value l_100043 = ({ Arr* t251354 = array(4); t251354->push(Value(23.0)); t251354->push(Value(5.0)); t251354->push(Value(8.0)); spread(t251354, ({ const Value t251358 = ({ Arr* t251355 = array(2); spread(t251355, ({ const Value t251356 = G.GROUPC_4814; ({ const Value t251357[] = {Value(1.0)}; invoke(t251356, NM(211), SITE(164131), t251357, uint32_t(1)); }); })); t251355->push(Value(44.0)); Value{t251355}; }); ({ const Value t251359[] = {Value(function(w18215, "", 1, {}, 2))}; invoke(t251358, NM(52), SITE(164132), t251359, uint32_t(1)); }); })); Value{t251354}; });
return ({ const Value t251363 = element(l_100043, double(i32(({ Value t251362 = ({ Value t251361 = ({ Value t251360 = get(s2_100042, NM(106), SITE(164133)); add(t251360, Value((num(get(s2_100042, NM(395), SITE(164134))) * 2.0))); }); add(t251361, Value((less(get(s2_100042, NM(1900), SITE(164135)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t251362), num(lengthOf(l_100043, SITE(164136)))); })) | i32(0.0))); !t251363.none() ? t251363 : Value(23.0); });
}
// winterCar 155381
Value w18237(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100092 = c[0]; 
return Value((((less(get(({ Value t251456 = G.CARS4_4610; element(t251456, get(c2_100092, NM(110), SITE(164220))); }), NM(2015), SITE(164221)), Value(100000.0), 0) && !truthy(get(c2_100092, NM(1928), SITE(164222)))) && !truthy(get(c2_100092, NM(1960), SITE(164223)))) && !equal(({ Value t251458; t251458 = ({ const Value t251459 = get(c2_100092, NM(1914), SITE(164224)); if (t251459.none()) goto L251457; get(t251459, NM(85), SITE(164225)); }); L251457: t251458; }), TX(2742))));
}
// function 155769
Value w18376(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100367 = c.fn->held_()[0];  Value k_100373 = c[0]; 
return made(SHAPE(2543), {TX(2525), k_100373, Value(0.0), ({ const Value t252707[] = {k_100373}; call(G.carName_4616, undefined, t252707, uint32_t(1)); }), glue({({ const Value t252708[] = {({ const Value t252709[] = {s2_100367, k_100373}; call(G.newPrice_4691, undefined, t252709, uint32_t(2)); })}; call(G.money_4599, undefined, t252708, uint32_t(1)); }), TX(2762), (({ Value t252711 = ({ const Value t252710[] = {s2_100367, k_100373}; call(G.newPrice_4691, undefined, t252710, uint32_t(2)); }); less(t252711, get(s2_100367, NM(885), SITE(165493)), 1); }) ? TX(16049) : glue({lengthOf(element(G.PAINTS_1255, k_100373), SITE(165492)), TX(16050)}))}), listed({({ const Value t252712[] = {({ const Value t252713[] = {k_100373}; call(G.carName_4616, undefined, t252713, uint32_t(1)); }), listed({TX(16044), k_100373})}; call(G.go_4857, undefined, t252712, uint32_t(2)); })})});
}
// function 155839
Value w18418(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100443 = c[0]; 
return (G.LANDS6_4869 = ({ const Value t252949 = get(m3_100443, NM(3900), SITE(165762)); truthy(t252949) ? t252949 : Value(array()); }));
}
// hit2 156009
Value w18449(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_100516 = c.fn->held_()[0];  Value k_100531 = c[0]; 
if (truthy(({ const Value t253269 = get(r_100516, NM(1902), SITE(166149)); ({ const Value t253270[] = {k_100531}; invoke(t253269, NM(57), SITE(166150), t253270, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t253271 = get(r_100516, NM(1902), SITE(166151)); ({ const Value t253272[] = {k_100531}; invoke(t253271, NM(232), SITE(166152), t253272, uint32_t(1)); }); });
Value x_100532 = ({ Value t253274; t253274 = ({ const Value t253275 = get(get(r_100516, NM(1614), SITE(166153)), NM(1940), SITE(166154)); if (t253275.none()) goto L253273; ({ const Value t253276[] = {Value(function(w18450, "", 1, {k_100531}, 2))}; invoke(t253275, NM(355), SITE(166155), t253276, uint32_t(1)); }); }); L253273: t253274; });
if (truthy(x_100532)) {
{
(void)({ const bool t253277 = true; set(x_100532, NM(2341), Value(t253277), SITE(166156)); t253277; });
(void)({ const Value t253278 = get(self, NM(3526), SITE(166157)); ({ const Value t253279[] = {get(x_100532, NM(122), SITE(166158)), TX(4967), Value(6000.0)}; invoke(t253278, NM(967), SITE(166159), t253279, uint32_t(3)); }); });
}
}
return undefined;
}
// function 156092
Value w18458(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253334 = self; ({ const Value t253335[] = {Value(0.0)}; invoke(t253334, NM(2683), SITE(166250), t253335, uint32_t(1)); }); });
}
// lampOf 156204
Value w18482(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4894;
}
// function 156726
Value w18499(const Call& c) { (void)c;     Value c2_100635 = c[0]; 
return ({ const Value t253534 = c2_100635; ({ const Value t253535[] = {TX(3786), Value(function(w18500, "", 1, {c2_100635}, 2))}; invoke(t253534, NM(2211), SITE(166519), t253535, uint32_t(2)); }); });
}
// function 156762
Value w18509(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100662 = c.fn->held_()[0];  Value p_100663 = c[0]; 
(void)({ const Value t253599[] = {p_100663, ({ Obj* t253600 = object(4); t253600->put(NM(122), get(c2_100662, NM(122), SITE(166586))); t253600->put(NM(2571), ({ const Value t253601 = get(get(c2_100662, NM(77), SITE(166587)), NM(2571), SITE(166588)); !t253601.none() ? t253601 : Value(0.75); })); t253600->put(NM(854), get(get(c2_100662, NM(77), SITE(166589)), NM(3914), SITE(166590))); copyInto(t253600, ({ const Value t253602 = get(get(c2_100662, NM(77), SITE(166591)), NM(1783), SITE(166592)); truthy(t253602) ? t253602 : Value(object()); })); Value{t253600}; })}; call(G.television_1533, undefined, t253599, uint32_t(2)); });
if (!truthy(get(get(c2_100662, NM(77), SITE(166593)), NM(3914), SITE(166594)))) {
(void)({ const Value t253603 = p_100663; ({ const Value t253604[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t253605 = (0.05 * std::sin((num(get(c2_100662, NM(122), SITE(166595))) * 9.0))); (t253605 * std::sin((num(get(c2_100662, NM(122), SITE(166596))) * 5.3))); })))}; invoke(t253603, NM(314), SITE(166597), t253604, uint32_t(5)); }); });
}
return undefined;
}
// function 158508
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101304 = c[0]; 
(void)({ const Value t255150 = p2_101304; ({ const Value t255151[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4957}; invoke(t255150, NM(112), SITE(167871), t255151, uint32_t(4)); }); });
(void)({ const Value t255152 = p2_101304; ({ const Value t255153[] = {Value(0.0), Value(0.0), Value(0.02), TX(4263), Value(0.0)}; invoke(t255152, NM(112), SITE(167872), t255153, uint32_t(5)); }); });
(void)({ const Value t255154 = p2_101304; ({ const Value t255155[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4957, Value(0.005)}; invoke(t255154, NM(183), SITE(167873), t255155, uint32_t(3)); }); });
return undefined;
}
// function 159273
Value w18904(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101526 = c[0]; 
return ({ const Value t255790[] = {p3_101526, Value(0.14), TX(4077)}; call(G.spanner_1527, undefined, t255790, uint32_t(3)); });
}
// function 159846
Value w18955(const Call& c) { (void)c;   const double u_101659 = num(c.fn->held_()[0]);  Value p_101662 = c[0]; 
return ({ const Value t256231 = p_101662; ({ const Value t256232[] = {Value(0.0), Value(0.0), Value(function(w18956, "", 1, {Value(u_101659)}, 2))}; invoke(t256231, NM(431), SITE(168664), t256232, uint32_t(3)); }); });
}
// at 160081
Value w18994(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101762 = c.fn->held_()[0]; const Value P14_101761 = c.fn->held_()[1];  Value t_101763 = c[0]; 
return made(SHAPE(2589), {({ const Value t256528 = w_101762; ({ const Value t256529[] = {t_101763}; invoke(t256528, NM(53), SITE(168902), t256529, uint32_t(1)); }); }), (truthy(({ const Value t256530[] = {t_101763, Value(5.0), Value(7.6)}; call(G.on5_5036, undefined, t256530, uint32_t(3)); })) ? listed({Value(function(w18995, "", 1, {P14_101761}, 2))}) : Value(array()))});
}
// function 160089
Value w19000(const Call& c) { (void)c;     Value p2_101774 = c[0]; 
(void)({ const Value t256553 = p2_101774; ({ const Value t256554[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t256553, NM(315), SITE(168921), t256554, uint32_t(3)); }); });
(void)({ const Value t256555 = p2_101774; ({ const Value t256556[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16535), Value(1.0), Value(0.01)}; invoke(t256555, NM(126), SITE(168922), t256556, uint32_t(7)); }); });
{ double n3_101775 = 0.0;
for (; (n3_101775 < 3.0); (n3_101775 = (n3_101775 + 1.0))) {
(void)({ const Value t256558 = p2_101774; ({ const Value t256559[] = {Value(0.04), Value((0.06 + (n3_101775 * 0.13))), Value(0.32), Value(0.08), TX(16536), Value(0.0)}; invoke(t256558, NM(126), SITE(168923), t256559, uint32_t(6)); }); });
} }
return undefined;
}
// at 160139
Value w19015(const Call& c) { (void)c;   const Value h4_101814 = c.fn->held_()[0]; const Value g_101813 = c.fn->held_()[1];  Value t_101816 = c[0]; 
return made(SHAPE(2590), {({ const Value t256713 = h4_101814; ({ const Value t256714[] = {t_101816}; invoke(t256713, NM(53), SITE(169024), t256714, uint32_t(1)); }); }), listed({({ const Value t256715 = g_101813; ({ const Value t256716[] = {t_101816}; invoke(t256715, NM(53), SITE(169025), t256716, uint32_t(1)); }); })})});
}
// function 160540
Value w19077(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101962 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_101965 = c[0]; 
(void)({ const Value t257171 = p_101965; ({ const Value t257172[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t257173 = listed({TX(4140), TX(1630), TX(3852), TX(4141), TX(1738)}); element(t257173, Jmod(num(n3_101962->v), 5.0)); }), G.INK13_5082, Value(0.06)}; invoke(t257171, NM(126), SITE(169300), t257172, uint32_t(7)); }); });
(void)({ const Value t257174 = p_101965; ({ const Value t257175[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t257176 = listed({TX(4142), TX(4143), TX(3834)}); element(t257176, Jmod(num(n3_101962->v), 3.0)); }), G.INK13_5082, Value(0.01)}; invoke(t257174, NM(112), SITE(169301), t257175, uint32_t(6)); }); });
(void)({ const Value t257177 = p_101965; ({ const Value t257178[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t257179 = listed({TX(6156), TX(16617), TX(4319)}); element(t257179, Jmod(num(n3_101962->v), 3.0)); }), Value(0.06)}; invoke(t257177, NM(175), SITE(169302), t257178, uint32_t(7)); }); });
if (equal(n3_101962->v, Value(4.0))) {
(void)({ const Value t257180 = p_101965; ({ const Value t257181[] = {Value(0.02), Value(0.54), Value(function(w19078, "", 1, {}, 2))}; invoke(t257180, NM(431), SITE(169303), t257181, uint32_t(3)); }); });
}
return undefined;
}
// function 160685
Value w19102(const Call& c) { (void)c;   const Value G16_102054 = c.fn->held_()[0];  Value q2_102064 = c[0]; 
return Value((({ Value t257427 = element(q2_102064, 0.0); less(t257427, get(G16_102054, NM(532), SITE(169434)), 0); }) && less(element(q2_102064, 1.0), Value(0.6), 1)));
}
// function 162567
Value w19320(const Call& c) { (void)c;      
return Value(1.0);
}
// seeded 162588
Value w19329(const Call& c) { (void)c;     Value n3_102627 = c[0]; 
Box* s2_102628 = box(Value(({ const double t258563 = Jmod(((num(n3_102627) * 48271.0) + 11.0), 2147483647.0); truthy(t258563) ? t258563 : 1.0; })));
{ double i_102629 = 0.0;
for (; (i_102629 < 5.0); (i_102629 = (i_102629 + 1.0))) {
(void)(s2_102628->v = Value(Jmod((num(s2_102628->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w19330, "", 0, {Value(reinterpret_cast<uint64_t>(s2_102628), 0)}, 2));
}
// ctx 163006
Value w19364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_102725 = get(self, NM(121), SITE(170596));
return (truthy(({ Value t258908; t258908 = ({ const Value t258909 = s2_102725; if (t258909.none()) goto L258907; const Value t258910 = get(t258909, NM(790), SITE(170599)); if (t258910.none()) goto L258907; call(t258910, t258909, nullptr, uint32_t(0)); }); L258907: t258908; })) ? get(get(s2_102725, NM(182), SITE(170597)), NM(1991), SITE(170598)) : null);
}
// function 163575
Value w19449(const Call& c) { (void)c;     Value a2_102953 = c[0]; Value b_102954 = c[1]; 
return Value(({ Value t259856 = element(a2_102953, 0.0); (num(t259856) - num(element(b_102954, 0.0))); }));
}
// function 163897
Value w19502(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103170 = c[0]; 
return ({ const Value t260546[] = {p3_103170, TX(16751)}; call(G.brick_1554, undefined, t260546, uint32_t(2)); });
}
// play 164636
Value w19636(const Call& c) { (void)c;   const Value d_103489 = c.fn->held_()[0];  Value c2_103490 = c[0]; 
return f5924(c2_103490, d_103489);
}
// line7 164852
Value w19670(const Call& c) { (void)c;     Value s2_103549 = c[0]; Value l_103550 = c[1]; 
return ({ const Value t261573 = listed({get(s2_103549, NM(106), SITE(173123)), get(l_103550, NM(8), SITE(173124)), get(l_103550, NM(4), SITE(173125)), ({ const Value t261571 = get(l_103550, NM(122), SITE(173126)); ({ const Value t261572[] = {Value(0.0), Value(24.0)}; invoke(t261571, NM(211), SITE(173127), t261572, uint32_t(2)); }); })}); ({ const Value t261574[] = {TX(488)}; invoke(t261573, NM(17), SITE(173128), t261574, uint32_t(1)); }); });
}
// function 164902
Value w19686(const Call& c) { Globals& G = *now_; (void)c;   const Value p_103607 = c.fn->held_()[0]; const Value r_103611 = c.fn->held_()[1]; const Value a2_103609 = c.fn->held_()[2]; const Value y_103610 = c.fn->held_()[3];   
(void)({ const Value t261633 = get(p_103607, NM(7), SITE(173151)); invoke(t261633, NM(159), SITE(173152), nullptr, uint32_t(0)); });
{ double i_103612 = 0.0;
for (; (i_103612 <= 28.0); (i_103612 = (i_103612 + 1.0))) {
{
double e_103613 = ({ double t261635 = (i_103612 / 28.0); (t261635 * num(G.TAU81_5278)); }); double q2_103614 = (num(r_103611) * ({ double t261636 = (1.0 + (0.12 * std::sin(num(add(Value((e_103613 * 3.0)), a2_103609))))); (t261636 + (0.07 * std::sin(((e_103613 * 5.0) + (num(r_103611) * 9.0))))); }));
(void)({ const Value t261637 = get(p_103607, NM(7), SITE(173153)); ({ const Value t261638[] = {add(a2_103609, Value((std::cos(e_103613) * q2_103614))), add(y_103610, Value(((std::sin(e_103613) * q2_103614) * 0.13)))}; invoke(t261637, NM(165), SITE(173154), t261638, uint32_t(2)); }); });
}
} }
(void)({ const Value t261639 = get(p_103607, NM(7), SITE(173155)); invoke(t261639, NM(164), SITE(173156), nullptr, uint32_t(0)); });
(void)({ const Value t261640 = TX(16852); set(get(p_103607, NM(7), SITE(173157)), NM(25), t261640, SITE(173158)); t261640; });
(void)({ const Value t261641 = get(p_103607, NM(7), SITE(173159)); invoke(t261641, NM(161), SITE(173160), nullptr, uint32_t(0)); });
return undefined;
}
// way 165522
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103969 = c[0]; 
Value t_103970 = get(c2_103969, NM(122), SITE(173627)); Value A3_103971 = ({ Value t262558 = G.ART_1313; element(t262558, get(get(get(c2_103969, NM(217), SITE(173628)), NM(1959), SITE(173629)), NM(110), SITE(173630))); }); double wb_103972 = ({ Value t262559 = get(element(get(A3_103971, NM(583), SITE(173631)), 1.0), NM(7), SITE(173632)); (num(t262559) - num(get(element(get(A3_103971, NM(583), SITE(173633)), 0.0), NM(7), SITE(173634)))); }); double X12_103973 = ({ Value t262562 = ({ Value t262560 = add(get(G.TRUCK2_5327, NM(999), SITE(173635)), Value(wb_103972)); add(t262560, get(element(get(A3_103971, NM(583), SITE(173636)), 0.0), NM(7), SITE(173637))); }); (num(t262562) - (num(({ Value t262561 = get(A3_103971, NM(534), SITE(173638)); add(t262561, get(A3_103971, NM(532), SITE(173639))); })) / 2.0)); }); double X02_103974 = ((X12_103973 - (num(get(c2_103969, NM(167), SITE(173640))) / 2.0)) - 9.0); Value u_103975 = ({ const Value t262563[] = {Value(({ double t262565 = (num(t_103970) - G.COME_5322); (t262565 / ({ double t262564 = G.STOP2_5323; (t262564 - G.COME_5322); })); }))}; call(G.clamp46_5280, undefined, t262563, uint32_t(1)); }); Value v_103976 = ({ const Value t262566[] = {Value(({ double t262568 = (num(t_103970) - G.GO4_5325); (t262568 / ({ double t262567 = G.OFF2_5326; (t262567 - G.GO4_5325); })); }))}; call(G.clamp46_5280, undefined, t262566, uint32_t(1)); }); Value X_103977 = (less(t_103970, Value(G.GO4_5325), 0) ? ({ const Value t262569[] = {Value(X02_103974), Value(X12_103973), Value((1.0 - Jpow((1.0 - num(u_103975)), 2.3)))}; call(G.mix34_5281, undefined, t262569, uint32_t(3)); }) : Value((X12_103973 + ({ double t262570 = ((num(get(c2_103969, NM(167), SITE(173641))) / 2.0) + 6.0); (t262570 * Jpow(num(v_103976), 2.1)); })))); double lift6_103978 = ((0.34 * (1.0 - num(({ const Value t262571[] = {t_103970, Value((G.STOP2_5323 + 0.35)), Value(G.DOWN2_5324)}; call(G.st_5283, undefined, t262571, uint32_t(3)); })))) + 0.09); double arm3_103979 = ({ double t262573 = (lift6_103978 * (less(t_103970, Value(G.DOWN2_5324), 0) ? 1.0 : 1.0)); (t262573 + (0.12 * num(({ const Value t262572[] = {t_103970, Value((G.GO4_5325 - 0.5)), Value((G.GO4_5325 + 0.3))}; call(G.st_5283, undefined, t262572, uint32_t(3)); })))); });
return made(SHAPE(2704), {A3_103971, Value(wb_103972), X_103977, Value(X12_103973), Value(X02_103974), Value(arm3_103979), Value(Jmax(0.0, (lift6_103978 - 0.09))), Value(less(t_103970, Value(G.DOWN2_5324), 1)), Value((less(t_103970, Value(G.COME_5322), 1) && less(t_103970, Value((G.OFF2_5326 + 0.2)), 0)))});
}
// put 165683
Value w19788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104058 = c[0]; 
(void)({ const Value t262772 = made(SHAPE(2709), {get(d_104058, NM(2022), SITE(173785)), get(d_104058, NM(1729), SITE(173786)), get(d_104058, NM(1959), SITE(173787)), get(d_104058, NM(3420), SITE(173788))}); set(self, NM(217), t262772, SITE(173789)); t262772; });
(void)({ const Value t262773 = get(d_104058, NM(2152), SITE(173790)); set(self, NM(2152), t262773, SITE(173791)); t262773; });
for (Walk t262774(get(d_104058, NM(2152), SITE(173792))); t262774.next();) { Value s2_104059 = t262774.now();
(void)({ Value t262777 = ({ Value t262775 = get(self, NM(3991), SITE(173795)); element(t262775, get(s2_104059, NM(49), SITE(173796))); }); ({ const Value t262776 = glue({TX(13855), get(s2_104059, NM(64), SITE(173793)), TX(17038), get(s2_104059, NM(1812), SITE(173794)), TX(17039)}); set(t262777, NM(2352), t262776, SITE(173797)); t262776; }); });
}
(void)({ const Value t262779 = ({ const Value t262778 = null; set(self, NM(1271), t262778, SITE(173798)); t262778; }); set(self, NM(101), t262779, SITE(173799)); t262779; });
(void)({ const Value t262780 = null; set(self, NM(1313), t262780, SITE(173800)); t262780; });
(void)({ const double t262781 = 0.0; set(self, NM(122), Value(t262781), SITE(173801)); t262781; });
(void)({ const Value t262782 = Value(object()); set(self, NM(3592), t262782, SITE(173802)); t262782; });
(void)({ const bool t262783 = false; set(self, NM(336), Value(t262783), SITE(173803)); t262783; });
(void)({ const Value t262784 = null; set(self, NM(3999), t262784, SITE(173804)); t262784; });
(void)({ const Value t262785 = made(SHAPE(2707), {TX(17031), null, Value(1.0)}); set(self, NM(1125), t262785, SITE(173805)); t262785; });
(void)({ const Value t262786 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262786, SITE(173806)); t262786; });
(void)({ const Value t262787 = Value(object()); set(self, NM(4000), t262787, SITE(173807)); t262787; });
(void)({ const Value t262788 = null; set(self, NM(930), t262788, SITE(173808)); t262788; });
(void)({ const bool t262789 = true; set(self, NM(1273), Value(t262789), SITE(173809)); t262789; });
(void)({ const Value t262790 = self; invoke(t262790, NM(1953), SITE(173810), nullptr, uint32_t(0)); });
return undefined;
}
// function 166387
Value w19853(const Call& c) { Globals& G = *now_; (void)c;     Value p_104428 = c[0]; 
(void)({ const Value t263858 = p_104428; ({ const Value t263859[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5334, G.INK17_5335, Value(0.0052)}; invoke(t263858, NM(175), SITE(174838), t263859, uint32_t(7)); }); });
(void)({ const Value t263860 = p_104428; ({ const Value t263861[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5334, TX(2625), Value(0.003)}; invoke(t263860, NM(175), SITE(174839), t263861, uint32_t(7)); }); });
(void)({ const Value t263862 = p_104428; ({ const Value t263863[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(6999), Value(0.005)}; invoke(t263862, NM(183), SITE(174840), t263863, uint32_t(3)); }); });
return undefined;
}
// function 166436
Value w19864(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_104468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_104465 = c.fn->held_()[1];  Value p2_104473 = c[0]; 
return ({ const Value t263970 = self; ({ const Value t263971[] = {p2_104473, Value((({ Value t263972 = i_104468->v; equal(t263972, Value((num(m3_104465) - 1.0))); }) || ({ Value t263973 = i_104468->v; equal(t263973, Value((num(m3_104465) - 2.0))); })))}; invoke(t263970, NM(476), SITE(174883), t263971, uint32_t(2)); }); });
}
// live 167751
Value w20048(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105209 = c.fn->held_()[0];  Value p_105210 = c[0]; Value t_105211 = c[1]; 
(void)({ const Value t265750[] = {p_105210, get(q2_105209, NM(3252), SITE(175955)), Value(7.7), Value((-1.0))}; call(G.auto_5422, undefined, t265750, uint32_t(4)); });
(void)({ const Value t265751[] = {p_105210, Value(4.6), TX(2880), made(SHAPE(2732), {t_105211, TX(674), TX(623), TX(1738)})}; call(G.man2_5418, undefined, t265751, uint32_t(4)); });
Value u_105212 = ({ const Value t265752[] = {t_105211, Value(3.2), Value(4.2)}; call(G.st3_5365, undefined, t265752, uint32_t(3)); });
(void)({ const Value t265753[] = {p_105210, Value(5.75), TX(3322), made(SHAPE(2733), {t_105211, Value((-1.0)), Value(0.0), TX(61), Value(0.0), made(SHAPE(1378), {(truthy(u_105212) ? listed({({ const Value t265754[] = {Value(0.12), Value(0.4), u_105212}; call(G.mix38_5410, undefined, t265754, uint32_t(3)); }), ({ const Value t265755[] = {Value((-0.2)), Value((-0.12)), u_105212}; call(G.mix38_5410, undefined, t265755, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t265756[] = {t_105211}; call(G.sin9_5413, undefined, t265756, uint32_t(1)); })))))})), (less(t_105211, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_105212)))), Value((0.05 * num(({ const Value t265757[] = {Value((num(t_105211) * 2.1))}; call(G.sin9_5413, undefined, t265757, uint32_t(1)); }))))})})}; call(G.man2_5418, undefined, t265753, uint32_t(4)); });
if (less(t_105211, Value(3.2), 0)) {
(void)({ const Value t265758[] = {p_105210, Value(5.46), Value(1.16), TX(4073)}; call(G.cup3_5428, undefined, t265758, uint32_t(4)); });
} else {
(void)({ const Value t265759 = p_105210; ({ const Value t265760[] = {Value((5.75 - num(({ const Value t265761[] = {Value(0.14), Value(0.47), u_105212}; call(G.mix38_5410, undefined, t265761, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_105212)))), Value(function(w20049, "", 1, {}, 2)), Value(0.12)}; invoke(t265759, NM(431), SITE(175956), t265760, uint32_t(4)); }); });
}
(void)({ const Value t265762[] = {p_105210, t_105211, Value(4.9), Value(1.26)}; call(G.steam3_5426, undefined, t265762, uint32_t(4)); });
return undefined;
}
// function 167801
Value w20056(const Call& c) { Globals& G = *now_; (void)c;   const double f3_105232 = num(c.fn->held_()[0]);  Value p2_105233 = c[0]; 
(void)({ const Value t265798 = p2_105233; ({ const Value t265799[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17360), G.INK20_5408, Value(0.004)}; invoke(t265798, NM(126), SITE(175975), t265799, uint32_t(7)); }); });
(void)({ const Value t265800 = p2_105233; ({ const Value t265801[] = {Value(0.25), Value(0.27), Value(function(w20057, "", 1, {}, 2))}; invoke(t265800, NM(431), SITE(175976), t265801, uint32_t(3)); }); });
(void)({ const Value t265802 = p2_105233; ({ const Value t265803[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1636), G.INK20_5408}; invoke(t265802, NM(126), SITE(175977), t265803, uint32_t(6)); }); });
(void)({ const Value t265804 = p2_105233; ({ const Value t265805[] = {Value(0.25), Value(0.21), Value(function(w20059, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t265804, NM(431), SITE(175978), t265805, uint32_t(6)); }); });
(void)({ const Value t265806[] = {p2_105233, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines3_5442, undefined, t265806, uint32_t(5)); });
{ double i_105236 = 0.0;
for (; (i_105236 < 8.0); (i_105236 = (i_105236 + 1.0))) {
if ((!(i_105236 == 2.0) && !(i_105236 == 5.0))) {
(void)({ const Value t265808 = p2_105233; ({ const Value t265809[] = {Value((0.0 + (i_105236 * 0.0625))), Value(0.0), Value(function(w20060, "", 1, {}, 2)), Value((f3_105232 * num(add(Value(0.6), ({ const Value t265810[] = {Value(i_105236), Value(5.0)}; call(G.hash_224, undefined, t265810, uint32_t(2)); })))))}; invoke(t265808, NM(431), SITE(175979), t265809, uint32_t(4)); }); });
}
} }
(void)({ const Value t265811 = p2_105233; ({ const Value t265812[] = {Value(0.25), Value(0.485), Value(0.014), TX(17271), G.INK20_5408, Value(0.004)}; invoke(t265811, NM(112), SITE(175980), t265812, uint32_t(6)); }); });
return undefined;
}
// function 167983
Value w20093(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105319 = c[0]; 
(void)({ const Value t265969 = p2_105319; ({ const Value t265970[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17271), G.INK20_5408, Value(0.005), Value(0.002)}; invoke(t265969, NM(126), SITE(176045), t265970, uint32_t(8)); }); });
(void)({ const Value t265971 = p2_105319; ({ const Value t265972[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4282)}; invoke(t265971, NM(221), SITE(176046), t265972, uint32_t(2)); }); });
return undefined;
}
// live 168105
Value w20110(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105365 = c.fn->held_()[0];  Value p_105366 = c[0]; Value t_105367 = c[1]; 
(void)({ const Value t266110[] = {p_105366, get(q2_105365, NM(846), SITE(176121)), Value(6.4)}; call(G.auto_5422, undefined, t266110, uint32_t(3)); });
Value x_105368 = ({ const Value t266111[] = {Value((-0.9)), Value(2.35), ({ const Value t266112[] = {Value((num(t_105367) / 3.0))}; call(G.clamp50_5409, undefined, t266112, uint32_t(1)); })}; call(G.mix38_5410, undefined, t266111, uint32_t(3)); }); double r_105369 = 0.31; double flat10_105370 = (0.02 * Jmax(0.0, num(({ const Value t266113[] = {Value((num(x_105368) / r_105369))}; call(G.sin9_5413, undefined, t266113, uint32_t(1)); }))));
(void)({ const Value t266114[] = {p_105366, Value((num(x_105368) - 0.62)), get(q2_105365, NM(49), SITE(176122)), ({ Obj* t266115 = object(3); t266115->put(NM(122), t_105367); t266115->put(NM(114), Value(1.0)); copyInto(t266115, (less(t_105367, Value(3.0), 0) ? made(SHAPE(2750), {Value((num(x_105368) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_105367, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(1390), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266116[] = {Value(0.4), Value(0.55), ({ const Value t266117[] = {t_105367, Value(4.4), Value(5.0)}; call(G.st3_5365, undefined, t266117, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266116, uint32_t(3)); }), ({ const Value t266118[] = {Value((-0.5)), Value(0.02), ({ const Value t266119[] = {t_105367, Value(4.4), Value(5.0)}; call(G.st3_5365, undefined, t266119, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266118, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t266115}; })}; call(G.man2_5418, undefined, t266114, uint32_t(4)); });
(void)({ const Value t266120 = p_105366; ({ const Value t266121[] = {x_105368, Value(0.3), Value(0.5), Value(0.04)}; invoke(t266120, NM(315), SITE(176123), t266121, uint32_t(4)); }); });
(void)({ const Value t266122 = p_105366; ({ const Value t266123[] = {x_105368, Value((r_105369 - flat10_105370)), Value(function(w20111, "", 1, {x_105368, Value(r_105369), t_105367}, 2))}; invoke(t266122, NM(431), SITE(176124), t266123, uint32_t(3)); }); });
return undefined;
}
// function 168180
Value w20124(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105390 = c.fn->held_()[0];  Value p3_105397 = c[0]; 
return ({ const Value t266211[] = {p3_105397, made(SHAPE(2752), {t_105390, TX(866), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1543, undefined, t266211, uint32_t(2)); });
}
// cloud 169098
Value w20242(const Call& c) { Globals& G = *now_; (void)c;     Value p_105743 = c[0]; Value a2_105744 = c[1]; Value b_105745 = c[2]; Value s2_105746 = c[3]; Value t267133 = c[4]; if (t267133.undef()) t267133 = Value(0.5); Value al_105747 = t267133; 
Value x_105748 = get(p_105743, NM(7), SITE(176588));
(void)({ const Value t267134 = glue({TX(17550), Value((num(al_105747) * 0.7)), TX(21)}); set(x_105748, NM(25), t267134, SITE(176589)); t267134; });
(void)({ const Value t267135 = x_105748; invoke(t267135, NM(159), SITE(176590), nullptr, uint32_t(0)); });
{ double i_105749 = 0.0;
for (; (i_105749 < 6.0); (i_105749 = (i_105749 + 1.0))) {
{
Value u_105750 = add(a2_105744, Value((((i_105749 - 2.5) * 0.26) * num(s2_105746)))); Value v_105751 = add(b_105745, Value(({ double t267138 = (0.05 * num(s2_105746)); (t267138 * num(({ const Value t267137[] = {Value((i_105749 * 2.1))}; call(G.sin11_5466, undefined, t267137, uint32_t(1)); }))); }))); double r_105752 = ((0.2 + (0.1 * num(({ const Value t267139[] = {Value(((i_105749 + 0.5) * 0.52))}; call(G.sin11_5466, undefined, t267139, uint32_t(1)); })))) * num(s2_105746));
(void)({ const Value t267140 = x_105748; ({ const Value t267141[] = {add(u_105750, Value(r_105752)), v_105751}; invoke(t267140, NM(166), SITE(176591), t267141, uint32_t(2)); }); });
(void)({ const Value t267142 = x_105748; ({ const Value t267143[] = {u_105750, v_105751, Value(r_105752), Value((r_105752 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5462}; invoke(t267142, NM(160), SITE(176592), t267143, uint32_t(7)); }); });
}
} }
(void)({ const Value t267144 = x_105748; invoke(t267144, NM(161), SITE(176593), nullptr, uint32_t(0)); });
return undefined;
}
// function 169182
Value w20259(const Call& c) { (void)c;   const Value x02_105819 = c.fn->held_()[0]; const Value x12_105821 = c.fn->held_()[1]; const Value y02_105820 = c.fn->held_()[2]; const Value y12_105822 = c.fn->held_()[3]; const Value sag_105823 = c.fn->held_()[4];  Value __105828 = c[0]; Value i_105829 = c[1]; 
return f20258((num(i_105829) / 20.0), x02_105819, x12_105821, y02_105820, y12_105822, sag_105823);
}
// over 169370
Value w20292(const Call& c) { (void)c;     Value p_105946 = c[0]; 
return ({ const Value t267586 = p_105946; ({ const Value t267587[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t267586, NM(314), SITE(176811), t267587, uint32_t(5)); }); });
}
// bike 169465
Value w20304(const Call& c) { Globals& G = *now_; (void)c;     Value p_105976 = c[0]; Value a2_105977 = c[1]; Value dir_105978 = c[2]; Value t267695 = c[3]; if (t267695.undef()) t267695 = Value(object()); Value o_105979 = t267695; 
return ({ const Value t267696[] = {p_105976, made(SHAPE(1043), {Value(14.0), Value(1.0)}), a2_105977, dir_105978, ({ Obj* t267697 = object(2); t267697->put(NM(1102), Value(false)); copyInto(t267697, o_105979); Value{t267697}; })}; call(G.auto_5422, undefined, t267696, uint32_t(5)); });
}
// fridge 169518
Value w20318(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267765[] = {Value(0.82), Value(0.04), Value(function(w20319, "", 4, {}, 2)), made(SHAPE(2779), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4408), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT2_5506, undefined, t267765, uint32_t(4)); });
}
// live 169593
Value w20333(const Call& c) { (void)c;     Value p_106043 = c[0]; Value t_106044 = c[1]; Value q2_106045 = c[2]; 
(void)({ const Value t267909 = p_106043; ({ const Value t267910[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17668), Value(0.022)}; invoke(t267909, NM(183), SITE(176960), t267910, uint32_t(3)); }); });
(void)({ const Value t267911 = p_106043; ({ const Value t267912[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17675), Value(0.008)}; invoke(t267911, NM(183), SITE(176961), t267912, uint32_t(3)); }); });
for (Walk t267913(listed({Value(1.2), Value(3.0)})); t267913.next();) { Value a2_106046 = t267913.now();
(void)({ const Value t267914 = p_106043; ({ const Value t267915[] = {listed({listed({a2_106046, Value((-0.3))}), listed({add(a2_106046, Value(0.02)), Value((-0.06))})}), TX(4023), Value(0.02)}; invoke(t267914, NM(183), SITE(176962), t267915, uint32_t(3)); }); });
}
(void)({ const Value t267916 = q2_106045; ({ const Value t267917[] = {p_106043, t_106044, TX(2453), Value(1.05), made(SHAPE(2782), {TX(789), TX(789), Value(1.0), Value(1.0)})}; invoke(t267916, NM(1976), SITE(176963), t267917, uint32_t(5)); }); });
(void)({ const Value t267918 = q2_106045; ({ const Value t267919[] = {p_106043, t_106044, TX(14642), Value(3.6), made(SHAPE(1288), {Value((-1.0)), TX(919)})}; invoke(t267918, NM(1976), SITE(176964), t267919, uint32_t(5)); }); });
return undefined;
}
// live 169801
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value p_106115 = c[0]; Value t_106116 = c[1]; Value q2_106117 = c[2]; 
(void)({ const Value t268197 = q2_106117; ({ const Value t268198[] = {p_106115, t_106116, TX(14552), Value(0.72), made(SHAPE(2794), {Value(1.0), TX(1009), TX(623)}), Value((-0.02))}; invoke(t268197, NM(1976), SITE(177078), t268198, uint32_t(6)); }); });
(void)({ const Value t268199 = q2_106117; ({ const Value t268200[] = {p_106115, t_106116, TX(14548), Value(2.68), made(SHAPE(2795), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268199, NM(1976), SITE(177079), t268200, uint32_t(5)); }); });
(void)({ const Value t268201[] = {p_106115, t_106116, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5426, undefined, t268201, uint32_t(5)); });
(void)({ const Value t268202[] = {p_106115, t_106116, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5426, undefined, t268202, uint32_t(5)); });
return undefined;
}
// live 170145
Value w20428(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106253 = c.fn->held_()[0];  Value p_106258 = c[0]; Value t_106259 = c[1]; Value q3_106260 = c[2]; 
Value run9_106261 = ({ const Value t268635 = q3_106260; ({ const Value t268636[] = {TX(2525)}; invoke(t268635, NM(2302), SITE(177261), t268636, uint32_t(1)); }); });
if (less(run9_106261, Value(0.0), 3)) {
{
double x_106262 = (truthy(get(q3_106260, NM(523), SITE(177262))) ? 4.9 : ((11.0 * num(({ const Value t268637[] = {Value((num(run9_106261) / 2.6))}; call(G.clamp51_5464, undefined, t268637, uint32_t(1)); }))) - 2.0));
(void)({ const Value t268638[] = {p_106258, made(SHAPE(1043), {Value(6.0), Value(2.0)}), Value(x_106262), Value(1.0), made(SHAPE(2819), {Value((x_106262 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5422, undefined, t268638, uint32_t(6)); });
(void)({ const Value t268639 = p_106258; ({ const Value t268640[] = {Value((x_106262 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t268639, NM(314), SITE(177263), t268640, uint32_t(6)); }); });
}
}
if (equal(e_106253, TX(2963))) {
{
(void)({ const Value t268641 = q3_106260; ({ const Value t268642[] = {p_106258, t_106259, TX(2453), Value(5.0), made(SHAPE(1038), {TX(731), Value(1.0)})}; invoke(t268641, NM(1976), SITE(177264), t268642, uint32_t(5)); }); });
(void)({ const Value t268643 = q3_106260; ({ const Value t268644[] = {p_106258, t_106259, TX(2452), Value(5.75), made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)})}; invoke(t268643, NM(1976), SITE(177265), t268644, uint32_t(5)); }); });
(void)({ const Value t268645 = q3_106260; ({ const Value t268646[] = {p_106258, t_106259, TX(14359), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268645, NM(1976), SITE(177266), t268646, uint32_t(5)); }); });
(void)({ const Value t268647 = q3_106260; ({ const Value t268648[] = {p_106258, t_106259, TX(15040), Value(1.3), made(SHAPE(551), {TX(762)})}; invoke(t268647, NM(1976), SITE(177267), t268648, uint32_t(5)); }); });
}
} else {
if (equal(e_106253, TX(2397))) {
{
(void)({ const Value t268649 = p_106258; ({ const Value t268650[] = {Value(5.2), Value(0.0), Value(function(w20429, "", 1, {}, 2))}; invoke(t268649, NM(431), SITE(177268), t268650, uint32_t(3)); }); });
(void)({ const Value t268651 = q3_106260; ({ const Value t268652[] = {p_106258, t_106259, TX(2453), Value(4.98), made(SHAPE(2820), {Value(1.0), TX(1009), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268651, NM(1976), SITE(177269), t268652, uint32_t(5)); }); });
(void)({ const Value t268653 = q3_106260; ({ const Value t268654[] = {p_106258, t_106259, TX(2776), Value(5.4), made(SHAPE(2821), {Value(1.0), TX(866), Value(1.0)})}; invoke(t268653, NM(1976), SITE(177270), t268654, uint32_t(5)); }); });
(void)({ const Value t268655 = q3_106260; ({ const Value t268656[] = {p_106258, t_106259, TX(2452), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268655, NM(1976), SITE(177271), t268656, uint32_t(5)); }); });
(void)({ const Value t268657 = q3_106260; ({ const Value t268658[] = {p_106258, t_106259, TX(14359), Value(7.1), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268657, NM(1976), SITE(177272), t268658, uint32_t(5)); }); });
}
} else {
{
if (equal(e_106253, TX(2964))) {
(void)({ const Value t268659 = q3_106260; ({ const Value t268660[] = {p_106258, t_106259, TX(2453), Value(4.4), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268659, NM(1976), SITE(177273), t268660, uint32_t(5)); }); });
}
(void)({ const Value t268661[] = {p_106258, G.BERTS_5503, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14359), ({ Obj* t268662 = object(2); t268662->put(NM(122), t_106259); copyInto(t268662, (truthy(({ const Value t268663 = q3_106260; ({ const Value t268664[] = {TX(14359), t_106259}; invoke(t268663, NM(2285), SITE(177274), t268664, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268662}; })}), listed({Value(0.8), TX(2452), ({ Obj* t268665 = object(2); t268665->put(NM(122), t_106259); copyInto(t268665, (truthy(({ const Value t268666 = q3_106260; ({ const Value t268667[] = {TX(2452), t_106259}; invoke(t268666, NM(2285), SITE(177275), t268667, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268665}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t268661, uint32_t(6)); });
}
}
}
(void)({ const Value t268668 = q3_106260; ({ const Value t268669[] = {p_106258, t_106259, TX(2451), Value(2.95), made(SHAPE(551), {TX(762)})}; invoke(t268668, NM(1976), SITE(177276), t268669, uint32_t(5)); }); });
(void)({ const Value t268670 = q3_106260; ({ const Value t268671[] = {p_106258, t_106259, TX(2960), Value(3.75), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268670, NM(1976), SITE(177277), t268671, uint32_t(5)); }); });
(void)({ const Value t268672 = q3_106260; ({ const Value t268673[] = {p_106258, t_106259, TX(14382), Value(0.55), made(SHAPE(551), {TX(941)})}; invoke(t268672, NM(1976), SITE(177278), t268673, uint32_t(5)); }); });
return undefined;
}
// function 171034
Value w20601(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_106804 = c.fn->held_()[0]; const Value a2_106805 = c.fn->held_()[1]; const Value o_106806 = c.fn->held_()[2];  Value p2_106807 = c[0]; 
return ({ const Value t269986[] = {p2_106807, Value(0.0), who4_106804, ({ Obj* t269987 = object(6); copyInto(t269987, ({ const Value t269988[] = {who4_106804}; call(G.LOOK7_5470, undefined, t269988, uint32_t(1)); })); t269987->put(NM(113), TX(60)); t269987->put(NM(122), Value((num(a2_106805) * 7.0))); t269987->put(NM(114), Value((less(a2_106805, Value(1.05), 0) ? 1.0 : (-1.0)))); t269987->put(NM(315), Value(0.0)); copyInto(t269987, o_106806); Value{t269987}; })}; call(G.man2_5418, undefined, t269986, uint32_t(4)); });
}
// function 171605
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value __107069 = c[0]; Value n3_107070 = c[1]; 
return glue({TX(15330), ({ const Value t270817 = Value(({ double t270816 = num(n3_107070); (t270816 / num(element(get(get(G.U_21, NM(554), SITE(178629)), NM(2330), SITE(178630)), 0.0))); })); ({ const Value t270818[] = {Value(2.0)}; invoke(t270817, NM(174), SITE(178631), t270818, uint32_t(1)); }); }), TX(18105)});
}
// bars4 171659
Value w20706(const Call& c) { (void)c;     Value c2_107075 = c[0]; 
return glue({TX(18106), ({ const Value t270832 = ({ const Value t270830 = listed({listed({TX(2659), get(c2_107075, NM(1839), SITE(178639))}), listed({TX(2677), get(c2_107075, NM(1846), SITE(178640))}), listed({TX(4847), get(c2_107075, NM(1918), SITE(178641))}), listed({TX(2692), ({ const Value t270829 = get(get(c2_107075, NM(1695), SITE(178642)), NM(12), SITE(178643)); !t270829.none() ? t270829 : get(c2_107075, NM(1695), SITE(178644)); })})}); ({ const Value t270831[] = {Value(function(w20707, "", 1, {}, 2))}; invoke(t270830, NM(16), SITE(178645), t270831, uint32_t(1)); }); }); ({ const Value t270833[] = {TX(2)}; invoke(t270832, NM(17), SITE(178646), t270833, uint32_t(1)); }); }), TX(2694)});
}
// function 172174
Value w20821(const Call& c) { (void)c;     Value f3_107302 = c[0]; 
return Value(!equal(element(f3_107302, 0.0), TX(3653)));
}
// fitted 172792
Value w20956(const Call& c) { Globals& G = *now_; (void)c;     Value p_107553 = c[0]; 
Value k_107554 = ({ Value t272684 = get(G.SAY_39, NM(4), SITE(180588)); add(t272684, get(p_107553, NM(2316), SITE(180589))); });
if (equal(get(p_107553, NM(135), SITE(180590)), k_107554)) {
return undefined;
}
(void)({ const Value t272685 = k_107554; set(p_107553, NM(135), t272685, SITE(180591)); t272685; });
double z_107555 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(180592)))) {
{
(void)({ const Value t272686 = TX(18404); set(G.ruler2_5613, NM(24), t272686, SITE(180593)); t272686; });
(void)(z_107555 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t272689 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(180594))) - 4.0)); (t272689 / Jmax(1.0, num(get(({ const Value t272687 = G.ruler2_5613; ({ const Value t272688[] = {get(p_107553, NM(2316), SITE(180595))}; invoke(t272687, NM(26), SITE(180596), t272688, uint32_t(1)); }); }), NM(27), SITE(180597))))); })) / 2.0))));
}
}
(void)({ const Value t272690 = get(p_107553, NM(22), SITE(180598)); ({ const Value t272691[] = {TX(18405), add(Value(z_107555), TX(8))}; invoke(t272690, NM(23), SITE(180599), t272691, uint32_t(2)); }); });
return undefined;
}
// function 174189
Value w21171(const Call& c) { Globals& G = *now_; (void)c;     const Value t274047 = listOf(c[0]); Value w2_107808 = element(t274047, 0.0); Value x_107809 = element(t274047, 1.0); Value d_107810 = element(t274047, 2.0); 
return listed({w2_107808, element(({ const Value t274048[] = {glue({TX(1433), x_107809, d_107810})}; call(G.doing_5795, undefined, t274048, uint32_t(1)); }), 0.0)});
}
// rules 174221
Value w21184(const Call& c) { Globals& G = *now_; (void)c;      
return f6056(get(G.S36_5579, NM(422), SITE(181936)), Value(true));
}
// function 174269
Value w21209(const Call& c) { Globals& G = *now_; (void)c;     Value k_107847 = c[0]; 
return ({ const Value t274205 = ({ const Value t274202 = G.TOUCH_5813; ({ const Value t274203[] = {k_107847}; invoke(t274202, NM(277), SITE(182031), t274203, uint32_t(1)); }); }); truthy(t274205) ? t274205 : Value(({ Value t274204 = element(get(G.S36_5579, NM(2361), SITE(182032)), k_107847); equal(t274204, element(G.CONTROLS_5577, k_107847)); })); });
}
// function 174396
Value w21223(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107855 = c.fn->held_()[0];  Value t_107871 = c[0]; 
if (truthy(({ const Value t274440 = G.drivers_4338; ({ const Value t274441[] = {t_107871}; invoke(t274440, NM(4064), SITE(182214), t274441, uint32_t(1)); }); }))) {
(void)({ const Value t274442 = global(NM(2581), SITE(182215)); invoke(t274442, NM(4047), SITE(182216), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t274443 = TX(18898); set(b_107855, NM(2316), t274443, SITE(182217)); t274443; });
}
return undefined;
}
// set 174637
Value w21238(const Call& c) { Globals& G = *now_; (void)c;     Value k_107882 = c[0]; Value v_107883 = c[1]; 
return ({ const Value t274469 = ({ const Value t274466 = get(G.S36_5579, NM(1783), SITE(182261)); !truthy(t274466) ? t274466 : Value(((equal(k_107882, TX(14217)) || equal(k_107882, TX(14218))) || equal(k_107882, TX(14223)))); }); truthy(t274469) ? t274469 : ({ const Value t274467 = G.store4_4336; ({ const Value t274468[] = {k_107882, v_107883}; invoke(t274467, NM(179), SITE(182262), t274468, uint32_t(2)); }); }); });
}
// function 174909
Value w21332(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(322), SITE(182451)), TX(2787)) ? f6070() : ({ const Value t274707 = G.host3_5560; ({ const Value t274708[] = {TX(18502)}; invoke(t274707, NM(2317), SITE(182450), t274708, uint32_t(1)); }); }));
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)w145, "germanykit.js:26 tube"},
{(const void*)w269, "window.js:22 function"},
{(const void*)f308, "road.js:65 run9"},
{(const void*)f351, "road.js:152 cut3"},
{(const void*)f364, "road.js:23 order3"},
{(const void*)f406, "road.js:165 seek"},
{(const void*)f476, "roadcars.js:75 line8"},
{(const void*)f680, "fauna.js:196 necks"},
{(const void*)w747, "nature.js:22 function"},
{(const void*)f758, "roadyard.js:43 set7"},
{(const void*)w768, "stationroom.js:70 drawRoom"},
{(const void*)w921, "stationlocal.js:61 function"},
{(const void*)g998, "stationlocal.js:113 function"}, {(const void*)w998, "stationlocal.js:113 function"},
{(const void*)g1078, "stationlocal.js:159 function"}, {(const void*)w1078, "stationlocal.js:159 function"},
{(const void*)g1300, "stationrest.js:65 function"}, {(const void*)w1300, "stationrest.js:65 function"},
{(const void*)w1398, "stationmoon.js:16 function"},
{(const void*)w1406, "stationmoon.js:17 function"},
{(const void*)w1469, "stationway.js:28 function"},
{(const void*)f1585, "carart.js:1220 edge5"},
{(const void*)w1617, "carart.js:1297 function"},
{(const void*)f1644, "carart.js:1361 hatOf"},
{(const void*)f1651, "carart.js:1381 coat_"},
{(const void*)f1749, "weather.js:203 fromReport"},
{(const void*)f1832, "groundwork.js:24 tuft3"},
{(const void*)w1833, "groundwork.js:25 function"},
{(const void*)w1866, "roadpaint.js:48 function"},
{(const void*)w1950, "light.js:127 function"},
{(const void*)f2005, "roadview.js:337 lo"},
{(const void*)f2045, "roadview.js:422 inner2"},
{(const void*)f2059, "roadview.js:432 wires"},
{(const void*)f2076, "roadview.js:464 w2"},
{(const void*)f2087, "roadview.js:488 little"},
{(const void*)f2093, "roadview.js:491 field4"}, {(const void*)w2093, "roadview.js:491 field4"},
{(const void*)w2330, "roadview.js:762 function"},
{(const void*)f2759, "asiaview.js:162 path4"},
{(const void*)f2788, "asiaplaces.js:52 r"}, {(const void*)w2788, "asiaplaces.js:52 r"},
{(const void*)w2841, "africaplaces.js:42 function"},
{(const void*)f2986, "floridacity.js:12 tower4"},
{(const void*)f2988, "floridacity.js:27 park2"},
{(const void*)f3053, "mooncity.js:42 y"},
{(const void*)f3165, "mooncity.js:177 t"},
{(const void*)w3222, "mooncity.js:234 function"},
{(const void*)f3274, "moonlockview.js:75 frame2"},
{(const void*)w3316, "moonrest.js:31 function"},
{(const void*)f3391, "japankit.js:155 run9"},
{(const void*)w3443, "japantokyo.js:85 function"},
{(const void*)f3498, "japantokyo.js:176 strip5"},
{(const void*)w3503, "japantokyo.js:177 function"},
{(const void*)f3513, "japantokyo.js:204 plazaCell"}, {(const void*)w3513, "japantokyo.js:204 plazaCell"},
{(const void*)w3562, "japantowns.js:39 function"},
{(const void*)f3621, "japanplaces.js:91 steephouse"},
{(const void*)w3789, "bridges.js:42 function"},
{(const void*)f3849, "sites.js:334 x"},
{(const void*)f3882, "mend.js:20 flat10"},
{(const void*)f4013, "form3.js:126 wall4"}, {(const void*)w4013, "form3.js:126 wall4"},
{(const void*)f4038, "form3.js:167 b1"},
{(const void*)f4096, "houses.js:41 land"},
{(const void*)f4121, "lineup.js:42 bone2"},
{(const void*)w4142, "storypeople.js:35 function"},
{(const void*)f4224, "meet.js:126 chute"}, {(const void*)w4224, "meet.js:126 chute"},
{(const void*)f4250, "tokyo.js:15 B12"}, {(const void*)w4250, "tokyo.js:15 B12"},
{(const void*)f4268, "tokyo.js:42 r"},
{(const void*)w4286, "cliffs.js:17 function"},
{(const void*)f4292, "wetland.js:24 W8"},
{(const void*)f4319, "skin.js:15 split3"},
{(const void*)w4352, "skin.js:35 function"},
{(const void*)w4377, "solid.js:20 fine"},
{(const void*)w4444, "solid.js:69 f3"},
{(const void*)w4458, "solid.js:75 function"},
{(const void*)w4472, "solid.js:77 function"},
{(const void*)w4482, "solid.js:83 function"},
{(const void*)w4490, "solid.js:93 function"},
{(const void*)w4514, "solid.js:130 function"},
{(const void*)w4560, "traffic.js:28 function"},
{(const void*)w4573, "traffic.js:57 function"},
{(const void*)f4632, "fleet.js:7 build7"},
{(const void*)f4771, "rival.js:11 calm"},
{(const void*)w4807, "builder.js:25 function"},
{(const void*)f4864, "builder.js:15 dream2"},
{(const void*)f4869, "builder.js:17 chance"},
{(const void*)w4890, "builder.js:46 function"},
{(const void*)w4904, "builder.js:59 function"},
{(const void*)w4910, "builder.js:69 ok"},
{(const void*)w4950, "story.js:532 function"},
{(const void*)w5006, "career.js:352 function"},
{(const void*)f5024, "career.js:375 drop3"},
{(const void*)w5069, "career.js:533 function"},
{(const void*)f5111, "career.js:741 go4"},
{(const void*)f5127, "career.js:795 crash"},
{(const void*)w5269, "shoprudy.js:39 function"},
{(const void*)w5441, "shopdrive.js:33 function"},
{(const void*)w5530, "shophome.js:68 function"},
{(const void*)w5569, "shopshed.js:123 function"},
{(const void*)w5695, "shopshed.js:269 view"},
{(const void*)w5755, "shoppaint.js:58 function"},
{(const void*)w5876, "shopvoice.js:79 function"},
{(const void*)w5925, "shopbig.js:12 function"},
{(const void*)w5973, "shopfilm.js:52 function"},
{(const void*)w5978, "tin.js:23 go4"},
{(const void*)w6040, "main.js:185 function"},
{(const void*)f6044, "main.js:209 pedal"},
{(const void*)w6232, "draw.js:248 set"},
{(const void*)w6247, "draw.js:272 constructor"},
{(const void*)f6255, "dials2.js:9 vmax"},
{(const void*)w6327, "dials2.js:186 max"},
{(const void*)w6353, "dials2.js:257 max"},
{(const void*)w6381, "dials2.js:328 function"},
{(const void*)w6452, "dials.js:30 amp"},
{(const void*)w6644, "dials.js:401 function"},
{(const void*)w6708, "dials.js:464 live"},
{(const void*)w6830, "clocks.js:220 function"},
{(const void*)w6831, "clocks.js:220 function"},
{(const void*)w6873, "clocks.js:302 function"},
{(const void*)w6892, "report.js:14 open"},
{(const void*)w7060, "many.js:26 once"},
{(const void*)w7113, "water.js:30 sill"},
{(const void*)w7115, "water.js:42 wide"},
{(const void*)w7157, "germanyview.js:52 whiteship"},
{(const void*)w7217, "germanchurches.js:40 draw"},
{(const void*)w7319, "alpsview.js:70 gondola"},
{(const void*)w7357, "alpsview.js:130 function"},
{(const void*)w7365, "alpsview.js:139 sleigh"},
{(const void*)w7368, "alpsview.js:142 wedding"},
{(const void*)w7435, "germanysights.js:92 elevated"},
{(const void*)w7440, "germanysights.js:99 solarfield"},
{(const void*)w7611, "germanylittles.js:41 disc"},
{(const void*)w7632, "germanylittles.js:80 pinkpipes"},
{(const void*)w7702, "roadfine.js:56 limb"},
{(const void*)w7729, "roadcars.js:132 hexOf"},
{(const void*)w7753, "roadhorn.js:62 flash"},
{(const void*)w7800, "roadfast.js:67 function"},
{(const void*)w7887, "roadroom.js:25 meet"},
{(const void*)w8151, "figure.js:128 over"},
{(const void*)w8212, "roadbeasts.js:31 dome"},
{(const void*)w8217, "roadbeasts.js:34 ridge"},
{(const void*)w8319, "stationroom.js:26 function"},
{(const void*)g8480, "stationplays.js:70 function"}, {(const void*)w8480, "stationplays.js:70 function"},
{(const void*)w8554, "stationplays.js:115 function"},
{(const void*)w8593, "stationlife.js:50 look"},
{(const void*)w8672, "stationlife.js:152 clear"},
{(const void*)w8760, "stationlife.js:254 gasflask"},
{(const void*)w8767, "stationlife.js:259 bowl"},
{(const void*)w8771, "stationlife.js:261 stool"},
{(const void*)w8802, "stationlife.js:266 smoke"},
{(const void*)w8880, "carlines.js:69 lineTo"},
{(const void*)w8891, "bodylight.js:6 run3"},
{(const void*)w9085, "shopthings.js:1 wheel"},
{(const void*)w9152, "roadage.js:116 function"},
{(const void*)f9154, "roadage.js:119 share6"},
{(const void*)w9164, "roadage.js:130 function"},
{(const void*)w9184, "roadage.js:157 function"},
{(const void*)w9240, "cloudpaint.js:169 function"},
{(const void*)w9253, "leaf.js:5 wipe"},
{(const void*)w9254, "skylight.js:6 openOf"},
{(const void*)w9383, "wild.js:96 function"},
{(const void*)w9632, "shopwrecks.js:107 state"},
{(const void*)w9666, "roaddust.js:48 function"},
{(const void*)w9768, "roadview.js:114 spiky"},
{(const void*)w9808, "alpssights.js:19 kit2"},
{(const void*)w10039, "alpslittles.js:66 kerbstones"},
{(const void*)w10188, "nevadaview.js:257 lyingDog"},
{(const void*)w10206, "nevadaview.js:275 nap"},
{(const void*)w10250, "nevadaland.js:6 function"},
{(const void*)w10295, "nevadaland.js:125 function"},
{(const void*)w10323, "nevadaregions.js:6 snowy5"},
{(const void*)w10356, "nevadathird.js:4 night2"},
{(const void*)w10387, "nevadasights.js:22 R3"},
{(const void*)w10452, "nevadasights.js:96 logcabins"},
{(const void*)w10633, "nevadalittles.js:144 minerstatue"},
{(const void*)w10698, "nevadacity.js:56 canalpalace"},
{(const void*)w10755, "africaplants.js:3 many2"},
{(const void*)f10786, "africaplants.js:29 grow3"},
{(const void*)w10804, "africaplants.js:32 lala"},
{(const void*)w10838, "africalittles.js:23 shade4"},
{(const void*)w10873, "africalittles.js:47 rhinos"},
{(const void*)w10916, "africalittles.js:82 boardgame"},
{(const void*)w10918, "africalittles.js:83 function"},
{(const void*)w10963, "africaview.js:32 lodge"},
{(const void*)w10983, "africaview.js:51 mokoro"},
{(const void*)f11007, "africaview.js:70 q2"},
{(const void*)w11104, "africamarket.js:37 fish"},
{(const void*)w11196, "asiaview.js:199 mirrorOf"},
{(const void*)w11282, "asiaview.js:363 netmenders"},
{(const void*)w11302, "asiaview.js:427 B3"},
{(const void*)w11341, "asiaplaces.js:170 hallgate"},
{(const void*)w11417, "africaplaces.js:7 PT2"},
{(const void*)w11428, "africaplaces.js:22 bay"},
{(const void*)w11575, "africa.js:65 species"},
{(const void*)w11579, "africa.js:77 dry"},
{(const void*)w11596, "africa.js:139 snowline"},
{(const void*)w11650, "asiabazaar.js:41 each2"},
{(const void*)w11696, "asia.js:22 delta"},
{(const void*)w11724, "asia.js:144 function"},
{(const void*)w11769, "floridaview.js:114 function"},
{(const void*)w11797, "floridaview.js:171 marina"},
{(const void*)w11886, "floridaview.js:272 vulturemeal"},
{(const void*)w11974, "floridaplaces.js:163 cigarworks"},
{(const void*)w12046, "floridaplaces.js:235 bigdish"},
{(const void*)w12152, "florida.js:35 species"},
{(const void*)w12224, "moonplace.js:14 function"},
{(const void*)f12283, "moonstamp.js:68 r"},
{(const void*)w12309, "moontown.js:25 garden"},
{(const void*)w12365, "moontown.js:92 painter"},
{(const void*)w12432, "mooncity.js:123 look"},
{(const void*)w12451, "mooncity.js:196 function"},
{(const void*)f12459, "mooncity.js:242 half5"},
{(const void*)w12586, "moonrest.js:48 room4"},
{(const void*)w12651, "dreamview.js:161 suitrack"},
{(const void*)w12875, "japanplaces.js:42 function"},
{(const void*)w12940, "japanlittles.js:18 function"},
{(const void*)w12952, "japanlittles.js:32 blue"},
{(const void*)w13197, "stamps.js:76 function"},
{(const void*)w13300, "sites.js:37 lamp"},
{(const void*)w13346, "sites.js:103 reel"},
{(const void*)w13348, "sites.js:106 horns"},
{(const void*)w13351, "sites.js:111 perch"},
{(const void*)w13379, "sites.js:142 drums"},
{(const void*)w13462, "stop.js:12 tools"},
{(const void*)w13548, "moon.js:52 function"},
{(const void*)w13560, "moon.js:68 bore"},
{(const void*)w13579, "moon.js:76 function"},
{(const void*)w13652, "moon.js:139 function"},
{(const void*)w13716, "moon.js:162 function"},
{(const void*)w13764, "moon.js:221 function"},
{(const void*)w13928, "wetland.js:6 function"},
{(const void*)w13972, "scene.js:83 both"},
{(const void*)w14023, "scene.js:118 function"},
{(const void*)w14051, "scene.js:139 grove"},
{(const void*)w14148, "scene.js:241 relight"},
{(const void*)w14186, "scene.js:295 pt"},
{(const void*)w14226, "sky.js:7 soft7"},
{(const void*)w14349, "traffic.js:105 back"},
{(const void*)w14400, "traffic.js:218 nose"},
{(const void*)w14445, "traffic.js:283 lid"},
{(const void*)w14536, "traffic.js:443 ustape"},
{(const void*)w14624, "traffic.js:604 first"},
{(const void*)f14776, "young.js:7 at14"},
{(const void*)w14873, "young.js:685 draw"},
{(const void*)w14994, "icons.js:299 dash"},
{(const void*)w15073, "cars3.js:261 dash"},
{(const void*)w15140, "groupc.js:3 top"},
{(const void*)w15171, "hoods.js:9 gap2"},
{(const void*)w15235, "hoods.js:98 draw"},
{(const void*)w15427, "moonview.js:61 function"},
{(const void*)w15515, "fall.js:10 draw"},
{(const void*)w15536, "rear.js:35 sides"},
{(const void*)w15546, "hall.js:9 function"},
{(const void*)w15809, "cab.js:30 foot5"},
{(const void*)w15819, "cab.js:56 lowest"},
{(const void*)w15922, "scene.js:160 constructor"},
{(const void*)w15964, "scene.js:346 burns"},
{(const void*)w15989, "scene.js:408 brigade"},
{(const void*)w16072, "crash.js:29 lean"},
{(const void*)w16155, "strip.js:17 busy"},
{(const void*)w16297, "rival.js:3 at11"},
{(const void*)w16421, "surroundlife.js:16 function"},
{(const void*)w16527, "surroundlife.js:127 function"},
{(const void*)w16634, "surroundlife.js:212 function"},
{(const void*)w16771, "surround.js:164 function"},
{(const void*)w16797, "surround.js:190 home"},
{(const void*)w16834, "surround.js:247 thunder"},
{(const void*)w16860, "surround.js:293 function"},
{(const void*)g16893, "station.js:87 live_"}, {(const void*)w16893, "station.js:87 live_"},
{(const void*)w17012, "announcer.js:29 function"},
{(const void*)w17021, "announcer.js:47 function"},
{(const void*)w17034, "announcer.js:62 function"},
{(const void*)w17101, "announcer.js:117 idle"},
{(const void*)w17112, "announcer.js:128 function"},
{(const void*)w17158, "stage.js:119 function"},
{(const void*)w17215, "venue.js:54 list"},
{(const void*)w17220, "venue.js:65 dark"},
{(const void*)w17252, "venue.js:119 function"},
{(const void*)w17312, "roaddock.js:11 clamp23"},
{(const void*)w17430, "tour.js:184 function"},
{(const void*)f17450, "tour.js:219 need3"},
{(const void*)w17540, "story.js:22 cap2"},
{(const void*)w17556, "story.js:54 then"},
{(const void*)w17731, "story.js:361 act"},
{(const void*)w17754, "story.js:402 then"},
{(const void*)w17956, "career.js:320 function"},
{(const void*)w18132, "career.js:578 gear"},
{(const void*)w18214, "career.js:692 guestFor"},
{(const void*)w18237, "career.js:884 winterCar"},
{(const void*)w18376, "career.js:1039 function"},
{(const void*)w18418, "careerrun.js:6 function"},
{(const void*)w18449, "careerrun.js:62 hit2"},
{(const void*)w18458, "careerrun.js:85 function"},
{(const void*)w18482, "shoprudy.js:1 lampOf"},
{(const void*)w18499, "shoprudy.js:62 function"},
{(const void*)w18509, "shoprudy.js:66 function"},
{(const void*)w18766, "shopollie.js:178 function"},
{(const void*)w18904, "shophome.js:25 function"},
{(const void*)w18955, "shophome.js:94 function"},
{(const void*)w18994, "shophome.js:134 at"},
{(const void*)w19000, "shophome.js:135 function"},
{(const void*)w19015, "shophome.js:140 at"},
{(const void*)w19077, "shopshed.js:72 function"},
{(const void*)w19102, "shopshed.js:101 function"},
{(const void*)w19320, "shoplife.js:57 function"},
{(const void*)w19329, "shoplife.js:70 seeded"},
{(const void*)w19364, "shopsound.js:21 ctx"},
{(const void*)w19449, "shop.js:59 function"},
{(const void*)w19502, "shop.js:112 function"},
{(const void*)w19636, "shopbig.js:65 play"},
{(const void*)w19670, "shopfilm.js:57 line7"},
{(const void*)w19686, "firstplaces.js:17 function"},
{(const void*)w19757, "firstplaces.js:154 way"},
{(const void*)w19788, "firstevening.js:43 put"},
{(const void*)w19853, "firstevening.js:169 function"},
{(const void*)w19864, "firstevening.js:176 function"},
{(const void*)w20048, "weekcard.js:88 live"},
{(const void*)w20056, "weekcard.js:95 function"},
{(const void*)w20093, "weekcard.js:119 function"},
{(const void*)w20110, "weekcard.js:131 live"},
{(const void*)w20124, "weekcard.js:138 function"},
{(const void*)w20242, "storyart.js:23 cloud"},
{(const void*)w20259, "storyart.js:37 function"},
{(const void*)w20292, "storyart.js:69 over"},
{(const void*)w20304, "storyart.js:81 bike"},
{(const void*)w20318, "storyart.js:91 fridge"},
{(const void*)w20333, "storyart.js:95 live"},
{(const void*)w20369, "storyart.js:116 live"},
{(const void*)w20428, "storyart.js:141 live"},
{(const void*)w20601, "storyart.js:218 function"},
{(const void*)w20701, "careerview.js:13 function"},
{(const void*)w20706, "careerview.js:65 bars4"},
{(const void*)w20821, "careerview.js:197 function"},
{(const void*)w20956, "main.js:120 fitted"},
{(const void*)w21171, "main.js:391 function"},
{(const void*)w21184, "main.js:405 rules"},
{(const void*)w21209, "main.js:411 function"},
{(const void*)w21223, "main.js:431 function"},
{(const void*)w21238, "main.js:464 set"},
{(const void*)w21332, "main.js:502 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
