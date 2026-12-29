#include "game.hpp"
// arm3 7578
Value f44(double d_6768, double s2_6732, Value o_6726, double fat_6741, double sh3_6735, double sway_6740, Value L2_6736) { 
double swing3_6769 = ((d_6768 > 0.0) ? (-s2_6732) : s2_6732); Value held6_6770 = ({ const bool t427 = (d_6768 > 0.0); !t427 ? Value(t427) : get(o_6726, NM(130), SITE(374)); }); Value e_6771 = listed({Value(((d_6768 * 0.265) * fat_6741)), Value((sh3_6735 - 0.27))}); Value q2_6772 = (truthy(held6_6770) ? listed({Value((d_6768 * 0.16)), Value((sh3_6735 - 0.06))}) : listed({Value(((d_6768 * (0.25 - (0.03 * std::fabs(swing3_6769)))) * fat_6741)), Value(((sh3_6735 - 0.5) + (0.07 * Jmax(0.0, swing3_6769))))}));
(void)({ Value t428 = listed({listed({Value((((d_6768 * 0.185) * fat_6741) + sway_6740)), Value((sh3_6735 - 0.04))}), e_6771, q2_6772}); f40(t428, 0.085, (truthy(get(o_6726, NM(122), SITE(377))) ? get(o_6726, NM(115), SITE(375)) : get(o_6726, NM(112), SITE(376))), L2_6736); });
if (truthy(get(o_6726, NM(122), SITE(378)))) {
(void)({ Value t429 = listed({listed({Value((((d_6768 * 0.185) * fat_6741) + sway_6740)), Value((sh3_6735 - 0.04))}), listed({Value(((d_6768 * 0.235) * fat_6741)), Value((sh3_6735 - 0.18))})}); f40(t429, 0.1, get(o_6726, NM(112), SITE(379)), L2_6736); });
}
(void)({ Value t430 = element(q2_6772, 0.0); Value t431 = element(q2_6772, 1.0); f41(t430, t431, 0.042, 0.042, get(o_6726, NM(115), SITE(380)), L2_6736); });
if (truthy(({ const bool t432 = (d_6768 < 0.0); !t432 ? Value(t432) : get(o_6726, NM(127), SITE(381)); }))) {
{
(void)f40(listed({q2_6772, listed({element(q2_6772, 0.0), Value((num(element(q2_6772, 1.0)) - 0.1))})}), 0.02, TX(73), L2_6736);
(void)({ Value t434 = listed({listed({Value((num(element(q2_6772, 0.0)) - 0.11)), Value((num(element(q2_6772, 1.0)) - 0.1))}), listed({add(element(q2_6772, 0.0), Value(0.11)), Value((num(element(q2_6772, 1.0)) - 0.1))}), listed({add(element(q2_6772, 0.0), Value(0.12)), Value((num(element(q2_6772, 1.0)) - 0.34))}), listed({Value((num(element(q2_6772, 0.0)) - 0.12)), Value((num(element(q2_6772, 1.0)) - 0.34))})}); f42(t434, ({ const Value t433 = get(o_6726, NM(128), SITE(382)); truthy(t433) ? t433 : TX(74); }), L2_6736); });
}
}
return q2_6772;
}
// at14 8458
Value f114(Value g_7309, double u_7310) { Globals& G = *now_; 
double j_7311 = ({ double t1089 = (num(lengthOf(g_7309, SITE(739))) - 2.0); Jmin(t1089, double(i32((u_7310 * (num(lengthOf(g_7309, SITE(740))) - 1.0))) | i32(0.0))); }); double v_7312 = ((u_7310 * (num(lengthOf(g_7309, SITE(741))) - 1.0)) - j_7311);
return listed({({ const Value t1090[] = {element(element(g_7309, j_7311), 0.0), element(element(g_7309, (j_7311 + 1.0)), 0.0), Value(v_7312)}; call(G.mix_26, undefined, t1090, uint32_t(3)); }), ({ const Value t1091[] = {element(element(g_7309, j_7311), 1.0), element(element(g_7309, (j_7311 + 1.0)), 1.0), Value(v_7312)}; call(G.mix_26, undefined, t1091, uint32_t(3)); })});
}
// shine 8485
Value w118(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7177 = c.fn->held_()[0]; const Value c2_7174 = c.fn->held_()[1]; const Value X_7185 = c.fn->held_()[2]; const Value Y_7186 = c.fn->held_()[3]; const double m3_7179 = num(c.fn->held_()[4]); const Value css11_7175 = c.fn->held_()[5]; const Value x_7181 = c.fn->held_()[6]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7180 = c.fn->held_()[8]; const double y_7182 = num(c.fn->held_()[9]);  Value a2_7336 = c[0]; Value b_7337 = c[1]; Value R3_7338 = c[2]; Value t1130 = c[3]; if (t1130.undef()) t1130 = G.WARM3_275; Value q2_7339 = t1130; Value t1131 = c[4]; if (t1131.undef()) t1131 = Value(0.3); Value al_7340 = t1131; Value t1132 = c[5]; if (t1132.undef()) t1132 = Value(0.4); Value p_7341 = t1132; 
double v_7342 = (num(({ const Value t1133 = L2_7177; ({ const Value t1134[] = {p_7341, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1133, NM(81), SITE(753), t1134, uint32_t(4)); }); })) * num(al_7340));
if ((v_7342 < 0.01)) {
return undefined;
}
Value g_7343 = ({ const Value t1135 = c2_7174; ({ const Value t1136[] = {f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7337, y_7182, m3_7179)), Value(0.0), f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7337, y_7182, m3_7179)), Value((num(R3_7338) * m3_7179))}; invoke(t1135, NM(244), SITE(754), t1136, uint32_t(6)); }); });
(void)({ const Value t1137 = g_7343; ({ const Value t1138[] = {Value(0.0), ({ const Value t1139[] = {q2_7339, Value(v_7342)}; call(css11_7175, undefined, t1139, uint32_t(2)); })}; invoke(t1137, NM(234), SITE(755), t1138, uint32_t(2)); }); });
(void)({ const Value t1140 = g_7343; ({ const Value t1141[] = {Value(1.0), ({ const Value t1142[] = {q2_7339, Value(0.0)}; call(css11_7175, undefined, t1142, uint32_t(2)); })}; invoke(t1140, NM(234), SITE(756), t1141, uint32_t(2)); }); });
(void)({ const Value t1143 = g_7343; set(c2_7174, NM(49), t1143, SITE(757)); t1143; });
double lo_7344 = (less(b_7337, Value(0.0), 3) ? Jmin(1.0, (num(add(b_7337, Value(0.4))) / num(R3_7338))) : 1.0);
if ((lo_7344 > 0.98)) {
{
(void)({ const Value t1144 = c2_7174; ({ const Value t1145[] = {Value(({ Value t1146 = f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180); (num(t1146) - (num(R3_7338) * m3_7179)); })), Value(({ double t1147 = f94(b_7337, y_7182, m3_7179); (t1147 - (num(R3_7338) * m3_7179)); })), Value(((2.0 * num(R3_7338)) * m3_7179)), Value(((2.0 * num(R3_7338)) * m3_7179))}; invoke(t1144, NM(243), SITE(758), t1145, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1148 = c2_7174; ({ const Value t1149[] = {Value(({ Value t1150 = f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180); (num(t1150) - (num(R3_7338) * m3_7179)); })), Value(({ double t1151 = f94(b_7337, y_7182, m3_7179); (t1151 - (num(R3_7338) * m3_7179)); })), Value(((2.0 * num(R3_7338)) * m3_7179)), Value((num(R3_7338) * m3_7179))}; invoke(t1148, NM(243), SITE(759), t1149, uint32_t(4)); }); });
(void)({ const Value t1152 = c2_7174; invoke(t1152, NM(54), SITE(760), nullptr, uint32_t(0)); });
(void)({ const Value t1153 = c2_7174; ({ const Value t1154[] = {Value(0.0), Value(f94(b_7337, y_7182, m3_7179))}; invoke(t1153, NM(165), SITE(761), t1154, uint32_t(2)); }); });
(void)({ const Value t1155 = c2_7174; ({ const Value t1156[] = {Value(1.0), Value(lo_7344)}; invoke(t1155, NM(137), SITE(762), t1156, uint32_t(2)); }); });
(void)({ const Value t1157 = c2_7174; ({ const Value t1158[] = {Value(0.0), Value((-f94(b_7337, y_7182, m3_7179)))}; invoke(t1157, NM(165), SITE(763), t1158, uint32_t(2)); }); });
(void)({ const Value t1159 = c2_7174; ({ const Value t1160[] = {Value(({ Value t1161 = f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180); (num(t1161) - (num(R3_7338) * m3_7179)); })), Value(f94(b_7337, y_7182, m3_7179)), Value(((2.0 * num(R3_7338)) * m3_7179)), Value((num(R3_7338) * m3_7179))}; invoke(t1159, NM(243), SITE(764), t1160, uint32_t(4)); }); });
(void)({ const Value t1162 = c2_7174; invoke(t1162, NM(61), SITE(765), nullptr, uint32_t(0)); });
return undefined;
}
// lit 8986
Value f133(Value ctx_7513, Value L2_7514) { Globals& G = *now_; 
if ((!truthy(G.P_287) || (!equal(get(ctx_7513, NM(286), SITE(1025)), Value(true)) && !instanceOf(ctx_7513, global(NM(287), SITE(1026)))))) {
return undefined;
}
if (truthy(G.c_289)) {
(void)f135();
}
(void)(G.c_289 = ctx_7513);
(void)(G.kx_297 = (G.ky_298 = Value(1.0)));
(void)({ const double t1555 = 0.0; set(G.stack_299, NM(7), Value(t1555), SITE(1027)); t1555; });
(void)(G.x0_290 = (G.y0_291 = Value(1000000000.0)));
(void)(G.x1_292 = (G.y1_293 = Value((-1000000000.0))));
(void)(G.off_295 = num((G.n_296 = Value(0.0))));
Value q2_7515 = ({ const Value t1558 = ({ const Value t1556 = get(L2_7514, NM(241), SITE(1028)); ({ const Value t1557[] = {Value(function(w134, "", 1, {}, 2))}; invoke(t1556, NM(41), SITE(1029), t1557, uint32_t(1)); }); }); ({ const Value t1559[] = {TX(25)}; invoke(t1558, NM(42), SITE(1030), t1559, uint32_t(1)); }); }); double l_7516 = ({ const double t1561 = ({ Value t1560 = get(L2_7514, NM(0), SITE(1031)); Jhypot(num(t1560), num(get(L2_7514, NM(33), SITE(1032)))); }); truthy(t1561) ? t1561 : 1.0; });
(void)(G.S3_294 = made(SHAPE(21), {Value((num(get(L2_7514, NM(0), SITE(1033))) / l_7516)), Value((num(get(L2_7514, NM(33), SITE(1034))) / l_7516)), get(L2_7514, NM(271), SITE(1035)), Value((less(get(L2_7514, NM(189), SITE(1036)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(75), q2_7515, TX(25), ({ const Value t1562 = get(L2_7514, NM(75), SITE(1037)); ({ const Value t1563[] = {Value(3.0)}; invoke(t1562, NM(157), SITE(1038), t1563, uint32_t(1)); }); }), TX(76)}), glue({TX(75), q2_7515, TX(25), ({ const Value t1564 = Value((num(get(L2_7514, NM(75), SITE(1039))) * 0.25)); ({ const Value t1565[] = {Value(3.0)}; invoke(t1564, NM(157), SITE(1040), t1565, uint32_t(1)); }); }), TX(76)}), TX(100), glue({TX(101), ({ const Value t1566 = get(L2_7514, NM(289), SITE(1041)); ({ const Value t1567[] = {Value(3.0)}; invoke(t1566, NM(157), SITE(1042), t1567, uint32_t(1)); }); }), TX(76)})}));
if (equal(get(ctx_7513, NM(286), SITE(1043)), Value(true))) {
{
(void)({ const Value t1568 = global(NM(290), SITE(1044)); ({ const Value t1569[] = {ctx_7513, get(G.S3_294, NM(0), SITE(1045)), get(G.S3_294, NM(33), SITE(1046)), get(G.S3_294, NM(271), SITE(1047)), get(G.S3_294, NM(288), SITE(1048)), get(G.S3_294, NM(282), SITE(1049)), get(G.S3_294, NM(283), SITE(1050)), get(G.S3_294, NM(284), SITE(1051)), get(G.S3_294, NM(285), SITE(1052))}; invoke(t1568, NM(81), SITE(1053), t1569, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1570(G.NAMES_288); t1570.next();) { Value k_7518 = t1570.now();
(void)({ const Value t1571 = element(G.OWN2_319, k_7518); put(ctx_7513, k_7518, t1571); t1571; });
}
return undefined;
}
// ink 12957
Value f224(Value q2_8373, double up6_8374, Value K_8349, Value L2_8358, double on13_8360) { if (missing(up6_8374)) up6_8374 = 0.7; 
return ({ const Value t3412 = K_8349; ({ const Value t3413[] = {({ const Value t3414 = K_8349; ({ const Value t3415[] = {({ const Value t3416 = L2_8358; ({ const Value t3417[] = {({ const Value t3418 = q2_8373; ({ const Value t3419[] = {Value(function(w225, "", 2, {}, 2))}; invoke(t3418, NM(41), SITE(2186), t3419, uint32_t(1)); }); })}; invoke(t3416, NM(237), SITE(2187), t3417, uint32_t(1)); }); }), ({ const Value t3420 = q2_8373; ({ const Value t3421[] = {Value(function(w226, "", 2, {Value(up6_8374)}, 2))}; invoke(t3420, NM(41), SITE(2188), t3421, uint32_t(1)); }); }), Value(on13_8360)}; invoke(t3414, NM(199), SITE(2189), t3415, uint32_t(3)); }); })}; invoke(t3412, NM(198), SITE(2190), t3413, uint32_t(1)); }); });
}
// placeName 16886
Value f330(Value r_9056, Value type_9057, Box* NAMES13_8663) { 
return (truthy(({ Value t4753; t4753 = ({ const Value t4754 = get(NAMES13_8663->v, NM(477), SITE(3015)); if (t4754.none()) goto L4752; element(t4754, type_9057); }); L4752: t4753; })) ? ({ Value t4744 = add(({ const Value t4740 = r_9056; ({ const Value t4741[] = {element(element(get(NAMES13_8663->v, NM(477), SITE(3005)), type_9057), 0.0)}; invoke(t4740, NM(274), SITE(3006), t4741, uint32_t(1)); }); }), TX(190)); add(t4744, ({ const Value t4742 = r_9056; ({ const Value t4743[] = {element(element(get(NAMES13_8663->v, NM(477), SITE(3007)), type_9057), 1.0)}; invoke(t4742, NM(274), SITE(3008), t4743, uint32_t(1)); }); })); }) : ({ Value t4751 = ({ const Value t4745 = r_9056; ({ const Value t4746[] = {get(NAMES13_8663->v, NM(75), SITE(3009))}; invoke(t4745, NM(274), SITE(3010), t4746, uint32_t(1)); }); }); add(t4751, ({ const Value t4747 = r_9056; ({ const Value t4748[] = {({ const Value t4750 = element(get(NAMES13_8663->v, NM(76), SITE(3011)), type_9057); truthy(t4750) ? t4750 : ({ Value t4749 = get(NAMES13_8663->v, NM(76), SITE(3012)); element(t4749, get(NAMES13_8663->v, NM(426), SITE(3013))); }); })}; invoke(t4747, NM(274), SITE(3014), t4748, uint32_t(1)); }); })); }));
}
// function 22644
Value w511(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value Rh_10094 = c.fn->held_()[1];   
return f514(kit5_10079, TX(315), listed({Value((num(element(Rh_10094, 0.0)) - 0.02)), element(Rh_10094, 1.0)}), false, undefined);
}
// pretzel 22897
Value w528(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10197 = c.fn->held_()[0]; const Value c2_10194 = c.fn->held_()[1]; const Value x_10205 = c.fn->held_()[2]; const Value y_10206 = c.fn->held_()[3];   
(void)({ const Value t7370 = ({ const Value t7369[] = {TX(342)}; call(tint4_10197, undefined, t7369, uint32_t(1)); }); set(c2_10194, NM(140), t7370, SITE(5013)); t7370; });
(void)({ const double t7371 = 0.035; set(c2_10194, NM(144), Value(t7371), SITE(5014)); t7371; });
(void)({ const Value t7372 = c2_10194; invoke(t7372, NM(141), SITE(5015), nullptr, uint32_t(0)); });
(void)({ const Value t7373 = c2_10194; ({ const Value t7374[] = {add(x_10205, Value(0.03)), add(y_10206, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU14_707)}; invoke(t7373, NM(158), SITE(5016), t7374, uint32_t(5)); }); });
(void)({ const Value t7375 = c2_10194; ({ const Value t7376[] = {Value((num(x_10205) - 0.02)), add(y_10206, Value(0.03))}; invoke(t7375, NM(148), SITE(5017), t7376, uint32_t(2)); }); });
(void)({ const Value t7377 = c2_10194; ({ const Value t7378[] = {add(x_10205, Value(0.08)), add(y_10206, Value(0.1))}; invoke(t7377, NM(147), SITE(5018), t7378, uint32_t(2)); }); });
(void)({ const Value t7379 = c2_10194; invoke(t7379, NM(145), SITE(5019), nullptr, uint32_t(0)); });
return undefined;
}
// bucket 22944
Value w540(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ const Value t7427[] = {listed({listed({Value((num(x_10205) - 0.13)), Value((num(y_10206) - 0.1))}), listed({add(x_10205, Value(0.15)), Value((num(y_10206) - 0.1))}), listed({add(x_10205, Value(0.11)), Value((num(y_10206) - 0.38))}), listed({Value((num(x_10205) - 0.09)), Value((num(y_10206) - 0.38))})}), ({ const Value t7428[] = {({ const Value t7429 = get(o_10203, NM(131), SITE(5030)); truthy(t7429) ? t7429 : TX(354); })}; call(tint4_10197, undefined, t7428, uint32_t(1)); })}; call(area5_10200, undefined, t7427, uint32_t(2)); });
(void)f516(listed({listed({Value((num(x_10205) - 0.13)), Value((num(y_10206) - 0.1))}), listed({x_10205, add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.15)), Value((num(y_10206) - 0.1))})}), 0.012, undefined, line8_10198, c2_10194, w_10195);
return undefined;
}
// neck 23557
Value f614(Value N8_10346, Value W8_10340, Value C4_10341, Value q2_10285, bool young_10290, Value eat_10318, Value R3_10334, Value crest2_10348, Box* c2_10279) { Globals& G = *now_; 
double dx_10407 = ({ Value t8183 = element(N8_10346, 0.0); (num(t8183) - (num(({ Value t8182 = element(W8_10340, 0.0); add(t8182, element(C4_10341, 0.0)); })) / 2.0)); }); double dy_10408 = ({ Value t8185 = element(N8_10346, 1.0); (num(t8185) - (num(({ Value t8184 = element(W8_10340, 1.0); add(t8184, element(C4_10341, 1.0)); })) / 2.0)); }); Value d_10409 = ({ const Value t8187 = ({ const Value t8186[] = {Value(dx_10407), Value(dy_10408)}; call(G.hypot3_735, undefined, t8186, uint32_t(2)); }); truthy(t8187) ? t8187 : Value(1.0); }); double ux_10410 = ((-dy_10408) / num(d_10409)); double uy_10411 = (dx_10407 / num(d_10409)); double w_10412 = (num(get(q2_10285, NM(756), SITE(5306))) * (young_10290 ? 1.05 : 1.0)); Value a2_10413 = listed({add(element(N8_10346, 0.0), Value((ux_10410 * w_10412))), add(element(N8_10346, 1.0), Value((uy_10411 * w_10412)))}); Value b_10414 = listed({Value((num(element(N8_10346, 0.0)) - (ux_10410 * w_10412))), Value((num(element(N8_10346, 1.0)) - (uy_10411 * w_10412)))}); double ar_10415 = (truthy(get(q2_10285, NM(540), SITE(5307))) ? ((-0.5) * (1.0 - num(eat_10318))) : (less(eat_10318, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_10416 = ({ const Value t8188[] = {Value((num(element(get(q2_10285, NM(747), SITE(5308)), 0.0)) - 0.2)), Value((num(element(get(q2_10285, NM(747), SITE(5309)), 1.0)) - 0.075))}; call(R3_10334, undefined, t8188, uint32_t(2)); }); Value I2_10417 = ({ const Value t8189[] = {Value((num(element(get(q2_10285, NM(747), SITE(5310)), 0.0)) - 0.1)), element(get(q2_10285, NM(748), SITE(5311)), 1.0)}; call(R3_10334, undefined, t8189, uint32_t(2)); });
(void)({ const Value t8190 = element(W22_10416, 0.0); put(crest2_10348, Value(0.0), t8190); t8190; });
(void)({ const Value t8191 = element(W22_10416, 1.0); put(crest2_10348, Value(1.0), t8191); t8191; });
(void)({ const Value t8194 = ({ Value t8193 = ({ const Value t8192[] = {element(W8_10340, 0.0), element(a2_10413, 0.0), Value(0.42)}; call(G.mix_26, undefined, t8192, uint32_t(3)); }); add(t8193, Value((((ux_10410 * ar_10415) * num(d_10409)) * 0.5))); }); put(crest2_10348, Value(2.0), t8194); t8194; });
(void)({ const Value t8198 = ({ Value t8197 = ({ Value t8196 = ({ const Value t8195[] = {element(W8_10340, 1.0), element(a2_10413, 1.0), Value(0.42)}; call(G.mix_26, undefined, t8195, uint32_t(3)); }); add(t8196, Value((((uy_10411 * ar_10415) * num(d_10409)) * 0.5))); }); add(t8197, Value((truthy(get(q2_10285, NM(540), SITE(5312))) ? ((-0.28) * (1.0 - num(eat_10318))) : 0.0))); }); put(crest2_10348, Value(3.0), t8198); t8198; });
(void)({ const Value t8199 = element(a2_10413, 0.0); put(crest2_10348, Value(4.0), t8199); t8199; });
(void)({ const Value t8200 = element(a2_10413, 1.0); put(crest2_10348, Value(5.0), t8200); t8200; });
(void)({ const Value t8201 = c2_10279->v; ({ const Value t8202[] = {element(W22_10416, 0.0), element(W22_10416, 1.0)}; invoke(t8201, NM(148), SITE(5313), t8202, uint32_t(2)); }); });
(void)({ const Value t8203 = c2_10279->v; ({ const Value t8204[] = {element(crest2_10348, 2.0), element(crest2_10348, 3.0), element(a2_10413, 0.0), element(a2_10413, 1.0)}; invoke(t8203, NM(329), SITE(5314), t8204, uint32_t(4)); }); });
(void)({ const Value t8205 = c2_10279->v; ({ const Value t8206[] = {element(b_10414, 0.0), element(b_10414, 1.0)}; invoke(t8205, NM(147), SITE(5315), t8206, uint32_t(2)); }); });
(void)({ const Value t8207 = c2_10279->v; ({ const Value t8208[] = {Value((num(({ const Value t8209[] = {element(C4_10341, 0.0), element(b_10414, 0.0), Value(0.45)}; call(G.mix_26, undefined, t8209, uint32_t(3)); })) - (ux_10410 * 0.03))), ({ Value t8211 = ({ const Value t8210[] = {element(C4_10341, 1.0), element(b_10414, 1.0), Value(0.45)}; call(G.mix_26, undefined, t8210, uint32_t(3)); }); add(t8211, Value((truthy(get(q2_10285, NM(540), SITE(5316))) ? ((-0.3) * (1.0 - num(eat_10318))) : 0.03))); }), element(C4_10341, 0.0), element(C4_10341, 1.0)}; invoke(t8207, NM(329), SITE(5317), t8208, uint32_t(4)); }); });
(void)({ const Value t8212 = c2_10279->v; ({ const Value t8213[] = {Value((num(element(C4_10341, 0.0)) - 0.02)), Value((num(element(C4_10341, 1.0)) - 0.12)), Value((num(element(C4_10341, 0.0)) - 0.16)), Value((num(element(C4_10341, 1.0)) - 0.15))}; invoke(t8212, NM(329), SITE(5318), t8213, uint32_t(4)); }); });
(void)({ const Value t8214 = c2_10279->v; ({ const Value t8215[] = {element(I2_10417, 0.0), element(I2_10417, 1.0)}; invoke(t8214, NM(147), SITE(5319), t8215, uint32_t(2)); }); });
(void)({ const Value t8216 = c2_10279->v; invoke(t8216, NM(146), SITE(5320), nullptr, uint32_t(0)); });
return undefined;
}
// part 25325
Value f675(Value key7_10926, Value box10_10927, Value f3_10928, Box* c2_10849, Value q2_10854, Value base9_10859, Value fine_10862, Value near13_10861, Value close3_10863, Value al_10864, Box* A3_10884, Value K_10856) { Globals& G = *now_; 
return ({ const Value t10368[] = {c2_10849->v, add(add(add(add(add(key7_10926, (truthy(get(q2_10854, NM(758), SITE(6633))) ? TX(570) : TX(571))), base9_10859), fine_10862), near13_10861), close3_10863), box10_10927, Value(function(w676, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10849), 0), al_10864, Value(reinterpret_cast<uint64_t>(A3_10884), 0), K_10856, f3_10928}, 2))}; call(G.still3_748, undefined, t10368, uint32_t(4)); });
}
// tame 26281
Value f703(Value land_11213) { 
if (truthy(({ const Value t11338 = get(land_11213, NM(827), SITE(7251)); truthy(t11338) ? t11338 : get(land_11213, NM(828), SITE(7252)); }))) {
return land_11213;
}
(void)({ const bool t11339 = true; set(land_11213, NM(828), Value(t11339), SITE(7253)); t11339; });
for (Keys t11340(get(land_11213, NM(371), SITE(7254))); t11340.next();) { Value k_11214 = t11340.now();
{
Value R3_11215 = element(get(land_11213, NM(371), SITE(7255)), k_11214);
if (truthy(get(R3_11215, NM(828), SITE(7256)))) {
continue;
}
(void)({ const bool t11341 = true; set(R3_11215, NM(828), Value(t11341), SITE(7257)); t11341; });
for (Walk t11342(listed({TX(619), TX(620), TX(621)})); t11342.next();) { Value n3_11216 = t11342.now();
if (truthy(element(R3_11215, n3_11216))) {
(void)({ const Value t11343 = f700(element(R3_11215, n3_11216), true); put(R3_11215, n3_11216, t11343); t11343; });
}
}
if (truthy(get(R3_11215, NM(829), SITE(7258)))) {
(void)({ const Value t11346 = ({ const Value t11344 = get(R3_11215, NM(829), SITE(7259)); ({ const Value t11345[] = {Value(function(w704, "", 1, {}, 2))}; invoke(t11344, NM(41), SITE(7260), t11345, uint32_t(1)); }); }); set(R3_11215, NM(829), t11346, SITE(7261)); t11346; });
}
if (truthy(get(R3_11215, NM(183), SITE(7262)))) {
(void)({ const Value t11349 = ({ const Value t11347 = get(R3_11215, NM(183), SITE(7263)); ({ const Value t11348[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t11347, NM(41), SITE(7264), t11348, uint32_t(1)); }); }); set(R3_11215, NM(183), t11349, SITE(7265)); t11349; });
}
if (truthy(get(R3_11215, NM(636), SITE(7266)))) {
(void)({ const Value t11352 = ({ const Value t11350 = get(R3_11215, NM(636), SITE(7267)); ({ const Value t11351[] = {Value(function(w706, "", 2, {}, 2))}; invoke(t11350, NM(41), SITE(7268), t11351, uint32_t(1)); }); }); set(R3_11215, NM(636), t11352, SITE(7269)); t11352; });
}
}
}
if (truthy(get(land_11213, NM(830), SITE(7270)))) {
(void)f702(get(land_11213, NM(830), SITE(7271)));
}
return land_11213;
}
Value w703(const Call& c) { (void)c;  return Value(f703(c[0])); }
// function 28184
Value w818(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value x_11867 = c.fn->held_()[2];  Value K2_11873 = c[0]; Value B12_11874 = c[1]; 
return (truthy(get(look7_11837, NM(873), SITE(8263))) ? ({ const Value t12855 = look7_11837; ({ const Value t12856[] = {K2_11873, B12_11874, look7_11837, P14_11838, x_11867, Value(1.0)}; invoke(t12855, NM(873), SITE(8262), t12856, uint32_t(6)); }); }) : f842(B12_11874, look7_11837, P14_11838, x_11867, 1.0));
}
// board 28380
Value f844(Value K_11998, Value B12_11999, Value look7_12000, Value P14_12001, Value r_12002) { Globals& G = *now_; 
double x_12003 = G.BOARD_947;
for (Walk t13153(listed({Value((-0.95)), Value(0.95)})); t13153.next();) { Value q2_12004 = t13153.now();
(void)({ const Value t13154 = B12_11999; ({ const Value t13155[] = {Value((num(add(Value(x_12003), q2_12004)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t13156[] = {({ const Value t13157 = get(look7_12000, NM(596), SITE(8449)); ({ const Value t13158[] = {Value(function(w845, "", 1, {}, 2))}; invoke(t13157, NM(41), SITE(8450), t13158, uint32_t(1)); }); })}; call(P14_12001, undefined, t13156, uint32_t(1)); })}; invoke(t13154, NM(235), SITE(8451), t13155, uint32_t(5)); }); });
}
(void)({ const Value t13159 = B12_11999; ({ const Value t13160[] = {Value((x_12003 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t13161[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_12001, undefined, t13161, uint32_t(1)); })}; invoke(t13159, NM(235), SITE(8452), t13160, uint32_t(5)); }); });
(void)({ const Value t13162 = B12_11999; ({ const Value t13163[] = {listed({listed({Value((x_12003 - 0.8)), Value(0.85)}), listed({Value((x_12003 - 0.8)), Value(1.5)}), listed({Value((x_12003 - 0.3)), Value(1.72)}), listed({Value((x_12003 + 0.2)), Value(1.4)}), listed({Value((x_12003 + 0.8)), Value(1.6)}), listed({Value((x_12003 + 0.8)), Value(0.85)})}), ({ const Value t13164[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_12001, undefined, t13164, uint32_t(1)); }), Value(false)}; invoke(t13162, NM(250), SITE(8453), t13163, uint32_t(3)); }); });
(void)({ const Value t13165 = B12_11999; ({ const Value t13166[] = {listed({listed({listed({Value((x_12003 - 0.8)), Value(1.2)}), listed({Value((x_12003 - 0.2)), Value(1.05)}), listed({Value((x_12003 + 0.3)), Value(1.3)}), listed({Value((x_12003 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t13165, NM(213), SITE(8454), t13166, uint32_t(4)); }); });
(void)({ const Value t13167 = B12_11999; ({ const Value t13168[] = {add(Value((x_12003 - 0.5)), ({ const Value t13169[] = {Value(12.0)}; call(r_12002, undefined, t13169, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t13170 = K_11998; ({ const Value t13171[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t13170, NM(198), SITE(8455), t13171, uint32_t(2)); }); })}; invoke(t13167, NM(215), SITE(8456), t13168, uint32_t(4)); }); });
(void)({ const Value t13172 = B12_11999; ({ const Value t13173[] = {listed({listed({Value((x_12003 - 1.2)), Value(2.16)}), listed({Value(x_12003), Value(2.55)}), listed({Value((x_12003 + 1.2)), Value(2.16)})}), ({ const Value t13174[] = {get(look7_12000, NM(217), SITE(8457))}; call(P14_12001, undefined, t13174, uint32_t(1)); })}; invoke(t13172, NM(250), SITE(8458), t13173, uint32_t(2)); }); });
return undefined;
}
// function 29729
Value w1039(const Call& c) { (void)c;   const Value S37_12430 = c.fn->held_()[0];  Value a2_12434 = c[0]; Value i_12435 = c[1]; 
return ({ const Value t15855 = a2_12434; ({ const Value t15856[] = {element(listed({TX(945), TX(665), TX(664)}), i_12435), ({ const Value t15857 = S37_12430; ({ const Value t15858[] = {Value(9.0), Value(14.0)}; invoke(t15857, NM(97), SITE(10149), t15858, uint32_t(2)); }); }), made(SHAPE(98), {element(listed({TX(536), TX(666), TX(684)}), i_12435)})}; invoke(t15855, NM(902), SITE(10150), t15856, uint32_t(3)); }); });
}
// function 30201
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12572 = c[0]; 
Value a2_12573 = ({ const Value t16891 = S37_12572; ({ const Value t16892[] = {TX(900), null, made(SHAPE(191), {Value((num(element(get(S37_12572, NM(296), SITE(10818)), 0.0)) - 1.0)), get(S37_12572, NM(88), SITE(10819))})}; invoke(t16891, NM(901), SITE(10820), t16892, uint32_t(3)); }); }); Value b_12574 = ({ const Value t16893 = S37_12572; ({ const Value t16894[] = {TX(900), null, made(SHAPE(191), {add(element(get(S37_12572, NM(296), SITE(10821)), 1.0), Value(1.0)), get(S37_12572, NM(88), SITE(10822))})}; invoke(t16893, NM(901), SITE(10823), t16894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16895 = S37_12572; ({ const Value t16896[] = {({ const Value t16897 = a2_12573; ({ const Value t16898[] = {Value((num(get(S37_12572, NM(0), SITE(10824))) - 0.5)), get(S37_12572, NM(88), SITE(10825))}; invoke(t16897, NM(898), SITE(10826), t16898, uint32_t(2)); }); }), ({ const Value t16899 = b_12574; ({ const Value t16900[] = {add(get(S37_12572, NM(0), SITE(10827)), Value(0.5)), get(S37_12572, NM(88), SITE(10828))}; invoke(t16899, NM(898), SITE(10829), t16900, uint32_t(2)); }); })}; invoke(t16895, NM(240), SITE(10830), t16896, uint32_t(2)); }); })});
(void)({ const double t16901 = 1.0; set(a2_12573, NM(96), Value(t16901), SITE(10831)); t16901; });
(void)({ const double t16902 = (-1.0); set(b_12574, NM(96), Value(t16902), SITE(10832)); t16902; });
(void)({ const Value t16903 = S37_12572; ({ const Value t16904[] = {TX(1122), Value((-14.0)), a2_12573}; invoke(t16903, NM(882), SITE(10833), t16904, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16905 = S37_12572; ({ const Value t16906[] = {Value(3.0)}; invoke(t16905, NM(835), SITE(10834), t16906, uint32_t(1)); }); })});
(void)({ const Value t16907 = S37_12572; ({ const Value t16908[] = {TX(1074), Value((-10.0)), a2_12573}; invoke(t16907, NM(882), SITE(10835), t16908, uint32_t(3)); }); });
Value f3_12575 = ({ const Value t16909 = S37_12572; ({ const Value t16910[] = {TX(1123), get(S37_12572, NM(0), SITE(10836)), Value((num(get(S37_12572, NM(88), SITE(10837))) - 0.1))}; invoke(t16909, NM(907), SITE(10838), t16910, uint32_t(3)); }); });
Value t_12576 = Value(0.0);
while (less(t_12576, Value(2.2), 0)) {
{
(void)(t_12576 = ({ Value t16911 = t_12576; add(t16911, (co_await Rest{undefined})); }));
(void)({ const double t16913 = ({ double t16912 = (num(get(S37_12572, NM(0), SITE(10839))) - 0.3); (t16912 + (0.2 * std::sin((num(t_12576) * 17.0)))); }); set(a2_12573, NM(0), Value(t16913), SITE(10840)); t16913; });
(void)({ const Value t16915 = ({ Value t16914 = add(get(S37_12572, NM(0), SITE(10841)), Value(0.3)); add(t16914, Value((0.2 * std::cos((num(t_12576) * 15.0))))); }); set(b_12574, NM(0), t16915, SITE(10842)); t16915; });
}
}
(void)({ const bool t16916 = true; set(f3_12575, NM(908), Value(t16916), SITE(10843)); t16916; });
Value o_12577 = ({ const Value t16917 = S37_12572; ({ const Value t16918[] = {TX(674), ({ const Value t16919 = S37_12572; ({ const Value t16920[] = {TX(35), TX(32)}; invoke(t16919, NM(899), SITE(10844), t16920, uint32_t(2)); }); })}; invoke(t16917, NM(900), SITE(10845), t16918, uint32_t(2)); }); });
(void)({ const Value t16921 = S37_12572; ({ const Value t16922[] = {({ const Value t16923 = Value(function(w1097, "", 0, {o_12577, S37_12572}, 0)); call(t16923, undefined, nullptr, uint32_t(0)); })}; invoke(t16921, NM(291), SITE(10846), t16922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16924 = S37_12572; ({ const Value t16925[] = {({ const Value t16926 = a2_12573; ({ const Value t16927[] = {Value((num(element(get(S37_12572, NM(296), SITE(10847)), 0.0)) - 1.0)), get(S37_12572, NM(88), SITE(10848)), made(SHAPE(175), {Value(5.0)})}; invoke(t16926, NM(898), SITE(10849), t16927, uint32_t(3)); }); }), ({ const Value t16928 = b_12574; ({ const Value t16929[] = {add(element(get(S37_12572, NM(296), SITE(10850)), 1.0), Value(1.0)), get(S37_12572, NM(88), SITE(10851)), made(SHAPE(175), {Value(5.0)})}; invoke(t16928, NM(898), SITE(10852), t16929, uint32_t(3)); }); })}; invoke(t16924, NM(240), SITE(10853), t16925, uint32_t(2)); }); })});
(void)({ const bool t16931 = ({ const bool t16930 = true; set(b_12574, NM(908), Value(t16930), SITE(10854)); t16930; }); set(a2_12573, NM(908), Value(t16931), SITE(10855)); t16931; });
(void)(co_await Each{({ const Value t16932 = S37_12572; ({ const Value t16933[] = {Value(function(w1098, "", 0, {o_12577}, 2)), Value(60.0)}; invoke(t16932, NM(915), SITE(10856), t16933, uint32_t(2)); }); })});
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30304
Value w1116(const Call& c) { (void)c;     Value a2_12617 = c[0]; 
return Value(({ const bool t17238 = true; set(a2_12617, NM(931), Value(t17238), SITE(11071)); t17238; }));
}
// function 30494
static Sleeper g1132(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12649 = c[0]; 
Value v_12650 = (co_await Each{({ const Value t17456 = S37_12649; ({ const Value t17457[] = {made(SHAPE(224), {TX(1098)})}; invoke(t17456, NM(910), SITE(11233), t17457, uint32_t(1)); }); })});
if (!truthy(v_12650)) {
co_return undefined;
}
Value a2_12651 = ({ const Value t17458 = v_12650; ({ const Value t17459[] = {({ const Value t17460 = S37_12649; ({ const Value t17461[] = {TX(708), TX(662), TX(1127)}; invoke(t17460, NM(899), SITE(11234), t17461, uint32_t(3)); }); })}; invoke(t17458, NM(904), SITE(11235), t17459, uint32_t(1)); }); });
(void)({ const double t17462 = 0.0; set(a2_12651, NM(647), Value(t17462), SITE(11236)); t17462; });
(void)(co_await Each{({ const Value t17463 = a2_12651; ({ const Value t17464[] = {add(get(v_12650, NM(513), SITE(11237)), Value(0.5)), get(v_12650, NM(91), SITE(11238))}; invoke(t17463, NM(898), SITE(11239), t17464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17465 = a2_12651; ({ const Value t17466[] = {TX(647), Value(13.0), made(SHAPE(204), {TX(1072), Value((-1.0))})}; invoke(t17465, NM(902), SITE(11240), t17466, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17467 = a2_12651; ({ const Value t17468[] = {TX(50), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17467, NM(902), SITE(11241), t17468, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17469 = a2_12651; ({ const Value t17470[] = {TX(50), Value(1.4), made(SHAPE(177), {Value((-1.0))})}; invoke(t17469, NM(902), SITE(11242), t17470, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17471 = v_12650; ({ const Value t17472[] = {a2_12651}; invoke(t17471, NM(911), SITE(11243), t17472, uint32_t(1)); }); })});
(void)({ const Value t17473 = v_12650; invoke(t17473, NM(912), SITE(11244), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17474 = S37_12649; ({ const Value t17475[] = {Value(1.0)}; invoke(t17474, NM(835), SITE(11245), t17475, uint32_t(1)); }); })});
(void)({ const Value t17476 = v_12650; invoke(t17476, NM(934), SITE(11246), nullptr, uint32_t(0)); });
Value b_12652 = ({ const Value t17477 = S37_12649; ({ const Value t17478[] = {TX(897), TX(677)}; invoke(t17477, NM(900), SITE(11247), t17478, uint32_t(2)); }); });
(void)({ const Value t17479 = S37_12649; ({ const Value t17480[] = {TX(1043), Value((-8.0)), b_12652}; invoke(t17479, NM(882), SITE(11248), t17480, uint32_t(3)); }); });
(void)({ const Value t17481 = TX(616); set(b_12652, NM(10), t17481, SITE(11249)); t17481; });
(void)(co_await Each{({ const Value t17482 = b_12652; ({ const Value t17483[] = {add(({ const Value t17484[] = {S37_12649}; call(G.door_970, undefined, t17484, uint32_t(1)); }), Value(6.0)), get(G.Z_986, NM(935), SITE(11250)), made(SHAPE(185), {Value(true)})}; invoke(t17482, NM(898), SITE(11251), t17483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17485 = b_12652; ({ const Value t17486[] = {TX(913), Value(3.4)}; invoke(t17485, NM(902), SITE(11252), t17486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17487 = b_12652; ({ const Value t17488[] = {TX(1030), Value(3.0)}; invoke(t17487, NM(902), SITE(11253), t17488, uint32_t(2)); }); })});
if (truthy(({ const Value t17489 = S37_12649; ({ const Value t17490[] = {Value(0.5)}; invoke(t17489, NM(584), SITE(11254), t17490, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17491 = b_12652; ({ const Value t17492[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(683)})}; invoke(t17491, NM(902), SITE(11255), t17492, uint32_t(3)); }); })});
Value c2_12653 = (co_await Each{({ const Value t17493[] = {S37_12649, Value((num(({ const Value t17494[] = {S37_12649}; call(G.door_970, undefined, t17494, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5562, undefined, t17493, uint32_t(3)); })});
if (truthy(c2_12653)) {
{
(void)({ const double t17495 = (-1.0); set(b_12652, NM(96), Value(t17495), SITE(11256)); t17495; });
(void)(co_await Each{({ const Value t17496 = b_12652; ({ const Value t17497[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17496, NM(902), SITE(11257), t17497, uint32_t(3)); }); })});
(void)({ const Value t17498 = S37_12649; ({ const Value t17499[] = {TX(727), Value((-10.0)), c2_12653}; invoke(t17498, NM(882), SITE(11258), t17499, uint32_t(3)); }); });
(void)({ const Value t17500 = c2_12653; invoke(t17500, NM(934), SITE(11259), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17501 = b_12652; ({ const Value t17502[] = {TX(806), Value(2.0)}; invoke(t17501, NM(902), SITE(11260), t17502, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17503 = b_12652; invoke(t17503, NM(426), SITE(11261), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31034
Value w1192(const Call& c) { (void)c;   const Value S37_12771 = c.fn->held_()[0];  Value a2_12775 = c[0]; Value i_12776 = c[1]; 
return ({ const Value t18637 = a2_12775; ({ const Value t18638[] = {Value(({ double t18639 = (num(get(S37_12771, NM(0), SITE(12064))) - 1.2); (t18639 + (num(i_12776) * 1.2)); })), get(S37_12771, NM(88), SITE(12065)), made(SHAPE(175), {Value(0.8)})}; invoke(t18637, NM(898), SITE(12066), t18638, uint32_t(3)); }); });
}
// function 31301
static Sleeper g1218(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12852 = c[0]; 
Value a2_12853 = ({ const Value t19041 = S37_12852; ({ const Value t19042[] = {TX(674), ({ const Value t19043 = S37_12852; ({ const Value t19044[] = {TX(35), TX(32)}; invoke(t19043, NM(899), SITE(12298), t19044, uint32_t(2)); }); })}; invoke(t19041, NM(900), SITE(12299), t19042, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19045 = a2_12853; ({ const Value t19046[] = {({ Value t19049 = get(G.WC_944, NM(839), SITE(12300)); add(t19049, Value((num(({ const Value t19047 = S37_12852; ({ const Value t19048[] = {Value((-1.0)), Value(1.0)}; invoke(t19047, NM(899), SITE(12301), t19048, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_986, NM(317), SITE(12302)), made(SHAPE(185), {({ const Value t19050 = S37_12852; ({ const Value t19051[] = {Value(0.4)}; invoke(t19050, NM(584), SITE(12303), t19051, uint32_t(1)); }); })})}; invoke(t19045, NM(898), SITE(12304), t19046, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19052[] = {S37_12852, a2_12853}; call(G.toilet_5568, undefined, t19052, uint32_t(2)); })});
if (truthy(({ const Value t19053 = S37_12852; ({ const Value t19054[] = {Value(0.4)}; invoke(t19053, NM(584), SITE(12305), t19054, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19055 = a2_12853; ({ const Value t19056[] = {TX(720), Value(3.0)}; invoke(t19055, NM(902), SITE(12306), t19056, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19057 = a2_12853; invoke(t19057, NM(904), SITE(12307), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31333
Value w1222(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12862 = c[0]; Value i_12863 = c[1]; 
return ({ const Value t19126 = a2_12862; ({ const Value t19127[] = {Value(({ double t19128 = G.BOARD_947; (t19128 + (truthy(i_12863) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19126, NM(898), SITE(12348), t19127, uint32_t(2)); }); });
}
// function 31392
Value w1234(const Call& c) { (void)c;     Value a2_12890 = c[0]; 
return ({ const Value t19287 = a2_12890; ({ const Value t19288[] = {TX(721), Value(2.0)}; invoke(t19287, NM(902), SITE(12445), t19288, uint32_t(2)); }); });
}
// function 31692
Value w1264(const Call& c) { (void)c;     Value a2_12985 = c[0]; Value i_12986 = c[1]; 
(void)({ const double t19948 = 1.0; set(a2_12985, NM(96), Value(t19948), SITE(12895)); t19948; });
(void)({ const Value t19950 = ({ const Value t19949 = (equal(i_12986, Value(2.0)) ? TX(737) : TX(726)); set(a2_12985, NM(95), t19949, SITE(12896)); t19949; }); set(a2_12985, NM(438), t19950, SITE(12897)); t19950; });
return undefined;
}
// function 31746
Value w1272(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12996 = c.fn->held_()[0]; const Value k_12997 = c.fn->held_()[1];  Value __13001 = c[0]; Value i_13002 = c[1]; 
return ({ const Value t20062 = S37_12996; ({ const Value t20063[] = {k_12997, null, made(SHAPE(191), {Value(Jmax((-60.0), ({ double t20064 = (num(element(get(S37_12996, NM(296), SITE(12970)), 0.0)) - 1.5); (t20064 - (num(i_13002) * 0.8)); }))), ({ Value t20065 = get(G.Z_986, NM(513), SITE(12971)); add(t20065, Value(((Jmod(num(i_13002), 3.0) - 1.0) * 0.35))); })})}; invoke(t20062, NM(901), SITE(12972), t20063, uint32_t(3)); }); });
}
// moonRest 31816
Value f1279(Value P14_13033) { Globals& G = *now_; 

(void)({ Value t20132 = made(SHAPE(254), {listed({TX(659), TX(668), TX(52)}), Value(1.0)}); f1280(TX(1226), 0.0, t20132, Value(function(w1283, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20133 = made(SHAPE(255), {listed({TX(659), TX(668), TX(652)}), Value(6.0)}); f1280(TX(1227), 0.0, t20133, Value(function(w1284, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20134 = made(SHAPE(255), {listed({TX(659), TX(668), TX(652)}), Value(8.0)}); f1280(TX(1228), 1.0, t20134, Value(function(w1285, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20135 = made(SHAPE(255), {listed({TX(52), TX(668), TX(659)}), Value(4.0)}); f1280(TX(1229), 1.0, t20135, Value(function(w1286, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20137 = made(SHAPE(256), {TX(653)}); f1281(TX(1230), 0.0, t20137, ({ const Value t20136[] = {made(SHAPE(246), {listed({TX(662), TX(876), TX(934), TX(711), TX(708)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1156), TX(666), TX(1231)}), listed({TX(999), TX(613), TX(1232)}), listed({TX(999), TX(804), TX(1233)})})})}; call(G.meal_976, undefined, t20136, uint32_t(1)); }), P14_13033); });
(void)({ Value t20139 = made(SHAPE(256), {TX(653)}); f1281(TX(1234), 0.0, t20139, ({ const Value t20138[] = {made(SHAPE(257), {listed({TX(16), TX(661), TX(662), TX(876)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(999), TX(804), TX(1235)}), listed({TX(1156), TX(666), TX(397)})})})}; call(G.meal_976, undefined, t20138, uint32_t(1)); }), P14_13033); });
(void)({ Value t20141 = made(SHAPE(256), {TX(653)}); f1281(TX(1236), 0.0, t20141, ({ const Value t20140[] = {made(SHAPE(257), {listed({TX(669), TX(977), TX(679)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1156), TX(822), TX(1237)}), listed({TX(999), TX(684), TX(827)})})})}; call(G.meal_976, undefined, t20140, uint32_t(1)); }), P14_13033); });
(void)({ Value t20143 = made(SHAPE(256), {TX(653)}); f1281(TX(1238), 1.0, t20143, ({ const Value t20142[] = {made(SHAPE(257), {listed({TX(16), TX(661), TX(662)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1000), TX(683)}), listed({TX(856), TX(683)}), listed({TX(999), TX(684), TX(1233)})})})}; call(G.meal_976, undefined, t20142, uint32_t(1)); }), P14_13033); });
(void)({ Value t20144 = made(SHAPE(256), {TX(653)}); f1281(TX(1239), 0.0, t20144, Value(function(w1287, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20145 = made(SHAPE(256), {TX(653)}); f1281(TX(1240), 0.0, t20145, Value(function(w1288, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20146 = made(SHAPE(256), {TX(653)}); f1281(TX(1241), 2.0, t20146, Value(function(w1289, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20147 = made(SHAPE(258), {TX(52), Value(1.0), TX(1243)}); f1281(TX(1242), 1.0, t20147, Value(function(w1290, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20148 = made(SHAPE(259), {get(G.WC_944, NM(839), SITE(13017)), TX(52), Value(1.0)}); f1281(TX(1244), 0.0, t20148, Value(function(w1291, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20149 = made(SHAPE(259), {Value((num(get(G.WC_944, NM(839), SITE(13018))) - 2.0)), TX(52), Value(1.0)}); f1281(TX(1245), 0.0, t20149, Value(function(w1292, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20150 = made(SHAPE(259), {get(G.WC_944, NM(76), SITE(13019)), TX(52), Value(1.0)}); f1281(TX(1246), 0.0, t20150, Value(function(w1296, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20151 = made(SHAPE(259), {Value(G.BOARD_947), TX(52), Value(1.0)}); f1281(TX(1247), 0.0, t20151, Value(function(w1297, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20152 = made(SHAPE(259), {Value(G.SCOPE_948), TX(652), Value(1.0)}); f1281(TX(1248), 0.0, t20152, Value(function(w1302, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20153 = made(SHAPE(255), {TX(652), Value(3.0)}); f1281(TX(1249), 0.0, t20153, Value(function(w1303, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20154 = made(SHAPE(255), {listed({TX(52), TX(689), TX(668)}), Value(2.4)}); f1281(TX(1250), 0.0, t20154, Value(function(w1306, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20155 = made(SHAPE(255), {listed({TX(652), TX(659)}), Value(3.4)}); f1281(TX(1251), 0.0, t20155, Value(function(w1307, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20156 = made(SHAPE(255), {TX(652), Value(8.0)}); f1281(TX(1252), 0.0, t20156, Value(function(w1308, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20157 = made(SHAPE(255), {TX(652), Value(4.0)}); f1281(TX(1253), 1.0, t20157, Value(function(w1312, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20158 = made(SHAPE(255), {TX(652), Value(4.6)}); f1281(TX(1254), 1.0, t20158, Value(function(w1317, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20159 = made(SHAPE(255), {TX(652), Value(4.0)}); f1281(TX(1255), 1.0, t20159, Value(function(w1323, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20160 = made(SHAPE(259), {get(G.WC_944, NM(839), SITE(13020)), TX(52), Value(1.0)}); f1281(TX(1256), 2.0, t20160, Value(function(w1324, "", 1, {}, 0)), P14_13033); });
(void)({ Value t20161 = made(SHAPE(260), {TX(653), Value(true), TX(1258)}); f1281(TX(1257), 3.0, t20161, Value(function(w1325, "", 1, {}, 0)), P14_13033); });
return undefined;
}
// function 32117
Value w1316(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13143 = c[0]; 
return ({ const Value t20911 = a2_13143; ({ const Value t20912[] = {Value((-1.0)), G.slow_980}; invoke(t20911, NM(904), SITE(13491), t20912, uint32_t(2)); }); });
}
// function 32123
Value w1320(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13144 = c.fn->held_()[0];  Value a2_13151 = c[0]; 
return ({ const Value t20942[] = {S37_13144, a2_13151, add(get(a2_13151, NM(0), SITE(13507)), Value(0.1)), Value(0.8)}; call(G.leap_5571, undefined, t20942, uint32_t(4)); });
}
// wash 32376
static Sleeper g1337(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13219 = c[0]; Value a2_13220 = c[1]; Value car3_13221 = c[2]; 
(void)(co_await Each{({ const Value t21343 = a2_13220; ({ const Value t21344[] = {TX(682), ({ const Value t21345 = S37_13219; ({ const Value t21346[] = {Value(4.0), Value(9.0)}; invoke(t21345, NM(97), SITE(13784), t21346, uint32_t(2)); }); }), made(SHAPE(204), {TX(697), Value(1.0)})}; invoke(t21343, NM(902), SITE(13785), t21344, uint32_t(3)); }); })});
(void)({ const Value t21347 = S37_13219; ({ const Value t21348[] = {TX(697), Value((-24.0)), a2_13220}; invoke(t21347, NM(882), SITE(13786), t21348, uint32_t(3)); }); });
if (truthy(({ const Value t21349 = S37_13219; ({ const Value t21350[] = {Value(0.5)}; invoke(t21349, NM(584), SITE(13787), t21350, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21351 = a2_13220; ({ const Value t21352[] = {TX(173), Value(3.0), made(SHAPE(98), {TX(771)})}; invoke(t21351, NM(902), SITE(13788), t21352, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21353 = S37_13219; ({ const Value t21354[] = {Value(0.3)}; invoke(t21353, NM(584), SITE(13789), t21354, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21355 = a2_13220; ({ const Value t21356[] = {TX(752), Value(2.0)}; invoke(t21355, NM(902), SITE(13790), t21356, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33675
static Sleeper g1363(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_13329 = c.fn->held_()[0]; Box* t_13330 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_13328 = c.fn->held_()[2];  
while (!truthy(get(r_13329, NM(450), SITE(14206)))) {
{
(void)(t_13330->v = ({ Value t22023 = t_13330->v; add(t22023, (co_await Rest{undefined})); }));
(void)({ const Value t22025 = ({ Value t22024 = get(S37_13328, NM(0), SITE(14207)); add(t22024, Value((0.05 * std::sin((num(t_13330->v) * 7.0))))); }); set(r_13329, NM(0), t22025, SITE(14208)); t22025; });
}
}
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34183
Value w1434(const Call& c) { (void)c;   const Value last3_13561 = c.fn->held_()[0];  Value q2_13587 = c[0]; 
return Value(((num(q2_13587) * num(last3_13561)) > 0.0));
}
// shape3 38118
Value f1490(Value i_14002, Value d_14003, Value p_14004, Value foot7_14005, double s2_14006, Value now3_14007, Value gloss_14008) { Globals& G = *now_; 
Value key7_14009 = ({ Value t23936 = add(add(i_14002, TX(190)), Value(s2_14006)); add(t23936, (truthy(gloss_14008) ? TX(1346) : TX(26))); });
Value m3_14010 = ({ const Value t23937 = G.kept3_1100; ({ const Value t23938[] = {key7_14009}; invoke(t23937, NM(159), SITE(15774), t23938, uint32_t(1)); }); });
if (truthy(m3_14010)) {
{
(void)({ const Value t23939 = G.kept3_1100; ({ const Value t23940[] = {key7_14009}; invoke(t23939, NM(476), SITE(15775), t23940, uint32_t(1)); }); });
(void)({ const Value t23941 = G.kept3_1100; ({ const Value t23942[] = {key7_14009, m3_14010}; invoke(t23941, NM(162), SITE(15776), t23942, uint32_t(2)); }); });
(void)({ const double t23945 = (truthy(get(m3_14010, NM(6), SITE(15780))) ? Jmin(1.0, (({ Value t23944 = ({ const Value t23943 = global(NM(1009), SITE(15777)); invoke(t23943, NM(919), SITE(15778), nullptr, uint32_t(0)); }); (num(t23944) - num(get(m3_14010, NM(6), SITE(15779)))); }) / 450.0)) : 1.0); set(m3_14010, NM(81), Value(t23945), SITE(15781)); t23945; });
return m3_14010;
}
}
if ((equal(m3_14010, null) || equal(Value(kindOf(globalOr(NM(31)))), TX(24)))) {
return null;
}
Value make6_14011 = Value(function(w1491, "make6", 1, {d_14003, p_14004, foot7_14005, Value(s2_14006), gloss_14008, key7_14009}, 2));
if (truthy(now3_14007)) {
return f1491(Value(false), d_14003, p_14004, foot7_14005, s2_14006, gloss_14008, key7_14009);
}
if (!truthy(({ const Value t23946 = G.queue_1101; ({ const Value t23947[] = {Value(function(w1492, "", 1, {key7_14009}, 2))}; invoke(t23946, NM(8), SITE(15782), t23947, uint32_t(1)); }); }))) {
(void)({ const Value t23948 = G.queue_1101; ({ const Value t23949[] = {made(SHAPE(283), {key7_14009, make6_14011})}; invoke(t23948, NM(5), SITE(15783), t23949, uint32_t(1)); }); });
}
if (!G.busy2_1105) {
{
(void)(G.busy2_1105 = true);
(void)({ const Value t23950[] = {G.next_5606, Value(40.0)}; call(global(NM(1011), SITE(15784)), undefined, t23950, uint32_t(2)); });
}
}
return null;
}
// function 38237
Value w1498(const Call& c) { (void)c;     Value f3_14094 = c[0]; 
return Value(equal(get(f3_14094, NM(9), SITE(15869)), TX(1343)));
}
// trace2 41338
Value f1524(Value p_14348, Value str_14349, Value ax2_14350, Value voids_14351) { Globals& G = *now_; 
for (Walk t24671(({ const Value t24672 = str_14349; ({ const Value t24673[] = {TX(1377)}; invoke(t24672, NM(45), SITE(16170), t24673, uint32_t(1)); }); })); t24671.next();) { Value part_14352 = t24671.now();
{
Value w_14353 = ({ const Value t24675 = ({ const Value t24674 = part_14352; invoke(t24674, NM(1037), SITE(16171), nullptr, uint32_t(0)); }); ({ const Value t24676[] = {regex(TX(1378), "")}; invoke(t24675, NM(45), SITE(16172), t24676, uint32_t(1)); }); });
if (!truthy(element(w_14353, 0.0))) {
continue;
}
if (equal(element(w_14353, 0.0), TX(1379))) {
{
{ double i_14360 = 1.0;
for (; ({ double t24678 = i_14360; less(Value(t24678), lengthOf(w_14353, SITE(16173)), 0); }); (i_14360 = (i_14360 + 1.0))) {
{
if (equal(element(w_14353, i_14360), TX(1379))) {
continue;
}
const Value t24680 = listOf(({ const Value t24679[] = {element(w_14353, i_14360)}; call(G.num3_1148, undefined, t24679, uint32_t(1)); })); Value x_14361 = element(t24680, 0.0); Value y_14362 = element(t24680, 1.0); Value r_14363 = element(t24680, 2.0);
(void)({ const Value t24681 = p_14348; ({ const Value t24682[] = {add(x_14361, r_14363), y_14362}; invoke(t24681, NM(148), SITE(16174), t24682, uint32_t(2)); }); });
(void)({ const Value t24683 = p_14348; ({ const Value t24684[] = {x_14361, y_14362, r_14363, Value(0.0), Value(G.TAU21_1139)}; invoke(t24683, NM(158), SITE(16175), t24684, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_14353, 0.0), TX(1380))) {
{
{ double i_14364 = 1.0;
for (; ({ double t24686 = i_14364; less(Value(t24686), lengthOf(w_14353, SITE(16176)), 0); }); (i_14364 = (i_14364 + 1.0))) {
{
const Value t24688 = listOf(({ const Value t24687[] = {element(w_14353, i_14364)}; call(G.num3_1148, undefined, t24687, uint32_t(1)); })); Value x_14365 = element(t24688, 0.0); Value y_14366 = element(t24688, 1.0); Value W8_14367 = element(t24688, 2.0); Value H6_14368 = element(t24688, 3.0); Value t24689 = element(t24688, 4.0); if (t24689.undef()) t24689 = Value(0.0); Value R3_14369 = t24689; Value t24690 = element(t24688, 5.0); if (t24690.undef()) t24690 = Value(0.0); Value deg_14370 = t24690; double a2_14371 = ((num(deg_14370) * G.TAU21_1139) / 360.0); double c2_14372 = std::cos(a2_14371); double d_14373 = std::sin(a2_14371); double q2_14374 = ({ double t24691 = (num(W8_14367) / 2.0); Jmin(Jmin(num(R3_14369), t24691), (num(H6_14368) / 2.0)); });
for (Walk t24692(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t24692.next();) { const Value t24693 = listOf(t24692.now()); Value k_14378 = element(t24693, 0.0); Value sx_14379 = element(t24693, 1.0); Value sy_14380 = element(t24693, 2.0);
{
double u_14381 = (num(sx_14379) * ((num(W8_14367) / 2.0) - q2_14374)); double v_14382 = (num(sy_14380) * ((num(H6_14368) / 2.0) - q2_14374)); const Value t24694 = listOf(f1525(u_14381, v_14382, x_14365, c2_14372, d_14373, y_14366)); Value X_14383 = element(t24694, 0.0); Value Y_14384 = element(t24694, 1.0); double b_14385 = (a2_14371 + (({ double t24695 = (num(k_14378) - 1.0); (t24695 * G.TAU21_1139); }) / 4.0));
if (!truthy(k_14378)) {
(void)({ const Value t24696 = p_14348; ({ const Value t24697[] = {add(X_14383, Value((q2_14374 * std::cos(b_14385)))), add(Y_14384, Value((q2_14374 * std::sin(b_14385))))}; invoke(t24696, NM(148), SITE(16177), t24697, uint32_t(2)); }); });
}
if (truthy(q2_14374)) {
(void)({ const Value t24698 = p_14348; ({ const Value t24699[] = {X_14383, Y_14384, Value(q2_14374), Value(b_14385), Value((b_14385 + (G.TAU21_1139 / 4.0)))}; invoke(t24698, NM(158), SITE(16178), t24699, uint32_t(5)); }); });
} else {
(void)({ const Value t24700 = p_14348; ({ const Value t24701[] = {X_14383, Y_14384}; invoke(t24700, NM(147), SITE(16179), t24701, uint32_t(2)); }); });
}
}
}
(void)({ const Value t24702 = p_14348; invoke(t24702, NM(146), SITE(16180), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_14354 = Value(array()); Box* open10_14355 = box(Value(false));
bool close3_14356 = equal(element(w_14353, (num(lengthOf(w_14353, SITE(16181))) - 1.0)), TX(1381));
if (close3_14356) {
(void)({ const Value t24703 = w_14353; invoke(t24703, NM(188), SITE(16182), nullptr, uint32_t(0)); });
}
Value items_14357 = ({ const Value t24704 = w_14353; ({ const Value t24705[] = {Value(function(w1526, "", 1, {ax2_14350}, 2))}; invoke(t24704, NM(41), SITE(16183), t24705, uint32_t(1)); }); });
(void)({ const Value t24706 = items_14357; ({ const Value t24707[] = {Value(function(w1527, "", 2, {items_14357}, 2))}; invoke(t24706, NM(12), SITE(16184), t24707, uint32_t(1)); }); });
Value go4_14358 = Value(function(w1528, "go4", 2, {Value(reinterpret_cast<uint64_t>(open10_14355), 0), p_14348}, 2));

if (!truthy(({ const Value t24708 = items_14357; ({ const Value t24709[] = {Value(function(w1533, "", 1, {}, 2))}; invoke(t24708, NM(8), SITE(16185), t24709, uint32_t(1)); }); }))) {
{
(void)f1529(items_14357, Value(close3_14356), go4_14358, p_14348);
if (close3_14356) {
(void)({ const Value t24710 = p_14348; invoke(t24710, NM(146), SITE(16186), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t24711(items_14357); t24711.next();) { Value t_14439 = t24711.now();
if (truthy(get(t_14439, NM(1006), SITE(16187)))) {
{
double s2_14440 = std::sqrt(({ double t24714 = ({ Value t24712 = get(t_14439, NM(69), SITE(16188)); (num(t24712) * num(get(t_14439, NM(69), SITE(16189)))); }); (t24714 - Jpow(({ Value t24713 = get(t_14439, NM(75), SITE(16190)); (num(t24713) - num(get(t_14439, NM(1038), SITE(16191)))); }), 2.0)); })); double e_14441 = std::sqrt(({ double t24717 = ({ Value t24715 = get(t_14439, NM(69), SITE(16192)); (num(t24715) * num(get(t_14439, NM(69), SITE(16193)))); }); (t24717 - Jpow(({ Value t24716 = get(t_14439, NM(76), SITE(16194)); (num(t24716) - num(get(t_14439, NM(1038), SITE(16195)))); }), 2.0)); })); double a0_14442 = std::atan2(({ Value t24718 = get(t_14439, NM(75), SITE(16196)); (num(t24718) - num(get(t_14439, NM(1038), SITE(16197)))); }), s2_14440); double a1_14443 = ({ double t24721 = std::atan2(({ Value t24719 = get(t_14439, NM(76), SITE(16198)); (num(t24719) - num(get(t_14439, NM(1038), SITE(16199)))); }), (-e_14441)); (t24721 + (({ Value t24720 = get(t_14439, NM(76), SITE(16200)); less(t24720, get(t_14439, NM(1038), SITE(16201)), 0); }) ? G.TAU21_1139 : 0.0)); });
(void)({ const Value t24722 = run9_14354; ({ const Value t24723[] = {made(SHAPE(290), {add(get(t_14439, NM(1039), SITE(16202)), Value(s2_14440)), get(t_14439, NM(75), SITE(16203)), Value(1.0)})}; invoke(t24722, NM(5), SITE(16204), t24723, uint32_t(1)); }); });
(void)f1529(run9_14354, undefined, go4_14358, p_14348);
(void)({ const Value t24724 = p_14348; ({ const Value t24725[] = {get(t_14439, NM(1039), SITE(16205)), get(t_14439, NM(1038), SITE(16206)), get(t_14439, NM(69), SITE(16207)), Value(a0_14442), Value(a1_14443), Value(false)}; invoke(t24724, NM(158), SITE(16208), t24725, uint32_t(6)); }); });
(void)(run9_14354 = listed({made(SHAPE(290), {Value((num(get(t_14439, NM(1039), SITE(16209))) - e_14441)), get(t_14439, NM(76), SITE(16210)), Value(1.0)})}));
if (truthy(voids_14351)) {
{
Value j_14444 = ({ const Value t24726 = items_14357; ({ const Value t24727[] = {t_14439}; invoke(t24726, NM(334), SITE(16211), t24727, uint32_t(1)); }); }); Value f3_14445 = ({ const Value t24729 = element(items_14357, (num(j_14444) - 1.0)); truthy(t24729) ? t24729 : ({ const bool t24728 = close3_14356; !t24728 ? Value(t24728) : element(items_14357, (num(lengthOf(items_14357, SITE(16212))) - 1.0)); }); }); Value g_14446 = ({ const Value t24731 = element(items_14357, add(j_14444, Value(1.0))); truthy(t24731) ? t24731 : ({ const bool t24730 = close3_14356; !t24730 ? Value(t24730) : element(items_14357, 0.0); }); });
if (truthy(f1534(f3_14445, add(get(t_14439, NM(1039), SITE(16213)), Value(s2_14440))))) {
{
(void)({ const Value t24732 = voids_14351; ({ const Value t24733[] = {get(f3_14445, NM(0), SITE(16214)), get(f3_14445, NM(33), SITE(16215))}; invoke(t24732, NM(148), SITE(16216), t24733, uint32_t(2)); }); });
(void)({ const Value t24734 = voids_14351; ({ const Value t24735[] = {add(get(t_14439, NM(1039), SITE(16217)), Value(s2_14440)), get(t_14439, NM(75), SITE(16218))}; invoke(t24734, NM(147), SITE(16219), t24735, uint32_t(2)); }); });
}
} else {
(void)({ const Value t24736 = voids_14351; ({ const Value t24737[] = {add(get(t_14439, NM(1039), SITE(16220)), Value(s2_14440)), get(t_14439, NM(75), SITE(16221))}; invoke(t24736, NM(148), SITE(16222), t24737, uint32_t(2)); }); });
}
(void)({ const Value t24738 = voids_14351; ({ const Value t24739[] = {get(t_14439, NM(1039), SITE(16223)), get(t_14439, NM(1038), SITE(16224)), get(t_14439, NM(69), SITE(16225)), Value(a0_14442), Value(a1_14443), Value(false)}; invoke(t24738, NM(158), SITE(16226), t24739, uint32_t(6)); }); });
if (truthy(f1534(g_14446, Value((num(get(t_14439, NM(1039), SITE(16227))) - e_14441))))) {
(void)({ const Value t24740 = voids_14351; ({ const Value t24741[] = {get(g_14446, NM(0), SITE(16228)), get(g_14446, NM(33), SITE(16229))}; invoke(t24740, NM(147), SITE(16230), t24741, uint32_t(2)); }); });
}
(void)({ const Value t24742 = voids_14351; invoke(t24742, NM(146), SITE(16231), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t24743 = run9_14354; ({ const Value t24744[] = {t_14439}; invoke(t24743, NM(5), SITE(16232), t24744, uint32_t(1)); }); });
}
}
(void)f1529(run9_14354, undefined, go4_14358, p_14348);
if (close3_14356) {
(void)({ const Value t24745 = p_14348; invoke(t24745, NM(146), SITE(16233), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// opened 41541
Value f1544(Value st4_14536) { Globals& G = *now_; 
const Value t24996 = listOf(({ const Value t24994 = ({ const Value t24992 = st4_14536; ({ const Value t24993[] = {TX(1387)}; invoke(t24992, NM(45), SITE(16382), t24993, uint32_t(1)); }); }); ({ const Value t24995[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24994, NM(41), SITE(16383), t24995, uint32_t(1)); }); })); Value holes2_14537 = element(t24996, 0.0); Value more7_14538 = tail(t24996, 1); const Value t25001 = listOf(({ const Value t24999 = ({ const Value t24997 = holes2_14537; ({ const Value t24998[] = {TX(1377)}; invoke(t24997, NM(45), SITE(16384), t24998, uint32_t(1)); }); }); ({ const Value t25000[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t24999, NM(41), SITE(16385), t25000, uint32_t(1)); }); })); Value head5_14539 = element(t25001, 0.0); Value L2_14540 = tail(t25001, 1); const Value t25006 = listOf(({ const Value t25004 = ({ const Value t25002 = head5_14539; ({ const Value t25003[] = {regex(TX(1378), "")}; invoke(t25002, NM(45), SITE(16386), t25003, uint32_t(1)); }); }); ({ const Value t25005[] = {global(NM(1024), SITE(16387))}; invoke(t25004, NM(41), SITE(16388), t25005, uint32_t(1)); }); })); Value n3_14541 = element(t25006, 0.0); Value t25007 = element(t25006, 1.0); if (t25007.undef()) t25007 = Value(0.0); Value turn4_14542 = t25007; Value p_14543 = construct(global(NM(348), SITE(16389)), nullptr, uint32_t(0)); Value q2_14544 = construct(global(NM(348), SITE(16390)), nullptr, uint32_t(0)); Value plate5_14545 = construct(global(NM(348), SITE(16391)), nullptr, uint32_t(0)); Value star3_14546 = Value(object());
for (Walk t25008(more7_14538); t25008.next();) { Value t_14549 = t25008.now();
{
const Value t25011 = listOf(({ const Value t25009 = t_14549; ({ const Value t25010[] = {regex(TX(1378), "")}; invoke(t25009, NM(45), SITE(16392), t25010, uint32_t(1)); }); })); Value k_14550 = element(t25011, 0.0); Value v_14551 = tail(t25011, 1);
(void)({ const Value t25016 = (equal(k_14550, TX(86)) ? ({ const Value t25012 = v_14551; ({ const Value t25013[] = {TX(190)}; invoke(t25012, NM(42), SITE(16393), t25013, uint32_t(1)); }); }) : ({ const Value t25014 = v_14551; ({ const Value t25015[] = {Value(function(w1547, "", 1, {}, 2))}; invoke(t25014, NM(41), SITE(16394), t25015, uint32_t(1)); }); })); put(star3_14546, k_14550, t25016); t25016; });
}
}
(void)({ const Value t25017 = plate5_14545; ({ const Value t25018[] = {Value(1.0), Value(0.0)}; invoke(t25017, NM(148), SITE(16395), t25018, uint32_t(2)); }); });
(void)({ const Value t25019 = plate5_14545; ({ const Value t25020[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t25019, NM(158), SITE(16396), t25020, uint32_t(5)); }); });
(void)({ const Value t25021 = plate5_14545; invoke(t25021, NM(146), SITE(16397), nullptr, uint32_t(0)); });
{ double i_14553 = 0.0;
for (; less(Value(i_14553), n3_14541, 0); (i_14553 = (i_14553 + 1.0))) {
{
double t_14554 = ({ double t25024 = (({ double t25023 = (-i_14553); (t25023 * G.TAU21_1139); }) / num(n3_14541)); (t25024 + ((num(turn4_14542) * G.TAU21_1139) / 360.0)); }); double c2_14555 = (std::cos(t_14554) / 100.0); double d_14556 = (std::sin(t_14554) / 100.0);
for (Walk t25025(listed({p_14543, plate5_14545})); t25025.next();) { Value o_14560 = t25025.now();
for (Walk t25026(L2_14540); t25026.next();) { Value l_14561 = t25026.now();
(void)({ Value t25027 = made(SHAPE(295), {Value(function(w1549, "moveTo", 2, {o_14560, Value(c2_14555), Value(d_14556)}, 2)), Value(function(w1550, "lineTo", 2, {o_14560, Value(c2_14555), Value(d_14556)}, 2)), Value(function(w1551, "bezierCurveTo", 6, {o_14560, Value(c2_14555), Value(d_14556)}, 2)), Value(function(w1552, "closePath", 0, {o_14560}, 2)), Value(function(w1553, "arc", 6, {o_14560, Value(t_14554), Value(c2_14555), Value(d_14556)}, 2))}); f1524(t25027, l_14561, Value(array()), undefined); });
}
}
(void)({ const Value t25028 = q2_14544; ({ Arr* t25029 = array(1); spread(t25029, f1548(Value(0.0), Value(15.0), c2_14555, d_14556)); const Value t25029r = invoke(t25028, NM(148), SITE(16398), t25029->a, uint32_t(t25029->n)); keep(t25029); t25029r; }); });
(void)({ const Value t25030 = q2_14544; ({ Arr* t25031 = array(1); spread(t25031, f1548(Value(0.0), Value(95.0), c2_14555, d_14556)); const Value t25031r = invoke(t25030, NM(147), SITE(16399), t25031->a, uint32_t(t25031->n)); keep(t25031); t25031r; }); });
}
} }
if (truthy(get(star3_14546, NM(1046), SITE(16400)))) {
{
Value P14_14578 = ({ const Value t25034 = ({ const Value t25032 = get(star3_14546, NM(1046), SITE(16401)); ({ const Value t25033[] = {regex(TX(1388), "g")}; invoke(t25032, NM(1026), SITE(16402), t25033, uint32_t(1)); }); }); ({ const Value t25035[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t25034, NM(41), SITE(16403), t25035, uint32_t(1)); }); }); Value M7_14579 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t25036 = construct(global(NM(348), SITE(16404)), nullptr, uint32_t(0)); set(star3_14546, NM(1047), t25036, SITE(16405)); t25036; });
(void)({ const Value t25037 = construct(global(NM(348), SITE(16406)), nullptr, uint32_t(0)); set(star3_14546, NM(1048), t25037, SITE(16407)); t25037; });
{ double i_14581 = 0.0;
for (; less(Value(i_14581), n3_14541, 0); (i_14581 = (i_14581 + 1.0))) {
for (Walk t25039(listed({Value((-1.0)), Value(1.0)})); t25039.next();) { Value g_14582 = t25039.now();
{
double t_14583 = ({ double t25041 = (({ double t25040 = (-i_14581); (t25040 * G.TAU21_1139); }) / num(n3_14541)); (t25041 + ((num(turn4_14542) * G.TAU21_1139) / 360.0)); }); double c2_14584 = (std::cos(t_14583) / 100.0); double d_14585 = (std::sin(t_14583) / 100.0); Value f3_14586 = Value(function(w1555, "f3", 1, {g_14582, Value(c2_14584), Value(d_14585)}, 2));
(void)({ const Value t25042 = P14_14578; ({ const Value t25043[] = {Value(function(w1556, "", 2, {star3_14546, f3_14586}, 2))}; invoke(t25042, NM(12), SITE(16408), t25043, uint32_t(1)); }); });
(void)({ const Value t25044 = get(star3_14546, NM(1047), SITE(16409)); invoke(t25044, NM(146), SITE(16410), nullptr, uint32_t(0)); });
(void)({ const Value t25046 = star3_14546; Value t25045 = get(t25046, NM(1049), SITE(16411)); if (!truthy(t25045)) { t25045 = construct(global(NM(348), SITE(16413)), nullptr, uint32_t(0)); set(t25046, NM(1049), t25045, SITE(16412)); } t25045; });
(void)({ const Value t25047 = get(star3_14546, NM(1049), SITE(16414)); ({ Arr* t25048 = array(1); spread(t25048, ({ const Value t25049[] = {element(P14_14578, 1.0)}; call(f3_14586, undefined, t25049, uint32_t(1)); })); const Value t25048r = invoke(t25047, NM(148), SITE(16415), t25048->a, uint32_t(t25048->n)); keep(t25048); t25048r; }); });
(void)({ const Value t25050 = get(star3_14546, NM(1049), SITE(16416)); ({ Arr* t25051 = array(1); spread(t25051, ({ const Value t25052[] = {element(P14_14578, 2.0)}; call(f3_14586, undefined, t25052, uint32_t(1)); })); const Value t25051r = invoke(t25050, NM(147), SITE(16417), t25051->a, uint32_t(t25051->n)); keep(t25051); t25051r; }); });
(void)({ const Value t25053 = get(star3_14546, NM(1049), SITE(16418)); ({ Arr* t25054 = array(1); spread(t25054, ({ const Value t25055[] = {element(P14_14578, 3.0)}; call(f3_14586, undefined, t25055, uint32_t(1)); })); const Value t25054r = invoke(t25053, NM(147), SITE(16419), t25054->a, uint32_t(t25054->n)); keep(t25054); t25054r; }); });
(void)({ const Value t25056 = get(star3_14546, NM(1049), SITE(16420)); ({ Arr* t25057 = array(1); spread(t25057, ({ const Value t25058[] = {element(P14_14578, 0.0)}; call(f3_14586, undefined, t25058, uint32_t(1)); })); const Value t25057r = invoke(t25056, NM(147), SITE(16421), t25057->a, uint32_t(t25057->n)); keep(t25057); t25057r; }); });
(void)({ const Value t25059 = get(star3_14546, NM(1048), SITE(16422)); ({ Arr* t25060 = array(1); spread(t25060, ({ const Value t25061[] = {element(M7_14579, 0.0)}; call(f3_14586, undefined, t25061, uint32_t(1)); })); const Value t25060r = invoke(t25059, NM(148), SITE(16423), t25060->a, uint32_t(t25060->n)); keep(t25060); t25060r; }); });
{ double k_14591 = 1.0;
for (; ({ double t25063 = k_14591; (t25063 < (num(lengthOf(M7_14579, SITE(16424))) - 1.0)); }); (k_14591 = (k_14591 + 1.0))) {
(void)({ const Value t25064 = get(star3_14546, NM(1048), SITE(16425)); ({ Arr* t25065 = array(2); spread(t25065, ({ const Value t25066[] = {element(M7_14579, k_14591)}; call(f3_14586, undefined, t25066, uint32_t(1)); })); spread(t25065, ({ const Value t25067[] = {listed({Value((num(({ Value t25068 = element(element(M7_14579, k_14591), 0.0); add(t25068, element(element(M7_14579, (k_14591 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t25069 = element(element(M7_14579, k_14591), 1.0); add(t25069, element(element(M7_14579, (k_14591 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_14586, undefined, t25067, uint32_t(1)); })); const Value t25065r = invoke(t25064, NM(329), SITE(16426), t25065->a, uint32_t(t25065->n)); keep(t25065); t25065r; }); });
} }
}
}
} }
}
}
return ({ const Value t25070 = global(NM(2), SITE(16427)); ({ const Value t25071[] = {listed({p_14543, q2_14544, Value(1.0), plate5_14545}), made(SHAPE(296), {star3_14546})}; invoke(t25070, NM(406), SITE(16428), t25071, uint32_t(2)); }); });
}
// dir 41777
double f1565(Value i_14678, Value q2_14663) { 
Value a2_14679 = element(q2_14663, Jmax(0.0, (num(i_14678) - 1.0))); Value b_14680 = element(q2_14663, ({ double t25262 = (num(lengthOf(q2_14663, SITE(16516))) - 1.0); Jmin(t25262, num(add(i_14678, Value(1.0)))); }));
return ({ double t25265 = ({ Value t25263 = element(b_14680, 1.0); (num(t25263) - num(element(a2_14679, 1.0))); }); std::atan2(t25265, ({ Value t25264 = element(b_14680, 0.0); (num(t25264) - num(element(a2_14679, 0.0))); })); });
}
// function 49346
Value w1754(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0]; Box* e_16366 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_16302 = c.fn->held_()[2]; const Value q2_16289 = c.fn->held_()[3]; const double mid6_16315 = num(c.fn->held_()[4]); const Value dip2_16314 = c.fn->held_()[5]; const Value sd_16312 = c.fn->held_()[6];  Value p_16369 = c[0]; Value i_16370 = c[1]; 
return ({ const Value t29388 = c2_16291; const Value t29389 = element(t29388, (truthy(i_16370) ? TX(89) : TX(90))); ({ const Value t29390[] = {element(p_16369, 0.0), Value(({ Value t29392 = element(p_16369, 1.0); (num(t29392) - (({ Value t29391 = e_16366->v; f1752(t29391, element(p_16369, 3.0), q2_16289, mid6_16315, dip2_16314, sd_16312); }) * num(m3_16302))); }))}; call(t29389, t29388, t29390, uint32_t(2)); }); });
}
// at14 49422
Value f1758(Value X_16420, Value v_16421, Value PX_16295, Value z_16301, Value m3_16302, Value PY_16296, Value world_16297) { 
return listed({({ const Value t29407[] = {X_16420, z_16301}; call(PX_16295, undefined, t29407, uint32_t(2)); }), Value(({ Value t29408 = f1740(X_16420, PY_16296, world_16297, z_16301); (num(t29408) - (num(v_16421) * num(m3_16302))); }))});
}
// buttes 59101
Value f2331(Value K_20587, Value n3_20588, Value z_20589, Value i0_20590, Value N8_20591, Value x02_20592, Value dx_20593, Value SP_20594, Value Y_20595) { Globals& G = *now_; 
const Value t39143 = listOf(element(G.ROW3_1758, z_20589)); Value G15_20596 = element(t39143, 0.0); Value p_20597 = element(t39143, 1.0); Value lo_20598 = element(t39143, 2.0); Value hi_20599 = element(t39143, 3.0); Value wide4_20600 = element(t39143, 4.0); Value sd_20601 = get(get(K_20587, NM(101), SITE(25102)), NM(86), SITE(25103)); double m3_20602 = ({ Value t39144 = get(K_20587, NM(166), SITE(25104)); (num(t39144) / num(add(z_20589, get(K_20587, NM(257), SITE(25105))))); }); double a2_20603 = (std::floor(((num(i0_20590) * num(dx_20593)) / num(G15_20596))) - 1.0); double b_20604 = (std::ceil(((num(add(i0_20590, N8_20591)) * num(dx_20593)) / num(G15_20596))) + 1.0); Value sun_20605 = ({ const Value t39145[] = {K_20587}; call(G.sunSide_1756, undefined, t39145, uint32_t(1)); }); Value g_20606 = ({ const Value t39146[] = {K_20587}; call(G.dusk_1757, undefined, t39146, uint32_t(1)); }); bool snow2_20607 = ({ Value t39147 = get(K_20587, NM(209), SITE(25106)); less(t39147, get(get(K_20587, NM(102), SITE(25107)), NM(344), SITE(25108)), 0); });
{ Box* i_20608 = box(Value(a2_20603));
for (bool t39148 = false;; t39148 = true) { if (t39148) { i_20608 = box(i_20608->v); (i_20608->v = Value((num(i_20608->v) + 1.0)));
 } if (!less(i_20608->v, Value(b_20604), 2)) break;
{
double X_20610 = (num(({ Value t39149 = add(i_20608->v, Value(0.15)); add(t39149, Value((0.7 * num(f2332(1.0, sd_20601, n3_20588, i_20608))))); })) * num(G15_20596)); Value on13_20611 = ({ const Value t39150 = get(K_20587, NM(101), SITE(25109)); ({ const Value t39151[] = {Value(X_20610), Value(function(w2333, "", 1, {}, 2))}; invoke(t39150, NM(274), SITE(25110), t39151, uint32_t(2)); }); });
if ((less(on13_20611, Value(0.5), 0) || less(f2332(0.0, sd_20601, n3_20588, i_20608), p_20597, 1))) {
continue;
}
Value kind3_20612 = (less(f2332(2.0, sd_20601, n3_20588, i_20608), Value(0.34), 0) ? TX(1769) : (less(f2332(2.0, sd_20601, n3_20588, i_20608), Value(0.6), 0) ? TX(1867) : (less(f2332(2.0, sd_20601, n3_20588, i_20608), Value(0.82), 0) ? TX(1868) : TX(1869)))); double h4_20613 = ({ double t39153 = (num(({ const Value t39152[] = {lo_20598, hi_20599, f2332(3.0, sd_20601, n3_20588, i_20608)}; call(G.mix_26, undefined, t39152, uint32_t(3)); })) * m3_20602); (t39153 * (equal(kind3_20612, TX(1867)) ? 0.82 : 1.0)); }); double w_20614 = ({ double t39155 = ((num(wide4_20600) * num(({ const Value t39154[] = {Value(0.7), Value(1.25), f2332(4.0, sd_20601, n3_20588, i_20608)}; call(G.mix_26, undefined, t39154, uint32_t(3)); }))) * m3_20602); (t39155 * (equal(kind3_20612, TX(1867)) ? 2.1 : (equal(kind3_20612, TX(1869)) ? 0.9 : 0.8))); }); Value px3_20615 = ({ const Value t39156 = K_20587; ({ const Value t39157[] = {Value(X_20610), z_20589}; invoke(t39156, NM(268), SITE(25111), t39157, uint32_t(2)); }); }); double j_20616 = Jround(((num(px3_20615) - num(x02_20592)) / num(SP_20594)));
if ((less(px3_20615, Value((num(get(get(K_20587, NM(212), SITE(25112)), NM(0), SITE(25113))) - w_20614)), 0) || less(px3_20615, add(get(K_20587, NM(272), SITE(25114)), Value(w_20614)), 1))) {
continue;
}
Value y_20617 = add(element(Y_20595, ({ const Value t39158[] = {Value(j_20616), Value(0.0), Value((num(N8_20591) - 1.0))}; call(G.clamp_25, undefined, t39158, uint32_t(3)); })), Value(2.5));
(void)f2323(K_20587, px3_20615, y_20617, w_20614, h4_20613, made(SHAPE(418), {add(Value((num(i_20608->v) * 31.0)), n3_20588), kind3_20612, z_20589, sun_20605, g_20606, Value(snow2_20607), ({ Value t39159 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t39159, double(i32((num(f2332(5.0, sd_20601, n3_20588, i_20608)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 60829
Value w2399(const Call& c) { (void)c;   const Value d_21152 = c.fn->held_()[0];  Value i_21155 = c[0]; 
return Value(less(element(d_21152, i_21155), Value(0.03), 1));
}
// function 61226
Value w2439(const Call& c) { (void)c;   const double w_21386 = num(c.fn->held_()[0]); const double h4_21385 = num(c.fn->held_()[1]);  Value K3_21389 = c[0]; Value P15_21390 = c[1]; 
return ({ const Value t40784 = P15_21390; ({ const Value t40785[] = {Value(7.0), Value(function(w2440, "", 1, {Value(w_21386), Value(h4_21385), K3_21389}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t40784, NM(226), SITE(26062), t40785, uint32_t(4)); }); });
}
// function 67487
Value w2542(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22058 = c.fn->held_()[0]; const Value P14_22063 = c.fn->held_()[1]; const Value X_22059 = c.fn->held_()[2]; const Value z_22060 = c.fn->held_()[3]; const Value i_22061 = c.fn->held_()[4];   
(void)f2525(K_22058, P14_22063, 4.4, 0.9);
(void)({ const Value t42251[] = {K_22058, ({ const Value t42252 = P14_22063; ({ const Value t42253[] = {Value((-3.0))}; invoke(t42252, NM(90), SITE(26972), t42253, uint32_t(1)); }); }), ({ const Value t42254 = P14_22063; ({ const Value t42255[] = {Value(1.7)}; invoke(t42254, NM(207), SITE(26973), t42255, uint32_t(1)); }); }), Value((3.0 * num(get(P14_22063, NM(200), SITE(26974))))), G.WARM9_1987, Value((0.35 * num(get(get(K_22058, NM(154), SITE(26975)), NM(189), SITE(26976)))))}; call(G.glow_1731, undefined, t42251, uint32_t(6)); });
(void)({ const Value t42256 = K_22058; ({ const Value t42257[] = {add(X_22059, Value(5.7)), z_22060, ({ Obj* t42258 = object(4); copyInto(t42258, ({ const Value t42259 = K_22058; ({ const Value t42260[] = {i_22061}; invoke(t42259, NM(330), SITE(26977), t42260, uint32_t(1)); }); })); t42258->put(NM(95), TX(856)); t42258->put(NM(517), TX(1960)); t42258->put(NM(96), Value((-1.0))); Value{t42258}; })}; invoke(t42256, NM(107), SITE(26978), t42257, uint32_t(3)); }); });
(void)({ const Value t42261 = K_22058; ({ const Value t42262[] = {add(X_22059, Value(3.0)), z_22060, ({ Obj* t42263 = object(4); copyInto(t42263, ({ const Value t42264 = K_22058; ({ const Value t42265[] = {add(i_22061, Value(1.0))}; invoke(t42264, NM(330), SITE(26979), t42265, uint32_t(1)); }); })); t42263->put(NM(95), TX(856)); t42263->put(NM(517), TX(1960)); t42263->put(NM(96), Value(1.0)); Value{t42263}; })}; invoke(t42261, NM(107), SITE(26980), t42262, uint32_t(3)); }); });
(void)({ const Value t42266[] = {K_22058, P14_22063, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_1994, undefined, t42266, uint32_t(6)); });
return undefined;
}
// grav 68529
bool f2573(Value X_22318, Value world_22308, Value K_22295) { 
Value q2_22319 = ({ const Value t42845 = world_22308; ({ const Value t42846[] = {X_22318, get(get(K_22295, NM(103), SITE(27367)), NM(104), SITE(27368))}; invoke(t42845, NM(6), SITE(27369), t42846, uint32_t(2)); }); });
return equal(get(q2_22319, NM(463), SITE(27370)), TX(187));
}
// function 69411
Value w2614(const Call& c) { (void)c;   const double X_22622 = num(c.fn->held_()[0]);  Value q2_22626 = c[0]; 
return Value(((equal(get(q2_22626, NM(9), SITE(27696)), TX(40)) && less(Value(X_22622), add(get(q2_22626, NM(64), SITE(27697)), Value(30.0)), 1)) && (X_22622 < (num(get(q2_22626, NM(65), SITE(27698))) - 40.0))));
}
// function 69907
Value w2635(const Call& c) { (void)c;   const Value stacks2_22758 = c.fn->held_()[0]; const bool isles2_22757 = truthy(c.fn->held_()[1]);  Value q2_22775 = c[0]; 
return ({ const Value t43654 = (truthy(stacks2_22758) ? get(q2_22775, NM(1531), SITE(27871)) : (isles2_22757 ? get(q2_22775, NM(1273), SITE(27872)) : get(q2_22775, NM(1532), SITE(27873)))); truthy(t43654) ? t43654 : Value(0.0); });
}
// wave 70200
double f2667(Value p_23046, Value K_23009, Value sd_23026) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t44214 = ({ double t44212 = (num(get(K_23009, NM(105), SITE(28225))) * 0.7); (t44212 + (num(element(p_23046, 2.0)) * 0.06)); }); (t44214 + (2.0 * num(({ const Value t44213[] = {sd_23026, Value(1970.0), Value((num(element(p_23046, 2.0)) / 40.0))}; call(G.noise_30, undefined, t44213, uint32_t(3)); })))); })))));
}
// H6 80548
double f2868(double X_24959, Value sd_24947, Value F6_24946, Value n3_24929) { Globals& G = *now_; 
Value q2_24960 = f2867(X_24959, sd_24947, n3_24929, F6_24946);
return (less(q2_24960, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t48276[] = {sd_24947, Value(1767.0), Value(std::floor((X_24959 / num(F6_24946))))}; call(G.hash_29, undefined, t48276, uint32_t(3)); })))) : (less(q2_24960, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 83912
Value w2925(const Call& c) { (void)c;   const Value q2_25393 = c.fn->held_()[0]; Box* k_25476 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_25477 = c[0]; 
return Value(({ double t49724 = ({ double t49721 = ({ double t49720 = ({ Value t49719 = ({ Value t49718 = get(q2_25393, NM(1564), SITE(31290)); element(t49718, k_25476->v); }); (num(t49719) - num(get(o_25477, NM(64), SITE(31291)))); }); (t49720 * num(get(o_25477, NM(96), SITE(31292)))); }); (t49721 - (num(get(o_25477, NM(11), SITE(31293))) / 2.0)); }); (t49724 < ({ double t49723 = (14.0 + (num(get(o_25477, NM(150), SITE(31294))) * 2.0)); (t49723 + (({ Value t49722 = get(o_25477, NM(150), SITE(31295)); (num(t49722) * num(get(o_25477, NM(150), SITE(31296)))); }) / 3.0)); })); }));
}
// lanterns 85384
Value f2946(Value K_25614, Value Q_25615, double z_25616) { Globals& G = *now_; 
const Value t49879 = K_25614; needObject(t49879); Value c2_25617 = get(t49879, NM(110), SITE(31404)); double G__25618 = 11.0; double q2_25619 = ({ Value t49880 = add(Value(z_25616), get(K_25614, NM(257), SITE(31405))); (num(t49880) / num(get(K_25614, NM(166), SITE(31406)))); }); double x02_25620 = ({ Value t49884 = get(K_25614, NM(64), SITE(31407)); (num(t49884) - (({ Value t49883 = ({ const Value t49881 = K_25614; ({ const Value t49882[] = {get(K_25614, NM(64), SITE(31408)), Value(z_25616)}; invoke(t49881, NM(268), SITE(31409), t49882, uint32_t(2)); }); }); (num(t49883) - num(get(get(K_25614, NM(212), SITE(31410)), NM(0), SITE(31411)))); }) * q2_25619)); }); Value x12_25621 = ({ Value t49888 = get(K_25614, NM(64), SITE(31412)); add(t49888, Value((({ Value t49887 = get(K_25614, NM(272), SITE(31413)); (num(t49887) - num(({ const Value t49885 = K_25614; ({ const Value t49886[] = {get(K_25614, NM(64), SITE(31414)), Value(z_25616)}; invoke(t49885, NM(268), SITE(31415), t49886, uint32_t(2)); }); }))); }) * q2_25619))); }); double m3_25622 = (1.0 / q2_25619); Value C4_25623 = listed({G.WARM17_2519, G.ROSE_2521, G.AMBER_2523, G.TEAL_2522, G.WARM17_2519});
{ double i_25624 = std::floor((x02_25620 / G__25618));
for (; ({ double t49890 = i_25624; (t49890 <= std::ceil((num(x12_25621) / G__25618))); }); (i_25624 = (i_25624 + 1.0))) {
{
double a2_25625 = (i_25624 * G__25618); double b_25626 = (a2_25625 + G__25618);
if ((less(Value(a2_25625), add(({ const Value t49891 = Q_25615; ({ const Value t49892[] = {Value(z_25616)}; invoke(t49891, NM(75), SITE(31416), t49892, uint32_t(1)); }); }), Value(14.0)), 0) || (b_25626 > (num(({ const Value t49893 = Q_25615; ({ const Value t49894[] = {Value(z_25616)}; invoke(t49893, NM(76), SITE(31417), t49894, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_25627 = add(({ const Value t49895 = Q_25615; ({ const Value t49896[] = {Value(a2_25625)}; invoke(t49895, NM(342), SITE(31418), t49896, uint32_t(1)); }); }), Value(0.3)); Value y_25628 = ({ const Value t49897 = K_25614; ({ const Value t49898[] = {add(g_25627, Value(5.2)), Value(z_25616)}; invoke(t49897, NM(269), SITE(31419), t49898, uint32_t(2)); }); }); Value xa_25629 = ({ const Value t49899 = K_25614; ({ const Value t49900[] = {Value(a2_25625), Value(z_25616)}; invoke(t49899, NM(268), SITE(31420), t49900, uint32_t(2)); }); }); Value xb_25630 = ({ const Value t49901 = K_25614; ({ const Value t49902[] = {Value(b_25626), Value(z_25616)}; invoke(t49901, NM(268), SITE(31421), t49902, uint32_t(2)); }); });
(void)({ const Value t49907 = ({ const Value t49903 = K_25614; ({ const Value t49904[] = {({ const Value t49905 = get(K_25614, NM(154), SITE(31422)); ({ const Value t49906[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t49905, NM(237), SITE(31423), t49906, uint32_t(1)); }); }), Value(0.9)}; invoke(t49903, NM(198), SITE(31424), t49904, uint32_t(2)); }); }); set(c2_25617, NM(140), t49907, SITE(31425)); t49907; });
(void)({ const double t49908 = Jmax(1.0, (0.09 * m3_25622)); set(c2_25617, NM(144), Value(t49908), SITE(31426)); t49908; });
(void)({ const Value t49909 = c2_25617; invoke(t49909, NM(141), SITE(31427), nullptr, uint32_t(0)); });
(void)({ const Value t49910 = c2_25617; ({ const Value t49911[] = {xa_25629, ({ const Value t49912 = K_25614; ({ const Value t49913[] = {g_25627, Value(z_25616)}; invoke(t49912, NM(269), SITE(31428), t49913, uint32_t(2)); }); })}; invoke(t49910, NM(148), SITE(31429), t49911, uint32_t(2)); }); });
(void)({ const Value t49914 = c2_25617; ({ const Value t49915[] = {xa_25629, Value((num(y_25628) - (0.1 * m3_25622)))}; invoke(t49914, NM(147), SITE(31430), t49915, uint32_t(2)); }); });
(void)({ const Value t49916 = c2_25617; invoke(t49916, NM(145), SITE(31431), nullptr, uint32_t(0)); });
(void)({ const double t49917 = 0.8; set(c2_25617, NM(144), Value(t49917), SITE(31432)); t49917; });
(void)({ const Value t49918 = c2_25617; invoke(t49918, NM(141), SITE(31433), nullptr, uint32_t(0)); });
(void)({ const Value t49919 = c2_25617; ({ const Value t49920[] = {xa_25629, y_25628}; invoke(t49919, NM(148), SITE(31434), t49920, uint32_t(2)); }); });
(void)({ const Value t49921 = c2_25617; ({ const Value t49922[] = {Value((num(add(xa_25629, xb_25630)) / 2.0)), add(y_25628, Value((2.0 * m3_25622))), xb_25630, y_25628}; invoke(t49921, NM(329), SITE(31435), t49922, uint32_t(4)); }); });
(void)({ const Value t49923 = c2_25617; invoke(t49923, NM(145), SITE(31436), nullptr, uint32_t(0)); });
{ double k_25631 = 1.0;
for (; (k_25631 < 9.0); (k_25631 = (k_25631 + 1.0))) {
{
double u_25632 = (k_25631 / 9.0); Value x_25633 = ({ const Value t49925[] = {xa_25629, xb_25630, Value(u_25632)}; call(G.mix_26, undefined, t49925, uint32_t(3)); }); Value Y_25634 = add(add(y_25628, Value(((((((4.0 * m3_25622) * u_25632) * (1.0 - u_25632)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_25622))); Value l_25635 = element(C4_25623, ((Jmod(({ double t49927 = k_25631; (t49927 + (i_25624 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t49926 = k_25631; (t49926 + (i_25624 * 3.0)); })), 5.0)));
(void)({ const Value t49934 = ({ const Value t49928 = K_25614; ({ const Value t49929[] = {({ const Value t49930 = K_25614; ({ const Value t49931[] = {({ const Value t49932 = get(K_25614, NM(154), SITE(31437)); ({ const Value t49933[] = {l_25635}; invoke(t49932, NM(237), SITE(31438), t49933, uint32_t(1)); }); }), l_25635, get(get(K_25614, NM(154), SITE(31439)), NM(189), SITE(31440))}; invoke(t49930, NM(199), SITE(31441), t49931, uint32_t(3)); }); })}; invoke(t49928, NM(198), SITE(31442), t49929, uint32_t(1)); }); }); set(c2_25617, NM(49), t49934, SITE(31443)); t49934; });
(void)({ const Value t49935 = c2_25617; invoke(t49935, NM(141), SITE(31444), nullptr, uint32_t(0)); });
(void)({ const Value t49936 = c2_25617; ({ const Value t49937[] = {x_25633, Y_25634, Value(Jmax(1.0, (0.13 * m3_25622))), Value(0.0), Value(G.TAU45_2537)}; invoke(t49936, NM(158), SITE(31445), t49937, uint32_t(5)); }); });
(void)({ const Value t49938 = c2_25617; invoke(t49938, NM(143), SITE(31446), nullptr, uint32_t(0)); });
if (truthy(({ const bool t49939 = less(get(get(K_25614, NM(154), SITE(31447)), NM(189), SITE(31448)), Value(0.1), 1); !t49939 ? Value(t49939) : Value(Jmod(k_25631, 2.0)); }))) {
(void)({ const Value t49940[] = {K_25614, x_25633, Y_25634, Value((1.1 * m3_25622)), l_25635, Value((0.5 * num(get(get(K_25614, NM(154), SITE(31449)), NM(189), SITE(31450)))))}; call(G.glow2_2079, undefined, t49940, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// design 85509
Value f2950(Value Q_25662, Value z_25663, double j_25664, Value o_25665) { Globals& G = *now_; 
Value kind3_25667 = ({ const Value t50024 = get(o_25665, NM(9), SITE(31506)); truthy(t50024) ? t50024 : ({ const Value t50020[] = {({ const Value t50023 = ({ Value t50022 = G.MIXES_2585; element(t50022, ({ const Value t50021 = get(o_25665, NM(562), SITE(31507)); truthy(t50021) ? t50021 : get(Q_25662, NM(9), SITE(31508)); })); }); truthy(t50023) ? t50023 : get(G.MIXES_2585, NM(368), SITE(31509)); }), f2951(1.0, Q_25662, z_25663, j_25664)}; call(G.choose_2586, undefined, t50020, uint32_t(2)); }); }); const Value t50025 = listOf(element(G.WIDE7_2587, kind3_25667)); Value a2_25668 = element(t50025, 0.0); Value b_25669 = element(t50025, 1.0);
return made(SHAPE(459), {kind3_25667, Value(Jround(num(({ const Value t50026[] = {a2_25668, b_25669, f2951(2.0, Q_25662, z_25663, j_25664)}; call(G.mix_26, undefined, t50026, uint32_t(3)); })))), Value(Jround(num(({ Arr* t50027 = array(2); spread(t50027, get(o_25665, NM(407), SITE(31510))); t50027->push(Value(({ Value t50029 = f2951(3.0, Q_25662, z_25663, j_25664); Jpow(num(t50029), num(({ const Value t50028 = get(o_25665, NM(1579), SITE(31511)); truthy(t50028) ? t50028 : Value(1.2); }))); }))); const Value t50027r = call(G.mix_26, undefined, t50027->a, uint32_t(t50027->n)); keep(t50027); t50027r; })))), Value(std::floor((num(f2951(4.0, Q_25662, z_25663, j_25664)) * 997.0)))});
}
// function 86060
Value w3009(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25998 = c.fn->held_()[0]; const Value thing2_26008 = c.fn->held_()[1]; const double X_26084 = num(c.fn->held_()[2]); const double z_26086 = num(c.fn->held_()[3]); const double sd_26087 = num(c.fn->held_()[4]); const Value seen2_26006 = c.fn->held_()[5]; const Value K_25996 = c.fn->held_()[6]; const Value Q_25997 = c.fn->held_()[7];   
const Value t50983 = listOf(({ const Value t50982 = get(st4_25998, NM(229), SITE(32143)); truthy(t50982) ? t50982 : listed({Value(4.0), Value(7.0)}); })); Value a2_26092 = element(t50983, 0.0); Value b_26093 = element(t50983, 1.0);
(void)({ Value t50984 = add(a2_26092, Value(Jmod(sd_26087, ((num(b_26093) - num(a2_26092)) + 1.0)))); Value t50985 = add(add(a2_26092, Value(2.0)), Value(Jmod(sd_26087, 5.0))); f2997(TX(250), Value(X_26084), Value(z_26086), t50984, t50985, Value(sd_26087), get(G.TOWER2_2536, NM(229), SITE(32144)), seen2_26006, K_25996, Q_25997); });
return undefined;
}
// rails 86171
Value f3036(Value K_26163, Value Q_26164, double z_26165, Value U2_26166) { 
if (truthy(get(K_26163, NM(1574), SITE(32222)))) {
{
(void)({ const Value t51136 = K_26163; ({ const Value t51137[] = {TX(1977), made(SHAPE(470), {Value(z_26165)})}; invoke(t51136, NM(1574), SITE(32223), t51137, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_26165), Value(function(w3037, "", 0, {K_26163, Value(z_26165), Q_26164, U2_26166}, 2))})});
}
// works 86205
Value f3038(Value K_26175, Value Q_26176, Value U2_26177) { 
const Value t51196 = K_26175; needObject(t51196); Value time_26178 = get(t51196, NM(105), SITE(32253)); Value out8_26179 = Value(array());
(void)({ const Value t51197 = U2_26177; ({ const Value t51198[] = {Value(56.0), Value(26.0), Value(function(w3039, "", 2, {U2_26177, out8_26179, K_26175, Q_26176}, 2))}; invoke(t51197, NM(1590), SITE(32254), t51198, uint32_t(3)); }); });
(void)({ const Value t51199 = U2_26177; ({ const Value t51200[] = {Value(58.0), Value(34.0), Value(function(w3043, "", 2, {U2_26177, out8_26179, K_26175, Q_26176}, 2))}; invoke(t51199, NM(1590), SITE(32255), t51200, uint32_t(3)); }); });
(void)({ const Value t51201 = out8_26179; ({ const Value t51202[] = {listed({Value(58.2), Value(function(w3045, "", 0, {K_26175, Q_26176, U2_26177}, 2))}), listed({Value(48.0), Value(function(w3046, "", 0, {K_26175, Q_26176}, 2))}), listed({Value(51.4), Value(function(w3047, "", 0, {K_26175, Q_26176}, 2))})}; invoke(t51201, NM(5), SITE(32256), t51202, uint32_t(3)); }); });
return out8_26179;
}
Value w3038(const Call& c) { (void)c;  return Value(f3038(c[0], c[1], c[2])); }
// y 86720
Value f3087(double X_26533, double h4_26534, Value K_26517, Value Q_26518, double z_26519) { 
return ({ const Value t52197 = K_26517; ({ const Value t52198[] = {add(({ const Value t52199 = Q_26518; ({ const Value t52200[] = {Value(X_26533)}; invoke(t52199, NM(342), SITE(32801), t52200, uint32_t(1)); }); }), Value(h4_26534)), Value(z_26519)}; invoke(t52197, NM(269), SITE(32802), t52198, uint32_t(2)); }); });
}
// Y 86969
Value f3112(Value p_26709, Value K_26678, Value G15_26688) { 
return ({ const Value t52696 = K_26678; ({ const Value t52697[] = {add(G15_26688, element(p_26709, 2.0)), element(p_26709, 1.0)}; invoke(t52696, NM(269), SITE(33136), t52697, uint32_t(2)); }); });
}
// at14 87078
double f3125(double n3_26803, Box* i_26794, Value Q_26789) { 
return Jmod(({ double t52795 = f3124(num(i_26794->v), n3_26803, Q_26789); (t52795 + (({ double t52794 = f3124(num(i_26794->v), n3_26803, Q_26789); (t52794 == f3124((num(i_26794->v) - 1.0), n3_26803, Q_26789)); }) ? 1.0 : 0.0)); }), n3_26803);
}
// css 87124
Value w3138(const Call& c) { (void)c;      
return TX(26);
}
// r 91819
Value f3359(double n3_28651, Value s2_28629) { Globals& G = *now_; 
return ({ const Value t56806[] = {s2_28629, Value(n3_28651), Value(31.0)}; call(G.hash_29, undefined, t56806, uint32_t(3)); });
}
// q2 98666
Value f3680(Value a2_30971, Value b_30972, Value c2_30973, Value d_30974, Value k_30975, Value L2_30955, Value col_30962) { Globals& G = *now_; 
return ({ const Value t61878 = L2_30955; ({ const Value t61879[] = {a2_30971, b_30972, c2_30973, d_30974, ({ const Value t61880[] = {col_30962, k_30975}; call(G.dim4_3109, undefined, t61880, uint32_t(2)); }), Value(3.0), G.DECK2_3108, G.DECK2_3108, G.DECK2_3108, G.DECK2_3108}; invoke(t61878, NM(1605), SITE(38100), t61879, uint32_t(10)); }); });
}
// function 99808
Value w3715(const Call& c) { (void)c;   const Value out8_31140 = c.fn->held_()[0]; const Value L2_31141 = c.fn->held_()[1]; const Value R3_31142 = c.fn->held_()[2];  Value i_31199 = c[0]; Value X_31200 = c[1]; Value h4_31201 = c[2]; 
if (less(({ const Value t62224[] = {Value(0.0)}; call(h4_31201, undefined, t62224, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t62225 = out8_31140; ({ const Value t62226[] = {made(SHAPE(577), {listed({listed({X_31200, add(L2_31141, Value(0.5))}), listed({add(X_31200, Value(1.0)), Value((-2.0))}), listed({add(X_31200, Value(0.4)), R3_31142})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t62225, NM(5), SITE(38250), t62226, uint32_t(1)); }); });
}
return undefined;
}
// ears 102112
Value f3794(Value p_31743) { 
(void)(p_31743 = ({ const Value t63453 = p_31743; invoke(t63453, NM(197), SITE(39279), nullptr, uint32_t(0)); }));
Value out8_31744 = Value(array());
double guard2_31745 = 200.0;
while (truthy(({ const bool t63455 = less(lengthOf(p_31743, SITE(39280)), Value(3.0), 1); !t63455 ? Value(t63455) : Value(({ const double t63454 = guard2_31745; guard2_31745 = (t63454 - 1.0); t63454; })); }))) {
{
bool hit2_31746 = false;
{ double i_31747 = 0.0;
for (; ({ double t63457 = i_31747; less(Value(t63457), lengthOf(p_31743, SITE(39281)), 0); }); (i_31747 = (i_31747 + 1.0))) {
{
Value a2_31748 = ({ Value t63460 = p_31743; element(t63460, ({ double t63459 = (num(({ double t63458 = i_31747; add(Value(t63458), lengthOf(p_31743, SITE(39282))); })) - 1.0); Jmod(t63459, num(lengthOf(p_31743, SITE(39283)))); })); }); Value b_31749 = ({ Value t63461 = p_31743; element(t63461, i_31747); }); Value c2_31750 = ({ Value t63463 = p_31743; element(t63463, ({ double t63462 = (i_31747 + 1.0); Jmod(t63462, num(lengthOf(p_31743, SITE(39284)))); })); }); double k_31751 = ({ double t63470 = ({ double t63466 = ({ Value t63464 = element(b_31749, 0.0); (num(t63464) - num(element(a2_31748, 0.0))); }); (t63466 * ({ Value t63465 = element(c2_31750, 1.0); (num(t63465) - num(element(b_31749, 1.0))); })); }); (t63470 - ({ double t63469 = ({ Value t63467 = element(b_31749, 1.0); (num(t63467) - num(element(a2_31748, 1.0))); }); (t63469 * ({ Value t63468 = element(c2_31750, 0.0); (num(t63468) - num(element(b_31749, 0.0))); })); })); });
if ((k_31751 < 1e-7)) {
{
if ((k_31751 > (-1e-7))) {
{
(void)({ const Value t63471 = p_31743; ({ const Value t63472[] = {Value(i_31747), Value(1.0)}; invoke(t63471, NM(292), SITE(39285), t63472, uint32_t(2)); }); });
(void)(hit2_31746 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t63473 = p_31743; ({ const Value t63474[] = {Value(function(w3795, "", 1, {a2_31748, b_31749, c2_31750}, 2))}; invoke(t63473, NM(8), SITE(39286), t63474, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t63475 = out8_31744; ({ const Value t63476[] = {listed({a2_31748, b_31749, c2_31750})}; invoke(t63475, NM(5), SITE(39287), t63476, uint32_t(1)); }); });
(void)({ const Value t63477 = p_31743; ({ const Value t63478[] = {Value(i_31747), Value(1.0)}; invoke(t63477, NM(292), SITE(39288), t63478, uint32_t(2)); }); });
(void)(hit2_31746 = true);
break;
}
} }
if (!hit2_31746) {
break;
}
}
}
if (equal(lengthOf(p_31743, SITE(39289)), Value(3.0))) {
(void)({ const Value t63479 = out8_31744; ({ const Value t63480[] = {p_31743}; invoke(t63479, NM(5), SITE(39290), t63480, uint32_t(1)); }); });
}
return out8_31744;
}
// function 102225
Value w3798(const Call& c) { (void)c;     Value q2_31769 = c[0]; 
return element(q2_31769, 0.0);
}
// function 102548
Value w3884(const Call& c) { (void)c;     Value s2_32171 = c[0]; 
return ({ Value t64087 = get(s2_32171, NM(76), SITE(39782)); add(t64087, get(s2_32171, NM(840), SITE(39783))); });
}
// bone2 103066
Value f3941(Value l_32560, double T4_32561, Value col_32562, Value tone3_32552, double w_32555, Value c2_32549) { Globals& G = *now_; 
for (Walk t64744(listed({listed({({ const Value t64746[] = {G.DARK6_3265}; call(tone3_32552, undefined, t64746, uint32_t(1)); }), Value((T4_32561 + (w_32555 * 1.6)))}), listed({col_32562, Value(T4_32561)})})); t64744.next();) { const Value t64745 = listOf(t64744.now()); Value a2_32563 = element(t64745, 0.0); Value b_32564 = element(t64745, 1.0);
{
(void)({ const Value t64747 = a2_32563; set(c2_32549, NM(140), t64747, SITE(40296)); t64747; });
(void)({ const Value t64748 = b_32564; set(c2_32549, NM(144), t64748, SITE(40297)); t64748; });
(void)({ const Value t64749 = c2_32549; invoke(t64749, NM(141), SITE(40298), nullptr, uint32_t(0)); });
(void)({ const Value t64750 = l_32560; ({ const Value t64751[] = {Value(function(w3942, "", 2, {c2_32549}, 2))}; invoke(t64750, NM(12), SITE(40299), t64751, uint32_t(1)); }); });
(void)({ const Value t64752 = c2_32549; invoke(t64752, NM(145), SITE(40300), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wetland 104246
Value f4057(Value sc_33294, Value L2_33295, Value P14_33296, Value at14_33297, Value out8_33298, Value fine_33299, Value free4_33300) { Globals& G = *now_; 
Value w_33301 = get(sc_33294, NM(30), SITE(40985)); Value sd_33302 = get(w_33301, NM(86), SITE(40986)); Value S03_33303 = get(out8_33298, NM(64), SITE(40987)); Value S110_33304 = add(S03_33303, get(out8_33298, NM(11), SITE(40988)));

for (Keys t65862(G.STRIP3_3346); t65862.next();) { Value k_33351 = t65862.now();
if (f4065(k_33351, S03_33303, S110_33304, w_33301)) {
{
const Value t65863 = listOf(element(G.STRIP3_3346, k_33351)); Value z0_33352 = element(t65863, 0.0); Value z1_33353 = element(t65863, 1.0); Value near13_33354 = element(t65863, 2.0); Value far6_33355 = element(t65863, 3.0);
{ double i_33361 = 0.0;
for (; ({ double t65865 = (i_33361 + 1.0); less(Value(t65865), lengthOf(P14_33296, SITE(40989)), 0); }); (i_33361 = (i_33361 + 1.0))) {
{
Value a2_33362 = element(P14_33296, i_33361); Value b_33363 = element(P14_33296, (i_33361 + 1.0));
if (truthy(({ const Value t65867 = ({ const bool t65866 = (less(f4063(get(a2_33362, NM(64), SITE(40990)), k_33351, w_33301), Value(0.6), 0) || less(f4063(get(b_33363, NM(64), SITE(40991)), k_33351, w_33301), Value(0.6), 0)); t65866 ? Value(t65866) : get(a2_33362, NM(1733), SITE(40992)); }); truthy(t65867) ? t65867 : get(b_33363, NM(1733), SITE(40993)); }))) {
continue;
}
Value m3_33364 = ({ const Value t65868[] = {z0_33352, z1_33353, Value(0.55)}; call(G.mix_26, undefined, t65868, uint32_t(3)); }); Value mid6_33366 = ({ const Value t65869 = near13_33354; ({ const Value t65870[] = {Value(function(w4071, "", 2, {far6_33355}, 2))}; invoke(t65869, NM(41), SITE(40994), t65870, uint32_t(1)); }); });
(void)({ const Value t65871 = L2_33295; ({ const Value t65872[] = {f4070(a2_33362, z0_33352, at14_33297, sc_33294), f4070(b_33363, z0_33352, at14_33297, sc_33294), f4070(b_33363, m3_33364, at14_33297, sc_33294), f4070(a2_33362, m3_33364, at14_33297, sc_33294), near13_33354, Value(1.0), f4069(a2_33362, z0_33352, S03_33303), f4069(b_33363, z0_33352, S03_33303), f4069(b_33363, m3_33364, S03_33303), f4069(a2_33362, m3_33364, S03_33303), mid6_33366}; invoke(t65871, NM(1605), SITE(40995), t65872, uint32_t(11)); }); });
(void)({ const Value t65873 = L2_33295; ({ const Value t65874[] = {f4070(a2_33362, m3_33364, at14_33297, sc_33294), f4070(b_33363, m3_33364, at14_33297, sc_33294), f4070(b_33363, z1_33353, at14_33297, sc_33294), f4070(a2_33362, z1_33353, at14_33297, sc_33294), mid6_33366, Value(1.0), f4069(a2_33362, m3_33364, S03_33303), f4069(b_33363, m3_33364, S03_33303), f4069(b_33363, z1_33353, S03_33303), f4069(a2_33362, z1_33353, S03_33303), far6_33355}; invoke(t65873, NM(1605), SITE(40996), t65874, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_33309 = ({ const Value t65875 = sc_33294; ({ const Value t65876[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t65875, NM(253), SITE(40997), t65876, uint32_t(1)); }); });
if (truthy(fine_33299)) {
{
for (Keys t65877(G.POOLS2_3347); t65877.next();) { Value k_33400 = t65877.now();
if (f4065(k_33400, S03_33303, S110_33304, w_33301)) {
for (Walk t65878(listed({Value((-1.0)), Value(1.0)})); t65878.next();) { Value side7_33401 = t65878.now();
for (Keys t65879(element(G.POOLS2_3347, k_33400)); t65879.next();) { Value key7_33402 = t65879.now();
{
double z_33403 = num(key7_33402); Value G15_33404 = element(element(G.POOLS2_3347, k_33400), z_33403); Value n3_33405 = ({ const Value t65880[] = {Value(z_33403)}; call(G.rowOf2_3046, undefined, t65880, uint32_t(1)); }); bool swamp2_33406 = equal(k_33400, TX(2044));
{ double i_33407 = (std::floor((num(S03_33303) / num(G15_33404))) - 1.0);
for (; less(Value((i_33407 * num(G15_33404))), S110_33304, 0); (i_33407 = (i_33407 + 1.0))) {
{
double j_33408 = ({ double t65882 = i_33407; (t65882 + (less(side7_33401, Value(0.0), 1) ? G.OTHER2_3349 : 0.0)); });
if (less(f4076(0.0, sd_33302, swamp2_33406, n3_33405, j_33408), Value((swamp2_33406 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_33410 = (num(({ double t65883 = i_33407; add(Value(t65883), f4076(1.0, sd_33302, swamp2_33406, n3_33405, j_33408)); })) * num(G15_33404));
if ((((less(Value(X_33410), S03_33303, 0) || less(Value(X_33410), S110_33304, 3)) || less(f4063(Value(X_33410), k_33400, w_33301), Value((swamp2_33406 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t65884[] = {Value(X_33410), Value(30.0)}; call(free4_33300, undefined, t65884, uint32_t(2)); })))) {
continue;
}
double wide4_33411 = (num(G15_33404) * (swamp2_33406 ? (0.4 + (0.4 * num(f4076(2.0, sd_33302, swamp2_33406, n3_33405, j_33408)))) : (0.22 + (0.3 * num(f4076(2.0, sd_33302, swamp2_33406, n3_33405, j_33408)))))); double v_33412 = (z_33403 * (swamp2_33406 ? (0.97 - (0.14 * num(f4076(3.0, sd_33302, swamp2_33406, n3_33405, j_33408)))) : (0.9 - (0.1 * num(f4076(3.0, sd_33302, swamp2_33406, n3_33405, j_33408)))))); Value s2_33413 = f4066(X_33410, Value(v_33412), side7_33401, sc_33294, out8_33298);
if ((({ double t65886 = std::fabs(num(({ const Value t65885[] = {get(s2_33413, NM(584), SITE(40998)), Value((num(side7_33401) * num(get(s2_33413, NM(94), SITE(40999)))))}; call(G.bow2_3027, undefined, t65885, uint32_t(2)); }))); (t65886 < (num(get(s2_33413, NM(94), SITE(41000))) * 0.7)); }) || less(get(s2_33413, NM(167), SITE(41001)), Value(1.5), 0))) {
continue;
}
(void)f4072(X_33410, v_33412, side7_33401, wide4_33411, Jmin((z_33403 * 0.085), (wide4_33411 * 0.7)), (swamp2_33406 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_33309, L2_33295, sc_33294, out8_33298);
}
} }
}
}
}
}
}
}
}
if (f4065(TX(2030), S03_33303, S110_33304, w_33301)) {
for (Walk t65887(listed({Value((-1.0)), Value(1.0)})); t65887.next();) { Value side7_33415 = t65887.now();
for (Keys t65888(G.DOME2_3348); t65888.next();) { Value key7_33416 = t65888.now();
{
double z_33417 = num(key7_33416); Value G15_33418 = element(G.DOME2_3348, z_33417); Value n3_33419 = ({ const Value t65889[] = {Value(z_33417)}; call(G.rowOf2_3046, undefined, t65889, uint32_t(1)); });
{ double i_33420 = (std::floor((num(S03_33303) / num(G15_33418))) - 1.0);
for (; less(Value((i_33420 * num(G15_33418))), S110_33304, 0); (i_33420 = (i_33420 + 1.0))) {
{
double j_33421 = ({ double t65891 = i_33420; (t65891 + (less(side7_33415, Value(0.0), 1) ? G.OTHER2_3349 : 0.0)); });
if (less(f4077(0.0, sd_33302, n3_33419, j_33421), Value(0.52), 1)) {
continue;
}
double X_33423 = (num(({ double t65892 = i_33420; add(Value(t65892), f4077(1.0, sd_33302, n3_33419, j_33421)); })) * num(G15_33418));
if (((less(Value(X_33423), S03_33303, 0) || less(Value(X_33423), S110_33304, 3)) || less(f4063(Value(X_33423), TX(2030), w_33301), Value(0.5), 0))) {
continue;
}
Value s2_33424 = f4066(X_33423, Value(z_33417), side7_33415, sc_33294, out8_33298);
if (({ double t65894 = std::fabs(num(({ const Value t65893[] = {get(s2_33424, NM(584), SITE(41002)), Value((num(side7_33415) * num(get(s2_33424, NM(94), SITE(41003)))))}; call(G.bow2_3027, undefined, t65893, uint32_t(2)); }))); (t65894 < (num(get(s2_33424, NM(94), SITE(41004))) * 0.7)); })) {
continue;
}
(void)({ double t65895 = (num(G15_33418) * (0.16 + (0.26 * num(f4077(2.0, sd_33302, n3_33419, j_33421))))); double t65896 = ((z_33417 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4077(3.0, sd_33302, n3_33419, j_33421))))); f4058(X_33423, z_33417, side7_33415, t65895, t65896, add(Value((j_33421 * 7.0)), n3_33419), sc_33294, L2_33295, out8_33298); });
}
} }
}
}
}
}
if (truthy(({ const Value t65897 = fine_33299; !truthy(t65897) ? t65897 : Value(f4065(TX(2047), S03_33303, S110_33304, w_33301)); }))) {
for (Walk t65898(listed({Value((-1.0)), Value(1.0)})); t65898.next();) { Value side7_33426 = t65898.now();
for (Walk t65899(listed({Value(68.0), Value(150.0)})); t65899.next();) { Value z_33427 = t65899.now();
{
Value n3_33428 = ({ const Value t65900[] = {z_33427}; call(G.rowOf2_3046, undefined, t65900, uint32_t(1)); }); double D9_33429 = 5.0;
{ double X_33433 = (std::ceil((num(S03_33303) / D9_33429)) * D9_33429);
for (; less(Value(X_33433), S110_33304, 0); (void)(X_33433 = (X_33433 + D9_33429))) {
{
double q2_33434 = f4078(X_33433, side7_33426, sd_33302, n3_33428, free4_33300, sc_33294, z_33427, w_33301);
if (!truthy(q2_33434)) {
continue;
}
Value col_33435 = ({ const Value t65902 = sc_33294; ({ const Value t65903[] = {((q2_33434 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t65902, NM(253), SITE(41005), t65903, uint32_t(2)); }); }); Value a2_33436 = f4066(X_33433, z_33427, side7_33426, sc_33294, out8_33298); Value post2_33437 = ({ Obj* t65904 = object(2); copyInto(t65904, get(a2_33436, NM(584), SITE(41006))); t65904->put(NM(186), get(a2_33436, NM(167), SITE(41007))); Value{t65904}; });
(void)({ const Value t65905 = sc_33294; ({ const Value t65906[] = {L2_33295, post2_33437, at14_33297, Value((num(side7_33426) * num(get(a2_33436, NM(94), SITE(41008))))), Value(0.16), Value(1.5), Value(0.16), col_33435}; invoke(t65905, NM(861), SITE(41009), t65906, uint32_t(8)); }); });
if (!(f4078((X_33433 + D9_33429), side7_33426, sd_33302, n3_33428, free4_33300, sc_33294, z_33427, w_33301) == q2_33434)) {
continue;
}
Value b_33438 = f4066((X_33433 + D9_33429), z_33427, side7_33426, sc_33294, out8_33298);
for (Walk t65907((less(z_33427, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t65907.next();) { Value h4_33439 = t65907.now();
(void)({ const Value t65908 = L2_33295; ({ const Value t65909[] = {({ const Value t65910 = a2_33436; ({ const Value t65911[] = {Value((num(add(get(a2_33436, NM(167), SITE(41010)), h4_33439)) - 0.08))}; invoke(t65910, NM(599), SITE(41011), t65911, uint32_t(1)); }); }), ({ const Value t65912 = b_33438; ({ const Value t65913[] = {Value((num(add(get(b_33438, NM(167), SITE(41012)), h4_33439)) - 0.08))}; invoke(t65912, NM(599), SITE(41013), t65913, uint32_t(1)); }); }), ({ const Value t65914 = b_33438; ({ const Value t65915[] = {add(add(get(b_33438, NM(167), SITE(41014)), h4_33439), Value(0.08))}; invoke(t65914, NM(599), SITE(41015), t65915, uint32_t(1)); }); }), ({ const Value t65916 = a2_33436; ({ const Value t65917[] = {add(add(get(a2_33436, NM(167), SITE(41016)), h4_33439), Value(0.08))}; invoke(t65916, NM(599), SITE(41017), t65917, uint32_t(1)); }); }), ({ const Value t65918 = col_33435; ({ const Value t65919[] = {Value(function(w4079, "", 1, {}, 2))}; invoke(t65918, NM(41), SITE(41018), t65919, uint32_t(1)); }); }), Value(3.0)}; invoke(t65908, NM(1605), SITE(41019), t65909, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// full 106377
Value f4100(Value p_33536) { 
double q2_33537 = (({ double t66276 = ({ double t66274 = ({ Value t66272 = element(p_33536, 0.0); (num(t66272) * num(element(p_33536, 0.0))); }); (t66274 + ({ Value t66273 = element(p_33536, 1.0); (num(t66273) * num(element(p_33536, 1.0))); })); }); (t66276 + ({ Value t66275 = element(p_33536, 2.0); (num(t66275) * num(element(p_33536, 2.0))); })); }) + 1.0);
return ({ Arr* t66277 = array(3); spread(t66277, p_33536); t66277->push(Value(q2_33537)); t66277->push(Value(std::sqrt(q2_33537))); Value{t66277}; });
}
// function 106475
Value w4118(const Call& c) { (void)c;   const Value q2_33623 = c.fn->held_()[0];  Value x_33649 = c[0]; 
return Value((Jround((num(x_33649) - num(element(get(q2_33623, NM(0), SITE(41214)), 0.0)))) * 4.0));
}
// topH 106833
Value w4180(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_33946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_33947 = num(c.fn->held_()[1]); const double zH_33848 = num(c.fn->held_()[2]); const Value Ol_33837 = c.fn->held_()[3]; Box* a2_33948 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_33974 = c[0]; 
double v_33975 = (num(z_33974) - num(z0_33946->v));
if (((v_33975 >= n3_33947) || less(z_33974, Value((zH_33848 - 6.0)), 0))) {
return null;
}
if ((v_33975 <= 0.0)) {
return ({ const Value t67236 = Ol_33837; ({ const Value t67237[] = {z_33974}; invoke(t67236, NM(811), SITE(41738), t67237, uint32_t(1)); }); });
}
double i_33976 = std::floor(v_33975);
return ({ const Value t67238[] = {element(a2_33948->v, i_33976), element(a2_33948->v, (i_33976 + 1.0)), Value((v_33975 - i_33976))}; call(G.mix_26, undefined, t67238, uint32_t(3)); });
}
// flip4 107067
Value f4238(Value p_34249) { 
return listed({Value((-num(element(p_34249, 0.0)))), element(p_34249, 1.0), element(p_34249, 2.0)});
}
Value w4238(const Call& c) { (void)c;  return Value(f4238(c[0])); }
// function 107073
Value w4242(const Call& c) { (void)c;   const Value q2_34251 = c.fn->held_()[0]; const Value nor_34053 = c.fn->held_()[1];  const Value t67507 = listOf(c[0]); Value a2_34260 = element(t67507, 0.0); Value b_34261 = element(t67507, 1.0); 
return ({ const Value t67508[] = {element(element(nor_34053, a2_34260), b_34261)}; call(q2_34251, undefined, t67508, uint32_t(1)); });
}
// rlf 107873
Value f4322(Value P14_34709, double x_34710, double y_34711, double r_34712) { Globals& G = *now_; 
(void)({ const Value t67967 = P14_34709; ({ const Value t67968[] = {({ const Value t67969[] = {Value(x_34710), Value(y_34711), Value(r_34712)}; call(G.ov_3414, undefined, t67969, uint32_t(3)); }), TX(1578), Value(0.75)}; invoke(t67967, NM(76), SITE(42053), t67968, uint32_t(3)); }); });
(void)({ const Value t67970 = P14_34709; ({ const Value t67971[] = {({ const Value t67972[] = {Value(x_34710), Value(y_34711), Value(r_34712)}; call(G.ov_3414, undefined, t67972, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t67970, NM(1753), SITE(42054), t67971, uint32_t(4)); }); });
return undefined;
}
// most 125162
double f4384(Value l_35051, Value pad2_35052, double room7_35040) { 
return Jmax(1.0, ({ Value t68988 = lengthOf(l_35051, SITE(42518)); Jmin(num(t68988), std::floor(((room7_35040 + 6.0) / num(add(add(({ const Value t68984 = global(NM(39), SITE(42519)); ({ Arr* t68985 = array(1); spread(t68985, ({ const Value t68986 = l_35051; ({ const Value t68987[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t68986, NM(41), SITE(42520), t68987, uint32_t(1)); }); })); const Value t68985r = invoke(t68984, NM(260), SITE(42521), t68985->a, uint32_t(t68985->n)); keep(t68985); t68985r; }); }), pad2_35052), Value(6.0)))))); }));
}
// function 143359
Value w4589(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36201 = c.fn->held_()[0];  Value k2_36203 = c[0]; 
return Value(({ Value t71116 = get(element(G.DOOMED_164, k2_36203), NM(32), SITE(44105)); equal(t71116, get(c2_36201, NM(92), SITE(44106))); }));
}
// cost 143363
Value f4591(Value x_36208, Value who4_36209, Box* round53_35963, Box* HANDS2_35931) { Globals& G = *now_; 
return ({ const Value t71126 = ({ const Value t71122[] = {({ Value t71125 = get(x_36208, NM(457), SITE(44111)); add(t71125, Value((equal(who4_36209, TX(2726)) ? 0.0 : ({ double t71124 = ({ Value t71123 = get(x_36208, NM(1885), SITE(44112)); (num(t71123) * G.HOURS3_4323); }); (t71124 * num(get(element(HANDS2_35931->v, who4_36209), NM(1569), SITE(44113)))); })))); })}; call(round53_35963->v, undefined, t71122, uint32_t(1)); }); truthy(t71126) ? t71126 : Value(0.0); });
}
// function 143454
Value w4604(const Call& c) { (void)c;   const Value mine5_36240 = c.fn->held_()[0]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_36242 = c[0]; 
return Value(!truthy(f4603(x_36242, FAULTS2_35932)));
}
// function 143488
Value w4609(const Call& c) { (void)c;   const Value e_36252 = c.fn->held_()[0];  Value x_36255 = c[0]; 
return Value(!equal(x_36255, e_36252));
}
// enter 145726
Value f4762(Value s2_36754, Value key7_36755, Value ref_36756, double cover3_36757) { Globals& G = *now_; 
(void)({ const Value t72891[] = {s2_36754}; call(G.free2_4494, undefined, t72891, uint32_t(1)); });
Value m3_36758 = f4757(s2_36754, key7_36755, ref_36756);
(void)({ const Value t72892[] = {Value(!truthy(get(m3_36758, NM(833), SITE(45627)))), get(m3_36758, NM(833), SITE(45628))}; call(G.need2_4493, undefined, t72892, uint32_t(2)); });
Value q2_36759 = get(m3_36758, NM(529), SITE(45629));
(void)({ const Value t72893[] = {({ const bool t72894 = !truthy(get(m3_36758, NM(1999), SITE(45630))); t72894 ? Value(t72894) : Value(cover3_36757); }), TX(3088)}; call(G.need2_4493, undefined, t72893, uint32_t(2)); });
if (truthy(({ const double t72898 = cover3_36757; !truthy(t72898) ? Value(t72898) : ({ Value t72896; t72896 = ({ const Value t72897 = get(m3_36758, NM(910), SITE(45631)); if (t72897.none()) goto L72895; get(t72897, NM(1855), SITE(45632)); }); L72895: t72896; }); }))) {
(void)({ const Value t72899[] = {TX(3089)}; call(G.stop_4492, undefined, t72899, uint32_t(1)); });
}
if (truthy(({ const Value t72901 = ({ const double t72900 = cover3_36757; !truthy(t72900) ? Value(t72900) : get(m3_36758, NM(910), SITE(45633)); }); !truthy(t72901) ? t72901 : Value(!truthy(get(get(m3_36758, NM(910), SITE(45634)), NM(1878), SITE(45635)))); }))) {
{
(void)({ const Value t72902[] = {Value(({ Value t72904 = get(s2_36754, NM(1929), SITE(45636)); less(t72904, ({ const Value t72903[] = {s2_36754}; call(G.stamp2_4429, undefined, t72903, uint32_t(1)); }), 2); })), TX(3090)}; call(G.need2_4493, undefined, t72902, uint32_t(2)); });
(void)({ const Value t72905[] = {s2_36754, ({ Value t72907 = get(m3_36758, NM(1998), SITE(45637)); add(t72907, ({ const Value t72906[] = {s2_36754, get(m3_36758, NM(910), SITE(45638))}; call(G.premiumOf_4513, undefined, t72906, uint32_t(2)); })); })}; call(G.cash_4496, undefined, t72905, uint32_t(2)); });
}
}
if (truthy(get(q2_36759, NM(890), SITE(45639)))) {
(void)({ const Value t72908[] = {Value(less(get(s2_36754, NM(18), SITE(45640)), Value(50.0), 3)), TX(3091)}; call(G.need2_4493, undefined, t72908, uint32_t(2)); });
}
if (equal(get(q2_36759, NM(231), SITE(45641)), TX(3021))) {
{
(void)({ const Value t72909[] = {s2_36754}; call(G.evening_4495, undefined, t72909, uint32_t(1)); });
(void)({ const bool t72910 = true; set(s2_36754, NM(1924), Value(t72910), SITE(45642)); t72910; });
}
} else {
(void)({ const bool t72911 = true; set(s2_36754, NM(1925), Value(t72911), SITE(45643)); t72911; });
}
Value e_36760 = ({ const Value t72929 = made(SHAPE(749), {key7_36755, get(q2_36759, NM(9), SITE(45644)), get(q2_36759, NM(18), SITE(45645)), get(q2_36759, NM(1960), SITE(45646)), get(q2_36759, NM(1995), SITE(45647)), (truthy(get(m3_36758, NM(1997), SITE(45648))) ? TX(3092) : ref_36756), get(q2_36759, NM(1320), SITE(45649)), Value(!!truthy(get(q2_36759, NM(1955), SITE(45650)))), Value(!!truthy(get(q2_36759, NM(59), SITE(45651)))), Value(!!truthy(get(q2_36759, NM(1699), SITE(45652)))), Value(!!truthy(get(q2_36759, NM(1305), SITE(45653)))), get(q2_36759, NM(942), SITE(45654)), Value(0.0), get(q2_36759, NM(1993), SITE(45655)), ({ const Value t72912 = get(q2_36759, NM(1432), SITE(45656)); truthy(t72912) ? t72912 : Value(0.0); }), ({ const Value t72913 = get(q2_36759, NM(1918), SITE(45657)); truthy(t72913) ? t72913 : Value(array()); }), ({ const Value t72914 = get(q2_36759, NM(1994), SITE(45658)); truthy(t72914) ? t72914 : Value(0.0); }), ({ const Value t72915 = get(q2_36759, NM(616), SITE(45659)); truthy(t72915) ? t72915 : Value(0.0); }), ({ const Value t72916 = get(q2_36759, NM(1417), SITE(45660)); truthy(t72916) ? t72916 : Value(1.0); }), ({ const Value t72920 = ({ Value t72918; t72918 = ({ const Value t72919 = get(m3_36758, NM(910), SITE(45661)); if (t72919.none()) goto L72917; get(t72919, NM(92), SITE(45662)); }); L72917: t72918; }); !t72920.none() ? t72920 : get(q2_36759, NM(890), SITE(45663)); }), ({ const Value t72921 = get(q2_36759, NM(1430), SITE(45664)); truthy(t72921) ? t72921 : TX(26); }), ({ const Value t72922 = get(q2_36759, NM(342), SITE(45665)); truthy(t72922) ? t72922 : TX(26); }), f4747(s2_36754, q2_36759), (truthy(get(m3_36758, NM(910), SITE(45670))) ? ({ const Value t72924 = ({ Value t72923 = get(get(s2_36754, NM(1839), SITE(45666)), NM(1943), SITE(45667)); element(t72923, get(get(m3_36758, NM(910), SITE(45668)), NM(92), SITE(45669))); }); !t72924.none() ? t72924 : Value(99.0); }) : Value(99.0)), TX(3093), TX(26), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_36755, TX(3057)) || equal(get(q2_36759, NM(9), SITE(45671)), TX(3013)))), ({ const Value t72928 = ({ Value t72926; t72926 = ({ const Value t72927 = get(m3_36758, NM(1997), SITE(45672)); if (t72927.none()) goto L72925; get(t72927, NM(14), SITE(45673)); }); L72925: t72926; }); truthy(t72928) ? t72928 : Value(0.0); }), Value(0.0)}); set(s2_36754, NM(1934), t72929, SITE(45674)); t72929; });
if (truthy(get(m3_36758, NM(1997), SITE(45675)))) {
{
(void)({ const Value t72930 = get(m3_36758, NM(910), SITE(45676)); set(e_36760, NM(890), t72930, SITE(45677)); t72930; });
(void)({ const Value t72931 = get(get(m3_36758, NM(1997), SITE(45678)), NM(1718), SITE(45679)); set(e_36760, NM(936), t72931, SITE(45680)); t72931; });
(void)({ const Value t72932 = Value(array()); set(s2_36754, NM(1932), t72932, SITE(45681)); t72932; });
}
}
if (truthy(get(q2_36759, NM(890), SITE(45682)))) {
{
(void)({ const Value t72935 = ({ Obj* t72933 = object(3); copyInto(t72933, ({ const Value t72934[] = {s2_36754, made(SHAPE(724), {Value(0.0), Value(0.0)})}; call(G.lent_4522, undefined, t72934, uint32_t(2)); })); t72933->put(NM(92), get(q2_36759, NM(890), SITE(45683))); t72933->put(NM(1664), made(SHAPE(714), {TX(2821), Value(95.0)})); Value{t72933}; }); set(e_36760, NM(890), t72935, SITE(45684)); t72935; });
(void)({ const Value t72936 = TX(3092); set(e_36760, NM(2000), t72936, SITE(45685)); t72936; });
(void)({ const bool t72937 = true; set(e_36760, NM(1015), Value(t72937), SITE(45686)); t72937; });
}
}
Value car3_36761 = ({ const Value t72938[] = {s2_36754}; call(G.carOf_4512, undefined, t72938, uint32_t(1)); });
if (truthy(({ const bool t72939 = !truthy(get(e_36760, NM(14), SITE(45687))); !t72939 ? Value(t72939) : get(q2_36759, NM(1917), SITE(45688)); }))) {
(void)f4660(s2_36754, Value((-num(get(q2_36759, NM(1917), SITE(45689))))), TX(3094));
}
if (truthy(({ const Value t72941 = ({ const double t72940 = cover3_36757; !truthy(t72940) ? Value(t72940) : Value(!truthy(get(car3_36761, NM(1878), SITE(45690)))); }); !truthy(t72941) ? t72941 : Value(!truthy(get(e_36760, NM(890), SITE(45691)))); }))) {
{
Value p_36762 = ({ const Value t72942[] = {s2_36754, car3_36761}; call(G.premiumOf_4513, undefined, t72942, uint32_t(2)); });
(void)f4660(s2_36754, Value((-num(p_36762))), TX(3095));
(void)({ const Value t72943 = p_36762; set(e_36760, NM(826), t72943, SITE(45692)); t72943; });
(void)({ const Value t72945 = ({ const Value t72944[] = {s2_36754, car3_36761}; call(G.riskOf_4514, undefined, t72944, uint32_t(2)); }); set(e_36760, NM(74), t72945, SITE(45693)); t72945; });
(void)({ const Value t72947 = ({ const Value t72946[] = {Value((f4664(car3_36761) * 0.84))}; call(G.round52_4334, undefined, t72946, uint32_t(1)); }); set(e_36760, NM(2007), t72947, SITE(45694)); t72947; });
}
}
if (!truthy(get(e_36760, NM(890), SITE(45695)))) {
{
Value went_36763 = ({ const Value t72948[] = {s2_36754, q2_36759, car3_36761}; call(G.isThere_4519, undefined, t72948, uint32_t(3)); });
if (truthy(({ const Value t72949 = get(q2_36759, NM(1996), SITE(45696)); !truthy(t72949) ? t72949 : Value(!truthy(went_36763)); }))) {
(void)f4660(s2_36754, Value((-num(get(q2_36759, NM(1996), SITE(45697))))), TX(3083));
}
if (!truthy(went_36763)) {
(void)f4660(s2_36754, Value((-num(({ const Value t72950[] = {q2_36759, car3_36761}; call(G.tripFuel_4520, undefined, t72950, uint32_t(2)); })))), TX(17));
}
}
}
if (truthy(get(q2_36759, NM(1955), SITE(45698)))) {
{
(void)({ const Value t72955 = ({ const Value t72951[] = {({ Value t72954 = ({ const Value t72952[] = {car3_36761, get(q2_36759, NM(1320), SITE(45699)), get(e_36760, NM(342), SITE(45700))}; call(G.expected_4426, undefined, t72952, uint32_t(3)); }); add(t72954, Value((less(lengthOf(({ const Value t72953[] = {car3_36761, get(q2_36759, NM(1320), SITE(45701)), get(e_36760, NM(342), SITE(45702))}; call(G.lastRuns_4425, undefined, t72953, uint32_t(3)); }), SITE(45703)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4330, undefined, t72951, uint32_t(1)); }); set(e_36760, NM(1956), t72955, SITE(45704)); t72955; });
if (truthy(get(q2_36759, NM(1035), SITE(45705)))) {
(void)({ const Value t72957 = ({ const Value t72956[] = {get(e_36760, NM(1956), SITE(45706)), get(q2_36759, NM(1035), SITE(45707)), get(q2_36759, NM(600), SITE(45708))}; call(G.clamp29_4329, undefined, t72956, uint32_t(3)); }); set(e_36760, NM(1956), t72957, SITE(45709)); t72957; });
}
}
}
if (equal(get(q2_36759, NM(9), SITE(45710)), TX(518))) {
{
(void)({ const Value t72962 = ({ const Value t72958[] = {s2_36754, ({ Arr* t72959 = array(2); t72959->push(TX(2726)); spread(t72959, ({ const Value t72960 = f4673(s2_36754, get(q2_36759, NM(1960), SITE(45711))); ({ const Value t72961[] = {Value(0.0), Value(15.0)}; invoke(t72960, NM(197), SITE(45712), t72961, uint32_t(2)); }); })); Value{t72959}; })}; call(G.shuffle_4341, undefined, t72958, uint32_t(2)); }); set(e_36760, NM(2004), t72962, SITE(45713)); t72962; });
for (Walk t72963(({ const Value t72964 = global(NM(2), SITE(45714)); ({ const Value t72965[] = {G.CLASSES_4370}; invoke(t72964, NM(421), SITE(45715), t72965, uint32_t(1)); }); })); t72963.next();) { Value c2_36764 = t72963.now();
if (!equal(c2_36764, get(q2_36759, NM(1960), SITE(45716)))) {
(void)({ Value t72967 = add(TX(3096), c2_36764); ({ const Value t72966 = f4679(s2_36754, c2_36764); put(e_36760, t72967, t72966); t72966; }); });
}
}
for (Walk t72968(get(e_36760, NM(2004), SITE(45717))); t72968.next();) { Value id_36765 = t72968.now();
(void)({ const Value t72969[] = {s2_36754, get(q2_36759, NM(1960), SITE(45718)), id_36765, Value(16.0)}; call(G.score_4437, undefined, t72969, uint32_t(4)); });
}
}
}
if (equal(get(q2_36759, NM(9), SITE(45719)), TX(3036))) {
{
Value l_36766 = ({ const Value t72982 = ({ const Value t72970[] = {s2_36754, ({ const Value t72980 = ({ Arr* t72971 = array(1); spread(t72971, ({ const Value t72972[] = {({ Arr* t72973 = array(3); spread(t72973, ({ const Value t72974 = global(NM(2), SITE(45720)); ({ const Value t72975[] = {G.RIVALS_4387}; invoke(t72974, NM(421), SITE(45721), t72975, uint32_t(1)); }); })); spread(t72973, ({ const Value t72976 = get(get(s2_36754, NM(1871), SITE(45722)), NM(2008), SITE(45723)); ({ const Value t72977[] = {Value(function(w4763, "", 1, {}, 2))}; invoke(t72976, NM(41), SITE(45724), t72977, uint32_t(1)); }); })); spread(t72973, ({ const Value t72978 = get(get(s2_36754, NM(1871), SITE(45725)), NM(1699), SITE(45726)); ({ const Value t72979[] = {Value(function(w4764, "", 1, {}, 2))}; invoke(t72978, NM(41), SITE(45727), t72979, uint32_t(1)); }); })); Value{t72973}; })}; construct(global(NM(433), SITE(45728)), t72972, uint32_t(1)); })); Value{t72971}; }); ({ const Value t72981[] = {Value(function(w4765, "", 1, {s2_36754}, 2))}; invoke(t72980, NM(4), SITE(45729), t72981, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t72970, uint32_t(2)); }); ({ const Value t72983[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_36759, NM(942), SITE(45730)))) - 1.0))}; invoke(t72982, NM(197), SITE(45731), t72983, uint32_t(2)); }); });
while (({ Value t72984 = lengthOf(l_36766, SITE(45732)); less(t72984, Value((Jpow(2.0, num(get(q2_36759, NM(942), SITE(45733)))) - 1.0)), 0); })) {
{
Value n3_36770 = glue({({ const Value t72985[] = {s2_36754, G.FIRST4_4390}; call(G.pick4_4338, undefined, t72985, uint32_t(2)); }), TX(190), ({ const Value t72986[] = {s2_36754, G.LAST_4391}; call(G.pick4_4338, undefined, t72986, uint32_t(2)); })});
if (truthy(({ const Value t72987 = l_36766; ({ const Value t72988[] = {n3_36770}; invoke(t72987, NM(249), SITE(45734), t72988, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t72989 = l_36766; ({ const Value t72990[] = {n3_36770}; invoke(t72989, NM(5), SITE(45735), t72990, uint32_t(1)); }); });
(void)({ Value t73001 = ({ const Value t72999 = e_36760; Value t72998 = get(t72999, NM(1382), SITE(45739)); if (!truthy(t72998)) { t72998 = Value(object()); set(t72999, NM(1382), t72998, SITE(45740)); } t72998; }); ({ const Value t73000 = made(SHAPE(750), {n3_36770, ({ const Value t72991[] = {s2_36754, ({ const Value t72992 = get(G.LOCALCARS_4392, NM(2008), SITE(45736)); ({ const Value t72993[] = {get(G.LOCALCARS_4392, NM(1699), SITE(45737))}; invoke(t72992, NM(366), SITE(45738), t72993, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72991, uint32_t(2)); }), ({ const Value t72994[] = {({ const Value t72995[] = {s2_36754, Value(0.05), Value(0.1)}; call(G.between5_4339, undefined, t72995, uint32_t(3)); })}; call(G.r3_4331, undefined, t72994, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t72996[] = {({ const Value t72997[] = {s2_36754, Value(0.99), Value(1.03)}; call(G.between5_4339, undefined, t72997, uint32_t(3)); })}; call(G.r3_4331, undefined, t72996, uint32_t(1)); }), Value(0.01)}); put(t73001, n3_36770, t73000); t73000; }); });
}
}
(void)({ const Value t73004 = ({ const Value t73002[] = {s2_36754, ({ Arr* t73003 = array(2); t73003->push(TX(2726)); spread(t73003, l_36766); Value{t73003}; })}; call(G.shuffle_4341, undefined, t73002, uint32_t(2)); }); set(e_36760, NM(2004), t73004, SITE(45741)); t73004; });
}
}
if (equal(get(q2_36759, NM(179), SITE(45742)), TX(3011))) {
(void)({ const Value t73011 = ({ Arr* t73005 = array(2); t73005->push(TX(2726)); spread(t73005, ({ const Value t73009 = ({ const Value t73007 = ({ const Value t73006[] = {s2_36754, get(get(s2_36754, NM(1871), SITE(45743)), NM(2009), SITE(45744))}; call(G.shuffle_4341, undefined, t73006, uint32_t(2)); }); ({ const Value t73008[] = {Value(0.0), Value(3.0)}; invoke(t73007, NM(197), SITE(45745), t73008, uint32_t(2)); }); }); ({ const Value t73010[] = {Value(function(w4766, "", 1, {}, 2))}; invoke(t73009, NM(41), SITE(45746), t73010, uint32_t(1)); }); })); Value{t73005}; }); set(e_36760, NM(2004), t73011, SITE(45747)); t73011; });
} else {
if (equal(get(q2_36759, NM(9), SITE(45748)), TX(2820))) {
{
Value c2_36772 = ({ const Value t73012[] = {s2_36754}; call(G.classFor_4482, undefined, t73012, uint32_t(1)); }); Value l_36773 = ({ const Value t73018 = ({ const Value t73013[] = {s2_36754, ({ const Value t73016 = ({ const Value t73014 = global(NM(2), SITE(45749)); ({ const Value t73015[] = {G.RIVALS_4387}; invoke(t73014, NM(421), SITE(45750), t73015, uint32_t(1)); }); }); ({ const Value t73017[] = {Value(function(w4767, "", 1, {s2_36754}, 2))}; invoke(t73016, NM(4), SITE(45751), t73017, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t73013, uint32_t(2)); }); ({ const Value t73019[] = {Value(0.0), Value(4.0)}; invoke(t73018, NM(197), SITE(45752), t73019, uint32_t(2)); }); });
(void)({ const Value t73027 = ({ const Value t73020[] = {s2_36754, ({ const Value t73025 = ({ Arr* t73021 = array(3); t73021->push(TX(2726)); spread(t73021, l_36773); spread(t73021, ({ const Value t73023 = ({ const Value t73022[] = {s2_36754, element(get(s2_36754, NM(1871), SITE(45753)), c2_36772)}; call(G.shuffle_4341, undefined, t73022, uint32_t(2)); }); ({ const Value t73024[] = {Value(function(w4768, "", 1, {}, 2))}; invoke(t73023, NM(41), SITE(45754), t73024, uint32_t(1)); }); })); Value{t73021}; }); ({ const Value t73026[] = {Value(0.0), Value(8.0)}; invoke(t73025, NM(197), SITE(45755), t73026, uint32_t(2)); }); })}; call(G.shuffle_4341, undefined, t73020, uint32_t(2)); }); set(e_36760, NM(2004), t73027, SITE(45756)); t73027; });
}
}
}
if (equal(get(q2_36759, NM(9), SITE(45757)), TX(2949))) {
{
Value l_36776 = ({ const Value t73033 = ({ const Value t73028[] = {s2_36754, ({ const Value t73031 = ({ const Value t73029 = global(NM(2), SITE(45758)); ({ const Value t73030[] = {G.RIVALS_4387}; invoke(t73029, NM(421), SITE(45759), t73030, uint32_t(1)); }); }); ({ const Value t73032[] = {Value(function(w4769, "", 1, {q2_36759, s2_36754}, 2))}; invoke(t73031, NM(4), SITE(45760), t73032, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t73028, uint32_t(2)); }); ({ const Value t73034[] = {Value(0.0), Value(4.0)}; invoke(t73033, NM(197), SITE(45761), t73034, uint32_t(2)); }); }); Value names6_36777 = ({ const Value t73036 = ({ const Value t73035[] = {s2_36754, get(get(s2_36754, NM(1871), SITE(45762)), NM(1699), SITE(45763))}; call(G.shuffle_4341, undefined, t73035, uint32_t(2)); }); ({ const Value t73037[] = {Value(function(w4770, "", 1, {}, 2))}; invoke(t73036, NM(41), SITE(45764), t73037, uint32_t(1)); }); });
(void)({ const Value t73039 = ({ Arr* t73038 = array(2); t73038->push(TX(2726)); spread(t73038, l_36776); Value{t73038}; }); set(e_36760, NM(2004), t73039, SITE(45765)); t73039; });
while (less(lengthOf(get(e_36760, NM(2004), SITE(45766)), SITE(45767)), Value(8.0), 0)) {
{
Value n3_36780 = element(names6_36777, lengthOf(get(e_36760, NM(2004), SITE(45768)), SITE(45769)));
(void)({ const Value t73040 = get(e_36760, NM(2004), SITE(45770)); ({ const Value t73041[] = {n3_36780}; invoke(t73040, NM(5), SITE(45771), t73041, uint32_t(1)); }); });
(void)({ Value t73051 = ({ const Value t73049 = e_36760; Value t73048 = get(t73049, NM(2010), SITE(45775)); if (!truthy(t73048)) { t73048 = Value(object()); set(t73049, NM(2010), t73048, SITE(45776)); } t73048; }); ({ const Value t73050 = (equal(get(q2_36759, NM(1995), SITE(45774)), TX(3031)) ? ({ const Value t73042[] = {s2_36754, car3_36761}; call(G.otherBuilder_4523, undefined, t73042, uint32_t(2)); }) : made(SHAPE(751), {({ const Value t73043[] = {s2_36754, ({ const Value t73044 = get(q2_36759, NM(1375), SITE(45772)); ({ const Value t73045[] = {Value(function(w4771, "", 1, {q2_36759}, 2))}; invoke(t73044, NM(4), SITE(45773), t73045, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t73043, uint32_t(2)); }), ({ const Value t73046[] = {({ const Value t73047[] = {s2_36754, Value(0.97), Value(1.03)}; call(G.between5_4339, undefined, t73047, uint32_t(3)); })}; call(G.r3_4331, undefined, t73046, uint32_t(1)); })})); put(t73051, n3_36780, t73050); t73050; }); });
}
}
(void)({ const Value t73053 = ({ const Value t73052[] = {s2_36754, get(e_36760, NM(2004), SITE(45777))}; call(G.shuffle_4341, undefined, t73052, uint32_t(2)); }); set(e_36760, NM(2004), t73053, SITE(45778)); t73053; });
}
}
if (equal(get(q2_36759, NM(9), SITE(45779)), TX(3013))) {
{
(void)({ const Value t73055 = ({ Obj* t73054 = object(1); copyInto(t73054, get(q2_36759, NM(201), SITE(45780))); Value{t73054}; }); set(e_36760, NM(201), t73055, SITE(45781)); t73055; });
(void)({ const Value t73056 = get(get(q2_36759, NM(201), SITE(45782)), NM(1718), SITE(45783)); set(e_36760, NM(2002), t73056, SITE(45784)); t73056; });
(void)({ const Value t73057 = get(get(q2_36759, NM(201), SITE(45785)), NM(912), SITE(45786)); set(e_36760, NM(906), t73057, SITE(45787)); t73057; });
(void)({ const Value t73060 = ({ const Value t73058 = get(s2_36754, NM(1861), SITE(45788)); ({ const Value t73059[] = {Value(function(w4772, "", 1, {q2_36759}, 2))}; invoke(t73058, NM(4), SITE(45789), t73059, uint32_t(1)); }); }); set(s2_36754, NM(1861), t73060, SITE(45790)); t73060; });
(void)({ const Value t73061 = listed({TX(2726), get(e_36760, NM(2002), SITE(45791))}); set(e_36760, NM(2004), t73061, SITE(45792)); t73061; });
}
}
if (equal(get(q2_36759, NM(9), SITE(45793)), TX(2958))) {
{
(void)({ const Value t73064 = listed({TX(2726), add(TX(3097), ({ const Value t73062[] = {({ const Value t73063[] = {get(q2_36759, NM(890), SITE(45794))}; call(G.foeOf_4517, undefined, t73063, uint32_t(1)); })}; call(G.carName_4350, undefined, t73062, uint32_t(1)); }))}); set(e_36760, NM(2004), t73064, SITE(45795)); t73064; });
(void)({ const Value t73066 = ({ const Value t73065[] = {get(q2_36759, NM(890), SITE(45796))}; call(G.foeOf_4517, undefined, t73065, uint32_t(1)); }); set(e_36760, NM(2011), t73066, SITE(45797)); t73066; });
}
}
if (equal(get(q2_36759, NM(9), SITE(45798)), TX(3010))) {
{
(void)({ const Value t73075 = ({ const Value t73074 = ({ Value t73068; t73068 = ({ const Value t73070 = ({ Value t73069 = get(s2_36754, NM(992), SITE(45799)); element(t73069, glue({get(car3_36761, NM(92), SITE(45800)), TX(2645), get(q2_36759, NM(1320), SITE(45801))})); }); if (t73070.none()) goto L73067; get(t73070, NM(1954), SITE(45802)); }); L73067: t73068; }); !t73074.none() ? t73074 : ({ const Value t73071[] = {Value((num(({ Value t73073 = get(({ Value t73072 = G.T3_4349; element(t73072, get(car3_36761, NM(92), SITE(45803))); }), NM(1811), SITE(45804)); element(t73073, get(q2_36759, NM(1320), SITE(45805))); })) * 0.99))}; call(G.r3_4331, undefined, t73071, uint32_t(1)); }); }); set(e_36760, NM(734), t73075, SITE(45806)); t73075; });
}
}
if (truthy(({ const Value t73076 = listed({TX(518), TX(2949), TX(3036), TX(2820)}); ({ const Value t73077[] = {get(q2_36759, NM(9), SITE(45807))}; invoke(t73076, NM(249), SITE(45808), t73077, uint32_t(1)); }); }))) {
(void)({ const Value t73078[] = {s2_36754, Value((less(get(s2_36754, NM(18), SITE(45809)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4404, undefined, t73078, uint32_t(2)); });
}
if (truthy(get(q2_36759, NM(942), SITE(45810)))) {
(void)f4773(s2_36754);
}
return undefined;
}
// close 146221
Value f4803(Value s2_36929) { Globals& G = *now_; 
Value e_36930 = get(s2_36929, NM(1934), SITE(46516)); Value car3_36931 = ({ const Value t73680 = ({ const Value t73679[] = {s2_36929}; call(G.carOf_4512, undefined, t73679, uint32_t(1)); }); truthy(t73680) ? t73680 : made(SHAPE(773), {get(e_36930, NM(92), SITE(46517)), Value((-1.0)), Value(array())}); }); Value lines3_36932 = Value(array()); Value c2_36933 = ({ Value t73681 = G.CARS4_4344; element(t73681, get(car3_36931, NM(92), SITE(46518))); });
Value got_36934 = Value(0.0); Value name_36935 = ({ const Value t73682[] = {get(car3_36931, NM(92), SITE(46519)), ({ const Value t73683[] = {e_36930, car3_36931}; call(G.foreign_4356, undefined, t73683, uint32_t(2)); })}; call(G.ours2_4353, undefined, t73682, uint32_t(2)); });
if ((((equal(get(e_36930, NM(9), SITE(46520)), TX(518)) || equal(get(e_36930, NM(9), SITE(46521)), TX(2949))) || equal(get(e_36930, NM(9), SITE(46522)), TX(2820))) || equal(get(e_36930, NM(9), SITE(46523)), TX(3036)))) {
{
if (equal(get(e_36930, NM(9), SITE(46524)), TX(518))) {
(void)f4814(s2_36929, e_36930);
}
double idx_36936 = (truthy(get(e_36930, NM(2024), SITE(46529))) ? 0.0 : Jmax(1.0, ({ double t73685 = ({ Value t73684 = get(e_36930, NM(942), SITE(46525)); (num(t73684) - num(get(e_36930, NM(40), SITE(46526)))); }); (t73685 + ((equal(get(e_36930, NM(1717), SITE(46527)), TX(3120)) || equal(get(e_36930, NM(1717), SITE(46528)), TX(3110))) ? 0.0 : 1.0)); }))); Value p_36937 = (truthy(({ const Value t73687 = get(e_36930, NM(1940), SITE(46531)); truthy(t73687) ? t73687 : get(e_36930, NM(2024), SITE(46532)); })) ? ({ const Value t73686 = element(get(e_36930, NM(1918), SITE(46530)), idx_36936); truthy(t73686) ? t73686 : Value(0.0); }) : Value(0.0));
if (truthy(p_36937)) {
(void)(got_36934 = f4661(s2_36929, p_36937, undefined, undefined));
}
if (truthy(get(e_36930, NM(2024), SITE(46533)))) {
{
(void)({ const Value t73688[] = {s2_36929, get(e_36930, NM(616), SITE(46534))}; call(G.known2_4404, undefined, t73688, uint32_t(2)); });
Value w_36938 = ({ const Value t73690 = ({ const Value t73689 = get(e_36930, NM(1960), SITE(46535)); truthy(t73689) ? t73689 : get(e_36930, NM(1995), SITE(46536)); }); truthy(t73690) ? t73690 : (truthy(get(e_36930, NM(1430), SITE(46538))) ? TX(2409) : get(e_36930, NM(9), SITE(46537))); });
(void)({ Value t73693 = get(s2_36929, NM(1938), SITE(46540)); ({ const Value t73692 = add(({ const Value t73691 = element(get(s2_36929, NM(1938), SITE(46539)), w_36938); truthy(t73691) ? t73691 : Value(0.0); }), Value(1.0)); put(t73693, w_36938, t73692); t73692; }); });
(void)f4732(s2_36929, TX(1393), undefined);
}
}
if (!truthy(get(e_36930, NM(1857), SITE(46541)))) {
(void)f4732(s2_36929, TX(2958), undefined);
}
if (truthy(({ const bool t73694 = equal(get(e_36930, NM(9), SITE(46542)), TX(518)); !t73694 ? Value(t73694) : get(e_36930, NM(2024), SITE(46543)); }))) {
(void)({ const Value t73695[] = {s2_36929, e_36930, TX(2726), Value(5.0)}; call(G.gain_4524, undefined, t73695, uint32_t(4)); });
} else {
if (truthy(({ const bool t73696 = equal(get(e_36930, NM(9), SITE(46544)), TX(518)); !t73696 ? Value(t73696) : get(e_36930, NM(2034), SITE(46545)); }))) {
(void)({ const Value t73697[] = {s2_36929, e_36930, TX(2726), Value(2.0)}; call(G.gain_4524, undefined, t73697, uint32_t(4)); });
}
}
(void)({ const Value t73698[] = {s2_36929, f4815(s2_36929, e_36930, car3_36931, got_36934), (truthy(get(e_36930, NM(2024), SITE(46546))) ? TX(2630) : TX(26))}; call(G.note_4400, undefined, t73698, uint32_t(3)); });
}
}
if (equal(get(e_36930, NM(9), SITE(46547)), TX(3013))) {
{
Value g_36939 = get(e_36930, NM(201), SITE(46548)); Value m3_36940 = ({ Value t73699 = get(s2_36929, NM(1877), SITE(46549)); element(t73699, get(g_36939, NM(1718), SITE(46550))); }); Value r_36941 = ({ Value t73700 = G.RIVALS_4387; element(t73700, get(g_36939, NM(1718), SITE(46551))); });
if (truthy(({ const Value t73701 = get(e_36930, NM(2043), SITE(46552)); !truthy(t73701) ? t73701 : Value(!truthy(get(e_36930, NM(1182), SITE(46553)))); }))) {
{
(void)({ const Value t73702[] = {s2_36929, Value((-3.0))}; call(G.known2_4404, undefined, t73702, uint32_t(2)); });
(void)({ const Value t73703[] = {s2_36929, glue({TX(3197), get(r_36941, NM(97), SITE(46554)), TX(3198)}), TX(2598)}; call(G.note_4400, undefined, t73703, uint32_t(3)); });
}
} else {
if (truthy(get(g_36939, NM(786), SITE(46555)))) {
{
(void)({ Value t73705 = get(s2_36929, NM(1852), SITE(46556)); ({ const double t73704 = 1.0; put(t73705, add(TX(2051), get(s2_36929, NM(374), SITE(46557))), Value(t73704)); t73704; }); });
if (truthy(get(e_36930, NM(2024), SITE(46558)))) {
{
Value n3_36942 = f4662(s2_36929, get(r_36941, NM(92), SITE(46559)), Value(0.35));
(void)({ const double t73706 = 0.0; set(n3_36942, NM(1860), Value(t73706), SITE(46560)); t73706; });
(void)({ const Value t73712 = ({ const Value t73708 = ({ Value t73707 = G.PAINTS_1116; element(t73707, get(r_36941, NM(92), SITE(46561))); }); ({ const Value t73709[] = {({ const Value t73710[] = {get(r_36941, NM(92), SITE(46562)), ({ const Value t73711[] = {get(r_36941, NM(97), SITE(46563))}; call(G.idOf_1127, undefined, t73711, uint32_t(1)); }), null}; call(G.other_1128, undefined, t73710, uint32_t(3)); })}; invoke(t73708, NM(334), SITE(46564), t73709, uint32_t(1)); }); }); set(n3_36942, NM(1002), t73712, SITE(46565)); t73712; });
(void)({ const Value t73713 = get(s2_36929, NM(1375), SITE(46566)); ({ const Value t73714[] = {n3_36942}; invoke(t73713, NM(5), SITE(46567), t73714, uint32_t(1)); }); });
(void)({ const Value t73716 = add(({ const Value t73715[] = {s2_36929}; call(G.stamp2_4429, undefined, t73715, uint32_t(1)); }), Value(8.0)); set(m3_36940, NM(904), t73716, SITE(46568)); t73716; });
(void)({ const double t73717 = 5.0; set(m3_36940, NM(1944), Value(t73717), SITE(46569)); t73717; });
(void)({ const Value t73718[] = {s2_36929, Value(8.0)}; call(G.known2_4404, undefined, t73718, uint32_t(2)); });
(void)({ const Value t73719[] = {s2_36929, glue({TX(3199), get(r_36941, NM(97), SITE(46570)), TX(3200), get(e_36930, NM(2030), SITE(46571)), TX(190), ({ const Value t73720[] = {({ const Value t73721[] = {r_36941}; call(G.he_4395, undefined, t73721, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73720, uint32_t(1)); }), TX(3201), ({ const Value t73722[] = {r_36941}; call(G.his_4396, undefined, t73722, uint32_t(1)); }), TX(3202), ({ const Value t73723[] = {get(r_36941, NM(92), SITE(46572))}; call(G.a_4357, undefined, t73723, uint32_t(1)); }), TX(2645)}), TX(2630)}; call(G.note_4400, undefined, t73719, uint32_t(3)); });
}
} else {
{
(void)({ const Value t73726 = ({ const Value t73724 = get(s2_36929, NM(1375), SITE(46573)); ({ const Value t73725[] = {Value(function(w4804, "", 1, {car3_36931}, 2))}; invoke(t73724, NM(4), SITE(46574), t73725, uint32_t(1)); }); }); set(s2_36929, NM(1375), t73726, SITE(46575)); t73726; });
(void)({ const bool t73727 = true; set(e_36930, NM(908), Value(t73727), SITE(46576)); t73727; });
(void)({ const Value t73728[] = {s2_36929, Value(3.0)}; call(G.known2_4404, undefined, t73728, uint32_t(2)); });
(void)({ const Value t73729[] = {s2_36929, glue({TX(3199), get(r_36941, NM(97), SITE(46577)), TX(3200), get(e_36930, NM(2030), SITE(46578)), TX(3203)}), TX(2598)}; call(G.note_4400, undefined, t73729, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_36930, NM(2024), SITE(46579)))) {
{
(void)(got_36934 = f4661(s2_36929, get(g_36939, NM(1969), SITE(46580)), TX(3204), Value(false)));
(void)({ const Value t73730 = m3_36940; const Value t73732 = get(t73730, NM(1918), SITE(46581)); const double t73733 = (num(t73732) - num(get(g_36939, NM(1969), SITE(46582)))); set(t73730, NM(1918), Value(t73733), SITE(46583)); t73733; });
(void)({ const Value t73735 = add(({ const Value t73734 = get(m3_36940, NM(2044), SITE(46584)); truthy(t73734) ? t73734 : Value(0.0); }), Value(1.0)); set(m3_36940, NM(2044), t73735, SITE(46585)); t73735; });
(void)({ Value t73739 = get(s2_36929, NM(1852), SITE(46588)); ({ const Value t73738 = ({ const Value t73736[] = {add(({ const Value t73737 = get(get(s2_36929, NM(1852), SITE(46586)), NM(1524), SITE(46587)); truthy(t73737) ? t73737 : Value(0.0); }), Value(1.0))}; call(G.r2_4330, undefined, t73736, uint32_t(1)); }); set(t73739, NM(1524), t73738, SITE(46589)); t73738; }); });
(void)({ const Value t73740[] = {s2_36929, Value(1.5)}; call(G.known2_4404, undefined, t73740, uint32_t(2)); });
(void)({ const Value t73743 = ({ Value t73742 = ({ const Value t73741[] = {s2_36929}; call(G.stamp2_4429, undefined, t73741, uint32_t(1)); }); add(t73742, Value((less(get(m3_36940, NM(2044), SITE(46590)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_36940, NM(1946), t73743, SITE(46591)); t73743; });
if (less(get(m3_36940, NM(2044), SITE(46592)), Value(3.0), 3)) {
(void)({ const double t73744 = 0.0; set(m3_36940, NM(2044), Value(t73744), SITE(46593)); t73744; });
}
(void)({ const Value t73745[] = {s2_36929, ({ Value t73757 = ({ const Value t73746[] = {s2_36929, TX(3205), listed({glue({TX(2935), ({ const Value t73747[] = {got_36934}; call(G.money_4333, undefined, t73747, uint32_t(1)); }), TX(3206), get(r_36941, NM(97), SITE(46594)), TX(3207), get(e_36930, NM(2030), SITE(46595))}), glue({get(r_36941, NM(97), SITE(46596)), TX(2701), ({ const Value t73748[] = {get(g_36939, NM(1969), SITE(46597))}; call(G.money_4333, undefined, t73748, uint32_t(1)); }), TX(3208), get(e_36930, NM(2030), SITE(46598)), TX(190), ({ const Value t73749[] = {({ const Value t73750[] = {r_36941}; call(G.he_4395, undefined, t73750, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73749, uint32_t(1)); }), TX(3209)}), glue({TX(3210), get(r_36941, NM(97), SITE(46599)), TX(2606), get(e_36930, NM(2030), SITE(46600)), TX(190), ({ const Value t73751[] = {got_36934}; call(G.money_4333, undefined, t73751, uint32_t(1)); }), TX(3211)})})}; call(G.say2_4342, undefined, t73746, uint32_t(3)); }); add(t73757, (({ Value t73756 = get(m3_36940, NM(1946), SITE(46601)); less(t73756, add(({ const Value t73755[] = {s2_36929}; call(G.stamp2_4429, undefined, t73755, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(190), ({ const Value t73752[] = {({ const Value t73753[] = {r_36941}; call(G.he_4395, undefined, t73753, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73752, uint32_t(1)); }), TX(3212), ({ const Value t73754[] = {r_36941}; call(G.he_4395, undefined, t73754, uint32_t(1)); }), TX(3213)}) : TX(26))); }), TX(2630)}; call(G.note_4400, undefined, t73745, uint32_t(3)); });
}
} else {
{
(void)f4660(s2_36929, Value((-num(get(g_36939, NM(1969), SITE(46602))))), TX(3204));
(void)({ const Value t73758 = m3_36940; const Value t73760 = get(t73758, NM(1918), SITE(46603)); const Value t73761 = add(t73760, get(g_36939, NM(1969), SITE(46604))); set(t73758, NM(1918), t73761, SITE(46605)); t73761; });
(void)({ const double t73762 = 0.0; set(m3_36940, NM(2044), Value(t73762), SITE(46606)); t73762; });
(void)({ const Value t73764 = add(({ const Value t73763[] = {s2_36929}; call(G.stamp2_4429, undefined, t73763, uint32_t(1)); }), Value(1.0)); set(m3_36940, NM(1946), t73764, SITE(46607)); t73764; });
(void)({ const Value t73765[] = {s2_36929, ({ const Value t73766[] = {s2_36929, TX(3214), listed({glue({TX(3215), ({ const Value t73767[] = {get(g_36939, NM(1969), SITE(46608))}; call(G.money_4333, undefined, t73767, uint32_t(1)); }), TX(2674), get(r_36941, NM(97), SITE(46609)), TX(2606), get(e_36930, NM(2030), SITE(46610))}), glue({get(r_36941, NM(97), SITE(46611)), TX(3216), ({ const Value t73768[] = {get(g_36939, NM(1991), SITE(46612))}; call(G.sec4_4335, undefined, t73768, uint32_t(1)); }), TX(2606), (less(get(r_36941, NM(1989), SITE(46614)), Value(0.05), 1) ? add(add(TX(3217), ({ const Value t73769[] = {get(g_36939, NM(1991), SITE(46613))}; call(G.sec4_4335, undefined, t73769, uint32_t(1)); })), TX(2606)) : TX(3218)), get(e_36930, NM(2030), SITE(46615)), TX(190), ({ const Value t73770[] = {get(g_36939, NM(1969), SITE(46616))}; call(G.money_4333, undefined, t73770, uint32_t(1)); }), TX(3219)}), glue({TX(3220), ({ const Value t73771[] = {get(g_36939, NM(1969), SITE(46617))}; call(G.money_4333, undefined, t73771, uint32_t(1)); }), TX(2606), get(e_36930, NM(2030), SITE(46618)), TX(190), ({ const Value t73772[] = {({ const Value t73773[] = {r_36941}; call(G.he_4395, undefined, t73773, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73772, uint32_t(1)); }), TX(3221)})})}; call(G.say2_4342, undefined, t73766, uint32_t(3)); }), TX(2598)}; call(G.note_4400, undefined, t73765, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_36930, NM(9), SITE(46619)), TX(3012))) {
{
Value l_36944 = ({ const Value t73776 = ({ const Value t73774 = get(e_36930, NM(1839), SITE(46620)); ({ const Value t73775[] = {Value(function(w4805, "", 1, {}, 2))}; invoke(t73774, NM(4), SITE(46621), t73775, uint32_t(1)); }); }); ({ const Value t73777[] = {Value(function(w4806, "", 1, {}, 2))}; invoke(t73776, NM(41), SITE(46622), t73777, uint32_t(1)); }); });
Value best0_36945 = ({ const Value t73778 = get(e_36930, NM(2001), SITE(46623)); !t73778.none() ? t73778 : Value(99.0); });
if (truthy(({ const Value t73787 = lengthOf(l_36944, SITE(46624)); !truthy(t73787) ? t73787 : Value((({ Value t73781 = ({ const Value t73779 = global(NM(39), SITE(46625)); ({ Arr* t73780 = array(1); spread(t73780, l_36944); const Value t73780r = invoke(t73779, NM(259), SITE(46626), t73780->a, uint32_t(t73780->n)); keep(t73780); t73780r; }); }); less(t73781, Value((num(best0_36945) - 0.03)), 0); }) || (({ Value t73786 = ({ const Value t73782 = global(NM(39), SITE(46627)); ({ Arr* t73783 = array(1); spread(t73783, l_36944); const Value t73783r = invoke(t73782, NM(260), SITE(46628), t73783->a, uint32_t(t73783->n)); keep(t73783); t73783r; }); }); (num(t73786) - num(({ const Value t73784 = global(NM(39), SITE(46629)); ({ Arr* t73785 = array(1); spread(t73785, l_36944); const Value t73785r = invoke(t73784, NM(259), SITE(46630), t73785->a, uint32_t(t73785->n)); keep(t73785); t73785r; }); }))); }) > 0.45))); }))) {
{
double best2_36948 = num(({ const Value t73788 = global(NM(39), SITE(46631)); ({ Arr* t73789 = array(1); spread(t73789, l_36944); const Value t73789r = invoke(t73788, NM(259), SITE(46632), t73789->a, uint32_t(t73789->n)); keep(t73789); t73789r; }); })); double sp_36949 = (num(({ const Value t73790 = global(NM(39), SITE(46633)); ({ Arr* t73791 = array(1); spread(t73791, l_36944); const Value t73791r = invoke(t73790, NM(260), SITE(46634), t73791->a, uint32_t(t73791->n)); keep(t73791); t73791r; }); })) - best2_36948);
(void)({ const Value t73792[] = {s2_36929, ({ const Value t73793[] = {s2_36929, TX(3012), listed({glue({TX(3222), lengthOf(l_36944, SITE(46635)), TX(3223), (less(lengthOf(l_36944, SITE(46636)), Value(1.0), 1) ? TX(483) : TX(26)), TX(3224), name_36935, TX(3225), ({ const Value t73794[] = {Value(best2_36948)}; call(G.sec4_4335, undefined, t73794, uint32_t(1)); }), (less(lengthOf(l_36944, SITE(46637)), Value(2.0), 1) ? glue({TX(3226), ({ const Value t73795[] = {Value(sp_36949)}; call(G.sec4_4335, undefined, t73795, uint32_t(1)); })}) : TX(26)), TX(2645)}), glue({TX(3227), ({ const Value t73796[] = {Value(best2_36948)}; call(G.sec4_4335, undefined, t73796, uint32_t(1)); }), TX(3228), name_36935, TX(2606), (truthy(get(e_36930, NM(2006), SITE(46638))) ? TX(3229) : TX(3230))}), glue({lengthOf(l_36944, SITE(46639)), TX(3223), (less(lengthOf(l_36944, SITE(46640)), Value(1.0), 1) ? TX(483) : TX(26)), TX(3231), ({ const Value t73797[] = {Value(best2_36948)}; call(G.sec4_4335, undefined, t73797, uint32_t(1)); }), TX(3232)})})}; call(G.say2_4342, undefined, t73793, uint32_t(3)); })}; call(G.note_4400, undefined, t73792, uint32_t(2)); });
}
}
if (truthy(({ const Value t73800 = get(e_36930, NM(1857), SITE(46641)); !truthy(t73800) ? t73800 : Value(!truthy(({ const Value t73798 = get(e_36930, NM(1939), SITE(46642)); ({ const Value t73799[] = {Value(function(w4807, "", 1, {}, 2))}; invoke(t73798, NM(8), SITE(46643), t73799, uint32_t(1)); }); }))); }))) {
(void)({ const Value t73801[] = {s2_36929, glue({TX(2783), name_36935, TX(3233), ({ const Value t73805 = ({ Value t73803; t73803 = ({ const Value t73804 = get(e_36930, NM(1983), SITE(46644)); if (t73804.none()) goto L73802; element(t73804, 0.0); }); L73802: t73803; }); truthy(t73805) ? t73805 : TX(26); })}), TX(2598)}; call(G.note_4400, undefined, t73801, uint32_t(3)); });
}
}
}
if (equal(get(e_36930, NM(9), SITE(46645)), TX(3010))) {
{
Value d_36951 = (equal(get(e_36930, NM(1320), SITE(46646)), Value(4.0)) ? TX(3234) : TX(3235));
if (truthy(get(e_36930, NM(2024), SITE(46647)))) {
{
(void)(got_36934 = f4661(s2_36929, Value((750.0 + (num(get(c2_36933, NM(1914), SITE(46648))) * 0.004))), undefined, undefined));
(void)({ const Value t73806[] = {s2_36929, Value(6.0)}; call(G.known2_4404, undefined, t73806, uint32_t(2)); });
(void)({ const Value t73807[] = {s2_36929, glue({TX(3236), d_36951, TX(3237), ({ const Value t73808[] = {get(car3_36931, NM(92), SITE(46649))}; call(G.a_4357, undefined, t73808, uint32_t(1)); }), TX(3238), ({ const Value t73809[] = {get(({ Value t73810 = get(s2_36929, NM(992), SITE(46650)); element(t73810, glue({get(car3_36931, NM(92), SITE(46651)), TX(2645), get(e_36930, NM(1320), SITE(46652))})); }), NM(1954), SITE(46653)), Value(3.0)}; call(G.sec4_4335, undefined, t73809, uint32_t(2)); }), TX(2606), ({ const Value t73811[] = {got_36934}; call(G.money_4333, undefined, t73811, uint32_t(1)); }), TX(3239)}), TX(2630)}; call(G.note_4400, undefined, t73807, uint32_t(3)); });
}
} else {
(void)({ const Value t73812[] = {s2_36929, glue({TX(3240), d_36951, TX(2606), ({ const Value t73813 = get(e_36930, NM(2030), SITE(46654)); truthy(t73813) ? t73813 : TX(3241); })})}; call(G.note_4400, undefined, t73812, uint32_t(2)); });
}
}
}
if (equal(get(e_36930, NM(9), SITE(46655)), TX(2958))) {
{
Value bent2_36952 = ({ const Value t73814 = get(e_36930, NM(1939), SITE(46656)); ({ const Value t73815[] = {Value(function(w4808, "", 1, {}, 2))}; invoke(t73814, NM(8), SITE(46657), t73815, uint32_t(1)); }); });
if (truthy(({ const bool t73816 = !truthy(bent2_36952); !t73816 ? Value(t73816) : get(e_36930, NM(1182), SITE(46658)); }))) {
{
(void)(got_36934 = f4661(s2_36929, ({ Value t73817 = get(e_36930, NM(1918), SITE(46659)); element(t73817, (truthy(get(e_36930, NM(2024), SITE(46660))) ? 0.0 : 1.0)); }), TX(2815), Value(false)));
(void)({ const Value t73818[] = {s2_36929, Value((truthy(get(e_36930, NM(2024), SITE(46661))) ? 8.0 : 5.0))}; call(G.known2_4404, undefined, t73818, uint32_t(2)); });
(void)({ const Value t73819[] = {s2_36929, glue({TX(3242), name_36935, TX(2606), (truthy(get(({ const Value t73823 = get(e_36930, NM(1839), SITE(46665)); ({ const Value t73824[] = {Value((-1.0))}; invoke(t73823, NM(6), SITE(46666), t73824, uint32_t(1)); }); }), NM(1954), SITE(46667))) ? add(({ const Value t73820[] = {get(({ const Value t73821 = get(e_36930, NM(1839), SITE(46662)); ({ const Value t73822[] = {Value((-1.0))}; invoke(t73821, NM(6), SITE(46663), t73822, uint32_t(1)); }); }), NM(1954), SITE(46664))}; call(G.sec4_4335, undefined, t73820, uint32_t(1)); }), TX(3243)) : TX(26)), (truthy(get(e_36930, NM(2024), SITE(46668))) ? TX(3244) : TX(3245)), TX(3246), ({ const Value t73825[] = {get(e_36930, NM(2011), SITE(46669))}; call(G.carName_4350, undefined, t73825, uint32_t(1)); }), TX(2606), ({ const Value t73826[] = {s2_36929, TX(2958), listed({TX(3247), TX(3248), TX(3249)})}; call(G.say2_4342, undefined, t73826, uint32_t(3)); })}), TX(2630)}; call(G.note_4400, undefined, t73819, uint32_t(3)); });
}
} else {
(void)({ const Value t73827[] = {s2_36929, glue({TX(3250), name_36935, TX(3251)}), TX(2598)}; call(G.note_4400, undefined, t73827, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t73835 = ({ const Value t73834 = ({ const Value t73833 = ({ const Value t73830 = ({ const Value t73829 = ({ const Value t73828 = get(e_36930, NM(1857), SITE(46670)); !truthy(t73828) ? t73828 : Value(!truthy(get(e_36930, NM(908), SITE(46671)))); }); !truthy(t73829) ? t73829 : Value(!truthy(get(e_36930, NM(890), SITE(46672)))); }); !truthy(t73830) ? t73830 : c2_36933; }); !truthy(t73833) ? t73833 : Value(!truthy(({ const Value t73831 = listed({TX(2819)}); ({ const Value t73832[] = {get(c2_36933, NM(9), SITE(46673))}; invoke(t73831, NM(249), SITE(46674), t73832, uint32_t(1)); }); }))); }); !truthy(t73834) ? t73834 : Value(!equal(get(car3_36931, NM(92), SITE(46675)), Value(14.0))); }); !truthy(t73835) ? t73835 : Value(!truthy(get(car3_36931, NM(1878), SITE(46676)))); }))) {
{
(void)f4660(s2_36929, Value((-G.TOW2_4383)), TX(2905));
(void)({ const Value t73836 = lines3_36932; ({ const Value t73837[] = {glue({TX(3252), ({ const Value t73838[] = {Value(G.TOW2_4383)}; call(G.money_4333, undefined, t73838, uint32_t(1)); }), TX(2645)})}; invoke(t73836, NM(5), SITE(46677), t73837, uint32_t(1)); }); });
if (!equal(get(e_36930, NM(9), SITE(46678)), TX(3012))) {
(void)({ const Value t73839[] = {s2_36929, ({ const Value t73846 = glue({TX(3253), ({ const Value t73840[] = {Value(G.TOW2_4383)}; call(G.money_4333, undefined, t73840, uint32_t(1)); }), TX(2606), ({ const Value t73845 = ({ Value t73842; t73842 = ({ const Value t73843 = get(e_36930, NM(1983), SITE(46679)); if (t73843.none()) goto L73841; ({ const Value t73844[] = {Value(function(w4809, "", 1, {}, 2))}; invoke(t73843, NM(332), SITE(46680), t73844, uint32_t(1)); }); }); L73841: t73842; }); truthy(t73845) ? t73845 : TX(26); })}); invoke(t73846, NM(1037), SITE(46681), nullptr, uint32_t(0)); }), TX(2598)}; call(G.note_4400, undefined, t73839, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t73850 = ({ const Value t73847 = get(e_36930, NM(1857), SITE(46682)); !truthy(t73847) ? t73847 : get(car3_36931, NM(1878), SITE(46683)); }); !truthy(t73850) ? t73850 : Value(!truthy(({ const Value t73848 = get(e_36930, NM(1939), SITE(46684)); ({ const Value t73849[] = {Value(function(w4810, "", 1, {}, 2))}; invoke(t73848, NM(8), SITE(46685), t73849, uint32_t(1)); }); }))); }))) {
{
Value b_36956 = ({ const Value t73851[] = {Value(({ Value t73856 = get(car3_36931, NM(1927), SITE(46686)); Jmin(num(t73856), (num(({ const Value t73855 = ({ Value t73853; t73853 = ({ const Value t73854 = c2_36933; if (t73854.none()) goto L73852; get(t73854, NM(1842), SITE(46687)); }); L73852: t73853; }); truthy(t73855) ? t73855 : Value(0.0); })) * 0.25)); }))}; call(G.round52_4334, undefined, t73851, uint32_t(1)); });
(void)f4660(s2_36929, Value((-num(b_36956))), TX(2905));
(void)({ const Value t73857[] = {s2_36929, glue({TX(3254), (truthy(get(e_36930, NM(14), SITE(46688))) ? TX(3255) : TX(3143)), TX(190), name_36935, TX(2606), ({ const Value t73858[] = {b_36956}; call(G.money_4333, undefined, t73858, uint32_t(1)); }), TX(3256)}), TX(2598)}; call(G.note_4400, undefined, t73857, uint32_t(3)); });
}
}
if (truthy(get(e_36930, NM(2032), SITE(46689)))) {
{
Value m3_36957 = get(get(s2_36929, NM(1877), SITE(46690)), NM(2045), SITE(46691));
(void)({ const double t73859 = 5.0; set(m3_36957, NM(1944), Value(t73859), SITE(46692)); t73859; });
(void)({ const Value t73860[] = {s2_36929, TX(3257)}; call(G.note_4400, undefined, t73860, uint32_t(2)); });
}
}
if (truthy(({ const Value t73863 = get(e_36930, NM(826), SITE(46693)); !truthy(t73863) ? t73863 : Value(!truthy(({ const Value t73861 = get(e_36930, NM(1939), SITE(46694)); ({ const Value t73862[] = {Value(function(w4811, "", 1, {}, 2))}; invoke(t73861, NM(8), SITE(46695), t73862, uint32_t(1)); }); }))); }))) {
{
({ const Value t73864 = s2_36929; const Value t73866 = get(t73864, NM(1751), SITE(46696)); const double t73867 = (num(t73866) + 1.0); set(t73864, NM(1751), Value(t73867), SITE(46697)); t73867; });
if (less(get(s2_36929, NM(1751), SITE(46698)), Value(8.0), 3)) {
{
(void)({ const double t73868 = 0.0; set(s2_36929, NM(1751), Value(t73868), SITE(46699)); t73868; });
(void)({ const double t73869 = Jmax(0.0, (num(get(s2_36929, NM(1927), SITE(46700))) - 1.0)); set(s2_36929, NM(1927), Value(t73869), SITE(46701)); t73869; });
}
}
}
}
(void)({ const Value t73882 = made(SHAPE(774), {(truthy(get(e_36930, NM(1422), SITE(46708))) ? TX(3258) : (truthy(({ const bool t73872 = equal(get(e_36930, NM(9), SITE(46705)), TX(3013)); !t73872 ? Value(t73872) : ({ const Value t73870 = get(e_36930, NM(1839), SITE(46706)); ({ const Value t73871[] = {Value(function(w4812, "", 1, {}, 2))}; invoke(t73870, NM(8), SITE(46707), t73871, uint32_t(1)); }); }); })) ? (truthy(get(e_36930, NM(2024), SITE(46704))) ? TX(3259) : (truthy(get(get(e_36930, NM(201), SITE(46702)), NM(786), SITE(46703))) ? TX(3260) : TX(3261))) : TX(26))), ({ const Value t73873[] = {get(e_36930, NM(1949), SITE(46709))}; call(G.added_4401, undefined, t73873, uint32_t(1)); }), get(e_36930, NM(18), SITE(46710)), Value(!!truthy(get(e_36930, NM(2024), SITE(46711)))), ({ const Value t73874 = get(e_36930, NM(2030), SITE(46712)); truthy(t73874) ? t73874 : TX(26); }), ({ Arr* t73875 = array(2); spread(t73875, ({ const Value t73876 = get(e_36930, NM(1983), SITE(46713)); truthy(t73876) ? t73876 : Value(array()); })); spread(t73875, lines3_36932); Value{t73875}; }), got_36934, get(e_36930, NM(1940), SITE(46714)), ({ const Value t73879 = ({ const Value t73877 = get(e_36930, NM(1839), SITE(46715)); ({ const Value t73878[] = {Value((-8.0))}; invoke(t73877, NM(197), SITE(46716), t73878, uint32_t(1)); }); }); ({ const Value t73880[] = {Value(function(w4813, "", 1, {e_36930}, 2))}; invoke(t73879, NM(41), SITE(46717), t73880, uint32_t(1)); }); }), ({ const Value t73881 = get(e_36930, NM(1678), SITE(46718)); truthy(t73881) ? t73881 : TX(26); })}); set(s2_36929, NM(1935), t73882, SITE(46719)); t73882; });
if (truthy(({ const bool t73885 = equal(get(e_36930, NM(2000), SITE(46720)), TX(3069)); t73885 ? Value(t73885) : ({ const Value t73884 = ({ const bool t73883 = !equal(get(e_36930, NM(9), SITE(46721)), TX(3012)); !t73883 ? Value(t73883) : get(s2_36929, NM(1926), SITE(46722)); }); !truthy(t73884) ? t73884 : Value(!equal(get(e_36930, NM(9), SITE(46723)), TX(3013))); }); }))) {
(void)({ const Value t73886 = null; set(s2_36929, NM(1926), t73886, SITE(46724)); t73886; });
}
(void)({ const Value t73887 = null; set(s2_36929, NM(1934), t73887, SITE(46725)); t73887; });
return undefined;
}
// function 147364
Value w4892(const Call& c) { (void)c;   const Value d_37195 = c.fn->held_()[0];  Value q2_37207 = c[0]; 
return Value(double(i32((num(q2_37207) * (0.22 + (0.78 * num(d_37195))))) | i32(0.0)));
}
// frame3 147621
Value f4943(Value p_37357) { 
(void)({ const Value t75069 = p_37357; ({ const Value t75070[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3601)}; invoke(t75069, NM(108), SITE(47652), t75070, uint32_t(5)); }); });
(void)({ const Value t75071 = p_37357; ({ const Value t75072[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3512)}; invoke(t75071, NM(108), SITE(47653), t75072, uint32_t(5)); }); });
return undefined;
}
// view 148506
Value w4996(const Call& c) { (void)c;   const double cut3_37584 = num(c.fn->held_()[0]); const Value ex_37585 = c.fn->held_()[1]; const double d_37586 = num(c.fn->held_()[2]); const Value a2_37581 = c.fn->held_()[3];  Value t_37589 = c[0]; 
return (less(t_37589, Value(cut3_37584), 0) ? listed({add(ex_37585, Value((d_37586 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t75533 = a2_37581; ({ const Value t75534[] = {t_37589}; invoke(t75533, NM(296), SITE(47980), t75534, uint32_t(1)); }); }));
}
// function 148993
Value w5049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37776 = c[0]; 
return ({ const Value t76003[] = {p2_37776, made(SHAPE(818), {get(s2_37676, NM(248), SITE(48216))})}; call(G.covered_4660, undefined, t76003, uint32_t(2)); });
}
// at 152591
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_39090 = truthy(c.fn->held_()[0]); const Value c2_39084 = c.fn->held_()[1]; const Value mx_39089 = c.fn->held_()[2]; const Value ex_39087 = c.fn->held_()[3]; const double y_39088 = num(c.fn->held_()[4]); const Value what_39085 = c.fn->held_()[5]; const Value G15_39086 = c.fn->held_()[6];  Value t_39092 = c[0]; 
double out8_39093 = ({ Value t79176 = ({ const Value t79174[] = {t_39092, Value(0.9), Value(1.5)}; call(G.S21_4831, undefined, t79174, uint32_t(3)); }); (num(t79176) * (big3_39090 ? 1.0 : (1.0 - num(({ const Value t79175[] = {t_39092, Value(3.0), Value(3.6)}; call(G.S21_4831, undefined, t79175, uint32_t(3)); }))))); }); Value m3_39094 = ({ Value t79177 = get(c2_39084, NM(889), SITE(50044)); Value t79178 = listed({listed({Value(0.0), mx_39089, TX(4243), made(SHAPE(98), {TX(3677)})}), listed({Value(0.9), mx_39089, TX(3679)}), listed({Value((big3_39090 ? 9.0 : 3.6)), mx_39089, TX(4243), made(SHAPE(98), {TX(3677)})})}); f4980(t_39092, t79177, t79178, made(SHAPE(177), {Value((-1.0))})); }); Value hx7_39095 = ({ const Value t79179[] = {add(ex_39087, Value(0.06)), Value((num(mx_39089) - 0.36)), Value(out8_39093)}; call(G.mix27_4827, undefined, t79179, uint32_t(3)); }); Value hy2_39096 = ({ const Value t79180[] = {Value(y_39088), Value((big3_39090 ? 0.3 : 0.74)), Value(out8_39093)}; call(G.mix27_4827, undefined, t79180, uint32_t(3)); });
if (truthy(({ const Value t79181[] = {t_39092, Value(0.9), Value((big3_39090 ? 9.0 : 3.6))}; call(G.on8_4832, undefined, t79181, uint32_t(3)); }))) {
(void)({ Value t79182 = add(hx7_39095, Value(0.08)); f4981(m3_39094, t79182, hy2_39096, made(SHAPE(813), {Value(1.0)})); });
} else {
(void)({ Value t79184 = add(ex_39087, Value(0.14)); f4981(m3_39094, t79184, Value(((y_39088 + 0.04) + (0.035 * num(({ const Value t79183[] = {t_39092, Value((less(t_39092, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4608, undefined, t79183, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(926), {made(SHAPE(929), {Value((big3_39090 && (out8_39093 > 0.02)))}), listed({m3_39094}), listed({Value(function(w5449, "", 1, {what_39085, ex_39087, t_39092, Value(out8_39093), Value(big3_39090), hx7_39095, G15_39086, hy2_39096}, 2))})});
}
// function 152660
Value w5465(const Call& c) { Globals& G = *now_; (void)c;   const Value y_39150 = c.fn->held_()[0]; const double F6_39140 = num(c.fn->held_()[1]);  Value p2_39156 = c[0]; 
return ({ const Value t79277[] = {p2_39156, Value((num(y_39150) - F6_39140))}; call(G.boxjack_1363, undefined, t79277, uint32_t(2)); });
}
// function 153623
Value w5531(const Call& c) { (void)c;   const Value R3_39392 = c.fn->held_()[0];  Value v_39417 = c[0]; Value i_39418 = c[1]; 
return Value((num(v_39417) - num(element(get(R3_39392, NM(775), SITE(50356)), i_39418))));
}
// buy 155342
Value f5561(Value c2_39575, Value d_39576) { Globals& G = *now_; 
const Value t80021 = c2_39575; needObject(t80021); Value P14_39577 = get(t80021, NM(614), SITE(50603)); Value G15_39578 = get(t80021, NM(404), SITE(50604)); Value q2_39579 = ({ Value t80022 = G.SELLERS_4925; element(t80022, get(d_39576, NM(80), SITE(50605))); }); Value a2_39580 = ({ const Value t80023[] = {P14_39577}; call(G.spot4_4927, undefined, t80023, uint32_t(1)); }); double bank6_39581 = (truthy(get(d_39576, NM(316), SITE(50606))) ? 1.0 : 0.0); double t1_39582 = (1.0 + (bank6_39581 * 3.0)); double t2_39583 = (t1_39582 + 3.8); double walk4_39584 = (t2_39583 + 3.1); Value w_39585 = ({ const Value t80024[] = {TX(2726), add(a2_39580, Value(0.1)), made(SHAPE(242), {Value(walk4_39584)})}; construct(G.Way2_4614, t80024, uint32_t(3)); });
(void)({ const Value t80030 = ({ const Value t80028 = ({ const Value t80025 = w_39585; ({ const Value t80026[] = {(truthy(({ const Value t80027[] = {G15_39578}; call(G.pushed2_4932, undefined, t80027, uint32_t(1)); })) ? Value((num(get(get(G15_39578, NM(336), SITE(50607)), NM(0), SITE(50608))) - 0.25)) : get(G15_39578, NM(110), SITE(50609))), Value(1.7)}; invoke(t80025, NM(898), SITE(50610), t80026, uint32_t(2)); }); }); ({ const Value t80029[] = {Value((-1.0))}; invoke(t80028, NM(625), SITE(50611), t80029, uint32_t(1)); }); }); ({ const Value t80031[] = {Value(1.0)}; invoke(t80030, NM(65), SITE(50612), t80031, uint32_t(1)); }); });
Value go4_39586 = add(get(w_39585, NM(104), SITE(50613)), Value(0.5)); Value len_39587 = add(go4_39586, Value(3.6)); Value foot7_39588 = ({ const Value t80032[] = {G15_39578}; call(G.pushed2_4932, undefined, t80032, uint32_t(1)); });

return made(SHAPE(965), {len_39587, ({ const Value t80033[] = {P14_39577, G15_39578}; call(G.look5_4928, undefined, t80033, uint32_t(2)); }), (truthy(foot7_39588) ? null : listed({add(go4_39586, Value(0.1))})), Value((truthy(foot7_39588) ? 0.0 : (num(len_39587) - 0.1))), ({ Arr* t80034 = array(2); spread(t80034, (truthy(bank6_39581) ? listed({listed({Value(0.6), TX(4317), TX(4318)})}) : Value(array()))); t80034->push(listed({Value((t2_39583 + 0.5)), get(q2_39579, NM(889), SITE(50614)), (truthy(Jmod(num(get(d_39576, NM(1), SITE(50615))), 2.0)) ? TX(4319) : TX(4320))})); Value{t80034}; }), ({ Arr* t80035 = array(3); t80035->push(listed({Value(t1_39582), TX(683), Value(2.0), Value(0.7)})); t80035->push(listed({Value(t2_39583), TX(941), Value(0.0), Value(0.7)})); spread(t80035, (truthy(foot7_39588) ? Value(array()) : listed({listed({get(w_39585, NM(104), SITE(50616)), TX(1056), Value(0.0), Value(0.4)})}))); Value{t80035}; }), Value(function(w5563, "at", 1, {Value(walk4_39584), a2_39580, w_39585, q2_39579, c2_39575, G15_39578, d_39576, Value(t1_39582), Value(t2_39583), go4_39586, Value(bank6_39581), P14_39577, foot7_39588}, 0))});
}
// planOf2 157993
Value f5640(Value raced_39875, Value cups2_39876) { Globals& G = *now_; 
Value P14_39877 = made(SHAPE(989), {Value(array()), listed({listed({Value(0.0), TX(2726)})}), Value(array()), listed({listed({Value(2.4), TX(4374), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_39878 = get(P14_39877, NM(527), SITE(51015));
Box* t_39879 = box(Value(0.55));
(void)({ const Value t80539 = H6_39878; ({ const Value t80540[] = {({ Arr* t80541 = array(3); t80541->push(Value(0.1)); spread(t80541, G.OFF4_5083); t80541->push(TX(4375)); Value{t80541}; })}; invoke(t80539, NM(5), SITE(51016), t80540, uint32_t(1)); }); });
{ double n3_39880 = ({ double t80543 = G.WEEKS2_5085; (t80543 - G.LEFT3_5086); });
for (; ({ double t80544 = n3_39880; (t80544 < G.WEEKS2_5085); }); (n3_39880 = (n3_39880 + 1.0))) {
{
const Value t80546 = listOf(({ const Value t80545[] = {Value(n3_39880)}; call(G.cell2_5089, undefined, t80545, uint32_t(1)); })); Value x_39881 = element(t80546, 0.0); Value y_39882 = element(t80546, 1.0); Value W8_39883 = element(t80546, 2.0); Value h4_39884 = element(t80546, 3.0); double a2_39885 = (num(W8_39883) * 0.3); double b_39886 = (num(h4_39884) * 0.28);
(void)({ const Value t80547 = H6_39878; ({ const Value t80548[] = {listed({t_39879->v, Value((num(x_39881) - a2_39885)), add(y_39882, Value(b_39886)), TX(4375)}), listed({add(t_39879->v, Value(0.15)), add(x_39881, Value(a2_39885)), Value((num(y_39882) - b_39886)), TX(4375)}), listed({add(t_39879->v, Value(0.24)), add(x_39881, Value(a2_39885)), add(y_39882, Value(b_39886)), TX(4375)}), listed({add(t_39879->v, Value(0.39)), Value((num(x_39881) - a2_39885)), Value((num(y_39882) - b_39886)), TX(4375)})}; invoke(t80547, NM(5), SITE(51017), t80548, uint32_t(4)); }); });
(void)({ const Value t80549 = get(P14_39877, NM(447), SITE(51018)); ({ const Value t80550[] = {listed({t_39879->v, Value(n3_39880)})}; invoke(t80549, NM(5), SITE(51019), t80550, uint32_t(1)); }); });
(void)({ const Value t80551 = get(P14_39877, NM(2017), SITE(51020)); ({ const Value t80552[] = {listed({t_39879->v, TX(4267), Value(4.0), Value(0.75), Value(0.0), add(t_39879->v, Value(0.16))}), listed({add(t_39879->v, Value(0.24)), TX(4267), Value(3.0), Value(0.75), Value(0.0), add(t_39879->v, Value(0.4))})}; invoke(t80551, NM(5), SITE(51021), t80552, uint32_t(2)); }); });
(void)(t_39879->v = ({ Value t80553 = t_39879->v; add(t80553, Value(G.STEP12_5087)); }));
}
} }
(void)(t_39879->v = add(t_39879->v, Value(0.05)));
(void)({ const Value t80554 = H6_39878; ({ const Value t80555[] = {({ Arr* t80556 = array(3); t80556->push(t_39879->v); spread(t80556, G.OFF4_5083); t80556->push(Value(0.0)); Value{t80556}; })}; invoke(t80554, NM(5), SITE(51022), t80555, uint32_t(1)); }); });
if (truthy(raced_39875)) {
{
(void)({ const Value t80557 = H6_39878; ({ const Value t80558[] = {({ Arr* t80559 = array(3); t80559->push(add(t_39879->v, Value(0.05))); spread(t80559, G.OFF4_5083); t80559->push(TX(4376)); Value{t80559}; }), listed({add(t_39879->v, Value(0.7)), add(element(G.NAIL_5082, 0.0), Value(0.004)), add(element(G.NAIL_5082, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_39879->v, Value(1.0)), add(element(G.NAIL_5082, 0.0), Value(0.05)), add(element(G.NAIL_5082, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t80560 = array(3); t80560->push(add(t_39879->v, Value(1.4))); spread(t80560, G.OFF4_5083); t80560->push(Value(0.0)); Value{t80560}; })}; invoke(t80557, NM(5), SITE(51023), t80558, uint32_t(4)); }); });
(void)({ const Value t80561 = add(t_39879->v, Value(0.7)); set(P14_39877, NM(2188), t80561, SITE(51024)); t80561; });
(void)({ const Value t80562 = get(P14_39877, NM(2017), SITE(51025)); ({ const Value t80563[] = {listed({get(P14_39877, NM(2188), SITE(51026)), TX(683), Value(2.0), Value(0.9)}), listed({add(get(P14_39877, NM(2188), SITE(51027)), Value(0.05)), TX(4153), Value((-5.0)), Value(0.9)})}; invoke(t80562, NM(5), SITE(51028), t80563, uint32_t(2)); }); });
(void)(t_39879->v = add(t_39879->v, Value(1.4)));
}
}
if (truthy(cups2_39876)) {
{
(void)({ const Value t80564 = H6_39878; ({ const Value t80565[] = {({ Arr* t80566 = array(3); t80566->push(add(t_39879->v, Value(0.1))); spread(t80566, G.OFF4_5083); t80566->push(TX(613)); Value{t80566}; }), listed({add(t_39879->v, Value(1.1)), add(element(G.CUP_5084, 0.0), Value(0.04)), add(element(G.CUP_5084, 1.0), Value(0.012)), TX(613)}), listed({add(t_39879->v, Value(1.3)), add(element(G.CUP_5084, 0.0), Value(0.04)), element(G.CUP_5084, 1.0), Value(0.0)}), listed({add(t_39879->v, Value(1.55)), add(element(G.CUP_5084, 0.0), Value(0.1)), add(element(G.CUP_5084, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t80567 = array(3); t80567->push(add(t_39879->v, Value(2.1))); spread(t80567, G.OFF4_5083); t80567->push(Value(0.0)); Value{t80567}; })}; invoke(t80564, NM(5), SITE(51029), t80565, uint32_t(5)); }); });
(void)({ const Value t80568 = add(t_39879->v, Value(1.3)); set(P14_39877, NM(162), t80568, SITE(51030)); t80568; });
(void)({ const Value t80569 = get(P14_39877, NM(2017), SITE(51031)); ({ const Value t80570[] = {listed({get(P14_39877, NM(162), SITE(51032)), TX(4148), Value((-2.0)), Value(0.4)})}; invoke(t80569, NM(5), SITE(51033), t80570, uint32_t(1)); }); });
(void)(t_39879->v = add(t_39879->v, Value(2.1)));
(void)({ const Value t80571 = t_39879->v; set(P14_39877, NM(1187), t80571, SITE(51034)); t80571; });
(void)({ const Value t80572 = G.FIRE_5091; ({ const Value t80573[] = {Value(function(w5641, "", 2, {P14_39877, Value(reinterpret_cast<uint64_t>(t_39879), 0)}, 2))}; invoke(t80572, NM(12), SITE(51035), t80573, uint32_t(1)); }); });
(void)({ const Value t80574 = get(P14_39877, NM(2017), SITE(51036)); ({ const Value t80575[] = {listed({add(t_39879->v, Value(0.7)), TX(781), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t80574, NM(5), SITE(51037), t80575, uint32_t(1)); }); });
(void)(t_39879->v = add(t_39879->v, Value(5.6)));
}
} else {
{
(void)({ const Value t80576 = get(P14_39877, NM(2017), SITE(51038)); ({ const Value t80577[] = {listed({add(t_39879->v, Value(0.9)), TX(4124), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t80576, NM(5), SITE(51039), t80577, uint32_t(1)); }); });
(void)(t_39879->v = add(t_39879->v, Value(2.2)));
}
}
(void)({ const double t80578 = Jmax(num(t_39879->v), 8.4); set(P14_39877, NM(65), Value(t80578), SITE(51040)); t80578; });
return P14_39877;
}
// function 158018
Value w5641(const Call& c) { (void)c;   const Value P14_39877 = c.fn->held_()[0]; Box* t_39879 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t80579 = listOf(c[0]); Value a2_39887 = element(t80579, 0.0); Value x_39888 = element(t80579, 1.0); Value i_39889 = c[1]; 
return ({ const Value t80580 = get(P14_39877, NM(2017), SITE(51041)); ({ const Value t80581[] = {listed({add(t_39879->v, a2_39887), TX(974), Value((1.0 - (Jmod(num(i_39889), 2.0) * 2.0))), Value((0.3 + (num(x_39888) * 0.05))), Value(0.9)})}; invoke(t80580, NM(5), SITE(51042), t80581, uint32_t(1)); }); });
}
// function 160527
Value w5652(const Call& c) { Globals& G = *now_; (void)c;     const Value t80710 = listOf(c[0]); Value k_39924 = element(t80710, 0.0); Value v_39925 = element(t80710, 1.0); 
return ({ const Value t80711 = G.host3_5156; ({ const Value t80712[] = {TX(2576), made(SHAPE(993), {k_39924, v_39925})}; invoke(t80711, NM(2207), SITE(51206), t80712, uint32_t(2)); }); });
}
// now 280
Value w5778(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t82562 = get(G.TICK_13, NM(104), SITE(53260)); !t82562.none() ? t82562 : ({ const Value t82561 = global(NM(1009), SITE(53261)); invoke(t82561, NM(919), SITE(53262), nullptr, uint32_t(0)); }); });
}
// back 2239
Value w5999(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_41258 = c.fn->held_()[0];  Value p_41385 = c[0]; Value S37_41386 = c[1]; 
(void)({ const Value t84955 = p_41385; ({ const Value t84956[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(4894), TX(4895), Value(1.3)}; invoke(t84955, NM(250), SITE(55276), t84956, uint32_t(5)); }); });
(void)({ const Value t84957 = p_41385; ({ const Value t84958[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(4896)}; invoke(t84957, NM(2476), SITE(55277), t84958, uint32_t(5)); }); });
(void)({ const Value t84959 = p_41385; ({ const Value t84960[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(4852)}; invoke(t84959, NM(215), SITE(55278), t84960, uint32_t(4)); }); });
(void)({ const Value t84961 = p_41385; ({ const Value t84962[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t84963 = p_41385; ({ const Value t84964[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t84963, NM(1028), SITE(55279), t84964, uint32_t(3)); }); })}; invoke(t84961, NM(313), SITE(55280), t84962, uint32_t(5)); }); });
(void)({ const Value t84965 = p_41385; ({ const Value t84966[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(4897), TX(4898)}; invoke(t84965, NM(661), SITE(55281), t84966, uint32_t(5)); }); });
(void)({ const Value t84967 = p_41385; ({ const Value t84968[] = {S37_41386, Value(88.0), made(SHAPE(1067), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(4899), TX(4899), TX(4900)}), TX(4901)})}; invoke(t84967, NM(2465), SITE(55282), t84968, uint32_t(3)); }); });
(void)({ const Value t84969 = p_41385; ({ const Value t84970[] = {S37_41386, Value(63.0), Value(14.5), TX(4899), made(SHAPE(1068), {ITAL_41258, TX(4831)})}; invoke(t84969, NM(2466), SITE(55283), t84970, uint32_t(5)); }); });
(void)({ const Value t84971 = p_41385; ({ const Value t84972[] = {add(TX(4902), get(S37_41386, NM(2467), SITE(55284))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(4903)}; invoke(t84971, NM(570), SITE(55285), t84972, uint32_t(5)); }); });
(void)({ const Value t84973 = p_41385; ({ const Value t84974[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(4904), TX(4905)}; invoke(t84973, NM(212), SITE(55286), t84974, uint32_t(7)); }); });
Value names6_41387 = listed({TX(4906), TX(4907), TX(4908), TX(4909), TX(4910)});
(void)({ const Value t84975 = get(self, NM(186), SITE(55287)); ({ const Value t84976[] = {Value(function(w6000, "", 2, {p_41385, names6_41387}, 2))}; invoke(t84975, NM(12), SITE(55288), t84976, uint32_t(1)); }); });
{ double i_41391 = 0.0;
for (; (i_41391 < 3.0); (i_41391 = (i_41391 + 1.0))) {
{
(void)({ const Value t84978 = p_41385; ({ const Value t84979[] = {Value((84.0 + (i_41391 * 17.0))), Value(84.0), Value(4.6), ({ const Value t84980 = p_41385; ({ const Value t84981[] = {Value((84.0 + (i_41391 * 17.0))), Value(84.0), Value(5.0)}; invoke(t84980, NM(1667), SITE(55289), t84981, uint32_t(3)); }); })}; invoke(t84978, NM(215), SITE(55290), t84979, uint32_t(4)); }); });
(void)({ const Value t84982 = p_41385; ({ const Value t84983[] = {TX(1526), Value(2.4), Value((84.0 + (i_41391 * 17.0))), Value(84.0), Value((84.0 + (i_41391 * 17.0))), Value(77.0)}; invoke(t84982, NM(204), SITE(55291), t84983, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 2485
Value w6017(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value oilP2_41245 = c.fn->held_()[4]; const Value oilT2_41246 = c.fn->held_()[5]; const Value volt2_41250 = c.fn->held_()[6]; const Value SANS3_41255 = c.fn->held_()[7]; const Value SOFT7_41259 = c.fn->held_()[8]; const Value U2_41253 = c.fn->held_()[9];  Value p_41494 = c[0]; Value S37_41495 = c[1]; Value D9_41496 = c[2]; Value v_41497 = c[3]; 
Value t_41498 = get(v_41497, NM(104), SITE(55482)); Value R3_41499 = TX(5008);
(void)f6018((-90.0), ({ const Value t85323[] = {t_41498}; call(water5_41247, undefined, t85323, uint32_t(1)); }), clk2_41242, clamp51_41244, p_41494, R3_41499);
(void)f6018(0.0, ({ const Value t85324[] = {t_41498, D9_41496}; call(fuel2_41248, undefined, t85324, uint32_t(2)); }), clk2_41242, clamp51_41244, p_41494, R3_41499);
(void)f6018(90.0, Value((1.0 - num(({ const Value t85325[] = {t_41498}; call(oilP2_41245, undefined, t85325, uint32_t(1)); })))), clk2_41242, clamp51_41244, p_41494, R3_41499);
(void)({ const Value t85326 = p_41494; ({ const Value t85327[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t85328[] = {t_41498}; call(oilT2_41246, undefined, t85328, uint32_t(1)); }), R3_41499}; invoke(t85326, NM(2470), SITE(55483), t85327, uint32_t(7)); }); });
if (less(get(v_41497, NM(1777), SITE(55484)), Value(0.5), 1)) {
{
if (!truthy(get(D9_41496, NM(940), SITE(55485)))) {
(void)({ const double t85329 = 0.0; set(D9_41496, NM(2477), Value(t85329), SITE(55486)); t85329; });
}
(void)({ const Value t85330 = D9_41496; const Value t85332 = get(t85330, NM(2477), SITE(55487)); const Value t85333 = add(t85332, get(v_41497, NM(2309), SITE(55488))); set(t85330, NM(2477), t85333, SITE(55489)); t85333; });
}
}
(void)({ const bool t85334 = less(get(v_41497, NM(1777), SITE(55490)), Value(0.5), 1); set(D9_41496, NM(940), Value(t85334), SITE(55491)); t85334; });
(void)({ const Value t85335 = p_41494; ({ const Value t85336[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t85337 = get(D9_41496, NM(2477), SITE(55492)); truthy(t85337) ? t85337 : Value(0.0); })) / 60.0), 1.0)), R3_41499}; invoke(t85335, NM(2470), SITE(55493), t85336, uint32_t(7)); }); });
(void)({ const Value t85338 = p_41494; ({ const Value t85339[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t85340[] = {t_41498}; call(volt2_41250, undefined, t85340, uint32_t(1)); }), R3_41499}; invoke(t85338, NM(2470), SITE(55494), t85339, uint32_t(7)); }); });
(void)f5979(p_41494, get(v_41497, NM(879), SITE(55495)), Value((-11.0)), Value((-7.0)), 14.0, 3.0, TX(4995), undefined, SOFT7_41259);
(void)({ const Value t85341 = p_41494; ({ const Value t85342[] = {get(v_41497, NM(57), SITE(55496)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t85343 = v_41497; ({ const Value t85344[] = {TX(4995), TX(5009)}; invoke(t85343, NM(205), SITE(55497), t85344, uint32_t(2)); }); }), ({ Obj* t85345 = object(2); copyInto(t85345, SANS3_41255); t85345->put(NM(2435), Value(20.0)); Value{t85345}; })}; invoke(t85341, NM(2464), SITE(55498), t85342, uint32_t(6)); }); });
for (Walk t85346(listed({listed({Value((-11.0)), ({ const Value t85348[] = {Value(((-124.0) + (248.0 * num(f5984(v_41497, f5980(D9_41496), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85348, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t85349 = p_41494; ({ const Value t85350[] = {S37_41495, get(v_41497, NM(28), SITE(55499))}; invoke(t85349, NM(1369), SITE(55500), t85350, uint32_t(2)); }); }), Value(49.0)})})); t85346.next();) { const Value t85347 = listOf(t85346.now()); Value x_41504 = element(t85347, 0.0); Value w_41505 = element(t85347, 1.0); Value L2_41506 = element(t85347, 2.0);
{
(void)({ const Value t85351 = p_41494; ({ const Value t85352[] = {x_41504, Value((-38.0)), w_41505, TX(4837), L2_41506, Value(4.0), R3_41499, Value(0.0)}; invoke(t85351, NM(527), SITE(55501), t85352, uint32_t(8)); }); });
(void)({ const Value t85353 = p_41494; ({ const Value t85354[] = {x_41504, Value((-38.0)), Value(9.0), TX(4914)}; invoke(t85353, NM(215), SITE(55502), t85354, uint32_t(4)); }); });
(void)({ const Value t85355 = p_41494; ({ const Value t85356[] = {x_41504, Value((-38.0)), Value(9.0), Value(1.0), TX(3853)}; invoke(t85355, NM(313), SITE(55503), t85356, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3256
Value w6076(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_41246 = c.fn->held_()[0]; const Value volt2_41250 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value SANS3_41255 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41927 = c[0]; Value S37_41928 = c[1]; Value D9_41929 = c[2]; Value v_41930 = c[3]; 
Value t_41931 = get(v_41930, NM(104), SITE(56143)); Value N8_41932 = TX(5233); Value hub2_41933 = TX(5234);
(void)({ const Value t86456 = listed({({ const Value t86452[] = {t_41931}; call(oilT2_41246, undefined, t86452, uint32_t(1)); }), ({ const Value t86453[] = {t_41931}; call(volt2_41250, undefined, t86453, uint32_t(1)); }), ({ const Value t86454[] = {t_41931}; call(water5_41247, undefined, t86454, uint32_t(1)); }), ({ const Value t86455[] = {t_41931, D9_41929}; call(fuel2_41248, undefined, t86455, uint32_t(2)); })}); ({ const Value t86457[] = {Value(function(w6077, "", 2, {p_41927, clk2_41242, clamp51_41244, N8_41932, hub2_41933, self}, 2))}; invoke(t86456, NM(12), SITE(56144), t86457, uint32_t(1)); }); });
(void)({ const Value t86458 = p_41927; ({ const Value t86459[] = {get(v_41930, NM(57), SITE(56145)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t86460 = v_41930; ({ const Value t86461[] = {TX(5233), TX(5235)}; invoke(t86460, NM(205), SITE(56146), t86461, uint32_t(2)); }); }), ({ Obj* t86462 = object(2); copyInto(t86462, SANS3_41255); t86462->put(NM(2435), Value(14.0)); Value{t86462}; })}; invoke(t86458, NM(2464), SITE(56147), t86459, uint32_t(6)); }); });
(void)({ const Value t86463 = p_41927; ({ const Value t86464[] = {get(v_41930, NM(879), SITE(56148)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t86465 = v_41930; ({ const Value t86466[] = {TX(5233), TX(5235)}; invoke(t86465, NM(205), SITE(56149), t86466, uint32_t(2)); }); }), ({ Obj* t86467 = object(2); copyInto(t86467, SANS3_41255); t86467->put(NM(2435), Value(32.0)); Value{t86467}; })}; invoke(t86463, NM(2464), SITE(56150), t86464, uint32_t(6)); }); });
for (Walk t86468(listed({listed({Value(66.0), ({ const Value t86470[] = {Value(((-128.0) + (254.0 * num(f5984(v_41930, f5980(D9_41929), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86470, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t86471 = p_41927; ({ const Value t86472[] = {S37_41928, get(v_41930, NM(28), SITE(56151))}; invoke(t86471, NM(1369), SITE(56152), t86472, uint32_t(2)); }); })})})); t86468.next();) { const Value t86469 = listOf(t86468.now()); Value X_41939 = element(t86469, 0.0); Value w_41940 = element(t86469, 1.0);
{
(void)({ const Value t86473 = p_41927; ({ const Value t86474[] = {X_41939, Value(6.0), w_41940, TX(4866), Value(48.0), Value(3.0), N8_41932, Value(0.0)}; invoke(t86473, NM(527), SITE(56153), t86474, uint32_t(8)); }); });
(void)({ const Value t86475 = p_41927; ({ const Value t86476[] = {X_41939, Value(6.0), Value(7.4), hub2_41933}; invoke(t86475, NM(215), SITE(56154), t86476, uint32_t(4)); }); });
(void)({ const Value t86477 = p_41927; ({ const Value t86478[] = {X_41939, Value(6.0), Value(7.4), Value(1.0), TX(5236)}; invoke(t86477, NM(313), SITE(56155), t86478, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3318
Value w6080(const Call& c) { (void)c; Value self = c.self;  const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value SOFT7_41259 = c.fn->held_()[3]; const Value U2_41253 = c.fn->held_()[4];  Value p_41963 = c[0]; Value S37_41964 = c[1]; Value D9_41965 = c[2]; Value v_41966 = c[3]; 
Value t_41967 = get(v_41966, NM(104), SITE(56195)); Value O2_41968 = TX(5244); const Value t86545 = listOf(get(self, NM(154), SITE(56196))); Value l_41969 = element(t86545, 0.0); Value m3_41970 = element(t86545, 1.0); Value q2_41971 = element(t86545, 2.0); const Value t86546 = listOf(get(self, NM(69), SITE(56197))); Value a2_41972 = element(t86546, 0.0); Value b_41973 = element(t86546, 1.0); Value r_41974 = element(t86546, 2.0);
(void)({ const Value t86552 = listed({listed({TX(5132), ({ const Value t86547 = get(v_41966, NM(81), SITE(56198)); !truthy(t86547) ? t86547 : Value(!truthy(get(t_41967, NM(2211), SITE(56199)))); })}), listed({TX(5132), ({ const Value t86550 = ({ const Value t86548 = get(v_41966, NM(81), SITE(56200)); !truthy(t86548) ? t86548 : get(t_41967, NM(2211), SITE(56201)); }); !truthy(t86550) ? t86550 : Value(less(({ const Value t86549 = get(t_41967, NM(2453), SITE(56202)); truthy(t86549) ? t86549 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86551 = get(v_41966, NM(81), SITE(56203)); !truthy(t86551) ? t86551 : Value(!!truthy(get(t_41967, NM(2478), SITE(56204)))); })})}); ({ const Value t86553[] = {Value(function(w6081, "", 2, {p_41963, l_41969, m3_41970}, 2))}; invoke(t86552, NM(12), SITE(56205), t86553, uint32_t(1)); }); });
(void)({ Value t86554 = get(v_41966, NM(879), SITE(56206)); f5979(p_41963, t86554, a2_41972, add(b_41973, Value(19.0)), 11.0, 3.0, undefined, undefined, SOFT7_41259); });
(void)({ Value t86557 = get(v_41966, NM(57), SITE(56207)); f5979(p_41963, t86557, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t86555 = v_41966; ({ const Value t86556[] = {TX(4816), TX(5245)}; invoke(t86555, NM(205), SITE(56208), t86556, uint32_t(2)); }); }), undefined, SOFT7_41259); });
(void)({ const Value t86558 = p_41963; ({ const Value t86559[] = {l_41969, m3_41970, ({ const Value t86560[] = {Value((218.0 - (76.0 * num(({ const Value t86561[] = {({ const Value t86562[] = {t_41967, D9_41965}; call(fuel2_41248, undefined, t86562, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86561, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86560, uint32_t(1)); }), TX(4837), Value((num(q2_41971) - 5.0)), Value(3.4), O2_41968, Value(10.0)}; invoke(t86558, NM(527), SITE(56209), t86559, uint32_t(8)); }); });
(void)({ const Value t86563 = p_41963; ({ const Value t86564[] = {l_41969, m3_41970, Value(6.4), TX(5246)}; invoke(t86563, NM(215), SITE(56210), t86564, uint32_t(4)); }); });
(void)({ const Value t86565 = p_41963; ({ const Value t86566[] = {l_41969, m3_41970, Value(6.4), Value(0.8), TX(5247)}; invoke(t86565, NM(313), SITE(56211), t86566, uint32_t(5)); }); });
for (Walk t86567(listed({listed({a2_41972, b_41973, ({ const Value t86569[] = {Value(((-162.0) + (290.0 * num(f5984(v_41966, 200.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86569, uint32_t(1)); }), Value((num(r_41974) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t86570 = p_41963; ({ const Value t86571[] = {S37_41964, get(v_41966, NM(28), SITE(56212))}; invoke(t86570, NM(1369), SITE(56213), t86571, uint32_t(2)); }); }), Value(66.0)})})); t86567.next();) { const Value t86568 = listOf(t86567.now()); Value X_41978 = element(t86568, 0.0); Value y_41979 = element(t86568, 1.0); Value w_41980 = element(t86568, 2.0); Value n3_41981 = element(t86568, 3.0);
{
(void)({ const Value t86572 = p_41963; ({ const Value t86573[] = {X_41978, y_41979, w_41980, TX(4837), n3_41981, Value(4.6), O2_41968, Value(16.0)}; invoke(t86572, NM(527), SITE(56214), t86573, uint32_t(8)); }); });
(void)({ const Value t86574 = p_41963; ({ const Value t86575[] = {X_41978, y_41979, Value(8.4), TX(5246)}; invoke(t86574, NM(215), SITE(56215), t86575, uint32_t(4)); }); });
(void)({ const Value t86576 = p_41963; ({ const Value t86577[] = {X_41978, y_41979, Value(8.4), Value(1.0), TX(5247)}; invoke(t86576, NM(313), SITE(56216), t86577, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3618
Value w6107(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42158 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42163 = c.fn->held_()[3]; const Value hub2_42164 = c.fn->held_()[4];  Value f3_42165 = c[0]; Value i_42166 = c[1]; 
const Value t87050 = listOf(element(get(self, NM(1135), SITE(56490)), i_42166)); Value X_42167 = element(t87050, 0.0); Value y_42168 = element(t87050, 1.0); Value r_42169 = element(t87050, 5.0); double q2_42170 = (num(r_42169) / 26.0);
(void)({ const Value t87051 = p_42158; ({ const Value t87052[] = {X_42167, y_42168, ({ const Value t87053[] = {Value(((-120.0) + (240.0 * num(({ const Value t87054[] = {f3_42165, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87054, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87053, uint32_t(1)); }), TX(4866), Value((21.0 * q2_42170)), Value(2.2), N8_42163, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87051, NM(527), SITE(56491), t87052, uint32_t(9)); }); });
(void)({ const Value t87055 = p_42158; ({ const Value t87056[] = {X_42167, y_42168, Value((5.0 * q2_42170)), hub2_42164}; invoke(t87055, NM(215), SITE(56492), t87056, uint32_t(4)); }); });
(void)({ const Value t87057 = p_42158; ({ const Value t87058[] = {X_42167, y_42168, Value((5.0 * q2_42170)), Value(0.7), TX(5315)}; invoke(t87057, NM(313), SITE(56493), t87058, uint32_t(5)); }); });
return undefined;
}
// max 3711
Value w6115(const Call& c) { (void)c;     Value r_42225 = c[0]; 
return Value((std::ceil(((num(r_42225) * 1.1) / 1000.0)) * 1000.0));
}
// dots 4915
Value w6178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_42533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_42661 = c[0]; Value px3_42662 = c[1]; Value py2_42663 = c[2]; Value h4_42664 = c[3]; Value on13_42665 = c[4]; Value ghost2_42666 = c[5]; Value t88044 = c[6]; if (t88044.undef()) t88044 = Value(object()); Value o_42667 = t88044; 
Value x_42668 = get(self, NM(0), SITE(57069)); double d_42669 = (num(h4_42664) / 7.0); Value n3_42670 = ({ const Value t88045 = get(o_42667, NM(1590), SITE(57070)); truthy(t88045) ? t88045 : Value(0.0); });
(void)(s2_42661 = Value(toStr(s2_42661)));
if (truthy(n3_42670)) {
(void)(s2_42661 = ({ const Value t88046 = s2_42661; ({ const Value t88047[] = {n3_42670, TX(190)}; invoke(t88046, NM(967), SITE(57071), t88047, uint32_t(2)); }); }));
}
double W8_42671 = (((num(lengthOf(s2_42661, SITE(57072))) * 6.0) * d_42669) - d_42669); double sx_42672 = (truthy(get(o_42667, NM(2435), SITE(57074))) ? Jmin(1.0, (num(get(o_42667, NM(2435), SITE(57073))) / W8_42671)) : 1.0);
(void)({ const Value t88048 = x_42668; invoke(t88048, NM(54), SITE(57075), nullptr, uint32_t(0)); });
(void)({ const Value t88049 = x_42668; ({ const Value t88050[] = {px3_42662, py2_42663}; invoke(t88049, NM(165), SITE(57076), t88050, uint32_t(2)); }); });
(void)({ const Value t88051 = x_42668; ({ const Value t88052[] = {Value(sx_42672), Value(1.0)}; invoke(t88051, NM(137), SITE(57077), t88052, uint32_t(2)); }); });
for (Walk t88053(listed({Value(0.0), Value(1.0)})); t88053.next();) { Value lit6_42674 = t88053.now();
{
Value col_42675 = (truthy(lit6_42674) ? on13_42665 : ghost2_42666);
if (!truthy(col_42675)) {
continue;
}
(void)({ const Value t88054 = col_42675; set(x_42668, NM(49), t88054, SITE(57078)); t88054; });
{ double c2_42676 = 0.0;
for (; ({ double t88056 = c2_42676; less(Value(t88056), lengthOf(s2_42661, SITE(57079)), 0); }); (c2_42676 = (c2_42676 + 1.0))) {
{ double i_42677 = 0.0;
for (; (i_42677 < 7.0); (i_42677 = (i_42677 + 1.0))) {
{
Value m3_42678 = ({ const Value t88058[] = {({ Value t88062 = ({ const Value t88061 = ({ Value t88060 = G.DOT_177; element(t88060, ({ Value t88059 = s2_42661; element(t88059, c2_42676); })); }); truthy(t88061) ? t88061 : element(G.DOT_177, TX(190)); }); element(t88062, i_42677); }), Value(36.0)}; call(global(NM(1087), SITE(57080)), undefined, t88058, uint32_t(2)); });
{ double j_42679 = 0.0;
for (; (j_42679 < 5.0); (j_42679 = (j_42679 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_42678)) >> (u32((4.0 - j_42679)) & 31))) & i32(1.0))), lit6_42674)) {
(void)({ const Value t88064 = x_42668; ({ const Value t88065[] = {Value(((((-W8_42671) / 2.0) + (({ double t88066 = (c2_42676 * 6.0); (t88066 + j_42679); }) * d_42669)) + (d_42669 * 0.07))), Value((({ double t88067 = ((-num(h4_42664)) / 2.0); (t88067 + (i_42677 * d_42669)); }) + (d_42669 * 0.07))), Value((d_42669 * 0.86)), Value((d_42669 * 0.86))}; invoke(t88064, NM(243), SITE(57081), t88065, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_42673 = ({ const Value t88068 = s2_42661; invoke(t88068, NM(1037), SITE(57082), nullptr, uint32_t(0)); });
(void)({ Value t88070; t88070 = ({ const Value t88071 = _Pen_42533->v; const Value t88072 = get(t88071, NM(456), SITE(57083)); if (t88072.none()) goto L88069; ({ const Value t88073[] = {x_42668, q2_42673, Value((((W8_42671 / 2.0) - ((num(lengthOf(q2_42673, SITE(57084))) * 6.0) * d_42669)) + d_42669)), Value(((-num(h4_42664)) / 2.0)), Value((((num(lengthOf(q2_42673, SITE(57085))) * 6.0) * d_42669) - d_42669)), h4_42664}; call(t88072, t88071, t88073, uint32_t(6)); }); }); L88069: t88070; });
(void)({ const Value t88074 = x_42668; invoke(t88074, NM(61), SITE(57086), nullptr, uint32_t(0)); });
return undefined;
}
// steel 5016
Value w6190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42738 = c[0]; Value py2_42739 = c[1]; Value r_42740 = c[2]; 
Value g_42741 = ({ const Value t88150 = get(self, NM(0), SITE(57146)); ({ const Value t88151[] = {px3_42738, Value((num(py2_42739) - num(r_42740))), px3_42738, add(py2_42739, r_42740)}; invoke(t88150, NM(233), SITE(57147), t88151, uint32_t(4)); }); });
(void)({ const Value t88152 = listed({listed({Value(0.0), TX(5040)}), listed({Value(0.5), TX(213)}), listed({Value(1.0), TX(3853)})}); ({ const Value t88153[] = {Value(function(w6191, "", 1, {g_42741}, 2))}; invoke(t88152, NM(12), SITE(57148), t88153, uint32_t(1)); }); });
return g_42741;
}
// fuel 5216
Value w6213(const Call& c) { Globals& G = *now_; (void)c;     Value t_42896 = c[0]; Value D9_42897 = c[1]; 
return ({ const Value t88447[] = {Value(({ Value t88453 = ({ const Value t88448 = get(t_42896, NM(2275), SITE(57349)); truthy(t88448) ? t88448 : Value(0.0); }); (num(t88453) / num(({ const Value t88452 = ({ Value t88450; t88450 = ({ const Value t88451 = get(get(D9_42897, NM(910), SITE(57350)), NM(1973), SITE(57351)); if (t88451.none()) goto L88449; get(t88451, NM(260), SITE(57352)); }); L88449: t88450; }); truthy(t88452) ? t88452 : Value(60.0); }))); }))}; call(G.clamp3_169, undefined, t88447, uint32_t(1)); });
}
// back 5582
Value w6246(const Call& c) { Globals& G = *now_; (void)c;     Value p_43047 = c[0]; Value S37_43048 = c[1]; Value D9_43049 = c[2]; 
Value x_43050 = get(p_43047, NM(0), SITE(57694));
(void)({ const Value t88996 = p_43047; ({ const Value t88997[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1692), TX(5147), Value(1.4)}; invoke(t88996, NM(212), SITE(57695), t88997, uint32_t(8)); }); });
(void)({ const Value t88998 = p_43047; ({ const Value t88999[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5563)}; invoke(t88998, NM(2476), SITE(57696), t88999, uint32_t(5)); }); });
for (Walk t89000(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t89000.next();) { const Value t89001 = listOf(t89000.now()); Value a2_43051 = element(t89001, 0.0); Value b_43052 = element(t89001, 1.0);
(void)({ const Value t89002 = p_43047; ({ const Value t89003[] = {a2_43051, b_43052, Value(4.6), Value((num(a2_43051) * num(b_43052)))}; invoke(t89002, NM(2479), SITE(57697), t89003, uint32_t(4)); }); });
}
for (Walk t89004(listed({listed({Value((-101.0)), Value((-48.0)), TX(5564), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(4787), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t89006[] = {D9_43049}; call(G.two_185, undefined, t89006, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(4795), Value(0.0)})})); t89004.next();) { const Value t89005 = listOf(t89004.now()); Value px3_43053 = element(t89005, 0.0); Value py2_43054 = element(t89005, 1.0); Value name_43055 = element(t89005, 2.0); Value yel_43056 = element(t89005, 3.0);
{
(void)({ const Value t89007 = p_43047; ({ const Value t89008[] = {px3_43053, py2_43054, Value(26.0), TX(5026)}; invoke(t89007, NM(215), SITE(57698), t89008, uint32_t(4)); }); });
(void)({ const Value t89009 = p_43047; ({ const Value t89010[] = {px3_43053, py2_43054, Value(25.4), Value(1.4), TX(5565)}; invoke(t89009, NM(313), SITE(57699), t89010, uint32_t(5)); }); });
(void)({ const Value t89011 = p_43047; ({ const Value t89012[] = {px3_43053, py2_43054, Value(23.4), TX(5566)}; invoke(t89011, NM(215), SITE(57700), t89012, uint32_t(4)); }); });
if (truthy(yel_43056)) {
{
(void)({ const Value t89013 = TX(5567); set(x_43050, NM(49), t89013, SITE(57701)); t89013; });
(void)({ const Value t89014 = x_43050; invoke(t89014, NM(141), SITE(57702), nullptr, uint32_t(0)); });
(void)({ const Value t89015 = x_43050; ({ const Value t89016[] = {px3_43053, py2_43054, Value(23.4), ({ const Value t89017[] = {Value(118.0)}; call(G.clk_170, undefined, t89017, uint32_t(1)); }), ({ const Value t89018[] = {Value(242.0)}; call(G.clk_170, undefined, t89018, uint32_t(1)); })}; invoke(t89015, NM(158), SITE(57703), t89016, uint32_t(5)); }); });
(void)({ const Value t89019 = x_43050; invoke(t89019, NM(143), SITE(57704), nullptr, uint32_t(0)); });
}
}
{ double i_43057 = 0.0;
for (; (i_43057 <= 6.0); (i_43057 = (i_43057 + 1.0))) {
{
Value a2_43058 = ({ const Value t89021[] = {Value(((-116.0) + (i_43057 * 38.7)))}; call(G.clk_170, undefined, t89021, uint32_t(1)); }); double c2_43059 = std::cos(num(a2_43058)); double s2_43060 = std::sin(num(a2_43058));
(void)({ const Value t89022 = p_43047; ({ const Value t89023[] = {TX(4846), Value((truthy(Jmod(i_43057, 2.0)) ? 1.2 : 2.2)), add(px3_43053, Value((c2_43059 * 22.0))), add(py2_43054, Value((s2_43060 * 22.0))), add(px3_43053, Value((c2_43059 * 16.5))), add(py2_43054, Value((s2_43060 * 16.5)))}; invoke(t89022, NM(204), SITE(57705), t89023, uint32_t(6)); }); });
}
} }
(void)({ const Value t89024 = p_43047; ({ const Value t89025[] = {name_43055, px3_43053, add(py2_43054, Value(15.5)), Value(7.0), (truthy(yel_43056) ? TX(527) : TX(5568)), made(SHAPE(1116), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t89024, NM(570), SITE(57706), t89025, uint32_t(6)); }); });
}
}
(void)({ const Value t89026 = p_43047; ({ const Value t89027[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4295)}; invoke(t89026, NM(215), SITE(57707), t89027, uint32_t(4)); }); });
(void)({ const Value t89028 = p_43047; ({ const Value t89029[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5569)}; invoke(t89028, NM(313), SITE(57708), t89029, uint32_t(5)); }); });
(void)({ const Value t89030 = p_43047; ({ const Value t89031[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5570), TX(5571)}; invoke(t89030, NM(661), SITE(57709), t89031, uint32_t(5)); }); });
(void)({ const Value t89032 = p_43047; ({ const Value t89033[] = {S37_43048, Value(78.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(4981), TX(4981), TX(5572)}), TX(5573)})}; invoke(t89032, NM(2465), SITE(57710), t89033, uint32_t(3)); }); });
(void)({ const Value t89034 = p_43047; ({ const Value t89035[] = {S37_43048, get(S37_43048, NM(1079), SITE(57711)), get(S37_43048, NM(260), SITE(57712)), Value(79.4), Value(3.4), TX(5573)}; invoke(t89034, NM(881), SITE(57713), t89035, uint32_t(6)); }); });
(void)({ const Value t89036 = p_43047; ({ const Value t89037[] = {S37_43048, Value(56.0), Value(14.5), TX(4981), made(SHAPE(1068), {G.WERKS_190, TX(5573)})}; invoke(t89036, NM(2466), SITE(57714), t89037, uint32_t(5)); }); });
(void)({ const Value t89038 = p_43047; ({ const Value t89039[] = {add(add(TX(4834), get(S37_43048, NM(2467), SITE(57715))), TX(5574)), Value(0.0), Value(21.0), Value(7.6), TX(5202), made(SHAPE(1109), {TX(5276), Value(700.0), Value(60.0)})}; invoke(t89038, NM(60), SITE(57716), t89039, uint32_t(6)); }); });
(void)({ const Value t89040 = p_43047; ({ const Value t89041[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5575), TX(5576), Value(1.4)}; invoke(t89040, NM(212), SITE(57717), t89041, uint32_t(8)); }); });
return undefined;
}
// clip2 6118
Value f6283(Value c2_43267, Value x_43263) { Globals& G = *now_; 
(void)({ const Value t89839 = c2_43267; set(x_43263, NM(140), t89839, SITE(58209)); t89839; });
(void)({ const double t89840 = 2.6; set(x_43263, NM(144), Value(t89840), SITE(58210)); t89840; });
(void)({ const Value t89841 = TX(72); set(x_43263, NM(138), t89841, SITE(58211)); t89841; });
(void)({ const Value t89842 = x_43263; invoke(t89842, NM(141), SITE(58212), nullptr, uint32_t(0)); });
(void)({ const Value t89843 = x_43263; ({ const Value t89844[] = {Value(22.0), Value(3.0)}; invoke(t89843, NM(148), SITE(58213), t89844, uint32_t(2)); }); });
(void)({ const Value t89845 = x_43263; ({ const Value t89846[] = {Value(56.0), Value(3.0)}; invoke(t89845, NM(147), SITE(58214), t89846, uint32_t(2)); }); });
(void)({ const Value t89847 = x_43263; ({ const Value t89848[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_167 / 2.0)), Value(((-G.PI_167) / 2.0)), Value(true)}; invoke(t89847, NM(158), SITE(58215), t89848, uint32_t(6)); }); });
(void)({ const Value t89849 = x_43263; ({ const Value t89850[] = {Value((-12.0)), Value((-4.2))}; invoke(t89849, NM(147), SITE(58216), t89850, uint32_t(2)); }); });
(void)({ const Value t89851 = x_43263; ({ const Value t89852[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_167) / 2.0)), Value((G.PI_167 / 2.0)), Value(true)}; invoke(t89851, NM(158), SITE(58217), t89852, uint32_t(6)); }); });
(void)({ const Value t89853 = x_43263; ({ const Value t89854[] = {Value(68.0), Value(6.2)}; invoke(t89853, NM(147), SITE(58218), t89854, uint32_t(2)); }); });
(void)({ const Value t89855 = x_43263; invoke(t89855, NM(145), SITE(58219), nullptr, uint32_t(0)); });
return undefined;
}
// span2 8096
Value w6448(const Call& c) { (void)c;     Value L2_44002 = c[0]; Value v_44003 = c[1]; Value way2_44004 = c[2]; 
double a2_44005 = 9.0; double b_44006 = (-9.0);
for (Walk t91780(L2_44002); t91780.next();) { Value l_44007 = t91780.now();
{ double i_44008 = 0.0; double j_44009 = (num(lengthOf(l_44007, SITE(59640))) - 1.0);
for (; ({ double t91783 = i_44008; less(Value(t91783), lengthOf(l_44007, SITE(59641)), 0); }); (void)(j_44009 = ({ const double t91781 = i_44008; i_44008 = (t91781 + 1.0); t91781; }))) {
{
Value p_44010 = element(l_44007, j_44009); Value q2_44011 = element(l_44007, i_44008);
if (({ bool t91784 = less(element(p_44010, way2_44004), v_44003, 1); !(t91784 == less(element(q2_44011, way2_44004), v_44003, 1)); })) {
{
Value x_44012 = ({ Value t91789 = element(p_44010, (1.0 - num(way2_44004))); add(t91789, Value(({ double t91788 = ({ double t91786 = ({ Value t91785 = element(q2_44011, (1.0 - num(way2_44004))); (num(t91785) - num(element(p_44010, (1.0 - num(way2_44004))))); }); (t91786 * (num(v_44003) - num(element(p_44010, way2_44004)))); }); (t91788 / ({ Value t91787 = element(q2_44011, way2_44004); (num(t91787) - num(element(p_44010, way2_44004))); })); }))); });
(void)(a2_44005 = Jmin(a2_44005, num(x_44012)));
(void)(b_44006 = Jmax(b_44006, num(x_44012)));
}
}
}
} }
}
return (({ double t91790 = b_44006; (t91790 > a2_44005); }) ? listed({Value(a2_44005), Value(b_44006)}) : null);
}
// resetTransform 8945
Value w6480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91935 = get(G.P_287, NM(2498), SITE(59744)); ({ const Value t91936[] = {self}; invoke(t91935, NM(280), SITE(59745), t91936, uint32_t(1)); }); });
return undefined;
}
// area 9515
Value w6519(const Call& c) { (void)c;   const Value c2_44273 = c.fn->held_()[0]; const Value X_44274 = c.fn->held_()[1]; const Value Y_44275 = c.fn->held_()[2]; const Value ink_44271 = c.fn->held_()[3]; const Value x_44268 = c.fn->held_()[4]; const Value m3_44270 = c.fn->held_()[5]; const Value dir_44272 = c.fn->held_()[6]; const Value y_44269 = c.fn->held_()[7];  Value l_44278 = c[0]; Value f3_44279 = c[1]; Value t92225 = c[2]; if (t92225.undef()) t92225 = Value(true); Value s2_44280 = t92225; 
(void)({ const Value t92226 = c2_44273; invoke(t92226, NM(141), SITE(60024), nullptr, uint32_t(0)); });
(void)({ const Value t92227 = l_44278; ({ const Value t92228[] = {Value(function(w6520, "", 2, {c2_44273, X_44274, Y_44275, x_44268, m3_44270, dir_44272, y_44269}, 2))}; invoke(t92227, NM(12), SITE(60025), t92228, uint32_t(1)); }); });
(void)({ const Value t92229 = c2_44273; invoke(t92229, NM(146), SITE(60026), nullptr, uint32_t(0)); });
for (Walk t92230((truthy(({ const Value t92231 = global(NM(136), SITE(60027)); ({ const Value t92232[] = {f3_44279}; invoke(t92231, NM(1445), SITE(60028), t92232, uint32_t(1)); }); })) ? f3_44279 : listed({f3_44279}))); t92230.next();) { Value q2_44284 = t92230.now();
{
(void)({ const Value t92233 = q2_44284; set(c2_44273, NM(49), t92233, SITE(60029)); t92233; });
(void)({ const Value t92234 = c2_44273; invoke(t92234, NM(143), SITE(60030), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_44280)) {
{
(void)({ const Value t92235 = ink_44271; set(c2_44273, NM(140), t92235, SITE(60031)); t92235; });
(void)({ const Value t92236 = c2_44273; invoke(t92236, NM(145), SITE(60032), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kindOf 12953
Value w6766(const Call& c) { Globals& G = *now_; (void)c;     Value name_45940 = c[0]; Value t96951 = c[1]; if (t96951.undef()) t96951 = Value(0.0); Value seed2_45941 = t96951; 
return ({ const Value t96959 = ({ Value t96953; t96953 = ({ const Value t96956 = ({ const Value t96954 = G.KIND3_449; ({ const Value t96955[] = {Value(function(w6767, "", 1, {name_45940}, 2))}; invoke(t96954, NM(332), SITE(63296), t96955, uint32_t(1)); }); }); if (t96956.none()) goto L96952; element(t96956, 1.0); }); L96952: t96953; }); truthy(t96959) ? t96959 : ({ Value t96958 = G.ALL_450; element(t96958, double(i32((num(({ const Value t96957[] = {seed2_45941, Value(71.0)}; call(G.hash_29, undefined, t96957, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// winding 13132
Value w6778(const Call& c) { Globals& G = *now_; (void)c;     Value K_46004 = c[0]; Value i_46005 = c[1]; Value T4_46006 = c[2]; 
Value P14_46007 = f92(K_46004, T4_46006, made(SHAPE(1187), {Value((less(({ const Value t97049 = T4_46006; ({ const Value t97050[] = {Value(1.0)}; invoke(t97049, NM(108), SITE(63346), t97050, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_46008 = (48.0 + (12.0 * num(({ const Value t97051 = T4_46006; ({ const Value t97052[] = {Value(2.0)}; invoke(t97051, NM(108), SITE(63347), t97052, uint32_t(1)); }); })))); Value red_46009 = (less(({ const Value t97053 = T4_46006; ({ const Value t97054[] = {Value(3.0)}; invoke(t97053, NM(108), SITE(63348), t97054, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_46010 = Jmax(1.1, (1.3 * num(get(T4_46006, NM(200), SITE(63349))))); double t_46011 = (num(get(K_46004, NM(105), SITE(63350))) * 0.5); bool turn4_46012 = less(get(get(K_46004, NM(154), SITE(63351)), NM(328), SITE(63352)), Value((-3.0)), 1);
(void)({ const Value t97055 = P14_46007; ({ const Value t97056[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_277}; invoke(t97055, NM(212), SITE(63353), t97056, uint32_t(5)); }); });
(void)({ const Value t97057 = P14_46007; ({ const Value t97058[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t97057, NM(212), SITE(63354), t97058, uint32_t(5)); }); });
(void)({ const Value t97059 = P14_46007; ({ const Value t97060[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_46005, NM(86), SITE(63355))}; invoke(t97059, NM(222), SITE(63356), t97060, uint32_t(9)); }); });
(void)({ const Value t97061 = P14_46007; ({ const Value t97062[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_46005, NM(86), SITE(63357)), Value(3.0))}; invoke(t97061, NM(222), SITE(63358), t97062, uint32_t(9)); }); });
(void)({ const Value t97063 = P14_46007; ({ const Value t97064[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_277}; invoke(t97063, NM(212), SITE(63359), t97064, uint32_t(5)); }); });
(void)({ const Value t97065 = P14_46007; ({ const Value t97066[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_46005, NM(86), SITE(63360)), Value(5.0))}; invoke(t97065, NM(222), SITE(63361), t97066, uint32_t(9)); }); });
for (Walk t97067(listed({Value((-1.0)), Value(1.0)})); t97067.next();) { Value d_46013 = t97067.now();
{
(void)({ const Value t97068 = P14_46007; ({ const Value t97069[] = {listed({listed({listed({Value((num(d_46013) * 23.0)), Value(0.0)}), listed({Value((num(d_46013) * 3.4)), Value(h4_46008)})}), listed({listed({Value((num(d_46013) * 15.0)), Value(0.0)}), listed({Value((num(d_46013) * 3.0)), Value((h4_46008 - 5.0))})})}), red_46009, Value((w_46010 * 1.25))}; invoke(t97068, NM(213), SITE(63362), t97069, uint32_t(3)); }); });
(void)({ const Value t97070 = P14_46007; ({ const Value t97071[] = {listed({listed({Value((num(d_46013) * 23.0)), Value(0.0)}), listed({Value((num(d_46013) * 3.4)), Value(h4_46008)})}), listed({listed({Value((num(d_46013) * 15.0)), Value(0.0)}), listed({Value((num(d_46013) * 3.0)), Value((h4_46008 - 5.0))})}), Value(7.0), red_46009, Value((w_46010 * 0.5))}; invoke(t97070, NM(224), SITE(63363), t97071, uint32_t(5)); }); });
}
}
(void)({ const Value t97072 = P14_46007; ({ const Value t97073[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_46008)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_46008)})}), Value(9.0), red_46009, Value((w_46010 * 0.6))}; invoke(t97072, NM(224), SITE(63364), t97073, uint32_t(5)); }); });
(void)({ const Value t97074 = P14_46007; ({ const Value t97075[] = {listed({listed({listed({Value((-8.0)), Value((h4_46008 - 6.0))}), listed({Value(8.0), Value((h4_46008 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_46008 - 13.0))}), listed({Value(7.0), Value((h4_46008 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_46008)}), listed({Value(7.0), Value(h4_46008)})})}), red_46009, Value(w_46010)}; invoke(t97074, NM(213), SITE(63365), t97075, uint32_t(3)); }); });
for (Walk t97076(listed({listed({Value((-3.7)), Value((h4_46008 - 2.0))}), listed({Value(3.7), Value((h4_46008 - 2.0))}), listed({Value((-3.7)), Value((h4_46008 - 9.4))}), listed({Value(3.7), Value((h4_46008 - 9.4))})})); t97076.next();) { const Value t97077 = listOf(t97076.now()); Value a2_46014 = element(t97077, 0.0); Value b_46015 = element(t97077, 1.0);
{
(void)({ const Value t97078 = P14_46007; ({ const Value t97079[] = {a2_46014, b_46015, Value(3.4), null}; invoke(t97078, NM(215), SITE(63366), t97079, uint32_t(4)); }); });
Value l_46016 = Value(array());
{ double e_46017 = 0.0;
for (; (e_46017 < 4.0); (e_46017 = (e_46017 + 1.0))) {
{
double q2_46018 = ((({ double t97081 = e_46017; (t97081 * G.TAU6_273); }) / 8.0) + (turn4_46012 ? (t_46011 * Jsign(num(a2_46014))) : 0.0));
(void)({ const Value t97082 = l_46016; ({ const Value t97083[] = {listed({listed({Value((num(a2_46014) - (std::cos(q2_46018) * 3.4))), Value((num(b_46015) - (std::sin(q2_46018) * 3.4)))}), listed({add(a2_46014, Value((std::cos(q2_46018) * 3.4))), add(b_46015, Value((std::sin(q2_46018) * 3.4)))})})}; invoke(t97082, NM(5), SITE(63367), t97083, uint32_t(1)); }); });
}
} }
(void)({ const Value t97084 = P14_46007; ({ const Value t97085[] = {l_46016, get(P14_46007, NM(205), SITE(63368)), Value(0.6)}; invoke(t97084, NM(213), SITE(63369), t97085, uint32_t(3)); }); });
}
}
(void)({ const Value t97086 = P14_46007; ({ const Value t97087[] = {listed({listed({listed({Value((-7.0)), Value((h4_46008 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_46008 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_46007, NM(205), SITE(63370)), Value(0.7)}; invoke(t97086, NM(213), SITE(63371), t97087, uint32_t(3)); }); });
(void)({ const Value t97088 = P14_46007; ({ const Value t97089[] = {Value(0.0), Value((h4_46008 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t97088, NM(225), SITE(63372), t97089, uint32_t(6)); }); });
(void)({ const Value t97090 = P14_46007; ({ const Value t97091[] = {Value(0.0), Value((h4_46008 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t97090, NM(227), SITE(63373), t97091, uint32_t(5)); }); });
return undefined;
}
// inside2 15671
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47213 = c[0]; Value K_47214 = c[1]; Value a2_47215 = c[2]; Value b_47216 = c[3]; Value w_47217 = c[4]; Value h4_47218 = c[5]; Value i_47219 = c[6]; 

{ double r_47223 = 0.0;
for (; (r_47223 < 2.0); (r_47223 = (r_47223 + 1.0))) {
{
Value y_47224 = add(b_47216, Value((num(h4_47218) * (0.38 + (0.32 * r_47223)))));
(void)({ const Value t100247 = P14_47213; ({ const Value t100248[] = {add(a2_47215, Value(0.1)), y_47224, Value((num(w_47217) - 0.2)), Value(0.05), f6968(listed({Value(104.0), Value(92.0), Value(80.0)}), K_47214), Value(false)}; invoke(t100247, NM(212), SITE(65290), t100248, uint32_t(6)); }); });
{ double e_47225 = 0.0;
for (; ({ double t100250 = e_47225; (t100250 < ((num(w_47217) / 0.26) - 1.0)); }); (e_47225 = (e_47225 + 1.0))) {
if (less(({ const Value t100251[] = {i_47219, Value(r_47223), Value(e_47225)}; call(G.hash_29, undefined, t100251, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t100252 = P14_47213; ({ const Value t100253[] = {({ Value t100254 = add(a2_47215, Value(0.16)); add(t100254, Value((e_47225 * 0.26))); }), add(y_47224, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t100255[] = {i_47219, Value(e_47225), Value((r_47223 + 3.0))}; call(G.hash_29, undefined, t100255, uint32_t(3)); }))))), Value((num(h4_47218) * (0.1 + (0.12 * num(({ const Value t100256[] = {i_47219, Value(e_47225), Value((r_47223 + 5.0))}; call(G.hash_29, undefined, t100256, uint32_t(3)); })))))), f6968(({ Value t100258 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t100258, double(i32((num(({ const Value t100257[] = {i_47219, Value(e_47225), Value((r_47223 + 7.0))}; call(G.hash_29, undefined, t100257, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_47214), Value(false)}; invoke(t100252, NM(212), SITE(65291), t100253, uint32_t(6)); }); });
}
} }
}
} }
Value X_47221 = add(a2_47215, Value((num(w_47217) * (0.3 + (0.4 * num(({ const Value t100259[] = {i_47219, Value(9.0)}; call(G.hash_29, undefined, t100259, uint32_t(2)); })))))));
(void)({ const Value t100260 = P14_47213; ({ const Value t100261[] = {listed({listed({Value((num(X_47221) - 0.27)), b_47216}), listed({Value((num(X_47221) - 0.24)), add(b_47216, Value((num(h4_47218) * 0.42)))}), listed({Value((num(X_47221) - 0.08)), add(b_47216, Value((num(h4_47218) * 0.52)))}), listed({add(X_47221, Value(0.08)), add(b_47216, Value((num(h4_47218) * 0.52)))}), listed({add(X_47221, Value(0.24)), add(b_47216, Value((num(h4_47218) * 0.42)))}), listed({add(X_47221, Value(0.27)), b_47216})}), f6968(listed({Value(214.0), Value(210.0), Value(200.0)}), K_47214), Value(false)}; invoke(t100260, NM(211), SITE(65292), t100261, uint32_t(3)); }); });
(void)({ const Value t100262 = P14_47213; ({ const Value t100263[] = {X_47221, add(add(b_47216, Value((num(h4_47218) * 0.52))), Value(0.13)), Value(0.13), f6968(listed({Value(176.0), Value(134.0), Value(110.0)}), K_47214), Value(false)}; invoke(t100262, NM(215), SITE(65293), t100263, uint32_t(5)); }); });
return undefined;
}
// wheelmonument 16207
Value w7012(const Call& c) { Globals& G = *now_; (void)c;     Value K_47519 = c[0]; Value q2_47520 = c[1]; Value T4_47521 = c[2]; 
Value P14_47522 = f92(K_47519, T4_47521, undefined); double R3_47523 = 4.6; Value q1_47524 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t101107 = T4_47521; ({ const Value t101108[] = {get(T4_47521, NM(0), SITE(65830)), get(T4_47521, NM(33), SITE(65831)), Value(4.0)}; invoke(t101107, NM(289), SITE(65832), t101108, uint32_t(3)); }); });
(void)({ const Value t101109 = P14_47522; ({ const Value t101110[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t101109, NM(212), SITE(65833), t101110, uint32_t(5)); }); });
(void)({ const Value t101111 = P14_47522; ({ const Value t101112[] = {Value(0.0), Value((R3_47523 + 0.7)), Value(R3_47523), null}; invoke(t101111, NM(215), SITE(65834), t101112, uint32_t(4)); }); });
(void)({ const Value t101113 = P14_47522; ({ const Value t101114[] = {Value(0.0), Value((R3_47523 + 0.7)), Value((R3_47523 * 0.86)), null}; invoke(t101113, NM(215), SITE(65835), t101114, uint32_t(4)); }); });
(void)({ const Value t101115 = P14_47522; ({ const Value t101116[] = {Value(0.0), Value((R3_47523 + 0.7)), Value(0.8), q1_47524}; invoke(t101115, NM(215), SITE(65836), t101116, uint32_t(4)); }); });
(void)({ const Value t101117 = P14_47522; ({ const Value t101118[] = {({ const Value t101119 = global(NM(136), SITE(65837)); ({ const Value t101120[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w7013, "", 2, {Value(R3_47523)}, 2))}; invoke(t101119, NM(80), SITE(65838), t101120, uint32_t(2)); }); }), q1_47524, Value(Jmax(1.4, (0.2 * num(get(T4_47521, NM(200), SITE(65839))))))}; invoke(t101117, NM(213), SITE(65840), t101118, uint32_t(3)); }); });
{ double e_47528 = 0.0;
for (; (e_47528 < 10.0); (e_47528 = (e_47528 + 1.0))) {
{
double u_47529 = ((({ double t101122 = e_47528; (t101122 * G.TAU6_273); }) / 10.0) + 0.3);
(void)({ const Value t101123 = P14_47522; ({ const Value t101124[] = {listed({listed({Value((std::cos(u_47529) * R3_47523)), Value(((R3_47523 + 0.7) + (std::sin(u_47529) * R3_47523)))}), listed({Value((std::cos(u_47529) * (R3_47523 + 1.1))), Value(((R3_47523 + 0.7) + (std::sin(u_47529) * (R3_47523 + 1.1))))}), listed({Value((std::cos((u_47529 + 0.22)) * (R3_47523 + 1.0))), Value(((R3_47523 + 0.7) + (std::sin((u_47529 + 0.22)) * (R3_47523 + 1.0))))}), listed({Value((std::cos((u_47529 + 0.24)) * R3_47523)), Value(((R3_47523 + 0.7) + (std::sin((u_47529 + 0.24)) * R3_47523)))})}), q1_47524}; invoke(t101123, NM(211), SITE(65841), t101124, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t101128 = ({ const Value t101125[] = {K_47519}; call(G.out_521, undefined, t101125, uint32_t(1)); }); !truthy(t101128) ? t101128 : Value(less(({ const Value t101126 = T4_47521; ({ const Value t101127[] = {Value(2.0)}; invoke(t101126, NM(108), SITE(65842), t101127, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t101129[] = {K_47519, q2_47520, Value(6.0), made(SHAPE(181), {Value((-1.0)), TX(614)})}; call(G.one2_523, undefined, t101129, uint32_t(4)); });
(void)({ const Value t101130 = K_47519; ({ const Value t101131[] = {Value((num(get(q2_47520, NM(64), SITE(65843))) - 2.4)), get(q2_47520, NM(88), SITE(65844)), ({ const Value t101132[] = {K_47519, add(get(q2_47520, NM(92), SITE(65845)), Value(2.0)), made(SHAPE(547), {TX(949)})}; call(G.kids_284, undefined, t101132, uint32_t(3)); })}; invoke(t101130, NM(107), SITE(65846), t101131, uint32_t(3)); }); });
}
}
return undefined;
}
// dockAt 17540
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value i_47733 = c[0]; Value n3_47734 = c[1]; 
return ({ Value t101636 = get(i_47733, NM(64), SITE(66129)); add(t101636, Value(({ double t101635 = (num(n3_47734) - ((num(get(G.STOP_553, NM(854), SITE(66130))) - 1.0) / 2.0)); (t101635 * num(get(G.STOP_553, NM(275), SITE(66131)))); }))); });
}
// hashOf 17952
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47768 = c[0]; Value b_47769 = c[1]; 
return ({ const Value t101679[] = {Value(double(i32(num(a2_47768)) | i32(0.0))), Value(47.0), b_47769}; call(G.hash_29, undefined, t101679, uint32_t(3)); });
}
// PANES 17981
Value w7080(const Call& c) { (void)c;     Value a2_47782 = c[0]; Value b_47783 = c[1]; Value n3_47784 = c[2]; 
return ({ const Value t101720 = ({ const Value t101718 = global(NM(136), SITE(66164)); ({ const Value t101719[] = {made(SHAPE(10), {add(n3_47784, Value(1.0))}), Value(function(w7081, "", 2, {a2_47782, b_47783, n3_47784}, 2))}; invoke(t101718, NM(80), SITE(66165), t101719, uint32_t(2)); }); }); ({ const Value t101721[] = {TX(26)}; invoke(t101720, NM(42), SITE(66166), t101721, uint32_t(1)); }); });
}
// rnd 19097
Value w7139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102221 = get(self, NM(809), SITE(66657)); invoke(t102221, NM(1250), SITE(66658), nullptr, uint32_t(0)); });
}
// put5 19259
Value f7154(Value k_48071, Value x_48072, Value prep_48073, Value T4_48047, double dir_48059, Value moto2_48055, Value st4_48046, Value L2_48064, Value V3_48058) { 
Value o_48074 = ({ const Value t102529 = T4_48047; ({ const Value t102530[] = {x_48072, Value(dir_48059), ({ const Value t102531 = get(T4_48047, NM(30), SITE(66959)); ({ const Value t102532[] = {x_48072, Value(0.0)}; invoke(t102531, NM(6), SITE(66960), t102532, uint32_t(2)); }); }), Value((truthy(moto2_48055) ? 1.0 : 0.0)), get(st4_48046, NM(1377), SITE(66961)), listed({k_48071, Value(1.0), Value(1.0)}), Value(function(w7155, "", 1, {prep_48073, L2_48064, V3_48058, moto2_48055}, 2))}; invoke(t102529, NM(437), SITE(66962), t102530, uint32_t(7)); }); });
if (truthy(o_48074)) {
(void)({ const Value t102533 = L2_48064; ({ const Value t102534[] = {o_48074}; invoke(t102533, NM(5), SITE(66963), t102534, uint32_t(1)); }); });
}
return o_48074;
}
// function 19634
Value w7201(const Call& c) { (void)c;     Value i_48285 = c[0]; 
return Value(((equal(get(i_48285, NM(9), SITE(67582)), TX(17)) || equal(get(i_48285, NM(9), SITE(67583)), TX(18))) || equal(get(i_48285, NM(9), SITE(67584)), TX(166))));
}
// function 20223
Value w7251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_48560 = c[0]; 
return Value(({ Value t103739 = get(e_48560, NM(529), SITE(68271)); equal(t103739, get(self, NM(809), SITE(68272))); }));
}
// things3 21853
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value more7_49304 = c[0]; 
for (Keys t106146(more7_49304); t106146.next();) { Value k_49305 = t106146.now();
if (!truthy(element(G.LIFE_696, k_49305))) {
(void)({ Value t106150 = G.LIFE_696; ({ const Value t106149 = (G.DOM2_694 ? made(SHAPE(1277), {(truthy(get(element(more7_49304, k_49305), NM(76), SITE(71060))) ? ({ const Value t106147[] = {get(element(more7_49304, k_49305), NM(76), SITE(71059))}; call(G.P3_693, undefined, t106147, uint32_t(1)); }) : null), (truthy(get(element(more7_49304, k_49305), NM(168), SITE(71062))) ? ({ const Value t106148[] = {get(element(more7_49304, k_49305), NM(168), SITE(71061))}; call(G.P3_693, undefined, t106148, uint32_t(1)); }) : null)}) : element(more7_49304, k_49305)); put(t106150, k_49305, t106149); t106149; }); });
}
}
return undefined;
}
// M 23407
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49605 = c[0]; 
return (G.DOM3_738 ? ({ const Value t106633[] = {s2_49605}; construct(global(NM(348), SITE(71196)), t106633, uint32_t(1)); }) : s2_49605);
}
// door 29796
Value w7773(const Call& c) { (void)c;     Value S37_50591 = c[0]; 
return ({ const Value t109579 = get(get(S37_50591, NM(909), SITE(73567)), NM(839), SITE(73568)); !t109579.none() ? t109579 : get(S37_50591, NM(0), SITE(73569)); });
}
// function 32830
static Sleeper g7822(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_50732 = c.fn->held_()[0]; const Value c2_50733 = c.fn->held_()[1];  
while (!truthy(get(a2_50732, NM(908), SITE(74143)))) {
{
(void)({ const Value t110356 = ({ Value t110355 = get(a2_50732, NM(0), SITE(74144)); add(t110355, Value((num(get(a2_50732, NM(96), SITE(74145))) * 0.72))); }); set(c2_50733, NM(0), t110356, SITE(74146)); t110356; });
(void)({ const Value t110357 = get(a2_50732, NM(96), SITE(74147)); set(c2_50733, NM(96), t110357, SITE(74148)); t110357; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t110358 = true; set(c2_50733, NM(908), Value(t110358), SITE(74149)); t110358; });
co_return undefined;
}
Value w7822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32940
static Sleeper g7829(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50753 = c[0]; 
Value a2_50754 = ({ const Value t110536 = S37_50753; ({ const Value t110537[] = {TX(934), TX(35)}; invoke(t110536, NM(900), SITE(74279), t110537, uint32_t(2)); }); }); Value b_50755 = ({ const Value t110538 = S37_50753; ({ const Value t110539[] = {TX(711), TX(35)}; invoke(t110538, NM(900), SITE(74280), t110539, uint32_t(2)); }); });
(void)({ const Value t110540 = b_50755; const Value t110542 = get(t110540, NM(0), SITE(74281)); const double t110543 = (num(t110542) - 1.0); set(t110540, NM(0), Value(t110543), SITE(74282)); t110543; });
Value m3_50756 = ({ const Value t110544 = S37_50753; ({ const Value t110545[] = {({ const Value t110546 = S37_50753; ({ const Value t110547[] = {TX(876), TX(662), TX(661)}; invoke(t110546, NM(899), SITE(74283), t110547, uint32_t(3)); }); }), TX(35)}; invoke(t110544, NM(900), SITE(74284), t110545, uint32_t(2)); }); });
(void)({ const Value t110548 = m3_50756; const Value t110550 = get(t110548, NM(0), SITE(74285)); const double t110551 = (num(t110550) - 2.4); set(t110548, NM(0), Value(t110551), SITE(74286)); t110551; });
(void)({ const Value t110552 = S37_50753; ({ const Value t110553[] = {({ const Value t110554 = m3_50756; ({ const Value t110555[] = {Value((num(get(S37_50753, NM(0), SITE(74287))) - 2.0)), get(S37_50753, NM(88), SITE(74288))}; invoke(t110554, NM(898), SITE(74289), t110555, uint32_t(2)); }); })}; invoke(t110552, NM(291), SITE(74290), t110553, uint32_t(1)); }); });
{ double i_50757 = 0.0;
for (; (i_50757 < 6.0); (i_50757 = (i_50757 + 1.0))) {
{
Value x_50758 = ({ Value t110559 = get(S37_50753, NM(0), SITE(74291)); add(t110559, ({ const Value t110557 = S37_50753; ({ const Value t110558[] = {Value((-3.0)), Value(3.0)}; invoke(t110557, NM(97), SITE(74292), t110558, uint32_t(2)); }); })); });
if (truthy(({ const Value t110560 = S37_50753; ({ const Value t110561[] = {Value(0.35)}; invoke(t110560, NM(584), SITE(74293), t110561, uint32_t(1)); }); }))) {
(void)({ const Value t110562 = S37_50753; ({ const Value t110563[] = {TX(948), Value((-18.0)), a2_50754}; invoke(t110562, NM(882), SITE(74294), t110563, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t110564 = S37_50753; ({ const Value t110565[] = {({ const Value t110566 = a2_50754; ({ const Value t110567[] = {x_50758, get(S37_50753, NM(88), SITE(74295)), made(SHAPE(185), {Value(true)})}; invoke(t110566, NM(898), SITE(74296), t110567, uint32_t(3)); }); }), ({ const Value t110568 = b_50755; ({ const Value t110569[] = {add(x_50758, Value((truthy(double(i32(i_50757) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_50753, NM(88), SITE(74297)), made(SHAPE(185), {Value(true)})}; invoke(t110568, NM(898), SITE(74298), t110569, uint32_t(3)); }); })}; invoke(t110564, NM(240), SITE(74299), t110565, uint32_t(2)); }); })});
if (truthy(({ const Value t110570 = S37_50753; ({ const Value t110571[] = {Value(0.12)}; invoke(t110570, NM(584), SITE(74300), t110571, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110572 = a2_50754; ({ const Value t110573[] = {TX(995), Value(1.6)}; invoke(t110572, NM(902), SITE(74301), t110573, uint32_t(2)); }); })});
(void)({ const Value t110574 = S37_50753; ({ const Value t110575[] = {TX(1212), Value((-18.0)), a2_50754}; invoke(t110574, NM(882), SITE(74302), t110575, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110576 = S37_50753; ({ const Value t110577[] = {({ const Value t110578 = m3_50756; ({ const Value t110579[] = {Value((num(get(a2_50754, NM(0), SITE(74303))) - 0.5)), get(S37_50753, NM(88), SITE(74304)), made(SHAPE(185), {Value(true)})}; invoke(t110578, NM(898), SITE(74305), t110579, uint32_t(3)); }); }), ({ const Value t110580 = a2_50754; ({ const Value t110581[] = {TX(1107), Value(2.0)}; invoke(t110580, NM(902), SITE(74306), t110581, uint32_t(2)); }); })}; invoke(t110576, NM(240), SITE(74307), t110577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110582 = S37_50753; ({ const Value t110583[] = {({ const Value t110584 = m3_50756; ({ const Value t110585[] = {TX(1106), Value(4.0)}; invoke(t110584, NM(902), SITE(74308), t110585, uint32_t(2)); }); }), ({ const Value t110586 = a2_50754; ({ const Value t110587[] = {TX(1107), Value(3.5)}; invoke(t110586, NM(902), SITE(74309), t110587, uint32_t(2)); }); })}; invoke(t110582, NM(240), SITE(74310), t110583, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t110588 = m3_50756; ({ const Value t110589[] = {a2_50754}; invoke(t110588, NM(70), SITE(74311), t110589, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110590 = m3_50756; ({ const Value t110591[] = {TX(949), Value(2.0)}; invoke(t110590, NM(902), SITE(74312), t110591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110592 = S37_50753; ({ const Value t110593[] = {({ const Value t110594 = m3_50756; ({ const Value t110595[] = {Value(1.0)}; invoke(t110594, NM(904), SITE(74313), t110595, uint32_t(1)); }); }), ({ const Value t110596 = a2_50754; ({ const Value t110597[] = {Value(1.0)}; invoke(t110596, NM(904), SITE(74314), t110597, uint32_t(1)); }); }), ({ const Value t110598 = b_50755; ({ const Value t110599[] = {Value(1.0)}; invoke(t110598, NM(904), SITE(74315), t110599, uint32_t(1)); }); })}; invoke(t110592, NM(240), SITE(74316), t110593, uint32_t(3)); }); })});
co_return undefined;
}
Value w7829(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7829(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33032
static Sleeper g7837(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50774 = c[0]; 
Value a2_50775 = ({ const Value t110747 = S37_50774; ({ const Value t110748[] = {TX(674), TX(677)}; invoke(t110747, NM(900), SITE(74419), t110748, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110749 = a2_50775; ({ const Value t110750[] = {get(S37_50774, NM(0), SITE(74420)), get(S37_50774, NM(88), SITE(74421))}; invoke(t110749, NM(898), SITE(74422), t110750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110751 = a2_50775; ({ const Value t110752[] = {TX(910), ({ const Value t110753 = S37_50774; ({ const Value t110754[] = {Value(4.0), Value(7.0)}; invoke(t110753, NM(97), SITE(74423), t110754, uint32_t(2)); }); }), made(SHAPE(98), {TX(1033)})}; invoke(t110751, NM(902), SITE(74424), t110752, uint32_t(3)); }); })});
if (truthy(({ const Value t110755 = S37_50774; ({ const Value t110756[] = {Value(0.12)}; invoke(t110755, NM(584), SITE(74425), t110756, uint32_t(1)); }); }))) {
{
(void)({ const Value t110757 = S37_50774; ({ const Value t110758[] = {TX(781), Value((-18.0)), a2_50775}; invoke(t110757, NM(882), SITE(74426), t110758, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110759 = a2_50775; ({ const Value t110760[] = {TX(781), Value(4.0)}; invoke(t110759, NM(902), SITE(74427), t110760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110761 = a2_50775; ({ const Value t110762[] = {TX(963), Value(5.0)}; invoke(t110761, NM(902), SITE(74428), t110762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110763 = a2_50775; ({ const Value t110764[] = {TX(725), Value(5.0), made(SHAPE(98), {TX(49)})}; invoke(t110763, NM(902), SITE(74429), t110764, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t110765 = a2_50775; ({ const Value t110766[] = {TX(782), Value(2.6)}; invoke(t110765, NM(902), SITE(74430), t110766, uint32_t(2)); }); })});
(void)({ const Value t110767 = S37_50774; ({ const Value t110768[] = {TX(684), get(a2_50775, NM(0), SITE(74431)), get(a2_50775, NM(88), SITE(74432)), Value(1.0)}; invoke(t110767, NM(913), SITE(74433), t110768, uint32_t(4)); }); });
if (truthy(({ const Value t110769 = S37_50774; ({ const Value t110770[] = {Value(0.3)}; invoke(t110769, NM(584), SITE(74434), t110770, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110771 = a2_50775; ({ const Value t110772[] = {Value(9.0)}; invoke(t110771, NM(337), SITE(74435), t110772, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t110773 = a2_50775; ({ const Value t110774[] = {get(S37_50774, NM(0), SITE(74436)), get(S37_50774, NM(88), SITE(74437))}; invoke(t110773, NM(898), SITE(74438), t110774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110775 = a2_50775; ({ const Value t110776[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(1033)})}; invoke(t110775, NM(902), SITE(74439), t110776, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110777 = a2_50775; ({ const Value t110778[] = {TX(916), Value(2.0)}; invoke(t110777, NM(902), SITE(74440), t110778, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t110779 = a2_50775; invoke(t110779, NM(904), SITE(74441), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7837(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7837(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33314
static Sleeper g7869(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50860 = c[0]; 
Value a2_50861 = ({ const Value t111329 = S37_50860; ({ const Value t111330[] = {TX(674)}; invoke(t111329, NM(900), SITE(74824), t111330, uint32_t(1)); }); }); Value b_50862 = ({ const Value t111331 = S37_50860; ({ const Value t111332[] = {TX(674)}; invoke(t111331, NM(900), SITE(74825), t111332, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111333 = S37_50860; ({ const Value t111334[] = {({ const Value t111335 = a2_50861; ({ const Value t111336[] = {Value((num(get(S37_50860, NM(0), SITE(74826))) - 0.5)), get(S37_50860, NM(88), SITE(74827))}; invoke(t111335, NM(898), SITE(74828), t111336, uint32_t(2)); }); }), ({ const Value t111337 = b_50862; ({ const Value t111338[] = {add(get(S37_50860, NM(0), SITE(74829)), Value(0.5)), get(S37_50860, NM(88), SITE(74830))}; invoke(t111337, NM(898), SITE(74831), t111338, uint32_t(2)); }); })}; invoke(t111333, NM(240), SITE(74832), t111334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111339 = S37_50860; ({ const Value t111340[] = {({ const Value t111341 = a2_50861; ({ const Value t111342[] = {TX(780), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t111341, NM(902), SITE(74833), t111342, uint32_t(3)); }); }), ({ const Value t111343 = b_50862; ({ const Value t111344[] = {TX(782), Value(2.0)}; invoke(t111343, NM(902), SITE(74834), t111344, uint32_t(2)); }); })}; invoke(t111339, NM(240), SITE(74835), t111340, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111345[] = {S37_50860, a2_50861, b_50862, ({ const Value t111346 = S37_50860; ({ const Value t111347[] = {Value(14.0), Value(30.0)}; invoke(t111346, NM(97), SITE(74836), t111347, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t111345, uint32_t(4)); })});
(void)(co_await Each{({ const Value t111348 = S37_50860; ({ const Value t111349[] = {({ const Value t111350 = a2_50861; ({ const Value t111351[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t111350, NM(904), SITE(74837), t111351, uint32_t(2)); }); }), ({ const Value t111352 = b_50862; ({ const Value t111353[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t111352, NM(904), SITE(74838), t111353, uint32_t(2)); }); })}; invoke(t111348, NM(240), SITE(74839), t111349, uint32_t(2)); }); })});
co_return undefined;
}
Value w7869(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7869(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// blink 35682
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value K_51962 = c[0]; Value a2_51963 = c[1]; Value x_51964 = c[2]; Value y_51965 = c[3]; Value m3_51966 = c[4]; 
if ((Jmod((num(get(K_51962, NM(105), SITE(76995))) * 2.4), 1.0) < 0.5)) {
{
Value P14_51967 = ({ const Value t114127[] = {K_51962, a2_51963, x_51964, y_51965, m3_51966}; call(G.pen2_1045, undefined, t114127, uint32_t(5)); });
for (Walk t114128(listed({Value((-num(({ const Value t114129 = get(a2_51963, NM(271), SITE(76996)); truthy(t114129) ? t114129 : Value(2.1); })))), ({ const Value t114130 = get(a2_51963, NM(271), SITE(76997)); truthy(t114130) ? t114130 : Value(2.1); })})); t114128.next();) { Value u_51968 = t114128.now();
(void)({ const Value t114131 = P14_51967; ({ const Value t114132[] = {u_51968, Value(0.7), Value(0.22), ({ const Value t114133 = K_51962; ({ const Value t114134[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t114133, NM(198), SITE(76998), t114134, uint32_t(2)); }); }), Value(false)}; invoke(t114131, NM(215), SITE(76999), t114132, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 36940
Value w8171(const Call& c) { (void)c;   const Value w_52213 = c.fn->held_()[0]; const double s2_52219 = num(c.fn->held_()[1]);  Value d_52222 = c[0]; 
Value q3_52223 = ({ const Value t114960 = w_52213; ({ const Value t114961[] = {add(Value(s2_52219), d_52222)}; invoke(t114960, NM(98), SITE(77620), t114961, uint32_t(1)); }); });
return Value(((equal(get(q3_52223, NM(97), SITE(77621)), Value(1.0)) && equal(get(q3_52223, NM(200), SITE(77622)), Value(1.0))) && less(get(q3_52223, NM(1289), SITE(77623)), Value(0.1), 0)));
}
// without 38770
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value t_52607 = c[0]; Value S37_52608 = c[1]; 
return (truthy(S37_52608) ? ({ const Value t115704 = ({ const Value t115703[] = {t_52607}; call(G.split_1131, undefined, t115703, uint32_t(1)); }); ({ const Value t115705[] = {Value(function(w8250, "", 2, {S37_52608}, 2))}; invoke(t115704, NM(4), SITE(78146), t115705, uint32_t(1)); }); }) : t_52607);
}
// drainer 43243
Value w8339(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1393;
}
// make 43464
Value w8422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_52908 = c[0]; 
Value out8_52909 = Value(array()); Value w_52910 = get(self, NM(30), SITE(78520)); Value K_52911 = get(self, NM(968), SITE(78521)); double S03_52912 = (num(j_52908) * G.CELL7_1181); Value N8_52913 = ({ const Value t116322 = self; ({ const Value t116323[] = {Value((S03_52912 + 1.0))}; invoke(t116322, NM(1344), SITE(78522), t116323, uint32_t(1)); }); }); bool stony_52914 = equal(get(self, NM(1), SITE(78523)), TX(43)); double busy3_52915 = ({ double t116329 = (0.35 + (1.3 * Jpow(num(({ const Value t116324 = self; ({ const Value t116325[] = {Value(50.0), ({ const Value t116326[] = {Value((num(j_52908) / 5.0))}; call(G.floor4_1185, undefined, t116326, uint32_t(1)); })}; invoke(t116324, NM(167), SITE(78524), t116325, uint32_t(2)); }); })), 1.4))); (t116329 + (0.3 * num(({ const Value t116327 = self; ({ const Value t116328[] = {Value(51.0), j_52908}; invoke(t116327, NM(167), SITE(78525), t116328, uint32_t(2)); }); })))); }); Value region2_52916 = ({ const Value t116330 = w_52910; ({ const Value t116331[] = {Value((S03_52912 + 25.0))}; invoke(t116330, NM(385), SITE(78526), t116331, uint32_t(1)); }); }); Value town2_52917 = ({ const Value t116332 = get(region2_52916, NM(79), SITE(78527)); !truthy(t116332) ? t116332 : Value(!truthy(get(region2_52916, NM(1271), SITE(78528)))); });
Value area5_52918 = Value(function(w8423, "area5", 2, {out8_52909}, 2)); Value line8_52919 = Value(function(w8424, "line8", 3, {out8_52909}, 2));
Value free4_52920 = Value(function(w8425, "free4", 2, {self}, 2)); Value near13_52921 = Value(function(w8426, "near13", 1, {w_52910}, 2)); Value far6_52922 = Value(function(w8427, "far6", 1, {w_52910}, 2));
Value throwN_52924 = Value(function(w8430, "throwN", 3, {Value(busy3_52915), j_52908, self}, 2));
Value someLane_52926 = Value(function(w8433, "someLane", 2, {w_52910}, 2));
{ double X_52974 = S03_52912;
for (; ({ double t116335 = X_52974; (t116335 < (S03_52912 + G.CELL7_1181)); }); (void)(X_52974 = ({ double t116333 = X_52974; (t116333 + G.STEP5_1182); }))) {
{
Value p_52975 = ({ const Value t116336 = self; ({ const Value t116337[] = {Value((X_52974 - 1.0))}; invoke(t116336, NM(70), SITE(78529), t116337, uint32_t(1)); }); }); Value q2_52976 = ({ const Value t116338 = self; ({ const Value t116339[] = {Value((X_52974 + 1.0))}; invoke(t116338, NM(70), SITE(78530), t116339, uint32_t(1)); }); });
if (((((({ Value t116340 = get(p_52975, NM(179), SITE(78531)); !equal(t116340, get(q2_52976, NM(179), SITE(78532))); }) && !equal(get(p_52975, NM(9), SITE(78533)), TX(5))) && !equal(get(q2_52976, NM(9), SITE(78534)), TX(5))) && !equal(get(p_52975, NM(9), SITE(78535)), TX(187))) && !equal(get(q2_52976, NM(9), SITE(78536)), TX(187)))) {
{
Value Q_52977 = ({ const Value t116341 = w_52910; ({ const Value t116342[] = {Value(X_52974)}; invoke(t116341, NM(98), SITE(78537), t116342, uint32_t(1)); }); }); bool div_52978 = less(get(Q_52977, NM(485), SITE(78538)), Value(0.5), 1);
(void)({ Value t116344 = listed({listed({Value(X_52974), Value(f8426(Value(X_52974), w_52910))}), listed({Value(X_52974), Value((div_52978 ? (({ double t116343 = G.LANE_32; (t116343 * (num(get(Q_52977, NM(97), SITE(78539))) - 0.5)); }) + 0.2) : f8427(Value(X_52974), w_52910)))})}); f8424(t116344, Value(0.055), Value(0.5), made(SHAPE(1422), {Value(1.0), Value(1.0)}), out8_52909); });
}
}
if (less(get(({ const Value t116345 = w_52910; ({ const Value t116346[] = {Value(X_52974)}; invoke(t116345, NM(98), SITE(78540), t116346, uint32_t(1)); }); }), NM(485), SITE(78541)), Value(0.5), 1)) {
{
Value c2_52979 = ({ const Value t116347 = self; ({ const Value t116348[] = {Value((X_52974 - 1.0)), Value((-1.0))}; invoke(t116347, NM(70), SITE(78542), t116348, uint32_t(2)); }); }); Value d_52980 = ({ const Value t116349 = self; ({ const Value t116350[] = {Value((X_52974 + 1.0)), Value((-1.0))}; invoke(t116349, NM(70), SITE(78543), t116350, uint32_t(2)); }); });
if (((({ Value t116351 = get(c2_52979, NM(179), SITE(78544)); !equal(t116351, get(d_52980, NM(179), SITE(78545))); }) && !equal(get(c2_52979, NM(9), SITE(78546)), TX(5))) && !equal(get(d_52980, NM(9), SITE(78547)), TX(5)))) {
(void)({ Value t116356 = listed({listed({Value(X_52974), Value((({ Value t116355 = ({ const Value t116352[] = {({ const Value t116353 = w_52910; ({ const Value t116354[] = {Value(X_52974)}; invoke(t116353, NM(98), SITE(78548), t116354, uint32_t(1)); }); })}; call(G.base_39, undefined, t116352, uint32_t(1)); }); (num(t116355) - G.OURS_33); }) - 2.2))}), listed({Value(X_52974), Value(f8427(Value(X_52974), w_52910))})}); f8424(t116356, Value(0.055), Value(0.5), made(SHAPE(1423), {Value(1.0)}), out8_52909); });
}
}
}
}
} }
for (Walk t116357(get(N8_52913, NM(2684), SITE(78549))); t116357.next();) { Value b_52981 = t116357.now();
for (Walk t116358(listed({listed({Value(({ double t116363 = ({ Value t116362 = ({ const Value t116360[] = {Value(({ double t116361 = (num(get(b_52981, NM(64), SITE(78550))) - 5.0); (t116361 / G.STEP5_1182); }))}; call(G.floor4_1185, undefined, t116360, uint32_t(1)); }); (num(t116362) * G.STEP5_1182); }); (t116363 + G.STEP5_1182); })), Value(1.0)}), listed({Value(({ double t116365 = std::ceil(({ double t116364 = (num(get(b_52981, NM(65), SITE(78551))) - 5.0); (t116364 / G.STEP5_1182); })); (t116365 * G.STEP5_1182); })), Value((-1.0))})})); t116358.next();) { const Value t116359 = listOf(t116358.now()); Value X_52982 = element(t116359, 0.0); Value d_52983 = element(t116359, 1.0);
if ((less(X_52982, Value(S03_52912), 3) && less(X_52982, Value((S03_52912 + G.CELL7_1181)), 0))) {
{
(void)({ Value t116366 = listed({listed({X_52982, Value(f8426(X_52982, w_52910))}), listed({X_52982, Value(f8427(X_52982, w_52910))})}); f8424(t116366, Value(0.16), Value(0.42), made(SHAPE(1422), {Value(1.0), Value(1.0)}), out8_52909); });
(void)({ Value t116367 = listed({listed({add(X_52982, Value((0.22 * num(d_52983)))), Value(f8426(X_52982, w_52910))}), listed({add(X_52982, Value((0.22 * num(d_52983)))), Value(f8427(X_52982, w_52910))})}); f8424(t116367, Value(0.05), Value(1.35), made(SHAPE(1423), {Value(1.0)}), out8_52909); });
}
}
}
}
for (Walk t116368(({ const Value t116370[] = {w_52910, Value(S03_52912), Value((S03_52912 + G.CELL7_1181))}; call(G.holesOf_1201, undefined, t116370, uint32_t(3)); })); t116368.next();) { const Value t116369 = listOf(t116368.now()); Value X_52984 = element(t116369, 0.0); Value z_52985 = element(t116369, 1.0); Value r_52986 = element(t116369, 2.0);
{
Value id_52987 = ({ const Value t116371[] = {Value((num(X_52984) * 3.0))}; call(G.round5_1186, undefined, t116371, uint32_t(1)); });
(void)({ Value t116374 = ({ const Value t116372 = self; ({ const Value t116373[] = {X_52984, Value((num(z_52985) - G.OURS_33)), Value((num(r_52986) * 1.2)), Value(1.1), id_52987}; invoke(t116372, NM(1743), SITE(78552), t116373, uint32_t(5)); }); }); Value t116375 = listed({Value(1.1), Value(0.9), Value(0.74)}); f8423(t116374, t116375, made(SHAPE(1424), {Value(1.0), Value(1.0)}), out8_52909); });
(void)({ Value t116378 = ({ const Value t116376 = self; ({ const Value t116377[] = {X_52984, Value((num(z_52985) - G.OURS_33)), r_52986, Value(1.1), id_52987}; invoke(t116376, NM(1743), SITE(78553), t116377, uint32_t(5)); }); }); Value t116379 = listed({Value(0.58), Value(0.54), Value(0.5)}); f8423(t116378, t116379, made(SHAPE(1424), {Value(1.0), Value(1.0)}), out8_52909); });
}
}
Value k0_52927 = ({ const Value t116380 = self; ({ const Value t116381[] = {Value((S03_52912 + 25.0))}; invoke(t116380, NM(70), SITE(78554), t116381, uint32_t(1)); }); });
if (equal(get(k0_52927, NM(9), SITE(78555)), TX(187))) {
return out8_52909;
}
if (equal(get(k0_52927, NM(9), SITE(78556)), TX(5))) {
{
(void)({ const Value t116382 = self; ({ const Value t116383[] = {j_52908, Value(S03_52912), k0_52927, throwN_52924, area5_52918, line8_52919, near13_52921, far6_52922}; invoke(t116382, NM(1255), SITE(78557), t116383, uint32_t(8)); }); });
return out8_52909;
}
}
bool slabs2_52928 = (equal(get(k0_52927, NM(9), SITE(78558)), TX(9)) || equal(get(k0_52927, NM(9), SITE(78559)), TX(1733))); Value rate_52929 = get(k0_52927, NM(1569), SITE(78560)); bool fresh4_52930 = equal(get(k0_52927, NM(9), SITE(78561)), TX(4567)); bool plain11_52931 = (!equal(get(k0_52927, NM(9), SITE(78562)), TX(2098)) && !equal(get(k0_52927, NM(9), SITE(78563)), TX(1583))); Value D9_52932 = get(K_52911, NM(189), SITE(78564)); Value tar5_52933 = (slabs2_52928 ? Value(0.66) : D9_52932);
Value on13_52935 = Value(function(w8435, "on13", 2, {free4_52920, N8_52913}, 2));
if (stony_52914) {
return ({ ({ const Value t116384 = self; ({ const Value t116385[] = {j_52908, Value(S03_52912), k0_52927, throwN_52924, area5_52918, line8_52919, near13_52921, far6_52922, on13_52935}; invoke(t116384, NM(299), SITE(78565), t116385, uint32_t(9)); }); }); (out8_52909); });
}
if (slabs2_52928) {
{
(void)({ const Value t116386[] = {Value((2.2 * num(rate_52929))), Value(0.0), Value(function(w8436, "", 1, {Value(S03_52912), someLane_52926, on13_52935, k0_52927, area5_52918, w_52910, free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116386, uint32_t(3)); });
(void)({ const Value t116387[] = {Value((1.6 * num(rate_52929))), Value(1.0), Value(function(w8437, "", 1, {Value(S03_52912), someLane_52926, on13_52935, area5_52918, w_52910, free4_52920, N8_52913, out8_52909}, 2))}; call(throwN_52924, undefined, t116387, uint32_t(3)); });
}
} else {
{
(void)({ const Value t116388[] = {Value(({ double t116389 = (num(get(K_52911, NM(77), SITE(78566))) * num(rate_52929)); (t116389 * (truthy(town2_52917) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w8438, "", 1, {Value(S03_52912), someLane_52926, on13_52935, area5_52918, w_52910, free4_52920, N8_52913, Value(fresh4_52930), D9_52932, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116388, uint32_t(3)); });
(void)({ const Value t116390[] = {Value((plain11_52931 ? ({ double t116393 = ({ Value t116392 = get(K_52911, NM(2686), SITE(78567)); (num(t116392) * num(({ const Value t116391[] = {rate_52929, Value(0.2)}; call(G.max9_1188, undefined, t116391, uint32_t(2)); }))); }); (t116393 * (truthy(town2_52917) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w8439, "", 1, {Value(S03_52912), on13_52935, w_52910, near13_52921, far6_52922, area5_52918, free4_52920, N8_52913, Value(fresh4_52930), D9_52932, out8_52909}, 2))}; call(throwN_52924, undefined, t116390, uint32_t(3)); });
(void)({ const Value t116394[] = {Value((plain11_52931 ? ({ double t116397 = ({ Value t116396 = get(K_52911, NM(133), SITE(78568)); (num(t116396) * num(({ const Value t116395[] = {rate_52929, Value(0.3)}; call(G.max9_1188, undefined, t116395, uint32_t(2)); }))); }); (t116397 * (truthy(town2_52917) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w8440, "", 1, {Value(S03_52912), someLane_52926, on13_52935, area5_52918, w_52910, Value(fresh4_52930), D9_52932, free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116394, uint32_t(3)); });
(void)({ const Value t116398[] = {Value((plain11_52931 ? (num(get(K_52911, NM(2687), SITE(78569))) * num(rate_52929)) : 0.0)), Value(3.0), Value(function(w8441, "", 1, {Value(S03_52912), someLane_52926, on13_52935, area5_52918, j_52908, D9_52932, w_52910, free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116398, uint32_t(3)); });
(void)({ const Value t116399[] = {Value((plain11_52931 ? ({ Value t116401 = ({ const Value t116400 = get(K_52911, NM(1064), SITE(78570)); truthy(t116400) ? t116400 : Value(0.0); }); (num(t116401) * num((less(rate_52929, Value(0.7), 1) ? rate_52929 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w8442, "", 1, {Value(S03_52912), far6_52922, near13_52921, j_52908, on13_52935, area5_52918, w_52910, free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116399, uint32_t(3)); });
double wide4_53002 = (equal(get(self, NM(1), SITE(78571)), TX(11)) ? 0.085 : 0.065);
(void)({ const Value t116402[] = {Value((plain11_52931 ? (num(get(K_52911, NM(1756), SITE(78572))) * num(rate_52929)) : 0.0)), Value(5.0), Value(function(w8443, "", 1, {Value(S03_52912), on13_52935, w_52910, far6_52922, near13_52921, j_52908, line8_52919, Value(wide4_53002), free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116402, uint32_t(3)); });
(void)({ const Value t116403[] = {Value((plain11_52931 ? (num(get(K_52911, NM(345), SITE(78573))) * num(rate_52929)) : 0.0)), Value(6.0), Value(function(w8444, "", 1, {Value(S03_52912), someLane_52926, on13_52935, j_52908, line8_52919, Value(wide4_53002), w_52910, free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116403, uint32_t(3)); });
Value soil_53003 = ({ const Value t116405 = ({ const Value t116404[] = {get(w_52910, NM(63), SITE(78574)), region2_52916}; call(G.soilOf_59, undefined, t116404, uint32_t(2)); }); ({ const Value t116406[] = {Value(function(w8445, "", 2, {k0_52927}, 2))}; invoke(t116405, NM(41), SITE(78575), t116406, uint32_t(1)); }); }); bool rail2_53004 = less(get(({ const Value t116407 = w_52910; ({ const Value t116408[] = {Value((S03_52912 + 25.0))}; invoke(t116407, NM(98), SITE(78576), t116408, uint32_t(1)); }); }), NM(485), SITE(78577)), Value(0.3), 1);
(void)({ const Value t116409[] = {Value((((plain11_52931 && !truthy(town2_52917)) && !rail2_53004) ? (num(({ const Value t116410 = get(K_52911, NM(172), SITE(78578)); truthy(t116410) ? t116410 : Value(0.0); })) * num(rate_52929)) : 0.0)), Value(7.0), Value(function(w8446, "", 1, {Value(S03_52912), on13_52935, near13_52921, far6_52922, j_52908, area5_52918, soil_53003, free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116409, uint32_t(3)); });
}
}
{
bool rail2_53069 = less(get(({ const Value t116411 = w_52910; ({ const Value t116412[] = {Value((S03_52912 + 25.0))}; invoke(t116411, NM(98), SITE(78579), t116412, uint32_t(1)); }); }), NM(485), SITE(78580)), Value(0.3), 1); Value own8_53070 = ({ const Value t116413[] = {get(w_52910, NM(63), SITE(78581)), region2_52916}; call(G.soilOf_59, undefined, t116413, uint32_t(2)); }); Value dusty2_53071 = ({ const Value t116414 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t116415[] = {Value(function(w8448, "", 2, {own8_53070, k0_52927}, 2))}; invoke(t116414, NM(41), SITE(78582), t116415, uint32_t(1)); }); });
if (truthy(({ const Value t116417 = ({ const Value t116416 = get(K_52911, NM(175), SITE(78583)); !truthy(t116416) ? t116416 : Value(plain11_52931); }); !truthy(t116417) ? t116417 : Value(!truthy(town2_52917)); }))) {
(void)({ const Value t116418[] = {Value((({ Value t116419 = get(K_52911, NM(175), SITE(78584)); (num(t116419) * (0.4 + (num(rate_52929) * 0.5))); }) * (rail2_53069 ? 0.4 : 1.0))), Value(8.0), Value(function(w8449, "", 1, {Value(S03_52912), on13_52935, near13_52921, far6_52922, j_52908, area5_52918, dusty2_53071, free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116418, uint32_t(3)); });
}
}
(void)({ const Value t116420[] = {Value(({ double t116422 = (num(({ const Value t116421 = get(K_52911, NM(2090), SITE(78585)); truthy(t116421) ? t116421 : Value(0.0); })) * 0.7); (t116422 * (truthy(town2_52917) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w8451, "", 1, {Value(S03_52912), someLane_52926, on13_52935, area5_52918, j_52908, Value(slabs2_52928), w_52910, free4_52920, N8_52913, out8_52909, self}, 2))}; call(throwN_52924, undefined, t116420, uint32_t(3)); });
(void)({ const Value t116423 = self; ({ const Value t116424[] = {j_52908, Value(S03_52912), K_52911, throwN_52924, on13_52935, line8_52919, someLane_52926}; invoke(t116423, NM(2688), SITE(78586), t116424, uint32_t(7)); }); });
(void)({ const Value t116425 = self; ({ const Value t116426[] = {N8_52913, Value(S03_52912), line8_52919, area5_52918}; invoke(t116425, NM(787), SITE(78587), t116426, uint32_t(4)); }); });
return out8_52909;
}
// function 43611
Value w8450(const Call& c) { (void)c;   const Value area5_52918 = c.fn->held_()[0]; const Value dusty2_53071 = c.fn->held_()[1]; const Value out8_52909 = c.fn->held_()[2];  Value p_53078 = c[0]; 
return f8423(p_53078, dusty2_53071, made(SHAPE(190), {Value(2.0)}), out8_52909);
}
// function 43725
Value w8470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_53206 = c.fn->held_()[0]; const Value k_53207 = c.fn->held_()[1];   
Value out8_53208 = Value(array()); double S03_53209 = (num(j_53206) * G.CELL7_1181);
Value from3_53210 = null;
{ double s2_53211 = S03_53209;
for (; ({ double t116899 = s2_53211; (t116899 <= ((S03_53209 + G.CELL7_1181) + 0.01)); }); (void)(s2_53211 = (s2_53211 + 0.5))) {
{
bool gone2_53212 = (({ double t116900 = s2_53211; (t116900 < (S03_53209 + G.CELL7_1181)); }) && ({ Value t116905 = ({ const Value t116901[] = {Value(s2_53211), k_53207}; call(G.worn2_1199, undefined, t116901, uint32_t(2)); }); less(t116905, Value((1.0 - num(({ const Value t116902[] = {get(({ const Value t116903 = self; ({ const Value t116904[] = {Value(s2_53211)}; invoke(t116903, NM(70), SITE(78695), t116904, uint32_t(1)); }); }), NM(237), SITE(78696))}; call(G.lost_1200, undefined, t116902, uint32_t(1)); })))), 1); }));
if ((gone2_53212 && equal(from3_53210, null))) {
(void)(from3_53210 = Value(s2_53211));
}
if ((!gone2_53212 && !equal(from3_53210, null))) {
{
(void)({ const Value t116906 = out8_53208; ({ const Value t116907[] = {listed({from3_53210, Value(s2_53211)})}; invoke(t116906, NM(5), SITE(78697), t116907, uint32_t(1)); }); });
(void)(from3_53210 = null);
}
}
}
} }
return out8_53208;
}
// function 44304
Value w8522(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53661 = c.fn->held_()[0]; const Value s1_53662 = c.fn->held_()[1]; const Value ph_53655 = c.fn->held_()[2]; const double ca_53658 = num(c.fn->held_()[3]); const double sa_53659 = num(c.fn->held_()[4]); const Value k_53660 = c.fn->held_()[5];  Value U2_53663 = c[0]; Value Z6_53664 = c[1]; Value lod_53665 = c[2]; 
Value m3_53666 = ({ const Value t117499[] = {add(Value((num(U2_53663) * 0.1)), s0_53661), ({ Value t117500 = add(Value((num(Z6_53664) * 0.1)), s1_53662); add(t117500, Value((num(ph_53655) * 0.004))); })}; call(G.fb_1219, undefined, t117499, uint32_t(2)); }); double w_53667 = (0.06 * num(m3_53666)); double x_53668 = (({ double t117501 = (num(U2_53663) * ca_53658); (t117501 + (num(Z6_53664) * sa_53659)); }) + w_53667); double y_53669 = (({ double t117502 = ((-num(U2_53663)) * sa_53659); (t117502 + (num(Z6_53664) * ca_53658)); }) + w_53667); Value g_53670 = ({ const Value t117503[] = {add(Value(((x_53668 * num(k_53660)) * 0.16)), s0_53661), add(Value(((y_53669 * num(k_53660)) * 0.085)), s1_53662)}; call(G.wo_1220, undefined, t117503, uint32_t(2)); }); double wave_53671 = (0.5 + (0.5 * std::sin(({ double t117504 = ((y_53669 * num(k_53660)) * 1.55); (t117504 + (5.0 * num(m3_53666))); })))); double q2_53672 = ({ double t117505 = (((num(g_53670) * 0.8) + (0.2 * wave_53671)) - 0.5); (t117505 + (0.14 * num(m3_53666))); }); Value big3_53673 = ({ const Value t117506[] = {({ Value t117509 = ({ const Value t117507[] = {add(Value((num(U2_53663) * 0.16)), s1_53662), add(Value((num(Z6_53664) * 0.16)), s0_53661)}; call(G.fb_1219, undefined, t117507, uint32_t(2)); }); add(t117509, Value((0.25 * num(({ const Value t117508[] = {Value((num(U2_53663) * 0.6)), add(Value((num(Z6_53664) * 0.6)), s1_53662)}; call(G.fb_1219, undefined, t117508, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t117506, uint32_t(3)); });
(void)(G.A_1221 = Value((num(({ const Value t117510[] = {Value(0.36), ({ const Value t117511[] = {Value(q2_53672), Value((-0.04)), Value(0.34)}; call(G.ease_28, undefined, t117511, uint32_t(3)); }), lod_53665}; call(G.mix_26, undefined, t117510, uint32_t(3)); })) * num(big3_53673))));
(void)(G.H2_1222 = Value((0.012 * q2_53672)));
(void)(G.O_1223 = Value((0.16 * (1.0 - num(g_53670)))));
return undefined;
}
// tell 46038
Value w8602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_54177 = c[0]; Value t118946 = c[1]; if (t118946.undef()) t118946 = Value(object()); const Value t118947 = t118946; needObject(t118947); Value t118948 = get(t118947, NM(217), SITE(80014)); if (t118948.undef()) t118948 = Value(0.0); Value roof4_54178 = t118948; Value t118949 = get(t118947, NM(2735), SITE(80015)); if (t118949.undef()) t118949 = Value(false); Value easy2_54179 = t118949; Value volume_54180 = get(t118947, NM(2221), SITE(80016)); Value t118950 = get(t118947, NM(2061), SITE(80017)); if (t118950.undef()) t118950 = null; Value as_54181 = t118950; 
Value o_54182 = ({ const Value t118951 = as_54181; truthy(t118951) ? t118951 : get(self, NM(1252), SITE(80018)); });
if (!truthy(o_54182)) {
return undefined;
}
Value L2_54183 = listed({listed({Value(90.0), ({ const Value t118952 = get(o_54182, NM(2727), SITE(80019)); truthy(t118952) ? t118952 : Value(0.0); }), Value(0.01)}), listed({Value(91.0), ({ const Value t118953 = get(o_54182, NM(2707), SITE(80020)); truthy(t118953) ? t118953 : Value(0.0); }), Value(0.01)}), listed({Value(92.0), ({ const Value t118954 = (truthy(as_54181) ? get(as_54181, NM(1786), SITE(80021)) : get(self, NM(2730), SITE(80022))); truthy(t118954) ? t118954 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t118957 = ({ const Value t118955 = get(o_54182, NM(83), SITE(80023)); truthy(t118955) ? t118955 : Value(0.0); }); (num(t118957) * (1.0 - num(({ const Value t118956 = get(o_54182, NM(868), SITE(80024)); truthy(t118956) ? t118956 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t118958 = get(o_54182, NM(1236), SITE(80025)); truthy(t118958) ? t118958 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t118959 = get(o_54182, NM(175), SITE(80026)); truthy(t118959) ? t118959 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t118960 = get(o_54182, NM(91), SITE(80027)); truthy(t118960) ? t118960 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t118961[] = {Value(({ Value t118965 = ({ const Value t118962 = get(o_54182, NM(1237), SITE(80028)); truthy(t118962) ? t118962 : Value(0.0); }); (num(t118965) * num(({ const Value t118963[] = {Value((num(({ const Value t118964 = get(o_54182, NM(293), SITE(80029)); truthy(t118964) ? t118964 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp_25, undefined, t118963, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t118961, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_54182, NM(432), SITE(80030))) ? Value(1.0) : roof4_54178), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_54179) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_54181) ? Value(0.0) : ({ const Value t118966 = self; invoke(t118966, NM(2734), SITE(80031), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t118969 = ({ const Value t118967 = get(o_54182, NM(83), SITE(80032)); truthy(t118967) ? t118967 : Value(0.0); }); (num(t118969) * num(({ const Value t118968 = get(o_54182, NM(868), SITE(80033)); truthy(t118968) ? t118968 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(248), SITE(80035))) ? Value(0.0) : ({ const Value t118970 = get(o_54182, NM(293), SITE(80034)); truthy(t118970) ? t118970 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_54181) ? Value(0.0) : ({ const Value t118971 = get(self, NM(2204), SITE(80036)); truthy(t118971) ? t118971 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_54181) ? Value(0.0) : ({ const Value t118972 = get(self, NM(2733), SITE(80037)); truthy(t118972) ? t118972 : Value(0.0); })), Value(0.04)})});
if (truthy(as_54181)) {
(void)({ const Value t118973 = L2_54183; ({ const Value t118974[] = {listed({Value(102.0), ({ const Value t118975 = get(as_54181, NM(520), SITE(80038)); truthy(t118975) ? t118975 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t118976 = get(as_54181, NM(470), SITE(80039)); !t118976.none() ? t118976 : Value(20.0); }), Value(0.5)})}; invoke(t118973, NM(5), SITE(80040), t118974, uint32_t(2)); }); });
}
if (!equal(volume_54180, ({ 0.0; undefined; }))) {
(void)({ const Value t118977 = L2_54183; ({ const Value t118978[] = {listed({Value(98.0), volume_54180, Value(0.01)})}; invoke(t118977, NM(5), SITE(80041), t118978, uint32_t(1)); }); });
}
for (Walk t118979(L2_54183); t118979.next();) { const Value t118980 = listOf(t118979.now()); Value k_54184 = element(t118980, 0.0); Value v_54185 = element(t118980, 1.0); Value e_54186 = element(t118980, 2.0);
if (((({ Value t118981 = element(G.TOLD_1303, k_54184); equal(t118981, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD_1303, k_54184)) - num(v_54185)))), e_54186, 3)) || (equal(v_54185, Value(0.0)) && !equal(element(G.TOLD_1303, k_54184), Value(0.0))))) {
{
(void)({ const Value t118982 = v_54185; put(G.TOLD_1303, k_54184, t118982); t118982; });
(void)({ const Value t118983[] = {k_54184, Value(num(({ const Value t118984 = v_54185; ({ const Value t118985[] = {Value(3.0)}; invoke(t118984, NM(157), SITE(80042), t118985, uint32_t(1)); }); })))}; call(send2_54177, undefined, t118983, uint32_t(2)); });
}
}
}
return undefined;
}
// frac2 47113
Value w8695(const Call& c) { (void)c;     Value x_54649 = c[0]; 
return Value((num(x_54649) - std::floor(num(x_54649))));
}
// heavyOf 47160
Value w8697(const Call& c) { Globals& G = *now_; (void)c;     Value o_54653 = c[0]; 
return (({ Value t120511 = get(o_54653, NM(429), SITE(81235)); equal(t120511, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t120503[] = {Value(({ double t120510 = ({ double t120509 = ({ double t120508 = ({ double t120506 = (1.05 * num(({ const Value t120504[] = {Value(({ Value t120505 = get(o_54653, NM(83), SITE(81228)); (num(t120505) * (1.0 - num(get(o_54653, NM(868), SITE(81229))))); })), Value(0.2), Value(1.0)}; call(G.ease_28, undefined, t120504, uint32_t(3)); }))); (t120506 + (0.3 * num(get(o_54653, NM(429), SITE(81230))))); }); (t120508 + ({ double t120507 = (0.42 * num(get(o_54653, NM(1145), SITE(81231)))); (t120507 * (1.0 - num(get(o_54653, NM(1328), SITE(81232))))); })); }); (t120509 + (0.5 * num(get(o_54653, NM(1236), SITE(81233))))); }); (t120510 + (0.4 * num(get(o_54653, NM(1328), SITE(81234))))); }))}; call(G.clamp_25, undefined, t120503, uint32_t(1)); }));
}
// wrap2 47778
double f8748(double v_55201, double from4_55202, double n3_55203) { 
return (from4_55202 + Jmod((Jmod((v_55201 - from4_55202), n3_55203) + n3_55203), n3_55203));
}
// field 48046
Value w8762(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// g 48160
Value w8778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55578 = c[0]; Value b_55579 = c[1]; Value c2_55580 = c[2]; Value d_55581 = c[3]; Value s2_55582 = restArgs(c, 4); 
Value q2_55583 = ({ const Value t122085 = get(self, NM(0), SITE(82583)); ({ const Value t122086[] = {a2_55578, b_55579, c2_55580, d_55581}; invoke(t122085, NM(233), SITE(82584), t122086, uint32_t(4)); }); });
(void)({ const Value t122087 = s2_55582; ({ const Value t122088[] = {Value(function(w8779, "", 1, {q2_55583}, 2))}; invoke(t122087, NM(12), SITE(82585), t122088, uint32_t(1)); }); });
return q2_55583;
}
// function 48273
Value w8794(const Call& c) { (void)c;   const Value s2_55644 = c.fn->held_()[0];  Value p2_55653 = c[0]; 
(void)({ const Value t122231 = p2_55653; ({ const Value t122232[] = {TX(6504), ({ const Value t122233 = get(s2_55644, NM(515), SITE(82682)); truthy(t122233) ? t122233 : TX(6379); })}; invoke(t122231, NM(766), SITE(82683), t122232, uint32_t(2)); }); });
(void)({ const Value t122234 = p2_55653; ({ const Value t122235[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1631), Value(0.01)}; invoke(t122234, NM(168), SITE(82684), t122235, uint32_t(3)); }); });
return undefined;
}
// turbo 48428
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value p_55678 = c[0]; Value t122313 = c[1]; if (t122313.undef()) t122313 = Value(object()); Value s2_55679 = t122313; 
Value C4_55680 = (truthy(get(s2_55679, NM(1254), SITE(82719))) ? TX(1613) : TX(6516)); Value H6_55681 = (truthy(get(s2_55679, NM(1254), SITE(82720))) ? TX(6517) : G.RUST_1337);
(void)({ const Value t122314 = p_55678; ({ const Value t122315[] = {TX(6518), H6_55681}; invoke(t122314, NM(766), SITE(82721), t122315, uint32_t(2)); }); });
(void)({ const Value t122316 = p_55678; ({ const Value t122317[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(6519)}; invoke(t122316, NM(94), SITE(82722), t122317, uint32_t(4)); }); });
(void)({ const Value t122318 = p_55678; ({ const Value t122319[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1618)}; invoke(t122318, NM(108), SITE(82723), t122319, uint32_t(5)); }); });
(void)({ const Value t122320 = p_55678; ({ const Value t122321[] = {Value(0.085), Value(0.1), Value(0.085), C4_55680}; invoke(t122320, NM(94), SITE(82724), t122321, uint32_t(4)); }); });
(void)({ const Value t122322 = p_55678; ({ const Value t122323[] = {Value(0.085), Value(0.1), Value(0.045), TX(1611)}; invoke(t122322, NM(94), SITE(82725), t122323, uint32_t(4)); }); });
(void)({ const Value t122324 = p_55678; ({ const Value t122325[] = {Value(0.085), Value(0.1), Value(function(w8803, "", 1, {}, 2)), ({ const Value t122326 = get(s2_55679, NM(510), SITE(82726)); truthy(t122326) ? t122326 : Value(0.0); })}; invoke(t122324, NM(410), SITE(82727), t122325, uint32_t(4)); }); });
(void)({ const Value t122327 = p_55678; ({ const Value t122328[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C4_55680}; invoke(t122327, NM(584), SITE(82728), t122328, uint32_t(2)); }); });
return undefined;
}
// function 48820
Value w8856(const Call& c) { (void)c;     Value p2_55866 = c[0]; 
(void)({ const Value t122973 = p2_55866; ({ const Value t122974[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2543)}; invoke(t122973, NM(108), SITE(83080), t122974, uint32_t(5)); }); });
return undefined;
}
// function 49066
Value w8893(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55947 = c.fn->held_()[0];  Value p3_55949 = c[0]; 
return ({ const Value t123143[] = {p3_55949, o_55947}; call(G.hung_1411, undefined, t123143, uint32_t(2)); });
}
// tarCol 49877
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value K_56212 = c[0]; Value q2_56213 = c[1]; 
return ({ const Value t123660[] = {K_56212, q2_56213, Value((0.1 + (0.06 * (1.0 - num(get(get(K_56212, NM(154), SITE(83559)), NM(300), SITE(83560)))))))}; call(G.mixc__1452, undefined, t123660, uint32_t(3)); });
}
// has 57382
Value w9226(const Call& c) { (void)c;     Value R3_57788 = c[0]; 
return get(R3_57788, NM(2799), SITE(85775));
}
// function 57803
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value e_57877 = c[0]; 
return ({ const Value t127494 = ({ const Value t127493[] = {e_57877}; call(G.open3_1680, undefined, t127493, uint32_t(1)); }); !truthy(t127494) ? t127494 : Value(less(get(get(e_57877, NM(102), SITE(85904)), NM(344), SITE(85905)), Value(1450.0), 1)); });
}
// bathing 57982
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value K_57985 = c[0]; Value q2_57986 = c[1]; Value T4_57987 = c[2]; 
if ((!less(get(get(K_57985, NM(102), SITE(86020)), NM(84), SITE(86021)), Value(20.0), 1) || !truthy(({ const Value t127689[] = {K_57985}; call(G.out4_1694, undefined, t127689, uint32_t(1)); })))) {
return undefined;
}
Value P14_57988 = f92(K_57985, T4_57987, undefined);
(void)({ const Value t127690 = P14_57988; ({ const Value t127691[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t127690, NM(212), SITE(86022), t127691, uint32_t(5)); }); });
{ double e_57989 = 0.0;
for (; (e_57989 < 4.0); (e_57989 = (e_57989 + 1.0))) {
{
(void)({ const Value t127693 = P14_57988; ({ const Value t127694[] = {Value(((-4.6) + (e_57989 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t127695 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t127695, e_57989); }), Value(false)}; invoke(t127693, NM(212), SITE(86023), t127694, uint32_t(6)); }); });
if (less(({ const Value t127696 = T4_57987; ({ const Value t127697[] = {Value(e_57989)}; invoke(t127696, NM(108), SITE(86024), t127697, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_57990 = (truthy(double(i32(e_57989) & i32(1.0))) ? 1.0 : (-1.0)); double a2_57991 = ((-3.6) + (e_57989 * 2.2)); Value col_57992 = ({ Value t127698 = listed({TX(6116), TX(6878), TX(6879), TX(6880)}); element(t127698, e_57989); });
(void)({ const Value t127699 = K_57985; ({ const Value t127700[] = {add(get(q2_57986, NM(64), SITE(86025)), Value(a2_57991)), get(q2_57986, NM(88), SITE(86026)), ({ Obj* t127701 = object(6); copyInto(t127701, ({ const Value t127702 = K_57985; ({ const Value t127703[] = {({ Value t127704 = get(q2_57986, NM(92), SITE(86027)); add(t127704, Value(e_57989)); })}; invoke(t127702, NM(330), SITE(86028), t127703, uint32_t(1)); }); })); t127701->put(NM(95), TX(856)); t127701->put(NM(112), (truthy(Jmod(e_57989, 3.0)) ? col_57992 : TX(297))); t127701->put(NM(113), TX(297)); t127701->put(NM(115), TX(297)); t127701->put(NM(96), Value(d_57990)); Value{t127701}; })}; invoke(t127699, NM(107), SITE(86029), t127700, uint32_t(3)); }); });
if ((Jmod(e_57989, 3.0) == 0.0)) {
(void)({ const Value t127705 = P14_57988; ({ const Value t127706[] = {Value(Jmin((a2_57991 - (d_57990 * 0.11)), (a2_57991 + (d_57990 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t127707 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t127707, e_57989); }), Value(false)}; invoke(t127705, NM(212), SITE(86030), t127706, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t127708[] = {P14_57988, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1698, undefined, t127708, uint32_t(5)); });
return undefined;
}
// iceposts 58136
Value w9300(const Call& c) { Globals& G = *now_; (void)c;     Value K_58070 = c[0]; Value q2_58071 = c[1]; Value T4_58072 = c[2]; 
Value P14_58073 = f92(K_58070, T4_58072, undefined);
(void)({ const Value t127895 = listed({listed({TX(6893), Value((-8.0))}), listed({TX(6894), Value(0.0)}), listed({TX(6895), Value(8.0)})}); ({ const Value t127896[] = {Value(function(w9301, "", 1, {P14_58073}, 2))}; invoke(t127895, NM(12), SITE(86143), t127896, uint32_t(1)); }); });
if (truthy(({ const Value t127897[] = {K_58070}; call(G.out4_1694, undefined, t127897, uint32_t(1)); }))) {
{
(void)({ const Value t127898[] = {K_58070, q2_58071, Value(2.0), made(SHAPE(181), {Value((-1.0)), TX(62)})}; call(G.one3_1697, undefined, t127898, uint32_t(4)); });
(void)({ const Value t127899[] = {K_58070, q2_58071, Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(614)}), Value(1.0)}; call(G.one3_1697, undefined, t127899, uint32_t(5)); });
}
}
return undefined;
}
// cold 58319
Value w9320(const Call& c) { (void)c;     Value e_58180 = c[0]; 
return Value(less(get(e_58180, NM(307), SITE(86314)), Value(0.5), 1));
}
// tradepost 62734
Value w9686(const Call& c) { Globals& G = *now_; (void)c;     Value K_59902 = c[0]; Value i_59903 = c[1]; Value T4_59904 = c[2]; 
Value P14_59905 = ({ const Value t132274[] = {K_59902, T4_59904}; call(G.kit3_1879, undefined, t132274, uint32_t(2)); }); Value Q_59906 = ({ const Value t132275[] = {K_59902, get(T4_59904, NM(90), SITE(88781)), get(T4_59904, NM(33), SITE(88782)), get(T4_59904, NM(200), SITE(88783)), get(T4_59904, NM(204), SITE(88784))}; call(G.pen4_1730, undefined, t132275, uint32_t(5)); }); Value log_59907 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t132276 = P14_59905; ({ const Value t132277[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_59907}; invoke(t132276, NM(212), SITE(88785), t132277, uint32_t(5)); }); });
(void)({ const Value t132278 = P14_59905; ({ const Value t132279[] = {({ const Value t132280 = global(NM(136), SITE(88786)); ({ const Value t132281[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9687, "", 2, {}, 2))}; invoke(t132280, NM(80), SITE(88787), t132281, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t132278, NM(213), SITE(88788), t132279, uint32_t(3)); }); });
(void)({ const Value t132282 = P14_59905; ({ const Value t132283[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t132282, NM(212), SITE(88789), t132283, uint32_t(5)); }); });
(void)({ const Value t132284 = P14_59905; ({ const Value t132285[] = {({ Value t132286 = listed({TX(7269), TX(7270), TX(7271)}); element(t132286, Jmod(num(get(i_59903, NM(86), SITE(88790))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t132284, NM(60), SITE(88791), t132285, uint32_t(5)); }); });
(void)({ const Value t132287 = P14_59905; ({ const Value t132288[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_59903, NM(86), SITE(88792)), made(SHAPE(423), {Value(1.0)})}; invoke(t132287, NM(222), SITE(88793), t132288, uint32_t(10)); }); });
(void)({ const Value t132289 = P14_59905; ({ const Value t132290[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_59903, NM(86), SITE(88794)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t132289, NM(222), SITE(88795), t132290, uint32_t(10)); }); });
(void)({ const Value t132291 = P14_59905; ({ const Value t132292[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t132291, NM(212), SITE(88796), t132292, uint32_t(5)); }); });
(void)({ const Value t132293 = P14_59905; ({ const Value t132294[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t132293, NM(211), SITE(88797), t132294, uint32_t(2)); }); });
(void)({ const Value t132295 = P14_59905; ({ const Value t132296[] = {({ const Value t132297 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t132298[] = {Value(function(w9688, "", 1, {}, 2))}; invoke(t132297, NM(41), SITE(88798), t132298, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_59905, NM(200), SITE(88799))))))}; invoke(t132295, NM(213), SITE(88800), t132296, uint32_t(3)); }); });
(void)({ const Value t132299 = P14_59905; ({ const Value t132300[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t132299, NM(213), SITE(88801), t132300, uint32_t(3)); }); });
if (less(get(get(K_59902, NM(102), SITE(88802)), NM(83), SITE(88803)), Value(0.2), 0)) {
{ double e_59911 = 0.0;
for (; (e_59911 < 4.0); (e_59911 = (e_59911 + 1.0))) {
{
double a2_59912 = ((-11.6) + (e_59911 * 2.5));
(void)({ const Value t132302 = P14_59905; ({ const Value t132303[] = {Value(a2_59912), Value(0.3), Value(1.8), Value(0.9), ({ Value t132304 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t132304, e_59911); })}; invoke(t132302, NM(212), SITE(88804), t132303, uint32_t(5)); }); });
(void)({ const Value t132305 = P14_59905; ({ const Value t132306[] = {Value(a2_59912), Value(0.65), Value(1.8), Value(0.2), ({ Value t132307 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t132307, e_59911); }), Value(false)}; invoke(t132305, NM(212), SITE(88805), t132306, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t132308 = P14_59905; ({ const Value t132309[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_59905, NM(205), SITE(88806)), Value(1.8)}; invoke(t132308, NM(213), SITE(88807), t132309, uint32_t(3)); }); });
(void)({ const Value t132310 = P14_59905; ({ const Value t132311[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t132310, NM(211), SITE(88808), t132311, uint32_t(2)); }); });
(void)({ const Value t132312[] = {K_59902, Q_59906, TX(7272), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1727, NM(876), SITE(88809)), ({ const Value t132313[] = {K_59902, get(i_59903, NM(86), SITE(88810))}; call(G.flick_1734, undefined, t132313, uint32_t(2)); })}; call(G.neonText_1733, undefined, t132312, uint32_t(8)); });
(void)({ const Value t132314 = P14_59905; ({ const Value t132315[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t132314, NM(211), SITE(88811), t132315, uint32_t(2)); }); });
(void)({ const Value t132316 = P14_59905; ({ const Value t132317[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t132316, NM(213), SITE(88812), t132317, uint32_t(3)); }); });
(void)({ const Value t132318[] = {K_59902, i_59903, Value((num(get(i_59903, NM(88), SITE(88813))) - 1.0)), listed({listed({Value((-22.0)), TX(2042), element(G.PAINT_1889, 4.0)}), listed({Value(9.0), TX(306), TX(7273), Value(1.0), Value(7.0)})})}; call(G.cars2_1886, undefined, t132318, uint32_t(4)); });
(void)({ const Value t132319[] = {K_59902, i_59903, Value((num(get(i_59903, NM(88), SITE(88814))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1221), {Value(2.0), TX(6922), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(181), {Value(1.0), TX(613)})})})}; call(G.people3_1885, undefined, t132319, uint32_t(4)); });
return undefined;
}
// skywheel 62761
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value K_59913 = c[0]; Value i_59914 = c[1]; Value T4_59915 = c[2]; 
double R3_59916 = 70.0; double h4_59917 = 84.0; Value P14_59918 = ({ const Value t132320[] = {K_59913, T4_59915, made(SHAPE(765), {Value(Jmin(1.0, ((118.0 / num(get(T4_59915, NM(200), SITE(88815)))) / 160.0)))})}; call(G.kit3_1879, undefined, t132320, uint32_t(3)); }); Value c2_59919 = get(K_59913, NM(110), SITE(88816)); double w_59920 = (num(get(K_59913, NM(105), SITE(88817))) * 0.012); Value d_59921 = get(get(K_59913, NM(154), SITE(88818)), NM(189), SITE(88819));
(void)({ const Value t132321 = P14_59918; ({ const Value t132322[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_59917)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_59917)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_59917)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_59917)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_59918, NM(200), SITE(88820))))))}; invoke(t132321, NM(213), SITE(88821), t132322, uint32_t(3)); }); });
Value sp_59922 = Value(array());
{ double e_59923 = 0.0;
for (; (e_59923 < 28.0); (e_59923 = (e_59923 + 1.0))) {
{
double a2_59924 = (({ double t132324 = (e_59923 / 28.0); (t132324 * G.TAU6_273); }) + w_59920);
(void)({ const Value t132325 = sp_59922; ({ const Value t132326[] = {listed({listed({Value(0.0), Value(h4_59917)}), listed({Value((std::cos(a2_59924) * R3_59916)), Value((h4_59917 + (std::sin(a2_59924) * R3_59916)))})})}; invoke(t132325, NM(5), SITE(88822), t132326, uint32_t(1)); }); });
}
} }
(void)({ const Value t132327 = P14_59918; ({ const Value t132328[] = {sp_59922, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t132327, NM(213), SITE(88823), t132328, uint32_t(3)); }); });
for (Walk t132329(listed({Value(R3_59916), Value((R3_59916 - 3.0))})); t132329.next();) { Value r_59925 = t132329.now();
{
(void)({ const Value t132330 = c2_59919; invoke(t132330, NM(141), SITE(88824), nullptr, uint32_t(0)); });
(void)({ const Value t132331 = c2_59919; ({ const Value t132332[] = {({ const Value t132333 = P14_59918; ({ const Value t132334[] = {Value(0.0)}; invoke(t132333, NM(90), SITE(88825), t132334, uint32_t(1)); }); }), ({ const Value t132335 = P14_59918; ({ const Value t132336[] = {Value(h4_59917)}; invoke(t132335, NM(207), SITE(88826), t132336, uint32_t(1)); }); }), Value((num(r_59925) * num(get(P14_59918, NM(200), SITE(88827))))), Value(0.0), Value(G.TAU6_273)}; invoke(t132331, NM(158), SITE(88828), t132332, uint32_t(5)); }); });
(void)({ const Value t132339 = ({ const Value t132337 = P14_59918; ({ const Value t132338[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t132337, NM(156), SITE(88829), t132338, uint32_t(1)); }); }); set(c2_59919, NM(140), t132339, SITE(88830)); t132339; });
(void)({ const double t132340 = (equal(r_59925, Value(R3_59916)) ? 1.8 : 1.0); set(c2_59919, NM(144), Value(t132340), SITE(88831)); t132340; });
(void)({ const Value t132341 = c2_59919; invoke(t132341, NM(145), SITE(88832), nullptr, uint32_t(0)); });
}
}
if (less(d_59921, Value(0.02), 1)) {
{ double e_59926 = 0.0;
for (; (e_59926 < 28.0); (e_59926 = (e_59926 + 1.0))) {
{
(void)({ const Value t132343 = c2_59919; invoke(t132343, NM(141), SITE(88833), nullptr, uint32_t(0)); });
(void)({ const Value t132344 = c2_59919; ({ const Value t132345[] = {({ const Value t132346 = P14_59918; ({ const Value t132347[] = {Value(0.0)}; invoke(t132346, NM(90), SITE(88834), t132347, uint32_t(1)); }); }), ({ const Value t132348 = P14_59918; ({ const Value t132349[] = {Value(h4_59917)}; invoke(t132348, NM(207), SITE(88835), t132349, uint32_t(1)); }); }), Value((R3_59916 * num(get(P14_59918, NM(200), SITE(88836))))), Value(({ double t132350 = (e_59926 / 28.0); (t132350 * G.TAU6_273); })), Value(({ double t132351 = ((e_59926 + 1.05) / 28.0); (t132351 * G.TAU6_273); }))}; invoke(t132344, NM(158), SITE(88837), t132345, uint32_t(5)); }); });
Value q2_59927 = ({ const Value t132352[] = {K_59913, Value((double(i32((e_59926 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue_1814, undefined, t132352, uint32_t(3)); });
(void)({ const Value t132355 = ({ const Value t132353 = K_59913; ({ const Value t132354[] = {q2_59927, Value((0.3 * num(d_59921)))}; invoke(t132353, NM(198), SITE(88838), t132354, uint32_t(2)); }); }); set(c2_59919, NM(140), t132355, SITE(88839)); t132355; });
(void)({ const double t132356 = 6.0; set(c2_59919, NM(144), Value(t132356), SITE(88840)); t132356; });
(void)({ const Value t132357 = c2_59919; invoke(t132357, NM(145), SITE(88841), nullptr, uint32_t(0)); });
(void)({ const Value t132362 = ({ const Value t132358 = K_59913; ({ const Value t132359[] = {({ const Value t132360 = K_59913; ({ const Value t132361[] = {q2_59927, G.WHITE2_274, Value(0.25)}; invoke(t132360, NM(199), SITE(88842), t132361, uint32_t(3)); }); }), Value((0.9 * num(d_59921)))}; invoke(t132358, NM(198), SITE(88843), t132359, uint32_t(2)); }); }); set(c2_59919, NM(140), t132362, SITE(88844)); t132362; });
(void)({ const double t132363 = 2.0; set(c2_59919, NM(144), Value(t132363), SITE(88845)); t132363; });
(void)({ const Value t132364 = c2_59919; invoke(t132364, NM(145), SITE(88846), nullptr, uint32_t(0)); });
}
} }
}
{ double e_59928 = 0.0;
for (; (e_59928 < 28.0); (e_59928 = (e_59928 + 1.0))) {
{
double a2_59929 = (({ double t132366 = (e_59928 / 28.0); (t132366 * G.TAU6_273); }) + w_59920);
(void)({ const Value t132367 = P14_59918; ({ const Value t132368[] = {Value((std::cos(a2_59929) * (R3_59916 + 3.4))), Value((h4_59917 + (std::sin(a2_59929) * (R3_59916 + 3.4)))), Value(2.6), ({ const Value t132369 = K_59913; ({ const Value t132370[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_275, Value((0.5 * num(({ const Value t132371 = get(K_59913, NM(154), SITE(88847)); ({ const Value t132372[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132371, NM(81), SITE(88848), t132372, uint32_t(4)); }); }))))}; invoke(t132369, NM(199), SITE(88849), t132370, uint32_t(3)); }); })}; invoke(t132367, NM(215), SITE(88850), t132368, uint32_t(4)); }); });
}
} }
(void)({ const Value t132373 = P14_59918; ({ const Value t132374[] = {Value(0.0), Value(h4_59917), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t132373, NM(215), SITE(88851), t132374, uint32_t(4)); }); });
(void)({ const Value t132375 = P14_59918; ({ const Value t132376[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t132375, NM(212), SITE(88852), t132376, uint32_t(5)); }); });
(void)({ const Value t132377 = P14_59918; ({ const Value t132378[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_59914, NM(86), SITE(88853)), made(SHAPE(420), {Value(1.0), Value(0.85)})}; invoke(t132377, NM(222), SITE(88854), t132378, uint32_t(10)); }); });
return undefined;
}
// loghill 63637
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value K_60420 = c[0]; Value i_60421 = c[1]; Value T4_60422 = c[2]; 
Value P14_60423 = ({ const Value t133849[] = {K_60420, T4_60422, made(SHAPE(177), {Value((less(({ const Value t133850 = T4_60422; ({ const Value t133851[] = {Value(1.0)}; invoke(t133850, NM(108), SITE(89743), t133851, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133849, uint32_t(3)); }); Value s2_60424 = get(i_60421, NM(86), SITE(89744));
(void)({ const Value t133852 = P14_60423; ({ const Value t133853[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t133854 = K_60420; ({ const Value t133855[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t133854, NM(253), SITE(89745), t133855, uint32_t(2)); }); })}; invoke(t133852, NM(211), SITE(89746), t133853, uint32_t(2)); }); });
(void)({ const Value t133856 = P14_60423; ({ const Value t133857[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t133856, NM(211), SITE(89747), t133857, uint32_t(3)); }); });
{ double e_60425 = 0.0;
for (; (e_60425 < 13.0); (e_60425 = (e_60425 + 1.0))) {
{
double a2_60426 = ({ double t133860 = ((-26.0) + (e_60425 * 4.4)); (t133860 + (2.0 * num(({ const Value t133859[] = {s2_60424, Value(e_60425)}; call(G.hash_29, undefined, t133859, uint32_t(2)); })))); }); double b_60427 = ((6.4 - (std::fabs(a2_60426) * 0.19)) * num(({ const Value t133861[] = {s2_60424, Value(e_60425), Value(1.0)}; call(G.hash_29, undefined, t133861, uint32_t(3)); }))); double len_60428 = (2.0 + (5.0 * num(({ const Value t133862[] = {s2_60424, Value(e_60425), Value(2.0)}; call(G.hash_29, undefined, t133862, uint32_t(3)); })))); double t_60429 = (0.7 + (0.5 * num(({ const Value t133863[] = {s2_60424, Value(e_60425), Value(3.0)}; call(G.hash_29, undefined, t133863, uint32_t(3)); })))); double u_60430 = (0.3 * (num(({ const Value t133864[] = {s2_60424, Value(e_60425), Value(4.0)}; call(G.hash_29, undefined, t133864, uint32_t(3)); })) - 0.5));
(void)({ const Value t133865 = P14_60423; ({ const Value t133866[] = {Value(a2_60426), Value((b_60427 + (t_60429 / 2.0))), Value((a2_60426 + len_60428)), Value(((b_60427 + (t_60429 / 2.0)) + (u_60430 * len_60428))), Value(t_60429), ({ Value t133867 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t133867, Jmod(e_60425, 3.0)); })}; invoke(t133865, NM(214), SITE(89748), t133866, uint32_t(6)); }); });
(void)({ const Value t133868 = P14_60423; ({ const Value t133869[] = {Value(a2_60426), Value((b_60427 + (t_60429 / 2.0))), Value((t_60429 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t133868, NM(215), SITE(89749), t133869, uint32_t(4)); }); });
(void)({ const Value t133870 = P14_60423; ({ const Value t133871[] = {Value(a2_60426), Value((b_60427 + (t_60429 / 2.0))), Value((t_60429 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t133870, NM(215), SITE(89750), t133871, uint32_t(5)); }); });
}
} }
(void)({ const Value t133872[] = {K_60420, i_60421, Value((num(get(i_60421, NM(88), SITE(89751))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(204), {TX(614), Value(1.0)})})})}; call(G.people3_1885, undefined, t133872, uint32_t(4)); });
return undefined;
}
// one4 63851
Value w9790(const Call& c) { Globals& G = *now_; (void)c;     Value K_60553 = c[0]; Value q2_60554 = c[1]; Value d_60555 = c[2]; Value o_60556 = c[3]; Value t134227 = c[4]; if (t134227.undef()) t134227 = Value(0.0); Value i_60557 = t134227; 
if (equal(get(o_60556, NM(95), SITE(89989)), TX(856))) {
(void)({ const Value t134228[] = {K_60553, add(get(q2_60554, NM(64), SITE(89990)), d_60555), get(q2_60554, NM(88), SITE(89991)), ({ const Value t134229 = get(o_60556, NM(96), SITE(89992)); truthy(t134229) ? t134229 : Value(1.0); }), add(get(q2_60554, NM(92), SITE(89993)), i_60557)}; call(G.chair_1899, undefined, t134228, uint32_t(5)); });
}
(void)({ const Value t134230 = K_60553; ({ const Value t134231[] = {add(get(q2_60554, NM(64), SITE(89994)), d_60555), get(q2_60554, NM(88), SITE(89995)), ({ Obj* t134232 = object(2); copyInto(t134232, ({ const Value t134233 = K_60553; ({ const Value t134234[] = {add(Value((num(get(q2_60554, NM(92), SITE(89996))) * 3.0)), i_60557)}; invoke(t134233, NM(330), SITE(89997), t134234, uint32_t(1)); }); })); copyInto(t134232, o_60556); Value{t134232}; })}; invoke(t134230, NM(107), SITE(89998), t134231, uint32_t(3)); }); });
return undefined;
}
// bearbin 64597
Value w9879(const Call& c) { (void)c;     Value K_61052 = c[0]; Value q2_61053 = c[1]; Value T4_61054 = c[2]; 
Value P14_61055 = f92(K_61052, T4_61054, undefined);
(void)({ const Value t135386 = P14_61055; ({ const Value t135387[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t135386, NM(212), SITE(90741), t135387, uint32_t(5)); }); });
(void)({ const Value t135388 = P14_61055; ({ const Value t135389[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t135388, NM(212), SITE(90742), t135389, uint32_t(5)); }); });
(void)({ const Value t135390 = P14_61055; ({ const Value t135391[] = {TX(7360), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t135390, NM(60), SITE(90743), t135391, uint32_t(5)); }); });
(void)({ const Value t135392 = P14_61055; ({ const Value t135393[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t135392, NM(213), SITE(90744), t135393, uint32_t(3)); }); });
{ double e_61056 = 0.0;
for (; (e_61056 < 3.0); (e_61056 = (e_61056 + 1.0))) {
(void)({ const Value t135395 = P14_61055; ({ const Value t135396[] = {listed({listed({listed({Value((0.5 + (e_61056 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_61056 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t135395, NM(213), SITE(90745), t135396, uint32_t(3)); }); });
} }
return undefined;
}
// chipmunk 64629
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value K_61069 = c[0]; Value q2_61070 = c[1]; Value T4_61071 = c[2]; 
double u_61072 = Jmod((num(get(K_61069, NM(105), SITE(90756))) * 0.3), 1.0); double a2_61073 = ((-2.0) + (4.0 * num(({ const Value t135424[] = {Value(u_61072), Value(0.3), Value(0.55)}; call(G.ease_28, undefined, t135424, uint32_t(3)); }))));
Value P14_61074 = f92(K_61069, T4_61071, undefined); double h4_61075 = (((u_61072 > 0.3) && (u_61072 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_61069, NM(105), SITE(90757))) * 20.0)))) : 0.0); double up6_61076 = ((u_61072 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t135425 = T4_61071; ({ const Value t135426[] = {({ Value t135427 = get(T4_61071, NM(0), SITE(90758)); add(t135427, Value((a2_61073 * num(get(T4_61071, NM(200), SITE(90759)))))); }), get(T4_61071, NM(33), SITE(90760)), Value(0.16)}; invoke(t135425, NM(289), SITE(90761), t135426, uint32_t(3)); }); });
(void)({ const Value t135428 = P14_61074; ({ const Value t135429[] = {Value(a2_61073), Value(function(w9884, "", 0, {P14_61074, Value(h4_61075), T4_61071, Value(up6_61076)}, 2))}; invoke(t135428, NM(208), SITE(90762), t135429, uint32_t(2)); }); });
return undefined;
}
// balestack 64941
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K_61277 = c[0]; Value q2_61278 = c[1]; Value T4_61279 = c[2]; 
Value P14_61280 = f92(K_61277, T4_61279, undefined); double n3_61281 = 5.0;
(void)({ const Value t135917 = T4_61279; ({ const Value t135918[] = {get(T4_61279, NM(0), SITE(91060)), get(T4_61279, NM(33), SITE(91061)), Value(4.0)}; invoke(t135917, NM(289), SITE(91062), t135918, uint32_t(3)); }); });
{ double r_61282 = 0.0;
for (; (r_61282 < 3.0); (r_61282 = (r_61282 + 1.0))) {
{ double e_61283 = 0.0;
for (; ({ double t135921 = e_61283; (t135921 < (n3_61281 - r_61282)); }); (e_61283 = (e_61283 + 1.0))) {
(void)({ const Value t135922 = P14_61280; ({ const Value t135923[] = {Value(({ double t135924 = ((-4.0) + (e_61283 * 1.62)); (t135924 + (r_61282 * 0.8)); })), Value((r_61282 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t135925 = r_61282; (t135925 + e_61283); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t135922, NM(212), SITE(91063), t135923, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t135926[] = {K_61277}; call(G.snowy6_1903, undefined, t135926, uint32_t(1)); }))) {
(void)({ const Value t135927 = P14_61280; ({ const Value t135928[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t135929 = get(K_61277, NM(154), SITE(91064)); ({ const Value t135930[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t135929, NM(237), SITE(91065), t135930, uint32_t(1)); }); }), Value(false)}; invoke(t135927, NM(211), SITE(91066), t135928, uint32_t(3)); }); });
}
return undefined;
}
// sh3 65183
Value f9953(Value q2_61507, double al_61508, Value K_61454, Value i_61455, Value L2_61462, Value d_61461) { if (missing(al_61508)) al_61508 = 1.0; 
return ({ const Value t136531 = K_61454; ({ const Value t136532[] = {({ const Value t136533 = K_61454; ({ const Value t136534[] = {({ const Value t136535 = K_61454; ({ const Value t136536[] = {({ const Value t136537 = K_61454; ({ const Value t136538[] = {get(i_61455, NM(88), SITE(91454)), ({ const Value t136539 = L2_61462; ({ const Value t136540[] = {q2_61507}; invoke(t136539, NM(237), SITE(91455), t136540, uint32_t(1)); }); })}; invoke(t136537, NM(256), SITE(91456), t136538, uint32_t(2)); }); }), get(L2_61462, NM(63), SITE(91457)), Value(0.1)}; invoke(t136535, NM(199), SITE(91458), t136536, uint32_t(3)); }); }), q2_61507, Value((0.35 + (0.65 * num(d_61461))))}; invoke(t136533, NM(199), SITE(91459), t136534, uint32_t(3)); }); }), Value(al_61508)}; invoke(t136531, NM(198), SITE(91460), t136532, uint32_t(2)); }); });
}
// at14 65404
Value f9966(double a2_61578, double b_61579, Value u_61580, double vx_61570, double vy_61571) { Globals& G = *now_; 
return listed({({ const Value t136893[] = {Value(a2_61578), Value(vx_61570), u_61580}; call(G.mix_26, undefined, t136893, uint32_t(3)); }), ({ const Value t136894[] = {Value(b_61579), Value(vy_61571), u_61580}; call(G.mix_26, undefined, t136894, uint32_t(3)); })});
}
// palm2 66491
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61976 = c[0]; 
double lean5_61978 = (0.2 * (num(f10039(1.0, s2_61976)) - 0.5)); Value L2_61979 = Value(array()); Value W8_61980 = listed({({ const Value t137569[] = {Value(0.0), Value(0.0), Value((lean5_61978 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_1956, undefined, t137569, uint32_t(6)); }), ({ const Value t137570[] = {Value((lean5_61978 * 0.5)), Value(0.5), Value(lean5_61978), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_1956, undefined, t137570, uint32_t(6)); })}); double n3_61981 = 9.0;
{ double i_61983 = 0.0;
for (; (i_61983 < n3_61981); (i_61983 = (i_61983 + 1.0))) {
{
double a2_61984 = ({ double t137572 = ((-1.9) + ((3.8 * i_61983) / (n3_61981 - 1.0))); (t137572 + (0.16 * (num(f10039((3.0 + i_61983), s2_61976)) - 0.5))); }); double r_61985 = (0.26 + (0.05 * num(f10039((20.0 + i_61983), s2_61976)))); double x_61986 = (lean5_61978 + (std::sin(a2_61984) * r_61985)); double y_61987 = ((0.84 + ((std::cos(a2_61984) * r_61985) * 0.62)) - (0.03 * std::fabs(a2_61984))); double cx_61988 = (lean5_61978 + ((std::sin(a2_61984) * r_61985) * 0.55)); double cy_61989 = ((0.84 + ((std::cos(a2_61984) * r_61985) * 0.62)) + 0.05);
(void)({ const Value t137573 = L2_61979; ({ const Value t137574[] = {listed({listed({Value(lean5_61978), Value(0.84)}), listed({Value(cx_61988), Value(cy_61989)}), listed({Value(x_61986), Value(y_61987)}), listed({Value((((cx_61988 * 0.96) + (lean5_61978 * 0.04)) + (std::cos(a2_61984) * 0.03))), Value((cy_61989 - 0.06))})})}; invoke(t137573, NM(5), SITE(92024), t137574, uint32_t(1)); }); });
}
} }
return ({ const Value t137575[] = {({ const Value t137576[] = {L2_61979, W8_61980}; call(G.many2_1955, undefined, t137576, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1959, undefined, t137575, uint32_t(2)); });
}
// tuft 66529
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62016 = c[0]; 
Value L2_62017 = Value(array()); double n3_62018 = 15.0;
{ double i_62019 = 0.0;
for (; (i_62019 < n3_62018); (i_62019 = (i_62019 + 1.0))) {
{
double u_62020 = (((({ double t137615 = i_62019; (t137615 + (0.7 * (num(({ const Value t137614[] = {s2_62016, Value(i_62019)}; call(G.hash_29, undefined, t137614, uint32_t(2)); })) - 0.5))); }) / (n3_62018 - 1.0)) * 2.0) - 1.0); double r_62021 = (0.55 + ((0.45 * num(({ const Value t137616[] = {s2_62016, Value(i_62019), Value(2.0)}; call(G.hash_29, undefined, t137616, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_62020))))); double x_62022 = (u_62020 * (0.34 + (0.3 * num(({ const Value t137617[] = {s2_62016, Value(i_62019), Value(3.0)}; call(G.hash_29, undefined, t137617, uint32_t(3)); }))))); double y_62023 = (r_62021 * (1.0 - ((0.28 * u_62020) * u_62020))); double b_62024 = (u_62020 * 0.2); double w_62025 = 0.026;
(void)({ const Value t137618 = L2_62017; ({ const Value t137619[] = {listed({listed({Value((b_62024 - w_62025)), Value(0.0)}), listed({Value(((b_62024 + ((x_62022 - b_62024) * 0.22)) - (w_62025 * 0.8))), Value((y_62023 * 0.6))}), listed({Value((x_62022 - (Jsign(u_62020) * 0.01))), Value(y_62023)}), listed({Value(((b_62024 + ((x_62022 - b_62024) * 0.22)) + (w_62025 * 0.8))), Value((y_62023 * 0.58))}), listed({Value((b_62024 + w_62025)), Value(0.0)})})}; invoke(t137618, NM(5), SITE(92031), t137619, uint32_t(1)); }); });
}
} }
return ({ const Value t137620[] = {({ const Value t137621[] = {L2_62017}; call(G.many2_1955, undefined, t137621, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_1959, undefined, t137620, uint32_t(2)); });
}
// function 66594
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62081 = c[0]; 
return ({ const Value t137691[] = {add(s2_62081, Value(80.0)), made(SHAPE(1617), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_1963, undefined, t137691, uint32_t(2)); });
}
// guineas 67014
Value w10128(const Call& c) { Globals& G = *now_; (void)c;     Value K_62310 = c[0]; Value q2_62311 = c[1]; Value T4_62312 = c[2]; 
(void)({ Value t138050 = ({ const Value t138049[] = {T4_62312, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_1999, undefined, t138049, uint32_t(4)); }); f2529(K_62310, q2_62311, T4_62312, TX(861), t138050, 0.55, 0.55, 26.0, made(SHAPE(1618), {Value(function(w10129, "each", 1, {K_62310}, 2))})); });
return undefined;
}
// rhinos 67037
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_62335 = c[0]; Value q2_62336 = c[1]; Value T4_62337 = c[2]; 
(void)({ Value t138075 = ({ const Value t138074[] = {T4_62337, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138074, uint32_t(4)); }); f2527(K_62335, q2_62336, T4_62337, TX(7471), t138075, 11.0, made(SHAPE(1626), {Value(1.4), Value(0.3)})); });
return undefined;
}
// goats 67188
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K_62471 = c[0]; Value q2_62472 = c[1]; Value T4_62473 = c[2]; 
(void)({ const Value t138445 = K_62471; ({ const Value t138446[] = {q2_62472, TX(686), made(SHAPE(1174), {({ const Value t138447[] = {T4_62473, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1999, undefined, t138447, uint32_t(4)); }), Value(11.0)})}; invoke(t138445, NM(1429), SITE(92488), t138446, uint32_t(3)); }); });
if (less(({ const Value t138448 = T4_62473; ({ const Value t138449[] = {Value(5.0)}; invoke(t138448, NM(108), SITE(92489), t138449, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t138450[] = {K_62471, ({ const Value t138451[] = {K_62471, get(q2_62472, NM(92), SITE(92490)), Value((-0.6))}; call(G.day10_1981, undefined, t138451, uint32_t(3)); }), Value(function(w10164, "", 0, {K_62471, q2_62472}, 2))}; call(G.show_1983, undefined, t138450, uint32_t(3)); });
}
return undefined;
}
// function 67196
Value w10167(const Call& c) { (void)c;   const Value K_62474 = c.fn->held_()[0]; const Value q2_62475 = c.fn->held_()[1];   
(void)({ const Value t138468 = K_62474; ({ const Value t138469[] = {add(get(q2_62475, NM(64), SITE(92499)), Value(13.0)), Value((num(get(q2_62475, NM(88), SITE(92500))) - 1.0)), ({ Obj* t138470 = object(5); copyInto(t138470, ({ const Value t138471 = K_62474; ({ const Value t138472[] = {get(q2_62475, NM(92), SITE(92501))}; invoke(t138471, NM(330), SITE(92502), t138472, uint32_t(1)); }); })); t138470->put(NM(10), TX(924)); t138470->put(NM(125), Value(2.0)); t138470->put(NM(126), TX(1961)); t138470->put(NM(96), Value((-1.0))); Value{t138470}; })}; invoke(t138468, NM(107), SITE(92503), t138469, uint32_t(3)); }); });
return undefined;
}
// SKIRT 67502
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K_62657 = c[0]; 
return ({ const Value t139081 = K_62657; ({ const Value t139082[] = {G.BLACK9_1988, Value(0.22)}; invoke(t139081, NM(198), SITE(92878), t139082, uint32_t(2)); }); });
}
// mat5 68678
Value f10294(Value q2_63225, Value K_63211, Value T4_63214) { 
return ({ const Value t140901 = K_63211; ({ const Value t140902[] = {({ const Value t140903 = T4_63214; ({ const Value t140904[] = {q2_63225}; invoke(t140903, NM(614), SITE(94130), t140904, uint32_t(1)); }); })}; invoke(t140901, NM(198), SITE(94131), t140902, uint32_t(1)); }); });
}
// function 68748
Value w10303(const Call& c) { Globals& G = *now_; (void)c;   const Value w_63259 = c.fn->held_()[0]; const Value g_63258 = c.fn->held_()[1];  Value k_63272 = c[0]; Value j_63273 = c[1]; Value t_63274 = c[2]; 
(void)({ const Value t141014[] = {k_63272, j_63273, t_63274, w_63259}; call(G.bank3_2042, undefined, t141014, uint32_t(4)); });
(void)({ const Value t141015[] = {k_63272, j_63273, t_63274}; call(g_63258, undefined, t141015, uint32_t(3)); });
return undefined;
}
// onPavement 68770
Value w10313(const Call& c) { (void)c;     Value K_63291 = c[0]; 
Value Q_63292 = ({ const Value t141039 = global(NM(2), SITE(94238)); ({ const Value t141040[] = {K_63291}; invoke(t141039, NM(1466), SITE(94239), t141040, uint32_t(1)); }); });
(void)({ const Value t141041 = Value(function(w10315, "", 3, {K_63291}, 2)); set(Q_63292, NM(107), t141041, SITE(94240)); t141041; });
(void)({ const Value t141042 = Value(function(w10318, "", 4, {K_63291}, 2)); set(Q_63292, NM(926), t141042, SITE(94241)); t141042; });
if (truthy(get(K_63291, NM(619), SITE(94242)))) {
(void)({ const Value t141043 = Value(function(w10321, "", 7, {K_63291}, 2)); set(Q_63292, NM(619), t141043, SITE(94243)); t141043; });
}
return Q_63292;
}
// function 69068
Value w10356(const Call& c) { (void)c;     Value v_63421 = c[0]; 
return Value((num(v_63421) * 0.8));
}
// stick3 69555
Value w10422(const Call& c) { (void)c;     Value x02_63652 = c[0]; Value y02_63653 = c[1]; Value x12_63654 = c[2]; Value y12_63655 = c[3]; Value w0_63656 = c[4]; Value t142046 = c[5]; if (t142046.undef()) t142046 = w0_63656; Value w1_63657 = t142046; 
double d_63658 = ({ const double t142048 = ({ double t142047 = (num(x12_63654) - num(x02_63652)); Jhypot(t142047, (num(y12_63655) - num(y02_63653))); }); truthy(t142048) ? t142048 : 1.0; }); double a2_63659 = ((-(num(y12_63655) - num(y02_63653))) / d_63658); double b_63660 = ((num(x12_63654) - num(x02_63652)) / d_63658);
return listed({listed({add(x02_63652, Value((a2_63659 * num(w0_63656)))), add(y02_63653, Value((b_63660 * num(w0_63656))))}), listed({add(x12_63654, Value((a2_63659 * num(w1_63657)))), add(y12_63655, Value((b_63660 * num(w1_63657))))}), listed({Value((num(x12_63654) - (a2_63659 * num(w1_63657)))), Value((num(y12_63655) - (b_63660 * num(w1_63657))))}), listed({Value((num(x02_63652) - (a2_63659 * num(w0_63656)))), Value((num(y02_63653) - (b_63660 * num(w0_63656))))})});
}
// tinhouses 70729
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value K_64076 = c[0]; Value i_64077 = c[1]; Value T4_64078 = c[2]; 
const Value t143108 = T4_64078; needObject(t143108); Value r_64079 = get(t143108, NM(108), SITE(95440)); Value sea_64080 = get(({ Value t143111 = get(K_64076, NM(351), SITE(95441)); element(t143111, get(({ const Value t143109 = get(K_64076, NM(101), SITE(95442)); ({ const Value t143110[] = {get(i_64077, NM(64), SITE(95443)), Value(12.0)}; invoke(t143109, NM(6), SITE(95444), t143110, uint32_t(2)); }); }), NM(355), SITE(95445))); }), NM(439), SITE(95446)); Value lev_64081 = (less(({ Value t143113; t143113 = ({ const Value t143117 = get(({ Value t143116 = get(K_64076, NM(351), SITE(95447)); element(t143116, get(({ const Value t143114 = get(K_64076, NM(101), SITE(95448)); ({ const Value t143115[] = {get(i_64077, NM(64), SITE(95449)), Value(12.0)}; invoke(t143114, NM(6), SITE(95450), t143115, uint32_t(2)); }); }), NM(355), SITE(95451))); }), NM(400), SITE(95452)); if (t143117.none()) goto L143112; get(t143117, NM(401), SITE(95453)); }); L143112: t143113; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_64082 = (truthy(({ const Value t143119 = lev_64081; !truthy(t143119) ? t143119 : Value(less(get(i_64077, NM(88), SITE(95457)), Value(150.0), 1)); })) ? Value((num(({ const Value t143118[] = {get(K_64076, NM(101), SITE(95454)), get(i_64077, NM(64), SITE(95455))}; call(G.far2_358, undefined, t143118, uint32_t(2)); })) - 5.0)) : get(i_64077, NM(88), SITE(95456))); Value y_64083 = (!equal(B12_64082, get(i_64077, NM(88), SITE(95460))) ? ({ const Value t143120 = K_64076; ({ const Value t143121[] = {lev_64081, B12_64082}; invoke(t143120, NM(269), SITE(95458), t143121, uint32_t(2)); }); }) : get(T4_64078, NM(33), SITE(95459))); Value P14_64084 = ({ const Value t143122[] = {K_64076, (!equal(B12_64082, get(i_64077, NM(88), SITE(95464))) ? ({ const Value t143123 = K_64076; ({ const Value t143124[] = {get(i_64077, NM(64), SITE(95461)), B12_64082}; invoke(t143123, NM(268), SITE(95462), t143124, uint32_t(2)); }); }) : get(T4_64078, NM(90), SITE(95463))), y_64083, Value(({ Value t143125 = get(K_64076, NM(166), SITE(95465)); (num(t143125) / num(add(B12_64082, get(K_64076, NM(257), SITE(95466))))); })), get(T4_64078, NM(204), SITE(95467))}; call(G.pen5_2078, undefined, t143122, uint32_t(5)); }); double n3_64085 = (5.0 + double(i32((num(({ const Value t143126[] = {Value(1.0)}; call(r_64079, undefined, t143126, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t143127 = K_64076; needObject(t143127); Value c2_64086 = get(t143127, NM(110), SITE(95468));
(void)({ const double t143128 = 0.9; set(c2_64086, NM(144), Value(t143128), SITE(95469)); t143128; });
double a2_64087 = ((-n3_64085) * 4.6);
(void)({ const Value t143129[] = {K_64076, P14_64084, Value((a2_64087 - 3.0)), Value(12.0), Value(4.0), ({ const Value t143130 = T4_64078; ({ const Value t143131[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t143130, NM(206), SITE(95470), t143131, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t143129, uint32_t(6)); });
(void)({ const Value t143132[] = {K_64076, P14_64084, Value((a2_64087 + (n3_64085 * 5.0))), Value(14.0), Value(6.0), ({ const Value t143133 = T4_64078; ({ const Value t143134[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t143133, NM(206), SITE(95471), t143134, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t143132, uint32_t(6)); });
{ Box* j_64088 = box(Value(0.0));
for (bool t143135 = false;; t143135 = true) { if (t143135) { j_64088 = box(j_64088->v); (j_64088->v = Value((num(j_64088->v) + 1.0)));
 } if (!less(j_64088->v, Value(n3_64085), 0)) break;
{
double w_64089 = (5.4 + (2.6 * num(({ const Value t143136[] = {add(Value(10.0), j_64088->v)}; call(r_64079, undefined, t143136, uint32_t(1)); })))); double up6_64090 = (2.5 + (0.5 * num(({ const Value t143137[] = {add(Value(16.0), j_64088->v)}; call(r_64079, undefined, t143137, uint32_t(1)); }))));
if (less(({ const Value t143138[] = {add(Value(80.0), j_64088->v)}; call(r_64079, undefined, t143138, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t143139[] = {K_64076, P14_64084, Value((a2_64087 + (w_64089 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t143140[] = {add(Value(84.0), j_64088->v)}; call(r_64079, undefined, t143140, uint32_t(1)); }))))), add(Value(2.0), j_64088->v), ({ const Value t143141 = T4_64078; ({ const Value t143142[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t143141, NM(206), SITE(95472), t143142, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t143139, uint32_t(6)); });
}
(void)({ double t143145 = a2_64087; Value t143146 = ({ const Value t143143 = Value(function(w10480, "", 1, {Value(reinterpret_cast<uint64_t>(j_64088), 0)}, 2)); ({ const Value t143144[] = {r_64079}; call(t143143, undefined, t143144, uint32_t(1)); }); }); Value t143147 = get(T4_64078, NM(206), SITE(95473)); f2681(K_64076, P14_64084, t143145, w_64089, up6_64090, t143146, 30.0, t143147, made(SHAPE(548), {Value(0.6)})); });
if (truthy(({ const Value t143149 = lev_64081; !truthy(t143149) ? t143149 : Value(less(({ const Value t143148[] = {add(Value(60.0), j_64088->v)}; call(r_64079, undefined, t143148, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t143150[] = {K_64076, P14_64084, Value((a2_64087 + (w_64089 * 0.5))), Value(4.4), ({ const Value t143151 = T4_64078; ({ const Value t143152[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t143151, NM(206), SITE(95474), t143152, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t143150, uint32_t(5)); });
}
(void)(a2_64087 = ({ double t143154 = a2_64087; (t143154 + ((w_64089 + 1.0) + (1.6 * num(({ const Value t143153[] = {add(Value(70.0), j_64088->v)}; call(r_64079, undefined, t143153, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_64081)) {
(void)({ const Value t143155[] = {K_64076, ({ const Value t143156 = P14_64084; ({ const Value t143157[] = {Value((((-n3_64085) * 4.6) + (n3_64085 * 4.0)))}; invoke(t143156, NM(90), SITE(95475), t143157, uint32_t(1)); }); }), add(y_64083, Value(1.0)), Value(((n3_64085 * 8.4) * num(get(P14_64084, NM(200), SITE(95476))))), Value((2.0 * num(get(P14_64084, NM(200), SITE(95477))))), Value(0.22)}; call(G.mirrorOf_2125, undefined, t143155, uint32_t(6)); });
}
if (less(get(get(K_64076, NM(154), SITE(95478)), NM(189), SITE(95479)), Value(0.01), 1)) {
{
Value l_64094 = Value(array());
{ double j_64095 = 0.0;
for (; (j_64095 < n3_64085); (j_64095 = (j_64095 + 1.0))) {
(void)({ const Value t143159 = l_64094; ({ const Value t143160[] = {listed({Value(((((-n3_64085) * 4.6) + 3.0) + (j_64095 * 8.0))), Value(4.2)})}; invoke(t143159, NM(5), SITE(95480), t143160, uint32_t(1)); }); });
} }
(void)({ const Value t143161[] = {K_64076, P14_64084, l_64094, G.KEROSENE_2115, Value(0.9), Value(2.6)}; call(G.lampRow_2128, undefined, t143161, uint32_t(6)); });
(void)({ const Value t143164 = ({ const Value t143162 = K_64076; ({ const Value t143163[] = {G.KEROSENE_2115, Value((0.2 * num(get(get(K_64076, NM(154), SITE(95481)), NM(189), SITE(95482)))))}; invoke(t143162, NM(198), SITE(95483), t143163, uint32_t(2)); }); }); set(c2_64086, NM(49), t143164, SITE(95484)); t143164; });
for (Walk t143165(l_64094); t143165.next();) { const Value t143166 = listOf(t143165.now()); Value x_64096 = element(t143166, 0.0);
(void)({ const Value t143167 = c2_64086; ({ const Value t143168[] = {Value((num(({ const Value t143169 = P14_64084; ({ const Value t143170[] = {x_64096}; invoke(t143169, NM(90), SITE(95485), t143170, uint32_t(1)); }); })) - 0.6)), add(y_64083, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t143167, NM(243), SITE(95486), t143168, uint32_t(4)); }); });
}
}
}
(void)({ sea_64080; undefined; });
return undefined;
}
// top2 71595
double f10547(double a2_64740) { 
double u_64741 = ((a2_64740 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_64741) * (1.0 - u_64741)));
}
// function 71864
Value w10554(const Call& c) { (void)c;     Value y_64801 = c[0]; 
return listed({listed({Value((-6.0)), y_64801}), listed({Value((-2.1)), y_64801})});
}
// cyclos 73411
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_65495 = c[0]; Value q2_65496 = c[1]; Value T4_65497 = c[2]; 
Value f3_65498 = get(T4_65497, NM(143), SITE(98122)); bool ride4_65499 = less(({ const Value t147293 = T4_65497; ({ const Value t147294[] = {Value(1.0)}; invoke(t147293, NM(108), SITE(98123), t147294, uint32_t(1)); }); }), Value(0.5), 0); double n3_65500 = (ride4_65499 ? 2.0 : 3.0);
{ double j_65501 = 0.0;
for (; (j_65501 < n3_65500); (j_65501 = (j_65501 + 1.0))) {
{
double dir_65502 = (less(({ const Value t147296 = T4_65497; ({ const Value t147297[] = {Value(2.0)}; invoke(t147296, NM(108), SITE(98124), t147297, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65503 = (ride4_65499 ? (Jmod((Jmod(({ double t147301 = ({ double t147298 = (num(get(K_65495, NM(105), SITE(98125))) * 1.9); (t147298 + (j_65501 * 5.0)); }); (t147301 + (num(({ const Value t147299 = T4_65497; ({ const Value t147300[] = {Value(3.0)}; invoke(t147299, NM(108), SITE(98126), t147300, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_65501 * 2.7) - 3.0)); Value X_65504 = add(get(q2_65496, NM(64), SITE(98127)), Value((dir_65502 * u_65503))); const Value t147303 = listOf(({ const Value t147302[] = {K_65495, X_65504, get(q2_65496, NM(88), SITE(98128))}; call(G.foot4_2120, undefined, t147302, uint32_t(3)); })); Value x_65505 = element(t147303, 0.0); Value y_65506 = element(t147303, 1.0); Value m3_65507 = element(t147303, 2.0); Value P14_65508 = ({ const Value t147304[] = {K_65495, x_65505, y_65506, m3_65507, get(T4_65497, NM(205), SITE(98129)), Value(dir_65502)}; call(G.pen5_2078, undefined, t147304, uint32_t(6)); }); Value a2_65509 = get(get(K_65495, NM(110), SITE(98130)), NM(163), SITE(98131));
if (ride4_65499) {
(void)({ Value t147307 = get(K_65495, NM(110), SITE(98132)); ({ const double t147306 = (num(a2_65509) * num(({ const Value t147305[] = {Value(std::fabs(u_65503)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t147305, uint32_t(3)); }))); set(t147307, NM(163), Value(t147306), SITE(98133)); t147306; }); });
}
(void)({ const double t147308 = 0.9; set(get(K_65495, NM(110), SITE(98134)), NM(144), Value(t147308), SITE(98135)); t147308; });
for (Walk t147309(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t147309.next();) { const Value t147310 = listOf(t147309.now()); Value b_65511 = element(t147310, 0.0); Value R3_65512 = element(t147310, 1.0);
{
(void)({ const Value t147311 = P14_65508; ({ const Value t147312[] = {b_65511, R3_65512, R3_65512, null, Value(true)}; invoke(t147311, NM(215), SITE(98136), t147312, uint32_t(5)); }); });
if (less(m3_65507, Value(7.0), 1)) {
{ double e_65513 = 0.0;
for (; (e_65513 < 3.0); (e_65513 = (e_65513 + 1.0))) {
{
double g_65514 = ({ double t147315 = (({ double t147314 = e_65513; (t147314 * G.TAU39_2143); }) / 6.0); (t147315 + (ride4_65499 ? (u_65503 / num(R3_65512)) : 0.0)); });
(void)({ const Value t147316 = P14_65508; ({ const Value t147317[] = {listed({listed({listed({Value((num(b_65511) - (std::cos(g_65514) * num(R3_65512)))), Value((num(R3_65512) - (std::sin(g_65514) * num(R3_65512))))}), listed({add(b_65511, Value((std::cos(g_65514) * num(R3_65512)))), add(R3_65512, Value((std::sin(g_65514) * num(R3_65512))))})})}), ({ const Value t147318 = K_65495; ({ const Value t147319[] = {get(K_65495, NM(204), SITE(98137)), Value(0.4)}; invoke(t147318, NM(198), SITE(98138), t147319, uint32_t(2)); }); }), Value(0.5)}; invoke(t147316, NM(213), SITE(98139), t147317, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t147320 = P14_65508; ({ const Value t147321[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t147322[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_65498, undefined, t147322, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_65507))))}; invoke(t147320, NM(213), SITE(98140), t147321, uint32_t(3)); }); });
(void)({ const Value t147323 = P14_65508; ({ const Value t147324[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t147325[] = {({ Value t147327 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t147327, Jmod(double(i32(num(({ Value t147326 = get(q2_65496, NM(92), SITE(98141)); add(t147326, Value(j_65501)); }))) & i32(255.0)), 3.0)); })}; call(f3_65498, undefined, t147325, uint32_t(1)); })}; invoke(t147323, NM(461), SITE(98142), t147324, uint32_t(2)); }); });
(void)({ const Value t147328 = P14_65508; ({ const Value t147329[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t147330[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_65498, undefined, t147330, uint32_t(1)); })}; invoke(t147328, NM(461), SITE(98143), t147329, uint32_t(2)); }); });
if ((ride4_65499 || (j_65501 == 0.0))) {
{
(void)({ const Value t147331 = P14_65508; ({ const Value t147332[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t147333[] = {({ Value t147334 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t147334, double(i32(num(get(q2_65496, NM(92), SITE(98144)))) & i32(1.0))); })}; call(f3_65498, undefined, t147333, uint32_t(1)); })}; invoke(t147331, NM(211), SITE(98145), t147332, uint32_t(2)); }); });
(void)({ const Value t147335 = P14_65508; ({ const Value t147336[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t147337[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_65498, undefined, t147337, uint32_t(1)); })}; invoke(t147335, NM(215), SITE(98146), t147336, uint32_t(4)); }); });
}
}
double s2_65510 = (ride4_65499 ? (std::sin((u_65503 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t147338 = P14_65508; ({ const Value t147339[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_65510))}), listed({Value((-0.62)), Value((0.26 + s2_65510))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_65510))}), listed({Value((-0.54)), Value((0.26 - s2_65510))})})}), ({ const Value t147340[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_65498, undefined, t147340, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_65507))))}; invoke(t147338, NM(213), SITE(98147), t147339, uint32_t(3)); }); });
(void)({ const Value t147341 = P14_65508; ({ const Value t147342[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t147343[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_65498, undefined, t147343, uint32_t(1)); })}; invoke(t147341, NM(211), SITE(98148), t147342, uint32_t(2)); }); });
(void)({ const Value t147344 = P14_65508; ({ const Value t147345[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t147346[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_65498, undefined, t147346, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_65507))))}; invoke(t147344, NM(213), SITE(98149), t147345, uint32_t(3)); }); });
if (less(m3_65507, Value(3.0), 1)) {
(void)({ const Value t147347[] = {K_65495, ({ const Value t147348 = P14_65508; ({ const Value t147349[] = {Value((-0.6))}; invoke(t147348, NM(90), SITE(98150), t147349, uint32_t(1)); }); }), y_65506, m3_65507, Value(1.84), Value(0.24)}; call(G.cone4_2119, undefined, t147347, uint32_t(6)); });
}
(void)({ const Value t147350 = P14_65508; ({ const Value t147351[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t147352[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65498, undefined, t147352, uint32_t(1)); }), Value(false)}; invoke(t147350, NM(215), SITE(98151), t147351, uint32_t(5)); }); });
(void)({ const Value t147353 = a2_65509; set(get(K_65495, NM(110), SITE(98152)), NM(163), t147353, SITE(98153)); t147353; });
}
} }
return undefined;
}
// by 75226
Value w10806(const Call& c) { (void)c;     Value dry6_66587 = c[0]; Value wet6_66588 = c[1]; Value t150384 = c[2]; if (t150384.undef()) t150384 = Value(1.0); Value most_66589 = t150384; 
return Value(function(w10807, "", 1, {dry6_66587, wet6_66588, most_66589}, 2));
}
// species 75832
Value w10848(const Call& c) { (void)c;     Value r_66719 = c[0]; 
return (less(r_66719, Value(0.74), 0) ? listed({TX(1724), Value(0.4), Value(0.9)}) : (less(r_66719, Value(0.84), 0) ? listed({TX(1956), Value(4.0), Value(8.0)}) : (less(r_66719, Value(0.92), 0) ? listed({TX(7532), Value(3.0), Value(6.0)}) : listed({TX(97), Value(0.5), Value(1.8)}))));
}
// species 75934
Value w10851(const Call& c) { (void)c;     Value r_66722 = c[0]; 
return (less(r_66722, Value(0.36), 0) ? listed({TX(7506), Value(7.0), Value(13.0)}) : (less(r_66722, Value(0.6), 0) ? listed({TX(7517), Value(12.0), Value(22.0)}) : (less(r_66722, Value(0.72), 0) ? listed({TX(7648), Value(1.0), Value(2.2)}) : (less(r_66722, Value(0.9), 0) ? listed({TX(79), Value(1.0), Value(2.4)}) : listed({TX(7507), Value(1.2), Value(2.4)})))));
}
// dry 76065
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value d_66726 = c[0]; 
return Value(((0.24 * num(({ const Value t150515[] = {d_66726}; call(G.green2_2220, undefined, t150515, uint32_t(1)); }))) - 0.14));
}
// snow 77100
Value w10962(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 77872
Value w10989(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67125 = c.fn->held_()[0];  Value K_67126 = c[0]; Value i_67127 = c[1]; Value T4_67128 = c[2]; 
if ((({ Value t151441 = ({ const Value t151435 = get(K_67126, NM(63), SITE(100536)); ({ const Value t151436[] = {Value((num(get(i_67127, NM(64), SITE(100537))) - 14.0)), get(i_67127, NM(88), SITE(100538))}; invoke(t151435, NM(6), SITE(100539), t151436, uint32_t(2)); }); }); Value t151442 = ({ const Value t151437 = get(K_67126, NM(63), SITE(100540)); ({ const Value t151438[] = {get(i_67127, NM(64), SITE(100541)), get(i_67127, NM(88), SITE(100542))}; invoke(t151437, NM(6), SITE(100543), t151438, uint32_t(2)); }); }); Jmin(Jmin(num(t151441), num(t151442)), num(({ const Value t151439 = get(K_67126, NM(63), SITE(100544)); ({ const Value t151440[] = {add(get(i_67127, NM(64), SITE(100545)), Value(14.0)), get(i_67127, NM(88), SITE(100546))}; invoke(t151439, NM(6), SITE(100547), t151440, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t151443 = f3_67125; ({ const Value t151444[] = {get(G.asia_2301, NM(1344), SITE(100548)), K_67126, i_67127, T4_67128}; invoke(t151443, NM(280), SITE(100549), t151444, uint32_t(4)); }); });
}
return undefined;
}
// mangrove 78069
Value w11019(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151677[] = {Value(5.0), ({ const Value t151678[] = {G.mangrove_2328}; call(G.mid3_2103, undefined, t151678, uint32_t(1)); })}; call(G.set6_2086, undefined, t151677, uint32_t(2)); });
}
// palmetto 78069
Value w11021(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151681[] = {G.palmetto_2330}; call(G.soft4_2333, undefined, t151681, uint32_t(1)); });
}
// cruiser 78539
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value K_67362 = c[0]; Value i_67363 = c[1]; Value T4_67364 = c[2]; 
const Value t151890 = T4_67364; needObject(t151890); Value r_67365 = get(t151890, NM(108), SITE(100781)); const Value t151894 = listOf(({ const Value t151891[] = {({ Value t151893 = get(K_67362, NM(105), SITE(100782)); add(t151893, Value((num(({ const Value t151892[] = {Value(2.0)}; call(r_67365, undefined, t151892, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_1874, undefined, t151891, uint32_t(4)); })); Value u_67366 = element(t151894, 0.0); Value off3_67367 = element(t151894, 1.0); Value h4_67368 = element(t151894, 2.0); Value z_67369 = add(get(i_67363, NM(88), SITE(100783)), off3_67367); double m3_67370 = Jmax(({ Value t151895 = get(K_67362, NM(166), SITE(100784)); (num(t151895) / num(add(z_67369, get(K_67362, NM(257), SITE(100785))))); }), 0.05); Value P14_67371 = ({ const Value t151896[] = {K_67362, ({ const Value t151897 = K_67362; ({ const Value t151898[] = {add(get(i_67363, NM(64), SITE(100786)), u_67366), z_67369}; invoke(t151897, NM(268), SITE(100787), t151898, uint32_t(2)); }); }), add(({ const Value t151899 = K_67362; ({ const Value t151900[] = {Value(0.0), z_67369}; invoke(t151899, NM(269), SITE(100788), t151900, uint32_t(2)); }); }), Value(0.5)), Value((m3_67370 * 1.25)), get(T4_67364, NM(204), SITE(100789)), ({ const Value t151901[] = {h4_67368, Value(0.14)}; call(G.broad_1875, undefined, t151901, uint32_t(2)); })}; call(G.pen5_2078, undefined, t151896, uint32_t(6)); }); const Value t151902 = K_67362; needObject(t151902); Value c2_67372 = get(t151902, NM(110), SITE(100790)); Value q2_67373 = ({ const Value t151903 = T4_67364; ({ const Value t151904[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t151903, NM(206), SITE(100791), t151904, uint32_t(1)); }); });
if ((({ double t151910 = ({ Value t151909 = ({ const Value t151905 = P14_67371; ({ const Value t151906[] = {Value(170.0)}; invoke(t151905, NM(90), SITE(100792), t151906, uint32_t(1)); }); }); Jmax(num(t151909), num(({ const Value t151907 = P14_67371; ({ const Value t151908[] = {Value((-170.0))}; invoke(t151907, NM(90), SITE(100793), t151908, uint32_t(1)); }); }))); }); less(Value(t151910), get(get(K_67362, NM(212), SITE(100794)), NM(0), SITE(100795)), 0); }) || ({ double t151916 = ({ Value t151915 = ({ const Value t151911 = P14_67371; ({ const Value t151912[] = {Value(170.0)}; invoke(t151911, NM(90), SITE(100796), t151912, uint32_t(1)); }); }); Jmin(num(t151915), num(({ const Value t151913 = P14_67371; ({ const Value t151914[] = {Value((-170.0))}; invoke(t151913, NM(90), SITE(100797), t151914, uint32_t(1)); }); }))); }); less(Value(t151916), get(K_67362, NM(272), SITE(100798)), 1); }))) {
return undefined;
}
(void)({ const double t151917 = 0.8; set(c2_67372, NM(144), Value(t151917), SITE(100799)); t151917; });
(void)({ const Value t151918 = P14_67371; ({ const Value t151919[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_67373}; invoke(t151918, NM(461), SITE(100800), t151919, uint32_t(2)); }); });
(void)({ const Value t151920 = P14_67371; ({ const Value t151921[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_67373}; invoke(t151920, NM(211), SITE(100801), t151921, uint32_t(2)); }); });
(void)({ const Value t151922 = P14_67371; ({ const Value t151923[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_67373}; invoke(t151922, NM(212), SITE(100802), t151923, uint32_t(5)); }); });
(void)({ const Value t151924 = P14_67371; ({ const Value t151925[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t151926 = T4_67364; ({ const Value t151927[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t151926, NM(206), SITE(100803), t151927, uint32_t(1)); }); })}; invoke(t151924, NM(211), SITE(100804), t151925, uint32_t(2)); }); });
(void)({ const Value t151928 = P14_67371; ({ const Value t151929[] = {Value(20.0), Value(46.0), Value(14.0), Value(4.0), q2_67373}; invoke(t151928, NM(212), SITE(100805), t151929, uint32_t(5)); }); });
(void)({ const Value t151930 = P14_67371; ({ const Value t151931[] = {({ const Value t151932 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t151933[] = {Value(function(w11041, "", 1, {}, 2))}; invoke(t151932, NM(41), SITE(100806), t151933, uint32_t(1)); }); }), ({ const Value t151934 = K_67362; ({ const Value t151935[] = {get(K_67362, NM(204), SITE(100807)), Value(0.45)}; invoke(t151934, NM(198), SITE(100808), t151935, uint32_t(2)); }); }), Value(0.7)}; invoke(t151930, NM(213), SITE(100809), t151931, uint32_t(3)); }); });
(void)({ const Value t151936 = P14_67371; ({ const Value t151937[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t151938 = T4_67364; ({ const Value t151939[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t151938, NM(206), SITE(100810), t151939, uint32_t(1)); }); }), Value(false)}; invoke(t151936, NM(212), SITE(100811), t151937, uint32_t(6)); }); });
if (less(get(get(K_67362, NM(154), SITE(100812)), NM(189), SITE(100813)), Value(0.01), 1)) {
{ double y_67375 = 0.0;
for (; (y_67375 < 6.0); (y_67375 = (y_67375 + 1.0))) {
{ double x_67376 = 0.0;
for (; (x_67376 < 34.0); (x_67376 = (x_67376 + 1.0))) {
{
double on13_67377 = ({ Value t151946 = ({ const Value t151942 = get(K_67362, NM(154), SITE(100814)); ({ const Value t151943[] = {({ const Value t151944[] = {get(i_67363, NM(86), SITE(100815)), Value(x_67376), Value(y_67375)}; call(G.hash_29, undefined, t151944, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t151942, NM(81), SITE(100816), t151943, uint32_t(4)); }); }); (num(t151946) * (less(({ const Value t151945[] = {Value(x_67376), Value(y_67375), get(i_67363, NM(86), SITE(100817))}; call(G.hash_29, undefined, t151945, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_67377 > 0.02)) {
{
(void)({ const Value t151949 = ({ const Value t151947 = K_67362; ({ const Value t151948[] = {G.WARM14_2305, Value((0.9 * on13_67377))}; invoke(t151947, NM(198), SITE(100818), t151948, uint32_t(2)); }); }); set(c2_67372, NM(49), t151949, SITE(100819)); t151949; });
(void)({ const Value t151950 = c2_67372; ({ const Value t151951[] = {({ const Value t151952 = P14_67371; ({ const Value t151953[] = {Value(((-136.0) + (x_67376 * 6.6)))}; invoke(t151952, NM(90), SITE(100820), t151953, uint32_t(1)); }); }), ({ const Value t151954 = P14_67371; ({ const Value t151955[] = {Value((17.0 + (y_67375 * 4.6)))}; invoke(t151954, NM(207), SITE(100821), t151955, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t151950, NM(243), SITE(100822), t151951, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_67362, NM(154), SITE(100823)), NM(189), SITE(100824)), Value(0.2), 1)) {
(void)({ const Value t151956[] = {K_67362, ({ const Value t151957 = P14_67371; ({ const Value t151958[] = {Value(0.0)}; invoke(t151957, NM(90), SITE(100825), t151958, uint32_t(1)); }); }), ({ const Value t151959 = P14_67371; ({ const Value t151960[] = {Value(24.0)}; invoke(t151959, NM(207), SITE(100826), t151960, uint32_t(1)); }); }), Value((150.0 * m3_67370)), G.WARM14_2305, Value((0.22 * num(get(get(K_67362, NM(154), SITE(100827)), NM(189), SITE(100828)))))}; call(G.glow2_2079, undefined, t151956, uint32_t(6)); });
}
(void)({ const double t151961 = 1.0; set(c2_67372, NM(163), Value(t151961), SITE(100829)); t151961; });
return undefined;
}
// blimp 78982
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value K_67693 = c[0]; Value i_67694 = c[1]; Value T4_67695 = c[2]; 
const Value t153023 = K_67693; needObject(t153023); Value c2_67696 = get(t153023, NM(110), SITE(101446)); Value css11_67697 = get(t153023, NM(198), SITE(101447)); Value L2_67698 = get(t153023, NM(154), SITE(101448)); Value time_67699 = get(t153023, NM(105), SITE(101449)); Value z_67700 = get(i_67694, NM(88), SITE(101450)); const Value t153027 = listOf(({ const Value t153024[] = {add(time_67699, Value((num(({ const Value t153025 = T4_67695; ({ const Value t153026[] = {Value(2.0)}; invoke(t153025, NM(108), SITE(101451), t153026, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_1874, undefined, t153024, uint32_t(4)); })); Value u_67701 = element(t153027, 0.0); Value off3_67702 = element(t153027, 1.0); Value h4_67703 = element(t153027, 2.0); double dir_67704 = (less(h4_67703, Value(0.0), 0) ? (-1.0) : 1.0); double m3_67705 = ({ Value t153029 = get(K_67693, NM(166), SITE(101452)); (num(t153029) / num(({ Value t153028 = add(z_67700, off3_67702); add(t153028, get(K_67693, NM(257), SITE(101453))); }))); }); Value x_67706 = ({ const Value t153030 = K_67693; ({ const Value t153031[] = {add(get(i_67694, NM(64), SITE(101454)), u_67701), add(z_67700, off3_67702)}; invoke(t153030, NM(268), SITE(101455), t153031, uint32_t(2)); }); }); double calm2_67707 = (1.0 - num(({ const Value t153032[] = {get(get(K_67693, NM(102), SITE(101456)), NM(293), SITE(101457)), Value(13.0), Value(15.0)}; call(G.ease_28, undefined, t153032, uint32_t(3)); }))); double y_67708 = ({ Value t153038 = add(get(get(K_67693, NM(212), SITE(101458)), NM(33), SITE(101459)), Value(104.0)); Jmax(num(t153038), ({ Value t153037 = ({ const Value t153033 = K_67693; ({ const Value t153034[] = {add(({ const Value t153035 = get(K_67693, NM(101), SITE(101460)); ({ const Value t153036[] = {get(i_67694, NM(64), SITE(101461))}; invoke(t153035, NM(344), SITE(101462), t153036, uint32_t(1)); }); }), Value(10.0)), z_67700}; invoke(t153033, NM(269), SITE(101463), t153034, uint32_t(2)); }); }); (num(t153037) - ((0.062 * num(z_67700)) * m3_67705)); })); }); Value P14_67709 = ({ const Value t153039[] = {K_67693, Value(0.0), Value(0.0), Value(Jmax((m3_67705 * 1.5), 1.0)), get(T4_67695, NM(204), SITE(101464)), Value(dir_67704)}; call(G.pen5_2078, undefined, t153039, uint32_t(6)); });
if (((less(x_67706, Value(({ Value t153040 = get(get(K_67693, NM(212), SITE(101465)), NM(0), SITE(101466)); (num(t153040) - (40.0 * num(get(P14_67709, NM(200), SITE(101467))))); })), 0) || less(x_67706, ({ Value t153041 = get(K_67693, NM(272), SITE(101468)); add(t153041, Value((40.0 * num(get(P14_67709, NM(200), SITE(101469)))))); }), 1)) || (calm2_67707 < 0.02))) {
return undefined;
}
(void)({ const Value t153042 = c2_67696; invoke(t153042, NM(54), SITE(101470), nullptr, uint32_t(0)); });
(void)({ const Value t153043 = c2_67696; ({ const Value t153044[] = {x_67706, Value((y_67708 + (2.0 * std::sin((num(time_67699) * 0.3)))))}; invoke(t153043, NM(165), SITE(101471), t153044, uint32_t(2)); }); });
(void)({ const Value t153045 = c2_67696; ({ const Value t153046[] = {Value(Jmax(0.3, std::fabs(num(h4_67703)))), Value(1.0)}; invoke(t153045, NM(137), SITE(101472), t153046, uint32_t(2)); }); });
(void)({ const double t153047 = calm2_67707; set(c2_67696, NM(163), Value(t153047), SITE(101473)); t153047; });
(void)({ const double t153048 = 0.9; set(c2_67696, NM(144), Value(t153048), SITE(101474)); t153048; });
for (Walk t153049(listed({Value((-1.0)), Value(1.0)})); t153049.next();) { Value d_67711 = t153049.now();
(void)({ const Value t153050 = P14_67709; ({ const Value t153051[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_67711)))}), listed({Value((-27.0)), Value((10.6 * num(d_67711)))}), listed({Value((-33.0)), Value((10.6 * num(d_67711)))}), listed({Value((-30.5)), Value((2.0 * num(d_67711)))}), listed({Value((-22.0)), Value((2.0 * num(d_67711)))})}), ({ const Value t153052 = T4_67695; ({ const Value t153053[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t153052, NM(206), SITE(101475), t153053, uint32_t(1)); }); })}; invoke(t153050, NM(211), SITE(101476), t153051, uint32_t(2)); }); });
}
(void)({ const Value t153054 = c2_67696; invoke(t153054, NM(141), SITE(101477), nullptr, uint32_t(0)); });
(void)({ const Value t153055 = c2_67696; ({ const Value t153056[] = {({ const Value t153057 = P14_67709; ({ const Value t153058[] = {Value(0.0)}; invoke(t153057, NM(90), SITE(101478), t153058, uint32_t(1)); }); }), ({ const Value t153059 = P14_67709; ({ const Value t153060[] = {Value(0.0)}; invoke(t153059, NM(207), SITE(101479), t153060, uint32_t(1)); }); }), Value((30.0 * num(get(P14_67709, NM(200), SITE(101480))))), Value((8.4 * num(get(P14_67709, NM(200), SITE(101481))))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t153055, NM(142), SITE(101482), t153056, uint32_t(7)); }); });
Value g_67710 = ({ const Value t153061 = c2_67696; ({ const Value t153062[] = {Value(0.0), ({ const Value t153063 = P14_67709; ({ const Value t153064[] = {Value(8.0)}; invoke(t153063, NM(207), SITE(101483), t153064, uint32_t(1)); }); }), Value(0.0), ({ const Value t153065 = P14_67709; ({ const Value t153066[] = {Value((-8.0))}; invoke(t153065, NM(207), SITE(101484), t153066, uint32_t(1)); }); })}; invoke(t153061, NM(233), SITE(101485), t153062, uint32_t(4)); }); });
(void)({ const Value t153067 = g_67710; ({ const Value t153068[] = {Value(0.0), ({ const Value t153069 = T4_67695; ({ const Value t153070[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t153069, NM(206), SITE(101486), t153070, uint32_t(1)); }); })}; invoke(t153067, NM(234), SITE(101487), t153068, uint32_t(2)); }); });
(void)({ const Value t153071 = g_67710; ({ const Value t153072[] = {Value(1.0), ({ const Value t153073[] = {({ const Value t153074 = K_67693; ({ const Value t153075[] = {({ const Value t153076 = L2_67698; ({ const Value t153077[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t153076, NM(237), SITE(101488), t153077, uint32_t(1)); }); }), get(L2_67698, NM(63), SITE(101489)), Value(0.25)}; invoke(t153074, NM(199), SITE(101490), t153075, uint32_t(3)); }); })}; call(css11_67697, undefined, t153073, uint32_t(1)); })}; invoke(t153071, NM(234), SITE(101491), t153072, uint32_t(2)); }); });
(void)({ const Value t153078 = g_67710; set(c2_67696, NM(49), t153078, SITE(101492)); t153078; });
(void)({ const Value t153079 = c2_67696; invoke(t153079, NM(143), SITE(101493), nullptr, uint32_t(0)); });
(void)({ const Value t153080 = get(P14_67709, NM(205), SITE(101494)); set(c2_67696, NM(140), t153080, SITE(101495)); t153080; });
(void)({ const Value t153081 = c2_67696; invoke(t153081, NM(145), SITE(101496), nullptr, uint32_t(0)); });
(void)({ const Value t153082 = P14_67709; ({ const Value t153083[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t153084 = T4_67695; ({ const Value t153085[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t153084, NM(206), SITE(101497), t153085, uint32_t(1)); }); })}; invoke(t153082, NM(212), SITE(101498), t153083, uint32_t(5)); }); });
(void)({ const Value t153086 = P14_67709; ({ const Value t153087[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t153088[] = {get(K_67693, NM(204), SITE(101499)), Value(0.25)}; call(css11_67697, undefined, t153088, uint32_t(2)); }), Value(0.7)}; invoke(t153086, NM(213), SITE(101500), t153087, uint32_t(3)); }); });
if (less(get(L2_67698, NM(189), SITE(101501)), Value(0.1), 1)) {
(void)({ const Value t153089[] = {K_67693, P14_67709, ({ Value t153091 = listed({TX(7766), TX(7767), TX(7768)}); element(t153091, Jmod(std::floor(num(({ double t153090 = (num(time_67699) / 6.0); add(Value(t153090), get(i_67694, NM(86), SITE(101502))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2073, NM(876), SITE(101503))}; call(G.neonText2_2081, undefined, t153089, uint32_t(7)); });
}
(void)({ const Value t153092[] = {K_67693, P14_67709, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2128, undefined, t153092, uint32_t(4)); });
(void)({ const Value t153093 = c2_67696; invoke(t153093, NM(61), SITE(101504), nullptr, uint32_t(0)); });
return undefined;
}
// watertank 79063
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value K_67736 = c[0]; Value i_67737 = c[1]; Value T4_67738 = c[2]; 
Value P14_67739 = ({ const Value t153251[] = {K_67736, i_67737, T4_67738}; call(G.begin_2315, undefined, t153251, uint32_t(3)); }); Value q2_67740 = ({ const Value t153252 = T4_67738; ({ const Value t153253[] = {(truthy(double(i32(num(get(i_67737, NM(86), SITE(101592)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t153252, NM(206), SITE(101593), t153253, uint32_t(1)); }); }); const Value t153254 = K_67736; needObject(t153254); Value c2_67741 = get(t153254, NM(110), SITE(101594));
(void)({ const Value t153255 = P14_67739; ({ const Value t153256[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t153257 = T4_67738; ({ const Value t153258[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t153257, NM(206), SITE(101595), t153258, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_67739, NM(200), SITE(101596))))))}; invoke(t153255, NM(213), SITE(101597), t153256, uint32_t(3)); }); });
(void)({ const Value t153259 = P14_67739; ({ const Value t153260[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_67740}; invoke(t153259, NM(461), SITE(101598), t153260, uint32_t(2)); }); });
(void)({ const Value t153261 = P14_67739; ({ const Value t153262[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_67739, NM(205), SITE(101599)), Value(1.1)}; invoke(t153261, NM(213), SITE(101600), t153262, uint32_t(3)); }); });
(void)({ const Value t153263 = P14_67739; ({ const Value t153264[] = {({ const Value t153267 = ({ const Value t153266 = get(i_67737, NM(18), SITE(101601)); truthy(t153266) ? t153266 : ({ Value t153265 = listed({TX(7771), TX(7772), TX(7773)}); element(t153265, Jmod(num(get(i_67737, NM(86), SITE(101602))), 3.0)); }); }); invoke(t153267, NM(1542), SITE(101603), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t153268 = K_67736; ({ const Value t153269[] = {({ const Value t153270 = K_67736; ({ const Value t153271[] = {({ const Value t153272 = get(K_67736, NM(154), SITE(101604)); ({ const Value t153273[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t153272, NM(237), SITE(101605), t153273, uint32_t(1)); }); }), get(get(K_67736, NM(154), SITE(101606)), NM(63), SITE(101607)), Value(0.1)}; invoke(t153270, NM(199), SITE(101608), t153271, uint32_t(3)); }); })}; invoke(t153268, NM(198), SITE(101609), t153269, uint32_t(1)); }); })}; invoke(t153263, NM(60), SITE(101610), t153264, uint32_t(5)); }); });
if ((Jmod(num(get(i_67737, NM(86), SITE(101611))), 5.0) < 2.0)) {
{
(void)({ const Value t153274 = P14_67739; ({ const Value t153275[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t153276 = T4_67738; ({ const Value t153277[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t153276, NM(206), SITE(101612), t153277, uint32_t(1)); }); })}; invoke(t153274, NM(215), SITE(101613), t153275, uint32_t(4)); }); });
}
}
(void)({ const Value t153278[] = {K_67736, P14_67739, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_67736, NM(105), SITE(101614))) * 1.9)))))}; call(G.lampRow_2128, undefined, t153278, uint32_t(5)); });
(void)({ c2_67741; undefined; });
return undefined;
}
// lev_ 79939
Value w11174(const Call& c) { (void)c;     Value K_68409 = c[0]; Value X_68410 = c[1]; 
return ({ Value t155246 = ({ const Value t155243 = ({ const Value t155242 = ({ Value t155235; t155235 = ({ const Value t155237 = get(({ Value t155236 = get(K_68409, NM(351), SITE(102898)); element(t155236, get(K_68409, NM(352), SITE(102899))); }), NM(400), SITE(102900)); if (t155237.none()) goto L155234; get(t155237, NM(401), SITE(102901)); }); L155234: t155235; }); truthy(t155242) ? t155242 : ({ Value t155239; t155239 = ({ const Value t155241 = get(({ Value t155240 = get(K_68409, NM(351), SITE(102902)); element(t155240, get(K_68409, NM(354), SITE(102903))); }), NM(400), SITE(102904)); if (t155241.none()) goto L155238; get(t155241, NM(401), SITE(102905)); }); L155238: t155239; }); }); truthy(t155243) ? t155243 : Value(0.0); }); add(t155246, Value(Jmax(0.0, (num(({ const Value t155244 = get(K_68409, NM(101), SITE(102906)); ({ const Value t155245[] = {X_68410}; invoke(t155244, NM(344), SITE(102907), t155245, uint32_t(1)); }); })) - 5.5)))); });
}
// glass 80327
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value K_68476 = c[0]; Value h4_68477 = c[1]; 
return ({ const Value t155428 = K_68476; ({ const Value t155429[] = {({ const Value t155430 = K_68476; ({ const Value t155431[] = {({ const Value t155432 = get(K_68476, NM(154), SITE(103038)); ({ const Value t155433[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t155432, NM(237), SITE(103039), t155433, uint32_t(1)); }); }), G.WARM15_2372, Value(({ double t155434 = (0.75 * num(get(get(K_68476, NM(154), SITE(103040)), NM(189), SITE(103041)))); (t155434 * (less(h4_68477, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t155430, NM(199), SITE(103042), t155431, uint32_t(3)); }); })}; invoke(t155428, NM(198), SITE(103043), t155429, uint32_t(1)); }); });
}
// pool3 80404
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68569 = c[0]; Value i_68570 = c[1]; 
return (less(({ const Value t155576[] = {sd_68569, Value(1446.0), i_68570}; call(G.hash_29, undefined, t155576, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t155574 = ({ Value t155573 = add(i_68570, Value(0.4)); add(t155573, Value((0.2 * num(({ const Value t155572[] = {sd_68569, Value(1447.0), i_68570}; call(G.hash_29, undefined, t155572, uint32_t(3)); }))))); }); (num(t155574) * G.POOL2_2402); })), Value((30.0 + (22.0 * num(({ const Value t155575[] = {sd_68569, Value(1448.0), i_68570}; call(G.hash_29, undefined, t155575, uint32_t(3)); })))))}));
}
// function 81509
Value w11264(const Call& c) { (void)c;     Value x_68980 = c[0]; 
return listed({listed({x_68980, Value(0.0)}), listed({x_68980, Value(3.4)})});
}
// mareandfoal 82352
Value w11358(const Call& c) { (void)c;     Value K_69615 = c[0]; Value q2_69616 = c[1]; Value T4_69617 = c[2]; 
double d_69618 = (less(({ const Value t158909 = T4_69617; ({ const Value t158910[] = {Value(1.0)}; invoke(t158909, NM(108), SITE(104865), t158910, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_69619 = ({ Value t158911 = listed({TX(6935), TX(6936), TX(7774), TX(2073)}); element(t158911, Jmod(double(i32(num(get(q2_69616, NM(92), SITE(104866)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t158912 = K_69615; ({ const Value t158913[] = {TX(967), get(q2_69616, NM(64), SITE(104867)), get(q2_69616, NM(88), SITE(104868)), made(SHAPE(1525), {Value(d_69618), Value(((std::sin((num(get(K_69615, NM(105), SITE(104869))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_69619, TX(560), get(K_69615, NM(105), SITE(104870))})}; invoke(t158912, NM(926), SITE(104871), t158913, uint32_t(4)); }); });
(void)({ const Value t158914 = K_69615; ({ const Value t158915[] = {TX(967), add(get(q2_69616, NM(64), SITE(104872)), Value((2.8 * d_69618))), Value((num(get(q2_69616, NM(88), SITE(104873))) - 0.6)), made(SHAPE(1732), {Value((-d_69618)), Value(0.0), Value(0.56), TX(7892), TX(7893), Value((num(get(K_69615, NM(105), SITE(104874))) * 2.0))})}; invoke(t158914, NM(926), SITE(104875), t158915, uint32_t(4)); }); });
if (less(({ const Value t158916 = T4_69617; ({ const Value t158917[] = {Value(3.0)}; invoke(t158916, NM(108), SITE(104876), t158917, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t158918 = K_69615; ({ const Value t158919[] = {TX(967), Value((num(get(q2_69616, NM(64), SITE(104877))) - (6.0 * d_69618))), add(get(q2_69616, NM(88), SITE(104878)), Value(5.0)), made(SHAPE(1525), {Value(d_69618), Value(1.0), TX(372), TX(472), add(get(K_69615, NM(105), SITE(104879)), Value(2.0))})}; invoke(t158918, NM(926), SITE(104880), t158919, uint32_t(4)); }); });
}
return undefined;
}
// function 83291
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value e_69872 = c[0]; 
return ({ const Value t159443 = ({ const Value t159442 = ({ const Value t159441[] = {e_69872}; call(G.night6_2455, undefined, t159441, uint32_t(1)); }); !truthy(t159442) ? t159442 : Value(less(get(e_69872, NM(308), SITE(105189)), Value(70.0), 1)); }); !truthy(t159443) ? t159443 : Value(less(get(e_69872, NM(308), SITE(105190)), Value(170.0), 0)); });
}
// lockAt 83759
Value w11471(const Call& c) { Globals& G = *now_; (void)c;     Value w_69934 = c[0]; Value s2_69935 = c[1]; 
for (Walk t159513(({ const Value t159515 = ({ const Value t159514[] = {w_69934, s2_69935}; call(G.spot2_2483, undefined, t159514, uint32_t(2)); }); truthy(t159515) ? t159515 : Value(array()); })); t159513.next();) { Value q2_69936 = t159513.now();
if ((less(s2_69935, get(q2_69936, NM(75), SITE(105264)), 3) && less(s2_69935, get(q2_69936, NM(76), SITE(105265)), 2))) {
return q2_69936;
}
}
return null;
}
// locksNear 83763
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value w_69937 = c[0]; Value a2_69938 = c[1]; Value b_69939 = c[2]; 
Value out8_69940 = Value(array());
Value was_69941 = null;
for (Walk t159516(listed({a2_69938, Value((num(add(a2_69938, b_69939)) / 2.0)), b_69939})); t159516.next();) { Value s2_69942 = t159516.now();
{
Value l_69943 = ({ const Value t159517[] = {w_69937, s2_69942}; call(G.spot2_2483, undefined, t159517, uint32_t(2)); });
if (truthy(({ const Value t159518 = l_69943; !truthy(t159518) ? t159518 : Value(!equal(l_69943, was_69941)); }))) {
{
for (Walk t159519(l_69943); t159519.next();) { Value q2_69944 = t159519.now();
if (((less(get(q2_69944, NM(76), SITE(105266)), a2_69938, 1) && less(get(q2_69944, NM(75), SITE(105267)), b_69939, 0)) && !truthy(({ const Value t159520 = out8_69940; ({ const Value t159521[] = {q2_69944}; invoke(t159520, NM(249), SITE(105268), t159521, uint32_t(1)); }); })))) {
(void)({ const Value t159522 = out8_69940; ({ const Value t159523[] = {q2_69944}; invoke(t159522, NM(5), SITE(105269), t159523, uint32_t(1)); }); });
}
}
}
}
(void)(was_69941 = l_69943);
}
}
return out8_69940;
}
// green 84248
Value w11522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70151 = c[0]; Value y_70152 = c[1]; Value w_70153 = c[2]; Value h4_70154 = c[3]; Value sd_70155 = c[4]; Value t159866 = c[5]; if (t159866.undef()) t159866 = Value(1.0); Value dense_70156 = t159866; 
const Value t159867 = self; needObject(t159867); Value c2_70157 = get(t159867, NM(110), SITE(105527)); double n3_70158 = Jmax(2.0, Jround((((num(w_70153) / Jmax(num(h4_70154), 0.8)) * 1.5) * num(dense_70156))));
{ double e_70159 = 0.0;
for (; (e_70159 < 2.0); (e_70159 = (e_70159 + 1.0))) {
{
(void)({ const Value t159869 = c2_70157; invoke(t159869, NM(141), SITE(105528), nullptr, uint32_t(0)); });
{ double i_70160 = 0.0;
for (; (i_70160 < n3_70158); (i_70160 = (i_70160 + 1.0))) {
{
double r_70161 = (num(h4_70154) * (0.42 + (0.3 * num(({ const Value t159871[] = {sd_70155, Value(i_70160), Value(e_70159)}; call(G.hash_29, undefined, t159871, uint32_t(3)); }))))); Value X_70162 = add(x_70151, Value(((({ double t159873 = (i_70160 + 0.2); (t159873 + (0.6 * num(({ const Value t159872[] = {sd_70155, Value(i_70160), Value((e_70159 + 3.0))}; call(G.hash_29, undefined, t159872, uint32_t(3)); })))); }) * num(w_70153)) / n3_70158))); Value Y_70163 = ({ Value t159877 = add(y_70152, Value((r_70161 * 0.6))); add(t159877, Value(({ double t159876 = ({ double t159875 = (num(h4_70154) * 0.3); (t159875 * num(({ const Value t159874[] = {sd_70155, Value(i_70160), Value((e_70159 + 5.0))}; call(G.hash_29, undefined, t159874, uint32_t(3)); }))); }); (t159876 * (truthy(e_70159) ? 1.0 : 0.4)); }))); });
(void)({ const Value t159878 = c2_70157; ({ const Value t159879[] = {add(X_70162, Value(r_70161)), Y_70163}; invoke(t159878, NM(148), SITE(105529), t159879, uint32_t(2)); }); });
(void)({ const Value t159880 = c2_70157; ({ const Value t159881[] = {X_70162, Y_70163, Value(r_70161), Value(0.0), Value(G.TAU44_2515)}; invoke(t159880, NM(158), SITE(105530), t159881, uint32_t(5)); }); });
}
} }
(void)({ const Value t159885 = ({ const Value t159882 = self; ({ const Value t159883[] = {({ Value t159884 = G.LEAFS_2525; element(t159884, double(i32(num(add(sd_70155, Value(e_70159)))) & i32(3.0))); })}; invoke(t159882, NM(529), SITE(105531), t159883, uint32_t(1)); }); }); set(c2_70157, NM(49), t159885, SITE(105532)); t159885; });
(void)({ const Value t159886 = c2_70157; invoke(t159886, NM(143), SITE(105533), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// statue 84966
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70607 = c[0]; 
(void)({ const Value t160832 = B12_70607; ({ const Value t160833[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2526, 2.0)}; invoke(t160832, NM(212), SITE(105913), t160833, uint32_t(5)); }); });
(void)({ const Value t160834 = B12_70607; ({ const Value t160835[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2526, 1.0)}; invoke(t160834, NM(212), SITE(105914), t160835, uint32_t(5)); }); });
(void)({ const Value t160836 = B12_70607; ({ const Value t160837[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t160836, NM(211), SITE(105915), t160837, uint32_t(2)); }); });
(void)({ const Value t160838 = B12_70607; ({ const Value t160839[] = {TX(7996), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t160838, NM(60), SITE(105916), t160839, uint32_t(5)); }); });
return undefined;
}
// crates 85182
Value w11635(const Call& c) { (void)c;     Value E2_70730 = c[0]; 
(void)({ const Value t161157 = E2_70730; ({ const Value t161158[] = {TX(2122), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_70730, NM(92), SITE(106134)))) & i32(3.0)))}; invoke(t161157, NM(427), SITE(106135), t161158, uint32_t(6)); }); });
if (less(get(E2_70730, NM(903), SITE(106136)), Value(0.3), 1)) {
(void)({ const Value t161159 = E2_70730; ({ const Value t161160[] = {Value(1.0), Value(1.9), made(SHAPE(1758), {TX(909), TX(918), Value((-1.0)), TX(6099), Value(0.0)})}; invoke(t161159, NM(889), SITE(106137), t161160, uint32_t(3)); }); });
}
return undefined;
}
// racks 87740
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71105 = c[0]; Value w_71106 = c[1]; Value h4_71107 = c[2]; Value sd_71108 = c[3]; 
(void)({ const Value t161903[] = {B12_71105, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2658, undefined, t161903, uint32_t(3)); });
(void)({ const Value t161904 = B12_71105; ({ const Value t161905[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161904, NM(212), SITE(106630), t161905, uint32_t(5)); }); });
(void)({ const Value t161906 = B12_71105; ({ const Value t161907[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161906, NM(212), SITE(106631), t161907, uint32_t(5)); }); });
(void)({ const Value t161908 = B12_71105; ({ const Value t161909[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t161908, NM(204), SITE(106632), t161909, uint32_t(3)); }); });
Value C4_71109 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_71110 = 0.0;
for (; (i_71110 < 9.0); (i_71110 = (i_71110 + 1.0))) {
{
if (less(({ const Value t161911[] = {sd_71108, Value(7.0), Value(i_71110)}; call(G.hash_29, undefined, t161911, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_71111 = ((-4.7) + (i_71110 * 1.16)); Value q2_71112 = element(C4_71109, Jmod(num(add(sd_71108, Value((i_71110 * 3.0)))), 7.0)); double k_71113 = (less(({ const Value t161912[] = {sd_71108, Value(9.0), Value(i_71110)}; call(G.hash_29, undefined, t161912, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t161913 = B12_71105; ({ const Value t161914[] = {listed({listed({Value(x_71111), Value(3.5)}), listed({Value(x_71111), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t161913, NM(204), SITE(106633), t161914, uint32_t(3)); }); });
(void)({ const Value t161915 = B12_71105; ({ const Value t161916[] = {listed({listed({Value((x_71111 - (0.3 * k_71113))), Value(3.3)}), listed({Value((x_71111 - (0.4 * k_71113))), Value((3.3 - (0.8 * k_71113)))}), listed({Value((x_71111 - (0.24 * k_71113))), Value((3.3 - (0.8 * k_71113)))}), listed({Value((x_71111 - (0.2 * k_71113))), Value((3.3 - (0.7 * k_71113)))}), listed({Value((x_71111 - (0.2 * k_71113))), Value((3.3 - (1.9 * k_71113)))}), listed({Value((x_71111 - 0.02)), Value((3.3 - (1.9 * k_71113)))}), listed({Value(x_71111), Value((3.3 - (1.1 * k_71113)))}), listed({Value((x_71111 + 0.02)), Value((3.3 - (1.9 * k_71113)))}), listed({Value((x_71111 + (0.2 * k_71113))), Value((3.3 - (1.9 * k_71113)))}), listed({Value((x_71111 + (0.2 * k_71113))), Value((3.3 - (0.7 * k_71113)))}), listed({Value((x_71111 + (0.24 * k_71113))), Value((3.3 - (0.8 * k_71113)))}), listed({Value((x_71111 + (0.4 * k_71113))), Value((3.3 - (0.8 * k_71113)))}), listed({Value((x_71111 + (0.3 * k_71113))), Value(3.3)})}), q2_71112, Value(0.3)}; invoke(t161915, NM(211), SITE(106634), t161916, uint32_t(3)); }); });
(void)({ const Value t161917 = B12_71105; ({ const Value t161918[] = {Value(x_71111), Value(1.3), Value(0.19), (truthy(get(B12_71105, NM(97), SITE(106635))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t161917, NM(215), SITE(106636), t161918, uint32_t(5)); }); });
(void)({ const Value t161919 = B12_71105; ({ const Value t161920[] = {Value((x_71111 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t161919, NM(212), SITE(106637), t161920, uint32_t(5)); }); });
(void)({ const Value t161921 = B12_71105; ({ const Value t161922[] = {Value((x_71111 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t161921, NM(212), SITE(106638), t161922, uint32_t(5)); }); });
}
} }
(void)({ const Value t161923 = B12_71105; ({ const Value t161924[] = {(less(sd_71108, Value(15.0), 1) ? TX(8036) : (less(sd_71108, Value(7.0), 1) ? TX(8037) : TX(8038))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t161923, NM(60), SITE(106639), t161924, uint32_t(5)); }); });
(void)({ const Value t161925 = B12_71105; ({ const Value t161926[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_71108, Value(0.8)}; invoke(t161925, NM(25), SITE(106640), t161926, uint32_t(6)); }); });
(void)({ const Value t161927[] = {B12_71105, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2657, undefined, t161927, uint32_t(2)); });
return undefined;
}
// paint 88245
Value w11779(const Call& c) { (void)c;     Value q2_71199 = c[0]; 
return q2_71199;
}
// function 89691
Value w11882(const Call& c) { (void)c;     Value __71788 = c[0]; Value e_71789 = c[1]; 
return Value((Jmod(num(e_71789), 2.0) == 0.0));
}
// chigi 90677
Value w11983(const Call& c) { (void)c;     Value K_72331 = c[0]; Value P14_72332 = c[1]; Value x_72333 = c[2]; Value R3_72334 = c[3]; Value y_72335 = c[4]; Value col_72336 = c[5]; Value t165015 = c[6]; if (t165015.undef()) t165015 = Value(1.0); Value k_72337 = t165015; 
(void)({ const Value t165016 = P14_72332; ({ const Value t165017[] = {({ const Value t165018 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t165019[] = {Value(function(w11984, "", 1, {x_72333, R3_72334, k_72337, y_72335}, 2))}; invoke(t165018, NM(452), SITE(108427), t165019, uint32_t(1)); }); }), col_72336, Value(Jmax(1.0, ({ double t165020 = (0.16 * num(k_72337)); (t165020 * num(get(P14_72332, NM(200), SITE(108428)))); })))}; invoke(t165016, NM(213), SITE(108429), t165017, uint32_t(3)); }); });
double n3_72338 = 5.0;
{ double i_72340 = 0.0;
for (; (i_72340 < n3_72338); (i_72340 = (i_72340 + 1.0))) {
(void)({ const Value t165022 = P14_72332; ({ const Value t165023[] = {Value(({ Value t165024 = add(x_72333, Value((((i_72340 - ((n3_72338 - 1.0) / 2.0)) * num(R3_72334)) * 0.34))); (num(t165024) - (0.3 * num(k_72337))); })), add(y_72335, Value(0.22)), Value((0.6 * num(k_72337))), Value((0.28 * num(k_72337))), col_72336, Value(less(get(P14_72332, NM(200), SITE(108430)), Value(8.0), 1))}; invoke(t165022, NM(212), SITE(108431), t165023, uint32_t(6)); }); });
} }
return undefined;
}
// function 94000
Value w12147(const Call& c) { (void)c;   const Value d_73365 = c.fn->held_()[0];  Value q2_73369 = c[0]; 
return Value((less(d_73365, element(q2_73369, 0.0), 3) && less(d_73365, element(q2_73369, 1.0), 0)));
}
// campers 94035
Value w12149(const Call& c) { Globals& G = *now_; (void)c;     Value K_73387 = c[0]; Value i_73388 = c[1]; Value T4_73389 = c[2]; 
Value P14_73390 = ({ const Value t167219[] = {K_73387, T4_73389}; call(G.at6_2906, undefined, t167219, uint32_t(2)); }); Value f3_73391 = ({ const Value t167220[] = {K_73387}; call(G.near6_2075, undefined, t167220, uint32_t(1)); }); Value s2_73392 = get(i_73388, NM(86), SITE(109471)); const Value t167221 = K_73387; needObject(t167221); Value L2_73393 = get(t167221, NM(154), SITE(109472));
{ double e_73394 = 0.0;
for (; (e_73394 < 4.0); (e_73394 = (e_73394 + 1.0))) {
{
double a2_73395 = ({ double t167225 = ((-14.0) + (e_73394 * 8.0)); (t167225 + (2.0 * num(({ const Value t167223 = T4_73389; ({ const Value t167224[] = {Value(e_73394)}; invoke(t167223, NM(108), SITE(109473), t167224, uint32_t(1)); }); })))); }); Value q2_73396 = ({ Value t167227 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t167227, ({ const Value t167226[] = {add(Value(e_73394), s2_73392), Value(4.0)}; call(G.mod2_2855, undefined, t167226, uint32_t(2)); })); });
(void)({ const Value t167228 = P14_73390; ({ const Value t167229[] = {listed({listed({Value((a2_73395 - 2.3)), Value(0.0)}), listed({Value(a2_73395), Value(2.3)}), listed({Value((a2_73395 + 2.6)), Value(0.0)})}), ({ const Value t167230 = K_73387; ({ const Value t167231[] = {({ const Value t167232 = K_73387; ({ const Value t167233[] = {({ const Value t167234 = K_73387; ({ const Value t167235[] = {({ const Value t167236 = L2_73393; ({ const Value t167237[] = {q2_73396}; invoke(t167236, NM(237), SITE(109474), t167237, uint32_t(1)); }); }), get(L2_73393, NM(63), SITE(109475)), Value(0.14)}; invoke(t167234, NM(199), SITE(109476), t167235, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t167238[] = {K_73387}; call(G.eve3_2801, undefined, t167238, uint32_t(1)); }))))}; invoke(t167232, NM(199), SITE(109477), t167233, uint32_t(3)); }); })}; invoke(t167230, NM(198), SITE(109478), t167231, uint32_t(1)); }); })}; invoke(t167228, NM(211), SITE(109479), t167229, uint32_t(2)); }); });
(void)({ const Value t167239 = P14_73390; ({ const Value t167240[] = {listed({listed({Value((a2_73395 - 0.7)), Value(0.0)}), listed({Value(a2_73395), Value(1.5)}), listed({Value((a2_73395 + 0.6)), Value(0.0)})}), ({ const Value t167241[] = {({ const Value t167242 = K_73387; ({ const Value t167243[] = {q2_73396, G.BLACK20_2784, Value(0.3)}; invoke(t167242, NM(199), SITE(109480), t167243, uint32_t(3)); }); })}; call(f3_73391, undefined, t167241, uint32_t(1)); }), Value(false)}; invoke(t167239, NM(211), SITE(109481), t167240, uint32_t(3)); }); });
if (less(({ const Value t167244[] = {K_73387}; call(G.eve3_2801, undefined, t167244, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t167245[] = {K_73387, ({ const Value t167246 = P14_73390; ({ const Value t167247[] = {Value(a2_73395)}; invoke(t167246, NM(90), SITE(109482), t167247, uint32_t(1)); }); }), ({ const Value t167248 = P14_73390; ({ const Value t167249[] = {Value(1.0)}; invoke(t167248, NM(207), SITE(109483), t167249, uint32_t(1)); }); }), Value((3.0 * num(get(P14_73390, NM(200), SITE(109484))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t167250[] = {K_73387}; call(G.eve3_2801, undefined, t167250, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t167245, uint32_t(6)); });
}
}
} }
(void)({ const Value t167251[] = {K_73387, P14_73390, Value(1.4), s2_73392}; call(G.fire3_2931, undefined, t167251, uint32_t(4)); });
(void)({ const Value t167252[] = {K_73387, add(get(i_73388, NM(64), SITE(109485)), Value(1.6)), Value((num(get(i_73388, NM(88), SITE(109486))) - 0.5)), Value(3.0), s2_73392, Value(5.0), made(SHAPE(1210), {TX(856), TX(918)})}; call(G.crowd_2908, undefined, t167252, uint32_t(7)); });
(void)({ const Value t167253[] = {K_73387, P14_73390, listed({listed({Value((-19.0)), Value(9.0), TX(2238)}), listed({Value(18.0), Value(8.0), TX(2277)}), listed({Value(22.0), Value(10.0), TX(2238)})}), s2_73392}; call(G.trees_2911, undefined, t167253, uint32_t(4)); });
(void)({ const Value t167254[] = {K_73387, add(get(i_73388, NM(64), SITE(109487)), Value(12.0)), get(i_73388, NM(88), SITE(109488)), TX(2237), Value((-1.0)), s2_73392}; call(G.park3_2909, undefined, t167254, uint32_t(6)); });
return undefined;
}
// r 95865
Value f12335(Value n3_74602, Value i_74593) { Globals& G = *now_; 
return ({ const Value t170747[] = {get(i_74593, NM(86), SITE(111431)), n3_74602}; call(G.hash_29, undefined, t170747, uint32_t(2)); });
}
// see3 100409
Value f12641(Value q2_76047, Box* see3_76042, Box* W8_76041) { 
if (truthy(get(q2_76047, NM(194), SITE(113209)))) {
return ({ const Value t173545 = get(q2_76047, NM(194), SITE(113210)); ({ const Value t173546[] = {see3_76042->v}; invoke(t173545, NM(12), SITE(113211), t173546, uint32_t(1)); }); });
}
for (Walk t173547(q2_76047); t173547.next();) { Value p_76048 = t173547.now();
(void)(W8_76041->v = Value(({ Value t173548 = W8_76041->v; double t173549 = (std::fabs(num(element(p_76048, 0.0))) * 2.2); Jmax(Jmax(num(t173548), t173549), (num(element(p_76048, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w12641(const Call& c) { (void)c; Box* see3_76042 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_76041 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f12641(c[0], see3_76042, W8_76041)); }
// function 100753
Value w12699(const Call& c) { (void)c;     Value i_76361 = c[0]; 
return Value((equal(get(i_76361, NM(9), SITE(113632)), TX(17)) || (equal(get(i_76361, NM(9), SITE(113633)), TX(18)) && ({ Value t174048 = get(i_76361, NM(86), SITE(113634)); !equal(t174048, ({ 0.0; undefined; })); }))));
}
// function 100826
Value w12735(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76467 = c.fn->held_()[0];  Value i_76468 = c[0]; 
return Value(({ double t174384 = std::fabs((num(get(i_76468, NM(64), SITE(113753))) - num(s2_76467))); less(Value(t174384), add(get(G.STOP_553, NM(80), SITE(113754)), Value(30.0)), 0); }));
}
// wr 100837
Value f12740(Value e_76502, double o3_76503, Value r_76504, Value W8_76455) { 
Value v_76505 = ({ const Value t174409[] = {e_76502, Value(o3_76503)}; call(W8_76455, undefined, t174409, uint32_t(2)); });
return listed({({ Value t174410 = element(v_76505, 0.0); add(t174410, Value((num(r_76504) * 0.55))); }), ({ Value t174411 = element(v_76505, 1.0); add(t174411, Value((num(r_76504) * 0.5))); })});
}
// r0 100917
Value f12753(Value f3_76619) { 
return add(get(f3_76619, NM(1650), SITE(113809)), Value(1.2));
}
Value w12753(const Call& c) { (void)c;  return Value(f12753(c[0])); }
// dome 101015
Value w12770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76708 = c[0]; Value d_76709 = c[1]; 
const Value t174608 = k_76708; needObject(t174608); Value sc_76710 = get(t174608, NM(1127), SITE(113838)); Value L2_76711 = get(t174608, NM(154), SITE(113839)); Value F6_76712 = get(t174608, NM(255), SITE(113840)); Value pt_76713 = get(t174608, NM(2951), SITE(113841)); Value band5_76714 = get(t174608, NM(542), SITE(113842)); Value line8_76715 = get(t174608, NM(204), SITE(113843)); Value fine_76716 = get(t174608, NM(811), SITE(113844)); Value out8_76717 = get(t174608, NM(904), SITE(113845)); Value S03_76718 = get(t174608, NM(2952), SITE(113846)); Value S110_76719 = get(t174608, NM(2953), SITE(113847)); Value M7_76720 = get(t174608, NM(1283), SITE(113848)); Value w_76721 = get(self, NM(30), SITE(113849)); double a2_76722 = Jmax(num(S03_76718), (({ Value t174609 = get(d_76709, NM(1039), SITE(113850)); (num(t174609) - num(get(d_76709, NM(69), SITE(113851)))); }) + 1.0)); double b_76723 = Jmin(num(S110_76719), (num(({ Value t174610 = get(d_76709, NM(1039), SITE(113852)); add(t174610, get(d_76709, NM(69), SITE(113853))); })) - 1.0)); Value G15_76724 = ({ const Value t174611 = w_76721; ({ const Value t174612[] = {get(d_76709, NM(1039), SITE(113854))}; invoke(t174611, NM(344), SITE(113855), t174612, uint32_t(1)); }); }); double nu_76725 = 40.0; double nv_76726 = 7.0; Value stops2_76727 = ({ const Value t174613 = get(out8_76717, NM(73), SITE(113856)); ({ const Value t174614[] = {Value(function(w12771, "", 1, {}, 2))}; invoke(t174613, NM(4), SITE(113857), t174614, uint32_t(1)); }); }); Value stopNear_76728 = Value(function(w12772, "stopNear", 1, {stops2_76727}, 2));
if ((b_76723 > a2_76722)) {
{
Value l_76742 = ({ const Value t174615[] = {Value(a2_76722), Value(b_76723), Value((truthy(fine_76716) ? 10.0 : 40.0)), ({ const Value t174616 = get(M7_76720, NM(2864), SITE(113858)); ({ const Value t174617[] = {Value(function(w12774, "", 1, {}, 2))}; invoke(t174616, NM(452), SITE(113859), t174617, uint32_t(1)); }); })}; call(line8_76715, undefined, t174615, uint32_t(4)); }); Value Z6_76744 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_76745 = ({ const Value t174620 = ({ const Value t174618 = Z6_76744; ({ const Value t174619[] = {Value(function(w12776, "", 2, {}, 2))}; invoke(t174618, NM(41), SITE(113860), t174619, uint32_t(1)); }); }); invoke(t174620, NM(187), SITE(113861), nullptr, uint32_t(0)); });
(void)({ const Value t174621 = rows3_76745; ({ const Value t174622[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t174621, NM(5), SITE(113862), t174622, uint32_t(1)); }); });
(void)({ const Value t174623 = self; ({ const Value t174624[] = {k_76708, l_76742, ({ const Value t174625[] = {made(SHAPE(1538), {w_76721}), ({ const Value t174626[] = {w_76721, d_76709, Value((-1.0))}; call(G.place32_2618, undefined, t174626, uint32_t(3)); })}; call(G.lookAt_2620, undefined, t174625, uint32_t(2)); }), rows3_76745, Value(2600.0), Value(0.0), stopNear_76728, Value(function(w12777, "", 3, {d_76709}, 2))}; invoke(t174623, NM(342), SITE(113863), t174624, uint32_t(8)); }); });
double p_76746 = Jmax(a2_76722, num(get(d_76709, NM(64), SITE(113864)))); double q2_76747 = Jmin(b_76723, num(get(d_76709, NM(65), SITE(113865))));
if ((q2_76747 > p_76746)) {
(void)({ const Value t174627 = self; ({ const Value t174628[] = {k_76708, d_76709, Value(p_76746), Value(q2_76747), Value(0.0), stopNear_76728}; invoke(t174627, NM(2958), SITE(113866), t174628, uint32_t(6)); }); });
}
(void)({ const Value t174629 = self; ({ const Value t174630[] = {k_76708, d_76709, l_76742, Value(a2_76722), Value(b_76723), Value(3.0)}; invoke(t174629, NM(74), SITE(113867), t174630, uint32_t(6)); }); });
}
}
Value C4_76730 = ({ const Value t174631[] = {({ const Value t174632[] = {get(d_76709, NM(1039), SITE(113868))}; call(F6_76712, undefined, t174632, uint32_t(1)); }), Value((30.0 - num(get(d_76709, NM(1601), SITE(113869))))), Value(0.0)}; call(pt_76713, undefined, t174631, uint32_t(3)); }); Value pts3_76736 = construct(global(NM(375), SITE(113870)), nullptr, uint32_t(0));

{ double i_76793 = 0.0;
for (; (i_76793 < nu_76725); (i_76793 = (i_76793 + 1.0))) {
{
double u_76794 = ((((i_76793 + 0.5) / nu_76725) * M_PI) * 2.0);
if ((!f12784(({ Value t174634 = get(d_76709, NM(1039), SITE(113871)); add(t174634, Value((num(get(d_76709, NM(69), SITE(113872))) * std::cos(u_76794)))); }), S03_76718, S110_76719) && ({ double t174636 = std::fabs(({ Value t174635 = get(d_76709, NM(1039), SITE(113873)); (num(t174635) - (num(add(S03_76718, S110_76719)) / 2.0)); })); less(Value(t174636), add(get(d_76709, NM(69), SITE(113874)), Value(500.0)), 1); }))) {
continue;
}
{ double j_76795 = 0.0;
for (; (j_76795 < nv_76726); (j_76795 = (j_76795 + 1.0))) {
{
Value p_76796 = ({ double t174638 = i_76793; f12785(t174638, j_76795, nu_76725, pts3_76736, nv_76726, d_76709, F6_76712, pt_76713, G15_76724, out8_76717); }); Value q2_76797 = ({ double t174639 = (i_76793 + 1.0); f12785(t174639, j_76795, nu_76725, pts3_76736, nv_76726, d_76709, F6_76712, pt_76713, G15_76724, out8_76717); }); Value r_76798 = ({ double t174640 = (i_76793 + 1.0); f12785(t174640, (j_76795 + 1.0), nu_76725, pts3_76736, nv_76726, d_76709, F6_76712, pt_76713, G15_76724, out8_76717); }); Value g_76799 = ({ double t174641 = i_76793; f12785(t174641, (j_76795 + 1.0), nu_76725, pts3_76736, nv_76726, d_76709, F6_76712, pt_76713, G15_76724, out8_76717); }); double X_76800 = (num(({ Value t174644 = ({ Value t174643 = ({ Value t174642 = element(p_76796, 3.0); add(t174642, element(q2_76797, 3.0)); }); add(t174643, element(r_76798, 3.0)); }); add(t174644, element(g_76799, 3.0)); })) / 4.0);
if (!f12784(Value(X_76800), S03_76718, S110_76719)) {
continue;
}
bool main_76801 = !truthy(Jmod(i_76793, 4.0)); Value st4_76802 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_76803 = ({ const Value t174645[] = {get(d_76709, NM(86), SITE(113875)), Value(i_76793), Value(j_76795)}; call(G.hash_29, undefined, t174645, uint32_t(3)); });
if (truthy(({ const bool t174646 = main_76801; t174646 ? Value(t174646) : fine_76716; }))) {
(void)f12786(p_76796, g_76799, (main_76801 ? (truthy(fine_76716) ? 2.4 : 3.4) : 1.1), st4_76802, C4_76730, d_76709, L2_76711);
}
bool cut3_76805 = (((j_76795 == 0.0) && (({ Value t174647 = element(p_76796, 4.0); Jmin(num(t174647), num(element(q2_76797, 4.0))); }) < 4.6)) && (({ Value t174648 = element(p_76796, 4.0); Jmax(num(t174648), num(element(q2_76797, 4.0))); }) > (-9.6))); Value ts_76806 = (cut3_76805 ? ({ const Value t174651 = ({ const Value t174649 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t174650[] = {Value(function(w12789, "", 1, {p_76796, q2_76797}, 2))}; invoke(t174649, NM(41), SITE(113876), t174650, uint32_t(1)); }); }); ({ const Value t174652[] = {Value(function(w12790, "", 2, {}, 2))}; invoke(t174651, NM(21), SITE(113877), t174652, uint32_t(1)); }); }) : null); Value runs4_76807 = (cut3_76805 ? ({ const Value t174653 = listed({listed({Value(0.0), element(ts_76806, 0.0)}), listed({element(ts_76806, 1.0), Value(1.0)})}); ({ const Value t174654[] = {Value(function(w12791, "", 1, {}, 2))}; invoke(t174653, NM(4), SITE(113878), t174654, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t174656 = ({ const bool t174655 = (j_76795 == 0.0); t174655 ? Value(t174655) : fine_76716; }); truthy(t174656) ? t174656 : Value((Jmod(j_76795, 2.0) == 0.0)); }))) {
for (Walk t174657(runs4_76807); t174657.next();) { const Value t174658 = listOf(t174657.now()); Value t0_76815 = element(t174658, 0.0); Value t1_76816 = element(t174658, 1.0);
(void)({ Value t174659 = f12788(p_76796, q2_76797, t0_76815); Value t174660 = f12788(p_76796, q2_76797, t1_76816); f12786(t174659, t174660, ((j_76795 == 0.0) ? 3.0 : (truthy(fine_76716) ? 1.1 : 1.8)), st4_76802, C4_76730, d_76709, L2_76711); });
}
}
if (truthy(get(self, NM(59), SITE(113879)))) {
{
Value c2_76817 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_76818 = (0.035 + ((0.075 * num(die2_76803)) * num(die2_76803)));
if (!cut3_76805) {
(void)({ const Value t174661 = self; ({ const Value t174662[] = {p_76796, q2_76797, r_76798, g_76799, c2_76817, Value(al_76818)}; invoke(t174661, NM(815), SITE(113880), t174662, uint32_t(6)); }); });
} else {
{
for (Walk t174663(runs4_76807); t174663.next();) { const Value t174664 = listOf(t174663.now()); Value t02_76826 = element(t174664, 0.0); Value t12_76827 = element(t174664, 1.0);
(void)({ const Value t174665 = self; ({ const Value t174666[] = {f12788(p_76796, q2_76797, t02_76826), f12788(p_76796, q2_76797, t12_76827), f12788(g_76799, r_76798, t12_76827), f12788(g_76799, r_76798, t02_76826), c2_76817, Value(al_76818)}; invoke(t174665, NM(815), SITE(113881), t174666, uint32_t(6)); }); });
}
const Value t174667 = listOf(ts_76806); Value t0_76819 = element(t174667, 0.0); Value t1_76820 = element(t174667, 1.0); Value A3_76821 = f12788(p_76796, q2_76797, t0_76819); Value B12_76822 = f12788(p_76796, q2_76797, t1_76820); Value C22_76823 = f12788(g_76799, r_76798, t1_76820); Value D22_76824 = f12788(g_76799, r_76798, t0_76819); double h4_76825 = (9.9 / Jmax(10.0, ({ Value t174668 = element(D22_76824, 1.0); (num(t174668) - num(element(A3_76821, 1.0))); })));
(void)({ const Value t174669 = self; ({ const Value t174670[] = {f12788(A3_76821, D22_76824, Value(h4_76825)), f12788(B12_76822, C22_76823, Value(h4_76825)), C22_76823, D22_76824, c2_76817, Value(al_76818)}; invoke(t174669, NM(815), SITE(113882), t174670, uint32_t(6)); }); });
}
}
}
}
if ((main_76801 && (j_76795 < nv_76726))) {
(void)({ const Value t174671 = get(out8_76717, NM(226), SITE(113883)); ({ const Value t174672[] = {made(SHAPE(600), {({ const Value t174673 = g_76799; ({ const Value t174674[] = {Value(0.0), Value(3.0)}; invoke(t174673, NM(197), SITE(113884), t174674, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t174675 = (i_76793 * 9.0); (t174675 + j_76795); }))})}; invoke(t174671, NM(5), SITE(113885), t174672, uint32_t(1)); }); });
}
if ((j_76795 == 0.0)) {
for (Walk t174676(runs4_76807); t174676.next();) { const Value t174677 = listOf(t174676.now()); Value t0_76828 = element(t174677, 0.0); Value t1_76829 = element(t174677, 1.0);
{
Value p__76830 = p_76796; Value q__76831 = q2_76797;
{
Value p2_76832 = f12788(p__76830, q__76831, t0_76828); Value q3_76833 = f12788(p__76830, q__76831, t1_76829);

(void)({ const Value t174678 = L2_76711; ({ const Value t174679[] = {f12792(p2_76832), f12792(q3_76833), f12793(q3_76833), f12793(p2_76832), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t174678, NM(1605), SITE(113886), t174679, uint32_t(6)); }); });
Value o_76836 = f12783(p2_76832, f12781(f12779(p2_76832, C4_76730)), 6.0); Value e_76837 = f12783(q3_76833, f12781(f12779(q3_76833, C4_76730)), 6.0);
(void)({ const Value t174680 = L2_76711; ({ const Value t174681[] = {f12793(p2_76832), f12793(q3_76833), listed({element(e_76837, 0.0), Value((num(element(e_76837, 1.0)) - 3.0)), element(e_76837, 2.0)}), listed({element(o_76836, 0.0), Value((num(element(o_76836, 1.0)) - 3.0)), element(o_76836, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t174680, NM(1605), SITE(113887), t174681, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// BACK 102902
Value w12976(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3297);
}
// ROW5 103473
Value w13025(const Call& c) { (void)c;     Value i_77829 = c[0]; 
return Value((2.63 - (num(i_77829) * 0.275)));
}
// right 104501
Value w13077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77981 = c[0]; Value z_77982 = c[1]; 
Value h4_77983 = ({ const Value t176689 = self; ({ const Value t176690[] = {X_77981, z_77982}; invoke(t176689, NM(2988), SITE(115461), t176690, uint32_t(2)); }); });
return (truthy(get(get(self, NM(30), SITE(115463)), NM(71), SITE(115464))) ? ({ const Value t176691 = self; ({ const Value t176692[] = {X_77981, Value((num(z_77982) - 45.0)), h4_77983}; invoke(t176691, NM(2985), SITE(115462), t176692, uint32_t(3)); }); }) : h4_77983);
}
// lowOf 104515
Value w13080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_77990 = c[0]; 
Value M7_77991 = ({ const Value t176707 = self; Value t176706 = get(t176707, NM(1234), SITE(115472)); if (t176706.none()) { t176706 = construct(global(NM(375), SITE(115474)), nullptr, uint32_t(0)); set(t176707, NM(1234), t176706, SITE(115473)); } t176706; });
Value v_77992 = ({ const Value t176708 = M7_77991; ({ const Value t176709[] = {s2_77990}; invoke(t176708, NM(159), SITE(115475), t176709, uint32_t(1)); }); });
if (({ Value t176710 = v_77992; equal(t176710, ({ 0.0; undefined; })); })) {
{
(void)(v_77992 = Value(1000000000.0));
{ double e_77993 = (-2400.0);
for (; (e_77993 <= 6400.0); (void)(e_77993 = (e_77993 + 400.0))) {
(void)(v_77992 = Value(({ Value t176714 = v_77992; Jmin(num(t176714), num(({ const Value t176712 = get(self, NM(30), SITE(115476)); ({ const Value t176713[] = {add(s2_77990, Value(e_77993))}; invoke(t176712, NM(344), SITE(115477), t176713, uint32_t(1)); }); }))); })));
} }
(void)(v_77992 = Value((num(v_77992) - 40.0)));
if (less(get(M7_77991, NM(160), SITE(115478)), Value(600.0), 1)) {
(void)({ const Value t176715 = M7_77991; invoke(t176715, NM(161), SITE(115479), nullptr, uint32_t(0)); });
}
(void)({ const Value t176716 = M7_77991; ({ const Value t176717[] = {s2_77990, v_77992}; invoke(t176716, NM(162), SITE(115480), t176717, uint32_t(2)); }); });
}
}
return v_77992;
}
// q4 104962
Value f13187(Value A3_78486, Value B12_78487, Value C4_78488, Value D9_78489, Value c3_78490, Value d_78478, Value L2_78421) { 
return (less(d_78478, Value(0.0), 1) ? ({ const Value t177767 = L2_78421; ({ const Value t177768[] = {A3_78486, B12_78487, C4_78488, D9_78489, c3_78490, Value(3.0)}; invoke(t177767, NM(1605), SITE(116412), t177768, uint32_t(6)); }); }) : ({ const Value t177769 = L2_78421; ({ const Value t177770[] = {B12_78487, A3_78486, D9_78489, C4_78488, c3_78490, Value(3.0)}; invoke(t177769, NM(1605), SITE(116413), t177770, uint32_t(6)); }); }));
}
// back 105038
Value w13196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_78527 = c[0]; Value m3_78528 = c[1]; 
return ({ Obj* t177804 = object(3); copyInto(t177804, p_78527); t177804->put(NM(0), Value(({ Value t177805 = get(p_78527, NM(0), SITE(116441)); (num(t177805) - (num(get(p_78527, NM(97), SITE(116442))) * num(m3_78528))); }))); t177804->put(NM(88), ({ Value t177806 = get(p_78527, NM(88), SITE(116443)); add(t177806, Value((num(get(p_78527, NM(110), SITE(116444))) * num(m3_78528)))); })); Value{t177804}; });
}
// up 105061
Value w13209(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_78563 = c.fn->held_()[0];  Value X_78569 = c[0]; 
return ({ const Value t177939[] = {Value((16.0 - std::fabs((num(X_78569) - num(s2_78563))))), Value(0.0), Value(7.0)}; call(G.ease_28, undefined, t177939, uint32_t(3)); });
}
// r 106165
double f13347(double k_79517, Value e_79509) { 
double x_79518 = (std::sin(((num(get(e_79509, NM(97), SITE(118724))) * 12.9898) + (k_79517 * 78.233))) * 43758.5453);
return (x_79518 - std::floor(x_79518));
}
// css4 106556
Value w13381(const Call& c) { (void)c;     Value c2_79645 = c[0]; 
return glue({TX(2366), ({ const Value t180107 = ({ const Value t180105 = c2_79645; ({ const Value t180106[] = {Value(function(w13382, "", 1, {}, 2))}; invoke(t180105, NM(41), SITE(118851), t180106, uint32_t(1)); }); }); ({ const Value t180108[] = {TX(25)}; invoke(t180107, NM(42), SITE(118852), t180108, uint32_t(1)); }); }), TX(76)});
}
// nose 107670
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79812 = c[0]; 
(void)({ const Value t180394 = P14_79812; ({ const Value t180395[] = {TX(8322), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t180394, NM(1754), SITE(118944), t180395, uint32_t(4)); }); });
(void)({ const Value t180396 = P14_79812; ({ const Value t180397[] = {TX(8323), Value(0.7), TX(2429), Value(0.8)}; invoke(t180396, NM(1753), SITE(118945), t180397, uint32_t(4)); }); });
(void)({ const Value t180398 = P14_79812; ({ const Value t180399[] = {({ const Value t180400[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3415, undefined, t180400, uint32_t(7)); }), Value(0.6), TX(2429), Value(0.7)}; invoke(t180398, NM(168), SITE(118946), t180399, uint32_t(4)); }); });
(void)({ const Value t180401 = P14_79812; ({ const Value t180402[] = {({ const Value t180403[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3413, undefined, t180403, uint32_t(5)); }), TX(1413), Value(0.8)}; invoke(t180401, NM(166), SITE(118947), t180402, uint32_t(3)); }); });
(void)({ const Value t180404 = P14_79812; ({ const Value t180405[] = {({ const Value t180406[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3413, undefined, t180406, uint32_t(5)); }), TX(1413)}; invoke(t180404, NM(166), SITE(118948), t180405, uint32_t(2)); }); });
(void)f4309(P14_79812, TX(173), Value(59.0), 67.0, 9.0, TX(1413), undefined);
(void)({ const Value t180407 = P14_79812; ({ const Value t180408[] = {TX(1838), ({ const Value t180409[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3414, undefined, t180409, uint32_t(4)); })}; invoke(t180407, NM(225), SITE(118949), t180408, uint32_t(2)); }); });
(void)({ const Value t180410 = P14_79812; ({ const Value t180411[] = {({ const Value t180412[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3413, undefined, t180412, uint32_t(5)); }), TX(1413)}; invoke(t180410, NM(76), SITE(118950), t180411, uint32_t(2)); }); });
return undefined;
}
// nose 107741
Value w13430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79817 = c[0]; 
(void)({ Value t180461 = ({ const Value t180460[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3412, undefined, t180460, uint32_t(4)); }); f4310(P14_79817, t180461, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180462 = P14_79817; ({ const Value t180463[] = {TX(1838), ({ const Value t180464[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3412, undefined, t180464, uint32_t(4)); })}; invoke(t180462, NM(225), SITE(118964), t180463, uint32_t(2)); }); });
Value d_79818 = ({ const Value t180465[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180465, uint32_t(7)); });
(void)({ const Value t180466[] = {P14_79817, d_79818, Value(70.0), Value(88.0)}; call(G.hole2_3438, undefined, t180466, uint32_t(4)); });
(void)({ const Value t180467[] = {P14_79817, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2466), Value(0.6), Value(1.4)}; call(G.slats_3437, undefined, t180467, uint32_t(9)); });
(void)({ const Value t180468 = P14_79817; ({ const Value t180469[] = {d_79818, Value(1.1), TX(2466), Value(0.7)}; invoke(t180468, NM(168), SITE(118965), t180469, uint32_t(4)); }); });
(void)({ const Value t180470 = P14_79817; ({ const Value t180471[] = {({ const Value t180472[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3415, undefined, t180472, uint32_t(5)); }), TX(2447), Value(0.8)}; invoke(t180470, NM(166), SITE(118966), t180471, uint32_t(3)); }); });
(void)({ const Value t180473 = P14_79817; ({ const Value t180474[] = {({ const Value t180475[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3414, undefined, t180475, uint32_t(4)); }), TX(1414)}; invoke(t180473, NM(76), SITE(118967), t180474, uint32_t(2)); }); });
(void)f4322(P14_79817, 74.0, 52.0, 4.2);
return undefined;
}
// lid 109144
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80068 = c[0]; 
(void)({ const Value t182035 = P14_80068; ({ const Value t182036[] = {({ const Value t182037[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3413, undefined, t182037, uint32_t(4)); }), TX(2479)}; invoke(t182035, NM(166), SITE(119405), t182036, uint32_t(2)); }); });
(void)({ const Value t182038 = P14_80068; ({ const Value t182039[] = {({ const Value t182040[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3413, undefined, t182040, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t182038, NM(166), SITE(119406), t182039, uint32_t(3)); }); });
return undefined;
}
// first 110005
Value w13601(const Call& c) { (void)c;     Value P14_80197 = c[0]; Value back4_80198 = c[1]; 
Value d_80199 = TX(8472);
if (truthy(back4_80198)) {
{
(void)({ const Value t182789 = P14_80197; ({ const Value t182790[] = {d_80199, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t182789, NM(166), SITE(119613), t182790, uint32_t(2)); }); });
(void)({ const Value t182791 = P14_80197; ({ const Value t182792[] = {d_80199, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t182791, NM(201), SITE(119614), t182792, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 112396
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80702 = c[0]; 
Value B12_80703 = ({ const Value t185556[] = {G.S02_3549, TX(8640)}; call(G.hull4_3544, undefined, t185556, uint32_t(2)); });
(void)({ const Value t185557 = P14_80702; ({ const Value t185558[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t185557, NM(518), SITE(120507), t185558, uint32_t(3)); }); });
(void)({ const Value t185559 = P14_80702; ({ const Value t185560[] = {({ const Value t185561[] = {TX(8641)}; call(G.m_3543, undefined, t185561, uint32_t(1)); }), TX(1414)}; invoke(t185559, NM(166), SITE(120508), t185560, uint32_t(2)); }); });
(void)({ const Value t185562 = P14_80702; ({ const Value t185563[] = {B12_80703}; invoke(t185562, NM(166), SITE(120509), t185563, uint32_t(1)); }); });
(void)({ const Value t185564[] = {P14_80702, B12_80703, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3547, undefined, t185564, uint32_t(6)); });
(void)({ const Value t185565 = P14_80702; ({ const Value t185566[] = {({ const Value t185567[] = {TX(8642)}; call(G.m_3543, undefined, t185567, uint32_t(1)); }), TX(1414)}; invoke(t185565, NM(166), SITE(120510), t185566, uint32_t(2)); }); });
(void)({ const Value t185568 = P14_80702; ({ const Value t185569[] = {({ const Value t185570[] = {TX(8643)}; call(G.m_3543, undefined, t185570, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t185568, NM(201), SITE(120511), t185569, uint32_t(4)); }); });
(void)({ const Value t185571 = P14_80702; ({ const Value t185572[] = {({ const Value t185573[] = {TX(8644)}; call(G.s_3542, undefined, t185573, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1345), Value(0.06)}), listed({Value(0.7), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t185571, NM(1754), SITE(120512), t185572, uint32_t(4)); }); });
(void)({ const Value t185574 = P14_80702; ({ const Value t185575[] = {({ const Value t185576[] = {TX(8645)}; call(G.s_3542, undefined, t185576, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t185574, NM(1753), SITE(120513), t185575, uint32_t(4)); }); });
(void)({ const Value t185577 = P14_80702; ({ const Value t185578[] = {({ const Value t185579[] = {TX(8646)}; call(G.s_3542, undefined, t185579, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.18)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t185577, NM(1754), SITE(120514), t185578, uint32_t(4)); }); });
(void)({ const Value t185580 = P14_80702; ({ const Value t185581[] = {({ const Value t185582[] = {TX(8647)}; call(G.m_3543, undefined, t185582, uint32_t(1)); }), TX(1436)}; invoke(t185580, NM(166), SITE(120515), t185581, uint32_t(2)); }); });
(void)({ const Value t185583 = P14_80702; ({ const Value t185584[] = {({ const Value t185585[] = {TX(8647)}; call(G.m_3543, undefined, t185585, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.45), TX(1406), Value(0.15)}), listed({Value(0.7), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t185583, NM(201), SITE(120516), t185584, uint32_t(4)); }); });
(void)({ const Value t185586 = P14_80702; ({ const Value t185587[] = {({ const Value t185588[] = {TX(8648)}; call(G.m_3543, undefined, t185588, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t185586, NM(201), SITE(120517), t185587, uint32_t(4)); }); });
(void)({ const Value t185589 = P14_80702; ({ const Value t185590[] = {({ const Value t185591[] = {TX(8649)}; call(G.s_3542, undefined, t185591, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.75)}; invoke(t185589, NM(168), SITE(120518), t185590, uint32_t(4)); }); });
Value H6_80704 = ({ const Value t185592[] = {TX(8650)}; call(G.m_3543, undefined, t185592, uint32_t(1)); });
(void)({ const Value t185593 = P14_80702; ({ const Value t185594[] = {H6_80704, TX(1406), Value(0.5)}; invoke(t185593, NM(166), SITE(120519), t185594, uint32_t(3)); }); });
(void)({ const Value t185595 = P14_80702; ({ const Value t185596[] = {H6_80704, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1748), Value(0.15)}), listed({Value(0.3), TX(1406), Value(0.0)}), listed({Value(0.75), TX(1748), Value(0.25)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t185595, NM(201), SITE(120520), t185596, uint32_t(4)); }); });
(void)({ const Value t185597[] = {P14_80702, B12_80703, Value(74.0), Value(81.0), TX(1345), Value(0.22)}; call(G.band3_3548, undefined, t185597, uint32_t(6)); });
(void)({ const Value t185598 = P14_80702; ({ const Value t185599[] = {({ const Value t185600[] = {TX(8651)}; call(G.s_3542, undefined, t185600, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.55)}; invoke(t185598, NM(1753), SITE(120521), t185599, uint32_t(4)); }); });
(void)({ const Value t185601 = P14_80702; ({ const Value t185602[] = {TX(8652), Value(0.5), TX(2429), Value(0.8)}; invoke(t185601, NM(168), SITE(120522), t185602, uint32_t(4)); }); });
(void)({ const Value t185603 = P14_80702; ({ const Value t185604[] = {TX(8653), Value(0.4), TX(2429), Value(0.7)}; invoke(t185603, NM(1753), SITE(120523), t185604, uint32_t(4)); }); });
(void)({ const Value t185605 = P14_80702; ({ const Value t185606[] = {({ const Value t185607[] = {TX(8654)}; call(G.s_3542, undefined, t185607, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t185605, NM(1753), SITE(120524), t185606, uint32_t(4)); }); });
for (Walk t185608(listed({TX(8655), TX(8656)})); t185608.next();) { Value L2_80706 = t185608.now();
{
(void)({ const Value t185609 = P14_80702; ({ const Value t185610[] = {({ const Value t185611[] = {L2_80706}; call(G.s_3542, undefined, t185611, uint32_t(1)); }), TX(2466)}; invoke(t185609, NM(76), SITE(120525), t185610, uint32_t(2)); }); });
(void)({ const Value t185612 = P14_80702; ({ const Value t185613[] = {({ const Value t185614[] = {L2_80706}; call(G.s_3542, undefined, t185614, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t185612, NM(1753), SITE(120526), t185613, uint32_t(4)); }); });
}
}
for (Walk t185615(listed({TX(8657), TX(8658)})); t185615.next();) { Value L2_80707 = t185615.now();
{
(void)({ const Value t185616 = P14_80702; ({ const Value t185617[] = {TX(23), ({ const Value t185618[] = {L2_80707}; call(G.s_3542, undefined, t185618, uint32_t(1)); })}; invoke(t185616, NM(225), SITE(120527), t185617, uint32_t(2)); }); });
(void)({ const Value t185619 = P14_80702; ({ const Value t185620[] = {({ const Value t185621[] = {L2_80707}; call(G.s_3542, undefined, t185621, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8325), Value(0.85)}), listed({Value(0.35), TX(8325), Value(0.2)}), listed({Value(0.8), TX(8325), Value(0.0)}), listed({Value(1.0), TX(8325), Value(0.6)})})}; invoke(t185619, NM(1754), SITE(120528), t185620, uint32_t(4)); }); });
}
}
for (Walk t185622(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t185622.next();) { const Value t185623 = listOf(t185622.now()); Value a2_80708 = element(t185623, 0.0); Value b_80709 = element(t185623, 1.0);
(void)({ const Value t185624 = P14_80702; ({ const Value t185625[] = {glue({TX(1625), a2_80708, TX(8659), add(a2_80708, Value(1.2)), TX(8660), add(a2_80708, Value(3.4)), TX(8661), Value((num(add(a2_80708, b_80709)) / 2.0)), TX(8662), Value((num(b_80709) - 3.4)), TX(8661), Value((num(b_80709) - 1.2)), TX(8660), b_80709, TX(8663)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t185624, NM(1753), SITE(120529), t185625, uint32_t(4)); }); });
}
(void)({ const Value t185626 = P14_80702; ({ const Value t185627[] = {TX(1411), ({ const Value t185628[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3546, undefined, t185628, uint32_t(5)); }), TX(8325)}; invoke(t185626, NM(225), SITE(120530), t185627, uint32_t(3)); }); });
(void)({ const Value t185629 = P14_80702; ({ const Value t185630[] = {({ const Value t185631[] = {TX(8664)}; call(G.m_3543, undefined, t185631, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.7), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t185629, NM(201), SITE(120531), t185630, uint32_t(4)); }); });
(void)({ const Value t185632 = P14_80702; ({ const Value t185633[] = {TX(8665), Value(0.4), TX(2429), Value(0.7)}; invoke(t185632, NM(168), SITE(120532), t185633, uint32_t(4)); }); });
(void)({ const Value t185634 = P14_80702; ({ const Value t185635[] = {TX(8666), Value(0.35), TX(2429), Value(0.4)}; invoke(t185634, NM(1753), SITE(120533), t185635, uint32_t(4)); }); });
(void)({ const Value t185636 = P14_80702; ({ const Value t185637[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t185636, NM(547), SITE(120534), t185637, uint32_t(4)); }); });
(void)({ const Value t185638 = P14_80702; ({ const Value t185639[] = {({ const Value t185640[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3546, undefined, t185640, uint32_t(5)); }), TX(1414)}; invoke(t185638, NM(76), SITE(120535), t185639, uint32_t(2)); }); });
(void)({ const Value t185641 = P14_80702; ({ const Value t185642[] = {TX(2459), ({ const Value t185643[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3546, undefined, t185643, uint32_t(5)); })}; invoke(t185641, NM(225), SITE(120536), t185642, uint32_t(2)); }); });
(void)({ const Value t185644 = P14_80702; ({ const Value t185645[] = {({ const Value t185646[] = {TX(8667)}; call(G.s_3542, undefined, t185646, uint32_t(1)); }), TX(8325)}; invoke(t185644, NM(76), SITE(120537), t185645, uint32_t(2)); }); });
(void)({ const Value t185647 = P14_80702; ({ const Value t185648[] = {({ const Value t185649[] = {TX(8667)}; call(G.s_3542, undefined, t185649, uint32_t(1)); }), Value(0.25), TX(2429), Value(0.6)}; invoke(t185647, NM(1753), SITE(120538), t185648, uint32_t(4)); }); });
(void)({ const Value t185650[] = {P14_80702, B12_80703, Value(50.0), Value(58.0), TX(1345), Value(0.22)}; call(G.band3_3548, undefined, t185650, uint32_t(6)); });
(void)({ const Value t185651 = P14_80702; ({ const Value t185652[] = {({ const Value t185653[] = {TX(8668)}; call(G.s_3542, undefined, t185653, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t185651, NM(168), SITE(120539), t185652, uint32_t(4)); }); });
Value D9_80705 = ({ const Value t185654[] = {TX(8669)}; call(G.m_3543, undefined, t185654, uint32_t(1)); });
(void)({ const Value t185655 = P14_80702; ({ const Value t185656[] = {D9_80705, TX(2434)}; invoke(t185655, NM(166), SITE(120540), t185656, uint32_t(2)); }); });
(void)({ const Value t185657 = P14_80702; ({ const Value t185658[] = {D9_80705, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t185657, NM(201), SITE(120541), t185658, uint32_t(4)); }); });
(void)({ const Value t185659 = P14_80702; ({ const Value t185660[] = {({ const Value t185661[] = {TX(8670)}; call(G.m_3543, undefined, t185661, uint32_t(1)); }), TX(1414)}; invoke(t185659, NM(166), SITE(120542), t185660, uint32_t(2)); }); });
{ double x_80710 = 1.5;
for (; (x_80710 < 77.0); (void)(x_80710 = (x_80710 + 2.6))) {
(void)({ const Value t185663 = P14_80702; ({ const Value t185664[] = {glue({TX(1625), Value(x_80710), TX(25), Value((43.8 - (x_80710 * 0.012))), TX(2426), Value(x_80710), TX(25), Value((46.6 - (x_80710 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t185663, NM(1753), SITE(120543), t185664, uint32_t(4)); }); });
} }
(void)({ const Value t185665 = P14_80702; ({ const Value t185666[] = {({ const Value t185667[] = {TX(8671)}; call(G.s_3542, undefined, t185667, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t185665, NM(168), SITE(120544), t185666, uint32_t(4)); }); });
for (Walk t185668(listed({Value(15.0), Value(44.0)})); t185668.next();) { Value x_80711 = t185668.now();
{
(void)({ const Value t185669 = P14_80702; ({ const Value t185670[] = {({ const Value t185671[] = {glue({Value((num(x_80711) - 1.1)), TX(8672), add(x_80711, Value(1.1)), TX(8672), add(x_80711, Value(0.4)), TX(8673), Value((num(x_80711) - 1.6)), TX(8674)})}; call(G.s_3542, undefined, t185671, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t185669, NM(76), SITE(120545), t185670, uint32_t(2)); }); });
(void)({ const Value t185672 = P14_80702; ({ const Value t185673[] = {glue({TX(1625), add(x_80711, Value(1.1)), TX(8597), add(x_80711, Value(0.4)), TX(8675)}), Value(0.5), TX(1414), Value(0.8)}; invoke(t185672, NM(1753), SITE(120546), t185673, uint32_t(4)); }); });
}
}
(void)({ const Value t185674 = P14_80702; ({ const Value t185675[] = {({ const Value t185676[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3545, undefined, t185676, uint32_t(4)); }), TX(1414)}; invoke(t185674, NM(76), SITE(120547), t185675, uint32_t(2)); }); });
(void)({ const Value t185677 = P14_80702; ({ const Value t185678[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t185677, NM(720), SITE(120548), t185678, uint32_t(3)); }); });
(void)({ const Value t185679 = P14_80702; ({ const Value t185680[] = {({ const Value t185681[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3545, undefined, t185681, uint32_t(3)); }), Value(0.9), TX(1413), Value(0.95)}; invoke(t185679, NM(1753), SITE(120549), t185680, uint32_t(4)); }); });
(void)({ const Value t185682 = P14_80702; ({ const Value t185683[] = {({ const Value t185684[] = {TX(8676)}; call(G.s_3542, undefined, t185684, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t185682, NM(1753), SITE(120550), t185683, uint32_t(4)); }); });
return undefined;
}
// front 114336
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81170 = c[0]; 
Value B12_81171 = ({ const Value t189587[] = {G.S42_3559, TX(9466)}; call(G.hull4_3544, undefined, t189587, uint32_t(2)); });
(void)({ const Value t189588 = P14_81170; ({ const Value t189589[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t189588, NM(518), SITE(121906), t189589, uint32_t(3)); }); });
(void)({ const Value t189590 = P14_81170; ({ const Value t189591[] = {({ const Value t189592[] = {TX(9467)}; call(G.m_3543, undefined, t189592, uint32_t(1)); }), TX(1414)}; invoke(t189590, NM(166), SITE(121907), t189591, uint32_t(2)); }); });
(void)({ const Value t189593 = P14_81170; ({ const Value t189594[] = {B12_81171}; invoke(t189593, NM(166), SITE(121908), t189594, uint32_t(1)); }); });
(void)({ const Value t189595[] = {P14_81170, B12_81171, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3547, undefined, t189595, uint32_t(6)); });
(void)({ const Value t189596 = P14_81170; ({ const Value t189597[] = {({ const Value t189598[] = {TX(9468)}; call(G.s_3542, undefined, t189598, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189596, NM(1753), SITE(121909), t189597, uint32_t(4)); }); });
(void)({ const Value t189599 = P14_81170; ({ const Value t189600[] = {({ const Value t189601[] = {TX(9469)}; call(G.m_3543, undefined, t189601, uint32_t(1)); }), TX(1414)}; invoke(t189599, NM(166), SITE(121910), t189600, uint32_t(2)); }); });
(void)({ const Value t189602 = P14_81170; ({ const Value t189603[] = {({ const Value t189604[] = {TX(9470)}; call(G.m_3543, undefined, t189604, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t189602, NM(201), SITE(121911), t189603, uint32_t(4)); }); });
(void)({ const Value t189605 = P14_81170; ({ const Value t189606[] = {({ const Value t189607[] = {TX(9471)}; call(G.s_3542, undefined, t189607, uint32_t(1)); }), TX(1414), Value(0.65)}; invoke(t189605, NM(166), SITE(121912), t189606, uint32_t(3)); }); });
(void)({ const Value t189608 = P14_81170; ({ const Value t189609[] = {({ const Value t189610[] = {TX(9472)}; call(G.s_3542, undefined, t189610, uint32_t(1)); }), Value(0.7), TX(1414), Value(1.0)}; invoke(t189608, NM(168), SITE(121913), t189609, uint32_t(4)); }); });
(void)({ const Value t189611 = P14_81170; ({ const Value t189612[] = {({ const Value t189613[] = {TX(9473)}; call(G.s_3542, undefined, t189613, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189611, NM(168), SITE(121914), t189612, uint32_t(4)); }); });
(void)({ const Value t189614 = P14_81170; ({ const Value t189615[] = {({ const Value t189616[] = {TX(9474)}; call(G.s_3542, undefined, t189616, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t189614, NM(1753), SITE(121915), t189615, uint32_t(4)); }); });
Value R3_81172 = ({ const Value t189617[] = {TX(9475)}; call(G.s_3542, undefined, t189617, uint32_t(1)); });
(void)({ const Value t189618 = P14_81170; ({ const Value t189619[] = {({ const Value t189620[] = {TX(9476)}; call(G.s_3542, undefined, t189620, uint32_t(1)); }), Value(1.4), TX(1406), Value(1.0)}; invoke(t189618, NM(1753), SITE(121916), t189619, uint32_t(4)); }); });
(void)({ const Value t189621 = P14_81170; ({ const Value t189622[] = {R3_81172}; invoke(t189621, NM(76), SITE(121917), t189622, uint32_t(1)); }); });
(void)({ const Value t189623 = P14_81170; ({ const Value t189624[] = {R3_81172, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t189623, NM(1754), SITE(121918), t189624, uint32_t(4)); }); });
(void)({ const Value t189625 = P14_81170; ({ const Value t189626[] = {R3_81172, Value(0.35), TX(2429), Value(0.6)}; invoke(t189625, NM(1753), SITE(121919), t189626, uint32_t(4)); }); });
Value K_81173 = ({ const Value t189627[] = {TX(9477)}; call(G.m_3543, undefined, t189627, uint32_t(1)); });
(void)({ const Value t189628 = P14_81170; ({ const Value t189629[] = {K_81173, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.35), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t189628, NM(201), SITE(121920), t189629, uint32_t(4)); }); });
(void)({ const Value t189630 = P14_81170; ({ const Value t189631[] = {({ const Value t189632[] = {TX(9478)}; call(G.s_3542, undefined, t189632, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.04)}), listed({Value(0.6), TX(1406), Value(0.34)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t189630, NM(1754), SITE(121921), t189631, uint32_t(4)); }); });
(void)({ const Value t189633 = P14_81170; ({ const Value t189634[] = {({ const Value t189635[] = {TX(9479)}; call(G.s_3542, undefined, t189635, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.4)}; invoke(t189633, NM(1753), SITE(121922), t189634, uint32_t(4)); }); });
(void)({ const Value t189636 = P14_81170; ({ const Value t189637[] = {({ const Value t189638[] = {TX(9480)}; call(G.s_3542, undefined, t189638, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t189636, NM(168), SITE(121923), t189637, uint32_t(4)); }); });
(void)({ const Value t189639 = P14_81170; ({ const Value t189640[] = {TX(9481), Value(0.45), TX(2429), Value(0.75)}; invoke(t189639, NM(1753), SITE(121924), t189640, uint32_t(4)); }); });
(void)({ const Value t189641 = P14_81170; ({ const Value t189642[] = {({ const Value t189643[] = {TX(9482)}; call(G.s_3542, undefined, t189643, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t189641, NM(1753), SITE(121925), t189642, uint32_t(4)); }); });
(void)({ const Value t189644 = P14_81170; ({ const Value t189645[] = {({ const Value t189646[] = {TX(9483)}; call(G.s_3542, undefined, t189646, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t189644, NM(1754), SITE(121926), t189645, uint32_t(4)); }); });
(void)({ const Value t189647 = P14_81170; ({ const Value t189648[] = {({ const Value t189649[] = {TX(9484)}; call(G.m_3543, undefined, t189649, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.02)})})}; invoke(t189647, NM(201), SITE(121927), t189648, uint32_t(4)); }); });
Value A3_81174 = ({ const Value t189650[] = {TX(9485)}; call(G.s_3542, undefined, t189650, uint32_t(1)); });
(void)({ const Value t189651 = P14_81170; ({ const Value t189652[] = {A3_81174, TX(1414)}; invoke(t189651, NM(76), SITE(121928), t189652, uint32_t(2)); }); });
(void)({ const Value t189653 = P14_81170; ({ const Value t189654[] = {A3_81174, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t189653, NM(1754), SITE(121929), t189654, uint32_t(4)); }); });
(void)({ const Value t189655 = P14_81170; ({ const Value t189656[] = {A3_81174, Value(0.4), TX(2429), Value(0.7)}; invoke(t189655, NM(1753), SITE(121930), t189656, uint32_t(4)); }); });
Value L2_81175 = ({ const Value t189657[] = {TX(9486)}; call(G.s_3542, undefined, t189657, uint32_t(1)); });
(void)({ const Value t189658 = P14_81170; ({ const Value t189659[] = {L2_81175, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t189658, NM(76), SITE(121931), t189659, uint32_t(2)); }); });
(void)({ const Value t189660 = P14_81170; ({ const Value t189661[] = {L2_81175, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t189660, NM(1754), SITE(121932), t189661, uint32_t(4)); }); });
(void)({ const Value t189662 = P14_81170; ({ const Value t189663[] = {({ const Value t189664[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3545, undefined, t189664, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t189662, NM(76), SITE(121933), t189663, uint32_t(2)); }); });
(void)({ const Value t189665 = P14_81170; ({ const Value t189666[] = {TX(173), ({ const Value t189667[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3545, undefined, t189667, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t189665, NM(225), SITE(121934), t189666, uint32_t(3)); }); });
(void)({ const Value t189668 = P14_81170; ({ const Value t189669[] = {({ const Value t189670[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3545, undefined, t189670, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t189668, NM(1753), SITE(121935), t189669, uint32_t(4)); }); });
{ double q2_81181 = 0.0;
for (; (q2_81181 < 3.0); (q2_81181 = (q2_81181 + 1.0))) {
(void)({ const Value t189672 = P14_81170; ({ const Value t189673[] = {({ const Value t189674[] = {Value((80.6 + (q2_81181 * 0.5))), Value((75.4 - (q2_81181 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_3546, undefined, t189674, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t189672, NM(76), SITE(121936), t189673, uint32_t(2)); }); });
} }
(void)({ const Value t189675 = P14_81170; ({ const Value t189676[] = {TX(1838), ({ const Value t189677[] = {TX(9487)}; call(G.s_3542, undefined, t189677, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t189675, NM(225), SITE(121937), t189676, uint32_t(3)); }); });
(void)({ const Value t189678 = P14_81170; ({ const Value t189679[] = {TX(8301), ({ const Value t189680[] = {TX(9488)}; call(G.s_3542, undefined, t189680, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t189678, NM(225), SITE(121938), t189679, uint32_t(3)); }); });
(void)({ const Value t189681 = P14_81170; ({ const Value t189682[] = {L2_81175, Value(0.5), TX(2429), Value(0.9)}; invoke(t189681, NM(1753), SITE(121939), t189682, uint32_t(4)); }); });
Value M7_81176 = ({ const Value t189683[] = {TX(9489)}; call(G.m_3543, undefined, t189683, uint32_t(1)); });
(void)({ const Value t189684 = P14_81170; ({ const Value t189685[] = {M7_81176, TX(1414)}; invoke(t189684, NM(166), SITE(121940), t189685, uint32_t(2)); }); });
(void)({ const Value t189686 = P14_81170; ({ const Value t189687[] = {M7_81176, Value(0.5), TX(2429), Value(0.8)}; invoke(t189686, NM(168), SITE(121941), t189687, uint32_t(4)); }); });
Value N8_81177 = ({ const Value t189688[] = {TX(9490)}; call(G.m_3543, undefined, t189688, uint32_t(1)); });
(void)({ const Value t189689 = P14_81170; ({ const Value t189690[] = {N8_81177, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t189689, NM(166), SITE(121942), t189690, uint32_t(2)); }); });
{ double y_81182 = 26.2; double q2_81183 = 0.0;
for (; (y_81182 < 47.4); (void)(y_81182 = (y_81182 + 1.2)), (q2_81183 = (q2_81183 + 1.0))) {
{ double x_81184 = (Jmod(q2_81183, 2.0) * 1.1);
for (; (x_81184 < 60.0); (void)(x_81184 = (x_81184 + 2.2))) {
if ((x_81184 < 0.1)) {
(void)({ const Value t189693 = P14_81170; ({ const Value t189694[] = {glue({TX(9491), Value(y_81182), TX(2446), Value((y_81182 + 0.5)), TX(9492), Value(y_81182), TX(2446), Value((y_81182 - 0.5)), TX(2427)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t189693, NM(166), SITE(121943), t189694, uint32_t(3)); }); });
} else {
if (({ double t189695 = x_81184; (t189695 < ((y_81182 < 32.0) ? (42.0 + ((y_81182 - 25.4) * 1.6)) : (52.6 + ((y_81182 - 32.0) * 0.52)))); })) {
(void)({ const Value t189696 = P14_81170; ({ const Value t189697[] = {glue({TX(1625), Value((x_81184 - 0.9)), TX(25), Value(y_81182), TX(2426), Value(x_81184), TX(25), Value((y_81182 + 0.5)), TX(2426), Value((x_81184 + 0.9)), TX(25), Value(y_81182), TX(2426), Value(x_81184), TX(25), Value((y_81182 - 0.5)), TX(2427)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t189696, NM(76), SITE(121944), t189697, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t189698 = P14_81170; ({ const Value t189699[] = {({ const Value t189700[] = {TX(9493)}; call(G.s_3542, undefined, t189700, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t189698, NM(168), SITE(121945), t189699, uint32_t(4)); }); });
Value T4_81178 = ({ const Value t189701[] = {TX(9494)}; call(G.s_3542, undefined, t189701, uint32_t(1)); });
(void)({ const Value t189702 = P14_81170; ({ const Value t189703[] = {T4_81178, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t189702, NM(76), SITE(121946), t189703, uint32_t(2)); }); });
(void)({ const Value t189704 = P14_81170; ({ const Value t189705[] = {T4_81178, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t189704, NM(1754), SITE(121947), t189705, uint32_t(4)); }); });
(void)({ const Value t189706 = P14_81170; ({ const Value t189707[] = {({ const Value t189708[] = {TX(9495)}; call(G.s_3542, undefined, t189708, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t189706, NM(1753), SITE(121948), t189707, uint32_t(4)); }); });
{ double y_81185 = 27.0; double q2_81186 = 0.0;
for (; (y_81185 < 46.6); (void)(y_81185 = (y_81185 + 1.2)), (q2_81186 = (q2_81186 + 1.0))) {
{ double x_81187 = (58.0 + (Jmod(q2_81186, 2.0) * 1.1));
for (; (x_81187 < 74.0); (void)(x_81187 = (x_81187 + 2.2))) {
if ((({ double t189711 = x_81187; (t189711 > (57.6 + ((y_81185 - 27.0) * 0.42))); }) && ({ double t189712 = x_81187; (t189712 < (66.6 + ((y_81185 - 26.0) * 0.44))); }))) {
(void)({ const Value t189713 = P14_81170; ({ const Value t189714[] = {glue({TX(1625), Value((x_81187 - 0.9)), TX(25), Value(y_81185), TX(2426), Value(x_81187), TX(25), Value((y_81185 + 0.5)), TX(2426), Value((x_81187 + 0.9)), TX(25), Value(y_81185), TX(2426), Value(x_81187), TX(25), Value((y_81185 - 0.5)), TX(2427)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t189713, NM(76), SITE(121949), t189714, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t189715 = P14_81170; ({ const Value t189716[] = {({ const Value t189717[] = {TX(9496)}; call(G.s_3542, undefined, t189717, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t189715, NM(76), SITE(121950), t189716, uint32_t(2)); }); });
(void)({ const Value t189718[] = {P14_81170, ({ const Value t189719[] = {TX(9497)}; call(G.m_3543, undefined, t189719, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1345), Value(0.3)}; call(G.band3_3548, undefined, t189718, uint32_t(6)); });
(void)({ const Value t189720 = P14_81170; ({ const Value t189721[] = {({ const Value t189722[] = {TX(9498)}; call(G.s_3542, undefined, t189722, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.45)}; invoke(t189720, NM(168), SITE(121951), t189721, uint32_t(4)); }); });
(void)({ const Value t189723 = P14_81170; ({ const Value t189724[] = {({ const Value t189725[] = {TX(9499)}; call(G.s_3542, undefined, t189725, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.7), TX(1406), Value(0.06)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t189723, NM(1754), SITE(121952), t189724, uint32_t(4)); }); });
Value Y_81179 = ({ const Value t189726[] = {TX(9500)}; call(G.m_3543, undefined, t189726, uint32_t(1)); });
(void)({ const Value t189727 = P14_81170; ({ const Value t189728[] = {Y_81179}; invoke(t189727, NM(166), SITE(121953), t189728, uint32_t(1)); }); });
(void)({ const Value t189729 = P14_81170; ({ const Value t189730[] = {Y_81179, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.2), TX(1406), Value(0.3)}), listed({Value(0.36), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t189729, NM(201), SITE(121954), t189730, uint32_t(4)); }); });
(void)({ const Value t189731 = P14_81170; ({ const Value t189732[] = {({ const Value t189733[] = {TX(9501)}; call(G.s_3542, undefined, t189733, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t189731, NM(168), SITE(121955), t189732, uint32_t(4)); }); });
Value W8_81180 = ({ const Value t189734[] = {TX(9502)}; call(G.s_3542, undefined, t189734, uint32_t(1)); });
(void)({ const Value t189735 = P14_81170; ({ const Value t189736[] = {W8_81180, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t189735, NM(76), SITE(121956), t189736, uint32_t(2)); }); });
(void)({ const Value t189737 = P14_81170; ({ const Value t189738[] = {W8_81180, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t189737, NM(1754), SITE(121957), t189738, uint32_t(4)); }); });
(void)({ const Value t189739 = P14_81170; ({ const Value t189740[] = {({ const Value t189741[] = {TX(9503)}; call(G.s_3542, undefined, t189741, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t189739, NM(1753), SITE(121958), t189740, uint32_t(4)); }); });
return undefined;
}
// paint2 114582
Value w13879(const Call& c) { (void)c;     Value P14_81298 = c[0]; Value d_81299 = c[1]; Value w_81300 = c[2]; Value y02_81301 = c[3]; Value y12_81302 = c[4]; Value belt2_81303 = c[5]; 
(void)({ const Value t190086 = P14_81298; ({ const Value t190087[] = {d_81299}; invoke(t190086, NM(166), SITE(122060), t190087, uint32_t(1)); }); });
(void)({ const Value t190088 = P14_81298; ({ const Value t190089[] = {d_81299, y02_81301, y12_81302, listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.22), TX(1748), Value(0.25)}), listed({Value((({ double t190090 = (num(belt2_81303) - num(y02_81301)); (t190090 / (num(y12_81302) - num(y02_81301))); }) * 0.8)), TX(1436), Value(0.0)}), listed({Value(({ double t190091 = (num(belt2_81303) - num(y02_81301)); (t190091 / (num(y12_81302) - num(y02_81301))); })), TX(1345), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t190092 = (num(belt2_81303) - num(y02_81301)); (t190092 / (num(y12_81302) - num(y02_81301))); }) + 0.12))), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t190088, NM(201), SITE(122061), t190089, uint32_t(4)); }); });
(void)({ const Value t190093 = P14_81298; ({ const Value t190094[] = {d_81299, Value(((-num(w_81300)) / 2.0)), Value((num(w_81300) / 2.0)), listed({listed({Value(0.0), TX(1748), Value(0.62)}), listed({Value(0.1), TX(1748), Value(0.16)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(0.9), TX(1748), Value(0.16)}), listed({Value(1.0), TX(1748), Value(0.62)})})}; invoke(t190093, NM(1752), SITE(122062), t190094, uint32_t(4)); }); });
return undefined;
}
// function 114634
Value w13891(const Call& c) { (void)c;   const Value L2_81359 = c.fn->held_()[0]; const Value u_81361 = c.fn->held_()[1]; const Value Q_81360 = c.fn->held_()[2];  const Value t190205 = listOf(c[0]); Value x_81369 = element(t190205, 0.0); Value y_81370 = element(t190205, 1.0); Value r_81371 = element(t190205, 2.0); Value i_81372 = c[1]; 
(void)({ const Value t190206 = L2_81359; ({ const Value t190207[] = {listed({Value((num(x_81369) - (num(element(element(u_81361, i_81372), 1.0)) * num(r_81371)))), add(y_81370, Value((num(element(element(u_81361, i_81372), 0.0)) * num(r_81371))))})}; invoke(t190206, NM(5), SITE(122103), t190207, uint32_t(1)); }); });
(void)({ const Value t190208 = Q_81360; ({ const Value t190209[] = {listed({add(x_81369, Value((num(element(element(u_81361, i_81372), 1.0)) * num(r_81371)))), Value((num(y_81370) - (num(element(element(u_81361, i_81372), 0.0)) * num(r_81371))))})}; invoke(t190208, NM(954), SITE(122104), t190209, uint32_t(1)); }); });
return undefined;
}
// draw 116748
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81752 = c[0]; 
for (Walk t194529(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t194529.next();) { const Value t194530 = listOf(t194529.now()); Value x_81753 = element(t194530, 0.0); Value y_81754 = element(t194530, 1.0);
(void)({ const Value t194531 = P14_81752; ({ const Value t194532[] = {({ const Value t194533[] = {glue({x_81753, TX(25), y_81754, TX(10379)})}; call(G.run4_3570, undefined, t194533, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t194531, NM(1753), SITE(123546), t194532, uint32_t(4)); }); });
}
(void)({ const Value t194534[] = {P14_81752, ({ const Value t194535[] = {TX(10380)}; call(G.run4_3570, undefined, t194535, uint32_t(1)); }), Value(2.8), TX(2447)}; call(G.tube6_3593, undefined, t194534, uint32_t(4)); });
(void)({ const Value t194536 = P14_81752; ({ const Value t194537[] = {TX(10381), Value(2.0), TX(1414), Value(0.8)}; invoke(t194536, NM(168), SITE(123547), t194537, uint32_t(4)); }); });
(void)({ const Value t194538 = P14_81752; ({ const Value t194539[] = {TX(10381), Value(1.5), TX(2447), Value(1.0)}; invoke(t194538, NM(168), SITE(123548), t194539, uint32_t(4)); }); });
(void)({ const Value t194540[] = {P14_81752, ({ const Value t194541[] = {TX(10382)}; call(G.run4_3570, undefined, t194541, uint32_t(1)); }), Value(1.2), TX(2447), Value(0.4)}; call(G.tube6_3593, undefined, t194540, uint32_t(5)); });
(void)({ const Value t194542 = P14_81752; ({ const Value t194543[] = {({ const Value t194544[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3572, undefined, t194544, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194542, NM(76), SITE(123549), t194543, uint32_t(2)); }); });
(void)({ const Value t194545 = P14_81752; ({ const Value t194546[] = {({ const Value t194547[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3571, undefined, t194547, uint32_t(3)); }), TX(22)}; invoke(t194545, NM(76), SITE(123550), t194546, uint32_t(2)); }); });
(void)({ const Value t194548[] = {P14_81752, TX(10383), Value(5.2), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194548, uint32_t(5)); });
{ double x_81755 = 41.0;
for (; (x_81755 < 57.0); (void)(x_81755 = (x_81755 + 2.0))) {
(void)({ const Value t194550 = P14_81752; ({ const Value t194551[] = {glue({TX(1625), Value(x_81755), TX(25), ({ const Value t194552[] = {Value((6.2 - ((x_81755 - 39.0) * 0.21)))}; call(G.R_3563, undefined, t194552, uint32_t(1)); }), TX(10384)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t194550, NM(1753), SITE(123551), t194551, uint32_t(4)); }); });
} }
return undefined;
}
// dash 119314
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82411 = c[0]; 
Value red_82412 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_82413 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t198948[] = {P14_82411, TX(11288), Value((-29.0)), Value((-23.4)), red_82412, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3664, undefined, t198948, uint32_t(6)); });
(void)({ const Value t198949 = P14_82411; ({ const Value t198950[] = {TX(11289), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_82413, Value(0.9)}), listed({Value(1.0), lo_82413, Value(0.25)})})}; invoke(t198949, NM(201), SITE(125268), t198950, uint32_t(4)); }); });
(void)({ const Value t198951 = P14_82411; ({ const Value t198952[] = {TX(11290), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t198951, NM(168), SITE(125269), t198952, uint32_t(4)); }); });
Value b_82414 = TX(11291);
(void)({ const Value t198953 = P14_82411; ({ const Value t198954[] = {b_82414, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t198953, NM(166), SITE(125270), t198954, uint32_t(2)); }); });
(void)({ const Value t198955 = P14_82411; ({ const Value t198956[] = {b_82414, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.7), TX(1414), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t198955, NM(201), SITE(125271), t198956, uint32_t(4)); }); });
(void)({ const Value t198957 = P14_82411; ({ const Value t198958[] = {b_82414, Value(0.5), TX(1414), Value(0.9)}; invoke(t198957, NM(168), SITE(125272), t198958, uint32_t(4)); }); });

(void)f14090((-39.0), (-22.0), (-29.4), (-18.6), P14_82411);
(void)f14090((-39.0), (-22.0), (-40.4), (-29.8), P14_82411);
(void)f14090(17.0, 34.4, (-29.4), (-18.6), P14_82411);
(void)f14090(17.0, 35.4, (-40.4), (-29.8), P14_82411);
{ double i_82420 = 0.0;
for (; (i_82420 < 4.0); (i_82420 = (i_82420 + 1.0))) {
{
(void)({ const Value t198960 = P14_82411; ({ const Value t198961[] = {({ const Value t198962[] = {Value((19.0 + (i_82420 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3652, undefined, t198962, uint32_t(5)); }), TX(1414)}; invoke(t198960, NM(166), SITE(125273), t198961, uint32_t(2)); }); });
(void)({ const Value t198963 = P14_82411; ({ const Value t198964[] = {({ const Value t198965[] = {Value((20.0 + (i_82420 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3652, undefined, t198965, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t198963, NM(166), SITE(125274), t198964, uint32_t(2)); }); });
}
} }
(void)({ const Value t198966[] = {P14_82411, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3661, undefined, t198966, uint32_t(6)); });
(void)({ const Value t198967[] = {P14_82411, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3661, undefined, t198967, uint32_t(6)); });
(void)({ const Value t198968 = P14_82411; ({ const Value t198969[] = {({ const Value t198970[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3652, undefined, t198970, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t198968, NM(166), SITE(125275), t198969, uint32_t(2)); }); });
(void)({ const Value t198971 = P14_82411; ({ const Value t198972[] = {({ const Value t198973[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3652, undefined, t198973, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t198971, NM(201), SITE(125276), t198972, uint32_t(4)); }); });
(void)({ const Value t198974[] = {P14_82411, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_3661, undefined, t198974, uint32_t(6)); });
(void)({ const Value t198975[] = {P14_82411, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3665, undefined, t198975, uint32_t(5)); });
return undefined;
}
// draw 119867
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82540 = c[0]; 
Value d_82541 = TX(11472);
(void)({ const Value t199854 = P14_82540; ({ const Value t199855[] = {d_82541, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t199854, NM(166), SITE(125627), t199855, uint32_t(2)); }); });
(void)({ const Value t199856 = P14_82540; ({ const Value t199857[] = {d_82541, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t199856, NM(201), SITE(125628), t199857, uint32_t(4)); }); });
(void)({ const Value t199858 = P14_82540; ({ const Value t199859[] = {d_82541, Value(0.45), TX(1414), Value(0.85)}; invoke(t199858, NM(168), SITE(125629), t199859, uint32_t(4)); }); });
(void)({ const Value t199860 = P14_82540; ({ const Value t199861[] = {TX(11473), Value(0.35), TX(1414), Value(0.7)}; invoke(t199860, NM(168), SITE(125630), t199861, uint32_t(4)); }); });
(void)({ const Value t199862[] = {P14_82540, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3663, undefined, t199862, uint32_t(5)); });
(void)({ const Value t199863 = P14_82540; ({ const Value t199864[] = {({ const Value t199865[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3653, undefined, t199865, uint32_t(3)); }), TX(1414)}; invoke(t199863, NM(166), SITE(125631), t199864, uint32_t(2)); }); });
(void)({ const Value t199866 = P14_82540; ({ const Value t199867[] = {({ const Value t199868[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3653, undefined, t199868, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t199866, NM(168), SITE(125632), t199867, uint32_t(4)); }); });
return undefined;
}
// front 121486
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83003 = c[0]; 
Value D9_83004 = ({ const Value t202701[] = {G.F42_3695}; call(G.sym_3618, undefined, t202701, uint32_t(1)); });
(void)({ const Value t202702 = P14_83003; ({ const Value t202703[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t202702, NM(518), SITE(126739), t202703, uint32_t(3)); }); });
(void)({ const Value t202704 = P14_83003; ({ const Value t202705[] = {TX(12036), TX(1436)}; invoke(t202704, NM(76), SITE(126740), t202705, uint32_t(2)); }); });
(void)({ const Value t202706 = P14_83003; ({ const Value t202707[] = {TX(12036), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t202706, NM(1754), SITE(126741), t202707, uint32_t(4)); }); });
(void)({ const Value t202708[] = {P14_83003, Value(126.0), Value(12.0), Value(20.0)}; call(G.under5_3624, undefined, t202708, uint32_t(4)); });
(void)({ const Value t202709 = P14_83003; ({ const Value t202710[] = {D9_83004}; invoke(t202709, NM(166), SITE(126742), t202710, uint32_t(1)); }); });
(void)({ const Value t202711[] = {P14_83003, D9_83004, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3622, undefined, t202711, uint32_t(5)); });
Value W8_83005 = TX(12037);
(void)({ const Value t202712[] = {P14_83003, W8_83005, TX(12038), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t202712, uint32_t(6)); });
(void)({ const Value t202713 = P14_83003; ({ const Value t202714[] = {W8_83005, Value(0.5), TX(2434), Value(0.9)}; invoke(t202713, NM(168), SITE(126743), t202714, uint32_t(4)); }); });
Value R3_83006 = TX(12039);
(void)({ const Value t202715 = P14_83003; ({ const Value t202716[] = {R3_83006}; invoke(t202715, NM(166), SITE(126744), t202716, uint32_t(1)); }); });
(void)({ const Value t202717 = P14_83003; ({ const Value t202718[] = {R3_83006, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202717, NM(201), SITE(126745), t202718, uint32_t(4)); }); });
(void)({ const Value t202719 = P14_83003; ({ const Value t202720[] = {TX(12040), TX(1414)}; invoke(t202719, NM(166), SITE(126746), t202720, uint32_t(2)); }); });
(void)({ const Value t202721 = P14_83003; ({ const Value t202722[] = {R3_83006, Value(0.4), TX(2429), Value(0.6)}; invoke(t202721, NM(168), SITE(126747), t202722, uint32_t(4)); }); });
(void)({ const Value t202723 = P14_83003; ({ const Value t202724[] = {TX(12041), Value(1.5), TX(1414), Value(1.0)}; invoke(t202723, NM(168), SITE(126748), t202724, uint32_t(4)); }); });
(void)({ const Value t202725 = P14_83003; ({ const Value t202726[] = {TX(12042), Value(0.5), TX(2448), Value(0.7)}; invoke(t202725, NM(168), SITE(126749), t202726, uint32_t(4)); }); });
(void)({ const Value t202727 = P14_83003; ({ const Value t202728[] = {({ const Value t202729[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3620, undefined, t202729, uint32_t(3)); }), TX(1414)}; invoke(t202727, NM(166), SITE(126750), t202728, uint32_t(2)); }); });
(void)({ const Value t202730 = P14_83003; ({ const Value t202731[] = {TX(12043), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t202730, NM(1754), SITE(126751), t202731, uint32_t(4)); }); });
(void)({ const Value t202732 = P14_83003; ({ const Value t202733[] = {TX(12044), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1406), Value(0.34)})})}; invoke(t202732, NM(1754), SITE(126752), t202733, uint32_t(4)); }); });
Value N8_83007 = TX(12045);
(void)({ const Value t202734 = P14_83003; ({ const Value t202735[] = {N8_83007, Value(0.55), TX(2429), Value(0.8)}; invoke(t202734, NM(168), SITE(126753), t202735, uint32_t(4)); }); });
(void)({ const Value t202736 = P14_83003; ({ const Value t202737[] = {add(N8_83007, TX(2427)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.06)})})}; invoke(t202736, NM(201), SITE(126754), t202737, uint32_t(4)); }); });
Value H6_83008 = TX(12046);
(void)({ const Value t202738 = P14_83003; ({ const Value t202739[] = {H6_83008, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1406), Value(0.06)}), listed({Value(0.7), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t202738, NM(201), SITE(126755), t202739, uint32_t(4)); }); });
(void)({ const Value t202740 = P14_83003; ({ const Value t202741[] = {TX(12047), TX(1414), Value(0.9)}; invoke(t202740, NM(166), SITE(126756), t202741, uint32_t(3)); }); });
(void)({ const Value t202742 = P14_83003; ({ const Value t202743[] = {H6_83008, Value(0.4), TX(2429), Value(0.65)}; invoke(t202742, NM(168), SITE(126757), t202743, uint32_t(4)); }); });
Value L2_83009 = TX(12048);
(void)({ const Value t202744 = P14_83003; ({ const Value t202745[] = {L2_83009, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t202744, NM(76), SITE(126758), t202745, uint32_t(2)); }); });
(void)({ const Value t202746 = P14_83003; ({ const Value t202747[] = {L2_83009, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t202746, NM(1754), SITE(126759), t202747, uint32_t(4)); }); });
for (Walk t202748(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(173)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(173)})})); t202748.next();) { const Value t202749 = listOf(t202748.now()); Value x_83012 = element(t202749, 0.0); Value y_83013 = element(t202749, 1.0); Value r_83014 = element(t202749, 2.0); Value k_83015 = element(t202749, 3.0);
{
(void)({ const Value t202750 = P14_83003; ({ const Value t202751[] = {({ const Value t202752[] = {x_83012, y_83013, add(r_83014, Value(0.7))}; call(G.ell_3620, undefined, t202752, uint32_t(3)); }), TX(1414)}; invoke(t202750, NM(76), SITE(126760), t202751, uint32_t(2)); }); });
(void)({ const Value t202753 = P14_83003; ({ const Value t202754[] = {({ const Value t202755[] = {x_83012, y_83013, r_83014}; call(G.ell_3620, undefined, t202755, uint32_t(3)); }), TX(1413)}; invoke(t202753, NM(76), SITE(126761), t202754, uint32_t(2)); }); });
(void)({ const Value t202756 = P14_83003; ({ const Value t202757[] = {k_83015, ({ const Value t202758[] = {x_83012, y_83013, Value((num(r_83014) - 1.0))}; call(G.ell_3620, undefined, t202758, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t202756, NM(225), SITE(126762), t202757, uint32_t(3)); }); });
{ double i_83016 = (-4.0);
for (; (i_83016 < 5.0); (void)(i_83016 = (i_83016 + 1.6))) {
(void)({ const Value t202760 = P14_83003; ({ const Value t202761[] = {glue({TX(1625), add(x_83012, Value(i_83016)), TX(25), Value((num(y_83013) - std::sqrt((33.0 - ({ double t202762 = i_83016; (t202762 * i_83016); }))))), TX(2426), add(x_83012, Value(i_83016)), TX(25), add(y_83013, Value(std::sqrt((33.0 - ({ double t202763 = i_83016; (t202763 * i_83016); })))))}), Value(0.16), TX(2448), Value(0.5)}; invoke(t202760, NM(1753), SITE(126763), t202761, uint32_t(4)); }); });
} }
(void)({ const Value t202764 = P14_83003; ({ const Value t202765[] = {({ const Value t202766[] = {x_83012, y_83013, Value(1.9)}; call(G.ell_3620, undefined, t202766, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t202764, NM(76), SITE(126764), t202765, uint32_t(3)); }); });
(void)({ const Value t202767 = P14_83003; ({ const Value t202768[] = {({ const Value t202769[] = {x_83012, y_83013, r_83014}; call(G.ell_3620, undefined, t202769, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t202767, NM(1753), SITE(126765), t202768, uint32_t(4)); }); });
}
}
(void)({ const Value t202770 = P14_83003; ({ const Value t202771[] = {L2_83009, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.6), TX(1557), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t202770, NM(1754), SITE(126766), t202771, uint32_t(4)); }); });
(void)({ const Value t202772 = P14_83003; ({ const Value t202773[] = {L2_83009, Value(0.5), TX(2429), Value(0.85)}; invoke(t202772, NM(1753), SITE(126767), t202773, uint32_t(4)); }); });
Value I2_83010 = TX(12049);
(void)({ const Value t202774 = P14_83003; ({ const Value t202775[] = {I2_83010, TX(1414)}; invoke(t202774, NM(76), SITE(126768), t202775, uint32_t(2)); }); });
(void)({ const Value t202776 = P14_83003; ({ const Value t202777[] = {TX(1838), TX(12050), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t202776, NM(225), SITE(126769), t202777, uint32_t(3)); }); });
(void)({ const Value t202778 = P14_83003; ({ const Value t202779[] = {TX(8301), TX(12051), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t202778, NM(225), SITE(126770), t202779, uint32_t(3)); }); });
(void)({ const Value t202780 = P14_83003; ({ const Value t202781[] = {I2_83010, Value(0.35), TX(2429), Value(0.7)}; invoke(t202780, NM(1753), SITE(126771), t202781, uint32_t(4)); }); });
(void)({ const Value t202782 = P14_83003; ({ const Value t202783[] = {({ const Value t202784[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3621, undefined, t202784, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t202782, NM(166), SITE(126772), t202783, uint32_t(2)); }); });
(void)({ const Value t202785 = P14_83003; ({ const Value t202786[] = {({ const Value t202787[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3621, undefined, t202787, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t202785, NM(168), SITE(126773), t202786, uint32_t(4)); }); });
(void)({ const Value t202788 = P14_83003; ({ const Value t202789[] = {TX(12052), Value(0.4), TX(2429), Value(0.6)}; invoke(t202788, NM(1753), SITE(126774), t202789, uint32_t(4)); }); });
(void)({ const Value t202790 = P14_83003; ({ const Value t202791[] = {({ const Value t202792[] = {TX(12053)}; call(G.sym_3618, undefined, t202792, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202790, NM(201), SITE(126775), t202791, uint32_t(4)); }); });
Value O2_83011 = TX(12054);
(void)({ const Value t202793 = P14_83003; ({ const Value t202794[] = {O2_83011, TX(1414)}; invoke(t202793, NM(76), SITE(126776), t202794, uint32_t(2)); }); });
{ double y_83017 = 23.6;
for (; (y_83017 < 30.6); (void)(y_83017 = (y_83017 + 1.5))) {
(void)({ const Value t202796 = P14_83003; ({ const Value t202797[] = {glue({TX(12055), Value(y_83017), TX(12056), Value(y_83017)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t202796, NM(1753), SITE(126777), t202797, uint32_t(4)); }); });
} }
(void)({ const Value t202798 = P14_83003; ({ const Value t202799[] = {O2_83011, Value(0.5), TX(2429), Value(0.8)}; invoke(t202798, NM(1753), SITE(126778), t202799, uint32_t(4)); }); });
(void)({ const Value t202800 = P14_83003; ({ const Value t202801[] = {TX(12057), TX(1414)}; invoke(t202800, NM(76), SITE(126779), t202801, uint32_t(2)); }); });
(void)({ const Value t202802 = P14_83003; ({ const Value t202803[] = {TX(12058), TX(1414)}; invoke(t202802, NM(76), SITE(126780), t202803, uint32_t(2)); }); });
(void)({ const Value t202804 = P14_83003; ({ const Value t202805[] = {({ const Value t202806[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3620, undefined, t202806, uint32_t(4)); }), TX(1414)}; invoke(t202804, NM(166), SITE(126781), t202805, uint32_t(2)); }); });
for (Walk t202807(listed({Value(13.0), Value(21.0)})); t202807.next();) { Value x_83018 = t202807.now();
(void)({ const Value t202808 = P14_83003; ({ const Value t202809[] = {({ const Value t202810[] = {x_83018, Value(28.6), Value(0.7)}; call(G.ell_3620, undefined, t202810, uint32_t(3)); }), TX(1414)}; invoke(t202808, NM(76), SITE(126782), t202809, uint32_t(2)); }); });
}
(void)({ const Value t202811 = P14_83003; ({ const Value t202812[] = {TX(12059), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t202811, NM(1754), SITE(126783), t202812, uint32_t(4)); }); });
if (!truthy(get(get(P14_83003, NM(94), SITE(126784)), NM(958), SITE(126785)))) {
{
Value T4_83019 = TX(12060);
(void)({ const Value t202813 = P14_83003; ({ const Value t202814[] = {TX(12061), TX(1436)}; invoke(t202813, NM(76), SITE(126786), t202814, uint32_t(2)); }); });
(void)({ const Value t202815 = P14_83003; ({ const Value t202816[] = {T4_83019, TX(1436)}; invoke(t202815, NM(76), SITE(126787), t202816, uint32_t(2)); }); });
(void)({ const Value t202817 = P14_83003; ({ const Value t202818[] = {T4_83019, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202817, NM(1754), SITE(126788), t202818, uint32_t(4)); }); });
(void)({ const Value t202819 = P14_83003; ({ const Value t202820[] = {T4_83019, Value(0.4), TX(2429), Value(0.6)}; invoke(t202819, NM(1753), SITE(126789), t202820, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 123325
Value w14232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83426 = c[0]; 
(void)({ const Value t206230 = P14_83426; ({ const Value t206231[] = {TX(12711), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t206230, NM(166), SITE(127984), t206231, uint32_t(2)); }); });
Value A3_83427 = ({ const Value t206232[] = {TX(12712)}; call(G.shut_3569, undefined, t206232, uint32_t(1)); });
(void)({ const Value t206233 = P14_83426; ({ const Value t206234[] = {A3_83427, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t206233, NM(166), SITE(127985), t206234, uint32_t(2)); }); });
(void)({ const Value t206235 = P14_83426; ({ const Value t206236[] = {A3_83427, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206235, NM(201), SITE(127986), t206236, uint32_t(4)); }); });
{ double x_83431 = (-108.0);
for (; (x_83431 < (-72.0)); (void)(x_83431 = (x_83431 + 5.0))) {
(void)({ const Value t206238 = P14_83426; ({ const Value t206239[] = {({ const Value t206240[] = {Value(x_83431), Value(((-42.6) + ((x_83431 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3571, undefined, t206240, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t206238, NM(166), SITE(127987), t206239, uint32_t(2)); }); });
} }
Value Z6_83428 = ({ const Value t206241[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3572, undefined, t206241, uint32_t(5)); });
(void)({ const Value t206242 = P14_83426; ({ const Value t206243[] = {Z6_83428, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t206242, NM(166), SITE(127988), t206243, uint32_t(2)); }); });
(void)({ const Value t206244 = P14_83426; ({ const Value t206245[] = {Z6_83428, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1557), Value(0.05)}), listed({Value(0.8), TX(1557), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.0)})})}; invoke(t206244, NM(201), SITE(127989), t206245, uint32_t(4)); }); });
(void)({ const Value t206246 = P14_83426; ({ const Value t206247[] = {({ const Value t206248[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3572, undefined, t206248, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206246, NM(166), SITE(127990), t206247, uint32_t(2)); }); });
for (Walk t206249(listed({Value((-90.0)), Value((-68.0))})); t206249.next();) { Value x_83432 = t206249.now();
(void)({ const Value t206250 = P14_83426; ({ const Value t206251[] = {({ const Value t206252[] = {x_83432, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3572, undefined, t206252, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t206250, NM(166), SITE(127991), t206251, uint32_t(2)); }); });
}
(void)({ const Value t206253 = P14_83426; ({ const Value t206254[] = {TX(12713), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t206253, NM(166), SITE(127992), t206254, uint32_t(2)); }); });
Value H6_83429 = ({ const Value t206255[] = {TX(12714)}; call(G.shut_3569, undefined, t206255, uint32_t(1)); });
(void)({ const Value t206256 = P14_83426; ({ const Value t206257[] = {H6_83429, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t206256, NM(166), SITE(127993), t206257, uint32_t(2)); }); });
(void)({ const Value t206258 = P14_83426; ({ const Value t206259[] = {H6_83429, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t206258, NM(201), SITE(127994), t206259, uint32_t(4)); }); });
(void)({ const Value t206260 = P14_83426; ({ const Value t206261[] = {({ const Value t206262[] = {TX(12715)}; call(G.run4_3570, undefined, t206262, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t206260, NM(168), SITE(127995), t206261, uint32_t(4)); }); });
Value R3_83430 = ({ const Value t206263[] = {TX(12716)}; call(G.shut_3569, undefined, t206263, uint32_t(1)); });
(void)({ const Value t206264 = P14_83426; ({ const Value t206265[] = {R3_83430, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t206264, NM(166), SITE(127996), t206265, uint32_t(2)); }); });
(void)({ const Value t206266 = P14_83426; ({ const Value t206267[] = {R3_83430, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t206266, NM(201), SITE(127997), t206267, uint32_t(4)); }); });
(void)({ const Value t206268[] = {P14_83426, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3720, undefined, t206268, uint32_t(5)); });
(void)({ const Value t206269[] = {P14_83426, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3720, undefined, t206269, uint32_t(5)); });
(void)({ const Value t206270[] = {P14_83426, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3720, undefined, t206270, uint32_t(5)); });
(void)({ const Value t206271[] = {P14_83426, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206271, uint32_t(5)); });
(void)({ const Value t206272[] = {P14_83426, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206272, uint32_t(5)); });
(void)({ const Value t206273[] = {P14_83426, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206273, uint32_t(5)); });
(void)({ const Value t206274 = P14_83426; ({ const Value t206275[] = {({ const Value t206276[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3571, undefined, t206276, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t206274, NM(166), SITE(127998), t206275, uint32_t(2)); }); });
(void)({ const Value t206277 = P14_83426; ({ const Value t206278[] = {({ const Value t206279[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3571, undefined, t206279, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206277, NM(201), SITE(127999), t206278, uint32_t(4)); }); });
(void)({ const Value t206280 = P14_83426; ({ const Value t206281[] = {({ const Value t206282[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3571, undefined, t206282, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206280, NM(166), SITE(128000), t206281, uint32_t(2)); }); });
(void)({ const Value t206283 = P14_83426; ({ const Value t206284[] = {({ const Value t206285[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3571, undefined, t206285, uint32_t(3)); }), TX(1414)}; invoke(t206283, NM(166), SITE(128001), t206284, uint32_t(2)); }); });
(void)({ const Value t206286 = P14_83426; ({ const Value t206287[] = {({ const Value t206288[] = {TX(12717)}; call(G.shut_3569, undefined, t206288, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t206286, NM(166), SITE(128002), t206287, uint32_t(2)); }); });
for (Walk t206289(listed({Value((-60.0)), Value((-56.4))})); t206289.next();) { Value x_83433 = t206289.now();
(void)({ const Value t206290[] = {P14_83426, x_83433, Value((-33.6))}; call(G.flick2_3721, undefined, t206290, uint32_t(3)); });
}
(void)({ const Value t206291[] = {P14_83426, Value((-24.6)), Value((-36.6))}; call(G.flick2_3721, undefined, t206291, uint32_t(3)); });
(void)({ const Value t206292[] = {P14_83426, Value((-20.6)), Value((-36.8))}; call(G.flick2_3721, undefined, t206292, uint32_t(3)); });
for (Walk t206293(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t206293.next();) { const Value t206294 = listOf(t206293.now()); Value x_83434 = element(t206294, 0.0); Value y_83435 = element(t206294, 1.0); Value w_83436 = element(t206294, 2.0);
{
(void)({ const Value t206295 = P14_83426; ({ const Value t206296[] = {({ const Value t206297[] = {Value((num(x_83434) - (num(w_83436) / 2.0))), Value((num(y_83435) - 0.6)), w_83436, Value(1.2), Value(0.2)}; call(G.box6_3572, undefined, t206297, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t206295, NM(166), SITE(128003), t206296, uint32_t(2)); }); });
(void)({ const Value t206298 = P14_83426; ({ const Value t206299[] = {glue({TX(1625), Value(((num(x_83434) - (num(w_83436) / 2.0)) + 0.8)), TX(25), y_83435, TX(8728), Value((num(add(x_83434, Value((num(w_83436) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t206298, NM(168), SITE(128004), t206299, uint32_t(4)); }); });
}
}
(void)({ const Value t206300[] = {P14_83426, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3719, undefined, t206300, uint32_t(2)); });
(void)({ const Value t206301 = P14_83426; ({ const Value t206302[] = {({ const Value t206303[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3571, undefined, t206303, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t206301, NM(166), SITE(128005), t206302, uint32_t(2)); }); });
(void)({ const Value t206304 = P14_83426; ({ const Value t206305[] = {({ const Value t206306[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3571, undefined, t206306, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t206304, NM(201), SITE(128006), t206305, uint32_t(4)); }); });
(void)({ const Value t206307 = P14_83426; ({ const Value t206308[] = {({ const Value t206309[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3571, undefined, t206309, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206307, NM(166), SITE(128007), t206308, uint32_t(2)); }); });
(void)({ const Value t206310 = P14_83426; ({ const Value t206311[] = {TX(12718), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t206310, NM(168), SITE(128008), t206311, uint32_t(3)); }); });
(void)({ const Value t206312 = P14_83426; ({ const Value t206313[] = {TX(12719), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t206312, NM(168), SITE(128009), t206313, uint32_t(4)); }); });
(void)({ const Value t206314 = P14_83426; ({ const Value t206315[] = {TX(12720), Value(0.5), TX(1557), Value(0.3)}; invoke(t206314, NM(168), SITE(128010), t206315, uint32_t(4)); }); });
(void)({ const Value t206316 = P14_83426; ({ const Value t206317[] = {({ const Value t206318[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3571, undefined, t206318, uint32_t(3)); }), TX(1414)}; invoke(t206316, NM(166), SITE(128011), t206317, uint32_t(2)); }); });
(void)({ const Value t206319 = P14_83426; ({ const Value t206320[] = {({ const Value t206321[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3571, undefined, t206321, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t206319, NM(201), SITE(128012), t206320, uint32_t(4)); }); });
(void)({ const Value t206322 = P14_83426; ({ const Value t206323[] = {TX(12721), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206322, NM(168), SITE(128013), t206323, uint32_t(3)); }); });
return undefined;
}
// function 125302
Value w14453(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84389 = c.fn->held_()[0]; const Value g_84416 = c.fn->held_()[1];   
return f1471(K_84389, ({ Value t209188 = get(g_84416, NM(64), SITE(129449)); (num(t209188) - G.SIGN_1073); }), g_84416);
}
// function 125306
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value q2_84429 = c[0]; 
return Value((!truthy(get(q2_84429, NM(104), SITE(129450))) || (!truthy(get(q2_84429, NM(502), SITE(129451))) && ({ Value t209190 = get(q2_84429, NM(1117), SITE(129452)); less(t209190, ({ const Value t209189[] = {q2_84429}; call(G.beat_3791, undefined, t209189, uint32_t(1)); }), 3); }))));
}
// function 125681
Value w14499(const Call& c) { (void)c;   const Value m3_84724 = c.fn->held_()[0];  Value k_84728 = c[0]; 
return ({ Value t209743 = ({ Value t209742 = ({ Value t209741 = element(m3_84724, k_84728); add(t209741, element(m3_84724, add(Value(4.0), k_84728))); }); add(t209742, element(m3_84724, add(Value(8.0), k_84728))); }); add(t209743, element(m3_84724, add(Value(12.0), k_84728))); });
}
// glows 125729
Value w14504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3082), SITE(129927)))) {
for (Walk t209835(get(get(self, NM(3082), SITE(129928)), NM(226), SITE(129929))); t209835.next();) { const Value t209836 = listOf(t209835.now()); Value p_84775 = element(t209836, 0.0); Value c2_84776 = element(t209836, 1.0); Value r_84777 = element(t209836, 2.0);
(void)({ const Value t209837 = get(self, NM(1369), SITE(129930)); ({ const Value t209838[] = {listed({({ Value t209839 = element(p_84775, 0.0); add(t209839, element(get(get(self, NM(1369), SITE(129931)), NM(783), SITE(129932)), 0.0)); }), ({ Value t209840 = element(p_84775, 1.0); add(t209840, element(get(get(self, NM(1369), SITE(129933)), NM(783), SITE(129934)), 1.0)); }), ({ Value t209841 = element(p_84775, 2.0); add(t209841, element(get(get(self, NM(1369), SITE(129935)), NM(783), SITE(129936)), 2.0)); })}), r_84777, c2_84776, Value(0.5)}; invoke(t209837, NM(805), SITE(129937), t209838, uint32_t(4)); }); });
}
}
Value A3_84769 = get(self, NM(1369), SITE(129938)); Value s2_84770 = get(A3_84769, NM(1181), SITE(129939)); Value w_84771 = get(self, NM(30), SITE(129940)); Value e_84772 = get(A3_84769, NM(783), SITE(129941)); Value time_84773 = get(A3_84769, NM(1252), SITE(129942)); Value spot6_84774 = Value(function(w14505, "spot6", 6, {A3_84769, e_84772, self}, 2));
for (Walk t209842(get(self, NM(73), SITE(129943))); t209842.next();) { Value q2_84785 = t209842.now();
{
Value S37_84786 = ({ const Value t209843[] = {w_84771, q2_84785}; call(G.lockState_2492, undefined, t209843, uint32_t(2)); }); double jr_84787 = ((30.0 - num(({ const Value t209844[] = {({ const Value t209845 = w_84771; ({ const Value t209846[] = {get(q2_84785, NM(75), SITE(129944))}; invoke(t209845, NM(98), SITE(129945), t209846, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t209844, uint32_t(1)); }))) + 0.7);
(void)({ const Value t209847 = get(q2_84785, NM(1564), SITE(129946)); ({ const Value t209848[] = {Value(function(w14506, "", 2, {s2_84770, S37_84786, time_84773, spot6_84774, Value(jr_84787)}, 2))}; invoke(t209847, NM(12), SITE(129947), t209848, uint32_t(1)); }); });
{ double i_84799 = 0.0;
for (; ({ double t209850 = i_84799; less(Value(t209850), get(q2_84785, NM(1565), SITE(129948)), 0); }); (i_84799 = (i_84799 + 1.0))) {
{
Value a2_84800 = ({ Value t209851 = get(q2_84785, NM(1564), SITE(129949)); element(t209851, i_84799); }); Value b_84801 = ({ Value t209852 = get(q2_84785, NM(1564), SITE(129950)); element(t209852, (i_84799 + 1.0)); });
if ((less(b_84801, s2_84770, 0) || less(a2_84800, add(s2_84770, Value(260.0)), 1))) {
continue;
}
Value T4_84802 = (truthy(get(q2_84785, NM(91), SITE(129952))) ? ({ const Value t209853[] = {({ Value t209854 = get(S37_84786, NM(584), SITE(129951)); element(t209854, i_84799); })}; call(G.tone_2653, undefined, t209853, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_84805 = (std::ceil((num(add(a2_84800, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t209856 = x_84805; (t209856 < (num(b_84801) - 3.0)); }); (void)(x_84805 = (x_84805 + 6.0))) {
if (less(Value(x_84805), s2_84770, 1)) {
(void)({ const Value t209857[] = {Value(x_84805), Value((-2.95)), Value(5.95), Value(1.9), T4_84802, Value(0.3)}; call(spot6_84774, undefined, t209857, uint32_t(6)); });
}
} }
if (((({ double t209858 = std::fabs((num(a2_84800) - num(s2_84770))); Jmin(t209858, std::fabs((num(b_84801) - num(s2_84770)))); }) > 90.0) && ({ Value t209860 = ({ const Value t209859[] = {q2_84785, s2_84770}; call(G.roomAt_2488, undefined, t209859, uint32_t(2)); }); !equal(t209860, Value(i_84799)); }))) {
continue;
}
double d_84803 = std::fabs(num(({ Value t209861 = get(S37_84786, NM(766), SITE(129953)); element(t209861, i_84799); }))); double m3_84804 = (truthy(get(q2_84785, NM(91), SITE(129956))) ? ({ double t209865 = (0.3 * num(({ const Value t209862[] = {Value((d_84803 / 0.12))}; call(G.clamp_25, undefined, t209862, uint32_t(1)); }))); (t209865 * num(({ const Value t209863[] = {({ Value t209864 = get(S37_84786, NM(584), SITE(129954)); element(t209864, i_84799); }), Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t209863, uint32_t(3)); }))); }) : (0.34 * num(({ Value t209866 = get(S37_84786, NM(1571), SITE(129955)); element(t209866, i_84799); }))));
if ((m3_84804 > 0.02)) {
{
{ double x_84806 = (std::ceil((num(add(a2_84800, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t209868 = x_84806; (t209868 < (num(b_84801) - 2.0)); }); (void)(x_84806 = (x_84806 + 6.0))) {
if ((({ double t209869 = x_84806; less(Value(t209869), add(s2_84770, Value(1.0)), 1); }) && ({ double t209870 = x_84806; less(Value(t209870), add(s2_84770, Value(90.0)), 0); }))) {
for (Walk t209871(listed({listed({Value((jr_84787 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t209871.next();) { const Value t209872 = listOf(t209871.now()); Value o_84807 = element(t209872, 0.0); Value z_84808 = element(t209872, 1.0);
{ double n3_84809 = 0.0;
for (; (n3_84809 < 2.0); (n3_84809 = (n3_84809 + 1.0))) {
{
double u_84810 = Jmod(({ double t209875 = ({ double t209874 = (num(time_84773) * (truthy(get(q2_84785, NM(91), SITE(129957))) ? 0.42 : 1.3)); (t209874 + (n3_84809 / 2.0)); }); (t209875 + std::fabs(std::sin(num(add(Value((x_84806 * 7.3)), z_84808))))); }), 1.0);
(void)({ const Value t209876[] = {Value((x_84806 + (u_84810 * 0.8))), Value((num(o_84807) - (num(z_84808) * (1.2 + (1.2 * u_84810))))), Value((truthy(n3_84809) ? (5.6 - (2.4 * u_84810)) : (0.3 + (1.8 * u_84810)))), Value((1.3 + (2.4 * u_84810))), (truthy(get(q2_84785, NM(91), SITE(129958))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_84804) * std::sin((M_PI * Jmin(1.0, ((u_84810 * 1.1) + 0.06))))))}; call(spot6_84774, undefined, t209876, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// function 127152
Value w14615(const Call& c) { Globals& G = *now_; (void)c;     Value v2_85578 = c[0]; 
return ({ const Value t212289[] = {v2_85578, Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t212289, uint32_t(3)); });
}
// lamps_ 127493
Value w14647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_85747 = c[0]; Value s2_85748 = c[1]; Value st4_85749 = c[2]; Value dt_85750 = c[3]; const Value t212744 = c[4]; needObject(t212744); Value me_85751 = get(t212744, NM(825), SITE(132571)); Value side7_85752 = get(t212744, NM(91), SITE(132572)); Value gr_85753 = get(t212744, NM(3132), SITE(132573)); 
Value e_85754 = get(self, NM(783), SITE(132574)); Value own8_85755 = get(get(self, NM(959), SITE(132575)), NM(825), SITE(132576)); Value all6_85756 = get(get(self, NM(959), SITE(132577)), NM(168), SITE(132578));
const Value t212752 = listOf((truthy(own8_85755) ? f14651(own8_85755, e_85754) : listed({listed({Value(({ Value t212747 = ({ Value t212746 = ({ Value t212745 = get(me_85751, NM(0), SITE(132579)); add(t212745, Value((std::sin(num(get(me_85751, NM(75), SITE(132580)))) * 2.1))); }); add(t212746, Value((std::cos(num(get(me_85751, NM(75), SITE(132581)))) * num(side7_85752)))); }); (num(t212747) - num(element(e_85754, 0.0))); })), Value(({ Value t212748 = add(get(me_85751, NM(33), SITE(132582)), Value(0.66)); (num(t212748) - num(element(e_85754, 1.0))); })), Value(({ double t212751 = ({ double t212750 = ({ Value t212749 = get(me_85751, NM(88), SITE(132583)); (num(t212749) - (std::cos(num(get(me_85751, NM(75), SITE(132584)))) * 2.1)); }); (t212750 + (std::sin(num(get(me_85751, NM(75), SITE(132585)))) * num(side7_85752))); }); (t212751 - num(element(e_85754, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_85751, NM(75), SITE(132586))))), gr_85753, Value((-std::cos(num(get(me_85751, NM(75), SITE(132587))))))})}))); Value at14_85759 = element(t212752, 0.0); Value to_85760 = element(t212752, 1.0); Value out8_85761 = made(SHAPE(2033), {({ const Value t212753 = at14_85759; ({ const Value t212754[] = {Value(0.0), Value(3.0)}; invoke(t212753, NM(197), SITE(132588), t212754, uint32_t(2)); }); }), to_85760, listed({get(K_85747, NM(1295), SITE(132589)), get(K_85747, NM(1356), SITE(132590)), Value(({ double t212758 = (0.9 * num(get(K_85747, NM(1313), SITE(132591)))); (t212758 * (truthy(({ Value t212756; t212756 = ({ const Value t212757 = get(get(self, NM(30), SITE(132592)), NM(1702), SITE(132593)); if (t212757.none()) goto L212755; get(t212757, NM(20), SITE(132594)); }); L212755: t212756; })) ? 0.5 : 1.0)); })), element(at14_85759, 3.0)}), Value(0.0), ({ const Value t212760 = self; Value t212759 = get(t212760, NM(3173), SITE(132595)); if (!truthy(t212759)) { t212759 = ({ const Value t212761[] = {Value(16.0)}; construct(global(NM(490), SITE(132597)), t212761, uint32_t(1)); }); set(t212760, NM(3173), t212759, SITE(132596)); } t212759; }), ({ const Value t212763 = self; Value t212762 = get(t212763, NM(2273), SITE(132598)); if (!truthy(t212762)) { t212762 = ({ const Value t212764[] = {Value(16.0)}; construct(global(NM(490), SITE(132600)), t212764, uint32_t(1)); }); set(t212763, NM(2273), t212762, SITE(132599)); } t212762; })});
Value near13_85762 = Value(array());
for (Walk t212765(all6_85756); t212765.next();) { Value q2_85773 = t212765.now();
if (truthy(({ const Value t212768 = ({ const Value t212767 = ({ const bool t212766 = equal(get(q2_85773, NM(97), SITE(132601)), Value(0.0)); !t212766 ? Value(t212766) : get(q2_85773, NM(94), SITE(132602)); }); !truthy(t212767) ? t212767 : Value(less(get(q2_85773, NM(766), SITE(132603)), Value(260.0), 0)); }); !truthy(t212768) ? t212768 : get(get(self, NM(959), SITE(132604)), NM(214), SITE(132605)); }))) {
{
Value lit6_85774 = ({ const Value t212769 = get(self, NM(959), SITE(132606)); ({ const Value t212770[] = {get(q2_85773, NM(94), SITE(132607)), self, K_85747, get(K_85747, NM(154), SITE(132608))}; invoke(t212769, NM(214), SITE(132609), t212770, uint32_t(4)); }); });
if ((less(lit6_85774, Value(0.05), 1) || less(get(get(q2_85773, NM(94), SITE(132610)), NM(3174), SITE(132611)), Value(0.02), 1))) {
(void)({ const Value t212771 = near13_85762; ({ const Value t212772[] = {listed({Value(({ double t212773 = std::fabs((num(get(q2_85773, NM(766), SITE(132612))) - 12.0)); (t212773 + (less(get(get(q2_85773, NM(94), SITE(132613)), NM(96), SITE(132614)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_85773, lit6_85774})}; invoke(t212771, NM(5), SITE(132615), t212772, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t212774 = near13_85762; ({ const Value t212775[] = {Value(function(w14652, "", 2, {}, 2))}; invoke(t212774, NM(21), SITE(132616), t212775, uint32_t(1)); }); });
double n3_85763 = 0.0;
double go4_85764 = Jmin(1.0, (num(dt_85750) * 4.0));
(void)({ const Value t212776 = near13_85762; ({ const Value t212777[] = {Value(function(w14653, "", 2, {st4_85749, Value(go4_85764)}, 2))}; invoke(t212776, NM(12), SITE(132617), t212777, uint32_t(1)); }); });
(void)({ const Value t212778 = near13_85762; ({ const Value t212779[] = {Value(function(w14654, "", 2, {}, 2))}; invoke(t212778, NM(21), SITE(132618), t212779, uint32_t(1)); }); });
for (Walk t212780(({ const Value t212782 = near13_85762; ({ const Value t212783[] = {Value(0.0), Value(4.0)}; invoke(t212782, NM(197), SITE(132619), t212783, uint32_t(2)); }); })); t212780.next();) { const Value t212781 = listOf(t212780.now()); Value q2_85782 = element(t212781, 1.0);
{
if (less(get(get(q2_85782, NM(94), SITE(132620)), NM(3174), SITE(132621)), Value(0.02), 0)) {
continue;
}
const Value t212784 = listOf(f14651(q2_85782, e_85754)); Value a2_85783 = element(t212784, 0.0); Value t_85784 = element(t212784, 1.0);
(void)({ const Value t212785 = element(out8_85761, TX(12938)); ({ const Value t212786[] = {a2_85783, Value((n3_85763 * 4.0))}; invoke(t212785, NM(162), SITE(132622), t212786, uint32_t(2)); }); });
(void)({ const Value t212787 = element(out8_85761, TX(12939)); ({ const Value t212788[] = {({ Arr* t212789 = array(2); spread(t212789, t_85784); t212789->push(get(get(q2_85782, NM(94), SITE(132623)), NM(3174), SITE(132624))); Value{t212789}; }), Value((n3_85763 * 4.0))}; invoke(t212787, NM(162), SITE(132625), t212788, uint32_t(2)); }); });
(n3_85763 = (n3_85763 + 1.0));
}
}
(void)({ const double t212790 = n3_85763; set(out8_85761, NM(3170), Value(t212790), SITE(132626)); t212790; });
return out8_85761;
}
// function 128750
Value w14809(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_86583 = c.fn->held_()[0];  Value p_86585 = c[0]; Value i_86586 = c[1]; 
return listed({Value(({ Value t214406 = element(p_86585, 0.0); (num(t214406) * num(get(self, NM(64), SITE(133975)))); })), element(p_86585, 1.0), Value((equal(i_86586, Value(0.0)) || equal(i_86586, Value((num(lengthOf(a2_86583, SITE(133976))) - 1.0)))))});
}
// sink 128801
Value w14821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_86656 = c[0]; 
return Value(({ Value t214532 = ({ const Value t214530 = self; ({ const Value t214531[] = {u2_86656}; invoke(t214530, NM(38), SITE(134069), t214531, uint32_t(1)); }); }); (num(t214532) - (less(u2_86656, get(self, NM(3196), SITE(134070)), 0) ? 0.0 : 1.6)); }));
}
// exhale 132137
Value w15061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_87559 = c[0]; Value life_87560 = c[1]; Value size2_87561 = c[2]; Value t217879 = c[3]; if (t217879.undef()) t217879 = Value(1.0); Value push_87562 = t217879; 
if (truthy(get(self, NM(1179), SITE(136181)))) {
{
double f3_87567 = (1.0 - num(({ const Value t217880[] = {Value(((num(({ const Value t217881 = get(self, NM(2033), SITE(136182)); truthy(t217881) ? t217881 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_3983, undefined, t217880, uint32_t(1)); })));
if (((f3_87567 <= 0.0) || less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(f3_87567), 1))) {
return undefined;
}
(void)(life_87560 = Value((num(life_87560) * (0.3 + (0.25 * f3_87567)))));
(void)(size2_87561 = Value((num(size2_87561) * (0.5 + (0.25 * f3_87567)))));
(void)(push_87562 = Value(1.6));
}
}
Value g_87563 = get(self, NM(2975), SITE(136183)); Value x_87564 = get(self, NM(304), SITE(136184)); bool up6_87565 = equal(get(self, NM(9), SITE(136185)), TX(1275)); Value n3_87566 = lengthOf(get(g_87563, NM(1686), SITE(136186)), SITE(136187));
{ double i_87568 = (less(n3_87566, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * num(n3_87566))) | i32(0.0)) : 0.0); double k_87569 = 0.0;
for (; (k_87569 < Jmin(num(n3_87566), 2.0)); (k_87569 = (k_87569 + 1.0)), (void)(i_87568 = Jmod((i_87568 + 1.0), num(n3_87566)))) {
{
Value q2_87570 = ({ Value t217883 = get(g_87563, NM(1686), SITE(136188)); element(t217883, i_87568); });
(void)({ const Value t217884 = self; ({ const Value t217885[] = {get(q2_87570, NM(0), SITE(136189)), get(q2_87570, NM(33), SITE(136190))}; invoke(t217884, NM(909), SITE(136191), t217885, uint32_t(2)); }); });
(void)({ const Value t217886 = self; ({ const Value t217887[] = {type_87559, add(x_87564, get(self, NM(1767), SITE(136192))), get(self, NM(3218), SITE(136193)), Value(({ Value t217890 = get(self, NM(150), SITE(136194)); (num(t217890) - ({ Value t217889 = (up6_87565 ? Value(0.3) : ({ const Value t217888[] = {Value(0.6), Value(1.6)}; call(G.between3_3274, undefined, t217888, uint32_t(2)); })); (num(t217889) * num(push_87562)); })); })), (up6_87565 ? Value(({ Value t217892 = ({ const Value t217891[] = {Value(1.2), Value(2.4)}; call(G.between3_3274, undefined, t217891, uint32_t(2)); }); (num(t217892) * num(push_87562)); })) : ({ const Value t217893[] = {Value(0.0), Value(0.35)}; call(G.between3_3274, undefined, t217893, uint32_t(2)); })), Value(({ Value t217895 = life_87560; (num(t217895) * num(({ const Value t217894[] = {Value(0.8), Value(1.2)}; call(G.between3_3274, undefined, t217894, uint32_t(2)); }))); })), size2_87561}; invoke(t217886, NM(773), SITE(136195), t217887, uint32_t(7)); }); });
}
} }
return undefined;
}
// settles 132186
Value w15065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_87587 = c[0]; Value h4_87588 = c[1]; 
return Value((((less(h4_87588, Value(0.35), 1) && (std::sin(((num(kmh_87587) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t217958 = listed({TX(1216), TX(3632), TX(8280)}); ({ const Value t217959[] = {get(self, NM(9), SITE(136255))}; invoke(t217958, NM(249), SITE(136256), t217959, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_87587) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_87588)))) : (-1.0)));
}
// wants 132777
Value w15106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1326), SITE(137242));
}
// function 134097
Value w15184(const Call& c) { (void)c;     Value v_88590 = c[0]; 
return Value((num(v_88590) / 255.0));
}
// draw 134535
Value w15219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88828 = c[0]; Value box10_88829 = c[1]; Value st4_88830 = c[2]; Value q2_88831 = c[3]; Value flat9_88832 = c[4]; 
Value on13_88833 = ({ const bool t221624 = less(get(self, NM(117), SITE(139415)), Value(1.0), 3); !t221624 ? Value(t221624) : ({ const Value t221623 = self; invoke(t221623, NM(1387), SITE(139416), nullptr, uint32_t(0)); }); }); Value r_88834 = (truthy(on13_88833) ? ({ const Value t221625 = self; ({ const Value t221626[] = {x_88828, box10_88829, st4_88830, q2_88831}; invoke(t221625, NM(377), SITE(139417), t221626, uint32_t(4)); }); }) : null);
if (truthy(r_88834)) {
return r_88834;
}
Value f3_88835 = call(flat9_88832, undefined, nullptr, uint32_t(0));
if (!truthy(on13_88833)) {
(void)({ const Value t221627 = self; ({ const Value t221628[] = {x_88828, box10_88829, st4_88830, q2_88831}; invoke(t221627, NM(377), SITE(139418), t221628, uint32_t(4)); }); });
}
return f3_88835;
}
// swipe 135377
Value w15326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_89219 = box(null); Box* x02_89220 = box(Value(0.0)); Box* y02_89221 = box(Value(0.0)); Box* dx_89222 = box(Value(0.0)); Box* vx_89223 = box(Value(0.0)); Box* last3_89224 = box(Value(0.0)); Box* on13_89225 = box(Value(false)); Box* W8_89226 = box(Value(1.0)); Box* way2_89227 = box(Value(0.0)); Box* land_89228 = box(null);
Value at14_89229 = Value(function(w15327, "at14", 0, {self}, 2)); Value side7_89230 = Value(object());
Value beside4_89231 = Value(function(w15328, "beside4", 1, {self}, 2));
Value show3_89232 = Value(function(w15329, "show3", 1, {side7_89230, at14_89229, beside4_89231, self}, 2));

Value settle3_89235 = Value(function(w15332, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_89228), 0)}, 2));
Value end_89236 = Value(function(w15333, "end", 1, {Value(reinterpret_cast<uint64_t>(id_89219), 0), Value(reinterpret_cast<uint64_t>(on13_89225), 0), Value(reinterpret_cast<uint64_t>(way2_89227), 0), Value(reinterpret_cast<uint64_t>(dx_89222), 0), Value(reinterpret_cast<uint64_t>(W8_89226), 0), Value(reinterpret_cast<uint64_t>(vx_89223), 0), beside4_89231, settle3_89235, Value(reinterpret_cast<uint64_t>(land_89228), 0), at14_89229, side7_89230, self}, 2));
(void)({ const Value t222895 = get(self, NM(212), SITE(140749)); ({ const Value t222896[] = {TX(4448), Value(function(w15335, "", 1, {Value(reinterpret_cast<uint64_t>(id_89219), 0), settle3_89235, Value(reinterpret_cast<uint64_t>(x02_89220), 0), Value(reinterpret_cast<uint64_t>(y02_89221), 0), Value(reinterpret_cast<uint64_t>(way2_89227), 0), Value(reinterpret_cast<uint64_t>(vx_89223), 0), Value(reinterpret_cast<uint64_t>(dx_89222), 0), Value(reinterpret_cast<uint64_t>(on13_89225), 0), Value(reinterpret_cast<uint64_t>(last3_89224), 0), at14_89229, Value(reinterpret_cast<uint64_t>(W8_89226), 0), Value(reinterpret_cast<uint64_t>(land_89228), 0)}, 2))}; invoke(t222895, NM(2247), SITE(140750), t222896, uint32_t(2)); }); });
(void)({ const Value t222897[] = {TX(4449), Value(function(w15336, "", 1, {Value(reinterpret_cast<uint64_t>(id_89219), 0), Value(reinterpret_cast<uint64_t>(x02_89220), 0), Value(reinterpret_cast<uint64_t>(on13_89225), 0), Value(reinterpret_cast<uint64_t>(y02_89221), 0), at14_89229, Value(reinterpret_cast<uint64_t>(last3_89224), 0), Value(reinterpret_cast<uint64_t>(dx_89222), 0), Value(reinterpret_cast<uint64_t>(vx_89223), 0), Value(reinterpret_cast<uint64_t>(W8_89226), 0), Value(reinterpret_cast<uint64_t>(way2_89227), 0), show3_89232}, 2))}; call(global(NM(2247), SITE(140751)), undefined, t222897, uint32_t(2)); });
(void)({ const Value t222898[] = {TX(4450), Value(function(w15337, "", 1, {Value(reinterpret_cast<uint64_t>(id_89219), 0), Value(reinterpret_cast<uint64_t>(last3_89224), 0), Value(reinterpret_cast<uint64_t>(vx_89223), 0), end_89236}, 2))}; call(global(NM(2247), SITE(140752)), undefined, t222898, uint32_t(2)); });
(void)({ const Value t222899[] = {TX(4451), Value(function(w15338, "", 1, {Value(reinterpret_cast<uint64_t>(id_89219), 0), end_89236}, 2))}; call(global(NM(2247), SITE(140753)), undefined, t222899, uint32_t(2)); });
return undefined;
}
// crashed 136218
Value w15408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_89442 = c[0]; 
Value p_89443 = get(self, NM(3012), SITE(141672)); Value n3_89444 = get(self, NM(919), SITE(141673));
if (truthy(get(n3_89444, NM(836), SITE(141674)))) {
return undefined;
}
(void)({ const Value t223813 = get(self, NM(104), SITE(141675)); set(n3_89444, NM(836), t223813, SITE(141676)); t223813; });
(void)({ const double t223814 = 0.0; set(self, NM(3391), Value(t223814), SITE(141677)); t223814; });
(void)({ const double t223815 = 0.0; set(p_89443, NM(1529), Value(t223815), SITE(141678)); t223815; });
(void)({ const bool t223816 = true; set(n3_89444, NM(3418), Value(t223816), SITE(141679)); t223816; });
if (less(kmh_89442, Value(22.0), 0)) {
{
(void)({ const Value t223817 = self; ({ const Value t223818[] = {Value(2.0), Value(0.3)}; invoke(t223817, NM(2006), SITE(141680), t223818, uint32_t(2)); }); });
(void)({ const Value t223819 = self; ({ const Value t223820[] = {Value(2.0), listed({TX(13521), TX(13525)}), made(SHAPE(2131), {Value(0.4), Value(true)})}; invoke(t223819, NM(2613), SITE(141681), t223820, uint32_t(3)); }); });
(void)({ const Value t223821 = self; ({ const Value t223822[] = {Value(0.8), Value(2.0), TX(721), made(SHAPE(2135), {Value(0.4), Value(1.8)})}; invoke(t223821, NM(3404), SITE(141682), t223822, uint32_t(4)); }); });
(void)({ const Value t223823 = self; ({ const Value t223824[] = {Value(0.2)}; invoke(t223823, NM(3152), SITE(141683), t223824, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t223825 = p_89443; const Value t223827 = get(t223825, NM(3394), SITE(141684)); const double t223828 = (num(t223827) + 1.0); set(t223825, NM(3394), Value(t223828), SITE(141685)); t223828; });
(void)({ const Value t223829 = self; ({ const Value t223830[] = {Value(3.0), Value(0.12)}; invoke(t223829, NM(2006), SITE(141686), t223830, uint32_t(2)); }); });
for (Walk t223831(({ const Value t223832 = get(self, NM(940), SITE(141687)); truthy(t223832) ? t223832 : Value(array()); })); t223831.next();) { Value v_89445 = t223831.now();
if (({ Value t223833 = get(v_89445, NM(484), SITE(141688)); less(t223833, add(get(self, NM(104), SITE(141689)), Value(0.15)), 1); })) {
(void)({ const Value t223834 = self; ({ const Value t223835[] = {v_89445, Value(0.12)}; invoke(t223834, NM(893), SITE(141690), t223835, uint32_t(2)); }); });
}
}
(void)({ const double t223836 = 0.0; set(get(self, NM(438), SITE(141691)), NM(3422), Value(t223836), SITE(141692)); t223836; });
(void)({ const Value t223837 = self; ({ const Value t223838[] = {Value(3.0), listed({TX(976), TX(976), TX(13521)}), made(SHAPE(2137), {Value(1.0), Value((less(kmh_89442, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t223837, NM(2613), SITE(141693), t223838, uint32_t(3)); }); });
if (less(get(self, NM(3386), SITE(141694)), Value(0.2), 1)) {
{
(void)({ const Value t223839 = self; ({ const Value t223840[] = {Value(3.0), TX(13528), made(SHAPE(2138), {add(Value(1.3), ({ const Value t223841 = self; invoke(t223841, NM(1250), SITE(141695), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t223839, NM(869), SITE(141696), t223840, uint32_t(3)); }); });
(void)({ const Value t223842 = self; ({ const Value t223843[] = {Value(0.8), Value(3.0), TX(13530), made(SHAPE(2132), {Value((4.2 + (2.0 * num(({ const Value t223844 = self; invoke(t223844, NM(1250), SITE(141697), nullptr, uint32_t(0)); })))))})}; invoke(t223842, NM(3404), SITE(141698), t223843, uint32_t(4)); }); });
}
}
(void)({ const double t223845 = 1.0; set(self, NM(2035), Value(t223845), SITE(141699)); t223845; });
(void)({ const bool t223846 = true; set(n3_89444, NM(933), Value(t223846), SITE(141700)); t223846; });
(void)({ const double t223847 = 0.0; set(self, NM(3392), Value(t223847), SITE(141701)); t223847; });
(void)({ const double t223849 = (13.0 + (5.0 * num(({ const Value t223848 = self; invoke(t223848, NM(1250), SITE(141702), nullptr, uint32_t(0)); })))); set(self, NM(1426), Value(t223849), SITE(141703)); t223849; });
(void)({ const double t223850 = 0.0; set(self, NM(3390), Value(t223850), SITE(141704)); t223850; });
return undefined;
}
// function 137021
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value e_89869 = c[0]; 
return Value((({ double t226048 = ({ Value t226046 = ({ const Value t226044[] = {e_89869, TX(144), TX(13583), TX(40), TX(106), TX(175), TX(1856), TX(1890), TX(13601), TX(13591), TX(13590)}; call(G.at11_4146, undefined, t226044, uint32_t(11)); }); (num(t226046) * num(({ const Value t226045[] = {e_89869, Value(14.5), Value(20.5)}; call(G.hours_4147, undefined, t226045, uint32_t(3)); }))); }); (t226048 * num(({ const Value t226047[] = {e_89869}; call(G.mild_4150, undefined, t226047, uint32_t(1)); }))); }) * 0.22));
}
// function 137108
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value e_89944 = c[0]; 
return ({ const Value t226354 = ({ const Value t226353[] = {Value(18.0), Value(22.5)}; call(G.run6_4163, undefined, t226353, uint32_t(2)); }); ({ const Value t226355[] = {e_89944}; call(t226354, undefined, t226355, uint32_t(1)); }); });
}
// function 137255
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value e_90045 = c[0]; 
return Value((({ double t227018 = ({ double t227015 = ({ Value t227012 = ({ const Value t227009 = e_90045; ({ const Value t227010[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t227009, NM(374), SITE(143777), t227010, uint32_t(3)); }); }); (num(t227012) * num(({ const Value t227011[] = {get(e_90045, NM(84), SITE(143778)), Value(22.0), Value(27.0)}; call(G.up4_4166, undefined, t227011, uint32_t(3)); }))); }); (t227015 * num(({ const Value t227013 = e_90045; ({ const Value t227014[] = {Value(4.0), Value(14.0)}; invoke(t227013, NM(357), SITE(143779), t227014, uint32_t(2)); }); }))); }); (t227018 * num(({ const Value t227016 = e_90045; ({ const Value t227017[] = {TX(40), TX(175), TX(1835)}; invoke(t227016, NM(6), SITE(143780), t227017, uint32_t(3)); }); }))); }) * 2.0));
}
// at 137382
Value w15864(const Call& c) { (void)c;   const Value tags_90111 = c.fn->held_()[0];  Value t_90122 = restArgs(c, 0); 
return Value((truthy(({ const Value t227551 = t_90122; ({ const Value t227552[] = {Value(function(w15865, "", 1, {tags_90111}, 2))}; invoke(t227551, NM(8), SITE(144117), t227552, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 137612
Value w15899(const Call& c) { (void)c;   const Value r_90214 = c.fn->held_()[0]; const Value t_90216 = c.fn->held_()[1]; const double long3_90227 = num(c.fn->held_()[2]);  Value q2_90237 = c[0]; 
return Value((((!equal(q2_90237, r_90214) && ({ Value t228020 = get(q2_90237, NM(150), SITE(144577)); equal(t228020, get(r_90214, NM(150), SITE(144578))); })) && less(get(q2_90237, NM(97), SITE(144579)), Value(0.0), 2)) && ({ Value t228021 = get(q2_90237, NM(474), SITE(144580)); less(t228021, add(t_90216, Value(long3_90227)), 1); })));
}
// gem 137752
Value w15922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90336 = c[0]; 
Value t_90337 = get(self, NM(104), SITE(144807)); Value e_90338 = get(self, NM(599), SITE(144808));
if (truthy(({ const Value t228271 = ({ const bool t228270 = less(get(self, NM(502), SITE(144809)), Value(1.0), 0); t228270 ? Value(t228270) : get(o_90336, NM(2211), SITE(144810)); }); truthy(t228271) ? t228271 : get(e_90338, NM(432), SITE(144811)); }))) {
{
(void)({ const Value t228272 = null; set(self, NM(3482), t228272, SITE(144812)); t228272; });
return undefined;
}
}
if (equal(get(self, NM(3482), SITE(144813)), null)) {
(void)({ const Value t228276 = ({ Value t228275 = add(add(t_90337, Value(Jmax(0.0, (num(add(({ const Value t228273 = get(self, NM(3505), SITE(144814)); !t228273.none() ? t228273 : Value((-1000000000.0)); }), Value(420.0))) - num(t_90337))))), Value(280.0)); add(t228275, Value((300.0 * num(({ const Value t228274 = self; invoke(t228274, NM(1250), SITE(144815), nullptr, uint32_t(0)); }))))); }); set(self, NM(3482), t228276, SITE(144816)); t228276; });
}
if (less(t_90337, get(self, NM(3482), SITE(144817)), 0)) {
return undefined;
}
Value W8_90339 = Value(array());
Value sum5_90340 = Value(0.0);
for (Keys t228277(G.VOX_4172); t228277.next();) { Value v_90342 = t228277.now();
if (truthy(({ const Value t228281 = get(element(element(G.VOX_4172, v_90342), 7.0), NM(3494), SITE(144818)); !truthy(t228281) ? t228281 : Value(((num(t_90337) - num(({ const Value t228280 = ({ const Value t228278 = get(self, NM(37), SITE(144819)); ({ const Value t228279[] = {v_90342}; invoke(t228278, NM(159), SITE(144820), t228279, uint32_t(1)); }); }); !t228280.none() ? t228280 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_90343 = ({ const Value t228282 = self; ({ const Value t228283[] = {v_90342}; invoke(t228282, NM(1813), SITE(144821), t228283, uint32_t(1)); }); });
if (less(w_90343, Value(0.1), 1)) {
{
(void)({ const Value t228284 = W8_90339; ({ const Value t228285[] = {listed({v_90342, w_90343})}; invoke(t228284, NM(5), SITE(144822), t228285, uint32_t(1)); }); });
(void)(sum5_90340 = add(sum5_90340, w_90343));
}
}
}
}
}
(void)({ const Value t228287 = add(t_90337, Value((truthy(lengthOf(W8_90339, SITE(144824))) ? (420.0 + (480.0 * num(({ const Value t228286 = self; invoke(t228286, NM(1250), SITE(144823), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3482), t228287, SITE(144825)); t228287; });
if (!truthy(lengthOf(W8_90339, SITE(144826)))) {
return undefined;
}
double q2_90341 = ({ Value t228289 = ({ const Value t228288 = self; invoke(t228288, NM(1250), SITE(144827), nullptr, uint32_t(0)); }); (num(t228289) * num(sum5_90340)); });
for (Walk t228290(W8_90339); t228290.next();) { const Value t228291 = listOf(t228290.now()); Value v_90344 = element(t228291, 0.0); Value w_90345 = element(t228291, 1.0);
if (((q2_90341 = (q2_90341 - num(w_90345))) <= 0.0)) {
{
(void)({ const Value t228292 = get(self, NM(37), SITE(144828)); ({ const Value t228293[] = {v_90344, t_90337}; invoke(t228292, NM(162), SITE(144829), t228293, uint32_t(2)); }); });
(void)({ const Value t228294 = t_90337; set(self, NM(3505), t228294, SITE(144830)); t228294; });
(void)({ const Value t228295 = self; ({ const Value t228296[] = {v_90344, Value(1.0)}; invoke(t228295, NM(42), SITE(144831), t228296, uint32_t(2)); }); });
(void)({ Value t228298; t228298 = ({ const Value t228299 = self; const Value t228300 = get(t228299, NM(1839), SITE(144832)); if (t228300.none()) goto L228297; ({ const Value t228301[] = {made(SHAPE(2167), {t_90337, v_90344})}; call(t228300, t228299, t228301, uint32_t(1)); }); }); L228297: t228298; });
break;
}
}
}
return undefined;
}
// drone 137814
Value w15925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_90355 = c[0]; Value k_90356 = c[1]; Value x_90357 = c[2]; Value z_90358 = c[3]; Value L2_90359 = c[4]; Value t228351 = c[5]; if (t228351.undef()) t228351 = Value(1.0); Value on13_90360 = t228351; Value t228352 = c[6]; if (t228352.undef()) t228352 = Value(object()); Value more7_90361 = t228352; 
Value T4_90362 = (equal(k_90356, TX(3526)) ? listed({TX(3526)}) : ({ const Value t228353 = self; ({ const Value t228354[] = {k_90356}; invoke(t228353, NM(3502), SITE(144872), t228354, uint32_t(1)); }); }));
if ((less(on13_90360, Value(0.02), 2) || !truthy(lengthOf(T4_90362, SITE(144873))))) {
return ({ ({ const Value t228355 = get(self, NM(3476), SITE(144874)); ({ const Value t228356[] = {id_90355}; invoke(t228355, NM(476), SITE(144875), t228356, uint32_t(1)); }); }); undefined; });
}
double spl_90363 = ({ Value t228361 = ({ const Value t228357 = get(more7_90361, NM(38), SITE(144876)); !t228357.none() ? t228357 : Value(99.0); }); Jmin(num(t228361), num(add(({ const Value t228358 = self; ({ const Value t228359[] = {L2_90359, x_90357, z_90358, ({ const Value t228360 = get(more7_90361, NM(167), SITE(144877)); truthy(t228360) ? t228360 : Value(6.0); })}; invoke(t228358, NM(3501), SITE(144878), t228359, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_90360))))))); });
if ((spl_90363 < 17.0)) {
return ({ ({ const Value t228362 = get(self, NM(3476), SITE(144879)); ({ const Value t228363[] = {id_90355}; invoke(t228362, NM(476), SITE(144880), t228363, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t228364 = get(self, NM(1106), SITE(144881)); ({ const Value t228365[] = {id_90355}; invoke(t228364, NM(437), SITE(144882), t228365, uint32_t(1)); }); });
Value d_90364 = ({ const Value t228366 = get(self, NM(3476), SITE(144883)); ({ const Value t228367[] = {id_90355}; invoke(t228366, NM(159), SITE(144884), t228367, uint32_t(1)); }); });
if (truthy(d_90364)) {
(void)({ const Value t228368 = global(NM(2), SITE(144885)); ({ const Value t228369[] = {d_90364, made(SHAPE(2171), {x_90357, z_90358, Value(spl_90363), ({ const Value t228370 = get(more7_90361, NM(2400), SITE(144886)); truthy(t228370) ? t228370 : Value(0.0); }), ({ const Value t228371 = get(more7_90361, NM(271), SITE(144887)); truthy(t228371) ? t228371 : Value(0.0); })})}; invoke(t228368, NM(406), SITE(144888), t228369, uint32_t(2)); }); });
} else {
(void)({ const Value t228372 = get(self, NM(3476), SITE(144889)); ({ const Value t228373[] = {id_90355, made(SHAPE(2172), {id_90355, element(T4_90362, ({ double t228376 = double(i32(({ Value t228375 = ({ const Value t228374[] = {Value(double(i32(Jround(num(x_90357))) & i32(65535.0))), Value(48.0)}; call(G.hash_29, undefined, t228374, uint32_t(2)); }); (num(t228375) * num(lengthOf(T4_90362, SITE(144890)))); })) | i32(0.0)); Jmod(t228376, num(lengthOf(T4_90362, SITE(144891)))); })), x_90357, z_90358, ({ const Value t228377 = get(more7_90361, NM(167), SITE(144892)); truthy(t228377) ? t228377 : Value(6.0); }), Value(spl_90363), ({ const Value t228378 = get(more7_90361, NM(2400), SITE(144893)); truthy(t228378) ? t228378 : Value(0.0); }), ({ const Value t228379 = get(more7_90361, NM(271), SITE(144894)); truthy(t228379) ? t228379 : Value(0.0); }), ({ const Value t228380 = get(more7_90361, NM(1569), SITE(144895)); truthy(t228380) ? t228380 : Value(1.0); }), ({ const Value t228381 = get(more7_90361, NM(256), SITE(144896)); truthy(t228381) ? t228381 : Value(0.0); })})}; invoke(t228372, NM(162), SITE(144897), t228373, uint32_t(2)); }); });
}
return undefined;
}
// function 138109
Value w15956(const Call& c) { (void)c;     Value v_90482 = c[0]; 
return Value((less(get(v_90482, NM(9), SITE(145354)), Value(10.0), 3) && less(get(v_90482, NM(9), SITE(145355)), Value(13.0), 2)));
}
// function 138473
Value w15996(const Call& c) { (void)c;   const Value s2_90629 = c.fn->held_()[0]; const Value f3_90630 = c.fn->held_()[1]; const Value g_90631 = c.fn->held_()[2];   
for (Walk t229420(listed({s2_90629, f3_90630, g_90631})); t229420.next();) { Value q2_90634 = t229420.now();
{ try {
(void)({ const Value t229422 = q2_90634; invoke(t229422, NM(3371), SITE(145897), nullptr, uint32_t(0)); });
}
 catch (Thrown& t229421) { (void)t229421; 
} }
}
return undefined;
}
// db3 139082
Value w16052(const Call& c) { (void)c;     Value v_90909 = c[0]; 
return Value(Jpow(10.0, (num(v_90909) / 20.0)));
}
// options 139311
Value w16077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90987 = c[0]; 
Value who4_90988 = get(get(self, NM(162), SITE(147035)), NM(889), SITE(147036));
(void)({ const Value t230570 = global(NM(2), SITE(147037)); ({ const Value t230571[] = {get(self, NM(162), SITE(147038)), o_90987}; invoke(t230570, NM(406), SITE(147039), t230571, uint32_t(2)); }); });
if (!truthy(get(get(self, NM(162), SITE(147040)), NM(2225), SITE(147041)))) {
(void)({ const Value t230572 = self; invoke(t230572, NM(2274), SITE(147042), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t230573 = get(self, NM(2230), SITE(147043)); !truthy(t230573) ? t230573 : Value(!equal(who4_90988, get(get(self, NM(162), SITE(147044)), NM(889), SITE(147045)))); }))) {
(void)({ const Value t230574 = self; invoke(t230574, NM(544), SITE(147046), nullptr, uint32_t(0)); });
}
return undefined;
}
// take3 139349
static Sleeper g16084(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_90993 = c.fn->held_()[0]; Box* first3_90995 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_91000 = c[0]; Value file2_91001 = c[1]; Value clips2_91002 = c[2]; Value rate_91003 = c[3]; 
Value raw_91004 = (co_await Wait{({ const Value t230630 = ({ const Value t230629[] = {f16083(file2_91001)}; call(global(NM(1189), SITE(147095)), undefined, t230629, uint32_t(1)); }); ({ const Value t230631[] = {Value(function(w16085, "", 1, {file2_91001}, 2))}; invoke(t230630, NM(1200), SITE(147096), t230631, uint32_t(1)); }); })});
if (!truthy(call(on13_90993, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_91005 = Value(object());
if (truthy(first3_90995->v)) {
(void)({ const Value t230632 = Value(object()); set(self, NM(150), t230632, SITE(147097)); t230632; });
}
Value g_91006 = ({ const Value t230634 = get(self, NM(150), SITE(147098)); const Value t230635 = who4_91000; Value t230633 = element(t230634, t230635); if (!truthy(t230633)) { t230633 = Value(object()); put(t230634, t230635, t230633); } t230633; });
for (Walk t230636(clips2_91002); t230636.next();) { const Value t230637 = listOf(t230636.now()); Value id_91008 = element(t230637, 0.0); const Value t230638 = listOf(element(t230637, 1.0)); Value s2_91009 = element(t230638, 0.0); Value len_91010 = element(t230638, 1.0); Value t230639 = element(t230638, 2.0); if (t230639.undef()) t230639 = Value(1.0); Value rank_91011 = t230639; Value t230640 = element(t230638, 3.0); if (t230640.undef()) t230640 = TX(8298); Value mood_91012 = t230640; Value t230641 = element(t230638, 4.0); if (t230641.undef()) t230641 = Value(0.2); Value wild3_91013 = t230641;
{
Value dot3_91014 = ({ const Value t230642 = id_91008; ({ const Value t230643[] = {TX(2645)}; invoke(t230642, NM(1012), SITE(147099), t230643, uint32_t(1)); }); }); Value grp_91015 = (less(dot3_91014, Value(0.0), 1) ? ({ const Value t230644 = id_91008; ({ const Value t230645[] = {Value(0.0), dot3_91014}; invoke(t230644, NM(197), SITE(147100), t230645, uint32_t(2)); }); }) : id_91008);
(void)({ Value t230647 = add(add(who4_91000, TX(103)), id_91008); ({ const Value t230646 = listed({s2_91009, len_91010}); put(map_91005, t230647, t230646); t230646; }); });
(void)({ const Value t230651 = ({ const Value t230649 = g_91006; const Value t230650 = grp_91015; Value t230648 = element(t230649, t230650); if (!truthy(t230648)) { t230648 = Value(array()); put(t230649, t230650, t230648); } t230648; }); ({ const Value t230652[] = {made(SHAPE(2219), {add(add(who4_91000, TX(103)), id_91008), id_91008, len_91010, mood_91012, wild3_91013, rank_91011})}; invoke(t230651, NM(5), SITE(147101), t230652, uint32_t(1)); }); });
}
}
(void)({ const Value t230653 = get(self, NM(167), SITE(147102)); ({ const Value t230654[] = {TX(13670), made(SHAPE(2220), {get(raw_91004, NM(3565), SITE(147103)), map_91005, rate_91003, first3_90995->v})}; invoke(t230653, NM(2207), SITE(147104), t230654, uint32_t(2)); }); });
(void)(first3_90995->v = Value(false));
co_return undefined;
}
Value w16084(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16084(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp22 139527
Value w16140(const Call& c) { (void)c;     Value x_91157 = c[0]; Value t230995 = c[1]; if (t230995.undef()) t230995 = Value(0.0); Value a2_91158 = t230995; Value t230996 = c[2]; if (t230996.undef()) t230996 = Value(1.0); Value b_91159 = t230996; 
return (less(x_91157, a2_91158, 0) ? a2_91158 : (less(x_91157, b_91159, 1) ? b_91159 : x_91157));
}
// hand5 140615
Value f16205(double u_91591, double l_91592, double w_91593, Value c2_91594, Value x_91583, Value a2_91584, Value b_91585, Value r_91586) { Globals& G = *now_; if (missing(c2_91594)) c2_91594 = G.INK8_4221; 
(void)({ const Value t232365 = c2_91594; set(x_91583, NM(140), t232365, SITE(148507)); t232365; });
(void)({ const double t232366 = w_91593; set(x_91583, NM(144), Value(t232366), SITE(148508)); t232366; });
(void)({ const Value t232367 = x_91583; invoke(t232367, NM(141), SITE(148509), nullptr, uint32_t(0)); });
(void)({ const Value t232368 = x_91583; ({ const Value t232369[] = {a2_91584, b_91585}; invoke(t232368, NM(148), SITE(148510), t232369, uint32_t(2)); }); });
(void)({ const Value t232370 = x_91583; ({ const Value t232371[] = {add(a2_91584, Value(((std::sin((u_91591 * G.TAU64_4219)) * l_91592) * num(r_91586)))), Value((num(b_91585) - ((std::cos((u_91591 * G.TAU64_4219)) * l_91592) * num(r_91586))))}; invoke(t232370, NM(147), SITE(148511), t232371, uint32_t(2)); }); });
(void)({ const Value t232372 = x_91583; invoke(t232372, NM(145), SITE(148512), nullptr, uint32_t(0)); });
return undefined;
}
// function 141269
Value w16288(const Call& c) { (void)c;     Value p_92052 = c[0]; 
return element(p_92052, 0.0);
}
// drift 141461
Value w16308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_92136 = c[0]; Value v_92137 = c[1]; Value dt_92138 = c[2]; Value hold4_92139 = c[3]; Value s2_92140 = c[4]; Value goes2_92141 = c[5]; 
double way2_92142 = std::fabs(num(v_92137)); double dir_92143 = Jsign(num(v_92137));
if (((way2_92142 < 0.02) || less(dt_92138, Value(0.0), 2))) {
{
(void)({ const double t233621 = ({ const double t233620 = 0.0; set(self, NM(580), Value(t233620), SITE(149719)); t233620; }); set(self, NM(832), Value(t233621), SITE(149720)); t233621; });
if ((std::fabs(({ Value t233622 = get(self, NM(67), SITE(149721)); (num(t233622) - f16309(d_92136, goes2_92141)); })) < 0.001)) {
(void)({ const double t233623 = f16309(d_92136, goes2_92141); set(self, NM(67), Value(t233623), SITE(149722)); t233623; });
}
(void)({ const Value t233624 = get(self, NM(67), SITE(149723)); set(self, NM(833), t233624, SITE(149724)); t233624; });
return undefined;
}
}
{ double left_92149 = Jmin(num(dt_92138), 0.5);
for (; (left_92149 > 0.000001); (void)(left_92149 = (left_92149 - 0.01))) {
{
double h4_92150 = Jmin(0.01, left_92149); double x_92151 = (num(d_92136) - (num(v_92137) * left_92149)); double L2_92152 = (truthy(({ const Value t233626 = goes2_92141; !truthy(t233626) ? t233626 : Value(((x_92151 * Jsign(num(v_92137))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_92151 * Jsign(num(v_92137))))) : 120.0); double need3_92153 = ((5.2 * std::fabs(({ double t233628 = f16309(Value((truthy(({ const Value t233627 = goes2_92141; !truthy(t233627) ? t233627 : Value(((x_92151 * num(v_92137)) < 0.0)); })) ? 0.0 : (x_92151 + (num(v_92137) * G.EYE5_4254)))), goes2_92141); (t233628 - num(get(self, NM(67), SITE(149725)))); }))) * Jpow((way2_92142 / L2_92152), 2.0)); double most_92154 = Jmax(({ double t233629 = (9.81 * num(hold4_92139)); (t233629 * (1.0 - (0.4 * num(get(self, NM(1269), SITE(149726)))))); }), Jmin(30.0, need3_92153));
Value a2_92155 = ({ const Value t233630[] = {Value(({ double t233635 = (2.0 * ({ double t233633 = ({ double t233631 = f16310(x_92151, dir_92143, way2_92142, goes2_92141); (t233631 - num(get(self, NM(67), SITE(149727)))); }); (t233633 - ({ Value t233632 = get(self, NM(832), SITE(149728)); (num(t233632) * G.EYE5_4254); })); })); (t233635 / ({ double t233634 = G.EYE5_4254; (t233634 * G.EYE5_4254); })); })), Value((-most_92154)), Value(most_92154)}; call(G.clamp23_4255, undefined, t233630, uint32_t(3)); });
(void)({ const Value t233636 = self; const Value t233638 = get(t233636, NM(580), SITE(149729)); const Value t233639 = add(t233638, ({ const Value t233640[] = {Value((num(a2_92155) - num(get(self, NM(580), SITE(149730))))), Value(((-48.0) * h4_92150)), Value((48.0 * h4_92150))}; call(G.clamp23_4255, undefined, t233640, uint32_t(3)); })); set(t233636, NM(580), t233639, SITE(149731)); t233639; });
(void)({ const Value t233643 = ({ const Value t233641[] = {({ Value t233642 = get(self, NM(832), SITE(149732)); add(t233642, Value((num(get(self, NM(580), SITE(149733))) * h4_92150))); }), Value(((-0.38) * way2_92142)), Value((0.38 * way2_92142))}; call(G.clamp23_4255, undefined, t233641, uint32_t(3)); }); set(self, NM(832), t233643, SITE(149734)); t233643; });
(void)({ const Value t233644 = self; const Value t233646 = get(t233644, NM(67), SITE(149735)); const Value t233647 = add(t233646, Value((num(get(self, NM(832), SITE(149736))) * h4_92150))); set(t233644, NM(67), t233647, SITE(149737)); t233647; });
if (less(get(self, NM(67), SITE(149738)), Value((-0.9)), 0)) {
{
(void)({ const double t233648 = (-0.9); set(self, NM(67), Value(t233648), SITE(149739)); t233648; });
(void)({ const double t233649 = Jmax(0.0, num(get(self, NM(832), SITE(149740)))); set(self, NM(832), Value(t233649), SITE(149741)); t233649; });
}
}
}
} }
if (((!truthy(goes2_92141) && (std::fabs(num(get(self, NM(67), SITE(149742)))) < 0.004)) && (std::fabs(num(get(self, NM(832), SITE(149743)))) < 0.02))) {
(void)({ const double t233652 = ({ const double t233651 = ({ const double t233650 = 0.0; set(self, NM(580), Value(t233650), SITE(149744)); t233650; }); set(self, NM(832), Value(t233651), SITE(149745)); t233651; }); set(self, NM(67), Value(t233652), SITE(149746)); t233652; });
}
(void)({ const Value t233653 = get(self, NM(67), SITE(149747)); set(self, NM(833), t233653, SITE(149748)); t233653; });
{
double z_92156 = (30.0 - num(get(self, NM(67), SITE(149749)))); double D9_92157 = std::fabs(num(d_92136)); double hi_92158 = (((D9_92157 > 74.0) && less(Value(D9_92157), get(G.STOP_553, NM(80), SITE(149751)), 0)) ? ((30.0 - ({ Value t233655 = ({ const Value t233654[] = {d_92136}; call(G.slip_554, undefined, t233654, uint32_t(1)); }); (num(t233655) * num(get(G.STOP_553, NM(833), SITE(149750)))); })) + 2.4) : 40.0); Value near13_92159 = ({ const Value t233656[] = {({ const Value t233657 = get(self, NM(30), SITE(149752)); ({ const Value t233658[] = {s2_92140}; invoke(t233657, NM(98), SITE(149753), t233658, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t233656, uint32_t(1)); }); double out8_92160 = (less(get(self, NM(67), SITE(149754)), Value(0.5), 0) ? 0.0 : ({ double t233660 = Jmin(((z_92156 + 0.85) - hi_92158), ((num(near13_92159) - z_92156) + 0.85)); Jmax(t233660, ((num(({ const Value t233659[] = {d_92136}; call(G.tarmac_869, undefined, t233659, uint32_t(1)); })) - z_92156) + 0.85)); }));
(void)({ const Value t233662 = ({ const Value t233661[] = {Value((out8_92160 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4255, undefined, t233661, uint32_t(3)); }); set(self, NM(1269), t233662, SITE(149755)); t233662; });
}
return undefined;
}
// can 143113
Value w16477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3339), SITE(152082)))) {
return ({ const Value t235774 = ({ Value t235772; t235772 = ({ const Value t235773 = get(global(NM(1092), SITE(152083)), NM(3657), SITE(152084)); if (t235773.none()) goto L235771; get(t235773, NM(3656), SITE(152085)); }); L235771: t235772; }); !t235774.none() ? t235774 : null; });
}
Value p_92762 = ({ const Value t235775 = get(self, NM(716), SITE(152086)); invoke(t235775, NM(332), SITE(152087), nullptr, uint32_t(0)); });
return (truthy(p_92762) ? Value(!!truthy(({ Value t235777; t235777 = ({ const Value t235778 = get(p_92762, NM(3652), SITE(152088)); if (t235778.none()) goto L235776; get(t235778, NM(3653), SITE(152089)); }); L235776: t235777; }))) : null);
}
// sum3 143806
Value w16496(const Call& c) { (void)c;     Value a2_92819 = c[0]; 
return ({ const Value t235924 = a2_92819; ({ const Value t235925[] = {Value(function(w16497, "", 2, {}, 2)), Value(0.0)}; invoke(t235924, NM(478), SITE(152209), t235925, uint32_t(2)); }); });
}
// sec4 143809
Value w16500(const Call& c) { (void)c;     Value v_92824 = c[0]; Value t235930 = c[1]; if (t235930.undef()) t235930 = Value(2.0); Value d_92825 = t235930; 
return ({ const Value t235931 = v_92824; ({ const Value t235932[] = {d_92825}; invoke(t235931, NM(157), SITE(152212), t235932, uint32_t(1)); }); });
}
// toRace 144164
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92969 = c[0]; Value c2_92970 = c[1]; 
Value q2_92971 = ({ const Value t236158[] = {c2_92970}; call(G.expected_4426, undefined, t236158, uint32_t(1)); }); Value l_92972 = f4666(s2_92969, c2_92970, q2_92971, ({ const Value t236159[] = {c2_92970, q2_92971}; call(G.trapOf_4421, undefined, t236159, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_92972, SITE(152375))) ? glue({TX(13894), ({ const Value t236162 = ({ const Value t236160 = l_92972; ({ const Value t236161[] = {Value(function(w16571, "", 1, {}, 2))}; invoke(t236160, NM(41), SITE(152373), t236161, uint32_t(1)); }); }); ({ const Value t236163[] = {TX(2701)}; invoke(t236162, NM(42), SITE(152374), t236163, uint32_t(1)); }); }), TX(2645)}) : TX(13895));
}
// hornOf 144258
Value w16586(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93004 = c[0]; 
return (truthy(({ const Value t236212 = car3_93004; !truthy(t236212) ? t236212 : ({ const Value t236211[] = {get(car3_93004, NM(764), SITE(152403))}; call(G.hornAt_4442, undefined, t236211, uint32_t(1)); }); })) ? get(car3_93004, NM(764), SITE(152402)) : Value(0.0));
}
// function 144678
Value w16684(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93109 = c.fn->held_()[0];  Value c2_93110 = c[0]; 
return ({ const Value t236438 = ({ const Value t236437 = ({ const Value t236435[] = {s2_93109, c2_93110}; call(G.fit_4485, undefined, t236435, uint32_t(2)); }); !truthy(t236437) ? t236437 : Value(equal(get(({ Value t236436 = G.CARS4_4344; element(t236436, get(c2_93110, NM(92), SITE(152572))); }), NM(9), SITE(152573)), TX(2441))); }); !truthy(t236438) ? t236438 : Value(less(get(get(c2_93110, NM(1664), SITE(152574)), NM(37), SITE(152575)), Value(20.0), 1)); });
}
// advertise 144942
Value w16744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93211 = c[0]; Value id_93212 = c[1]; 
(void)({ const Value t236734[] = {s2_93211}; call(G.free2_4494, undefined, t236734, uint32_t(1)); });
Value c2_93213 = ({ const Value t236735[] = {s2_93211, id_93212}; call(G.own7_4430, undefined, t236735, uint32_t(2)); });
(void)({ const Value t236736[] = {Value(!truthy(({ Value t236738; t236738 = ({ const Value t236739 = c2_93213; if (t236739.none()) goto L236737; get(t236739, NM(1855), SITE(152804)); }); L236737: t236738; }))), TX(13999)}; call(G.need2_4493, undefined, t236736, uint32_t(2)); });
(void)({ const Value t236740[] = {({ const Value t236745 = ({ const Value t236744 = ({ const Value t236741 = c2_93213; !truthy(t236741) ? t236741 : Value(!truthy(get(c2_93213, NM(1841), SITE(152805)))); }); !truthy(t236744) ? t236744 : Value(({ Value t236743 = get(c2_93213, NM(904), SITE(152806)); less(t236743, ({ const Value t236742[] = {s2_93211}; call(G.stamp2_4429, undefined, t236742, uint32_t(1)); }), 2); })); }); !truthy(t236745) ? t236745 : Value(!truthy(get(c2_93213, NM(1886), SITE(152807)))); }), TX(14005)}; call(G.need2_4493, undefined, t236740, uint32_t(2)); });
(void)({ const Value t236746[] = {Value(!truthy(get(c2_93213, NM(1990), SITE(152808)))), G.NOTYOURS_4535}; call(G.need2_4493, undefined, t236746, uint32_t(2)); });
(void)({ const Value t236747[] = {s2_93211, Value(40.0)}; call(G.cash_4496, undefined, t236747, uint32_t(2)); });
(void)f4660(s2_93211, Value((-40.0)), TX(3166));
(void)({ const Value t236749 = add(({ const Value t236748[] = {s2_93211}; call(G.stamp2_4429, undefined, t236748, uint32_t(1)); }), Value(1.0)); set(c2_93213, NM(1886), t236749, SITE(152809)); t236749; });
return undefined;
}
// check 145023
Value w16750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93236 = c[0]; Value id_93237 = c[1]; Value who4_93238 = c[2]; 
(void)({ const Value t236865[] = {s2_93236}; call(G.free2_4494, undefined, t236865, uint32_t(1)); });
Value c2_93239 = ({ const Value t236866[] = {s2_93236, id_93237}; call(G.own7_4430, undefined, t236866, uint32_t(2)); }); double p_93240 = (equal(who4_93238, TX(2730)) ? 50.0 : 140.0);
(void)({ const Value t236867[] = {({ const Value t236871 = ({ const Value t236868 = c2_93239; !truthy(t236868) ? t236868 : Value(!truthy(get(c2_93239, NM(1841), SITE(152895)))); }); !truthy(t236871) ? t236871 : Value(({ Value t236870 = get(c2_93239, NM(904), SITE(152896)); less(t236870, ({ const Value t236869[] = {s2_93236}; call(G.stamp2_4429, undefined, t236869, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236867, uint32_t(2)); });
(void)({ const Value t236872[] = {s2_93236, Value(p_93240)}; call(G.cash_4496, undefined, t236872, uint32_t(2)); });
(void)f4660(s2_93236, Value((-p_93240)), TX(2779));
(void)({ const Value t236873[] = {c2_93239, Value(0.03)}; call(G.learn_4448, undefined, t236873, uint32_t(2)); });
Value found2_93241 = Value(array());
for (Walk t236874(get(c2_93239, NM(1838), SITE(152897))); t236874.next();) { Value x_93242 = t236874.now();
if ((!truthy(get(x_93242, NM(1800), SITE(152898))) && !truthy(({ const Value t236875[] = {s2_93236, get(element(G.HANDS_4368, who4_93238), NM(2606), SITE(152899))}; call(G.hit_4340, undefined, t236875, uint32_t(2)); })))) {
{
(void)({ const bool t236877 = ({ const bool t236876 = true; set(x_93242, NM(1821), Value(t236876), SITE(152900)); t236876; }); set(x_93242, NM(1800), Value(t236877), SITE(152901)); t236877; });
(void)({ const Value t236878 = found2_93241; ({ const Value t236879[] = {get(({ Value t236880 = G.FAULTS_4360; element(t236880, get(x_93242, NM(166), SITE(152902))); }), NM(18), SITE(152903))}; invoke(t236878, NM(5), SITE(152904), t236879, uint32_t(1)); }); });
}
}
}
(void)({ const Value t236882 = ({ const Value t236881[] = {s2_93236}; call(G.stamp2_4429, undefined, t236881, uint32_t(1)); }); set(c2_93239, NM(1850), t236882, SITE(152905)); t236882; });
(void)({ const Value t236883[] = {s2_93236, (truthy(lengthOf(found2_93241, SITE(152912))) ? glue({get(element(G.HANDS_4368, who4_93238), NM(18), SITE(152906)), TX(3179), ({ const Value t236884[] = {get(c2_93239, NM(92), SITE(152907))}; call(G.the_4354, undefined, t236884, uint32_t(1)); }), TX(2609), ({ const Value t236887 = ({ const Value t236885 = found2_93241; ({ const Value t236886[] = {TX(14017)}; invoke(t236885, NM(42), SITE(152908), t236886, uint32_t(1)); }); }); invoke(t236887, NM(1908), SITE(152909), nullptr, uint32_t(0)); }), TX(2645)}) : glue({get(element(G.HANDS_4368, who4_93238), NM(18), SITE(152910)), TX(14018), ({ const Value t236888[] = {get(c2_93239, NM(92), SITE(152911))}; call(G.the_4354, undefined, t236888, uint32_t(1)); }), TX(2606), (equal(who4_93238, TX(2730)) ? TX(14019) : TX(14020))}))}; call(G.note_4400, undefined, t236883, uint32_t(2)); });
return undefined;
}
// rescue 145193
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93308 = c[0]; 
(void)({ const Value t237139[] = {s2_93308}; call(G.free2_4494, undefined, t237139, uint32_t(1)); });
(void)({ const Value t237140[] = {Value(less(get(s2_93308, NM(864), SITE(153057)), Value(0.0), 0)), TX(14061)}; call(G.need2_4493, undefined, t237140, uint32_t(2)); });
double v_93309 = ((-num(get(s2_93308, NM(864), SITE(153058)))) + 500.0);
(void)({ const Value t237146 = ({ Obj* t237141 = object(3); copyInto(t237141, get(s2_93308, NM(1887), SITE(153059))); t237141->put(NM(37), add(({ const Value t237145 = ({ Value t237143; t237143 = ({ const Value t237144 = get(s2_93308, NM(1887), SITE(153060)); if (t237144.none()) goto L237142; get(t237144, NM(37), SITE(153061)); }); L237142: t237143; }); truthy(t237145) ? t237145 : Value(0.0); }), Value(Jround((v_93309 * 1.12))))); t237141->put(NM(1181), Value(v_93309)); Value{t237141}; }); set(s2_93308, NM(1887), t237146, SITE(153062)); t237146; });
(void)f4660(s2_93308, Value(v_93309), TX(2817));
(void)({ const Value t237147[] = {s2_93308, glue({({ const Value t237148[] = {Value(v_93309)}; call(G.money_4333, undefined, t237148, uint32_t(1)); }), TX(14062)}), TX(2598)}; call(G.note_4400, undefined, t237147, uint32_t(3)); });
return undefined;
}
// fits3 146646
Value f16871(Value x_93540, Value refs_93533, Value s2_93529) { 
return ({ const Value t237970 = get(get(x_93540, NM(529), SITE(153862)), NM(890), SITE(153863)); truthy(t237970) ? t237970 : ({ const Value t237968 = refs_93533; ({ const Value t237969[] = {Value(function(w16872, "", 1, {s2_93529, x_93540}, 2))}; invoke(t237968, NM(8), SITE(153864), t237969, uint32_t(1)); }); }); });
}
Value w16871(const Call& c) { (void)c; const Value refs_93533 = c.fn->held_()[0]; const Value s2_93529 = c.fn->held_()[1]; return Value(f16871(c[0], refs_93533, s2_93529)); }
// function 146697
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value x_93597 = c[0]; 
return ({ const Value t238272[] = {x_93597}; call(G.sec4_4335, undefined, t238272, uint32_t(1)); });
}
// function 146900
Value w17013(const Call& c) { (void)c;   const Value v_93815 = c.fn->held_()[0];  Value l2_93817 = c[0]; 
return Value(equal(get(l2_93817, NM(1), SITE(155119)), v_93815));
}
// function 147151
Value w17051(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_93947 = c.fn->held_()[0];   
return ({ const Value t239554 = get(self, NM(179), SITE(155678)); !truthy(t239554) ? t239554 : ({ const Value t239552 = host4_93947; ({ const Value t239553[] = {TX(1134), made(SHAPE(58), {Value(true)})}; invoke(t239552, NM(2207), SITE(155679), t239553, uint32_t(2)); }); }); });
}
// function 147761
Value w17096(const Call& c) { (void)c;   const Value c2_94006 = c.fn->held_()[0];  Value p_94007 = c[0]; 
double u_94008 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_94006, NM(104), SITE(155824))) / 17.0)) * 1.9))));
(void)({ const Value t239693 = p_94007; ({ const Value t239694[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_94006, NM(64), SITE(155825)), NM(2224), SITE(155826)), Value(false)) ? TX(14655) : TX(6577)), Value(0.0)}; invoke(t239693, NM(108), SITE(155827), t239694, uint32_t(6)); }); });
(void)({ const Value t239695 = p_94007; ({ const Value t239696[] = {listed({listed({Value((0.18 + (0.06 * u_94008))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_94008))), Value(0.143)})}), TX(1610), Value(0.006)}; invoke(t239695, NM(168), SITE(155828), t239696, uint32_t(3)); }); });
if (!equal(get(get(c2_94006, NM(64), SITE(155829)), NM(2224), SITE(155830)), Value(false))) {
{
double f3_94009 = Jmod((num(get(c2_94006, NM(104), SITE(155831))) * 0.8), 1.0);
(void)({ const Value t239697 = p_94007; ({ const Value t239698[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_94009 * 0.1))), Value(1.9), Value(2.7), glue({TX(14656), Value((0.5 * (1.0 - f3_94009))), TX(76)}), Value(0.008)}; invoke(t239697, NM(158), SITE(155832), t239698, uint32_t(7)); }); });
}
}
return undefined;
}
// on3 148434
Value w17223(const Call& c) { (void)c;     Value t_94276 = c[0]; Value a2_94277 = c[1]; Value b_94278 = c[2]; 
return Value((less(t_94276, a2_94277, 3) && less(t_94276, b_94278, 0)));
}
// function 149024
Value w17264(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_94403 = c.fn->held_()[0];  Value p2_94404 = c[0]; 
(void)({ const Value t240702[] = {p2_94404, get(P14_94403, NM(311), SITE(156675)), Value(G.PARK2_4645), Value(0.0)}; call(G.posts2_4671, undefined, t240702, uint32_t(4)); });
(void)({ const Value t240703 = p2_94404; ({ const Value t240704[] = {Value((-num(get(P14_94403, NM(311), SITE(156676))))), Value(({ double t240705 = G.PARK2_4645; (t240705 - G.DECK3_4643); })), Value((2.0 * num(get(P14_94403, NM(311), SITE(156677))))), Value(G.DECK3_4643), TX(14765)}; invoke(t240703, NM(108), SITE(156678), t240704, uint32_t(5)); }); });
(void)({ const Value t240706 = p2_94404; ({ const Value t240707[] = {Value(0.0), Value(G.PARK2_4645), Value(function(w17265, "", 1, {}, 2))}; invoke(t240706, NM(410), SITE(156679), t240707, uint32_t(3)); }); });
return undefined;
}
// OWNED 149624
Value w17396(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_4736;
}
// at 151035
Value w17565(const Call& c) { (void)c;   const Value g_95070 = c.fn->held_()[0]; const Value h4_95071 = c.fn->held_()[1]; const Value t1_95074 = c.fn->held_()[2];  Value t_95075 = c[0]; 
Value m3_95076 = ({ const Value t242524 = g_95070; ({ const Value t242525[] = {t_95075}; invoke(t242524, NM(6), SITE(158064), t242525, uint32_t(1)); }); });
return made(SHAPE(2435), {({ const Value t242526 = h4_95071; ({ const Value t242527[] = {t_95075}; invoke(t242526, NM(6), SITE(158065), t242527, uint32_t(1)); }); }), listed({m3_95076}), (truthy(({ const bool t242528 = less(t_95075, t1_95074, 3); !t242528 ? Value(t242528) : m3_95076; })) ? listed({Value(function(w17566, "", 1, {m3_95076}, 2))}) : Value(array()))});
}
// half3 151265
Value w17620(const Call& c) { Globals& G = *now_; (void)c;     Value p_95176 = c[0]; Value t242827 = c[1]; if (t242827.undef()) t242827 = Value(0.5); Value w_95177 = t242827; 
(void)({ const Value t242828 = p_95176; ({ const Value t242829[] = {glue({TX(1625), Value(((-num(w_95177)) / 2.0)), TX(6723), Value(((-num(w_95177)) / 2.0)), TX(190), Value((num(w_95177) * 0.5)), TX(14997), Value((num(w_95177) * 0.52)), TX(1507), Value((num(w_95177) / 2.0)), TX(190), Value((num(w_95177) * 0.5)), TX(190), Value((num(w_95177) / 2.0)), TX(6222)}), TX(4200), G.INK14_4772, Value(0.01)}; invoke(t242828, NM(766), SITE(158264), t242829, uint32_t(4)); }); });
(void)({ const Value t242830 = p_95176; ({ const Value t242831[] = {glue({TX(1625), Value(((-num(w_95177)) / 2.0)), TX(6723), Value(((-num(w_95177)) / 2.0)), TX(190), Value((num(w_95177) * 0.5)), TX(14997), Value((num(w_95177) * 0.52))}), Value(0.0), TX(3817), Value(0.02)}; invoke(t242830, NM(766), SITE(158265), t242831, uint32_t(4)); }); });
for (Walk t242832(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t242832.next();) { const Value t242833 = listOf(t242832.now()); Value a2_95178 = element(t242833, 0.0); Value b_95179 = element(t242833, 1.0); Value r_95180 = element(t242833, 2.0);
(void)({ const Value t242834 = p_95176; ({ const Value t242835[] = {Value(((num(a2_95178) * num(w_95177)) * 2.0)), Value(((num(b_95179) * num(w_95177)) * 2.0)), r_95180, Value((num(r_95180) * 0.8)), TX(14998), Value(0.0)}; invoke(t242834, NM(599), SITE(158266), t242835, uint32_t(6)); }); });
}
return undefined;
}
// shadesOn 151270
Value w17621(const Call& c) { (void)c;     Value p_95181 = c[0]; Value t242836 = c[1]; if (t242836.undef()) t242836 = Value(1.0); Value s2_95182 = t242836; 
(void)({ const Value t242837 = p_95181; ({ const Value t242838[] = {Value(((-0.07) * num(s2_95182))), Value(0.0), Value((0.06 * num(s2_95182))), Value((0.034 * num(s2_95182))), TX(13703), Value(0.0), Value(0.01)}; invoke(t242837, NM(108), SITE(158267), t242838, uint32_t(7)); }); });
(void)({ const Value t242839 = p_95181; ({ const Value t242840[] = {Value((0.01 * num(s2_95182))), Value(0.0), Value((0.06 * num(s2_95182))), Value((0.034 * num(s2_95182))), TX(13703), Value(0.0), Value(0.01)}; invoke(t242839, NM(108), SITE(158268), t242840, uint32_t(7)); }); });
(void)({ const Value t242841 = p_95181; ({ const Value t242842[] = {listed({listed({Value(((-0.07) * num(s2_95182))), Value((0.03 * num(s2_95182)))}), listed({Value((0.07 * num(s2_95182))), Value((0.03 * num(s2_95182)))})}), TX(13703), Value((0.008 * num(s2_95182)))}; invoke(t242841, NM(168), SITE(158269), t242842, uint32_t(3)); }); });
return undefined;
}
// function 153371
Value w17837(const Call& c) { (void)c;   const Value P14_95786 = c.fn->held_()[0];  Value __95798 = c[0]; Value i_95799 = c[1]; 
return listed({({ Value t244242 = add(get(P14_95786, NM(37), SITE(159192)), Value(0.1)); add(t244242, Value((num(i_95799) * 0.42))); }), Value(1.0), Value(double(i32(num(i_95799)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_95799))))});
}
// function 153486
Value w17870(const Call& c) { (void)c;   const Value x_95895 = c.fn->held_()[0]; const Value t_95899 = c.fn->held_()[1]; const Value t0_95897 = c.fn->held_()[2]; const bool shut3_95901 = truthy(c.fn->held_()[3]);  Value p_95902 = c[0]; 
return ({ const Value t244533 = p_95902; ({ const Value t244534[] = {Value((num(x_95895) - 0.5)), Value(0.0), Value(function(w17871, "", 1, {t_95899, t0_95897, Value(shut3_95901)}, 2))}; invoke(t244533, NM(410), SITE(159417), t244534, uint32_t(3)); }); });
}
// function 153545
Value w17895(const Call& c) { (void)c;     Value c2_95950 = c[0]; 
return Value(!looseEqual(get(c2_95950, NM(436), SITE(159493)), null));
}
// function 154495
Value w18012(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_96252 = c.fn->held_()[0];   
return ({ Value t245796 = get(s2_96252, NM(104), SITE(160603)); add(t245796, get(self, NM(3782), SITE(160604))); });
}
// draw 154637
Value w18043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_96331 = ({ Value t246101; t246101 = ({ const Value t246102 = get(self, NM(64), SITE(160939)); if (t246102.none()) goto L246100; invoke(t246102, NM(1169), SITE(160940), nullptr, uint32_t(0)); }); L246100: t246101; });
if ((!truthy(x_96331) || !truthy(get(self, NM(398), SITE(160941))))) {
return undefined;
}
(void)({ const Value t246103 = self; ({ const Value t246104[] = {x_96331, get(get(self, NM(64), SITE(160942)), NM(30), SITE(160943)), get(get(self, NM(64), SITE(160944)), NM(167), SITE(160945)), get(get(self, NM(64), SITE(160946)), NM(766), SITE(160947))}; invoke(t246103, NM(237), SITE(160948), t246104, uint32_t(4)); }); });
return undefined;
}
// function 154789
Value w18066(const Call& c) { (void)c;   const Value run9_96341 = c.fn->held_()[0];  Value b_96428 = c[0]; 
return Value((std::fabs((num(get(run9_96341, NM(832), SITE(161233))) - num(b_96428))) * 1.6));
}
// function 154896
Value w18084(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96493 = c.fn->held_()[0];  Value p2_96510 = c[0]; 
(void)({ const Value t246623[] = {p2_96510}; call(G.creeper_1350, undefined, t246623, uint32_t(1)); });
(void)({ const Value t246624 = p2_96510; ({ const Value t246625[] = {Value(0.12), Value(0.125), Value(function(w18085, "", 1, {t_96493}, 2))}; invoke(t246624, NM(410), SITE(161455), t246625, uint32_t(3)); }); });
return undefined;
}
// function 154898
Value w18085(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96493 = c.fn->held_()[0];  Value p3_96511 = c[0]; 
return ({ const Value t246626[] = {p3_96511, made(SHAPE(2511), {t_96493, Value((Jmod(num(t_96493), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1385, undefined, t246626, uint32_t(2)); });
}
// engine 155054
Value w18130(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_96579 = c.fn->held_()[0]; const Value c2_96585 = c.fn->held_()[1];  Value on13_96601 = c[0]; 
return ({ Value t246930; t246930 = ({ const Value t246931 = get(self, NM(3339), SITE(161731)); const Value t246932 = get(t246931, NM(1896), SITE(161732)); if (t246932.none()) goto L246929; ({ const Value t246933[] = {(truthy(on13_96601) ? f4782(next3_96579, c2_96585) : null)}; call(t246932, t246931, t246933, uint32_t(1)); }); }); L246929: t246930; });
}
// play 155606
Value w18209(const Call& c) { (void)c;   const Value d_96805 = c.fn->held_()[0];  Value c2_96806 = c[0]; 
return f5584(c2_96806, d_96805);
}
// sounds 155685
Value w18223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_96818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_96827 = c[0]; Value info_96828 = c[1]; 
Value f3_96829 = ({ const Value t247367[] = {null}; construct(_Film_96818->v, t247367, uint32_t(1)); }); Value l_96830 = ({ const Value t247368[] = {(equal(get(q2_96827, NM(398), SITE(162103)), TX(2730)) ? listed({TX(3936), TX(15294), TX(1122)}) : Value(array()))}; construct(global(NM(433), SITE(162104)), t247368, uint32_t(1)); });
{ try {
(void)({ const Value t247370 = f3_96829; ({ const Value t247371[] = {({ Obj* t247372 = object(2); copyInto(t247372, q2_96827); t247372->put(NM(3233), info_96828); Value{t247372}; })}; invoke(t247370, NM(1015), SITE(162105), t247371, uint32_t(1)); }); });
(void)({ const Value t247373 = f3_96829; ({ const Value t247374[] = {Value(440.0), Value(330.0)}; invoke(t247373, NM(3644), SITE(162106), t247374, uint32_t(2)); }); });
for (Walk t247375(({ const Value t247380 = get(({ const Value t247376 = q2_96827; ({ const Value t247377[] = {({ Obj* t247378 = object(3); copyInto(t247378, ({ const Value t247379 = f3_96829; invoke(t247379, NM(3433), SITE(162107), nullptr, uint32_t(0)); })); t247378->put(NM(398), get(q2_96827, NM(398), SITE(162108))); t247378->put(NM(529), get(f3_96829, NM(529), SITE(162109))); Value{t247378}; })}; invoke(t247376, NM(869), SITE(162110), t247377, uint32_t(1)); }); }), NM(2083), SITE(162111)); truthy(t247380) ? t247380 : Value(array()); })); t247375.next();) { Value c2_96831 = t247375.now();
(void)({ const Value t247381 = l_96830; ({ const Value t247382[] = {element(c2_96831, 1.0)}; invoke(t247381, NM(437), SITE(162112), t247382, uint32_t(1)); }); });
}
}
 catch (Thrown& t247369) { (void)t247369; Value e_96832 = t247369.v;
(void)({ const Value t247383 = global(NM(2184), SITE(162113)); ({ const Value t247384[] = {TX(4366), e_96832}; invoke(t247383, NM(58), SITE(162114), t247384, uint32_t(2)); }); });
} }
return l_96830;
}
// frame 155790
Value w18243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96861 = c[0]; 
if (truthy(({ const Value t247591 = ({ const bool t247586 = !truthy(get(self, NM(81), SITE(162277))); t247586 ? Value(t247586) : get(global(NM(31), SITE(162278)), NM(931), SITE(162279)); }); truthy(t247591) ? t247591 : ({ Value t247588; t247588 = ({ const Value t247589 = get(self, NM(3339), SITE(162280)); const Value t247590 = get(t247589, NM(2682), SITE(162281)); if (t247590.none()) goto L247587; call(t247590, t247589, nullptr, uint32_t(0)); }); L247587: t247588; }); }))) {
return undefined;
}
Value w_96862 = ({ const Value t247593 = add(({ const Value t247592 = get(self, NM(835), SITE(162282)); truthy(t247592) ? t247592 : Value(0.0); }), dt_96861); set(self, NM(835), t247593, SITE(162283)); t247593; });
if (less(w_96862, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t247594 = 0.0; set(self, NM(835), Value(t247594), SITE(162284)); t247594; });
(void)({ const Value t247595 = get(self, NM(489), SITE(162285)); ({ const Value t247596[] = {w_96862}; invoke(t247595, NM(376), SITE(162286), t247596, uint32_t(1)); }); });
if (truthy(({ const Value t247597 = get(self, NM(81), SITE(162287)); !truthy(t247597) ? t247597 : get(get(self, NM(489), SITE(162288)), NM(311), SITE(162289)); }))) {
(void)({ const Value t247598 = get(self, NM(489), SITE(162290)); invoke(t247598, NM(279), SITE(162291), nullptr, uint32_t(0)); });
}
return undefined;
}
// inked 156571
Value w18352(const Call& c) { (void)c;     Value p_97340 = c[0]; Value L2_97341 = c[1]; Value u_97342 = c[2]; Value col_97343 = c[3]; Value w_97344 = c[4]; 
double all6_97345 = 0.0; Box* was_97346 = box(null);
Value len_97347 = Value(array());
for (Walk t248696(L2_97341); t248696.next();) { Value q2_97350 = t248696.now();
{
double d_97351 = (truthy(({ const Value t248700 = q2_97350; !truthy(t248700) ? t248700 : was_97346->v; })) ? ({ double t248699 = ({ Value t248697 = element(q2_97350, 0.0); (num(t248697) - num(element(was_97346->v, 0.0))); }); Jhypot(t248699, ({ Value t248698 = element(q2_97350, 1.0); (num(t248698) - num(element(was_97346->v, 1.0))); })); }) : 0.0);
(void)({ const Value t248701 = len_97347; ({ const Value t248702[] = {Value(d_97351)}; invoke(t248701, NM(5), SITE(162884), t248702, uint32_t(1)); }); });
(void)(all6_97345 = (all6_97345 + d_97351));
(void)(was_97346->v = ({ const Value t248703 = q2_97350; truthy(t248703) ? t248703 : null; }));
}
}
Box* left_97348 = box(Value((all6_97345 * num(u_97342)))); Box* tip2_97349 = box(element(L2_97341, 0.0));
(void)(was_97346->v = null);
(void)({ const Value t248704 = get(p_97340, NM(0), SITE(162885)); invoke(t248704, NM(141), SITE(162886), nullptr, uint32_t(0)); });
(void)({ const Value t248705 = L2_97341; ({ const Value t248706[] = {Value(function(w18353, "", 2, {Value(reinterpret_cast<uint64_t>(was_97346), 0), Value(reinterpret_cast<uint64_t>(left_97348), 0), p_97340, len_97347, Value(reinterpret_cast<uint64_t>(tip2_97349), 0)}, 2))}; invoke(t248705, NM(12), SITE(162887), t248706, uint32_t(1)); }); });
(void)({ const Value t248707 = col_97343; set(get(p_97340, NM(0), SITE(162888)), NM(140), t248707, SITE(162889)); t248707; });
(void)({ Value t248709 = get(p_97340, NM(0), SITE(162891)); ({ const double t248708 = Jmax(num(w_97344), (0.8 / num(get(p_97340, NM(117), SITE(162890))))); set(t248709, NM(144), Value(t248708), SITE(162892)); t248708; }); });
(void)({ Value t248712 = get(p_97340, NM(0), SITE(162895)); ({ const Value t248711 = ({ const Value t248710 = TX(72); set(get(p_97340, NM(0), SITE(162893)), NM(139), t248710, SITE(162894)); t248710; }); set(t248712, NM(138), t248711, SITE(162896)); t248711; }); });
if (less(u_97342, Value(0.0), 1)) {
(void)({ const Value t248713 = get(p_97340, NM(0), SITE(162897)); invoke(t248713, NM(145), SITE(162898), nullptr, uint32_t(0)); });
}
return tip2_97349->v;
}
// function 157211
Value w18409(const Call& c) { (void)c;     Value p2_97645 = c[0]; 
return ({ const Value t249655 = p2_97645; ({ const Value t249656[] = {Value(0.0), Value(0.0), Value(1.02), TX(15543), Value(0.0)}; invoke(t249655, NM(94), SITE(163842), t249656, uint32_t(5)); }); });
}
// cup3 158388
Value w18585(const Call& c) { (void)c;     Value p_98366 = c[0]; Value a2_98367 = c[1]; Value y_98368 = c[2]; Value c2_98369 = c[3]; 
return ({ const Value t251287 = p_98366; ({ const Value t251288[] = {a2_98367, y_98368, Value(function(w18586, "", 1, {c2_98369}, 2))}; invoke(t251287, NM(410), SITE(164924), t251288, uint32_t(3)); }); });
}
// live 158738
Value w18629(const Call& c) { Globals& G = *now_; (void)c;     Value p_98544 = c[0]; Value t_98545 = c[1]; 
double f3_98546 = ({ double t251791 = (0.05 * num(({ const Value t251790[] = {Value((num(t_98545) * 2.3))}; call(G.sin9_5100, undefined, t251790, uint32_t(1)); }))); (t251791 * (less(t_98545, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t251792 = p_98544; ({ const Value t251793[] = {Value(2.13), Value(0.96), Value(function(w18630, "", 1, {Value(f3_98546)}, 2)), Value((-0.02))}; invoke(t251792, NM(410), SITE(165123), t251793, uint32_t(4)); }); });
(void)({ const Value t251794[] = {p_98544, t_98545, TX(2726), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t251795 = object(3); t251795->put(NM(96), Value((-1.0))); t251795->put(NM(95), (less(t_98545, Value(4.0), 0) ? TX(51) : TX(459))); copyInto(t251795, (less(t_98545, Value(4.0), 1) ? made(SHAPE(840), {made(SHAPE(2418), {listed({({ const Value t251796[] = {Value(0.1), Value(0.5), ({ const Value t251797[] = {t_98545, Value(4.0), Value(4.5)}; call(G.st3_5052, undefined, t251797, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251796, uint32_t(3)); }), ({ const Value t251798[] = {Value((-0.4)), Value((-0.22)), ({ const Value t251799[] = {t_98545, Value(4.0), Value(4.5)}; call(G.st3_5052, undefined, t251799, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251798, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t251795}; })}; call(G.walk3_5106, undefined, t251794, uint32_t(5)); });
return undefined;
}
// live 159153
Value w18702(const Call& c) { (void)c;      
return Value(0.0);
}
// left 159557
Value f18773(Value p2_98905, double W8_98896, double H6_98897) { Globals& G = *now_; 
return ({ const Value t252823[] = {p2_98905, Value(W8_98896), Value(H6_98897), Value(10.0), Value(function(w18774, "", 1, {Value(W8_98896), Value(H6_98897)}, 2))}; call(G.page3_5126, undefined, t252823, uint32_t(5)); });
}
Value w18773(const Call& c) { (void)c; const double W8_98896 = num(c.fn->held_()[0]); const double H6_98897 = num(c.fn->held_()[1]); return Value(f18773(c[0], W8_98896, H6_98897)); }
// shelf 160134
Value w18873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_99097 = c[0]; Value moves_99098 = c[1]; Value to_99099 = c[2]; 
Value s2_99100 = get(self, NM(64), SITE(166379)); Value car3_99101 = ({ const Value t253636 = ({ const Value t253634 = get(s2_99100, NM(1375), SITE(166380)); ({ const Value t253635[] = {Value(function(w18874, "", 1, {}, 2))}; invoke(t253634, NM(332), SITE(166381), t253635, uint32_t(1)); }); }); truthy(t253636) ? t253636 : element(get(s2_99100, NM(1375), SITE(166382)), 0.0); }); Value l_99102 = ({ const Value t253642 = ({ const Value t253637 = global(NM(2), SITE(166383)); ({ const Value t253638[] = {({ const Value t253640 = ({ const Value t253639 = moves_99098; truthy(t253639) ? t253639 : Value(array()); }); ({ const Value t253641[] = {Value(function(w18875, "", 2, {}, 2)), Value(object())}; invoke(t253640, NM(478), SITE(166384), t253641, uint32_t(2)); }); })}; invoke(t253637, NM(3), SITE(166385), t253638, uint32_t(1)); }); }); ({ const Value t253643[] = {Value(function(w18876, "", 1, {}, 2))}; invoke(t253642, NM(4), SITE(166386), t253643, uint32_t(1)); }); }); Value b_99103 = get(get(self, NM(3823), SITE(166387)), NM(212), SITE(166388));
if (truthy(to_99099)) {
(void)({ Value t253647 = get(b_99103, NM(2256), SITE(166391)); ({ const Value t253646 = ({ const Value t253644 = global(NM(2348), SITE(166389)); ({ const Value t253645[] = {to_99099}; invoke(t253644, NM(2349), SITE(166390), t253645, uint32_t(1)); }); }); set(t253647, NM(898), t253646, SITE(166392)); t253646; }); });
} else {
(void)eraseName(get(b_99103, NM(2256), SITE(166393)), NM(898));
}
(void)({ const Value t253648 = b_99103; ({ const Value t253649[] = {TX(15490), (truthy(to_99099) ? TX(13390) : TX(15690))}; invoke(t253648, NM(2249), SITE(166394), t253649, uint32_t(2)); }); });
(void)({ const Value t253650 = get(self, NM(3823), SITE(166395)); ({ const Value t253651[] = {made(SHAPE(2617), {key7_99097, get(s2_99100, NM(864), SITE(166396)), Value(({ Value t253654 = get(s2_99100, NM(864), SITE(166397)); (num(t253654) - num(({ const Value t253652 = l_99102; ({ const Value t253653[] = {Value(function(w18877, "", 2, {}, 2)), Value(0.0)}; invoke(t253652, NM(478), SITE(166398), t253653, uint32_t(2)); }); }))); })), l_99102, ({ const Value t253658 = ({ Value t253656; t253656 = ({ const Value t253657 = get(s2_99100, NM(1887), SITE(166399)); if (t253657.none()) goto L253655; get(t253657, NM(37), SITE(166400)); }); L253655: t253656; }); truthy(t253658) ? t253658 : Value(0.0); }), ({ const Value t253660 = car3_99101; !truthy(t253660) ? t253660 : made(SHAPE(2516), {get(car3_99101, NM(92), SITE(166401)), ({ const Value t253659[] = {car3_99101}; call(G.coatOf_4413, undefined, t253659, uint32_t(1)); })}); }), Value(function(w18878, "words", 1, {}, 2)), G.___5141})}; invoke(t253650, NM(427), SITE(166402), t253651, uint32_t(1)); }); });
return TX(16031);
}
// $ 160360
Value w18979(const Call& c) { (void)c;     Value q2_99328 = c[0]; 
return ({ const Value t254379 = global(NM(31), SITE(167128)); ({ const Value t254380[] = {q2_99328}; invoke(t254379, NM(2264), SITE(167129), t254380, uint32_t(1)); }); });
}
// helped 161044
Value w19033(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99403 = c[0]; 
if ((!truthy(a2_99403) && !truthy(G.aided_5214))) {
return undefined;
}
Value was_99404 = G.aided_5214;
(void)(G.aided_5214 = (truthy(({ Value t254797; t254797 = ({ const Value t254798 = a2_99403; if (t254798.none()) goto L254796; get(t254798, NM(77), SITE(167500)); }); L254796: t254797; })) ? a2_99403 : null));
if (truthy(({ const Value t254799 = G.aided_5214; truthy(t254799) ? t254799 : was_99404; }))) {
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
for (Walk t254800(({ const Value t254804 = ({ Value t254802; t254802 = ({ const Value t254803 = a2_99403; if (t254803.none()) goto L254801; get(t254803, NM(1904), SITE(167501)); }); L254801: t254802; }); truthy(t254804) ? t254804 : Value(array()); })); t254800.next();) { Value k_99405 = t254800.now();
if (equal(k_99405, TX(7896))) { if (!truthy(G.handOn_5233)) { (void)(G.handSelf_5236 = true);
(void)({ const Value t254805[] = {Value(true)}; call(G.hand4_5237, undefined, t254805, uint32_t(1)); });
 }
 } else { if (((equal(k_99405, TX(2714)) || equal(k_99405, TX(4531))) || equal(k_99405, TX(4530)))) { (void)({ const Value t254806 = G.host3_5156; ({ const Value t254807[] = {TX(4531), made(SHAPE(58), {(equal(k_99405, TX(2714)) ? Value(Jmax(50.0, num(get(get(G.host3_5156, NM(919), SITE(167502)), NM(1777), SITE(167503))))) : ({ const Value t254808 = get(a2_99403, NM(1777), SITE(167504)); truthy(t254808) ? t254808 : Value(0.0); }))})}; invoke(t254806, NM(2207), SITE(167505), t254807, uint32_t(2)); }); });
 } else { (void)({ const Value t254809 = G.host3_5156; ({ const Value t254810[] = {TX(4568), made(SHAPE(58), {Value((equal(k_99405, TX(2568)) ? (-1.0) : 0.0))})}; invoke(t254809, NM(2207), SITE(167506), t254810, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 161120
Value w19039(const Call& c) { Globals& G = *now_; (void)c;     Value e_99413 = c[0]; 
if (truthy(({ const Value t254833 = ({ const Value t254829 = get(e_99413, NM(3357), SITE(167523)); ({ const Value t254830[] = {TX(16301)}; invoke(t254829, NM(3358), SITE(167524), t254830, uint32_t(1)); }); }); truthy(t254833) ? t254833 : Value((({ Value t254832 = ({ const Value t254831 = global(NM(1009), SITE(167525)); invoke(t254831, NM(919), SITE(167526), nullptr, uint32_t(0)); }); (num(t254832) - num(G.tapped_5212)); }) < 50.0)); }))) {
return undefined;
}
Value to_99414 = null; double d_99415 = 26.0;
for (Walk t254834(({ const Value t254835 = global(NM(31), SITE(167527)); ({ const Value t254836[] = {TX(16302)}; invoke(t254835, NM(2267), SITE(167528), t254836, uint32_t(1)); }); })); t254834.next();) { Value c2_99416 = t254834.now();
{
if (truthy(({ const Value t254837 = get(c2_99416, NM(931), SITE(167529)); truthy(t254837) ? t254837 : get(c2_99416, NM(2285), SITE(167530)); }))) {
continue;
}
Value r_99417 = ({ const Value t254838 = c2_99416; invoke(t254838, NM(36), SITE(167531), nullptr, uint32_t(0)); }); double q2_99418 = ({ double t254845 = ({ double t254841 = ({ Value t254839 = get(r_99417, NM(37), SITE(167532)); (num(t254839) - num(get(e_99413, NM(2426), SITE(167533)))); }); Jmax(Jmax(t254841, 0.0), ({ Value t254840 = get(e_99413, NM(2426), SITE(167534)); (num(t254840) - num(get(r_99417, NM(272), SITE(167535)))); })); }); Jhypot(t254845, ({ double t254844 = ({ Value t254842 = get(r_99417, NM(38), SITE(167536)); (num(t254842) - num(get(e_99413, NM(2250), SITE(167537)))); }); Jmax(Jmax(t254844, 0.0), ({ Value t254843 = get(e_99413, NM(2250), SITE(167538)); (num(t254843) - num(get(r_99417, NM(1793), SITE(167539)))); })); })); });
if ((q2_99418 < d_99415)) {
{
(void)(d_99415 = q2_99418);
(void)(to_99414 = c2_99416);
}
}
}
}
if (truthy(to_99414)) {
{
(void)({ const Value t254846 = e_99413; invoke(t254846, NM(2251), SITE(167540), nullptr, uint32_t(0)); });
(void)({ const Value t254847 = to_99414; ({ const Value t254848[] = {({ const Value t254849[] = {TX(4448), made(SHAPE(2631), {get(e_99413, NM(2252), SITE(167541)), get(e_99413, NM(2426), SITE(167542)), get(e_99413, NM(2250), SITE(167543)), get(e_99413, NM(2424), SITE(167544)), Value(true)})}; construct(global(NM(2429), SITE(167545)), t254849, uint32_t(2)); })}; invoke(t254847, NM(2431), SITE(167546), t254848, uint32_t(1)); }); });
}
}
return undefined;
}
// sound 161679
Value w19162(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t255358[] = {TX(984), TX(16317), ({ const Value t255359[] = {Value(1.0)}; call(G.ears3_5279, undefined, t255359, uint32_t(1)); }), get(G.S36_5175, NM(703), SITE(168078))}; call(G.ask_5314, undefined, t255358, uint32_t(4)); }), ({ const Value t255360[] = {TX(4724), TX(16471), get(G.S36_5175, NM(2222), SITE(168079)), Value(1.4)}; call(G.slide2_5317, undefined, t255360, uint32_t(4)); }), ({ const Value t255363 = ({ const Value t255361 = listed({listed({TX(1341), TX(16472)}), listed({TX(16473), TX(16462)}), listed({TX(2631), TX(16474)}), listed({TX(2887), TX(16475)}), listed({TX(2544), TX(16476)}), listed({TX(787), TX(16477)}), listed({TX(2646), TX(16478)}), listed({TX(16479), TX(16480)}), listed({TX(4340), TX(16481)}), listed({TX(13538), TX(16482)}), listed({TX(168), TX(16483)}), listed({TX(309), TX(16484)}), listed({TX(734), TX(16485)}), listed({TX(3526), TX(16486)}), listed({TX(16487), TX(16488)}), listed({TX(1126), TX(16489)})}); ({ const Value t255362[] = {Value(function(w19163, "", 1, {}, 2))}; invoke(t255361, NM(41), SITE(168080), t255362, uint32_t(1)); }); }); ({ const Value t255364[] = {TX(26)}; invoke(t255363, NM(42), SITE(168081), t255364, uint32_t(1)); }); }), ({ const Value t255365[] = {TX(16490), TX(16491), listed({TX(16444), TX(16492)}), get(G.S36_5175, NM(2229), SITE(168082)), TX(16493)}; call(G.ask_5314, undefined, t255365, uint32_t(5)); }), call(G.talks_5315, undefined, nullptr, uint32_t(0))});
}
// function 162372
Value w19325(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5258, undefined, nullptr, uint32_t(0));
}
// state 163010
Value w19368(const Call& c) { Globals& G = *now_; (void)c;      
Value w_99727 = (equal(get(G.S36_5175, NM(1000), SITE(168902)), TX(15)) ? get(G.strip3_5167, NM(101), SITE(168900)) : get(G.tour_5348, NM(101), SITE(168901))); Value x_99728 = get(G.tour_5348, NM(2140), SITE(168903));
return made(SHAPE(2645), {get(G.S36_5175, NM(296), SITE(168904)), (equal(get(G.S36_5175, NM(1000), SITE(168910)), TX(2631)) ? (truthy(({ const Value t256311 = get(G.tour_5348, NM(2268), SITE(168905)); !truthy(t256311) ? t256311 : ({ Value t256309; t256309 = ({ const Value t256310 = get(G.tour_5348, NM(1453), SITE(168906)); if (t256310.none()) goto L256308; get(t256310, NM(2300), SITE(168907)); }); L256308: t256309; }); })) ? TX(16772) : TX(16773)) : (truthy(({ Value t256313; t256313 = ({ const Value t256314 = get(G.strip3_5167, NM(1453), SITE(168908)); if (t256314.none()) goto L256312; get(t256314, NM(2300), SITE(168909)); }); L256312: t256313; })) ? TX(16772) : TX(16773))), get(G.S36_5175, NM(703), SITE(168911)), ({ Value t256316; t256316 = ({ const Value t256318 = ({ const Value t256317 = w_99727; if (t256317.none()) goto L256315; get(t256317, NM(63), SITE(168912)); }); if (t256318.none()) goto L256315; get(t256318, NM(1), SITE(168913)); }); L256315: t256316; }), ({ Value t256320; t256320 = ({ const Value t256321 = get(G.tour_5348, NM(101), SITE(168914)); if (t256321.none()) goto L256319; get(t256321, NM(86), SITE(168915)); }); L256319: t256320; }), Value(Jround(num(get(G.tour_5348, NM(1716), SITE(168916))))), Value((Jround((num(({ const Value t256322 = get(G.tour_5348, NM(82), SITE(168917)); truthy(t256322) ? t256322 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t256324; t256324 = ({ const Value t256325 = x_99728; if (t256325.none()) goto L256323; get(t256325, NM(919), SITE(168918)); }); L256323: t256324; }), Value(Jround(num(({ const Value t256326 = get(get(G.host3_5156, NM(919), SITE(168919)), NM(1777), SITE(168920)); truthy(t256326) ? t256326 : Value(0.0); })))), get(G.S36_5175, NM(92), SITE(168921)), get(G.HUD_143, NM(1562), SITE(168922)), Value((truthy(get(G.pad_5371, NM(81), SITE(168923))) ? 1.0 : 0.0)), Value((truthy(({ const Value t256327 = get(G.body2_5149, NM(43), SITE(168924)); ({ const Value t256328[] = {TX(4457)}; invoke(t256327, NM(2240), SITE(168925), t256328, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t256329 = get(G.host3_5156, NM(2316), SITE(168926)); truthy(t256329) ? t256329 : Value(0.0); })) * 100.0))), get(G.host3_5156, NM(1271), SITE(168927)), get(get(G.S36_5175, NM(2225), SITE(168928)), NM(2225), SITE(168929))});
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f44, "townfolk.js:64 arm3"},
{(const void*)f114, "germanykit.js:28 at14"},
{(const void*)w118, "germanykit.js:32 shine"},
{(const void*)f133, "form.js:49 lit"},
{(const void*)f224, "window.js:9 ink"},
{(const void*)f330, "road.js:25 placeName"},
{(const void*)w511, "figure.js:167 function"},
{(const void*)w528, "figure.js:192 pretzel"},
{(const void*)w540, "figure.js:193 bucket"},
{(const void*)f614, "fauna.js:154 neck"},
{(const void*)f675, "wildkin.js:55 part"},
{(const void*)f703, "nature.js:20 tame"}, {(const void*)w703, "nature.js:20 tame"},
{(const void*)w818, "restplace.js:40 function"},
{(const void*)f844, "restplace.js:79 board"},
{(const void*)w1039, "stationlocal.js:161 function"},
{(const void*)g1096, "stationwild.js:31 function"}, {(const void*)w1096, "stationwild.js:31 function"},
{(const void*)w1116, "stationwild.js:39 function"},
{(const void*)g1132, "stationwild.js:49 function"}, {(const void*)w1132, "stationwild.js:49 function"},
{(const void*)w1192, "stationwild.js:65 function"},
{(const void*)g1218, "stationrest.js:52 function"}, {(const void*)w1218, "stationrest.js:52 function"},
{(const void*)w1222, "stationrest.js:54 function"},
{(const void*)w1234, "stationrest.js:58 function"},
{(const void*)w1264, "stationrest.js:71 function"},
{(const void*)w1272, "stationrest.js:74 function"},
{(const void*)f1279, "stationmoonrest.js:12 moonRest"},
{(const void*)w1316, "stationmoonrest.js:40 function"},
{(const void*)w1320, "stationmoonrest.js:41 function"},
{(const void*)g1337, "stationplays.js:38 wash"}, {(const void*)w1337, "stationplays.js:38 wash"},
{(const void*)g1363, "stationmoon.js:19 function"}, {(const void*)w1363, "stationmoon.js:19 function"},
{(const void*)w1434, "stationway.js:57 function"},
{(const void*)f1490, "bodylight.js:16 shape3"},
{(const void*)w1498, "bodylight.js:34 function"},
{(const void*)f1524, "carart.js:1177 trace2"},
{(const void*)f1544, "carart.js:1232 opened"},
{(const void*)f1565, "carart.js:1288 dir"},
{(const void*)w1754, "roadcut.js:26 function"},
{(const void*)f1758, "roadcut.js:35 at14"},
{(const void*)f2331, "nevadaview.js:92 buttes"},
{(const void*)w2399, "nevadaland.js:64 function"},
{(const void*)w2439, "nevadaland.js:155 function"},
{(const void*)w2542, "africalittles.js:107 function"},
{(const void*)f2573, "africaview.js:139 grav"},
{(const void*)w2614, "africamarket.js:91 function"},
{(const void*)w2635, "asiaview.js:109 function"},
{(const void*)f2667, "asiaview.js:155 wave"},
{(const void*)f2868, "floridaplaces.js:70 H6"},
{(const void*)w2925, "moonlock.js:59 function"},
{(const void*)f2946, "moontown.js:146 lanterns"},
{(const void*)f2950, "mooncity.js:26 design"},
{(const void*)w3009, "mooncity.js:108 function"},
{(const void*)f3036, "mooncity.js:125 rails"},
{(const void*)f3038, "mooncity.js:128 works"}, {(const void*)w3038, "mooncity.js:128 works"},
{(const void*)f3087, "mooncity.js:185 y"},
{(const void*)f3112, "mooncity.js:212 Y"},
{(const void*)f3125, "mooncity.js:231 at14"},
{(const void*)w3138, "mooncity.js:247 css"},
{(const void*)f3359, "japantokyo.js:118 r"},
{(const void*)f3680, "bridges.js:47 q2"},
{(const void*)w3715, "sites.js:160 function"},
{(const void*)f3794, "form3.js:83 ears"},
{(const void*)w3798, "form3.js:100 function"},
{(const void*)w3884, "form3.js:168 function"},
{(const void*)f3941, "lineup.js:42 bone2"},
{(const void*)f4057, "wetland.js:9 wetland"},
{(const void*)f4100, "skin.js:18 full"},
{(const void*)w4118, "skin.js:28 function"},
{(const void*)w4180, "solid.js:46 topH"},
{(const void*)f4238, "solid.js:76 flip4"}, {(const void*)w4238, "solid.js:76 flip4"},
{(const void*)w4242, "solid.js:76 function"},
{(const void*)f4322, "traffic.js:109 rlf"},
{(const void*)f4384, "rows.js:8 most"},
{(const void*)w4589, "builder.js:16 function"},
{(const void*)f4591, "builder.js:18 cost"},
{(const void*)w4604, "builder.js:41 function"},
{(const void*)w4609, "builder.js:46 function"},
{(const void*)f4762, "career.js:661 enter"},
{(const void*)f4803, "career.js:774 close"},
{(const void*)w4892, "shopyard.js:7 function"},
{(const void*)f4943, "shoprudy.js:43 frame3"},
{(const void*)w4996, "shopunder.js:33 view"},
{(const void*)w5049, "shopollie.js:72 function"},
{(const void*)w5448, "shopacts.js:54 at"},
{(const void*)w5465, "shopacts.js:76 function"},
{(const void*)w5531, "shopvoice.js:22 function"},
{(const void*)f5561, "shopdeal.js:86 buy"},
{(const void*)f5640, "lastweek.js:14 planOf2"},
{(const void*)w5641, "lastweek.js:19 function"},
{(const void*)w5652, "main.js:69 function"},
{(const void*)w5778, "beat.js:6 now"},
{(const void*)w5999, "dials2.js:46 back"},
{(const void*)w6017, "dials2.js:93 live"},
{(const void*)w6076, "dials2.js:257 live"},
{(const void*)w6080, "dials2.js:269 live"},
{(const void*)w6107, "dials2.js:333 function"},
{(const void*)w6115, "dials2.js:350 max"},
{(const void*)w6178, "dials.js:56 dots"},
{(const void*)w6190, "dials.js:70 steel"},
{(const void*)w6213, "dials.js:111 fuel"},
{(const void*)w6246, "dials.js:192 back"},
{(const void*)f6283, "dials.js:283 clip2"},
{(const void*)w6448, "leafwork.js:14 span2"},
{(const void*)w6480, "form.js:44 resetTransform"},
{(const void*)w6519, "germanyview.js:6 area"},
{(const void*)w6766, "window.js:6 kindOf"},
{(const void*)w6778, "germanysights.js:18 winding"},
{(const void*)w6967, "germanylittles.js:12 inside2"},
{(const void*)w7012, "germanylittles.js:96 wheelmonument"},
{(const void*)w7061, "road.js:247 dockAt"},
{(const void*)w7072, "roadcars.js:5 hashOf"},
{(const void*)w7080, "roadcars.js:23 PANES"},
{(const void*)w7139, "roadfast.js:11 rnd"},
{(const void*)f7154, "roadfast.js:49 put5"},
{(const void*)w7201, "roadclose.js:47 function"},
{(const void*)w7251, "roadroom.js:32 function"},
{(const void*)w7352, "roadlife.js:21 things3"},
{(const void*)w7507, "fauna.js:116 M"},
{(const void*)w7773, "stationwild.js:4 door"},
{(const void*)g7822, "stationplays.js:84 function"}, {(const void*)w7822, "stationplays.js:84 function"},
{(const void*)g7829, "stationplays.js:89 function"}, {(const void*)w7829, "stationplays.js:89 function"},
{(const void*)g7837, "stationplays.js:93 function"}, {(const void*)w7837, "stationplays.js:93 function"},
{(const void*)g7869, "stationplays.js:110 function"}, {(const void*)w7869, "stationplays.js:110 function"},
{(const void*)w8127, "stationlife.js:260 blink"},
{(const void*)w8171, "roadherd.js:17 function"},
{(const void*)w8249, "carvents.js:42 without"},
{(const void*)w8339, "shopthings.js:1 drainer"},
{(const void*)w8422, "roadage.js:86 make"},
{(const void*)w8450, "roadage.js:122 function"},
{(const void*)w8470, "roadage.js:154 function"},
{(const void*)w8522, "cloudpaint.js:163 function"},
{(const void*)w8602, "weather.js:148 tell"},
{(const void*)w8695, "weatherview.js:5 frac2"},
{(const void*)w8697, "weatherview.js:27 heavyOf"},
{(const void*)f8748, "weatherview.js:144 wrap2"},
{(const void*)w8762, "shopthings.js:18 field"},
{(const void*)w8778, "shopthings.js:33 g"},
{(const void*)w8794, "shopthings.js:56 function"},
{(const void*)w8802, "shopthings.js:86 turbo"},
{(const void*)w8856, "shopthings.js:135 function"},
{(const void*)w8893, "shopwrecks.js:78 function"},
{(const void*)w8947, "roadpaint.js:13 tarCol"},
{(const void*)w9226, "alpsland.js:35 has"},
{(const void*)w9259, "alpsregions.js:41 function"},
{(const void*)w9285, "alpslittles.js:31 bathing"},
{(const void*)w9300, "alpslittles.js:56 iceposts"},
{(const void*)w9320, "alps.js:4 cold"},
{(const void*)w9686, "nevadasights.js:57 tradepost"},
{(const void*)w9689, "nevadasights.js:60 skywheel"},
{(const void*)w9764, "nevadasights.js:150 loghill"},
{(const void*)w9790, "nevadalittles.js:12 one4"},
{(const void*)w9879, "nevadalittles.js:126 bearbin"},
{(const void*)w9883, "nevadalittles.js:129 chipmunk"},
{(const void*)w9921, "nevadalittles.js:173 balestack"},
{(const void*)f9953, "nevadacity.js:31 sh3"},
{(const void*)f9966, "nevadacity.js:65 at14"},
{(const void*)w10038, "africaplants.js:20 palm2"},
{(const void*)w10044, "africaplants.js:24 tuft"},
{(const void*)w10066, "africaplants.js:32 function"},
{(const void*)w10128, "africalittles.js:43 guineas"},
{(const void*)w10138, "africalittles.js:47 rhinos"},
{(const void*)w10163, "africalittles.js:68 goats"},
{(const void*)w10167, "africalittles.js:68 function"},
{(const void*)w10198, "africaview.js:5 SKIRT"},
{(const void*)f10294, "africaview.js:160 mat5"},
{(const void*)w10303, "stalls.js:15 function"},
{(const void*)w10313, "stalls.js:22 onPavement"},
{(const void*)w10356, "africamarket.js:27 function"},
{(const void*)w10422, "asiaview.js:34 stick3"},
{(const void*)w10479, "asiaview.js:249 tinhouses"},
{(const void*)f10547, "asiaview.js:361 top2"},
{(const void*)w10554, "asiaview.js:407 function"},
{(const void*)w10655, "asiaplaces.js:221 cyclos"},
{(const void*)w10806, "africa.js:8 by"},
{(const void*)w10848, "africa.js:102 species"},
{(const void*)w10851, "africa.js:114 species"},
{(const void*)w10855, "africa.js:128 dry"},
{(const void*)w10962, "asia.js:31 snow"},
{(const void*)w10989, "asia.js:148 function"},
{(const void*)w11019, "floridaview.js:31 mangrove"},
{(const void*)w11021, "floridaview.js:31 palmetto"},
{(const void*)w11040, "floridaview.js:145 cruiser"},
{(const void*)w11079, "floridaview.js:188 blimp"},
{(const void*)w11083, "floridaview.js:194 watertank"},
{(const void*)w11174, "floridaview.js:297 lev_"},
{(const void*)w11195, "floridaplaces.js:14 glass"},
{(const void*)w11208, "floridaplaces.js:38 pool3"},
{(const void*)w11264, "floridaplaces.js:194 function"},
{(const void*)w11358, "floridaplaces.js:286 mareandfoal"},
{(const void*)w11439, "florida.js:76 function"},
{(const void*)w11471, "moonlock.js:20 lockAt"},
{(const void*)w11472, "moonlock.js:21 locksNear"},
{(const void*)w11522, "moonstamp.js:29 green"},
{(const void*)w11604, "moontown.js:62 statue"},
{(const void*)w11635, "moontown.js:100 crates"},
{(const void*)w11757, "moonlockview.js:27 racks"},
{(const void*)w11779, "moonlockview.js:118 paint"},
{(const void*)w11882, "dreamview.js:109 function"},
{(const void*)w11983, "japankit.js:71 chigi"},
{(const void*)w12147, "japanplaces.js:54 function"},
{(const void*)w12149, "japanplaces.js:56 campers"},
{(const void*)f12335, "japancars.js:35 r"},
{(const void*)f12641, "close.js:19 see3"}, {(const void*)w12641, "close.js:19 see3"},
{(const void*)w12699, "moon.js:54 function"},
{(const void*)w12735, "moon.js:77 function"},
{(const void*)f12740, "moon.js:80 wr"},
{(const void*)f12753, "moon.js:99 r0"}, {(const void*)w12753, "moon.js:99 r0"},
{(const void*)w12770, "moon.js:113 dome"},
{(const void*)w12976, "meet.js:1 BACK"},
{(const void*)w13025, "meet.js:4 ROW5"},
{(const void*)w13077, "scene.js:40 right"},
{(const void*)w13080, "scene.js:46 lowOf"},
{(const void*)f13187, "scene.js:130 q4"},
{(const void*)w13196, "scene.js:143 back"},
{(const void*)w13209, "scene.js:149 up"},
{(const void*)f13347, "sky.js:73 r"},
{(const void*)w13381, "solid.js:4 css4"},
{(const void*)w13426, "traffic.js:84 nose"},
{(const void*)w13430, "traffic.js:92 nose"},
{(const void*)w13533, "traffic.js:283 lid"},
{(const void*)w13601, "traffic.js:409 first"},
{(const void*)w13797, "eight.js:34 rear"},
{(const void*)w13853, "v12.js:42 front"},
{(const void*)w13879, "young.js:19 paint2"},
{(const void*)w13891, "young.js:32 function"},
{(const void*)w13966, "young.js:721 draw"},
{(const void*)w14089, "icons.js:360 dash"},
{(const void*)w14108, "icons.js:576 draw"},
{(const void*)w14164, "cars3.js:356 front"},
{(const void*)w14232, "groupc.js:58 dash"},
{(const void*)w14453, "herd.js:19 function"},
{(const void*)w14454, "herd.js:23 function"},
{(const void*)w14499, "moonview.js:85 function"},
{(const void*)w14504, "moonview.js:93 glows"},
{(const void*)w14615, "view.js:63 function"},
{(const void*)w14647, "view.js:117 lamps_"},
{(const void*)w14809, "room.js:52 function"},
{(const void*)w14821, "room.js:69 sink"},
{(const void*)w15061, "scene.js:312 exhale"},
{(const void*)w15065, "scene.js:331 settles"},
{(const void*)w15106, "scene.js:509 wants"},
{(const void*)w15184, "crash.js:87 function"},
{(const void*)w15219, "ride.js:26 draw"},
{(const void*)w15326, "garage.js:30 swipe"},
{(const void*)w15408, "crowd.js:143 crashed"},
{(const void*)w15639, "surroundlife.js:166 function"},
{(const void*)w15711, "surroundlife.js:212 function"},
{(const void*)w15807, "surround.js:132 function"},
{(const void*)w15864, "surround.js:186 at"},
{(const void*)w15899, "surround.js:235 function"},
{(const void*)w15922, "surround.js:266 gem"},
{(const void*)w15925, "surround.js:278 drone"},
{(const void*)w15956, "station.js:62 function"},
{(const void*)w15996, "station.js:142 function"},
{(const void*)w16052, "radio.js:18 db3"},
{(const void*)w16077, "announcer.js:19 options"},
{(const void*)g16084, "announcer.js:32 take3"}, {(const void*)w16084, "announcer.js:32 take3"},
{(const void*)w16140, "stage.js:4 clamp22"},
{(const void*)f16205, "stage.js:163 hand5"},
{(const void*)w16288, "venue.js:115 function"},
{(const void*)w16308, "roaddock.js:43 drift"},
{(const void*)w16477, "rumble.js:10 can"},
{(const void*)w16496, "career.js:13 sum3"},
{(const void*)w16500, "career.js:16 sec4"},
{(const void*)w16570, "career.js:237 toRace"},
{(const void*)w16586, "career.js:282 hornOf"},
{(const void*)w16684, "career.js:464 function"},
{(const void*)w16744, "career.js:528 advertise"},
{(const void*)w16750, "career.js:535 check"},
{(const void*)w16765, "career.js:554 rescue"},
{(const void*)f16871, "career.js:891 fits3"}, {(const void*)w16871, "career.js:891 fits3"},
{(const void*)w16892, "career.js:916 function"},
{(const void*)w17013, "careerrun.js:36 function"},
{(const void*)w17051, "careerrun.js:108 function"},
{(const void*)w17096, "shoprudy.js:69 function"},
{(const void*)w17223, "shopunder.js:4 on3"},
{(const void*)w17264, "shopollie.js:81 function"},
{(const void*)w17396, "shophome.js:1 OWNED"},
{(const void*)w17565, "shophome.js:131 at"},
{(const void*)w17620, "shopshed.js:35 half3"},
{(const void*)w17621, "shopshed.js:36 shadesOn"},
{(const void*)w17837, "shoplife.js:35 function"},
{(const void*)w17870, "shoplife.js:45 function"},
{(const void*)w17895, "shoplife.js:56 function"},
{(const void*)w18012, "shop.js:48 function"},
{(const void*)w18043, "shop.js:77 draw"},
{(const void*)w18066, "shop.js:97 function"},
{(const void*)w18084, "shop.js:114 function"},
{(const void*)w18085, "shop.js:114 function"},
{(const void*)w18130, "shopview.js:48 engine"},
{(const void*)w18209, "shopbig.js:61 play"},
{(const void*)w18223, "shopfilm.js:28 sounds"},
{(const void*)w18243, "shopfilm.js:46 frame"},
{(const void*)w18352, "firstevening.js:28 inked"},
{(const void*)w18409, "firstevening.js:143 function"},
{(const void*)w18585, "weekcard.js:33 cup3"},
{(const void*)w18629, "weekcard.js:92 live"},
{(const void*)w18702, "weekcard.js:137 live"},
{(const void*)f18773, "weekcard.js:184 left"}, {(const void*)w18773, "weekcard.js:184 left"},
{(const void*)w18873, "careerview.js:143 shelf"},
{(const void*)w18979, "main.js:14 $"},
{(const void*)w19033, "main.js:195 helped"},
{(const void*)w19039, "main.js:209 function"},
{(const void*)w19162, "main.js:316 sound"},
{(const void*)w19325, "main.js:442 function"},
{(const void*)w19368, "main.js:581 state"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
