#include "game.hpp"
// fan2 9116
Value f12(double a2_8613, double stalk_8614, double r4_8615, double wide4_8616, double tips_8617, double deep4_8618, double lean6_8597, double hy2_8598, double R6_8592, Value parts5_8599, Value fans_8600, Value s2_8591) { 
double x_8619 = (lean6_8597 + (std::cos(a2_8613) * stalk_8614)); double y_8620 = (hy2_8598 + (std::sin(a2_8613) * stalk_8614)); Value l_8621 = listed({listed({Value((x_8619 - ((std::cos(a2_8613) * r4_8615) * 0.12))), Value((y_8620 - ((std::sin(a2_8613) * r4_8615) * 0.12)))})});
{ double e_8622 = 0.0;
for (; (e_8622 <= (tips_8617 * 2.0)); (e_8622 = (e_8622 + 1.0))) {
{
double b_8623 = (a2_8613 + ((((e_8622 / tips_8617) / 2.0) - 0.5) * wide4_8616)); double t_8624 = (truthy(double(i32(e_8622) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8622 + (a2_8613 * 9.0))) | i32(0.0)), 2.0, s2_8591))))); double k_8625 = std::fabs(((e_8622 / tips_8617) - 1.0));
(void)({ const Value t154 = l_8621; ({ const Value t155[] = {listed({Value((x_8619 + ((std::cos(b_8623) * r4_8615) * t_8624))), Value(((y_8620 + ((std::sin(b_8623) * r4_8615) * t_8624)) - ((r4_8615 * 0.1) * k_8625)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8614 > (R6_8592 * 0.3))) {
(void)({ const Value t156 = parts5_8599; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8597 - 0.002)), Value((hy2_8598 - 0.002))}), listed({Value(x_8619), Value((y_8620 - 0.003))}), listed({Value(x_8619), Value((y_8620 + 0.003))}), listed({Value((lean6_8597 + 0.002)), Value((hy2_8598 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8599; ({ const Value t159[] = {f11(l_8621)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8600; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8619), Value(y_8620), Value(a2_8613), Value(r4_8615), Value(wide4_8616), Value(tips_8617), Value(deep4_8618)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// h4 9624
Value f52(double e_9025, Value seed2_9011, Value id_9012, Value i_9019) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9011, Value((970.0 + e_9025)), id_9012, i_9019}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// taxi 13458
Value f116(Value P15_9374) { Globals& G = *now_; 
Value d_9375 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9374; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9374; ({ const Value t1351[] = {d_9375, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9374; ({ const Value t1353[] = {d_9375, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9374; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9374; ({ const Value t1358[] = {d_9375, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// plate6 19423
Value f176(Value q2_9829, double W9_9787, double H7_9788, double s2_9783, double x02_9785, Value high4_9786) { 
Value c2_9830 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9787; set(c2_9830, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9788; set(c2_9830, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9831 = ({ const Value t2551 = c2_9830; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9829)) {
return ({ const Value t2553[] = {Value(((W9_9787 * H7_9788) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9831; ({ const Value t2555[] = {Value(s2_9783), Value(0.0), Value(0.0), Value((-s2_9783)), Value(((-x02_9785) * s2_9783)), Value((num(high4_9786) * s2_9783))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9831, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9831; ({ const Value t2558[] = {q2_9829}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9831; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9787), Value(H7_9788)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// function 19705
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_9959 = c.fn->held_()[0]; const Value al_9970 = c.fn->held_()[1]; const Value B14_9960 = c.fn->held_()[2]; const Value fu_9971 = c.fn->held_()[3]; const Value H7_9962 = c.fn->held_()[4]; const Value kn_9968 = c.fn->held_()[5];  Value k_9976 = c[0]; Value n3_9977 = c[1]; 
Value S44_9978 = (truthy(get(s2_9959, NM(253), SITE(1226))) ? element(get(s2_9959, NM(253), SITE(1222)), n3_9977) : listed({element(get(s2_9959, NM(252), SITE(1223)), 0.0), element(get(s2_9959, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_9959, NM(252), SITE(1225)), 2.0)) * num(k_9976)))})); Value a2_9979 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_9978, al_9970, Value((-num(get(B14_9960, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_9971, get(B14_9960, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_9980 = ({ const Value t2697[] = {H7_9962, listed({Value(0.0), Value(0.0), Value((num(get(B14_9960, NM(246), SITE(1229))) * num(k_9976)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_9981 = ({ const Value t2698[] = {h4_9980, a2_9979, get(B14_9960, NM(263), SITE(1230)), get(B14_9960, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_9976) * num(kn_9968)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_9980, get(r4_9981, NM(58), SITE(1232)), get(r4_9981, NM(101), SITE(1233)), S44_9978, al_9970, fu_9971, get(r4_9981, NM(214), SITE(1234))});
}
// headMesh 19918
Value f208(Value J4_10122, Value face7_10123, Value o_10124) { Globals& G = *now_; if (missing(o_10124)) o_10124 = Value(object()); 
Value a2_10125 = ({ Value t2873 = get(J4_10122, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10122, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10126 = std::cos(num(a2_10125)); double sa_10127 = std::sin(num(a2_10125)); Value M7_10128 = Value(function(w209, "M7", 1, {J4_10122, Value(ca_10126), Value(sa_10127)}, 2));

Value A3_10131 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10124, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10131, Value(function(w213, "", 2, {}, 2)), undefined, o_10124, M7_10128, face7_10123, J4_10122, ca_10126, sa_10127); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10131, Value(function(w214, "", 2, {}, 2)), undefined, o_10124, M7_10128, face7_10123, J4_10122, ca_10126, sa_10127); });
if (equal(get(o_10124, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10131, t2883, Value(function(w216, "", 2, {}, 2)), o_10124, M7_10128, face7_10123, J4_10122, ca_10126, sa_10127); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10131, t2887, Value(function(w218, "", 2, {}, 2)), o_10124, M7_10128, face7_10123, J4_10122, ca_10126, sa_10127); });
}
}
}
if (truthy(get(o_10124, NM(298), SITE(1367)))) {
{
Value l_10165 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10128}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10166 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10126, sa_10127); Value d_10167 = ({ const Value t2890 = n3_10166; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10166}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10167})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10169 = element(t2893, 0.0); Value w_10170 = element(t2893, 1.0);
{ double i_10171 = 0.0;
for (; (i_10171 < 6.0); (void)(i_10171 = (i_10171 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10165, element(q2_10169, i_10171)), element(l_10165, element(q2_10169, (i_10171 + 1.0))), element(l_10165, element(q2_10169, (i_10171 + 2.0))), w_10170, w_10170, w_10170, TX(206)}; call(face7_10123, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// function 23935
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10667 = c.fn->held_()[0];  Value f3_10712 = c[0]; 
Value P15_10713 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10713, get(f3_10712, NM(314), SITE(2093)), ax2_10667, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10712); t4002->put(NM(210), get(P15_10713, NM(292), SITE(2094))); Value{t4002}; });
}
// through 24773
Value f338(Value sp_11004, double r4_11005, Value blur3_11006, double turn8_11007, Value ctx_10722, Value tone3_10740, double u_10748, Value base11_10750, Value lv_10735, double fin2_10737, Value P15_10739) { Globals& G = *now_; 
Value m3_11008 = get(sp_11004, NM(346), SITE(3097)); Value line10_11012 = TX(397); bool fine2_11013 = ((r4_11005 * u_10748) > G.NEAR_677);

if (truthy(blur3_11006)) {
{
(void)({ const Value t5223 = ctx_10722; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10722; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_11005 - num(get(m3_11008, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_11008, NM(347), SITE(3101))) ? TX(418) : f350(P15_10739))}; call(tone3_10740, undefined, t5226, uint32_t(1)); }); set(ctx_10722, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10750) * (truthy(get(m3_11008, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_11006)); set(ctx_10722, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10722; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_11008, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_11008, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_11008, fine2_11013, base11_10750, ctx_10722, line10_11012, lv_10735, tone3_10740, fin2_10737, blur3_11006, turn8_11007, u_10748);
}
if (truthy(get(m3_11008, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10722; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10722; ({ const Value t5233[] = {Value(r4_11005), Value(r4_11005)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10740, undefined, t5234, uint32_t(1)); }); set(ctx_10722, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10750) * (fine2_11013 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_11006) * 0.9))); }); set(ctx_10722, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10735, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10740, undefined, t5238, uint32_t(1)); }); set(ctx_10722, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10748)) / r4_11005); set(ctx_10722, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10722; ({ const Value t5242[] = {element(sp_11004, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10740, undefined, t5243, uint32_t(1)); }); set(ctx_10722, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10748)) / r4_11005); set(ctx_10722, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10722; ({ const Value t5247[] = {element(sp_11004, (fine2_11013 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10722; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10722; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10722; ({ const Value t5251[] = {Value(r4_11005), Value(r4_11005)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10739), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10739), ({ const Value t5253[] = {f350(P15_10739), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10722, tone3_10740); set(ctx_10722, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10750) * (1.0 - (num(blur3_11006) * 0.85))); set(ctx_10722, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10722; ({ const Value t5257[] = {get(m3_11008, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10739)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10740, undefined, t5258, uint32_t(1)); }) : line10_11012); set(ctx_10722, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10735, Value(2.0)) ? 0.8 : 0.6) / (u_10748 * r4_11005)); set(ctx_10722, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10750) * 0.8); (t5262 * (1.0 - num(blur3_11006))); }); set(ctx_10722, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10722; ({ const Value t5265[] = {get(m3_11008, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10722; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_11008, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_11008, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_11008, fine2_11013, base11_10750, ctx_10722, line10_11012, lv_10735, tone3_10740, fin2_10737, blur3_11006, turn8_11007, u_10748);
}
(void)f339(Value(function(w345, "", 0, {m3_11008, Value(r4_11005), base11_10750, ctx_10722, lv_10735, tone3_10740, line10_11012, Value(fine2_11013), P15_10739, Value(u_10748)}, 2)), ctx_10722, turn8_11007);
return undefined;
}
// one4 37921
Value f387(Value w_11331, Value c2_11332, double f3_11333, double j_11334, Value side8_11335, Value time_11336, Value a2_11337, Value b_11338, Value q2_11339, Value out10_11340, Value built3_11341) { Globals& G = *now_; 
Value T6_11343 = ({ const Value t5994[] = {c2_11332}; call(G.townOf_1045, undefined, t5994, uint32_t(1)); }); double s0_11344 = (f3_11333 * G.FIELD2_1034); double L5_11345 = (50.0 + (110.0 * Jpow(num(f388(0.0, w_11331, side8_11335, f3_11333, j_11334)), 2.0))); double x02_11346 = ((s0_11344 + ({ double t5995 = G.FIELD2_1034; (t5995 * num(f388(1.0, w_11331, side8_11335, f3_11333, j_11334))); })) - (L5_11345 / 2.0)); double x12_11347 = (x02_11346 + L5_11345);
if ((less(Value(x12_11347), a2_11337, 0) || less(Value(x02_11346), b_11338, 1))) {
return undefined;
}
if (truthy(({ const Value t6002 = ({ const Value t5996 = T6_11343; !truthy(t5996) ? t5996 : Value((less(Value(x02_11346), add(get(T6_11343, NM(103), SITE(3670)), Value(8.0)), 0) || (x12_11347 > (num(get(T6_11343, NM(101), SITE(3671))) - 8.0)))); }); truthy(t6002) ? t6002 : Value((!truthy(({ Value t5998; t5998 = ({ const Value t5999 = T6_11343; if (t5999.none()) goto L5997; get(t5999, NM(484), SITE(3672)); }); L5997: t5998; })) && !truthy(({ const Value t6000 = built3_11341; ({ const Value t6001[] = {Value(function(w389, "", 1, {Value(x02_11346), Value(x12_11347)}, 2))}; invoke(t6000, NM(73), SITE(3673), t6001, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t6004 = less(side8_11335, Value(0.0), 1); !t6004 ? Value(t6004) : ({ const Value t6003[] = {w_11331, Value(x02_11346), Value(x12_11347)}; call(G.placeNear_1043, undefined, t6003, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t6005(({ const Value t6006 = w_11331; ({ const Value t6007[] = {Value((x02_11346 - 150.0)), Value((x12_11347 + 150.0))}; invoke(t6006, NM(100), SITE(3674), t6007, uint32_t(2)); }); })); t6005.next();) { Value i_11366 = t6005.now();
{
if ((((((equal(get(i_11366, NM(83), SITE(3675)), TX(495)) || equal(get(i_11366, NM(83), SITE(3676)), TX(61))) || equal(get(i_11366, NM(83), SITE(3677)), TX(62))) || equal(get(i_11366, NM(83), SITE(3678)), TX(496))) && less(get(i_11366, NM(103), SITE(3679)), Value((x12_11347 + 6.0)), 0)) && less(({ const Value t6010 = get(i_11366, NM(101), SITE(3680)); !t6010.none() ? t6010 : ({ Value t6009 = get(i_11366, NM(103), SITE(3681)); add(t6009, ({ const Value t6008 = get(i_11366, NM(85), SITE(3682)); truthy(t6008) ? t6008 : Value(0.0); })); }); }), Value((x02_11346 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_11348 = f388(2.0, w_11331, side8_11335, f3_11333, j_11334); bool front7_11349 = less(f388(3.0, w_11331, side8_11335, f3_11333, j_11334), Value(0.5), 0); double id_11350 = (((f3_11333 * 16.0) + j_11334) + (less(side8_11335, Value(0.0), 1) ? 8.0 : 0.0)); double n3_11351 = std::floor(({ Value t6011 = f388(4.0, w_11331, side8_11335, f3_11333, j_11334); (num(t6011) * G.KINDS2_1033); })); bool kid3_11352 = (Jmod(n3_11351, 8.0) == 7.0);


if (less(what_11348, Value(0.2), 0)) {
{
double X2_11375 = (x02_11346 + (L5_11345 * num(f388(5.0, w_11331, side8_11335, f3_11333, j_11334))));
if ((less(Value(X2_11375), a2_11337, 0) || less(Value(X2_11375), b_11338, 1))) {
return undefined;
}
bool pair3_11376 = less(f388(6.0, w_11331, side8_11335, f3_11333, j_11334), Value(0.62), 0); Value m4_11377 = f388(7.0, w_11331, side8_11335, f3_11333, j_11334);
(void)f391(X2_11375, m4_11377, made(SHAPE(56), {(pair3_11376 ? TX(497) : ({ Value t6012 = listed({TX(498), TX(499), TX(500)}); element(t6012, double(i32((num(f388(8.0, w_11331, side8_11335, f3_11333, j_11334)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_11340, side8_11335, n3_11351, id_11350, w_11331, front7_11349, q2_11339);
if (pair3_11376) {
(void)f391((X2_11375 + 0.95), m4_11377, made(SHAPE(57), {TX(499), Value((-1.0)), Value(({ double t6013 = ((n3_11351 + 3.0) + double(i32((num(f388(9.0, w_11331, side8_11335, f3_11333, j_11334)) * 9.0)) | i32(0.0))); Jmod(t6013, G.KINDS2_1033); })), Value((id_11350 + 0.5))}), out10_11340, side8_11335, n3_11351, id_11350, w_11331, front7_11349, q2_11339);
}
return undefined;
}
}
Value v_11355 = (kid3_11352 ? Value(1.15) : ({ const Value t6014[] = {Value(1.05), Value(1.6), f388(5.0, w_11331, side8_11335, f3_11333, j_11334)}; call(G.mix3_265, undefined, t6014, uint32_t(3)); })); double trip4_11356 = (L5_11345 / num(v_11355)); double u_11357 = Jmod(({ double t6015 = (num(time_11336) / trip4_11356); (t6015 + (num(f388(6.0, w_11331, side8_11335, f3_11333, j_11334)) * 2.0)); }), 2.0); double dir_11358 = ((u_11357 < 1.0) ? 1.0 : (-1.0)); double k_11359 = ((u_11357 < 1.0) ? u_11357 : (2.0 - u_11357)); double X_11360 = (x02_11346 + (L5_11345 * k_11359));
if ((less(Value(X_11360), a2_11337, 0) || less(Value(X_11360), b_11338, 1))) {
return undefined;
}
double kk_11361 = (kid3_11352 ? 0.66 : 1.0); Value m3_11362 = f388(8.0, w_11331, side8_11335, f3_11333, j_11334); double walk6_11363 = ((((Jmod(u_11357, 1.0) * L5_11345) / (0.72 * kk_11361)) * M_PI) + (num(f388(9.0, w_11331, side8_11335, f3_11333, j_11334)) * 6.0));
(void)f391(X_11360, m3_11362, made(SHAPE(58), {Value(dir_11358), Value(walk6_11363), TX(501)}), out10_11340, side8_11335, n3_11351, id_11350, w_11331, front7_11349, q2_11339);
if (less(what_11348, Value(0.86), 1)) {
(void)({ Value t6016 = (less(m3_11362, Value(0.5), 1) ? Value((num(m3_11362) - 0.17)) : add(m3_11362, Value(0.17))); f391((X_11360 - (dir_11358 * 0.25)), t6016, made(SHAPE(59), {Value(dir_11358), Value((walk6_11363 + 1.1)), TX(501), Value(Jmod((n3_11351 + 5.0), G.KINDS2_1033)), Value((id_11350 + 0.5))}), out10_11340, side8_11335, n3_11351, id_11350, w_11331, front7_11349, q2_11339); });
}
return undefined;
}
// h4 37969
Value f397(double e_11402, Value w_11385, Value side8_11399, Box* i_11393) { Globals& G = *now_; 
return ({ const Value t6080[] = {get(w_11385, NM(492), SITE(3729)), Value(((5600.0 + e_11402) + (less(side8_11399, Value(0.0), 1) ? 40.0 : 0.0))), i_11393->v}; call(G.hash_268, undefined, t6080, uint32_t(3)); });
}
// function 37970
Value w398(const Call& c) { (void)c;   const double X_11394 = num(c.fn->held_()[0]);  Value t_11403 = c[0]; 
return Value((less(Value(X_11394), add(get(t_11403, NM(60), SITE(3730)), Value(5.0)), 1) && (X_11394 < (num(get(t_11403, NM(129), SITE(3731))) - 5.0))));
}
// function 38902
Value w419(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11536 = c.fn->held_()[0]; const Value j_11535 = c.fn->held_()[1]; const double k_11538 = num(c.fn->held_()[2]);  Value e_11539 = c[0]; 
return ({ const Value t6278[] = {Value((({ double t6279 = double(i32(num(seed2_11536)) | i32(0.0)); (t6279 + (97.0 * num(e_11539))); }) + 33.0)), j_11535, Value(k_11538)}; call(G.hash_268, undefined, t6278, uint32_t(3)); });
}
// l 39748
Value f497(double u_12011, double v_12012, Value a2_12003, Value w_12005, Value b_12004, double e_12009, Value w1_12008, Value h4_12006) { 
return listed({listed({add(a2_12003, Value((num(w_12005) * u_12011))), b_12004}), listed({({ Value t6894 = add(a2_12003, Value(e_12009)); add(t6894, Value((num(w1_12008) * u_12011))); }), add(b_12004, h4_12006)}), listed({({ Value t6895 = add(a2_12003, Value(e_12009)); add(t6895, Value((num(w1_12008) * v_12012))); }), add(b_12004, h4_12006)}), listed({add(a2_12003, Value((num(w_12005) * v_12012))), b_12004})});
}
// fill 39987
Value w516(const Call& c) { (void)c;   const Value K2_12172 = c.fn->held_()[0]; const Value o_12173 = c.fn->held_()[1];  Value q2_12201 = c[0]; 
return ({ const Value t7315 = K2_12172; ({ const Value t7316[] = {({ const Value t7317 = K2_12172; ({ const Value t7318[] = {({ const Value t7319 = K2_12172; ({ const Value t7320[] = {get(o_12173, NM(493), SITE(4548)), ({ const Value t7321 = get(K2_12172, NM(207), SITE(4549)); ({ const Value t7322[] = {q2_12201}; invoke(t7321, NM(193), SITE(4550), t7322, uint32_t(1)); }); })}; invoke(t7319, NM(372), SITE(4551), t7320, uint32_t(2)); }); }), get(get(K2_12172, NM(207), SITE(4552)), NM(104), SITE(4553)), Value((0.35 * num(get(get(K2_12172, NM(207), SITE(4554)), NM(65), SITE(4555)))))}; invoke(t7317, NM(556), SITE(4556), t7318, uint32_t(3)); }); })}; invoke(t7315, NM(555), SITE(4557), t7316, uint32_t(1)); }); });
}
// man4 44609
Value f620(double x_13145, double y_13146, Value q2_13147, Value P15_13121, Value a2_13122, double b_13123, Value K2_13120, Value L5_13128, Value on14_13127) { Globals& G = *now_; 
(void)({ const Value t9334 = P15_13121; ({ const Value t9335[] = {add(a2_13122, Value(x_13145)), Value(((b_13123 + y_13146) + 1.54)), Value(0.12), f616(G.SKIN2_1366, MISSING, K2_13120, L5_13128, on14_13127), Value(false)}; invoke(t9334, NM(349), SITE(5797), t9335, uint32_t(5)); }); });
(void)f619((x_13145 - 0.22), (y_13146 + 0.75), 0.44, 0.66, q2_13147, 0.6, P15_13121, a2_13122, b_13123, K2_13120, L5_13128, on14_13127);
if (!truthy(y_13146)) {
(void)f619((x_13145 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_13121, a2_13122, b_13123, K2_13120, L5_13128, on14_13127);
}
return undefined;
}
// function 46544
Value w642(const Call& c) { (void)c;     Value v_13302 = c[0]; 
return Value((num(v_13302) * 0.9));
}
// function 48450
Value w652(const Call& c) { Globals& G = *now_; (void)c;     Value i_13396 = c[0]; 
return ({ Value t9860 = G.CALM_1462; element(t9860, get(i_13396, NM(83), SITE(6131))); });
}
// bend4 48765
Value f686(Value q2_13665, Value arcs_13534, Value want_13535) { Globals& G = *now_; 
double a2_13666 = (-1.0); Value b_13667 = lengthOf(arcs_13534, SITE(6491));
while ((({ Value t10502 = b_13667; (num(t10502) - a2_13666); }) > 1.0)) {
{
double h4_13674 = double(i32(num(({ double t10503 = a2_13666; add(Value(t10503), b_13667); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_13534, h4_13674), NM(7), SITE(6492)), q2_13665, 2)) {
(void)(a2_13666 = h4_13674);
} else {
(void)(b_13667 = Value(h4_13674));
}
}
}
if ((a2_13666 < 0.0)) {
return listed({Value(0.0), element(want_13535, 0.0)});
}
Value o_13668 = element(arcs_13534, a2_13666); double u_13669 = (num(q2_13665) - num(get(o_13668, NM(7), SITE(6493))));
if (less(Value(u_13669), get(o_13668, NM(85), SITE(6494)), 3)) {
return listed({Value(0.0), ({ Value t10507 = ({ Value t10504 = element(want_13535, 0.0); add(t10504, get(o_13668, NM(671), SITE(6495))); }); add(t10507, Value(({ Value t10506 = get(o_13668, NM(152), SITE(6496)); (num(t10506) * ({ Value t10505 = get(o_13668, NM(85), SITE(6497)); (num(t10505) - num(get(o_13668, NM(670), SITE(6498)))); })); }))); })});
}
double end2_13670 = (u_13669 - ({ Value t10508 = get(o_13668, NM(85), SITE(6499)); (num(t10508) - num(get(o_13668, NM(670), SITE(6500)))); })); double v_13671 = Jmin(u_13669, ({ Value t10509 = get(o_13668, NM(85), SITE(6501)); (num(t10509) - num(get(o_13668, NM(670), SITE(6502)))); })); double into2_13672 = (less(Value(v_13671), get(o_13668, NM(670), SITE(6506)), 0) ? ({ Value t10511 = get(o_13668, NM(670), SITE(6503)); (num(t10511) * num(({ const Value t10510[] = {Value((v_13671 / num(get(o_13668, NM(670), SITE(6504)))))}; call(G.area2_1464, undefined, t10510, uint32_t(1)); }))); }) : (v_13671 - (num(get(o_13668, NM(670), SITE(6505))) / 2.0))); double away3_13673 = ((end2_13670 > 0.0) ? (end2_13670 - ({ Value t10513 = get(o_13668, NM(670), SITE(6507)); (num(t10513) * num(({ const Value t10512[] = {Value((end2_13670 / num(get(o_13668, NM(670), SITE(6508)))))}; call(G.area2_1464, undefined, t10512, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t10516 = get(o_13668, NM(152), SITE(6509)); (num(t10516) * num((less(Value(u_13669), get(o_13668, NM(670), SITE(6512)), 0) ? ({ const Value t10514[] = {Value((u_13669 / num(get(o_13668, NM(670), SITE(6510)))))}; call(G.S2_266, undefined, t10514, uint32_t(1)); }) : Value(((end2_13670 > 0.0) ? (1.0 - num(({ const Value t10515[] = {Value((end2_13670 / num(get(o_13668, NM(670), SITE(6511)))))}; call(G.S2_266, undefined, t10515, uint32_t(1)); }))) : 1.0))))); })), ({ Value t10518 = ({ Value t10517 = element(want_13535, 0.0); add(t10517, get(o_13668, NM(671), SITE(6513))); }); add(t10518, Value((num(get(o_13668, NM(152), SITE(6514))) * (into2_13672 + away3_13673)))); })});
}
Value w686(const Call& c) { (void)c; const Value arcs_13534 = c.fn->held_()[0]; const Value want_13535 = c.fn->held_()[1]; return Value(f686(c[0], arcs_13534, want_13535)); }
// function 48793
Value w690(const Call& c) { (void)c;   const Value r4_13504 = c.fn->held_()[0]; const Value L5_13506 = c.fn->held_()[1];  Value __13685 = c[0]; Value i_13686 = c[1]; Value l_13687 = c[2]; 
return Value((({ Value t10530 = ({ Value t10529 = add(i_13686, Value(0.5)); add(t10529, ({ const Value t10527 = r4_13504; ({ const Value t10528[] = {Value((-0.14)), Value(0.14)}; invoke(t10527, NM(664), SITE(6519), t10528, uint32_t(2)); }); })); }); (num(t10530) / num(lengthOf(l_13687, SITE(6520)))); }) * num(L5_13506)));
}
// wished 48582
Value f756(Value c2_13896, Box* seed2_13433, Box* REG_13436, Box* journeys9_13443, Box* JOURNEYS_13437) { Globals& G = *now_; 
Value p_13898 = f754(c2_13896, journeys9_13443, JOURNEYS_13437, seed2_13433); Value pt_13899 = f757(p_13898, REG_13436); Value ct_13900 = f757(c2_13896, REG_13436); Value a2_13901 = (truthy(pt_13899) ? f755(f754(p_13898, journeys9_13443, JOURNEYS_13437, seed2_13433), REG_13436, seed2_13433) : f755(p_13898, REG_13436, seed2_13433)); Value b_13902 = (truthy(ct_13900) ? f755(f753(c2_13896, journeys9_13443, JOURNEYS_13437, seed2_13433), REG_13436, seed2_13433) : f755(c2_13896, REG_13436, seed2_13433));
Value far8_13905 = (truthy(ct_13900) ? f753(c2_13896, journeys9_13443, JOURNEYS_13437, seed2_13433) : (truthy(pt_13899) ? f754(p_13898, journeys9_13443, JOURNEYS_13437, seed2_13433) : c2_13896)); Value low9_13906 = ({ const Value t10780 = ({ const Value t10775 = f759(p_13898, REG_13436); truthy(t10775) ? t10775 : f759(c2_13896, REG_13436); }); truthy(t10780) ? t10780 : ({ const Value t10779 = ({ const Value t10776 = pt_13899; truthy(t10776) ? t10776 : ct_13900; }); !truthy(t10779) ? t10779 : ({ const Value t10778 = ({ const Value t10777 = f758(p_13898, REG_13436); truthy(t10777) ? t10777 : f758(c2_13896, REG_13436); }); truthy(t10778) ? t10778 : f758(far8_13905, REG_13436); }); }); });
if (truthy(low9_13906)) {
return Value((truthy(({ const Value t10786 = listed({p_13898, c2_13896, far8_13905}); ({ const Value t10787[] = {Value(function(w760, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2))}; invoke(t10786, NM(73), SITE(6739), t10787, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10781[] = {seed2_13433->v, Value(32.0), get(c2_13896, NM(632), SITE(6732)), get(c2_13896, NM(495), SITE(6733))}; call(G.hash_268, undefined, t10781, uint32_t(4)); })))) : (truthy(({ const Value t10784 = listed({p_13898, c2_13896, far8_13905}); ({ const Value t10785[] = {Value(function(w761, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2))}; invoke(t10784, NM(73), SITE(6738), t10785, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10782[] = {seed2_13433->v, Value(32.0), get(c2_13896, NM(632), SITE(6734)), get(c2_13896, NM(495), SITE(6735))}; call(G.hash_268, undefined, t10782, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10783[] = {seed2_13433->v, Value(32.0), get(c2_13896, NM(632), SITE(6736)), get(c2_13896, NM(495), SITE(6737))}; call(G.hash_268, undefined, t10783, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10788 = pt_13899; truthy(t10788) ? t10788 : ct_13900; }))) {
return ({ const Value t10789[] = {a2_13901, b_13902, Value((truthy(pt_13899) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10789, uint32_t(3)); });
}
return Value((({ Value t10792 = get(p_13898, NM(199), SITE(6743)); equal(t10792, get(c2_13896, NM(199), SITE(6744))); }) ? (num(add(a2_13901, b_13902)) / 2.0) : (Jmin(num(a2_13901), num(b_13902)) + ({ double t10791 = std::fabs((num(a2_13901) - num(b_13902))); (t10791 * num(({ const Value t10790 = get((less(a2_13901, b_13902, 1) ? element(REG_13436->v, get(p_13898, NM(199), SITE(6740))) : element(REG_13436->v, get(c2_13896, NM(199), SITE(6741)))), NM(761), SITE(6742)); !t10790.none() ? t10790 : Value(0.42); }))); }))));
}
Value w756(const Call& c) { (void)c; Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f756(c[0], seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437)); }
// put7 49064
Value f793(Value s2_14002, Value p_14003, Value q2_14004, Value r4_13999) { Globals& G = *now_; 
Value A3_14005 = element(G.SHAPES_292, p_14003); Value B14_14006 = element(G.SHAPES_292, q2_14004);
if (({ Value t10938 = get(A3_14005, NM(126), SITE(6877)); !equal(t10938, get(B14_14006, NM(126), SITE(6878))); })) {
(void)({ const Value t10939 = r4_13999; ({ const Value t10940[] = {made(SHAPE(124), {Value((num(s2_14002) - num(({ const Value t10941[] = {p_14003, q2_14004}; call(G.taper_310, undefined, t10941, uint32_t(2)); })))), Value(1.0), get(A3_14005, NM(126), SITE(6879)), get(B14_14006, NM(126), SITE(6880))})}; invoke(t10939, NM(2), SITE(6881), t10940, uint32_t(1)); }); });
}
if (({ Value t10942 = get(A3_14005, NM(302), SITE(6882)); !equal(t10942, get(B14_14006, NM(302), SITE(6883))); })) {
(void)({ const Value t10943 = r4_13999; ({ const Value t10944[] = {made(SHAPE(124), {add(s2_14002, ({ const Value t10945[] = {p_14003, q2_14004}; call(G.taper_310, undefined, t10945, uint32_t(2)); })), Value((-1.0)), get(B14_14006, NM(302), SITE(6884)), get(A3_14005, NM(302), SITE(6885))})}; invoke(t10943, NM(2), SITE(6886), t10944, uint32_t(1)); }); });
}
return undefined;
}
// wheel 49618
Value f842(Value c2_14313, Value o_14314, Value q2_14315, Value x_14316, Value r4_14317, Value m3_14318, Value w_14319, Value T6_14320, Value metal_14321, Value roll5_14322) { Globals& G = *now_; 
Value al_14323 = get(c2_14313, NM(30), SITE(7195)); double turn8_14324 = ((-num(roll5_14322)) / num(r4_14317)); Value sp_14325 = ({ const Value t11353[] = {Value(1.0), Value(((num(({ const Value t11354 = get(o_14314, NM(412), SITE(7196)); truthy(t11354) ? t11354 : Value(0.0); })) / num(r4_14317)) / 0.75))}; call(G.min_1535, undefined, t11353, uint32_t(2)); });
if (truthy(get(q2_14315, NM(162), SITE(7197)))) {
{
(void)({ const Value t11356 = ({ const Value t11355[] = {TX(652)}; call(T6_14320, undefined, t11355, uint32_t(1)); }); set(c2_14313, NM(289), t11356, SITE(7198)); t11356; });
(void)({ const Value t11358 = ({ const Value t11357[] = {Value(0.035), w_14319}; call(G.max_1536, undefined, t11357, uint32_t(2)); }); set(c2_14313, NM(290), t11358, SITE(7199)); t11358; });
(void)({ const Value t11359 = c2_14313; invoke(t11359, NM(119), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_14313; ({ const Value t11361[] = {x_14316, r4_14317, Value((num(r4_14317) - 0.018)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11360, NM(275), SITE(7201), t11361, uint32_t(5)); }); });
(void)({ const Value t11362 = c2_14313; invoke(t11362, NM(291), SITE(7202), nullptr, uint32_t(0)); });
if ((less(m3_14318, Value(7.0), 1) && less(sp_14325, Value(1.0), 0))) {
{
(void)({ const Value t11363 = metal_14321; set(c2_14313, NM(289), t11363, SITE(7203)); t11363; });
(void)({ const double t11364 = (num(w_14319) * 0.6); set(c2_14313, NM(290), Value(t11364), SITE(7204)); t11364; });
(void)({ const double t11366 = ({ double t11365 = (num(al_14323) * 0.5); (t11365 * (1.0 - num(sp_14325))); }); set(c2_14313, NM(30), Value(t11366), SITE(7205)); t11366; });
(void)({ const Value t11367 = c2_14313; invoke(t11367, NM(119), SITE(7206), nullptr, uint32_t(0)); });
{ double e_14332 = 0.0;
for (; (e_14332 < 9.0); (e_14332 = (e_14332 + 1.0))) {
{
double t_14333 = ((({ double t11369 = e_14332; (t11369 * G.TAU13_1534); }) / 9.0) + turn8_14324);
(void)({ const Value t11370 = c2_14313; ({ const Value t11371[] = {x_14316, r4_14317}; invoke(t11370, NM(326), SITE(7207), t11371, uint32_t(2)); }); });
(void)({ const Value t11372 = c2_14313; ({ const Value t11373[] = {add(x_14316, Value(((num(({ const Value t11374[] = {Value(t_14333)}; call(G.cos_1540, undefined, t11374, uint32_t(1)); })) * num(r4_14317)) * 0.95))), add(r4_14317, Value(((num(({ const Value t11375[] = {Value(t_14333)}; call(G.sin_1539, undefined, t11375, uint32_t(1)); })) * num(r4_14317)) * 0.95)))}; invoke(t11372, NM(276), SITE(7208), t11373, uint32_t(2)); }); });
}
} }
(void)({ const Value t11376 = c2_14313; invoke(t11376, NM(291), SITE(7209), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11377 = al_14323; set(c2_14313, NM(30), t11377, SITE(7210)); t11377; });
return undefined;
}
}
(void)f843(r4_14317, ({ const Value t11378[] = {TX(413)}; call(T6_14320, undefined, t11378, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
if (less(m3_14318, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11380 = (num(r4_14317) * 0.93); f843(Value(t11380), ({ const Value t11379[] = {TX(653)}; call(T6_14320, undefined, t11379, uint32_t(1)); }), c2_14313, x_14316, r4_14317); });
Value deep4_14327 = ({ const Value t11386 = ({ const Value t11384 = ({ const Value t11383 = ({ const Value t11381 = get(q2_14315, NM(795), SITE(7211)); truthy(t11381) ? t11381 : get(q2_14315, NM(798), SITE(7212)); }); truthy(t11383) ? t11383 : Value((less(lengthOf(get(q2_14315, NM(4), SITE(7213)), SITE(7214)), Value(2.0), 1) && !({ Value t11382 = get(o_14314, NM(152), SITE(7215)); isIn(t11382, G.RIDER_1570); }))); }); truthy(t11384) ? t11384 : Value((less(get(q2_14315, NM(227), SITE(7216)), Value(2.9), 1) && less(r4_14317, Value(0.36), 1))); }); truthy(t11386) ? t11386 : Value((less(r4_14317, Value(0.44), 3) && (({ Value t11385 = get(q2_14315, NM(166), SITE(7217)); (num(t11385) - num(get(q2_14315, NM(158), SITE(7218)))); }) > 5.8))); }); Value steel_14328 = ({ const Value t11387 = G.STEEL3_1553; ({ const Value t11388[] = {get(o_14314, NM(152), SITE(7219))}; invoke(t11387, NM(84), SITE(7220), t11388, uint32_t(1)); }); }); Value moto2_14329 = get(q2_14315, NM(294), SITE(7221));
if (truthy(deep4_14327)) {
{
double R6_14334 = (num(r4_14317) * (truthy(get(q2_14315, NM(795), SITE(7222))) ? 0.56 : 0.6));
(void)f843(Value(R6_14334), ({ const Value t11389[] = {(truthy(get(q2_14315, NM(795), SITE(7223))) ? TX(654) : TX(655))}; call(T6_14320, undefined, t11389, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
(void)f843(Value((R6_14334 * 0.8)), ({ const Value t11390[] = {TX(656)}; call(T6_14320, undefined, t11390, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
(void)f843(Value((R6_14334 * 0.52)), ({ const Value t11391[] = {TX(657)}; call(T6_14320, undefined, t11391, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
if (less(sp_14325, Value(1.0), 0)) {
{
(void)({ const double t11392 = (num(al_14323) * (1.0 - num(sp_14325))); set(c2_14313, NM(30), Value(t11392), SITE(7224)); t11392; });
(void)({ const Value t11394 = ({ const Value t11393[] = {TX(395)}; call(T6_14320, undefined, t11393, uint32_t(1)); }); set(c2_14313, NM(27), t11394, SITE(7225)); t11394; });
(void)({ const Value t11395 = c2_14313; invoke(t11395, NM(119), SITE(7226), nullptr, uint32_t(0)); });
{ double e_14335 = 0.0;
for (; (e_14335 < 8.0); (e_14335 = (e_14335 + 1.0))) {
{
double t_14336 = ((({ double t11397 = e_14335; (t11397 * G.TAU13_1534); }) / 8.0) + turn8_14324); Value a2_14337 = add(x_14316, Value(((num(({ const Value t11398[] = {Value(t_14336)}; call(G.cos_1540, undefined, t11398, uint32_t(1)); })) * R6_14334) * 0.4))); Value b_14338 = add(r4_14317, Value(((num(({ const Value t11399[] = {Value(t_14336)}; call(G.sin_1539, undefined, t11399, uint32_t(1)); })) * R6_14334) * 0.4)));
(void)({ const Value t11400 = c2_14313; ({ const Value t11401[] = {add(a2_14337, Value((R6_14334 * 0.07))), b_14338}; invoke(t11400, NM(326), SITE(7227), t11401, uint32_t(2)); }); });
(void)({ const Value t11402 = c2_14313; ({ const Value t11403[] = {a2_14337, b_14338, Value((R6_14334 * 0.07)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11402, NM(275), SITE(7228), t11403, uint32_t(5)); }); });
}
} }
(void)({ const Value t11404 = c2_14313; invoke(t11404, NM(204), SITE(7229), nullptr, uint32_t(0)); });
(void)({ const Value t11405 = al_14323; set(c2_14313, NM(30), t11405, SITE(7230)); t11405; });
}
}
(void)f843(Value((R6_14334 * 0.2)), ({ const Value t11406[] = {TX(658)}; call(T6_14320, undefined, t11406, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
}
} else {
if (truthy(steel_14328)) {
{
double R6_14339 = (num(r4_14317) * 0.64);
(void)f843(Value(R6_14339), ({ const Value t11407[] = {TX(659)}; call(T6_14320, undefined, t11407, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
(void)f843(Value((R6_14339 * 0.86)), ({ const Value t11408[] = {TX(660)}; call(T6_14320, undefined, t11408, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
if (less(sp_14325, Value(1.0), 0)) {
{
(void)({ const double t11409 = (num(al_14323) * (1.0 - num(sp_14325))); set(c2_14313, NM(30), Value(t11409), SITE(7231)); t11409; });
(void)({ const Value t11411 = ({ const Value t11410[] = {TX(395)}; call(T6_14320, undefined, t11410, uint32_t(1)); }); set(c2_14313, NM(27), t11411, SITE(7232)); t11411; });
(void)({ const Value t11412 = c2_14313; invoke(t11412, NM(119), SITE(7233), nullptr, uint32_t(0)); });
{ double e_14340 = 0.0;
for (; (e_14340 < 10.0); (e_14340 = (e_14340 + 1.0))) {
{
double t_14341 = ((({ double t11414 = e_14340; (t11414 * G.TAU13_1534); }) / 10.0) + turn8_14324); Value a2_14342 = add(x_14316, Value(((num(({ const Value t11415[] = {Value(t_14341)}; call(G.cos_1540, undefined, t11415, uint32_t(1)); })) * R6_14339) * 0.68))); Value b_14343 = add(r4_14317, Value(((num(({ const Value t11416[] = {Value(t_14341)}; call(G.sin_1539, undefined, t11416, uint32_t(1)); })) * R6_14339) * 0.68)));
(void)({ const Value t11417 = c2_14313; ({ const Value t11418[] = {add(a2_14342, Value((R6_14339 * 0.1))), b_14343}; invoke(t11417, NM(326), SITE(7234), t11418, uint32_t(2)); }); });
(void)({ const Value t11419 = c2_14313; ({ const Value t11420[] = {a2_14342, b_14343, Value((R6_14339 * 0.1)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11419, NM(275), SITE(7235), t11420, uint32_t(5)); }); });
}
} }
(void)({ const Value t11421 = c2_14313; invoke(t11421, NM(204), SITE(7236), nullptr, uint32_t(0)); });
(void)({ const Value t11422 = al_14323; set(c2_14313, NM(30), t11422, SITE(7237)); t11422; });
}
}
(void)f843(Value((R6_14339 * 0.36)), ({ const Value t11423[] = {TX(661)}; call(T6_14320, undefined, t11423, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
}
} else {
{
double R6_14344 = (num(r4_14317) * (truthy(moto2_14329) ? 0.7 : 0.68)); double n3_14345 = (truthy(moto2_14329) ? 6.0 : (less(({ const Value t11424[] = {Value(double(i32(num(get(o_14314, NM(80), SITE(7238)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11424, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f843(Value(R6_14344), ({ const Value t11425[] = {TX(662)}; call(T6_14320, undefined, t11425, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
if (less(sp_14325, Value(0.0), 1)) {
{
(void)({ const double t11426 = (num(al_14323) * num(sp_14325)); set(c2_14313, NM(30), Value(t11426), SITE(7239)); t11426; });
(void)f843(Value(R6_14344), ({ const Value t11427[] = {TX(663)}; call(T6_14320, undefined, t11427, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
}
}
(void)({ const double t11428 = (num(al_14323) * (1.0 - num(sp_14325))); set(c2_14313, NM(30), Value(t11428), SITE(7240)); t11428; });
(void)({ const Value t11430 = ({ const Value t11429[] = {TX(664)}; call(T6_14320, undefined, t11429, uint32_t(1)); }); set(c2_14313, NM(289), t11430, SITE(7241)); t11430; });
(void)({ const double t11431 = (R6_14344 * ((n3_14345 > 6.0) ? 0.13 : 0.24)); set(c2_14313, NM(290), Value(t11431), SITE(7242)); t11431; });
(void)({ const Value t11432 = c2_14313; invoke(t11432, NM(119), SITE(7243), nullptr, uint32_t(0)); });
if (less(sp_14325, Value(1.0), 0)) {
{ double e_14346 = 0.0;
for (; (e_14346 < n3_14345); (e_14346 = (e_14346 + 1.0))) {
{
double t_14347 = ((({ double t11434 = e_14346; (t11434 * G.TAU13_1534); }) / n3_14345) + turn8_14324);
(void)({ const Value t11435 = c2_14313; ({ const Value t11436[] = {add(x_14316, Value(((num(({ const Value t11437[] = {Value(t_14347)}; call(G.cos_1540, undefined, t11437, uint32_t(1)); })) * R6_14344) * 0.15))), add(r4_14317, Value(((num(({ const Value t11438[] = {Value(t_14347)}; call(G.sin_1539, undefined, t11438, uint32_t(1)); })) * R6_14344) * 0.15)))}; invoke(t11435, NM(326), SITE(7244), t11436, uint32_t(2)); }); });
(void)({ const Value t11439 = c2_14313; ({ const Value t11440[] = {add(x_14316, Value(((num(({ const Value t11441[] = {Value(t_14347)}; call(G.cos_1540, undefined, t11441, uint32_t(1)); })) * R6_14344) * 0.92))), add(r4_14317, Value(((num(({ const Value t11442[] = {Value(t_14347)}; call(G.sin_1539, undefined, t11442, uint32_t(1)); })) * R6_14344) * 0.92)))}; invoke(t11439, NM(276), SITE(7245), t11440, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11443 = c2_14313; invoke(t11443, NM(291), SITE(7246), nullptr, uint32_t(0)); });
(void)({ const Value t11444 = al_14323; set(c2_14313, NM(30), t11444, SITE(7247)); t11444; });
(void)({ const double t11445 = (R6_14344 * 0.11); set(c2_14313, NM(290), Value(t11445), SITE(7248)); t11445; });
(void)({ const Value t11446 = c2_14313; invoke(t11446, NM(119), SITE(7249), nullptr, uint32_t(0)); });
(void)({ const Value t11447 = c2_14313; ({ const Value t11448[] = {x_14316, r4_14317, Value((R6_14344 * 0.95)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11447, NM(275), SITE(7250), t11448, uint32_t(5)); }); });
(void)({ const Value t11449 = c2_14313; invoke(t11449, NM(291), SITE(7251), nullptr, uint32_t(0)); });
(void)f843(Value((R6_14344 * 0.2)), ({ const Value t11450[] = {TX(665)}; call(T6_14320, undefined, t11450, uint32_t(1)); }), c2_14313, x_14316, r4_14317);
}
}
}
return undefined;
}
// glasses 49711
Value f844(Value c2_14348, Value q2_14349, Value T6_14350, Value o_14351) { Globals& G = *now_; 
if (!truthy(({ const Value t11456[] = {q2_14349}; call(G.glazed_1554, undefined, t11456, uint32_t(1)); }))) {
return undefined;
}
const Value t11458 = listOf(({ const Value t11457 = get(q2_14349, NM(133), SITE(7256)); truthy(t11457) ? t11457 : listed({Value(0.0), Value(0.0)}); })); Value x_14352 = element(t11458, 0.0); Value y_14353 = element(t11458, 1.0); const Value t11460 = listOf(({ const Value t11459 = get(q2_14349, NM(394), SITE(7257)); truthy(t11459) ? t11459 : listed({Value(0.0), Value(0.0)}); })); Value a2_14354 = element(t11460, 0.0); Value b_14355 = element(t11460, 1.0); bool old3_14356 = less(get(q2_14349, NM(227), SITE(7258)), Value(2.2), 1); Value e_14357 = ({ const Value t11461[] = {Value(0.3), Value(((num(get(q2_14349, NM(166), SITE(7259))) - num(x_14352)) + 0.01))}; call(G.min_1535, undefined, t11461, uint32_t(2)); });
(void)({ const Value t11462 = c2_14348; invoke(t11462, NM(35), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11463 = c2_14348; ({ const Value t11464[] = {get(q2_14349, NM(129), SITE(7261))}; invoke(t11463, NM(121), SITE(7262), t11464, uint32_t(1)); }); });
if (truthy(get(q2_14349, NM(133), SITE(7263)))) {
{
(void)({ const Value t11466 = ({ const Value t11465[] = {TX(666)}; call(T6_14350, undefined, t11465, uint32_t(1)); }); set(c2_14348, NM(27), t11466, SITE(7264)); t11466; });
(void)({ const Value t11467 = c2_14348; invoke(t11467, NM(119), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11468 = c2_14348; ({ const Value t11469[] = {add(x_14352, e_14357), add(y_14353, Value(0.1))}; invoke(t11468, NM(326), SITE(7266), t11469, uint32_t(2)); }); });
(void)({ const Value t11470 = c2_14348; ({ const Value t11471[] = {Value((num(x_14352) - (old3_14356 ? 0.1 : 0.27))), add(y_14353, Value(0.085))}; invoke(t11470, NM(276), SITE(7267), t11471, uint32_t(2)); }); });
(void)({ const Value t11472 = c2_14348; ({ const Value t11473[] = {Value((num(x_14352) - (old3_14356 ? 0.1 : 0.16))), Value((num(y_14353) - 0.09))}; invoke(t11472, NM(276), SITE(7268), t11473, uint32_t(2)); }); });
(void)({ const Value t11474 = c2_14348; ({ const Value t11475[] = {add(x_14352, e_14357), Value((num(y_14353) - 0.1))}; invoke(t11474, NM(276), SITE(7269), t11475, uint32_t(2)); }); });
(void)({ const Value t11476 = c2_14348; invoke(t11476, NM(204), SITE(7270), nullptr, uint32_t(0)); });
(void)({ const Value t11478 = (truthy(get(o_14351, NM(563), SITE(7271))) ? TX(667) : ({ const Value t11477[] = {TX(668)}; call(T6_14350, undefined, t11477, uint32_t(1)); })); set(c2_14348, NM(27), t11478, SITE(7272)); t11478; });
(void)({ const Value t11479 = c2_14348; invoke(t11479, NM(119), SITE(7273), nullptr, uint32_t(0)); });
(void)({ const Value t11480 = c2_14348; ({ const Value t11481[] = {add(x_14352, e_14357), add(y_14353, Value(0.075))}; invoke(t11480, NM(326), SITE(7274), t11481, uint32_t(2)); }); });
(void)({ const Value t11482 = c2_14348; ({ const Value t11483[] = {Value((num(x_14352) - (old3_14356 ? 0.07 : 0.2))), add(y_14353, Value(0.06))}; invoke(t11482, NM(276), SITE(7275), t11483, uint32_t(2)); }); });
(void)({ const Value t11484 = c2_14348; ({ const Value t11485[] = {Value((num(x_14352) - (old3_14356 ? 0.07 : 0.13))), Value((num(y_14353) - 0.062))}; invoke(t11484, NM(276), SITE(7276), t11485, uint32_t(2)); }); });
(void)({ const Value t11486 = c2_14348; ({ const Value t11487[] = {add(x_14352, e_14357), Value((num(y_14353) - 0.075))}; invoke(t11486, NM(276), SITE(7277), t11487, uint32_t(2)); }); });
(void)({ const Value t11488 = c2_14348; invoke(t11488, NM(204), SITE(7278), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14349, NM(394), SITE(7279)))) {
{
(void)({ const Value t11490 = ({ const Value t11489[] = {(truthy(get(o_14351, NM(392), SITE(7280))) ? TX(669) : TX(670))}; call(T6_14350, undefined, t11489, uint32_t(1)); }); set(c2_14348, NM(27), t11490, SITE(7281)); t11490; });
(void)({ const Value t11491 = c2_14348; ({ const Value t11492[] = {Value((num(a2_14354) - 0.1)), Value((num(b_14355) - 0.14)), Value((0.1 + (old3_14356 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11491, NM(46), SITE(7282), t11492, uint32_t(4)); }); });
(void)({ const Value t11494 = ({ const Value t11493[] = {TX(671)}; call(T6_14350, undefined, t11493, uint32_t(1)); }); set(c2_14348, NM(27), t11494, SITE(7283)); t11494; });
(void)({ const Value t11495 = c2_14348; ({ const Value t11496[] = {Value((num(a2_14354) - 0.1)), add(b_14355, Value(0.06)), Value((0.1 + (old3_14356 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11495, NM(46), SITE(7284), t11496, uint32_t(4)); }); });
}
}
(void)({ const Value t11497 = c2_14348; invoke(t11497, NM(40), SITE(7285), nullptr, uint32_t(0)); });
return undefined;
}
// sketch 55510
Value f902(Value c2_14839, Value name_14840, Value x_14841, Value y_14842, Value m3_14843, Value o_14844) { Globals& G = *now_; if (missing(o_14844)) o_14844 = Value(object()); 
Value q2_14845 = element(G.LIFE_1771, name_14840);
if (!truthy(q2_14845)) {
return undefined;
}
(void)({ const Value t12636 = c2_14839; invoke(t12636, NM(35), SITE(8208), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_14844, NM(375), SITE(8209)), null)) {
(void)({ const Value t12637 = c2_14839; const Value t12639 = get(t12637, NM(30), SITE(8210)); const double t12640 = (num(t12639) * num(get(o_14844, NM(375), SITE(8211)))); set(t12637, NM(30), Value(t12640), SITE(8212)); t12640; });
}
(void)({ const Value t12641 = c2_14839; ({ const Value t12642[] = {x_14841, y_14842}; invoke(t12641, NM(187), SITE(8213), t12642, uint32_t(2)); }); });
if (truthy(get(o_14844, NM(380), SITE(8214)))) {
(void)({ const Value t12643 = c2_14839; ({ const Value t12644[] = {Value((-num(get(o_14844, NM(380), SITE(8215)))))}; invoke(t12643, NM(279), SITE(8216), t12644, uint32_t(1)); }); });
}
(void)({ const Value t12645 = c2_14839; ({ const Value t12646[] = {Value((num(({ const Value t12647 = get(o_14844, NM(370), SITE(8217)); truthy(t12647) ? t12647 : Value(1.0); })) * num(m3_14843))), Value((-num(m3_14843)))}; invoke(t12645, NM(188), SITE(8218), t12646, uint32_t(2)); }); });
(void)({ const Value t12648 = TX(225); set(c2_14839, NM(303), t12648, SITE(8219)); t12648; });
(void)({ const Value t12649 = get(o_14844, NM(49), SITE(8220)); set(c2_14839, NM(289), t12649, SITE(8221)); t12649; });
(void)({ const Value t12650 = get(o_14844, NM(204), SITE(8222)); set(c2_14839, NM(27), t12650, SITE(8223)); t12650; });
double w_14846 = (num(({ const Value t12651 = get(o_14844, NM(4), SITE(8224)); truthy(t12651) ? t12651 : Value(1.1); })) / num(m3_14843));
(void)({ const double t12652 = w_14846; set(c2_14839, NM(290), Value(t12652), SITE(8225)); t12652; });
if (truthy(get(q2_14845, NM(129), SITE(8226)))) {
{
(void)({ const Value t12653 = c2_14839; ({ const Value t12654[] = {get(q2_14845, NM(129), SITE(8227))}; invoke(t12653, NM(204), SITE(8228), t12654, uint32_t(1)); }); });
(void)({ const Value t12655 = c2_14839; ({ const Value t12656[] = {get(q2_14845, NM(129), SITE(8229))}; invoke(t12655, NM(291), SITE(8230), t12656, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14845, NM(117), SITE(8231)))) {
{
(void)({ const Value t12657 = c2_14839; const Value t12659 = get(t12657, NM(30), SITE(8232)); const double t12660 = (num(t12659) * 0.85); set(t12657, NM(30), Value(t12660), SITE(8233)); t12660; });
(void)({ const double t12661 = (w_14846 * 0.75); set(c2_14839, NM(290), Value(t12661), SITE(8234)); t12661; });
(void)({ const Value t12662 = c2_14839; ({ const Value t12663[] = {get(q2_14845, NM(117), SITE(8235))}; invoke(t12662, NM(291), SITE(8236), t12663, uint32_t(1)); }); });
}
}
(void)({ const Value t12664 = c2_14839; invoke(t12664, NM(40), SITE(8237), nullptr, uint32_t(0)); });
return undefined;
}
Value w902(const Call& c) { (void)c;  return Value(f902(c[0], c[1], c[2], c[3], c[4], c[5])); }
// pad 57607
Value w1042(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
(void)({ double t14219 = (num(x_15338) - 0.02); double t14220 = (num(y_15339) - 0.06); f963(Value(t14219), Value(t14220), 0.24, 0.17, ({ const Value t14218[] = {TX(877)}; call(tint4_15330, undefined, t14218, uint32_t(1)); }), undefined, area6_15333); });
(void)({ double t14222 = (num(y_15339) - 0.04); f963(x_15338, Value(t14222), 0.2, 0.13, ({ const Value t14221[] = {TX(878)}; call(tint4_15330, undefined, t14221, uint32_t(1)); }), Value(false), area6_15333); });
return undefined;
}
// gravel 61094
Value f1160(Value K2_16383, Value i_16384, Value XS_16385) { Globals& G = *now_; 
const Value t17966 = K2_16383; needObject(t17966); Value c2_16386 = get(t17966, NM(186), SITE(11379)); Value world_16387 = get(t17966, NM(500), SITE(11380)); Value css12_16388 = get(t17966, NM(555), SITE(11381)); Value mixc18_16389 = get(t17966, NM(556), SITE(11382)); Value L5_16390 = get(t17966, NM(207), SITE(11383)); Value PX_16391 = get(t17966, NM(592), SITE(11384)); Value PY_16392 = get(t17966, NM(593), SITE(11385)); Value g_16393 = ({ const Value t17970 = ({ Value t17968; t17968 = ({ const Value t17969 = get(get(world_16387, NM(104), SITE(11386)), NM(779), SITE(11387)); if (t17969.none()) goto L17967; get(t17969, NM(731), SITE(11388)); }); L17967: t17968; }); truthy(t17970) ? t17970 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_16394 = ({ const Value t17971[] = {({ const Value t17972 = L5_16390; ({ const Value t17973[] = {g_16393}; invoke(t17972, NM(193), SITE(11389), t17973, uint32_t(1)); }); }), get(L5_16390, NM(104), SITE(11390)), Value(0.35)}; call(mixc18_16389, undefined, t17971, uint32_t(3)); });
for (Walk t17974(listed({Value((-1.0)), Value(1.0)})); t17974.next();) { Value side8_16395 = t17974.now();
{
Value l_16396 = ({ const Value t17975 = XS_16385; ({ const Value t17976[] = {Value(function(w1161, "", 1, {i_16384, side8_16395}, 2))}; invoke(t17975, NM(70), SITE(11391), t17976, uint32_t(1)); }); });
if (less(lengthOf(l_16396, SITE(11392)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t17977 = c2_16386; invoke(t17977, NM(119), SITE(11393), nullptr, uint32_t(0)); });
for (Walk t17978(l_16396); t17978.next();) { Value X_16398 = t17978.now();
(void)({ const Value t17979 = c2_16386; ({ const Value t17980[] = {({ const Value t17981[] = {X_16398, add(({ const Value t17982[] = {Value((num(X_16398) - num(get(i_16384, NM(103), SITE(11394)))))}; call(G.tarmac_2010, undefined, t17982, uint32_t(1)); }), Value(0.4))}; call(PX_16391, undefined, t17981, uint32_t(2)); }), ({ const Value t17983[] = {({ const Value t17984 = world_16387; ({ const Value t17985[] = {X_16398}; invoke(t17984, NM(42), SITE(11395), t17985, uint32_t(1)); }); }), add(({ const Value t17986[] = {Value((num(X_16398) - num(get(i_16384, NM(103), SITE(11396)))))}; call(G.tarmac_2010, undefined, t17986, uint32_t(1)); }), Value(0.4))}; call(PY_16392, undefined, t17983, uint32_t(2)); })}; invoke(t17979, NM(276), SITE(11397), t17980, uint32_t(2)); }); });
}
for (Walk t17987(({ const Value t17988 = l_16396; invoke(t17988, NM(59), SITE(11398), nullptr, uint32_t(0)); })); t17987.next();) { Value X_16399 = t17987.now();
(void)({ const Value t17989 = c2_16386; ({ const Value t17990[] = {({ const Value t17991[] = {X_16399, ({ const Value t17992[] = {Value((num(X_16399) - num(get(i_16384, NM(103), SITE(11399)))))}; call(G.verge_2011, undefined, t17992, uint32_t(1)); })}; call(PX_16391, undefined, t17991, uint32_t(2)); }), ({ const Value t17993[] = {({ const Value t17994 = world_16387; ({ const Value t17995[] = {X_16399}; invoke(t17994, NM(42), SITE(11400), t17995, uint32_t(1)); }); }), ({ const Value t17996[] = {Value((num(X_16399) - num(get(i_16384, NM(103), SITE(11401)))))}; call(G.verge_2011, undefined, t17996, uint32_t(1)); })}; call(PY_16392, undefined, t17993, uint32_t(2)); })}; invoke(t17989, NM(276), SITE(11402), t17990, uint32_t(2)); }); });
}
(void)({ const Value t17997 = c2_16386; invoke(t17997, NM(277), SITE(11403), nullptr, uint32_t(0)); });
(void)({ const Value t18002 = ({ const Value t17998[] = {(less(get(K2_16383, NM(613), SITE(11406)), Value(0.3), 1) ? ({ const Value t17999[] = {q2_16394, ({ const Value t18000 = L5_16390; ({ const Value t18001[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t18000, NM(193), SITE(11404), t18001, uint32_t(1)); }); }), Value((0.8 * num(get(K2_16383, NM(613), SITE(11405)))))}; call(mixc18_16389, undefined, t17999, uint32_t(3)); }) : q2_16394)}; call(css12_16388, undefined, t17998, uint32_t(1)); }); set(c2_16386, NM(27), t18002, SITE(11407)); t18002; });
(void)({ const Value t18003[] = {Value(function(w1162, "", 0, {c2_16386}, 2))}; call(G.plain2_1087, undefined, t18003, uint32_t(1)); });
}
}
return undefined;
}
// X 62518
Value w1236(const Call& c) { (void)c;   const Value PX_16878 = c.fn->held_()[0]; const Value i_16871 = c.fn->held_()[1]; const Value z_16885 = c.fn->held_()[2];  Value x_16887 = c[0]; 
return ({ const Value t19134[] = {add(get(i_16871, NM(103), SITE(12144)), x_16887), z_16885}; call(PX_16878, undefined, t19134, uint32_t(2)); });
}
// function 63267
Value w1271(const Call& c) { (void)c;   const Value c2_17044 = c.fn->held_()[0];   
return ({ const Value t19615 = c2_17044; invoke(t19615, NM(204), SITE(12492), nullptr, uint32_t(0)); });
}
// function 63336
Value w1285(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17110 = c.fn->held_()[0]; const Value P15_17111 = c.fn->held_()[1]; const Value warm16_17116 = c.fn->held_()[2]; const Value i_17099 = c.fn->held_()[3];  Value K3_17138 = c[0]; Value B14_17139 = c[1]; 
return ({ const Value t19701 = ({ const Value t19700 = get(look7_17110, NM(713), SITE(12549)); truthy(t19700) ? t19700 : G.house_7481; }); ({ const Value t19702[] = {K3_17138, B14_17139, look7_17110, P15_17111, warm16_17116, i_17099, G.WC_2107}; call(t19701, undefined, t19702, uint32_t(7)); }); });
}
// function 64221
static Sleeper g1399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17488 = c[0]; 
Value a2_17489 = ({ const Value t21213 = S44_17488; ({ const Value t21214[] = {({ Obj* t21215 = object(12); copyInto(t21215, ({ const Value t21216 = S44_17488; ({ const Value t21217[] = {TX(1119)}; invoke(t21216, NM(425), SITE(13405), t21217, uint32_t(1)); }); })); t21215->put(NM(460), TX(1447)); t21215->put(NM(258), TX(1447)); t21215->put(NM(138), TX(778)); t21215->put(NM(884), TX(1447)); t21215->put(NM(286), Value(1.0)); t21215->put(NM(283), TX(939)); t21215->put(NM(297), Value(0.0)); t21215->put(NM(900), Value(0.0)); t21215->put(NM(506), Value(0.0)); t21215->put(NM(466), Value(0.0)); t21215->put(NM(462), Value(0.0)); Value{t21215}; }), TX(78)}; invoke(t21213, NM(1129), SITE(13406), t21214, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21218 = a2_17489; ({ const Value t21219[] = {get(S44_17488, NM(7), SITE(13407)), get(S44_17488, NM(493), SITE(13408))}; invoke(t21218, NM(1127), SITE(13409), t21219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21220 = a2_17489; ({ const Value t21221[] = {TX(1429), Value(4.0)}; invoke(t21220, NM(1131), SITE(13410), t21221, uint32_t(2)); }); })});
(void)({ const Value t21222 = S44_17488; ({ const Value t21223[] = {TX(1185), Value((-14.0)), a2_17489}; invoke(t21222, NM(1113), SITE(13411), t21223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21224 = a2_17489; ({ const Value t21225[] = {TX(925), Value(1.6)}; invoke(t21224, NM(1131), SITE(13412), t21225, uint32_t(2)); }); })});
Value l_17490 = ({ const Value t21226[] = {S44_17488, listed({TX(1342), TX(1118), TX(1165)}), Value(2.0), TX(9)}; call(G.group2_2133, undefined, t21226, uint32_t(4)); });
(void)(co_await Each{({ const Value t21227 = S44_17488; ({ Arr* t21228 = array(1); spread(t21228, ({ const Value t21229 = l_17490; ({ const Value t21230[] = {Value(function(w1400, "", 2, {S44_17488}, 2))}; invoke(t21229, NM(16), SITE(13413), t21230, uint32_t(1)); }); })); const Value t21228r = invoke(t21227, NM(292), SITE(13414), t21228->a, uint32_t(t21228->n)); keep(t21228); t21228r; }); })});
(void)({ const Value t21231 = l_17490; ({ const Value t21232[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t21231, NM(21), SITE(13415), t21232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21233 = S44_17488; ({ Arr* t21234 = array(2); t21234->push(({ const Value t21235 = a2_17489; ({ const Value t21236[] = {TX(1184), Value(7.0), made(SHAPE(181), {TX(1448)})}; invoke(t21235, NM(1131), SITE(13416), t21236, uint32_t(3)); }); })); spread(t21234, ({ const Value t21237 = l_17490; ({ const Value t21238[] = {Value(function(w1402, "", 1, {S44_17488}, 2))}; invoke(t21237, NM(16), SITE(13417), t21238, uint32_t(1)); }); })); const Value t21234r = invoke(t21233, NM(292), SITE(13418), t21234->a, uint32_t(t21234->n)); keep(t21234); t21234r; }); })});
(void)({ const Value t21239 = S44_17488; ({ const Value t21240[] = {TX(1236), Value((-14.0)), element(l_17490, 0.0)}; invoke(t21239, NM(1113), SITE(13419), t21240, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21241 = a2_17489; ({ const Value t21242[] = {TX(1364), Value(2.0)}; invoke(t21241, NM(1131), SITE(13420), t21242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21243 = S44_17488; ({ Arr* t21244 = array(2); t21244->push(({ const Value t21245 = a2_17489; ({ const Value t21246[] = {Value((-1.0))}; invoke(t21245, NM(143), SITE(13421), t21246, uint32_t(1)); }); })); spread(t21244, ({ const Value t21247 = l_17490; ({ const Value t21248[] = {Value(function(w1403, "", 1, {}, 2))}; invoke(t21247, NM(16), SITE(13422), t21248, uint32_t(1)); }); })); const Value t21244r = invoke(t21243, NM(292), SITE(13423), t21244->a, uint32_t(t21244->n)); keep(t21244); t21244r; }); })});
co_return undefined;
}
Value w1399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64263
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17500 = c[0]; 
Value s2_17501 = ({ const Value t21316 = S44_17500; ({ const Value t21317[] = {Value((-1.0)), Value(1.0)}; invoke(t21316, NM(1128), SITE(13471), t21317, uint32_t(2)); }); }); Value g_17502 = ({ const Value t21318 = S44_17500; ({ const Value t21319[] = {TX(1450), null, made(SHAPE(289), {(less(s2_17501, Value(0.0), 1) ? Value((num(element(get(S44_17500, NM(603), SITE(13472)), 0.0)) - 3.0)) : add(element(get(S44_17500, NM(603), SITE(13473)), 1.0), Value(3.0))), get(S44_17500, NM(493), SITE(13474)), ({ const Value t21320 = S44_17500; ({ const Value t21321[] = {Value(0.8), Value(1.1)}; invoke(t21320, NM(126), SITE(13475), t21321, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21318, NM(1130), SITE(13476), t21319, uint32_t(3)); }); });
(void)({ const Value t21322 = s2_17501; set(g_17502, NM(370), t21322, SITE(13477)); t21322; });
(void)(co_await Each{({ const Value t21323 = g_17502; ({ const Value t21324[] = {Value(({ Value t21325 = get(S44_17500, NM(7), SITE(13478)); (num(t21325) - (num(s2_17501) * 0.8)); })), get(S44_17500, NM(493), SITE(13479)), made(SHAPE(270), {Value(0.45)})}; invoke(t21323, NM(1127), SITE(13480), t21324, uint32_t(3)); }); })});
Value a2_17503 = ({ const Value t21326 = S44_17500; ({ const Value t21327[] = {TX(1131), (less(s2_17501, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21326, NM(1129), SITE(13481), t21327, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21328 = a2_17503; ({ const Value t21329[] = {({ Value t21330 = get(S44_17500, NM(7), SITE(13482)); add(t21330, Value((num(s2_17501) * 3.4))); }), get(S44_17500, NM(493), SITE(13483))}; invoke(t21328, NM(1127), SITE(13484), t21329, uint32_t(2)); }); })});
(void)({ const Value t21331 = S44_17500; ({ const Value t21332[] = {TX(1440), Value((-12.0)), a2_17503}; invoke(t21331, NM(1113), SITE(13485), t21332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21333 = a2_17503; ({ const Value t21334[] = {TX(1382), Value(1.6), made(SHAPE(272), {Value((-num(s2_17501)))})}; invoke(t21333, NM(1131), SITE(13486), t21334, uint32_t(3)); }); })});
(void)({ const double t21335 = (-num(s2_17501)); set(a2_17503, NM(370), Value(t21335), SITE(13487)); t21335; });
(void)(co_await Each{({ const Value t21336 = a2_17503; ({ const Value t21337[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t21336, NM(1131), SITE(13488), t21337, uint32_t(3)); }); })});
if (truthy(({ const Value t21338 = S44_17500; ({ const Value t21339[] = {Value(0.5)}; invoke(t21338, NM(124), SITE(13489), t21339, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21340 = g_17502; ({ const Value t21341[] = {({ Value t21342 = get(g_17502, NM(7), SITE(13490)); add(t21342, Value((num(s2_17501) * 0.9))); }), get(S44_17500, NM(493), SITE(13491)), made(SHAPE(270), {Value(2.4)})}; invoke(t21340, NM(1127), SITE(13492), t21341, uint32_t(3)); }); })});
(void)({ const Value t21343 = S44_17500; ({ const Value t21344[] = {TX(1450), Value((-10.0)), g_17502}; invoke(t21343, NM(1113), SITE(13493), t21344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21345 = a2_17503; ({ const Value t21346[] = {s2_17501, made(SHAPE(281), {Value(true)})}; invoke(t21345, NM(143), SITE(13494), t21346, uint32_t(2)); }); })});
}
} else {
{
Value b_17504 = ({ const Value t21347 = S44_17500; ({ const Value t21348[] = {({ Obj* t21349 = object(3); copyInto(t21349, ({ const Value t21350 = S44_17500; ({ const Value t21351[] = {TX(1363)}; invoke(t21350, NM(425), SITE(13495), t21351, uint32_t(1)); }); })); t21349->put(NM(297), Value(2.0)); t21349->put(NM(469), TX(1380)); Value{t21349}; }), (less(s2_17501, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21347, NM(1129), SITE(13496), t21348, uint32_t(2)); }); });
(void)({ const Value t21352 = TX(1077); set(b_17504, NM(84), t21352, SITE(13497)); t21352; });
(void)(co_await Each{({ const Value t21353 = b_17504; ({ const Value t21354[] = {({ Value t21355 = get(g_17502, NM(7), SITE(13498)); add(t21355, Value((num(s2_17501) * 1.9))); }), get(S44_17500, NM(493), SITE(13499))}; invoke(t21353, NM(1127), SITE(13500), t21354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21356 = b_17504; ({ const Value t21357[] = {TX(617), Value(5.0), made(SHAPE(272), {Value((-num(s2_17501)))})}; invoke(t21356, NM(1131), SITE(13501), t21357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21358 = a2_17503; ({ const Value t21359[] = {TX(1261), Value(1.5)}; invoke(t21358, NM(1131), SITE(13502), t21359, uint32_t(2)); }); })});
(void)({ const Value t21360 = S44_17500; ({ const Value t21361[] = {({ const Value t21362 = a2_17503; ({ const Value t21363[] = {s2_17501}; invoke(t21362, NM(143), SITE(13503), t21363, uint32_t(1)); }); })}; invoke(t21360, NM(453), SITE(13504), t21361, uint32_t(1)); }); });
(void)({ const Value t21364 = S44_17500; ({ const Value t21365[] = {({ const Value t21366 = b_17504; ({ const Value t21367[] = {s2_17501}; invoke(t21366, NM(143), SITE(13505), t21367, uint32_t(1)); }); })}; invoke(t21364, NM(453), SITE(13506), t21365, uint32_t(1)); }); });
}
}
(void)({ const double t21368 = (-num(s2_17501)); set(g_17502, NM(370), Value(t21368), SITE(13507)); t21368; });
(void)(co_await Each{({ const Value t21369 = g_17502; ({ const Value t21370[] = {(less(s2_17501, Value(0.0), 1) ? Value((num(element(get(S44_17500, NM(603), SITE(13508)), 0.0)) - 3.0)) : add(element(get(S44_17500, NM(603), SITE(13509)), 1.0), Value(3.0))), get(S44_17500, NM(493), SITE(13510)), made(SHAPE(270), {Value(0.6)})}; invoke(t21369, NM(1127), SITE(13511), t21370, uint32_t(3)); }); })});
(void)({ const bool t21371 = true; set(g_17502, NM(1135), Value(t21371), SITE(13512)); t21371; });
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 64366
Value f1417(Value S44_17523) { 
return ({ const Value t21514 = S44_17523; ({ const Value t21515[] = {listed({TX(1320)}), listed({TX(1463), TX(1074)}), listed({TX(1464)}), listed({TX(1465)}), listed({TX(1320), TX(1466)})}; invoke(t21514, NM(1128), SITE(13621), t21515, uint32_t(5)); }); });
}
// function 64745
static Sleeper g1485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17666 = c[0]; 
Value l_17667 = ({ const Value t22314[] = {S44_17666, Value(function(w1486, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2133, undefined, t22314, uint32_t(3)); });
(void)({ const Value t22315 = l_17667; ({ const Value t22316[] = {Value(function(w1487, "", 1, {}, 2))}; invoke(t22315, NM(21), SITE(14202), t22316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22317 = S44_17666; ({ Arr* t22318 = array(1); spread(t22318, ({ const Value t22319 = l_17667; ({ const Value t22320[] = {Value(function(w1488, "", 2, {S44_17666}, 2))}; invoke(t22319, NM(16), SITE(14203), t22320, uint32_t(1)); }); })); const Value t22318r = invoke(t22317, NM(292), SITE(14204), t22318->a, uint32_t(t22318->n)); keep(t22318); t22318r; }); })});
(void)(co_await Each{({ const Value t22321 = S44_17666; ({ const Value t22322[] = {({ const Value t22323 = element(l_17667, 0.0); ({ const Value t22324[] = {TX(1414), Value(5.0), made(SHAPE(181), {TX(1414)})}; invoke(t22323, NM(1131), SITE(14205), t22324, uint32_t(3)); }); }), ({ const Value t22325 = element(l_17667, 1.0); ({ const Value t22326[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t22325, NM(1131), SITE(14206), t22326, uint32_t(3)); }); }), ({ const Value t22327 = element(l_17667, 2.0); ({ const Value t22328[] = {TX(1242), Value(5.0), made(SHAPE(181), {TX(88)})}; invoke(t22327, NM(1131), SITE(14207), t22328, uint32_t(3)); }); })}; invoke(t22321, NM(292), SITE(14208), t22322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22329 = element(l_17667, 0.0); ({ const Value t22330[] = {TX(925), Value(2.0)}; invoke(t22329, NM(1131), SITE(14209), t22330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22331 = S44_17666; ({ const Value t22332[] = {({ const Value t22333 = element(l_17667, 0.0); ({ const Value t22334[] = {TX(925), Value(3.0)}; invoke(t22333, NM(1131), SITE(14210), t22334, uint32_t(2)); }); }), ({ const Value t22335 = element(l_17667, 1.0); ({ const Value t22336[] = {TX(1071), Value(3.0), made(SHAPE(298), {TX(1075), get(element(l_17667, 0.0), NM(370), SITE(14211))})}; invoke(t22335, NM(1131), SITE(14212), t22336, uint32_t(3)); }); }), ({ const Value t22337 = element(l_17667, 2.0); ({ const Value t22338[] = {TX(1237), Value(3.0)}; invoke(t22337, NM(1131), SITE(14213), t22338, uint32_t(2)); }); })}; invoke(t22331, NM(292), SITE(14214), t22332, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22339 = S44_17666; ({ Arr* t22340 = array(1); spread(t22340, ({ const Value t22341 = l_17667; ({ const Value t22342[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t22341, NM(16), SITE(14215), t22342, uint32_t(1)); }); })); const Value t22340r = invoke(t22339, NM(292), SITE(14216), t22340->a, uint32_t(t22340->n)); keep(t22340); t22340r; }); })});
(void)(co_await Each{({ const Value t22343 = S44_17666; ({ Arr* t22344 = array(1); spread(t22344, ({ const Value t22345 = l_17667; ({ const Value t22346[] = {Value(function(w1490, "", 1, {}, 2))}; invoke(t22345, NM(16), SITE(14217), t22346, uint32_t(1)); }); })); const Value t22344r = invoke(t22343, NM(292), SITE(14218), t22344->a, uint32_t(t22344->n)); keep(t22344); t22344r; }); })});
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64752
Value w1489(const Call& c) { (void)c;     Value a2_17672 = c[0]; 
return ({ const Value t22355 = a2_17672; ({ const Value t22356[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t22355, NM(1131), SITE(14225), t22356, uint32_t(3)); }); });
}
// function 65443
Value w1584(const Call& c) { (void)c;     Value a2_17899 = c[0]; Value i_17900 = c[1]; 
return ({ const Value t24067 = a2_17899; ({ const Value t24068[] = {(truthy(i_17900) ? TX(1396) : TX(499)), Value(2.0), made(SHAPE(272), {Value((truthy(i_17900) ? (-1.0) : 1.0))})}; invoke(t24067, NM(1131), SITE(15331), t24068, uint32_t(3)); }); });
}
// function 65815
static Sleeper g1612(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17966 = c[0]; 
Value s2_17967 = ({ const Value t24664 = S44_17966; ({ const Value t24665[] = {Value((-1.0)), Value(1.0)}; invoke(t24664, NM(1128), SITE(15752), t24665, uint32_t(2)); }); }); Value l_17968 = ({ const Value t24666[] = {S44_17966, listed({TX(1131), TX(1131)}), Value(2.0), (less(s2_17967, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_2136, undefined, t24666, uint32_t(4)); });
(void)(co_await Each{({ const Value t24667 = S44_17966; ({ Arr* t24668 = array(1); spread(t24668, ({ const Value t24669 = l_17968; ({ const Value t24670[] = {Value(function(w1613, "", 2, {S44_17966, s2_17967}, 2))}; invoke(t24669, NM(16), SITE(15753), t24670, uint32_t(1)); }); })); const Value t24668r = invoke(t24667, NM(292), SITE(15754), t24668->a, uint32_t(t24668->n)); keep(t24668); t24668r; }); })});
(void)({ const Value t24671 = TX(1123); set(element(l_17968, 0.0), NM(84), t24671, SITE(15755)); t24671; });
Value h4_17969 = ({ const Value t24672 = S44_17966; ({ const Value t24673[] = {TX(1550), null, made(SHAPE(287), {(less(s2_17967, Value(0.0), 1) ? Value((num(element(get(S44_17966, NM(603), SITE(15756)), 0.0)) - 2.0)) : add(element(get(S44_17966, NM(603), SITE(15757)), 1.0), Value(2.0))), get(S44_17966, NM(493), SITE(15758))})}; invoke(t24672, NM(1130), SITE(15759), t24673, uint32_t(3)); }); }); Value g_17970 = ({ const Value t24678 = ({ const Value t24674 = S44_17966; ({ const Value t24675[] = {Value(0.5)}; invoke(t24674, NM(124), SITE(15760), t24675, uint32_t(1)); }); }); !truthy(t24678) ? t24678 : ({ const Value t24676 = S44_17966; ({ const Value t24677[] = {TX(1550), null, made(SHAPE(287), {(less(s2_17967, Value(0.0), 1) ? Value((num(element(get(S44_17966, NM(603), SITE(15761)), 0.0)) - 5.0)) : add(element(get(S44_17966, NM(603), SITE(15762)), 1.0), Value(5.0))), Value((num(get(S44_17966, NM(493), SITE(15763))) - 0.2))})}; invoke(t24676, NM(1130), SITE(15764), t24677, uint32_t(3)); }); }); });
(void)({ const Value t24679 = S44_17966; ({ const Value t24680[] = {TX(1550), Value((-8.0)), h4_17969}; invoke(t24679, NM(1113), SITE(15765), t24680, uint32_t(3)); }); });
(void)({ const Value t24681 = S44_17966; ({ const Value t24682[] = {({ const Value t24683 = element(l_17968, 0.0); ({ const Value t24684[] = {TX(1122), Value(3.0), made(SHAPE(181), {TX(1123)})}; invoke(t24683, NM(1131), SITE(15766), t24684, uint32_t(3)); }); })}; invoke(t24681, NM(453), SITE(15767), t24682, uint32_t(1)); }); });
if (truthy(g_17970)) {
(void)({ const Value t24685 = S44_17966; ({ const Value t24686[] = {({ const Value t24687 = g_17970; ({ const Value t24688[] = {Value(({ Value t24689 = get(S44_17966, NM(7), SITE(15768)); (num(t24689) - (num(s2_17967) * 3.4)); })), Value((num(get(S44_17966, NM(493), SITE(15769))) - 0.2)), made(SHAPE(270), {Value(2.4)})}; invoke(t24687, NM(1127), SITE(15770), t24688, uint32_t(3)); }); })}; invoke(t24685, NM(453), SITE(15771), t24686, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t24690 = h4_17969; ({ const Value t24691[] = {Value(({ Value t24692 = get(S44_17966, NM(7), SITE(15772)); (num(t24692) - (num(s2_17967) * 2.0)); })), get(S44_17966, NM(493), SITE(15773)), made(SHAPE(270), {Value(3.0)})}; invoke(t24690, NM(1127), SITE(15774), t24691, uint32_t(3)); }); })});
(void)({ const Value t24693 = S44_17966; ({ const Value t24694[] = {TX(1440), Value((-8.0)), element(l_17968, 0.0)}; invoke(t24693, NM(1113), SITE(15775), t24694, uint32_t(3)); }); });
(void)({ Value t24696 = element(l_17968, 0.0); ({ const Value t24695 = ({ 0.0; undefined; }); set(t24696, NM(84), t24695, SITE(15776)); t24695; }); });
Value b_17971 = ({ const Value t24697 = S44_17966; ({ const Value t24698[] = {TX(780), Value(({ Value t24699 = get(S44_17966, NM(7), SITE(15777)); (num(t24699) - (num(s2_17967) * 0.4)); })), get(S44_17966, NM(493), SITE(15778))}; invoke(t24697, NM(411), SITE(15779), t24698, uint32_t(3)); }); });
(void)({ const Value t24700 = S44_17966; ({ const Value t24701[] = {({ const Value t24702 = S44_17966; ({ Arr* t24703 = array(1); spread(t24703, ({ const Value t24704 = l_17968; ({ const Value t24705[] = {Value(function(w1614, "", 1, {S44_17966, s2_17967}, 2))}; invoke(t24704, NM(16), SITE(15780), t24705, uint32_t(1)); }); })); const Value t24703r = invoke(t24702, NM(292), SITE(15781), t24703->a, uint32_t(t24703->n)); keep(t24703); t24703r; }); })}; invoke(t24700, NM(453), SITE(15782), t24701, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24706 = h4_17969; ({ const Value t24707[] = {Value(({ Value t24708 = get(S44_17966, NM(7), SITE(15783)); (num(t24708) - (num(s2_17967) * 0.8)); })), get(S44_17966, NM(493), SITE(15784)), made(SHAPE(270), {Value(1.4)})}; invoke(t24706, NM(1127), SITE(15785), t24707, uint32_t(3)); }); })});
(void)({ const double t24709 = 1.0; set(h4_17969, NM(990), Value(t24709), SITE(15786)); t24709; });
(void)({ const Value t24710 = S44_17966; ({ const Value t24711[] = {TX(1598), Value((-12.0)), h4_17969}; invoke(t24710, NM(1113), SITE(15787), t24711, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24712 = S44_17966; ({ const Value t24713[] = {({ const Value t24714 = S44_17966; ({ const Value t24715[] = {Value(6.0), Value(10.0)}; invoke(t24714, NM(126), SITE(15788), t24715, uint32_t(2)); }); })}; invoke(t24712, NM(1069), SITE(15789), t24713, uint32_t(1)); }); })});
(void)({ const double t24716 = 0.0; set(h4_17969, NM(990), Value(t24716), SITE(15790)); t24716; });
(void)({ const bool t24717 = true; set(b_17971, NM(1135), Value(t24717), SITE(15791)); t24717; });
(void)({ const Value t24718 = S44_17966; ({ const Value t24719[] = {TX(1550), Value((-8.0)), h4_17969}; invoke(t24718, NM(1113), SITE(15792), t24719, uint32_t(3)); }); });
Value m3_17972 = ({ const Value t24720 = S44_17966; ({ const Value t24721[] = {TX(1363), (less(s2_17967, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t24720, NM(1129), SITE(15793), t24721, uint32_t(2)); }); });
(void)({ const Value t24722 = TX(1077); set(m3_17972, NM(84), t24722, SITE(15794)); t24722; });
(void)(co_await Each{({ const Value t24723 = m3_17972; ({ const Value t24724[] = {({ Value t24725 = get(S44_17966, NM(7), SITE(15795)); add(t24725, Value((num(s2_17967) * 2.4))); }), get(S44_17966, NM(493), SITE(15796))}; invoke(t24723, NM(1127), SITE(15797), t24724, uint32_t(2)); }); })});
(void)({ const Value t24726 = S44_17966; ({ const Value t24727[] = {TX(1506), Value((-10.0)), m3_17972}; invoke(t24726, NM(1113), SITE(15798), t24727, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24728 = m3_17972; ({ const Value t24729[] = {TX(286), Value(1.6), made(SHAPE(272), {Value((-num(s2_17967)))})}; invoke(t24728, NM(1131), SITE(15799), t24729, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24730 = S44_17966; ({ const Value t24731[] = {({ const Value t24732 = m3_17972; ({ const Value t24733[] = {TX(617), Value(3.0), made(SHAPE(272), {Value((-num(s2_17967)))})}; invoke(t24732, NM(1131), SITE(15800), t24733, uint32_t(3)); }); }), ({ const Value t24734 = Value(function(w1615, "", 0, {h4_17969, s2_17967, S44_17966}, 0)); call(t24734, undefined, nullptr, uint32_t(0)); }), (truthy(g_17970) ? ({ const Value t24735 = Value(function(w1616, "", 0, {g_17970, s2_17967, S44_17966}, 0)); call(t24735, undefined, nullptr, uint32_t(0)); }) : ({ const Value t24736 = S44_17966; ({ const Value t24737[] = {Value(0.0)}; invoke(t24736, NM(1069), SITE(15801), t24737, uint32_t(1)); }); }))}; invoke(t24730, NM(292), SITE(15802), t24731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24738 = m3_17972; ({ const Value t24739[] = {TX(1129), Value(3.0)}; invoke(t24738, NM(1131), SITE(15803), t24739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24740 = m3_17972; ({ const Value t24741[] = {s2_17967}; invoke(t24740, NM(143), SITE(15804), t24741, uint32_t(1)); }); })});
co_return undefined;
}
Value w1612(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1612(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66124
Value w1654(const Call& c) { (void)c;     Value a2_18042 = c[0]; 
return get(a2_18042, NM(1135), SITE(16232));
}
// function 66495
static Sleeper g1699(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18162 = c[0]; 
Value a2_18163 = ({ const Value t25985 = S44_18162; ({ const Value t25986[] = {({ const Value t25987 = S44_18162; ({ const Value t25988[] = {TX(1399), TX(53), TX(1119), TX(1168)}; invoke(t25987, NM(1128), SITE(16635), t25988, uint32_t(4)); }); }), TX(13)}; invoke(t25985, NM(1129), SITE(16636), t25986, uint32_t(2)); }); }); Value b_18164 = (truthy(({ const Value t25993 = S44_18162; ({ const Value t25994[] = {Value(0.5)}; invoke(t25993, NM(124), SITE(16639), t25994, uint32_t(1)); }); })) ? ({ const Value t25989 = S44_18162; ({ const Value t25990[] = {({ const Value t25991 = S44_18162; ({ const Value t25992[] = {TX(1342), TX(1119)}; invoke(t25991, NM(1128), SITE(16637), t25992, uint32_t(2)); }); }), TX(13)}; invoke(t25989, NM(1129), SITE(16638), t25990, uint32_t(2)); }); }) : null);
if (truthy(b_18164)) {
(void)({ const Value t25995 = S44_18162; ({ const Value t25996[] = {({ const Value t25997 = b_18164; ({ const Value t25998[] = {Value((G.SCOPE_2111 - 1.6)), Value(27.0)}; invoke(t25997, NM(1127), SITE(16640), t25998, uint32_t(2)); }); })}; invoke(t25995, NM(453), SITE(16641), t25996, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25999 = a2_18163; ({ const Value t26000[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.35)}; invoke(t25999, NM(1127), SITE(16642), t26000, uint32_t(2)); }); })});
(void)({ const double t26001 = 1.0; set(a2_18163, NM(370), Value(t26001), SITE(16643)); t26001; });
if (less(get(a2_18163, NM(152), SITE(16644)), Value(0.8), 0)) {
(void)({ const double t26002 = 0.0; set(a2_18163, NM(145), Value(t26002), SITE(16645)); t26002; });
}
(void)({ const Value t26003 = S44_18162; ({ const Value t26004[] = {TX(1405), Value((-28.0)), a2_18163}; invoke(t26003, NM(1113), SITE(16646), t26004, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26005 = a2_18163; ({ const Value t26006[] = {TX(1129), Value(1.0)}; invoke(t26005, NM(1131), SITE(16647), t26006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26007 = a2_18163; ({ const Value t26008[] = {TX(1414), ({ const Value t26009 = S44_18162; ({ const Value t26010[] = {Value(9.0), Value(18.0)}; invoke(t26009, NM(126), SITE(16648), t26010, uint32_t(2)); }); })}; invoke(t26007, NM(1131), SITE(16649), t26008, uint32_t(2)); }); })});
if (truthy(b_18164)) {
{
(void)({ const double t26011 = 1.0; set(b_18164, NM(370), Value(t26011), SITE(16650)); t26011; });
(void)(co_await Each{({ const Value t26012 = S44_18162; ({ const Value t26013[] = {({ const Value t26014 = a2_18163; ({ const Value t26015[] = {TX(925), Value(2.4)}; invoke(t26014, NM(1131), SITE(16651), t26015, uint32_t(2)); }); }), ({ const Value t26016 = b_18164; ({ const Value t26017[] = {TX(1413), Value(1.6)}; invoke(t26016, NM(1131), SITE(16652), t26017, uint32_t(2)); }); })}; invoke(t26012, NM(292), SITE(16653), t26013, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26018 = S44_18162; ({ Arr* t26019 = array(2); t26019->push(({ const Value t26020 = a2_18163; ({ const Value t26021[] = {Value((-1.0))}; invoke(t26020, NM(143), SITE(16654), t26021, uint32_t(1)); }); })); spread(t26019, (truthy(b_18164) ? listed({({ const Value t26022 = b_18164; ({ const Value t26023[] = {Value((-1.0))}; invoke(t26022, NM(143), SITE(16655), t26023, uint32_t(1)); }); })}) : Value(array()))); const Value t26019r = invoke(t26018, NM(292), SITE(16656), t26019->a, uint32_t(t26019->n)); keep(t26019); t26019r; }); })});
co_return undefined;
}
Value w1699(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1699(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeIn 67408
static Sleeper g1800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18468 = c[0]; Value a2_18469 = c[1]; Value b_18470 = c[2]; 
(void)(co_await Each{({ const Value t27970 = a2_18469; ({ const Value t27971[] = {({ Value t27973 = get(b_18470, NM(7), SITE(17914)); add(t27973, Value((({ Value t27972 = get(b_18470, NM(7), SITE(17915)); less(t27972, get(a2_18469, NM(7), SITE(17916)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18468, NM(493), SITE(17917))}; invoke(t27970, NM(1127), SITE(17918), t27971, uint32_t(2)); }); })});
(void)({ const double t27975 = (({ Value t27974 = get(b_18470, NM(7), SITE(17919)); less(t27974, get(a2_18469, NM(7), SITE(17920)), 0); }) ? (-1.0) : 1.0); set(a2_18469, NM(370), Value(t27975), SITE(17921)); t27975; });
(void)({ const double t27976 = 1.0; set(a2_18469, NM(400), Value(t27976), SITE(17922)); t27976; });
(void)({ const Value t27977 = TX(1375); set(a2_18469, NM(361), t27977, SITE(17923)); t27977; });
(void)({ const Value t27978[] = {S44_18468, a2_18469, b_18470}; call(G.wheel2_2157, undefined, t27978, uint32_t(3)); });
if (equal(get(get(S44_18468, NM(1136), SITE(17924)), NM(83), SITE(17925)), TX(55))) {
(void)(co_await Each{({ const Value t27979 = a2_18469; ({ const Value t27980[] = {Value(0.0), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27979, NM(143), SITE(17926), t27980, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t27981 = a2_18469; ({ const Value t27982[] = {made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27981, NM(715), SITE(17927), t27982, uint32_t(1)); }); })});
}
(void)({ const bool t27983 = true; set(b_18470, NM(1135), Value(t27983), SITE(17928)); t27983; });
co_return undefined;
}
Value w1800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69144
Value w1888(const Call& c) { (void)c;     Value a2_18738 = c[0]; Value i_18739 = c[1]; 
return ({ const Value t29543 = a2_18738; ({ const Value t29544[] = {(truthy(i_18739) ? TX(499) : TX(925)), Value(3.0)}; invoke(t29543, NM(1131), SITE(18956), t29544, uint32_t(2)); }); });
}
// anvil 72996
Value w1964(const Call& c) { Globals& G = *now_; (void)c;     Value body3_19406 = c[0]; Value W9_19407 = c[1]; Value seed2_19408 = c[2]; Value ph_19409 = c[3]; Value p_19410 = c[4]; const Value t31026 = c[5]; needObject(t31026); Value cx_19411 = get(t31026, NM(7), SITE(20140)); Value wa_19412 = get(t31026, NM(1235), SITE(20141)); Value k_19413 = get(t31026, NM(152), SITE(20142)); Value foot8_19414 = get(t31026, NM(191), SITE(20143)); Value far8_19415 = get(t31026, NM(214), SITE(20144)); Value wet7_19416 = get(t31026, NM(489), SITE(20145)); Value core2_19417 = get(t31026, NM(300), SITE(20146)); 
Value r4_19418 = ({ const Value t31027[] = {seed2_19408, Value(32.0)}; call(G.dice3_2270, undefined, t31027, uint32_t(2)); }); Value young2_19419 = ({ const Value t31031 = ({ Value t31029; t31029 = ({ const Value t31030 = p_19410; if (t31030.none()) goto L31028; get(t31030, NM(1050), SITE(20147)); }); L31028: t31029; }); !t31031.none() ? t31031 : Value(1.0); }); Value age2_19420 = (less(young2_19419, Value(1.0), 0) ? Value(0.0) : ({ const Value t31035 = ({ Value t31033; t31033 = ({ const Value t31034 = p_19410; if (t31034.none()) goto L31032; get(t31034, NM(1236), SITE(20148)); }); L31032: t31033; }); !t31035.none() ? t31035 : Value(1.0); })); Value s1_19421 = ({ const Value t31036[] = {seed2_19408, Value(21.0)}; call(G.hash_268, undefined, t31036, uint32_t(2)); }); Value s2_19422 = ({ const Value t31037[] = {seed2_19408, Value(22.0)}; call(G.hash_268, undefined, t31037, uint32_t(2)); }); Value ice_19423 = ({ const Value t31038[] = {age2_19420, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31038, uint32_t(3)); }); Value gone2_19424 = ({ const Value t31039[] = {age2_19420, Value(1.25), Value(1.9)}; call(G.ease_267, undefined, t31039, uint32_t(3)); }); double al__19425 = ({ double t31041 = (num(cx_19411) - (num(W9_19407) * 0.05)); Jmin(t31041, (num(W9_19407) * num(({ const Value t31040[] = {Value(0.4), Value(0.54)}; call(r4_19418, undefined, t31040, uint32_t(2)); })))); }); double ar__19426 = ({ double t31043 = ((num(W9_19407) * 0.94) - num(cx_19411)); Jmin(t31043, (num(wa_19412) * num(({ const Value t31042[] = {Value(1.5), Value(2.1)}; call(r4_19418, undefined, t31042, uint32_t(2)); })))); }); double al_19427 = (truthy(far8_19415) ? ({ double t31044 = (num(cx_19411) - (num(W9_19407) * 0.03)); Jmin(t31044, num(element(far8_19415, 0.0))); }) : al__19425); double ar_19428 = (truthy(far8_19415) ? ({ double t31045 = ((num(W9_19407) * 0.97) - num(cx_19411)); Jmin(t31045, num(element(far8_19415, 1.0))); }) : ar__19426); Value top0_19429 = ({ const Value t31046[] = {Value(0.885), Value(0.915)}; call(r4_19418, undefined, t31046, uint32_t(2)); }); double dome3_19430 = ({ Value t31048 = ({ const Value t31047[] = {Value(0.018), Value(0.05)}; call(r4_19418, undefined, t31047, uint32_t(2)); }); (num(t31048) * (1.0 - num(gone2_19424))); }); Value droop_19431 = ({ const Value t31049[] = {Value(0.02), Value(0.06)}; call(r4_19418, undefined, t31049, uint32_t(2)); }); Value thin4_19432 = ({ const Value t31050[] = {Value(0.03), Value(0.05)}; call(r4_19418, undefined, t31050, uint32_t(2)); }); double rain2_19433 = ({ double t31059 = ({ double t31057 = ({ Value t31056 = ({ const Value t31054 = ({ Value t31052; t31052 = ({ const Value t31053 = p_19410; if (t31053.none()) goto L31051; get(t31053, NM(489), SITE(20149)); }); L31051: t31052; }); !t31054.none() ? t31054 : Value(1.0); }); (num(t31056) * num(({ const Value t31055 = wet7_19416; !t31055.none() ? t31055 : Value(1.0); }))); }); (t31057 * (1.0 - (0.5 * num(gone2_19424)))); }); (t31059 * num(({ const Value t31058[] = {young2_19419, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t31058, uint32_t(3)); }))); }); double rx__19434 = (num(cx_19411) - (num(wa_19412) * num(({ const Value t31060[] = {Value(0.1), Value(0.5)}; call(r4_19418, undefined, t31060, uint32_t(2)); })))); double rw__19435 = (num(wa_19412) * num(({ const Value t31061[] = {Value(0.6), Value(0.95)}; call(r4_19418, undefined, t31061, uint32_t(2)); }))); double rx_19436 = (truthy(core2_19417) ? (num(cx_19411) - (num(wa_19412) * num(element(core2_19417, 0.0)))) : rx__19434); double rw_19437 = (truthy(core2_19417) ? (num(wa_19412) * num(element(core2_19417, 1.0))) : rw__19435);
return Value(function(w1965, "", 3, {body3_19406, cx_19411, Value(ar_19428), Value(al_19427), ice_19423, s1_19421, s2_19422, k_19413, gone2_19424, ph_19409, wa_19412, top0_19429, Value(dome3_19430), thin4_19432, droop_19431, foot8_19414, Value(rain2_19433), Value(rx_19436), Value(rw_19437)}, 2));
}
// function 78957
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20595 = c.fn->held_()[0]; const Value sd_20563 = c.fn->held_()[1]; Box* e_20593 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20597 = c[0]; 
return Value(({ double t33514 = (0.5 + (0.5 * num(t_20595))); (t33514 + (0.18 * num(({ const Value t33513[] = {sd_20563, Value((1014.0 + double(i32(num(e_20593->v)) & i32(7.0)))), Value((num(X_20597) / 6.0))}; call(G.noise_269, undefined, t33513, uint32_t(3)); })))); }));
}
// function 79878
Value w2144(const Call& c) { (void)c;   const Value z_21125 = c.fn->held_()[0]; const Value w_21126 = c.fn->held_()[1]; const Value noise4_21098 = c.fn->held_()[2]; const Value sd_21102 = c.fn->held_()[3];  Value X_21129 = c[0]; 
return ({ Value t34261 = add(z_21125, w_21126); add(t34261, Value((0.16 * num(({ const Value t34260[] = {sd_21102, Value((1750.0 + double(i32(num(z_21125)) | i32(0.0)))), Value((num(X_21129) / 19.0))}; call(noise4_21098, undefined, t34260, uint32_t(3)); }))))); });
}
// dashes 79957
Value f2156(Value z_21226, Value k_21227, double a2_21228, Value on14_21229, double w_21230, double lag_21231, Value kinds4_21181, Value parts5_21177, Value smear_21158, Value v_21160, Value c2_21149, Value at19_21174, Value X0_21163, Value dX_21165, Value M7_21162, Value bare6_21175, Value world_21152, Value PX_21150, Value PY_21151, Value H7_21167, Value css12_21153, Value A_3_21176, Value Q6_21161, Value mixc18_21154, Value WHITE36_21156, Value L5_21155, Value BLACK23_21157, Value white2_21172) { Globals& G = *now_; if (missing(w_21230)) w_21230 = 1.0; if (missing(lag_21231)) lag_21231 = 0.0; 
for (Walk t34406(kinds4_21181); t34406.next();) { Value kind3_21232 = t34406.now();
for (Walk t34407(parts5_21177); t34407.next();) { Value u_21233 = t34407.now();
{
if (truthy(({ const bool t34409 = equal(get(get(u_21233, NM(152), SITE(22161)), NM(83), SITE(22162)), TX(42)); t34409 ? Value(t34409) : ({ const double t34408 = lag_21231; !truthy(t34408) ? Value(t34408) : Value(!equal(get(get(u_21233, NM(152), SITE(22163)), NM(83), SITE(22164)), TX(46))); }); }))) {
continue;
}
const Value t34410 = listOf(((w_21230 == 1.0) ? get(kind3_21232, NM(58), SITE(22165)) : get(kind3_21232, NM(776), SITE(22166)))); Value on__21234 = element(t34410, 0.0); Value off__21235 = element(t34410, 1.0); Value per_21236 = add(on__21234, off__21235); double soft9_21237 = (num(smear_21158) * 0.8); double thin4_21238 = ({ double t34412 = (num(on__21234) / num(add(on__21234, Value((soft9_21237 * 1.4))))); (t34412 * (1.0 - (0.45 * num(({ const Value t34411[] = {Value((num(v_21160) / 95.0))}; call(G.clamp11_2535, undefined, t34411, uint32_t(1)); }))))); }); Value l_21239 = ({ double t34413 = (num(get(u_21233, NM(60), SITE(22167))) - num(on__21234)); f2153(w_21230, Value(t34413), add(get(u_21233, NM(129), SITE(22168)), on__21234), smear_21158, A_3_21176); });
bool any2_21240 = false;
(void)({ const Value t34414 = c2_21149; invoke(t34414, NM(119), SITE(22169), nullptr, uint32_t(0)); });
{ double j_21241 = std::floor((num(get(u_21233, NM(60), SITE(22170))) / num(per_21236)));
for (; ({ double t34416 = (j_21241 * num(per_21236)); less(Value(t34416), get(u_21233, NM(129), SITE(22171)), 0); }); (j_21241 = (j_21241 + 1.0))) {
{
Value X_21242 = add(Value((j_21241 * num(per_21236))), (truthy(lag_21231) ? on__21234 : Value(0.0))); Value mid__21243 = add(X_21242, Value((num(on__21234) / 2.0)));
if ((less(mid__21243, get(u_21233, NM(60), SITE(22172)), 0) || less(mid__21243, get(u_21233, NM(129), SITE(22173)), 3))) {
continue;
}
Value A3_21244 = f2151(mid__21243, Q6_21161, X0_21163, dX_21165, M7_21162); Value i_21245 = ({ const Value t34417[] = {Value(Jround(((num(mid__21243) - num(X0_21163)) / num(dX_21165)))), Value(0.0), M7_21162}; call(G.clamp11_2535, undefined, t34417, uint32_t(3)); });
if (truthy(({ const Value t34420 = ({ const Value t34418 = element(bare6_21175, i_21245); truthy(t34418) ? t34418 : Value((less(lengthOf(kinds4_21181, SITE(22174)), Value(1.0), 1) && !equal(f883(world_21152, mid__21243), kind3_21232))); }); truthy(t34420) ? t34420 : Value(!truthy(({ const Value t34419[] = {A3_21244, i_21245}; call(on14_21229, undefined, t34419, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21246 = ({ const Value t34421[] = {A3_21244}; call(z_21226, undefined, t34421, uint32_t(1)); });
double from4_21247 = (num(X_21242) - soft9_21237);
for (Walk t34422(({ Arr* t34424 = array(2); spread(t34424, l_21239); t34424->push(listed({add(add(X_21242, on__21234), Value(soft9_21237)), Value(1000000000000.0)})); Value{t34424}; })); t34422.next();) { const Value t34423 = listOf(t34422.now()); Value g0_21248 = element(t34423, 0.0); Value g1_21249 = element(t34423, 1.0);
{
if ((less(g1_21249, Value(from4_21247), 2) || less(g0_21248, add(add(X_21242, on__21234), Value(soft9_21237)), 1))) {
continue;
}
if (less(g0_21248, Value((from4_21247 + 0.1)), 1)) {
{
(void)({ const Value t34425 = c2_21149; ({ const Value t34426[] = {({ const Value t34427[] = {Value(from4_21247), Z7_21246}; call(PX_21150, undefined, t34427, uint32_t(2)); }), ({ const Value t34428[] = {({ const Value t34429[] = {Value(from4_21247)}; call(H7_21167, undefined, t34429, uint32_t(1)); }), Z7_21246}; call(PY_21151, undefined, t34428, uint32_t(2)); })}; invoke(t34425, NM(326), SITE(22175), t34426, uint32_t(2)); }); });
(void)({ const Value t34430 = c2_21149; ({ const Value t34431[] = {({ const Value t34432[] = {g0_21248, Z7_21246}; call(PX_21150, undefined, t34432, uint32_t(2)); }), ({ const Value t34433[] = {({ const Value t34434[] = {g0_21248}; call(H7_21167, undefined, t34434, uint32_t(1)); }), Z7_21246}; call(PY_21151, undefined, t34433, uint32_t(2)); })}; invoke(t34430, NM(276), SITE(22176), t34431, uint32_t(2)); }); });
(void)(any2_21240 = true);
}
}
(void)(from4_21247 = Jmax(from4_21247, num(g1_21249)));
}
}
}
} }
if (!any2_21240) {
continue;
}
(void)({ const Value t34436 = ({ const Value t34435[] = {f2150(k_21227, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172), Value(((a2_21228 * thin4_21238) * f2152(get(get(u_21233, NM(152), SITE(22177)), NM(193), SITE(22178)))))}; call(css12_21153, undefined, t34435, uint32_t(2)); }); set(c2_21149, NM(289), t34436, SITE(22179)); t34436; });
(void)({ const double t34437 = 1.5; set(c2_21149, NM(290), Value(t34437), SITE(22180)); t34437; });
(void)({ const Value t34438 = c2_21149; invoke(t34438, NM(291), SITE(22181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// R6 82209
Value f2265(double n3_22346, Value world_22024, Box* i_22324) { Globals& G = *now_; 
return ({ const Value t37281[] = {get(world_22024, NM(492), SITE(23903)), Value((912.0 + n3_22346)), i_22324->v}; call(G.hash_268, undefined, t37281, uint32_t(3)); });
}
// at19 82316
Value f2273(double i_22417, double N8_22415, Value band7_22414) { Globals& G = *now_; 
double u_22418 = ((i_22417 / N8_22415) * 5.0); double k2_22419 = Jmin(4.0, double(i32(u_22418) | i32(0.0))); Value p_22420 = element(band7_22414, k2_22419); Value n3_22421 = element(band7_22414, (k2_22419 + 1.0));
return listed({({ Value t37441 = element(p_22420, 0.0); add(t37441, Value((({ Value t37440 = element(n3_22421, 0.0); (num(t37440) - num(element(p_22420, 0.0))); }) * (u_22418 - k2_22419)))); }), ({ const Value t37442[] = {({ const Value t37443[] = {element(p_22420, 1.0)}; call(G.hex5_2553, undefined, t37443, uint32_t(1)); }), ({ const Value t37444[] = {element(n3_22421, 1.0)}; call(G.hex5_2553, undefined, t37444, uint32_t(1)); }), Value((u_22418 - k2_22419))}; call(G.mixc3_2555, undefined, t37442, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22417 + 0.5)) / (N8_22415 + 1.0))), 0.6))});
}
// function 84003
Value w2391(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23316 = c.fn->held_()[0]; const Value name_23317 = c.fn->held_()[1]; Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23347 = c[0]; 
Value T7_23348 = element(l_23316, add(i_23347, Value(3.0))); double w2_23349 = Jmax(0.6, (num(T7_23348) * 0.024));
if (truthy(({ const bool t39557 = less(T7_23348, Value(13.0), 0); t39557 ? Value(t39557) : ({ const Value t39556 = ({ const bool t39555 = !truthy(get(element(l_23316, i_23347), NM(52), SITE(25149))); !t39555 ? Value(t39555) : element(G.STEM_2649, name_23317); }); !truthy(t39556) ? t39556 : Value(!equal(name_23317, TX(538))); }); }))) {
return undefined;
}
Value up6_23350 = (equal(name_23317, TX(538)) ? Value(0.64) : ({ const Value t39558[] = {element(l_23316, i_23347)}; call(G.topOf_2659, undefined, t39558, uint32_t(1)); })); double h5_23351 = ((w2_23349 / 2.0) / num(T7_23348));
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39559 = WX_22081->v; ({ const Value t39560[] = {element(l_23316, add(i_23347, Value(1.0))), element(l_23316, add(i_23347, Value(4.0))), name_23317}; invoke(t39559, NM(708), SITE(25150), t39560, uint32_t(3)); }); }));
}
(void)({ const Value t39561[] = {c2_22022->v, ({ const Value t39562 = get(element(l_23316, i_23347), NM(52), SITE(25151)); truthy(t39562) ? t39562 : listed({listed({Value((-h5_23351)), Value(0.0)}), listed({Value((-h5_23351)), up6_23350}), listed({Value(h5_23351), up6_23350}), listed({Value(h5_23351), Value(0.0)})}); }), element(l_23316, add(i_23347, Value(1.0))), element(l_23316, add(i_23347, Value(2.0))), T7_23348}; call(G.poly_2672, undefined, t39561, uint32_t(5)); });
return undefined;
}
// alone 86617
bool f2707(Value q2_25268, Value marks5_25226, double per_25221) { 
return (less(get(q2_25268, NM(61), SITE(27853)), Value(4.0), 3) || !truthy(({ const Value t43938 = marks5_25226; ({ const Value t43939[] = {Value(function(w2708, "", 1, {q2_25268, Value(per_25221)}, 2))}; invoke(t43938, NM(73), SITE(27854), t43939, uint32_t(1)); }); })));
}
// function 86629
Value w2715(const Call& c) { (void)c;     Value q2_25284 = c[0]; 
return Value(less(get(q2_25284, NM(61), SITE(27878)), Value(4.0), 3));
}
// function 91762
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26172 = c.fn->held_()[0]; const Value x02_26168 = c.fn->held_()[1]; const Value SP_26170 = c.fn->held_()[2]; const Value Y_26171 = c.fn->held_()[3]; const Value d_26178 = c.fn->held_()[4]; const Value sd_26175 = c.fn->held_()[5]; const Value i0_26166 = c.fn->held_()[6]; const double m3_26176 = num(c.fn->held_()[7]); const Value K2_26163 = c.fn->held_()[8]; const Value z_26165 = c.fn->held_()[9];  Value a2_26182 = c[0]; Value b_26183 = c[1]; 
{ Value e_26184 = a2_26182;
for (; less(e_26184, b_26183, 2); (e_26184 = Value((num(e_26184) + 1.0)))) {
(void)({ const Value t45764 = c2_26172; const Value t45765 = element(t45764, (equal(e_26184, a2_26182) ? TX(258) : TX(257))); ({ const Value t45766[] = {add(x02_26168, Value((num(e_26184) * num(SP_26170)))), Value(({ Value t45769 = element(Y_26171, e_26184); (num(t45769) - (({ double t45768 = Jmin(1.0, (num(element(d_26178, e_26184)) * 5.0)); (t45768 * (9.0 + (17.0 * num(({ const Value t45767[] = {sd_26175, Value(1826.0), add(i0_26166, e_26184)}; call(G.hash_268, undefined, t45767, uint32_t(3)); }))))); }) * m3_26176)); }))}; call(t45765, t45764, t45766, uint32_t(2)); }); });
} }
{ Value e_26185 = b_26183;
for (; less(e_26185, a2_26182, 3); (e_26185 = Value((num(e_26185) - 1.0)))) {
(void)({ const Value t45771 = c2_26172; ({ const Value t45772[] = {add(x02_26168, Value((num(e_26185) * num(SP_26170)))), Value(({ Value t45776 = ({ const Value t45773 = K2_26163; ({ const Value t45774[] = {add(get(G.LEVEL5_2882, NM(1648), SITE(29007)), Value(1.5)), z_26165}; invoke(t45773, NM(593), SITE(29008), t45774, uint32_t(2)); }); }); Jmin(num(t45776), num(({ Value t45775 = element(Y_26171, e_26185); add(t45775, Value((((Jmin(1.0, (num(element(d_26178, e_26185)) * 2.0)) * num(z_26165)) * 0.1) * m3_26176))); }))); }))}; invoke(t45771, NM(276), SITE(29009), t45772, uint32_t(2)); }); });
} }
(void)({ const Value t45777 = c2_26172; invoke(t45777, NM(277), SITE(29010), nullptr, uint32_t(0)); });
return undefined;
}
// function 91955
Value w2862(const Call& c) { (void)c;   const Value W9_26256 = c.fn->held_()[0]; const Value H7_26257 = c.fn->held_()[1];  Value u_26278 = c[0]; 
return listed({listed({Value((num(W9_26256) * num(u_26278))), Value(0.0)}), listed({Value((num(W9_26256) * num(u_26278))), Value((num(H7_26257) * (0.9 + (0.1 * std::sin((M_PI * num(u_26278)))))))})});
}
// function 96811
Value w2936(const Call& c) { (void)c;     Value a2_26787 = c[0]; Value b_26788 = c[1]; 
return Value(({ Value t47180 = lengthOf(b_26788, SITE(29776)); (num(t47180) - num(lengthOf(a2_26787, SITE(29777)))); }));
}
// q2 97719
Value f2971(double n3_26988, Value s2_26977) { Globals& G = *now_; 
return ({ const Value t47600[] = {s2_26977, Value(n3_26988)}; call(G.hash_268, undefined, t47600, uint32_t(2)); });
}
// crop 100623
Value f3073(Value d_27717, Value high4_27718) { if (missing(high4_27718)) high4_27718 = Value(0.0); 
(void)(d_27717 = Value(Jmod((Jmod(num(d_27717), 365.0) + 365.0), 365.0)));
Value l_27719 = (truthy(high4_27718) ? listed({listed({Value(142.0), Value(172.0), TX(496)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2180)})}) : listed({listed({Value(12.0), Value(28.0), TX(496)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2180)}), listed({Value(152.0), Value(166.0), TX(496)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2180)}), listed({Value(318.0), Value(365.0), TX(496)})}));
for (Walk t49103(l_27719); t49103.next();) { const Value t49104 = listOf(t49103.now()); Value a2_27720 = element(t49104, 0.0); Value b_27721 = element(t49104, 1.0); Value k_27722 = element(t49104, 2.0);
if ((less(d_27717, a2_27720, 3) && less(d_27717, b_27721, 0))) {
return listed({k_27722, Value(({ double t49105 = (num(d_27717) - num(a2_27720)); (t49105 / (num(b_27721) - num(a2_27720))); }))});
}
}
return listed({TX(2181), Value(0.5)});
}
Value w3073(const Call& c) { (void)c;  return Value(f3073(c[0], c[1])); }
// function 103404
Value w3158(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28472 = c.fn->held_()[0]; const double a2_28473 = num(c.fn->held_()[1]); const double w_28484 = num(c.fn->held_()[2]); const Value h4_28474 = c.fn->held_()[3]; const Value K2_28471 = c.fn->held_()[4];  Value d_28501 = c[0]; Value share9_28502 = c[1]; 
return ({ const Value t50806 = P15_28472; ({ const Value t50807[] = {listed({listed({Value((a2_28473 - ({ double t50808 = ((num(d_28501) * w_28484) * 0.3); (t50808 * num(get(P15_28472, NM(370), SITE(31975)))); }))), Value(0.0)}), listed({Value((a2_28473 - ({ double t50809 = ((num(d_28501) * w_28484) * 0.3); (t50809 * num(get(P15_28472, NM(370), SITE(31976)))); }))), Value((num(h4_28474) * 0.4))}), listed({Value((a2_28473 - ({ double t50810 = ((num(d_28501) * w_28484) * 0.05); (t50810 * num(get(P15_28472, NM(370), SITE(31977)))); }))), Value((num(h4_28474) * 0.7))}), listed({Value((a2_28473 - ({ double t50811 = ((num(d_28501) * w_28484) * 0.5); (t50811 * num(get(P15_28472, NM(370), SITE(31978)))); }))), Value((num(h4_28474) * 0.42))}), listed({Value((a2_28473 - ({ double t50812 = ((num(d_28501) * w_28484) * 0.84); (t50812 * num(get(P15_28472, NM(370), SITE(31979)))); }))), Value((num(h4_28474) * 0.3))}), listed({Value((a2_28473 - ({ double t50813 = ((num(d_28501) * w_28484) * 0.84); (t50813 * num(get(P15_28472, NM(370), SITE(31980)))); }))), Value(0.0)})}), ({ const Value t50814[] = {K2_28471, Value(((0.14 * num(get(get(K2_28471, NM(207), SITE(31981)), NM(575), SITE(31982)))) * num(share9_28502)))}; call(G.shade7_3255, undefined, t50814, uint32_t(2)); }), Value(false)}; invoke(t50806, NM(562), SITE(31983), t50807, uint32_t(3)); }); });
}
// either3 103573
Value f3178(Value k_28675, Value A3_28672, Value B14_28673) { 
return ({ const Value t51140 = element(A3_28672, k_28675); truthy(t51140) ? t51140 : element(B14_28673, k_28675); });
}
// function 103645
Value w3183(const Call& c) { (void)c;   const double w_28697 = num(c.fn->held_()[0]);  Value __28713 = c[0]; Value e_28714 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28714) * (w_28697 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28714) * (w_28697 - 0.6)) / 7.0))), Value(4.55)})});
}
// blackwater 111714
Value f3320(Value K2_29982, Value n3_29983, Value z_29984, Value i0_29985, Value N8_29986, Value dx_29987) { Globals& G = *now_; 
const Value t53878 = K2_29982; needObject(t53878); Value c2_29988 = get(t53878, NM(186), SITE(33690)); Value css12_29989 = get(t53878, NM(555), SITE(33691)); Value mixc18_29990 = get(t53878, NM(556), SITE(33692)); Value L5_29991 = get(t53878, NM(207), SITE(33693)); Value world_29992 = get(t53878, NM(500), SITE(33694)); Value PX_29993 = get(t53878, NM(592), SITE(33695)); Value PY_29994 = get(t53878, NM(593), SITE(33696)); Value land2_29995 = get(t53878, NM(104), SITE(33697)); Value f3_29996 = get(t53878, NM(116), SITE(33698)); Value dz_29997 = get(t53878, NM(587), SITE(33699)); Value G22_29998 = element(G.WET_3515, z_29984); double m3_29999 = (num(f3_29996) / num(add(z_29984, dz_29997))); double a2_30000 = (std::floor(((num(i0_29985) * num(dx_29987)) / num(G22_29998))) - 1.0); double b_30001 = (std::ceil(((num(add(i0_29985, N8_29986)) * num(dx_29987)) / num(G22_29998))) + 1.0); Value water5_30002 = ({ const Value t53879[] = {({ const Value t53880[] = {({ const Value t53881 = L5_29991; ({ const Value t53882[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t53881, NM(193), SITE(33700), t53882, uint32_t(1)); }); }), (truthy(get(L5_29991, NM(602), SITE(33704))) ? ({ const Value t53883[] = {get(L5_29991, NM(579), SITE(33701)), get(L5_29991, NM(13), SITE(33702)), Value(0.3)}; call(mixc18_29990, undefined, t53883, uint32_t(3)); }) : get(L5_29991, NM(579), SITE(33703))), Value(0.3)}; call(mixc18_29990, undefined, t53880, uint32_t(3)); }), get(L5_29991, NM(104), SITE(33705)), Value(0.2)}; call(mixc18_29990, undefined, t53879, uint32_t(3)); }); Value weed_30003 = ({ const Value t53884 = K2_29982; ({ const Value t53885[] = {z_29984, ({ const Value t53886 = L5_29991; ({ const Value t53887[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t53886, NM(193), SITE(33706), t53887, uint32_t(1)); }); })}; invoke(t53884, NM(372), SITE(33707), t53885, uint32_t(2)); }); }); double deep4_30004 = ({ Value t53890 = ({ const Value t53888[] = {Value(0.0), Value((num(z_29984) * 0.7))}; call(PY_29994, undefined, t53888, uint32_t(2)); }); (num(t53890) - num(({ const Value t53889[] = {Value(0.0), z_29984}; call(PY_29994, undefined, t53889, uint32_t(2)); }))); }); Value l_30005 = Value(array());
if (equal(z_29984, Value(68.0))) {
{
(void)f3318(K2_29982, water5_30002, weed_30003);
return undefined;
}
}
{ Box* i_30006 = box(Value(a2_30000));
for (bool t53891 = false;; t53891 = true) { if (t53891) { i_30006 = box(i_30006->v); (i_30006->v = Value((num(i_30006->v) + 1.0)));
 } if (!less(i_30006->v, Value(b_30001), 2)) break;
{

if (less(f3321(0.0, world_29992, n3_29983, i_30006), Value(0.84), 1)) {
continue;
}
double X_30008 = (num(({ Value t53892 = i_30006->v; add(t53892, f3321(1.0, world_29992, n3_29983, i_30006)); })) * num(G22_29998));
if (less(({ const Value t53893[] = {K2_29982, Value(X_30008), TX(2248)}; call(G.share6_3514, undefined, t53893, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_30009 = ((num(G22_29998) * (0.4 + (0.4 * num(f3321(2.0, world_29992, n3_29983, i_30006))))) * m3_29999);
if ((({ Value t53894 = f3322((-1.0), land2_29995, n3_29983, f3_29996, X_30008, w_30009, m3_29999, dx_29987); Value t53895 = f3322(0.0, land2_29995, n3_29983, f3_29996, X_30008, w_30009, m3_29999, dx_29987); Jmin(Jmin(num(t53894), num(t53895)), num(f3322(1.0, land2_29995, n3_29983, f3_29996, X_30008, w_30009, m3_29999, dx_29987))); }) < 1.0)) {
continue;
}
Value y_30011 = ({ const Value t53896[] = {f3322(0.0, land2_29995, n3_29983, f3_29996, X_30008, w_30009, m3_29999, dx_29987), z_29984}; call(PY_29994, undefined, t53896, uint32_t(2)); });
(void)({ const Value t53897 = l_30005; ({ const Value t53898[] = {listed({({ const Value t53899[] = {Value(X_30008), z_29984}; call(PX_29993, undefined, t53899, uint32_t(2)); }), add(y_30011, Value((deep4_30004 * (0.1 + (0.4 * num(f3321(3.0, world_29992, n3_29983, i_30006))))))), Value(w_30009), Value(Jmax(1.0, Jmin((deep4_30004 * 0.3), (w_30009 * 0.13)))), i_30006->v})}; invoke(t53897, NM(2), SITE(33708), t53898, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_30005, SITE(33709)))) {
return undefined;
}
(void)({ const Value t53900 = c2_29988; invoke(t53900, NM(119), SITE(33710), nullptr, uint32_t(0)); });
for (Walk t53901(l_30005); t53901.next();) { const Value t53902 = listOf(t53901.now()); Value x_30014 = element(t53902, 0.0); Value y_30015 = element(t53902, 1.0); Value w_30016 = element(t53902, 2.0); Value h4_30017 = element(t53902, 3.0);
{
(void)({ const Value t53903 = c2_29988; ({ const Value t53904[] = {add(x_30014, Value((num(w_30016) * 1.05))), y_30015}; invoke(t53903, NM(326), SITE(33711), t53904, uint32_t(2)); }); });
(void)({ const Value t53905 = c2_29988; ({ const Value t53906[] = {x_30014, Value((num(y_30015) - (num(h4_30017) * 0.1))), Value((num(w_30016) * 1.05)), Value((num(h4_30017) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53905, NM(324), SITE(33712), t53906, uint32_t(7)); }); });
}
}
(void)({ const Value t53908 = ({ const Value t53907[] = {weed_30003}; call(css12_29989, undefined, t53907, uint32_t(1)); }); set(c2_29988, NM(27), t53908, SITE(33713)); t53908; });
(void)({ const Value t53909 = c2_29988; invoke(t53909, NM(204), SITE(33714), nullptr, uint32_t(0)); });
(void)({ const Value t53910 = c2_29988; invoke(t53910, NM(119), SITE(33715), nullptr, uint32_t(0)); });
for (Walk t53911(l_30005); t53911.next();) { const Value t53912 = listOf(t53911.now()); Value x_30018 = element(t53912, 0.0); Value y_30019 = element(t53912, 1.0); Value w_30020 = element(t53912, 2.0); Value h4_30021 = element(t53912, 3.0); Value i_30022 = element(t53912, 4.0);
{
(void)({ const Value t53913 = c2_29988; ({ const Value t53914[] = {add(x_30018, w_30020), y_30019}; invoke(t53913, NM(326), SITE(33716), t53914, uint32_t(2)); }); });
(void)({ const Value t53915 = c2_29988; ({ const Value t53916[] = {x_30018, y_30019, w_30020, h4_30021, Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53915, NM(324), SITE(33717), t53916, uint32_t(7)); }); });
(void)({ const Value t53917 = c2_29988; ({ const Value t53918[] = {({ Value t53920 = add(x_30018, Value((num(w_30020) * (0.4 - num(({ const Value t53919[] = {i_30022, Value(3.0)}; call(G.hash_268, undefined, t53919, uint32_t(2)); })))))); add(t53920, Value((num(w_30020) * 0.6))); }), add(y_30019, Value((num(h4_30021) * 0.4)))}; invoke(t53917, NM(326), SITE(33718), t53918, uint32_t(2)); }); });
(void)({ const Value t53921 = c2_29988; ({ const Value t53922[] = {add(x_30018, Value((num(w_30020) * (0.4 - num(({ const Value t53923[] = {i_30022, Value(3.0)}; call(G.hash_268, undefined, t53923, uint32_t(2)); })))))), add(y_30019, Value((num(h4_30021) * 0.4))), Value((num(w_30020) * 0.6)), Value((num(h4_30021) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53921, NM(324), SITE(33719), t53922, uint32_t(7)); }); });
}
}
(void)({ const Value t53925 = ({ const Value t53924[] = {water5_30002}; call(css12_29989, undefined, t53924, uint32_t(1)); }); set(c2_29988, NM(27), t53925, SITE(33720)); t53925; });
(void)({ const Value t53926 = c2_29988; invoke(t53926, NM(204), SITE(33721), nullptr, uint32_t(0)); });
if (less(get(L5_29991, NM(576), SITE(33722)), Value(0.05), 1)) {
{
(void)({ const Value t53927 = c2_29988; invoke(t53927, NM(119), SITE(33723), nullptr, uint32_t(0)); });
for (Walk t53928(l_30005); t53928.next();) { const Value t53929 = listOf(t53928.now()); Value x_30023 = element(t53929, 0.0); Value y_30024 = element(t53929, 1.0); Value w_30025 = element(t53929, 2.0); Value h4_30026 = element(t53929, 3.0); Value i_30027 = element(t53929, 4.0);
{ double e_30028 = 0.0;
for (; (e_30028 < 3.0); (e_30028 = (e_30028 + 1.0))) {
{
Value u_30029 = add(x_30023, Value(({ double t53932 = (num(w_30025) * 1.5); (t53932 * (num(({ const Value t53931[] = {i_30027, Value(e_30028), Value(5.0)}; call(G.hash_268, undefined, t53931, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t53933 = c2_29988; ({ const Value t53934[] = {u_30029, Value((num(y_30024) - (num(h4_30026) * 0.5))), Value((num(w_30025) * (0.12 + (0.2 * num(({ const Value t53935[] = {i_30027, Value(e_30028), Value(6.0)}; call(G.hash_268, undefined, t53935, uint32_t(3)); })))))), Value(0.8)}; invoke(t53933, NM(120), SITE(33724), t53934, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t53938 = ({ const Value t53936[] = {({ const Value t53937[] = {get(L5_29991, NM(579), SITE(33725)), G.WHITE18_3476, Value(0.3)}; call(mixc18_29990, undefined, t53937, uint32_t(3)); }), Value((0.26 * num(get(L5_29991, NM(576), SITE(33726)))))}; call(css12_29989, undefined, t53936, uint32_t(2)); }); set(c2_29988, NM(27), t53938, SITE(33727)); t53938; });
(void)({ const Value t53939 = c2_29988; invoke(t53939, NM(204), SITE(33728), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 111721
Value f3321(double e_30012, Value world_29992, Value n3_29983, Box* i_30006) { Globals& G = *now_; 
return ({ const Value t53940[] = {get(world_29992, NM(492), SITE(33729)), Value(((1750.0 + e_30012) + (num(n3_29983) * 7.0))), i_30006->v}; call(G.hash_268, undefined, t53940, uint32_t(3)); });
}
// callehouse 112057
Value f3346(Value K2_30276, Value P15_30277, Value r4_30278, Value mat5_30279, Value i_30280, Value W9_30281, Value X_30282) { Globals& G = *now_; 
const Value t54541 = K2_30276; needObject(t54541); Value L5_30283 = get(t54541, NM(207), SITE(33991)); Value w_30284 = add(W9_30281, Value(0.03)); double kind3_30285 = double(i32((num(({ const Value t54542[] = {Value(1.0)}; call(r4_30278, undefined, t54542, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30286 = ({ Value t54544 = G.LOUD_3518; element(t54544, double(i32((num(({ const Value t54543[] = {Value(2.0)}; call(r4_30278, undefined, t54543, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_30287 = ({ const Value t54545[] = {wall0_30286}; call(mat5_30279, undefined, t54545, uint32_t(1)); }); Value trim2_30288 = ({ const Value t54546[] = {G.CREAM5_3483}; call(mat5_30279, undefined, t54546, uint32_t(1)); }); Value q2_30289 = ({ const Value t54547[] = {({ Value t54551 = G.LOUD_3518; element(t54551, Jmod(double(i32(({ double t54550 = ((num(({ const Value t54548[] = {Value(2.0)}; call(r4_30278, undefined, t54548, uint32_t(1)); })) * 8.0) + 2.0); (t54550 + (3.0 * num(({ const Value t54549[] = {Value(3.0)}; call(r4_30278, undefined, t54549, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30279, undefined, t54547, uint32_t(1)); }); Value name_30290 = ({ Value t54552 = G.TIENDA_3519; element(t54552, Jmod(double(i32((num(i_30280) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_30291 = less(get(P15_30277, NM(302), SITE(33992)), Value(4.0), 1); bool open11_30292 = (less(get(get(K2_30276, NM(268), SITE(33993)), NM(174), SITE(33994)), Value(6.0), 1) && less(get(get(K2_30276, NM(268), SITE(33995)), NM(174), SITE(33996)), Value(23.0), 0)); double h4_30293 = ((kind3_30285 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t54553[] = {Value(4.0)}; call(r4_30278, undefined, t54553, uint32_t(1)); })))));
(void)({ const Value t54554 = P15_30277; ({ const Value t54555[] = {Value(0.0), Value(0.0), w_30284, Value(h4_30293), wall6_30287}; invoke(t54554, NM(476), SITE(33997), t54555, uint32_t(5)); }); });
if ((kind3_30285 == 0.0)) {
{
(void)({ const Value t54556 = P15_30277; ({ const Value t54557[] = {listed({listed({Value((num(w_30284) * 0.2)), Value(h4_30293)}), listed({Value((num(w_30284) * 0.28)), Value((h4_30293 + 1.4))}), listed({Value((num(w_30284) * 0.72)), Value((h4_30293 + 1.4))}), listed({Value((num(w_30284) * 0.8)), Value(h4_30293)})}), wall6_30287}; invoke(t54556, NM(562), SITE(33998), t54557, uint32_t(2)); }); });
(void)({ const Value t54558 = P15_30277; ({ const Value t54559[] = {Value((-0.1)), Value((h4_30293 - 0.1)), add(w_30284, Value(0.2)), Value(0.3), trim2_30288}; invoke(t54558, NM(476), SITE(33999), t54559, uint32_t(5)); }); });
}
} else {
if ((kind3_30285 == 2.0)) {
{
(void)({ const Value t54560 = P15_30277; ({ const Value t54561[] = {listed({listed({Value((-0.3)), Value((h4_30293 - 0.2))}), listed({Value((-0.1)), Value((h4_30293 + 0.9))}), listed({add(w_30284, Value(0.1)), Value((h4_30293 + 0.9))}), listed({add(w_30284, Value(0.3)), Value((h4_30293 - 0.2))})}), ({ const Value t54562[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30279, undefined, t54562, uint32_t(1)); })}; invoke(t54560, NM(562), SITE(34000), t54561, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54563 = P15_30277; ({ const Value t54564[] = {Value((-0.15)), Value(h4_30293), add(w_30284, Value(0.3)), Value(0.45), trim2_30288}; invoke(t54563, NM(476), SITE(34001), t54564, uint32_t(5)); }); });
}
}
Value front7_30294 = ({ const Value t54565 = K2_30276; ({ const Value t54566[] = {({ const Value t54567 = K2_30276; ({ const Value t54568[] = {({ const Value t54569 = L5_30283; ({ const Value t54570[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t54569, NM(193), SITE(34002), t54570, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_30283, NM(65), SITE(34003)))) * (open11_30292 ? 1.0 : 0.15)))}; invoke(t54567, NM(556), SITE(34004), t54568, uint32_t(3)); }); })}; invoke(t54565, NM(555), SITE(34005), t54566, uint32_t(1)); }); });
(void)({ const Value t54571 = P15_30277; ({ const Value t54572[] = {Value(0.5), Value(0.1), Value((num(w_30284) - 1.0)), Value(2.5), front7_30294}; invoke(t54571, NM(476), SITE(34006), t54572, uint32_t(5)); }); });
(void)({ const Value t54573 = P15_30277; ({ const Value t54574[] = {Value((num(w_30284) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_30287, Value(false)}; invoke(t54573, NM(476), SITE(34007), t54574, uint32_t(6)); }); });
double a2_30295 = 0.7; double b_30296 = ((num(w_30284) * 0.4) - 0.4);
if (less(({ const Value t54575[] = {Value(5.0)}; call(r4_30278, undefined, t54575, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54576 = P15_30277; ({ const Value t54577[] = {Value(a2_30295), Value(0.1), Value(b_30296), Value(1.05), ({ const Value t54578[] = {({ Value t54579 = G.LOUD_3518; element(t54579, double(i32(num(i_30280)) & i32(7.0))); })}; call(mat5_30279, undefined, t54578, uint32_t(1)); })}; invoke(t54576, NM(476), SITE(34008), t54577, uint32_t(5)); }); });
(void)({ const Value t54580 = P15_30277; ({ const Value t54581[] = {Value((a2_30295 - 0.15)), Value(1.1), Value((b_30296 + 0.3)), Value(0.14), trim2_30288}; invoke(t54580, NM(476), SITE(34009), t54581, uint32_t(5)); }); });
if (big4_30291) {
{ double e_30299 = 0.0;
for (; (e_30299 < 4.0); (e_30299 = (e_30299 + 1.0))) {
(void)({ const Value t54583 = P15_30277; ({ const Value t54584[] = {Value(((a2_30295 + 0.3) + ((e_30299 * b_30296) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t54585[] = {(truthy(double(i32(e_30299) & i32(1.0))) ? G.CREAM5_3483 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30279, undefined, t54585, uint32_t(1)); }), Value(false)}; invoke(t54583, NM(476), SITE(34010), t54584, uint32_t(6)); }); });
} }
}
if (open11_30292) {
{
(void)({ const Value t54586[] = {K2_30276, add(add(X_30282, Value(a2_30295)), Value((b_30296 * 0.3))), i_30280, made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.person2_3517, undefined, t54586, uint32_t(4)); });
if (less(({ const Value t54587[] = {Value(6.0)}; call(r4_30278, undefined, t54587, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t54588[] = {K2_30276, add(add(X_30282, Value(a2_30295)), Value((b_30296 * 0.9))), add(i_30280, Value(1.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.person2_3517, undefined, t54588, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t54589 = P15_30277; ({ const Value t54590[] = {Value((a2_30295 + 0.2)), Value(0.3), Value((b_30296 - 0.4)), Value(1.9), ({ const Value t54591[] = {K2_30276, ({ const Value t54592[] = {Value(7.0)}; call(r4_30278, undefined, t54592, uint32_t(1)); })}; call(G.glass2_3492, undefined, t54591, uint32_t(2)); })}; invoke(t54589, NM(476), SITE(34011), t54590, uint32_t(5)); }); });
}
if (big4_30291) {
{
Value g_30300 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30301 = (num(w_30284) * 0.48); double ww_30302 = ((num(w_30284) - 0.7) - x02_30301);
if (truthy(({ const Value t54593 = regex(TX(2272), ""); ({ const Value t54594[] = {name_30290}; invoke(t54593, NM(72), SITE(34012), t54594, uint32_t(1)); }); }))) {
{ double e_30303 = 0.0;
for (; (e_30303 < 3.0); (e_30303 = (e_30303 + 1.0))) {
{
double x_30304 = (x02_30301 + ((e_30303 * ww_30302) / 3.0)); double q3_30305 = ((ww_30302 / 3.0) - 0.14);
(void)({ const Value t54596 = P15_30277; ({ const Value t54597[] = {Value(x_30304), Value(0.1), Value(q3_30305), Value(0.55), ({ const Value t54598[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30279, undefined, t54598, uint32_t(1)); })}; invoke(t54596, NM(476), SITE(34013), t54597, uint32_t(5)); }); });
{ double v_30306 = 0.0;
for (; (v_30306 < 7.0); (v_30306 = (v_30306 + 1.0))) {
(void)({ const Value t54600 = P15_30277; ({ const Value t54601[] = {Value(({ double t54602 = ((x_30304 + 0.12) + ((Jmod(v_30306, 4.0) * (q3_30305 - 0.24)) / 3.0)); (t54602 + ((v_30306 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30306 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t54603[] = {element(g_30300, Jmod(double(i32(num(add(Value(e_30303), i_30280))) & i32(1023.0)), 5.0))}; call(mat5_30279, undefined, t54603, uint32_t(1)); }), Value(false)}; invoke(t54600, NM(349), SITE(34014), t54601, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30307 = 0.0;
for (; (y2_30307 < 3.0); (y2_30307 = (y2_30307 + 1.0))) {
{
(void)({ const Value t54605 = P15_30277; ({ const Value t54606[] = {Value(x02_30301), Value((0.5 + (y2_30307 * 0.6))), Value(ww_30302), Value(0.06), ({ const Value t54607[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30279, undefined, t54607, uint32_t(1)); }), Value(false)}; invoke(t54605, NM(476), SITE(34015), t54606, uint32_t(6)); }); });
{ double e_30308 = 0.0;
for (; (e_30308 < 7.0); (e_30308 = (e_30308 + 1.0))) {
if (less(({ const Value t54609[] = {i_30280, Value(y2_30307), Value(e_30308)}; call(G.hash_268, undefined, t54609, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t54610 = P15_30277; ({ const Value t54611[] = {Value(((x02_30301 + 0.08) + ((e_30308 * ww_30302) / 7.0))), Value((0.56 + (y2_30307 * 0.6))), Value(((ww_30302 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t54612[] = {Value(e_30308), Value(y2_30307), i_30280}; call(G.hash_268, undefined, t54612, uint32_t(3)); }))))), ({ const Value t54613[] = {({ const Value t54615 = element(g_30300, Jmod(double(i32(num(add(Value(({ double t54614 = (e_30308 * 2.0); (t54614 + y2_30307); })), i_30280))) & i32(1023.0)), 5.0)); ({ const Value t54616[] = {Value(function(w3347, "", 1, {}, 2))}; invoke(t54615, NM(16), SITE(34016), t54616, uint32_t(1)); }); })}; call(mat5_30279, undefined, t54613, uint32_t(1)); }), Value(false)}; invoke(t54610, NM(476), SITE(34017), t54611, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t54617 = P15_30277; ({ const Value t54618[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30284, Value(0.1)), Value(2.35)}), listed({Value((num(w_30284) - 0.2)), Value(2.9)})}), q2_30289}; invoke(t54617, NM(562), SITE(34018), t54618, uint32_t(2)); }); });
if (big4_30291) {
(void)({ const Value t54619 = P15_30277; ({ const Value t54620[] = {({ const Value t54621 = global(NM(122), SITE(34019)); ({ const Value t54622[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3348, "", 2, {w_30284}, 2))}; invoke(t54621, NM(123), SITE(34020), t54622, uint32_t(2)); }); }), trim2_30288, Value(1.0)}; invoke(t54619, NM(210), SITE(34021), t54620, uint32_t(3)); }); });
}
double y_30297 = ((kind3_30285 == 1.0) ? 3.0 : (h4_30293 - 1.1)); Value lit8_30298 = ({ const Value t54623[] = {get(L5_30283, NM(65), SITE(34022)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t54623, uint32_t(3)); });
if (less(({ const Value t54624[] = {Value(8.0)}; call(r4_30278, undefined, t54624, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t54625[] = {K2_30276, P15_30277, name_30290, Value((num(w_30284) / 2.0)), Value(y_30297), Value(0.85), ({ const Value t54626 = K2_30276; ({ const Value t54627[] = {(less(({ Value t54629 = ({ Value t54628 = element(wall0_30286, 0.0); add(t54628, element(wall0_30286, 1.0)); }); add(t54629, element(wall0_30286, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t54632 = G.NEON3_3169; element(t54632, ({ Value t54631 = listed({TX(2255), TX(2253), TX(2180), TX(59)}); element(t54631, double(i32((num(({ const Value t54630[] = {Value(9.0)}; call(r4_30278, undefined, t54630, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t54633[] = {get(L5_30283, NM(65), SITE(34023)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t54633, uint32_t(3)); })}; invoke(t54626, NM(556), SITE(34024), t54627, uint32_t(3)); }); }), Value((open11_30292 ? 1.0 : 0.3))}; call(G.neonText2_3177, undefined, t54625, uint32_t(8)); });
 } else { (void)({ const Value t54634 = P15_30277; ({ const Value t54635[] = {name_30290, Value((num(w_30284) / 2.0)), Value(y_30297), Value(0.8), ({ const Value t54636 = K2_30276; ({ const Value t54637[] = {({ const Value t54638 = K2_30276; ({ const Value t54639[] = {({ const Value t54640 = L5_30283; ({ const Value t54641[] = {(less(({ Value t54643 = ({ Value t54642 = element(wall0_30286, 0.0); add(t54642, element(wall0_30286, 1.0)); }); add(t54643, element(wall0_30286, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t54640, NM(193), SITE(34025), t54641, uint32_t(1)); }); }), G.WARM19_3477, Value((0.3 * num(lit8_30298)))}; invoke(t54638, NM(556), SITE(34026), t54639, uint32_t(3)); }); })}; invoke(t54636, NM(555), SITE(34027), t54637, uint32_t(1)); }); })}; invoke(t54634, NM(39), SITE(34028), t54635, uint32_t(5)); }); });
 }
if ((kind3_30285 == 1.0)) {
{
for (Walk t54644(listed({Value(0.12), Value(0.42), Value(0.72)})); t54644.next();) { Value u_30312 = t54644.now();
{
(void)({ const Value t54645 = P15_30277; ({ const Value t54646[] = {Value((num(w_30284) * num(u_30312))), Value(4.3), Value((num(w_30284) * 0.16)), Value(2.0), ({ const Value t54647[] = {K2_30276, ({ const Value t54648[] = {i_30280, Value(double(i32((num(u_30312) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54648, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54647, uint32_t(2)); })}; invoke(t54645, NM(476), SITE(34029), t54646, uint32_t(5)); }); });
}
}
(void)({ const Value t54649 = P15_30277; ({ const Value t54650[] = {Value((-0.2)), Value(4.0), add(w_30284, Value(0.4)), Value(0.2), trim2_30288}; invoke(t54649, NM(476), SITE(34030), t54650, uint32_t(5)); }); });
(void)({ const Value t54651 = P15_30277; ({ const Value t54652[] = {({ Arr* t54653 = array(2); t54653->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30284, Value(0.1)), Value(5.0)})})); spread(t54653, ({ const Value t54654 = global(NM(122), SITE(34031)); ({ const Value t54655[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3349, "", 2, {w_30284}, 2))}; invoke(t54654, NM(123), SITE(34032), t54655, uint32_t(2)); }); })); Value{t54653}; }), ({ const Value t54656[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30279, undefined, t54656, uint32_t(1)); }), Value(1.0)}; invoke(t54651, NM(210), SITE(34033), t54652, uint32_t(3)); }); });
if (less(({ const Value t54657[] = {Value(10.0)}; call(r4_30278, undefined, t54657, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t54658 = P15_30277; ({ const Value t54659[] = {listed({listed({listed({Value((num(w_30284) * 0.26)), Value(5.86)}), listed({Value((num(w_30284) * 0.5)), Value(5.76)}), listed({Value((num(w_30284) * 0.72)), Value(5.86)})})}), ({ const Value t54660[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30279, undefined, t54660, uint32_t(1)); }), Value(0.8)}; invoke(t54658, NM(210), SITE(34034), t54659, uint32_t(3)); }); });
(void)({ const Value t54661 = P15_30277; ({ const Value t54662[] = {Value((num(w_30284) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t54663[] = {({ Value t54665 = G.LOUD_3518; element(t54665, double(i32((num(({ const Value t54664[] = {Value(11.0)}; call(r4_30278, undefined, t54664, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30279, undefined, t54663, uint32_t(1)); }), Value(false)}; invoke(t54661, NM(476), SITE(34035), t54662, uint32_t(6)); }); });
(void)({ const Value t54666 = P15_30277; ({ const Value t54667[] = {Value(((num(w_30284) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t54668[] = {G.CREAM5_3483}; call(mat5_30279, undefined, t54668, uint32_t(1)); }), Value(false)}; invoke(t54666, NM(476), SITE(34036), t54667, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t54669[] = {Value(12.0)}; call(r4_30278, undefined, t54669, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3350(P15_30277, mat5_30279, add(w_30284, Value(0.1)), 1.9, i_30280);
} else {
if (less(({ const Value t54670[] = {Value(12.0)}; call(r4_30278, undefined, t54670, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t54674 = (7.0 + (3.0 * num(({ const Value t54671[] = {Value(13.0)}; call(r4_30278, undefined, t54671, uint32_t(1)); })))); Value t54675 = ({ const Value t54672[] = {G.LEAF2_3480}; call(mat5_30279, undefined, t54672, uint32_t(1)); }); f3284(K2_30276, P15_30277, w_30284, Value(t54674), i_30280, t54675, (less(({ const Value t54673[] = {Value(14.0)}; call(r4_30278, undefined, t54673, uint32_t(1)); }), Value(0.5), 0) ? TX(2240) : TX(2239))); });
}
}
return undefined;
}
Value w3346(const Call& c) { (void)c;  return Value(f3346(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// id 116617
double f3400(Value k_30732, Value Q6_30719, Value i_30725) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55719[] = {get(Q6_30719, NM(492), SITE(34745)), add(Value(7950.0), k_30732), i_30725}; call(G.hash_268, undefined, t55719, uint32_t(3)); }))));
}
// design 116772
Value f3413(Value Q6_30807, Value z_30808, double j_30809, Value o_30810) { Globals& G = *now_; 
Value kind3_30812 = ({ const Value t55894 = get(o_30810, NM(83), SITE(34863)); truthy(t55894) ? t55894 : ({ const Value t55890[] = {({ const Value t55893 = ({ Value t55892 = G.MIXES_3690; element(t55892, ({ const Value t55891 = get(o_30810, NM(829), SITE(34864)); truthy(t55891) ? t55891 : get(Q6_30807, NM(83), SITE(34865)); })); }); truthy(t55893) ? t55893 : get(G.MIXES_3690, NM(661), SITE(34866)); }), f3414(1.0, Q6_30807, z_30808, j_30809)}; call(G.choose_3691, undefined, t55890, uint32_t(2)); }); }); const Value t55895 = listOf(element(G.WIDE8_3692, kind3_30812)); Value a2_30813 = element(t55895, 0.0); Value b_30814 = element(t55895, 1.0);
return made(SHAPE(549), {kind3_30812, Value(Jround(num(({ const Value t55896[] = {a2_30813, b_30814, f3414(2.0, Q6_30807, z_30808, j_30809)}; call(G.mix3_265, undefined, t55896, uint32_t(3)); })))), Value(Jround(num(({ Arr* t55897 = array(2); spread(t55897, get(o_30810, NM(227), SITE(34867))); t55897->push(Value(({ Value t55899 = f3414(3.0, Q6_30807, z_30808, j_30809); Jpow(num(t55899), num(({ const Value t55898 = get(o_30810, NM(1724), SITE(34868)); truthy(t55898) ? t55898 : Value(1.2); }))); }))); const Value t55897r = call(G.mix3_265, undefined, t55897->a, uint32_t(t55897->n)); keep(t55897); t55897r; })))), Value(std::floor((num(f3414(4.0, Q6_30807, z_30808, j_30809)) * 997.0)))});
}
// function 117477
Value w3506(const Call& c) { (void)c;   const Value U2_31322 = c.fn->held_()[0]; const Value out10_31324 = c.fn->held_()[1]; const Value K2_31320 = c.fn->held_()[2]; const Value Q6_31321 = c.fn->held_()[3];  Value i_31328 = c[0]; Value r4_31329 = c[1]; 
double X_31330 = (num(add(i_31328, Value(0.5))) * 34.0);
if (truthy(({ const Value t57089 = U2_31322; ({ const Value t57090[] = {Value(X_31330), Value(58.0), Value(14.0)}; invoke(t57089, NM(446), SITE(35620), t57090, uint32_t(3)); }); }))) {
(void)({ const Value t57091 = out10_31324; ({ const Value t57092[] = {listed({Value(57.6), Value(function(w3507, "", 0, {K2_31320, Q6_31321, U2_31322, Value(X_31330), r4_31329}, 2))})}; invoke(t57091, NM(2), SITE(35621), t57092, uint32_t(1)); }); });
}
return undefined;
}
// css 118387
Value w3601(const Call& c) { (void)c;      
return TX(2);
}
// function 119444
Value w3662(const Call& c) { (void)c;     Value v_32529 = c[0]; 
return Value((num(v_32529) * 0.7));
}
// paint 119529
Value w3672(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32604 = c.fn->held_()[0]; const double sd_32606 = num(c.fn->held_()[1]); const Value q2_32596 = c.fn->held_()[2]; Box* i_32598 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32607 = c[0]; 
(void)({ const Value t60002 = G.PANEL_3768; const Value t60003 = element(t60002, k_32604); ({ const Value t60004[] = {B14_32607, Value(12.0), Value(G.H4_3749), Value(sd_32606)}; call(t60003, t60002, t60004, uint32_t(4)); }); });
if ((equal(k_32604, TX(2374)) || equal(k_32604, TX(2373)))) {
(void)({ const Value t60005[] = {B14_32607, Value(function(w3673, "", 1, {q2_32596, Value(reinterpret_cast<uint64_t>(i_32598), 0), k_32604}, 2))}; call(G.onto3_3778, undefined, t60005, uint32_t(2)); });
}
return undefined;
}
// function 122379
Value w3762(const Call& c) { (void)c;     Value q2_33285 = c[0]; 
return ({ const Value t61447 = get(q2_33285, NM(1671), SITE(38282)); truthy(t61447) ? t61447 : Value(0.0); });
}
// function 122480
Value w3778(const Call& c) { (void)c;   const Value z_33334 = c.fn->held_()[0];  Value q2_33388 = c[0]; 
return listed({get(q2_33388, NM(103), SITE(38431)), Value((60.0 + (num(z_33334) * 0.14)))});
}
// function 123196
Value w3839(const Call& c) { (void)c;     Value v_33891 = c[0]; 
return Value((num(v_33891) * 0.85));
}
// function 123801
Value w3905(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34334 = c.fn->held_()[0];  Value X_34338 = c[0]; 
return ({ Value t63946; t63946 = ({ const Value t63948 = ({ const Value t63947[] = {K2_34334, X_34338}; call(G.lookAt2_3961, undefined, t63947, uint32_t(2)); }); if (t63948.none()) goto L63945; get(t63948, NM(256), SITE(39547)); }); L63945: t63946; });
}
// r4 129123
Value f4041(double e_35446, Value sd_35425, Value n3_35438, double j_35440) { Globals& G = *now_; 
return ({ const Value t66819[] = {sd_35425, Value(((1920.0 + (num(n3_35438) * 20.0)) + e_35446)), Value(j_35440)}; call(G.hash_268, undefined, t66819, uint32_t(3)); });
}
// function 129672
Value w4111(const Call& c) { (void)c;     Value e_36044 = c[0]; 
return get(get(e_36044, NM(1195), SITE(41627)), NM(61), SITE(41628));
}
// function 129825
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36188 = c[0]; 
return ({ const Value t68064[] = {sc_36111, get(e_36188, NM(1195), SITE(41913))}; call(G.R__4209, undefined, t68064, uint32_t(2)); });
}
// lookOf6 129888
Value f4186(Value sc_36255, Value cut3_36256) { Globals& G = *now_; 
Value id_36257 = get(get(get(sc_36255, NM(4), SITE(42029)), NM(104), SITE(42030)), NM(80), SITE(42031));
if (truthy(({ const Value t68140 = ({ const bool t68138 = equal(id_36257, TX(560)); !t68138 ? Value(t68138) : get(cut3_36256, NM(1392), SITE(42032)); }); !truthy(t68140) ? t68140 : Value(!truthy(({ Value t68139 = get(G.TYPE_4218, NM(1425), SITE(42033)); element(t68139, get(cut3_36256, NM(83), SITE(42034))); }))); }))) {
return get(G.LOOKS4_4217, NM(1800), SITE(42035));
}
if (({ Value t68142 = ({ const Value t68141[] = {id_36257, get(cut3_36256, NM(83), SITE(42036))}; call(G.soilOf2_2518, undefined, t68141, uint32_t(2)); }); !equal(t68142, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4217, NM(86), SITE(42037));
}
return ({ const Value t68148 = ({ Value t68147 = G.LOOKS4_4217; element(t68147, ({ const Value t68146 = ({ Value t68144; t68144 = ({ const Value t68145 = element(G.TYPE_4218, id_36257); if (t68145.none()) goto L68143; element(t68145, get(cut3_36256, NM(83), SITE(42038))); }); L68143: t68144; }); truthy(t68146) ? t68146 : (equal(id_36257, TX(560)) ? TX(615) : element(G.BASE_4219, id_36257)); })); }); truthy(t68148) ? t68148 : get(G.LOOKS4_4217, NM(627), SITE(42039)); });
}
// dress7 130098
Value f4210(Value sc_36506, Value out10_36507, Value S03_36508, Value S110_36509, Value all6_36510, Value bri_36511) { Globals& G = *now_; 
Value w_36512 = get(sc_36506, NM(4), SITE(42245)); Value st6_36513 = get(sc_36506, NM(268), SITE(42246)); Value sd_36514 = get(w_36512, NM(492), SITE(42247)); const Value t68508 = listOf(({ const Value t68507 = ({ Value t68506 = G.ON_4229; element(t68506, get(get(w_36512, NM(104), SITE(42248)), NM(80), SITE(42249))); }); truthy(t68507) ? t68507 : get(G.ON_4229, NM(799), SITE(42250)); })); Value green5_36515 = element(t68508, 0.0); Value land2_36516 = get(sc_36506, NM(104), SITE(42251)); Value g_36517 = ({ const Value t68509 = st6_36513; ({ const Value t68510[] = {Value(9.0), add(S03_36508, Value(50.0))}; invoke(t68509, NM(1805), SITE(42252), t68510, uint32_t(2)); }); }); Value look7_36518 = ({ Value t68512 = (less(get(sc_36506, NM(613), SITE(42253)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68512, ({ const Value t68511 = get(st6_36513, NM(1460), SITE(42254)); truthy(t68511) ? t68511 : TX(2); })); }); double thin4_36519 = (equal(get(get(w_36512, NM(104), SITE(42257)), NM(80), SITE(42258)), TX(48)) ? 0.8 : (equal(get(get(w_36512, NM(104), SITE(42255)), NM(80), SITE(42256)), TX(493)) ? 0.5 : 1.0)); bool sand__36520 = (equal(get(get(w_36512, NM(104), SITE(42259)), NM(80), SITE(42260)), TX(48)) && !truthy(get(sc_36506, NM(606), SITE(42261)))); double near15_36521 = (((equal(get(get(w_36512, NM(104), SITE(42262)), NM(80), SITE(42263)), TX(509)) || equal(get(get(w_36512, NM(104), SITE(42264)), NM(80), SITE(42265)), TX(560))) || sand__36520) ? 0.72 : 1.0);
for (Walk t68513(bri_36511); t68513.next();) { Value b_36522 = t68513.now();
{
const Value t68517 = listOf(({ const Value t68514 = w_36512; ({ const Value t68515[] = {Value((num(({ Value t68516 = get(b_36522, NM(103), SITE(42266)); add(t68516, get(b_36522, NM(101), SITE(42267))); })) / 2.0))}; invoke(t68514, NM(684), SITE(42268), t68515, uint32_t(1)); }); })); Value wa_36523 = element(t68517, 0.0); Value wb_36524 = element(t68517, 1.0); Value wt_36525 = element(t68517, 2.0); Value wash__36526 = (less(wt_36525, Value(0.5), 0) ? wa_36523 : wb_36524); bool hill__36527 = (equal(get(get(w_36512, NM(104), SITE(42269)), NM(80), SITE(42270)), TX(509)) && !!truthy(get(element(get(land2_36516, NM(646), SITE(42271)), wash__36526), NM(1671), SITE(42272))));
if (truthy(({ const Value t68520 = ({ const Value t68519 = ({ const Value t68518 = get(b_36522, NM(137), SITE(42273)); truthy(t68518) ? t68518 : Value(less(get(b_36522, NM(718), SITE(42274)), Value(7.0), 0)); }); truthy(t68519) ? t68519 : Value(less(S110_36509, Value((num(get(b_36522, NM(103), SITE(42275))) - 150.0)), 0)); }); truthy(t68520) ? t68520 : Value(less(S03_36508, add(get(b_36522, NM(101), SITE(42276)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_36528 = box(Value(0.0)); double d_36529 = 5.0;
for (bool t68522 = false;; t68522 = true) { if (t68522) { j_36528 = box(j_36528->v); (j_36528->v = Value((num(j_36528->v) + 1.0)));
(void)(d_36529 = ({ double t68521 = d_36529; (t68521 + ((5.0 + (d_36529 * 0.05)) * near15_36521)); }));
 } if (!(d_36529 < 330.0)) break;
for (Walk t68523(listed({Value((-1.0)), Value(1.0)})); t68523.next();) { Value side8_36530 = t68523.now();
{
double G22_36531 = ((5.0 + (d_36529 * 0.045)) * near15_36521);
{ Box* i_36532 = box(Value(std::ceil((num(S03_36508) / G22_36531))));
for (bool t68524 = false;; t68524 = true) { if (t68524) { i_36532 = box(i_36532->v); (i_36532->v = Value((num(i_36532->v) + 1.0)));
 } if (!less(Value((num(i_36532->v) * G22_36531)), S110_36509, 0)) break;
{
if (less(({ const Value t68525 = get(out10_36507, NM(1806), SITE(42277)); truthy(t68525) ? t68525 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36533 = Value(function(w4211, "r4", 1, {sd_36514, Value(reinterpret_cast<uint64_t>(i_36532), 0), Value(reinterpret_cast<uint64_t>(j_36528), 0), side8_36530}, 2)); double X_36534 = ({ double t68527 = (num(S110_36509) - 0.01); Jmin(t68527, (num(({ Value t68526 = i_36532->v; add(t68526, Value((0.9 * num(f4211(Value(0.0), sd_36514, i_36532, j_36528, side8_36530))))); })) * G22_36531)); }); double D11_36535 = ({ double t68528 = d_36529; (t68528 * (1.0 + (0.1 * (num(f4211(Value(1.0), sd_36514, i_36532, j_36528, side8_36530)) - 0.5)))); }); double z_36536 = ((less(side8_36530, Value(0.0), 0) ? 36.0 : 49.0) + D11_36535); Value own__36537 = ({ const Value t68529 = land2_36516; ({ const Value t68530[] = {Value(X_36534), Value(z_36536), side8_36530}; invoke(t68529, NM(599), SITE(42278), t68530, uint32_t(3)); }); });
if ((less(own__36537, Value(1.5), 0) && (((near15_36521 == 1.0) || (D11_36535 > 45.0)) || ({ double t68532 = std::fabs((X_36534 - (num(({ Value t68531 = get(b_36522, NM(103), SITE(42279)); add(t68531, get(b_36522, NM(101), SITE(42280))); })) / 2.0))); (t68532 > ((num(get(b_36522, NM(85), SITE(42281))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_36538 = ({ const Value t68533 = sc_36506; ({ const Value t68534[] = {Value(X_36534), out10_36507}; invoke(t68533, NM(178), SITE(42282), t68534, uint32_t(2)); }); }); Value edge7_36539 = (less(side8_36530, Value(0.0), 0) ? get(p_36538, NM(1784), SITE(42283)) : get(p_36538, NM(1785), SITE(42284))); Value o_36540 = add(edge7_36539, Value(D11_36535));
if (((((X_36534 > (num(get(b_36522, NM(103), SITE(42285))) - 2.0)) && less(Value(X_36534), add(get(b_36522, NM(101), SITE(42286)), Value(2.0)), 0)) && (D11_36535 < 4.0)) || ((D11_36535 < 13.0) && ({ Value t68535 = f4211(Value(8.0), sd_36514, i_36532, j_36528, side8_36530); less(t68535, Value(((equal(get(get(w_36512, NM(104), SITE(42287)), NM(80), SITE(42288)), TX(509)) || equal(get(get(w_36512, NM(104), SITE(42289)), NM(80), SITE(42290)), TX(560))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_36541 = ({ const Value t68536 = sc_36506; ({ const Value t68537[] = {p_36538, side8_36530, o_36540, Value(X_36534)}; invoke(t68536, NM(1264), SITE(42291), t68537, uint32_t(4)); }); }); Value v_36542 = ((near15_36521 == 1.0) ? own__36537 : Value(Jmax(num(own__36537), ((D11_36535 < 45.0) ? ((num(get(p_36538, NM(542), SITE(42292))) - num(h4_36541)) - 1.0) : 0.0))));
if ((less(v_36542, Value(1.5), 0) || !equal(({ const Value t68538 = sc_36506; ({ const Value t68539[] = {Value(X_36534), ({ const Value t68540 = sc_36506; ({ const Value t68541[] = {p_36538, Value((num(side8_36530) * num(o_36540)))}; invoke(t68540, NM(1807), SITE(42293), t68541, uint32_t(2)); }); }), h4_36541}; invoke(t68538, NM(1592), SITE(42294), t68539, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36543 = (num(({ const Value t68542 = sc_36506; ({ const Value t68543[] = {({ const Value t68544 = sc_36506; ({ const Value t68545[] = {Value((X_36534 + 3.0)), out10_36507}; invoke(t68544, NM(178), SITE(42295), t68545, uint32_t(2)); }); }), side8_36530, o_36540, Value((X_36534 + 3.0))}; invoke(t68542, NM(1264), SITE(42296), t68543, uint32_t(4)); }); })) - num(h4_36541)); double hd_36544 = (num(({ const Value t68546 = sc_36506; ({ const Value t68547[] = {p_36538, side8_36530, add(o_36540, Value(3.0)), Value(X_36534)}; invoke(t68546, NM(1264), SITE(42297), t68547, uint32_t(4)); }); })) - num(h4_36541)); double steep3_36545 = (Jhypot(hx7_36543, hd_36544) / 3.0); double deep__36546 = ({ double t68549 = (num(get(b_36522, NM(718), SITE(42298))) - num(v_36542)); Jmax(t68549, (num(h4_36541) - ({ Value t68548 = get(p_36538, NM(542), SITE(42299)); (num(t68548) - num(get(b_36522, NM(718), SITE(42300)))); }))); }); Value foot8_36547 = ({ const Value t68550[] = {v_36542, Value((num(get(b_36522, NM(718), SITE(42301))) * 0.5)), Value((num(get(b_36522, NM(718), SITE(42302))) * 0.9))}; call(G.ease_267, undefined, t68550, uint32_t(3)); }); Value fan2_36548 = (((steep3_36545 > 0.45) && (steep3_36545 < 0.95)) ? ({ const Value t68551 = sc_36506; ({ const Value t68552[] = {Value(X_36534), Value(z_36536), side8_36530, v_36542}; invoke(t68551, NM(191), SITE(42303), t68552, uint32_t(4)); }); }) : Value(0.0)); bool wall6_36549 = (steep3_36545 > 0.75); bool hollow_36550 = ((wall6_36549 && (steep3_36545 < 1.7)) && ({ Value t68562 = add(h4_36541, Value(1.2)); less(t68562, Value((0.5 * num(({ Value t68561 = ({ const Value t68553 = sc_36506; ({ const Value t68554[] = {({ const Value t68555 = sc_36506; ({ const Value t68556[] = {Value((X_36534 + 7.0)), out10_36507}; invoke(t68555, NM(178), SITE(42304), t68556, uint32_t(2)); }); }), side8_36530, o_36540, Value((X_36534 + 7.0))}; invoke(t68553, NM(1264), SITE(42305), t68554, uint32_t(4)); }); }); add(t68561, ({ const Value t68557 = sc_36506; ({ const Value t68558[] = {({ const Value t68559 = sc_36506; ({ const Value t68560[] = {Value((X_36534 - 7.0)), out10_36507}; invoke(t68559, NM(178), SITE(42306), t68560, uint32_t(2)); }); }), side8_36530, o_36540, Value((X_36534 - 7.0))}; invoke(t68557, NM(1264), SITE(42307), t68558, uint32_t(4)); }); })); })))), 0); })); bool humid_36551 = (equal(get(get(w_36512, NM(104), SITE(42308)), NM(80), SITE(42309)), TX(509)) || equal(get(get(w_36512, NM(104), SITE(42310)), NM(80), SITE(42311)), TX(560))); Value at__36552 = (humid_36551 ? f4086(land2_36516, b_36522, z_36536, side8_36530) : ({ double t68566 = (num(({ Value t68563 = get(b_36522, NM(103), SITE(42312)); add(t68563, get(b_36522, NM(101), SITE(42313))); })) / 2.0); add(Value(t68566), ({ const Value t68564 = land2_36516; ({ const Value t68565[] = {b_36522, Value(z_36536), side8_36530}; invoke(t68564, NM(245), SITE(42314), t68565, uint32_t(3)); }); })); })); double brook_36553 = (equal(at__36552, null) ? 99.0 : std::fabs((X_36534 - num(at__36552))));
if ((brook_36553 < 9.0)) {
continue;
}
double patch6_36554 = (0.55 + (0.75 * num(({ const Value t68567[] = {sd_36514, Value(1660.0), Value((X_36534 / 21.0)), Value((z_36536 / 17.0))}; call(G.noise2_270, undefined, t68567, uint32_t(4)); })))); double wood5_36555 = ((equal(get(get(w_36512, NM(104), SITE(42315)), NM(80), SITE(42316)), TX(56)) || equal(get(get(w_36512, NM(104), SITE(42317)), NM(80), SITE(42318)), TX(49))) ? ({ double t68570 = (1.0 - num(({ const Value t68568[] = {Value(steep3_36545), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t68568, uint32_t(3)); }))); (t68570 * num(({ const Value t68569[] = {v_36542, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t68569, uint32_t(3)); }))); }) : 0.0); double roof6_36556 = ((humid_36551 && (d_36529 < 300.0)) ? ({ double t68578 = ({ double t68576 = ({ double t68574 = ({ Value t68573 = ({ const Value t68571[] = {v_36542, Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t68571, uint32_t(3)); }); (num(t68573) * num(({ const Value t68572[] = {Value(steep3_36545), Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t68572, uint32_t(3)); }))); }); Jmax(t68574, ((D11_36535 < 185.0) ? f4036(sc_36506, Value(X_36534), Value(z_36536), Value(D11_36535), Value(steep3_36545)) : 0.0)); }); (t68576 * (1.0 - num(({ const Value t68575[] = {Value(steep3_36545), Value(2.5), Value(3.2)}; call(G.ease_267, undefined, t68575, uint32_t(3)); })))); }); (t68578 * num(({ const Value t68577[] = {Value(deep__36546), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t68577, uint32_t(3)); }))); }) : 0.0); double pStone_36557 = ({ double t68588 = (({ double t68584 = ((roof6_36556 > 0.3) ? (0.12 * (1.0 - num(({ const Value t68579[] = {Value(deep__36546), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t68579, uint32_t(3)); })))) : 1.0); (t68584 * ({ double t68583 = (0.05 + ({ double t68581 = (0.4 * num(foot8_36547)); (t68581 * num(({ const Value t68580[] = {Value(steep3_36545), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t68580, uint32_t(3)); }))); })); (t68583 + ({ double t68582 = (1.1 * num(fan2_36548)); (t68582 * (0.4 + (0.6 * num(foot8_36547)))); })); })); }) * patch6_36554); (t68588 + ((equal(get(get(w_36512, NM(104), SITE(42321)), NM(80), SITE(42322)), TX(56)) && (steep3_36545 < 0.4)) ? ({ double t68587 = (0.55 * num(({ const Value t68585[] = {v_36542, Value((num(get(b_36522, NM(718), SITE(42319))) * 0.7)), Value((num(get(b_36522, NM(718), SITE(42320))) * 0.92))}; call(G.ease_267, undefined, t68585, uint32_t(3)); }))); (t68587 * (1.0 - num(({ const Value t68586[] = {Value(brook_36553), Value(14.0), Value(34.0)}; call(G.ease_267, undefined, t68586, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_36558 = (!truthy(green5_36515) ? 0.0 : ((roof6_36556 > 0.3) ? (((0.94 * roof6_36556) * num((hill__36527 ? ({ const Value t68589[] = {Value(0.66), Value(0.2), ({ const Value t68590[] = {Value(steep3_36545), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68590, uint32_t(3)); })}; call(G.mix3_265, undefined, t68589, uint32_t(3)); }) : Value(1.0)))) - pStone_36557) : (wall6_36549 ? ((hollow_36550 || (humid_36551 && (steep3_36545 < 1.25))) ? ((humid_36551 ? 0.7 : 0.4) * thin4_36519) : 0.0) : ({ double t68596 = ((thin4_36519 * (0.85 + (0.5 * wood5_36555))) * (1.25 - num(({ const Value t68591[] = {Value((steep3_36545 * 0.42))}; call(G.clamp4_264, undefined, t68591, uint32_t(1)); })))); (t68596 * num(({ const Value t68592[] = {({ Value t68595 = ({ const Value t68593[] = {sd_36514, Value(1661.0), Value((X_36534 / 26.0)), Value((z_36536 / 22.0))}; call(G.noise2_270, undefined, t68593, uint32_t(4)); }); add(t68595, Value((0.5 * num(({ const Value t68594[] = {sd_36514, Value(1662.0), Value((X_36534 / 9.0)), Value((z_36536 / 8.0))}; call(G.noise2_270, undefined, t68594, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_267, undefined, t68592, uint32_t(3)); }))); })))); Value q2_36559 = f4211(Value(2.0), sd_36514, i_36532, j_36528, side8_36530);
Value name_36560 = undefined; Value high4_36561 = undefined;
if (sand__36520) {
{
bool edge__36589 = ((less(v_36542, Value((num(get(b_36522, NM(718), SITE(42323))) * 0.72)), 1) && (steep3_36545 < 0.45)) && ({ double t68602 = ({ Value t68601 = ({ const Value t68597 = land2_36516; ({ const Value t68598[] = {Value((X_36534 - 8.0)), Value(z_36536), side8_36530}; invoke(t68597, NM(599), SITE(42324), t68598, uint32_t(3)); }); }); Jmin(num(t68601), num(({ const Value t68599 = land2_36516; ({ const Value t68600[] = {Value((X_36534 + 8.0)), Value(z_36536), side8_36530}; invoke(t68599, NM(599), SITE(42325), t68600, uint32_t(3)); }); }))); }); (t68602 < (num(own__36537) - 1.6)); })); bool slope__36590 = (((steep3_36545 >= 0.3) && (steep3_36545 < 1.0)) && less(v_36542, Value(1.5), 1));
if (((D11_36535 > 6.0) && (edge__36589 ? less(q2_36559, Value((0.92 * num(({ const Value t68603[] = {Value(patch6_36554), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t68603, uint32_t(3)); })))), 0) : (slope__36590 && less(q2_36559, Value(0.72), 0))))) {
{
Value m__36591 = ({ const Value t68604 = element(G.WASH2_4230, wash__36526); truthy(t68604) ? t68604 : get(G.WASH2_4230, NM(1808), SITE(42326)); });
(void)(name_36560 = ({ const Value t68605[] = {(edge__36589 ? element(m__36591, 0.0) : element(m__36591, 1.0)), f4211(Value(4.0), sd_36514, i_36532, j_36528, side8_36530)}; call(G.pickOf4_4231, undefined, t68605, uint32_t(2)); }));
(void)(high4_36561 = (edge__36589 ? Value((2.1 + (2.0 * num(f4211(Value(5.0), sd_36514, i_36532, j_36528, side8_36530))))) : add(Value(1.1), f4211(Value(5.0), sd_36514, i_36532, j_36528, side8_36530))));
}
} else {
if (!less(q2_36559, Value((1.0 - (pStone_36557 * ((steep3_36545 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__36520 && !truthy(name_36560)) || (!sand__36520 && less(q2_36559, Value(pStone_36557), 0)))) {
{
if (((D11_36535 < 170.0) && (steep3_36545 < 0.95))) {
{ Box* m3_36592 = box(Value(0.0)); double M7_36593 = (less(f4211(Value(9.0), sd_36514, i_36532, j_36528, side8_36530), Value(0.4), 0) ? (2.0 + double(i32((num(f4211(Value(31.0), sd_36514, i_36532, j_36528, side8_36530)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t68606 = false;; t68606 = true) { if (t68606) { m3_36592 = box(m3_36592->v); (m3_36592->v = Value((num(m3_36592->v) + 1.0)));
 } if (!less(m3_36592->v, Value(M7_36593), 0)) break;
(void)({ double t68609 = ({ double t68608 = ({ double t68607 = (sand__36520 ? (0.5 + (1.3 * Jpow(num(f4211(Value(3.0), sd_36514, i_36532, j_36528, side8_36530)), 3.0))) : (0.6 + (2.6 * Jpow(num(f4211(Value(3.0), sd_36514, i_36532, j_36528, side8_36530)), 4.0)))); (t68607 * (1.0 + ((0.5 * num(fan2_36548)) * num(foot8_36547)))); }); (t68608 * (truthy(m3_36592->v) ? 0.55 : 1.0)); }); Value t68610 = (truthy(m3_36592->v) ? Value(function(w4212, "", 1, {r4_36533, Value(reinterpret_cast<uint64_t>(m3_36592), 0), sd_36514, Value(reinterpret_cast<uint64_t>(i_36532), 0), Value(reinterpret_cast<uint64_t>(j_36528), 0), side8_36530}, 2)) : r4_36533); f4199(sc_36506, out10_36507, p_36538, side8_36530, o_36540, X_36534, z_36536, h4_36541, Value((hx7_36543 / 3.0)), Value((hd_36544 / 3.0)), t68609, null, t68610, num(m3_36592->v)); });
} }
}
continue;
}
}
if ((!sand__36520 && less(q2_36559, Value((pStone_36557 + pGreen_36558)), 3))) {
continue;
}
Value o__36562 = (sand__36520 ? made(SHAPE(666), {name_36560, high4_36561}) : ((roof6_36556 > 0.3) ? (less(f4211(Value(4.0), sd_36514, i_36532, j_36528, side8_36530), Value(0.93), 0) ? made(SHAPE(666), {({ const Value t68611[] = {({ const Value t68612[] = {sc_36506, Value(X_36534), Value(z_36536), f4211(Value(12.0), sd_36514, i_36532, j_36528, side8_36530), ({ Value t68613 = G.CROWNS_4232; element(t68613, (hill__36527 ? TX(1289) : get(get(w_36512, NM(104), SITE(42327)), NM(80), SITE(42328)))); })}; call(G.kindAt2_4241, undefined, t68612, uint32_t(5)); }), ({ const Value t68614[] = {Value(D11_36535), Value((num(get(p_36538, NM(542), SITE(42329))) - num(h4_36541)))}; call(G.stood_4239, undefined, t68614, uint32_t(2)); }), ({ Value t68615 = G.LOW8_4235; element(t68615, (hill__36527 ? TX(1289) : get(get(w_36512, NM(104), SITE(42330)), NM(80), SITE(42331)))); }), Value(D11_36535), Value((num(get(p_36538, NM(542), SITE(42332))) - num(h4_36541)))}; call(G.young_4240, undefined, t68611, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t68618 = ((steep3_36545 < 1.7) && less(f4211(Value(4.0), sd_36514, i_36532, j_36528, side8_36530), Value(((0.34 + (0.3 * wood5_36555)) * thin4_36519)), 0)); !t68618 ? Value(t68618) : g_36517; })) ? ({ const Value t68616[] = {({ double t68617 = (num(i_36532->v) * 17.0); add(Value(t68617), j_36528->v); })}; call(g_36517, undefined, t68616, uint32_t(1)); }) : null)));
double sunk_36563 = 0.0;
if ((humid_36551 && !truthy(({ const Value t68620 = ({ const Value t68619 = o__36562; !truthy(t68619) ? t68619 : get(o__36562, NM(91), SITE(42333)); }); !truthy(t68620) ? t68620 : Value((D11_36535 > ((roof6_36556 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_36545 > 1.6) || (deep__36546 < 3.0)) || ((D11_36535 < 9.0) && less(h4_36541, Value((num(get(p_36538, NM(542), SITE(42334))) - 1.5)), 1)))) {
continue;
}
(void)(name_36560 = ({ Value t68621 = G.LOW8_4235; element(t68621, (hill__36527 ? TX(1289) : get(get(w_36512, NM(104), SITE(42335)), NM(80), SITE(42336)))); }));
(void)(sunk_36563 = 0.16);
(void)(high4_36561 = Value(((2.0 + (1.7 * num(f4211(Value(5.0), sd_36514, i_36532, j_36528, side8_36530)))) * ((D11_36535 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t68623 = ({ const Value t68622 = o__36562; !truthy(t68622) ? t68622 : get(o__36562, NM(91), SITE(42337)); }); !truthy(t68623) ? t68623 : Value((D11_36535 > (sand__36520 ? 6.0 : ((roof6_36556 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_36560 = get(o__36562, NM(91), SITE(42338)));
(void)(high4_36561 = (sand__36520 ? high4_36561 : ((roof6_36556 > 0.3) ? ({ const Value t68624[] = {name_36560, f4211(Value(5.0), sd_36514, i_36532, j_36528, side8_36530), Value(steep3_36545), ({ const Value t68625[] = {Value(D11_36535), Value((num(get(p_36538, NM(542), SITE(42339))) - num(h4_36541)))}; call(G.stood_4239, undefined, t68625, uint32_t(2)); })}; call(G.grown4_4237, undefined, t68624, uint32_t(4)); }) : Value(({ Value t68626 = get(o__36562, NM(227), SITE(42340)); (num(t68626) * ((0.45 + (0.1 * wood5_36555)) + (0.35 * num(f4211(Value(5.0), sd_36514, i_36532, j_36528, side8_36530))))); })))));
}
} else {
{
if ((D11_36535 < 190.0)) {
{ Box* m3_36595 = box(Value(0.0)); double M7_36596 = (1.0 + double(i32((num(f4211(Value(9.0), sd_36514, i_36532, j_36528, side8_36530)) * 3.4)) | i32(0.0)));
for (bool t68627 = false;; t68627 = true) { if (t68627) { m3_36595 = box(m3_36595->v); (m3_36595->v = Value((num(m3_36595->v) + 1.0)));
 } if (!less(m3_36595->v, Value(M7_36596), 0)) break;
(void)({ double t68630 = ({ double t68629 = (num(((D11_36535 < 25.0) ? add(Value(0.7), f4211(Value(3.0), sd_36514, i_36532, j_36528, side8_36530)) : Value((1.0 + ({ double t68628 = (2.0 * num(f4211(Value(3.0), sd_36514, i_36532, j_36528, side8_36530))); (t68628 * num(f4211(Value(3.0), sd_36514, i_36532, j_36528, side8_36530))); }))))) * ((thin4_36519 < 1.0) ? 0.5 : 1.0)); (t68629 * (truthy(m3_36595->v) ? (0.5 + (0.4 * num(f4211(add(Value(32.0), m3_36595->v), sd_36514, i_36532, j_36528, side8_36530)))) : 1.0)); }); Value t68631 = (truthy(m3_36595->v) ? Value(function(w4213, "", 1, {r4_36533, Value(reinterpret_cast<uint64_t>(m3_36595), 0), sd_36514, Value(reinterpret_cast<uint64_t>(i_36532), 0), Value(reinterpret_cast<uint64_t>(j_36528), 0), side8_36530}, 2)) : r4_36533); f4199(sc_36506, out10_36507, p_36538, side8_36530, o_36540, X_36534, z_36536, h4_36541, Value((hx7_36543 / 3.0)), Value((hd_36544 / 3.0)), t68630, green5_36515, t68631, num(m3_36595->v)); });
} }
}
continue;
}
}
}
if (((roof6_36556 > 0.3) && less(({ const Value t68632[] = {Value(D11_36535), Value((num(get(p_36538, NM(542), SITE(42341))) - num(h4_36541)))}; call(G.stood_4239, undefined, t68632, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_36598 = box(Value(1.0));
for (bool t68633 = false;; t68633 = true) { if (t68633) { m3_36598 = box(m3_36598->v); (m3_36598->v = Value((num(m3_36598->v) + 1.0)));
 } if (!less(m3_36598->v, Value(3.0), 0)) break;
{
Value X2_36599 = ({ const Value t68634[] = {Value((X_36534 + (((num(f4211(add(Value(20.0), m3_36598->v), sd_36514, i_36532, j_36528, side8_36530)) - 0.5) * 1.7) * G22_36531))), S03_36508, Value((num(S110_36509) - 0.01))}; call(G.clamp4_264, undefined, t68634, uint32_t(3)); }); Value o2_36600 = add(o_36540, Value((((num(f4211(add(Value(24.0), m3_36598->v), sd_36514, i_36532, j_36528, side8_36530)) - 0.5) * 1.5) * G22_36531)));
if ((less(o2_36600, add(edge7_36539, Value(3.5)), 0) || ((less(X2_36599, Value((num(get(b_36522, NM(103), SITE(42342))) - 1.5)), 1) && less(X2_36599, add(get(b_36522, NM(101), SITE(42343)), Value(1.5)), 0)) && less(o2_36600, add(edge7_36539, Value(6.0)), 0)))) {
continue;
}
Value p2_36601 = ({ const Value t68635 = sc_36506; ({ const Value t68636[] = {X2_36599, out10_36507}; invoke(t68635, NM(178), SITE(42344), t68636, uint32_t(2)); }); }); Value h22_36602 = ({ const Value t68637 = sc_36506; ({ const Value t68638[] = {p2_36601, side8_36530, o2_36600, X2_36599}; invoke(t68637, NM(1809), SITE(42345), t68638, uint32_t(4)); }); });
if (((!equal(h22_36602, null) && equal(({ const Value t68639 = sc_36506; ({ const Value t68640[] = {X2_36599, ({ const Value t68641 = sc_36506; ({ const Value t68642[] = {p2_36601, Value((num(side8_36530) * num(o2_36600)))}; invoke(t68641, NM(1807), SITE(42346), t68642, uint32_t(2)); }); }), h22_36602}; invoke(t68639, NM(1592), SITE(42347), t68640, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_36602) - num(h4_36541))) < 9.0))) {
(void)({ Value t68646 = name_36560; double t68647 = ({ Value t68643 = high4_36561; (num(t68643) * (0.75 + (0.5 * num(f4211(add(Value(28.0), m3_36598->v), sd_36514, i_36532, j_36528, side8_36530))))); }); Value t68648 = ({ const Value t68644[] = {name_36560, Value(D11_36535)}; call(G.below3_4238, undefined, t68644, uint32_t(2)); }); Value t68649 = Value(function(w4214, "", 1, {r4_36533, Value(reinterpret_cast<uint64_t>(m3_36598), 0), sd_36514, Value(reinterpret_cast<uint64_t>(i_36532), 0), Value(reinterpret_cast<uint64_t>(j_36528), 0), side8_36530}, 2)); f4226(out10_36507, all6_36510, st6_36513, p2_36601, side8_36530, o2_36600, X2_36599, h22_36602, hx7_36543, hd_36544, t68646, Value(t68647), t68648, t68649, num(({ Value t68645 = i_36532->v; add(t68645, m3_36598->v); })), look7_36518, undefined, undefined, undefined); });
}
}
} }
}
Value c2_36564 = ({ const Value t68650 = st6_36513; ({ const Value t68651[] = {name_36560, Value(std::floor((num(f4211(Value(6.0), sd_36514, i_36532, j_36528, side8_36530)) * 4.0))), Value(double(i32(num(i_36532->v)) & i32(1.0))), look7_36518}; invoke(t68650, NM(574), SITE(42348), t68651, uint32_t(4)); }); });
Value hb_36565 = ({ const Value t68652 = sc_36506; ({ const Value t68653[] = {p_36538, side8_36530, o_36540, Value(X_36534)}; invoke(t68652, NM(1809), SITE(42349), t68653, uint32_t(4)); }); });
if ((!truthy(c2_36564) || equal(hb_36565, null))) {
continue;
}
double half6_36566 = ({ double t68654 = (num(high4_36561) * 0.5); (t68654 / num(get(c2_36564, NM(111), SITE(42350)))); }); Value lb_36567 = ({ const Value t68655[] = {p_36538, Value((num(side8_36530) * num(o_36540)))}; call(G.lay3_4147, undefined, t68655, uint32_t(2)); }); Value x_36568 = ({ Value t68656 = get(p_36538, NM(7), SITE(42351)); add(t68656, element(lb_36567, 0.0)); }); double y02_36569 = ({ double t68664 = (({ double t68658 = (num(hb_36565) - num(get(out10_36507, NM(8), SITE(42352)))); (t68658 - ({ double t68657 = (num(high4_36561) * 0.06); (t68657 / num(get(c2_36564, NM(111), SITE(42353)))); })); }) - 0.15); (t68664 - (truthy(({ const double t68663 = sunk_36563; truthy(t68663) ? Value(t68663) : Value((roof6_36556 > 0.3)); })) ? ({ Value t68662 = ({ const double t68661 = sunk_36563; truthy(t68661) ? Value(t68661) : ({ const Value t68659[] = {name_36560, ({ const Value t68660[] = {Value(D11_36535), Value((num(get(p_36538, NM(542), SITE(42354))) - num(h4_36541)))}; call(G.stood_4239, undefined, t68660, uint32_t(2)); })}; call(G.below3_4238, undefined, t68659, uint32_t(2)); }); }); (num(t68662) * num(high4_36561)); }) : ((Jmin(0.45, (steep3_36545 * 0.3)) * half6_36566) + (sand__36520 ? 0.2 : 0.0)))); }); double y12_36570 = (y02_36569 + ({ Value t68665 = high4_36561; (num(t68665) / num(get(c2_36564, NM(111), SITE(42355)))); })); Value zq_36571 = ({ Value t68666 = get(p_36538, NM(493), SITE(42356)); add(t68666, element(lb_36567, 1.0)); }); bool f3_36572 = less(f4211(Value(7.0), sd_36514, i_36532, j_36528, side8_36530), Value(0.5), 0); Value u0_36573 = add(get(c2_36564, NM(125), SITE(42357)), Value((f3_36572 ? 0.001 : 0.124))); Value u1_36574 = add(get(c2_36564, NM(125), SITE(42358)), Value((f3_36572 ? 0.124 : 0.001))); Value v0_36575 = add(get(c2_36564, NM(296), SITE(42359)), Value(0.124)); Value v1_36576 = add(get(c2_36564, NM(296), SITE(42360)), Value(0.001)); double ec_36577 = ({ double t68669 = ({ Value t68667 = get(p_36538, NM(186), SITE(42361)); (num(t68667) * G.COS_4224); }); (t68669 - ({ double t68668 = (num(side8_36530) * num(get(p_36538, NM(126), SITE(42362)))); (t68668 * G.SIN_4225); })); }); double en_36578 = ({ double t68672 = ({ Value t68670 = get(p_36538, NM(126), SITE(42363)); (num(t68670) * G.COS_4224); }); (t68672 + ({ double t68671 = (num(side8_36530) * num(get(p_36538, NM(186), SITE(42364)))); (t68671 * G.SIN_4225); })); }); double tl_36579 = (truthy(({ const double t68674 = sunk_36563; truthy(t68674) ? Value(t68674) : Value((roof6_36556 > 0.3)); })) ? ({ const double t68673 = Jhypot(hx7_36543, hd_36544); truthy(t68673) ? t68673 : 1.0; }) : 1.0); double kc_36580 = (({ double t68675 = ((num(side8_36530) * num(get(p_36538, NM(186), SITE(42365)))) * hx7_36543); (t68675 - (num(get(p_36538, NM(126), SITE(42366))) * hd_36544)); }) / tl_36579); double kn_36581 = (({ double t68676 = ((num(side8_36530) * num(get(p_36538, NM(126), SITE(42367)))) * hx7_36543); (t68676 + (num(get(p_36538, NM(186), SITE(42368))) * hd_36544)); }) / tl_36579); double ks_36582 = (truthy(({ const double t68677 = sunk_36563; truthy(t68677) ? Value(t68677) : Value((roof6_36556 > 0.3)); })) ? ((((kc_36580 * ec_36577) + (kn_36581 * en_36578)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_36583 = Jhypot((ec_36577 + (ks_36582 * kc_36580)), (en_36578 + (ks_36582 * kn_36581))); double tc_36584 = ((ec_36577 + (ks_36582 * kc_36580)) / kl_36583); double tn_36585 = ((en_36578 + (ks_36582 * kn_36581)) / kl_36583); Value A3_36586 = listed({Value((num(x_36568) - (tc_36584 * half6_36566))), Value(y02_36569), Value((num(zq_36571) - (tn_36585 * half6_36566)))}); Value B14_36587 = listed({add(x_36568, Value((tc_36584 * half6_36566))), Value(y02_36569), add(zq_36571, Value((tn_36585 * half6_36566)))});
(void)({ const Value t68679 = add(({ const Value t68678 = get(out10_36507, NM(1806), SITE(42369)); truthy(t68678) ? t68678 : Value(0.0); }), Value(1.0)); set(out10_36507, NM(1806), t68679, SITE(42370)); t68679; });
(void)({ const Value t68680 = all6_36510; ({ const Value t68681[] = {listed({Value(X_36534), ({ Arr* t68682 = array(24); spread(t68682, A3_36586); t68682->push(u0_36573); t68682->push(v0_36575); spread(t68682, B14_36587); t68682->push(u1_36574); t68682->push(v0_36575); t68682->push(element(B14_36587, 0.0)); t68682->push(Value(y12_36570)); t68682->push(element(B14_36587, 2.0)); t68682->push(u1_36574); t68682->push(v1_36576); spread(t68682, A3_36586); t68682->push(u0_36573); t68682->push(v0_36575); t68682->push(element(B14_36587, 0.0)); t68682->push(Value(y12_36570)); t68682->push(element(B14_36587, 2.0)); t68682->push(u1_36574); t68682->push(v1_36576); t68682->push(element(A3_36586, 0.0)); t68682->push(Value(y12_36570)); t68682->push(element(A3_36586, 2.0)); t68682->push(u0_36573); t68682->push(v1_36576); Value{t68682}; })})}; invoke(t68680, NM(2), SITE(42371), t68681, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// function 130172
Value w4220(const Call& c) { (void)c;   const double X_36631 = num(c.fn->held_()[0]);  Value b_36651 = c[0]; 
return Value((((!truthy(get(b_36651, NM(137), SITE(42432))) && less(get(b_36651, NM(718), SITE(42433)), Value(7.0), 3)) && (X_36631 > (num(get(b_36651, NM(103), SITE(42434))) - 150.0))) && less(Value(X_36631), add(get(b_36651, NM(101), SITE(42435)), Value(150.0)), 0)));
}
// age2 132023
double f4392(double s2_37956, Value t_37907, Value K2_37911) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t71285[] = {Value(double(i32(num(get(t_37907, NM(103), SITE(43916)))) | i32(0.0))), Value(1242.0), Value(f4391(s2_37956, t_37907, K2_37911))}; call(G.hash_268, undefined, t71285, uint32_t(3)); }))));
}
// function 134620
Value w4466(const Call& c) { (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value out10_38461 = c.fn->held_()[1];  Value i_38565 = c[0]; Value X_38566 = c[1]; Value h4_38567 = c[2]; 
for (Walk t71859(listed({listed({add(L5_38462, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71859.next();) { const Value t71860 = listOf(t71859.now()); Value o0_38568 = element(t71860, 0.0); Value w0_38569 = element(t71860, 1.0); Value j_38570 = element(t71860, 2.0);
if (less(({ const Value t71861[] = {j_38570}; call(h4_38567, undefined, t71861, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38571 = (1.0 + (2.1 * num(({ const Value t71862[] = {j_38570, Value(1.0)}; call(h4_38567, undefined, t71862, uint32_t(2)); })))); double l_38572 = (1.3 + (5.2 * Jpow(num(({ const Value t71863[] = {j_38570, Value(2.0)}; call(h4_38567, undefined, t71863, uint32_t(2)); })), 1.5)));
(void)({ Value t71869 = add(X_38566, Value((3.0 * num(({ const Value t71864[] = {j_38570, Value(3.0)}; call(h4_38567, undefined, t71864, uint32_t(2)); }))))); Value t71870 = add(o0_38568, Value(({ double t71866 = (num(w0_38569) - w_38571); (t71866 * num(({ const Value t71865[] = {j_38570, Value(4.0)}; call(h4_38567, undefined, t71865, uint32_t(2)); }))); }))); Value t71871 = ({ Value t71868 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71868, double(i32((num(({ const Value t71867[] = {j_38570, Value(5.0)}; call(h4_38567, undefined, t71867, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4461(t71869, l_38572, t71870, w_38571, t71871, Value(function(w4467, "", 0, {h4_38567, j_38570}, 2)), MISSING, out10_38461); });
}
}
}
return undefined;
}
// solid3 137130
bool f4569(Value q2_39466) { 
return ((((!truthy(get(q2_39466, NM(1067), SITE(44989))) && !truthy(get(q2_39466, NM(1391), SITE(44990)))) && less(get(q2_39466, NM(4), SITE(44991)), Value(1.7), 3)) && less(get(q2_39466, NM(204), SITE(44992)), Value(0.42), 1)) && (less(get(q2_39466, NM(140), SITE(44993)), Value(1.5), 3) || ((less(get(q2_39466, NM(140), SITE(44994)), Value(0.6), 1) && less(get(q2_39466, NM(4), SITE(44995)), Value(5.0), 1)) && ({ Value t73345 = get(q2_39466, NM(13), SITE(44996)); less(t73345, Value((1.03 * num(get(q2_39466, NM(433), SITE(44997))))), 1); }))));
}
// function 137713
Value w4643(const Call& c) { (void)c;     Value v_39814 = c[0]; 
return Value((Jround((num(v_39814) * 20.0)) / 20.0));
}
// function 137905
Value w4685(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39662 = c.fn->held_()[0]; const Value c1_39663 = c.fn->held_()[1];  Value v_40041 = c[0]; 
return ({ const Value t74307[] = {v_40041, c0_39662, c1_39663}; call(G.clamp4_264, undefined, t74307, uint32_t(3)); });
}
// mould 138192
Value f4721(Value i_40244, Value what_40245, Value ground8_40246) { Globals& G = *now_; 
Value c2_40247 = get(i_40244, NM(1820), SITE(46254)); Value H7_40248 = (truthy(ground8_40246) ? ({ Obj* t74674 = object(2); copyInto(t74674, ({ const Value t74675[] = {what_40245}; call(G.hintOf_4538, undefined, t74675, uint32_t(1)); })); t74674->put(NM(640), ground8_40246); Value{t74674}; }) : ({ const Value t74676[] = {what_40245}; call(G.hintOf_4538, undefined, t74676, uint32_t(1)); }));
if (truthy(get(H7_40248, NM(212), SITE(46255)))) {
return null;
}
if (!truthy(get(i_40244, NM(655), SITE(46256)))) {
{
Value f3_40249 = ({ const Value t74680 = get(c2_40247, NM(655), SITE(46257)); truthy(t74680) ? t74680 : ({ const Value t74678 = ({ const Value t74677[] = {what_40245, ground8_40246}; call(G.read4_4537, undefined, t74677, uint32_t(2)); }); ({ const Value t74679[] = {c2_40247}; call(t74678, undefined, t74679, uint32_t(1)); }); }); });
if (!truthy(f3_40249)) {
return null;
}
(void)({ const Value t74682 = ({ const Value t74681 = get(i_40244, NM(702), SITE(46258)); !t74681.none() ? t74681 : Value(9.0); }); set(f3_40249, NM(702), t74682, SITE(46259)); t74682; });
(void)({ const Value t74683 = f3_40249; set(i_40244, NM(655), t74683, SITE(46260)); t74683; });
if (truthy(get(i_40244, NM(294), SITE(46261)))) {
for (Walk t74684(get(f3_40249, NM(117), SITE(46262))); t74684.next();) { Value s2_40250 = t74684.now();
(void)({ const Value t74685 = Value(array()); set(s2_40250, NM(569), t74685, SITE(46263)); t74685; });
}
}
if (truthy(get(c2_40247, NM(655), SITE(46264)))) {
(void)({ const Value t74686[] = {f3_40249, c2_40247}; call(G.recolour_4536, undefined, t74686, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74687[] = {get(i_40244, NM(655), SITE(46265)), c2_40247}; call(G.recolour_4536, undefined, t74687, uint32_t(2)); });
if (({ Value t74688 = get(i_40244, NM(702), SITE(46266)); less(t74688, get(get(i_40244, NM(655), SITE(46267)), NM(702), SITE(46268)), 1); })) {
{
(void)({ Value t74692 = get(i_40244, NM(655), SITE(46271)); ({ const Value t74691 = ({ Value t74689 = get(c2_40247, NM(1264), SITE(46269)); Value t74690 = get(i_40244, NM(655), SITE(46270)); f4707(t74689, c2_40247, t74690, G.sheet4_4534, H7_40248); }); set(t74692, NM(1530), t74691, SITE(46272)); t74691; }); });
(void)({ Value t74694 = get(i_40244, NM(655), SITE(46274)); ({ const Value t74693 = get(i_40244, NM(702), SITE(46273)); set(t74694, NM(702), t74693, SITE(46275)); t74693; }); });
}
}
}
}
return get(i_40244, NM(655), SITE(46276));
}
// function 138382
Value w4755(const Call& c) { (void)c;   const Value e_40458 = c.fn->held_()[0];  Value x_40460 = c[0]; 
return Value((less(x_40460, element(e_40458, 0.0), 1) && less(x_40460, element(e_40458, 1.0), 0)));
}
// flanks3 138418
Value f4763(Value l_40505, Value f3_40506, Value c2_40507, Value P15_40508, Value V5_40509) { Globals& G = *now_; 
for (Walk t74983(l_40505); t74983.next();) { Value q2_40510 = t74983.now();
{
Value x_40511 = get(q2_40510, NM(7), SITE(46541)); Value m3_40512 = ({ Value t74984 = get(q2_40510, NM(129), SITE(46542)); add(t74984, Value((num(get(q2_40510, NM(4), SITE(46543))) / 2.0))); }); Value y_40513 = ({ Value t74985 = get(q2_40510, NM(8), SITE(46544)); add(t74985, Value((num(get(q2_40510, NM(140), SITE(46545))) / 2.0))); });
Value s2_40514 = null; double d_40515 = 1.5;
for (Walk t74986(get(f3_40506, NM(117), SITE(46546))); t74986.next();) { Value e_40523 = t74986.now();
{
double g_40524 = std::fabs((num(get(e_40523, NM(322), SITE(46547))) - num(x_40511)));
if (((((((g_40524 < d_40515) && equal(get(e_40523, NM(83), SITE(46548)), TX(2613))) && less(m3_40512, Value((num(get(e_40523, NM(129), SITE(46549))) - 0.3)), 1)) && less(m3_40512, add(({ Value t74987 = get(e_40523, NM(129), SITE(46550)); add(t74987, get(e_40523, NM(1074), SITE(46551))); }), Value(0.3)), 0)) && less(y_40513, Value((num(get(e_40523, NM(368), SITE(46552))) - 0.3)), 1)) && less(y_40513, add((truthy(get(e_40523, NM(565), SITE(46556))) ? get(get(e_40523, NM(565), SITE(46553)), NM(369), SITE(46554)) : get(e_40523, NM(369), SITE(46555))), Value(0.3)), 0))) {
{
(void)(d_40515 = g_40524);
(void)(s2_40514 = e_40523);
}
}
}
}
if (!truthy(s2_40514)) {
continue;
}
const Value t74990 = ({ const Value t74988 = P15_40508; ({ const Value t74989[] = {s2_40514}; invoke(t74988, NM(6), SITE(46557), t74989, uint32_t(1)); }); }); needObject(t74990); Value at19_40516 = get(t74990, NM(81), SITE(46558)); Value ex_40517 = get(t74990, NM(1879), SITE(46559)); Value a2_40518 = ({ const Value t74991[] = {s2_40514, c2_40507, get(c2_40507, NM(372), SITE(46560))}; call(G.lamplit_4521, undefined, t74991, uint32_t(3)); }); Value o_40519 = ({ const Value t74995 = ({ const Value t74992 = get(get(c2_40507, NM(372), SITE(46561)), NM(607), SITE(46562)); !truthy(t74992) ? t74992 : get(s2_40514, NM(1885), SITE(46563)); }); !truthy(t74995) ? t74995 : ({ const Value t74993 = c2_40507; ({ const Value t74994[] = {get(s2_40514, NM(1885), SITE(46564))}; invoke(t74993, NM(1197), SITE(46565), t74994, uint32_t(1)); }); }); }); Value n3_40520 = listed({element(ex_40517, 0.0), Value(0.0), element(ex_40517, 1.0)}); Value col_40521 = ({ const Value t74998 = ({ const Value t74996 = c2_40507; ({ const Value t74997[] = {get(q2_40510, NM(186), SITE(46566))}; invoke(t74996, NM(1197), SITE(46567), t74997, uint32_t(1)); }); }); ({ const Value t74999[] = {Value(function(w4764, "", 2, {a2_40518, o_40519}, 2))}; invoke(t74998, NM(16), SITE(46568), t74999, uint32_t(1)); }); }); Value p_40522 = ({ const Value t75006 = (truthy(get(q2_40510, NM(568), SITE(46588))) ? listed({listed({get(q2_40510, NM(129), SITE(46569)), get(q2_40510, NM(8), SITE(46570))}), listed({({ Value t75000 = get(q2_40510, NM(129), SITE(46571)); add(t75000, get(q2_40510, NM(4), SITE(46572))); }), get(q2_40510, NM(8), SITE(46573))}), listed({m3_40512, ({ Value t75001 = get(q2_40510, NM(8), SITE(46574)); add(t75001, get(q2_40510, NM(140), SITE(46575))); })})}) : listed({listed({get(q2_40510, NM(129), SITE(46576)), get(q2_40510, NM(8), SITE(46577))}), listed({({ Value t75002 = get(q2_40510, NM(129), SITE(46578)); add(t75002, get(q2_40510, NM(4), SITE(46579))); }), get(q2_40510, NM(8), SITE(46580))}), listed({({ Value t75003 = get(q2_40510, NM(129), SITE(46581)); add(t75003, get(q2_40510, NM(4), SITE(46582))); }), ({ Value t75004 = get(q2_40510, NM(8), SITE(46583)); add(t75004, get(q2_40510, NM(140), SITE(46584))); })}), listed({get(q2_40510, NM(129), SITE(46585)), ({ Value t75005 = get(q2_40510, NM(8), SITE(46586)); add(t75005, get(q2_40510, NM(140), SITE(46587))); })})})); ({ const Value t75007[] = {Value(function(w4765, "", 1, {at19_40516, x_40511, q2_40510}, 2))}; invoke(t75006, NM(16), SITE(46589), t75007, uint32_t(1)); }); });
for (Walk t75008((truthy(get(q2_40510, NM(568), SITE(46590))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75008.next();) { Value k_40529 = t75008.now();
(void)({ const Value t75009 = V5_40509; ({ const Value t75010[] = {element(p_40522, k_40529), listed({Value(0.0), Value(0.0)}), col_40521, Value(G.PLAIN6_4526), n3_40520}; invoke(t75009, NM(716), SITE(46591), t75010, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 139230
Value w4803(const Call& c) { (void)c;     Value a2_40785 = c[0]; Value b_40786 = c[1]; 
return Value(({ const double t75664 = ({ Value t75662 = get(b_40786, NM(550), SITE(47075)); (num(t75662) - num(get(a2_40785, NM(550), SITE(47076)))); }); truthy(t75664) ? t75664 : ({ Value t75663 = get(a2_40785, NM(495), SITE(47077)); (num(t75663) - num(get(b_40786, NM(495), SITE(47078)))); }); }));
}
// meet 139519
Value f4815(Value w_40856, Value m3_40857) { Globals& G = *now_; 
Value o_40858 = ({ const Value t75819 = global(NM(50), SITE(47196)); ({ const Value t75820[] = {w_40856}; invoke(t75819, NM(1608), SITE(47197), t75820, uint32_t(1)); }); }); Value WAY7_40859 = (equal(({ Value t75822; t75822 = ({ const Value t75826 = ({ Value t75825 = G.SITES_4393; element(t75825, ({ const Value t75824 = get(m3_40857, NM(1902), SITE(47198)); truthy(t75824) ? t75824 : ({ const Value t75823[] = {w_40856}; call(G.idOf2_4403, undefined, t75823, uint32_t(1)); }); })); }); if (t75826.none()) goto L75821; get(t75826, NM(749), SITE(47199)); }); L75821: t75822; }), TX(913)) ? G.LANE5_4604 : G.STRIP3_4603); Value H0_40860 = ({ const Value t75827 = w_40856; ({ const Value t75828[] = {get(m3_40857, NM(103), SITE(47200))}; invoke(t75827, NM(42), SITE(47201), t75828, uint32_t(1)); }); }); Value a0_40861 = ({ const Value t75829 = w_40856; ({ const Value t75830[] = {get(m3_40857, NM(103), SITE(47202))}; invoke(t75829, NM(694), SITE(47203), t75830, uint32_t(1)); }); }); Value height_40863 = Value(function(w4817, "height", 1, {H0_40860, w_40856, m3_40857}, 2));
(void)({ const Value t75832 = m3_40857; Value t75831 = get(t75832, NM(1902), SITE(47204)); if (!truthy(t75831)) { t75831 = ({ const Value t75833[] = {w_40856}; call(G.idOf2_4403, undefined, t75833, uint32_t(1)); }); set(t75832, NM(1902), t75831, SITE(47205)); } t75831; });
return ({ const Value t75834 = global(NM(50), SITE(47206)); ({ const Value t75835[] = {o_40858, made(SHAPE(723), {m3_40857, ({ Value t75836 = G.SITES_4393; element(t75836, get(m3_40857, NM(1902), SITE(47207))); }), a0_40861, height_40863, Value(function(w4818, "heading", 0, {a0_40861}, 2)), Value(function(w4819, "sky", 1, {w_40856, a0_40861}, 2)), Value(function(w4820, "across", 0, {WAY7_40859}, 2)), Value(function(w4821, "z", 2, {WAY7_40859}, 2)), Value(function(w4822, "lanes", 0, {}, 2)), Value(function(w4823, "lanesEach", 0, {}, 2)), Value(function(w4824, "blind", 0, {}, 2)), Value(function(w4825, "made", 0, {}, 2)), Value(function(w4826, "wires", 0, {}, 2)), Value(function(w4827, "list", 3, {w_40856}, 2)), null, null, Value(function(w4828, "at", 2, {w_40856, height_40863, a0_40861, H0_40860, m3_40857}, 0))})}; invoke(t75834, NM(55), SITE(47208), t75835, uint32_t(2)); }); });
}
Value w4815(const Call& c) { (void)c;  return Value(f4815(c[0], c[1])); }
// p 139752
Value f4842(double q2_40969, double k_40970, double X_40960, Value o_40961, double r4_40963, Value y_40962, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { 
return ({ Value t76238 = add(o_40961, Value(((std::cos(q2_40969) * r4_40963) * k_40970))); f4848(Value(X_40960), t76238, add(y_40962, Value(((std::sin(q2_40969) * r4_40963) * k_40970))), out10_40879, cache2_40884, sc_40877, S03_40881); });
}
// line10 140072
Value f4890(Value p_41333, Value X_41321, Value k_41325, Value b_41322, Value e_41320) { 
double d_41334 = 0.006; Value w_41335 = listed({Value((num(element(X_41321, 0.0)) * d_41334)), Value(0.0), Value((num(element(X_41321, 2.0)) * d_41334))});
for (Walk t76774(listed({listed({element(k_41325, 0.0), Value((-1.0))}), listed({element(k_41325, 0.0), Value(1.0)}), listed({p_41333, Value(1.0)}), listed({element(k_41325, 0.0), Value((-1.0))}), listed({p_41333, Value(1.0)}), listed({p_41333, Value((-1.0))})})); t76774.next();) { const Value t76775 = listOf(t76774.now()); Value o_41339 = element(t76775, 0.0); Value g_41340 = element(t76775, 1.0);
(void)f4888(f4891(o_41339, g_41340, w_41335), 0.012, 0.012, b_41322, e_41320);
}
return undefined;
}
// tokyo 140402
Value f4932(Value sc_41631, Value L5_41632, Value at19_41633, Value out10_41634) { Globals& G = *now_; 
Value w_41635 = get(sc_41631, NM(4), SITE(47986)); Value S03_41636 = get(out10_41634, NM(103), SITE(47987)); Value S110_41637 = add(S03_41636, get(out10_41634, NM(85), SITE(47988))); Value V5_41638 = Value(array());
for (Walk t77158(f383(w_41635, S03_41636, S110_41637)); t77158.next();) { Value q2_41639 = t77158.now();
{
if (equal(get(q2_41639, NM(256), SITE(47989)), TX(2392))) {
(void)f4933(sc_41631, L5_41632, at19_41633, out10_41634, q2_41639, V5_41638);
} else {
if (equal(get(q2_41639, NM(256), SITE(47990)), TX(773))) {
(void)f4940(sc_41631, L5_41632, at19_41633, out10_41634, q2_41639);
} else {
if (truthy(({ const Value t77159 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t77160[] = {get(q2_41639, NM(256), SITE(47991))}; invoke(t77159, NM(443), SITE(47992), t77160, uint32_t(1)); }); }))) {
(void)f4951(sc_41631, L5_41632, at19_41633, out10_41634, q2_41639, V5_41638);
}
}
}
}
}
(void)({ const Value t77161[] = {sc_41631, out10_41634, V5_41638}; call(G.hang2_4654, undefined, t77161, uint32_t(3)); });
return undefined;
}
// out10 140606
double f4965(double b_41856, double H7_41845, Value n3_41846, Value sd_41816, Value C7_41819, Value X_41833, double z_41825) { Globals& G = *now_; 
return ({ double t77467 = (Jmin(9.0, (H7_41845 * 0.07)) * ((num(n3_41846) - 1.0) - b_41856)); (t77467 + (Jmin(5.0, (H7_41845 * 0.06)) * num(({ const Value t77466[] = {add(sd_41816, get(C7_41819, NM(221), SITE(48173))), Value((1631.0 + b_41856)), Value(((num(X_41833) / 26.0) + z_41825))}; call(G.noise_269, undefined, t77466, uint32_t(3)); })))); });
}
// function 143999
Value w5042(const Call& c) { (void)c;   const Value y_42302 = c.fn->held_()[0]; const Value trim__42145 = c.fn->held_()[1]; const Value two11_42130 = c.fn->held_()[2]; const Value body__42144 = c.fn->held_()[3];  Value v_42306 = c[0]; Value e_42307 = c[1]; 
return Value((num(element(f5022(add(y_42302, Value(2.0)), trim__42145, two11_42130, body__42144), e_42307)) - num(v_42306)));
}
// function 144146
Value w5077(const Call& c) { (void)c;     Value p_42452 = c[0]; 
return listed({element(p_42452, 0.0), element(p_42452, 1.0)});
}
// front 144157
Value w5082(const Call& c) { (void)c;   const Value box11_42445 = c.fn->held_()[0]; const double W9_42446 = num(c.fn->held_()[1]); const double h4_42443 = num(c.fn->held_()[2]); const Value glass3_42449 = c.fn->held_()[3]; const double low9_42450 = num(c.fn->held_()[4]); const Value sec7_42447 = c.fn->held_()[5];  Value P15_42457 = c[0]; 
(void)({ const Value t78221 = P15_42457; ({ const Value t78222[] = {f5076(undefined, sec7_42447)}; invoke(t78221, NM(116), SITE(48602), t78222, uint32_t(1)); }); });
(void)({ const Value t78223 = P15_42457; ({ const Value t78224[] = {(truthy(box11_42445) ? glue({TX(89), Value(((-W9_42446) * 0.86)), TX(1), Value((h4_42443 * 0.45)), TX(2725), Value((W9_42446 * 1.72)), TX(2726), Value((h4_42443 * 0.3)), TX(2725), Value(((-W9_42446) * 1.72)), TX(91)}) : glass3_42449), TX(70)}; invoke(t78223, NM(116), SITE(48603), t78224, uint32_t(2)); }); });
(void)({ const Value t78225 = P15_42457; ({ const Value t78226[] = {TX(117), glue({TX(89), Value((W9_42446 * 0.6)), TX(1), Value((low9_42450 * 0.62)), TX(2725), Value((W9_42446 * 0.3)), TX(2726), Value((low9_42450 * 0.16)), TX(2725), Value(((-W9_42446) * 0.3)), TX(91)})}; invoke(t78225, NM(133), SITE(48604), t78226, uint32_t(2)); }); });
(void)({ const Value t78227 = P15_42457; ({ const Value t78228[] = {glue({TX(89), Value(((-W9_42446) * 0.5)), TX(1), Value((low9_42450 * 0.3)), TX(2725), Value(W9_42446), TX(2726), Value((low9_42450 * 0.14)), TX(2725), Value((-W9_42446)), TX(91)}), TX(70)}; invoke(t78227, NM(116), SITE(48605), t78228, uint32_t(2)); }); });
(void)({ const Value t78229 = P15_42457; ({ const Value t78230[] = {glue({TX(89), Value(((-W9_42446) * 0.8)), TX(2727), Value((W9_42446 * 1.6)), TX(2729), Value(((-W9_42446) * 1.6)), TX(91)}), TX(119)}; invoke(t78229, NM(116), SITE(48606), t78230, uint32_t(2)); }); });
return undefined;
}
// tile2 144208
Value f5085(double q2_42528, double r4_42529, Value f3_42530, Value lit8_42531, Value n3_42532, Value far8_42533, double xA_42493, double tw_42479, double sideY_42478, double th2_42480, Value c2_42482, Value E2_42460, Value body3_42461, Value cut3_42485, double kE_42481, double kA_42492, Box* more8_42464, Value ink2_42468, Value dusk5_42466, Value side8_42459, Value note2_42487, Value wheels2_42489, Value wheelsF_42490, Value pipes_42491) { Globals& G = *now_; 
double x_42534 = (truthy(far8_42533) ? xA_42493 : (q2_42528 * tw_42479)); double y_42535 = (truthy(far8_42533) ? 0.0 : (sideY_42478 + (r4_42529 * th2_42480)));
(void)({ const Value t79125 = c2_42482; invoke(t79125, NM(35), SITE(49127), nullptr, uint32_t(0)); });
(void)({ const Value t79126 = c2_42482; ({ const Value t79127[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79126, NM(118), SITE(49128), t79127, uint32_t(6)); }); });
(void)({ const Value t79128 = c2_42482; invoke(t79128, NM(119), SITE(49129), nullptr, uint32_t(0)); });
(void)({ const Value t79129 = c2_42482; ({ const Value t79130[] = {Value(x_42534), Value(y_42535), Value(tw_42479), Value((truthy(far8_42533) ? sideY_42478 : th2_42480))}; invoke(t79129, NM(120), SITE(49130), t79130, uint32_t(4)); }); });
(void)({ const Value t79131 = c2_42482; invoke(t79131, NM(121), SITE(49131), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_42460, NM(212), SITE(49132))) && !truthy(get(E2_42460, NM(1951), SITE(49133))))) {
{
(void)({ const Value t79135 = ({ const Value t79132[] = {({ const Value t79133 = body3_42461; ({ const Value t79134[] = {Value(function(w5086, "", 1, {}, 2))}; invoke(t79133, NM(16), SITE(49134), t79134, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t79132, uint32_t(1)); }); set(c2_42482, NM(27), t79135, SITE(49135)); t79135; });
if (!truthy(cut3_42485)) {
(void)({ const Value t79136 = c2_42482; ({ const Value t79137[] = {Value(x_42534), Value(y_42535), Value(tw_42479), Value(th2_42480)}; invoke(t79136, NM(46), SITE(49136), t79137, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79138 = c2_42482; invoke(t79138, NM(119), SITE(49137), nullptr, uint32_t(0)); });
Value s2_42540 = get(E2_42460, NM(141), SITE(49138)); Value l_42541 = ({ Arr* t79139 = array(2); t79139->push(listed({add(element(element(s2_42540, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_42540, 0.0), 1.0)) - 3.0))})); spread(t79139, ({ const Value t79140 = s2_42540; ({ const Value t79141[] = {Value(function(w5089, "", 2, {s2_42540}, 2))}; invoke(t79140, NM(16), SITE(49139), t79141, uint32_t(1)); }); })); Value{t79139}; });
(void)({ const Value t79142 = l_42541; ({ const Value t79143[] = {Value(function(w5090, "", 2, {c2_42482, Value(x_42534), Value(tw_42479), Value(kE_42481), Value(y_42535), Value(th2_42480)}, 2))}; invoke(t79142, NM(21), SITE(49140), t79143, uint32_t(1)); }); });
for (Walk t79144(({ const Value t79147 = ({ const Value t79146 = l_42541; invoke(t79146, NM(74), SITE(49141), nullptr, uint32_t(0)); }); invoke(t79147, NM(59), SITE(49142), nullptr, uint32_t(0)); })); t79144.next();) { const Value t79145 = listOf(t79144.now()); Value a2_42550 = element(t79145, 0.0); Value b_42551 = element(t79145, 1.0);
(void)({ const Value t79148 = c2_42482; ({ const Value t79149[] = {Value(f5087(Value((-num(a2_42550))), x_42534, tw_42479, kE_42481)), Value(f5088(b_42551, y_42535, th2_42480, kE_42481))}; invoke(t79148, NM(276), SITE(49143), t79149, uint32_t(2)); }); });
}
(void)({ const Value t79150 = c2_42482; invoke(t79150, NM(277), SITE(49144), nullptr, uint32_t(0)); });
(void)({ const Value t79151 = c2_42482; invoke(t79151, NM(204), SITE(49145), nullptr, uint32_t(0)); });
(void)({ const Value t79152 = c2_42482; invoke(t79152, NM(119), SITE(49146), nullptr, uint32_t(0)); });
(void)({ const Value t79153 = c2_42482; ({ const Value t79154[] = {Value(x_42534), Value(y_42535), Value(tw_42479), Value(th2_42480)}; invoke(t79153, NM(120), SITE(49147), t79154, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_42533)) {
(void)({ const Value t79155 = c2_42482; ({ const Value t79156[] = {Value(kA_42492), Value(0.0), Value(0.0), Value((-kA_42492)), Value((x_42534 + (tw_42479 / 2.0))), Value((sideY_42478 - 2.0))}; invoke(t79155, NM(118), SITE(49148), t79156, uint32_t(6)); }); });
} else {
(void)({ const Value t79157 = c2_42482; ({ const Value t79158[] = {Value(kE_42481), Value(0.0), Value(0.0), Value((-kE_42481)), Value((x_42534 + (tw_42479 / 2.0))), Value(((y_42535 + th2_42480) - 2.0))}; invoke(t79157, NM(118), SITE(49149), t79158, uint32_t(6)); }); });
}
Value P15_42536 = ({ const Value t79159[] = {c2_42482, ({ Obj* t79160 = object(7); copyInto(t79160, more8_42464->v); t79160->put(NM(6), body3_42461); t79160->put(NM(328), ink2_42468); t79160->put(NM(66), lit8_42531); t79160->put(NM(742), n3_42532); t79160->put(NM(1185), Value(1.0)); t79160->put(NM(394), Value((r4_42529 == 0.0))); Value{t79160}; })}; construct(G.Pen3_4745, t79159, uint32_t(2)); });
if (truthy(dusk5_42466)) {
(void)({ Value t79163 = get(P15_42536, NM(171), SITE(49154)); ({ const Value t79162 = ({ const Value t79161[] = {get(dusk5_42466, NM(221), SITE(49150)), get(dusk5_42466, NM(846), SITE(49151)), Value((num(get(dusk5_42466, NM(81), SITE(49152))) * (truthy(r4_42529) ? (-1.0) : 1.0))), Value((r4_42529 == 1.0)), (truthy(get(side8_42459, NM(484), SITE(49153))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_667, undefined, t79161, uint32_t(5)); }); set(t79163, NM(426), t79162, SITE(49155)); t79162; }); });
}
if (truthy(({ const double t79164 = kA_42492; !truthy(t79164) ? Value(t79164) : Value((r4_42529 == 0.0)); }))) {
(void)({ Value t79166 = get(P15_42536, NM(171), SITE(49156)); ({ const Value t79165 = (truthy(far8_42533) ? TX(2688) : TX(1125)); set(t79166, NM(1963), t79165, SITE(49157)); t79165; }); });
}
if (equal(get(get(P15_42536, NM(171), SITE(49158)), NM(1963), SITE(49159)), TX(1125))) {
{
(void)({ const Value t79167 = c2_42482; invoke(t79167, NM(35), SITE(49160), nullptr, uint32_t(0)); });
(void)({ Value t79170 = get(P15_42536, NM(171), SITE(49162)); ({ const Value t79169 = listed({({ const Value t79168 = c2_42482; invoke(t79168, NM(548), SITE(49161), nullptr, uint32_t(0)); })}); set(t79170, NM(761), t79169, SITE(49163)); t79169; }); });
(void)({ const Value t79171 = c2_42482; ({ const Value t79172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79171, NM(118), SITE(49164), t79172, uint32_t(6)); }); });
(void)({ const Value t79173 = c2_42482; invoke(t79173, NM(119), SITE(49165), nullptr, uint32_t(0)); });
(void)({ const Value t79174 = c2_42482; ({ const Value t79175[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t79174, NM(120), SITE(49166), t79175, uint32_t(4)); }); });
(void)({ const Value t79176 = c2_42482; ({ const Value t79177[] = {element(get(get(P15_42536, NM(171), SITE(49167)), NM(761), SITE(49168)), 0.0)}; invoke(t79176, NM(118), SITE(49169), t79177, uint32_t(1)); }); });
(void)({ const Value t79178 = c2_42482; invoke(t79178, NM(121), SITE(49170), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_42532)) {
{
Value o_42552 = ({ const Value t79179 = get(P15_42536, NM(150), SITE(49171)); ({ const Value t79180[] = {P15_42536}; invoke(t79179, NM(1964), SITE(49172), t79180, uint32_t(1)); }); }); Value l_42553 = (equal(n3_42532, note2_42487) ? wheels2_42489 : wheelsF_42490);
(void)({ const Value t79181 = Value(function(w5091, "", 0, {l_42553, o_42552}, 2)); set(P15_42536, NM(150), t79181, SITE(49173)); t79181; });
if (equal(n3_42532, note2_42487)) {
{
Value t_42555 = ({ const Value t79182 = get(P15_42536, NM(153), SITE(49174)); ({ const Value t79183[] = {P15_42536}; invoke(t79182, NM(1964), SITE(49175), t79183, uint32_t(1)); }); });
(void)({ const Value t79184 = Value(function(w5092, "", 3, {pipes_42491, t_42555}, 2)); set(P15_42536, NM(153), t79184, SITE(49176)); t79184; });
}
}
}
}
(void)({ const Value t79185 = f3_42530; ({ const Value t79186[] = {E2_42460, P15_42536}; invoke(t79185, NM(516), SITE(49177), t79186, uint32_t(2)); }); });
if (truthy(get(get(P15_42536, NM(171), SITE(49178)), NM(761), SITE(49179)))) {
{
(void)({ const Value t79187 = c2_42482; invoke(t79187, NM(40), SITE(49180), nullptr, uint32_t(0)); });
if (((r4_42529 == 0.0) && !truthy(far8_42533))) {
(void)({ const bool t79188 = true; set(note2_42487, NM(294), Value(t79188), SITE(49181)); t79188; });
}
}
}
(void)({ const Value t79189 = c2_42482; invoke(t79189, NM(40), SITE(49182), nullptr, uint32_t(0)); });
return undefined;
}
// f3 144592
Value w5156(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144764
Value w5201(const Call& c) { (void)c;   const double zH_42498 = num(c.fn->held_()[0]); const Value Ol_42483 = c.fn->held_()[1]; const Value len3_42475 = c.fn->held_()[2];  const Value t79704 = listOf(c[0]); Value y_43127 = element(t79704, 0.0); Value e_43128 = element(t79704, 1.0); 
return listed({add(Value(zH_42498), y_43127), add(f5096(add(Value(zH_42498), y_43127), Ol_42483, len3_42475), e_43128), Value((num(f5096(add(Value(zH_42498), y_43127), Ol_42483, len3_42475)) - 2.0))});
}
// function 144885
Value w5217(const Call& c) { (void)c;   const Value rod4_42751 = c.fn->held_()[0];   
return rod4_42751;
}
// function 145035
Value w5264(const Call& c) { (void)c;   const Value len3_42475 = c.fn->held_()[0];  Value a2_43522 = c[0]; 
return Value((({ double t79876 = (num(len3_42475) / 2.0); (t79876 - num(get(a2_43522, NM(7), SITE(49486)))); }) / 100.0));
}
// function 146225
Value w5300(const Call& c) { Globals& G = *now_; (void)c;   const double X_43680 = num(c.fn->held_()[0]);  Value q2_43686 = c[0]; 
return Value(({ double t80121 = std::fabs((num(get(q2_43686, NM(103), SITE(49644))) - X_43680)); (t80121 < (G.APART_1042 + 8.0)); }));
}
// function 171039
Value w5575(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45662 = c.fn->held_()[0];  Value k_45668 = c[0]; 
return Value(({ Value t84098 = get(element(G.KITS_130, k_45668), NM(6), SITE(52775)); equal(t84098, get(c2_45662, NM(495), SITE(52776))); }));
}
// worthOf 170650
Value f5610(Value e_45759, Box* round53_45512) { Globals& G = *now_; 
return ({ const Value t84295[] = {Value((({ double t84299 = ({ double t84298 = ({ double t84297 = G.SHARE5_5657; (t84297 * num(get(get(get(({ Value t84296 = G.KITS_130; element(t84296, get(e_45759, NM(152), SITE(53010))); }), NM(123), SITE(53011)), NM(1525), SITE(53012)), NM(743), SITE(53013)))); }); (t84298 * (truthy(get(e_45759, NM(1891), SITE(53014))) ? 0.6 : 1.0)); }); (t84299 * num(get(e_45759, NM(2135), SITE(53015)))); }) / 100.0))}; call(round53_45512->v, undefined, t84295, uint32_t(1)); });
}
// function 172604
Value w5763(const Call& c) { (void)c;     Value c2_46244 = c[0]; 
return get(c2_46244, NM(495), SITE(54166));
}
// standings 172961
Value f5783(Value s2_46347, Value cls_46348) { 
Value l_46349 = ({ const Value t85785 = ({ const Value t85783 = global(NM(50), SITE(54395)); ({ const Value t85784[] = {element(get(s2_46347, NM(2274), SITE(54396)), cls_46348)}; invoke(t85783, NM(71), SITE(54397), t85784, uint32_t(1)); }); }); ({ const Value t85786[] = {Value(function(w5784, "", 1, {s2_46347}, 2))}; invoke(t85785, NM(16), SITE(54398), t85786, uint32_t(1)); }); });
return ({ const Value t85787 = l_46349; ({ const Value t85788[] = {Value(function(w5785, "", 2, {}, 2))}; invoke(t85787, NM(78), SITE(54399), t85788, uint32_t(1)); }); });
}
// function 174518
Value w5873(const Call& c) { (void)c;     Value l_46656 = c[0]; 
return Value((equal(get(l_46656, NM(550), SITE(55326)), Value(2.0)) && !truthy(get(l_46656, NM(127), SITE(55327)))));
}
// function 174597
Value w5880(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46660 = c.fn->held_()[0];  Value id_46675 = c[0]; 
return Value((!truthy(({ const Value t87049[] = {id_46675}; call(G.isRival_5827, undefined, t87049, uint32_t(1)); })) || ({ Value t87051 = get(element(get(s2_46660, NM(2166), SITE(55521)), id_46675), NM(143), SITE(55522)); less(t87051, ({ const Value t87050[] = {s2_46660}; call(G.stamp2_5823, undefined, t87050, uint32_t(1)); }), 2); })));
}
// function 175187
Value w5931(const Call& c) { (void)c;     Value l_46885 = c[0]; 
return Value(equal(get(l_46885, NM(1221), SITE(56572)), TX(3355)));
}
// function 177083
Value w6085(const Call& c) { (void)c;     Value q2_47384 = c[0]; 
return Value((num(element(({ const Value t89454 = q2_47384; ({ const Value t89455[] = {TX(1)}; invoke(t89454, NM(20), SITE(57722), t89455, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 177169
Value w6096(const Call& c) { (void)c;   const Value V5_47432 = c.fn->held_()[0]; const Value k_47436 = c.fn->held_()[1];  Value p2_47444 = c[0]; 
double D11_47445 = (({ Value t89560 = get(V5_47432, NM(140), SITE(57806)); (num(t89560) - num(get(V5_47432, NM(8), SITE(57807)))); }) / num(k_47436));
(void)({ const Value t89561 = p2_47444; ({ const Value t89562[] = {Value((-0.11)), Value((-D11_47445)), Value(0.22), Value(D11_47445), ({ const Value t89563 = p2_47444; ({ const Value t89564[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1833)}), listed({Value(0.4), TX(4202)}), listed({Value(1.0), TX(1833)})}; invoke(t89563, NM(127), SITE(57808), t89564, uint32_t(7)); }); })}; invoke(t89561, NM(61), SITE(57809), t89562, uint32_t(5)); }); });
(void)({ const Value t89565 = p2_47444; ({ const Value t89566[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1840)}; invoke(t89565, NM(61), SITE(57810), t89566, uint32_t(5)); }); });
return undefined;
}
// function 177193
Value w6103(const Call& c) { (void)c;     Value p2_47454 = c[0]; 
return undefined;
}
// at 177486
Value w6112(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47505 = num(c.fn->held_()[0]); const double y12_47506 = num(c.fn->held_()[1]); const Value c2_47499 = c.fn->held_()[2]; const Value x_47507 = c.fn->held_()[3]; const double d_47504 = num(c.fn->held_()[4]); const Value X_47503 = c.fn->held_()[5]; const Value up6_47502 = c.fn->held_()[6]; const Value G22_47501 = c.fn->held_()[7]; const bool clu_47508 = truthy(c.fn->held_()[8]);  Value t_47510 = c[0]; 
double v_47511 = ({ Value t89694 = ({ const Value t89690[] = {t_47510, Value(0.85), Value(1.9)}; call(G.S24_6042, undefined, t89690, uint32_t(3)); }); (num(t89694) * ({ double t89693 = (1.0 - (0.5 * num(({ const Value t89691[] = {t_47510, Value(3.34), Value(3.66)}; call(G.S24_6042, undefined, t89691, uint32_t(3)); })))); (t89693 - (0.5 * num(({ const Value t89692[] = {t_47510, Value(3.78), Value(4.12)}; call(G.S24_6042, undefined, t89692, uint32_t(3)); })))); })); }); Value y_47512 = ({ const Value t89695[] = {Value(y02_47505), Value(y12_47506), Value(v_47511)}; call(G.mix20_6039, undefined, t89695, uint32_t(3)); }); Value show4_47513 = ({ const Value t89696[] = {t_47510, Value(1.95), Value(3.25)}; call(G.on4_6043, undefined, t89696, uint32_t(3)); }); Value m3_47514 = ({ const Value t89697[] = {t_47510, get(c2_47499, NM(425), SITE(57903)), x_47507, Value(d_47504), made(SHAPE(181), {((less(t_47510, Value(0.85), 0) || less(t_47510, Value(4.2), 1)) ? TX(4241) : ({ 0.0; undefined; }))})}; call(G.lies2_6049, undefined, t89697, uint32_t(5)); }); Value hx7_47515 = add(X_47503, Value((d_47504 * 0.2))); double hy2_47516 = 0.5;
if (truthy(show4_47513)) {
(void)({ const Value t89698[] = {m3_47514, Value((num(x_47507) - (d_47504 * 0.5))), Value((G.LIE_6044 + 0.34)), Value(1.0)}; call(G.reach7_6045, undefined, t89698, uint32_t(4)); });
} else {
if ((less(t_47510, Value(0.85), 0) || less(t_47510, Value(4.2), 1))) {
(void)({ const Value t89699[] = {m3_47514, add(X_47503, Value((d_47504 * 0.12))), Value(((y02_47505 + 0.06) + (0.03 * num(({ const Value t89700[] = {t_47510, Value((less(t_47510, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6030, undefined, t89700, uint32_t(2)); })))))}; call(G.reach7_6045, undefined, t89699, uint32_t(3)); });
} else {
(void)({ const Value t89701[] = {m3_47514, add(X_47503, Value((d_47504 * 0.22))), Value(({ Value t89702 = add(y_47512, Value(0.2)); Jmin(num(t89702), (G.LIE_6044 + 0.42)); })), Value(1.0)}; call(G.reach7_6045, undefined, t89701, uint32_t(4)); });
}
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47502}), listed({m3_47514}), listed({({ const Value t89703[] = {x_47507, Value(d_47504)}; call(G.board8_6046, undefined, t89703, uint32_t(2)); })}), listed({Value(function(w6113, "", 1, {X_47503, y_47512, Value(v_47511), Value(d_47504), G22_47501, show4_47513, x_47507, Value(clu_47508), t_47510}, 2))})});
}
// at 177580
Value w6144(const Call& c) { (void)c;   const Value at19_47590 = c.fn->held_()[0]; const Value a2_47588 = c.fn->held_()[1]; const Value c2_47574 = c.fn->held_()[2]; const double T1_47589 = num(c.fn->held_()[3]); const Value y02_47584 = c.fn->held_()[4]; const double y12_47585 = num(c.fn->held_()[5]); const bool swap4_47580 = truthy(c.fn->held_()[6]); const Value X_47583 = c.fn->held_()[7]; const double end2_47586 = num(c.fn->held_()[8]); const double mx_47587 = num(c.fn->held_()[9]); const Value up6_47582 = c.fn->held_()[10]; const Value i1_47578 = c.fn->held_()[11]; const Value i2_47579 = c.fn->held_()[12];  Value t_47606 = c[0]; 
if (less(t_47606, Value(8.7), 0)) {
return f6137(t_47606, T1_47589, y02_47584, y12_47585, swap4_47580, X_47583, end2_47586, c2_47574, mx_47587, up6_47582, i1_47578, i2_47579);
}
Value q2_47607 = ({ const Value t89857 = a2_47588; ({ const Value t89858[] = {t_47606}; invoke(t89857, NM(81), SITE(57983), t89858, uint32_t(1)); }); });
for (Walk t89859(get(q2_47607, NM(2413), SITE(57984))); t89859.next();) { Value m3_47608 = t89859.now();
if (equal(get(m3_47608, NM(425), SITE(57985)), TX(3154))) {
(void)({ const Value t89860 = get(c2_47574, NM(425), SITE(57986)); set(m3_47608, NM(425), t89860, SITE(57987)); t89860; });
}
}
return q2_47607;
}
// function 177963
Value w6169(const Call& c) { (void)c;     Value p3_47713 = c[0]; 
(void)({ const Value t90141 = p3_47713; ({ const Value t90142[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4302)}; invoke(t90141, NM(61), SITE(58131), t90142, uint32_t(5)); }); });
(void)({ const Value t90143 = p3_47713; ({ const Value t90144[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4334), Value(0.0)}; invoke(t90143, NM(61), SITE(58132), t90144, uint32_t(6)); }); });
Value c2_47714 = TX(4335);
(void)({ const Value t90145 = p3_47713; ({ const Value t90146[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4336), Value(0.0)}; invoke(t90145, NM(61), SITE(58133), t90146, uint32_t(6)); }); });
(void)({ const Value t90147 = p3_47713; ({ const Value t90148[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47714, Value(0.014)}; invoke(t90147, NM(117), SITE(58134), t90148, uint32_t(3)); }); });
(void)({ const Value t90149 = p3_47713; ({ const Value t90150[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47714, Value(0.012)}; invoke(t90149, NM(117), SITE(58135), t90150, uint32_t(3)); }); });
for (Walk t90151(listed({Value((-0.09)), Value(0.09)})); t90151.next();) { Value a2_47715 = t90151.now();
(void)({ const Value t90152 = p3_47713; ({ const Value t90153[] = {listed({listed({a2_47715, Value((-0.11))}), listed({a2_47715, Value((-0.17))})}), c2_47714, Value(0.006)}; invoke(t90152, NM(117), SITE(58136), t90153, uint32_t(3)); }); });
}
(void)({ const Value t90154 = p3_47713; ({ const Value t90155[] = {TX(4337), c2_47714, Value(0.0)}; invoke(t90154, NM(550), SITE(58137), t90155, uint32_t(3)); }); });
(void)({ const Value t90156 = p3_47713; ({ const Value t90157[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47714, Value(0.008)}; invoke(t90156, NM(171), SITE(58138), t90157, uint32_t(6)); }); });
(void)({ const Value t90158 = p3_47713; ({ const Value t90159[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47714, Value(0.0)}; invoke(t90158, NM(171), SITE(58139), t90159, uint32_t(5)); }); });
(void)({ const Value t90160 = p3_47713; ({ const Value t90161[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4338), Value(0.02)}; invoke(t90160, NM(117), SITE(58140), t90161, uint32_t(3)); }); });
(void)({ const Value t90162 = p3_47713; ({ const Value t90163[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4338), Value(0.0)}; invoke(t90162, NM(171), SITE(58141), t90163, uint32_t(5)); }); });
return undefined;
}
// function 178819
Value w6239(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0]; const Value D11_47916 = c.fn->held_()[1]; const Value d_47917 = c.fn->held_()[2];  Value p2_47971 = c[0]; 
(void)({ const Value t90790 = p2_47971; ({ const Value t90791[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t90792[] = {get(D11_47916, NM(328), SITE(58495))}; call(dim15_47918, undefined, t90792, uint32_t(1)); })}; invoke(t90790, NM(61), SITE(58496), t90791, uint32_t(5)); }); });
(void)({ const Value t90793 = p2_47971; ({ const Value t90794[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t90795[] = {get(D11_47916, NM(1073), SITE(58497))}; call(dim15_47918, undefined, t90795, uint32_t(1)); })}; invoke(t90793, NM(61), SITE(58498), t90794, uint32_t(5)); }); });
(void)({ const Value t90796 = p2_47971; ({ const Value t90797[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_47917, Value(0.5), 0) ? TX(4419) : ({ const Value t90798[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_47918, undefined, t90798, uint32_t(1)); }))}; invoke(t90796, NM(61), SITE(58499), t90797, uint32_t(5)); }); });
for (Walk t90799(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t90799.next();) { const Value t90800 = listOf(t90799.now()); Value a2_47972 = element(t90800, 0.0); Value b_47973 = element(t90800, 1.0);
(void)({ const Value t90801 = p2_47971; ({ const Value t90802[] = {a2_47972, b_47973, Value(0.25), Value(0.72), Value(0.0), TX(4420)}; invoke(t90801, NM(61), SITE(58500), t90802, uint32_t(6)); }); });
}
(void)({ const Value t90803 = p2_47971; ({ const Value t90804[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t90805[] = {TX(4161)}; call(dim15_47918, undefined, t90805, uint32_t(1)); })}; invoke(t90803, NM(171), SITE(58501), t90804, uint32_t(4)); }); });
(void)({ const Value t90806 = p2_47971; ({ const Value t90807[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t90808[] = {TX(4161)}; call(dim15_47918, undefined, t90808, uint32_t(1)); })}; invoke(t90806, NM(61), SITE(58502), t90807, uint32_t(5)); }); });
(void)({ const Value t90809 = p2_47971; ({ const Value t90810[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t90811[] = {TX(4421)}; call(dim15_47918, undefined, t90811, uint32_t(1)); })}; invoke(t90809, NM(61), SITE(58503), t90810, uint32_t(5)); }); });
return undefined;
}
// function 179719
Value w6316(const Call& c) { (void)c;     Value p3_48173 = c[0]; 
(void)({ const Value t91634 = p3_48173; ({ const Value t91635[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4384), Value(0.005)}; invoke(t91634, NM(117), SITE(58903), t91635, uint32_t(3)); }); });
(void)({ const Value t91636 = p3_48173; ({ const Value t91637[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4307)}; invoke(t91636, NM(61), SITE(58904), t91637, uint32_t(5)); }); });
(void)({ const Value t91638 = p3_48173; ({ const Value t91639[] = {TX(4603), Value(0.005), Value(0.01), Value(0.035), TX(4604)}; invoke(t91638, NM(174), SITE(58905), t91639, uint32_t(5)); }); });
(void)({ const Value t91640 = p3_48173; ({ const Value t91641[] = {TX(4605), Value(0.005), Value((-0.032)), Value(0.035), TX(4377)}; invoke(t91640, NM(174), SITE(58906), t91641, uint32_t(5)); }); });
return undefined;
}
// function 181106
Value w6461(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48596 = c.fn->held_()[0]; const double push_48608 = num(c.fn->held_()[1]);  Value p_48614 = c[0]; 
return ({ const Value t92583[] = {p_48614, add(get(P15_48596, NM(621), SITE(59486)), Value(0.72)), Value(6.0), Value((push_48608 * 0.25))}; call(G.tyres_6206, undefined, t92583, uint32_t(4)); });
}
// function 181134
Value w6472(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48626 = c.fn->held_()[0]; const Value t_48635 = c.fn->held_()[1];  Value p_48645 = c[0]; 
return ({ const Value t92631[] = {p_48645, Value((num(get(P15_48626, NM(12), SITE(59517))) - 0.3)), add(get(P15_48626, NM(595), SITE(59518)), Value(0.3)), t_48635}; call(G.ridge2_2487, undefined, t92631, uint32_t(4)); });
}
// at 181253
Value w6510(const Call& c) { (void)c;   const Value v_48740 = c.fn->held_()[0]; const Value z_48747 = c.fn->held_()[1]; const Value y_48748 = c.fn->held_()[2]; const Value d_48737 = c.fn->held_()[3]; const double c22_48745 = num(c.fn->held_()[4]); const Value G22_48739 = c.fn->held_()[5]; const Value m3_48742 = c.fn->held_()[6]; const Value X_48743 = c.fn->held_()[7];  Value t_48750 = c[0]; 
Value run9_48751 = ({ const Value t92830 = v_48740; !truthy(t92830) ? t92830 : Value(less(t_48750, Value(9.1), 1)); }); Value a2_48752 = ({ const Value t92831 = z_48747; ({ const Value t92832[] = {t_48750}; invoke(t92831, NM(81), SITE(59647), t92832, uint32_t(1)); }); }); Value b_48753 = ({ const Value t92833 = y_48748; ({ const Value t92834[] = {t_48750}; invoke(t92833, NM(81), SITE(59648), t92834, uint32_t(1)); }); });
if ((equal(get(d_48737, NM(152), SITE(59649)), TX(766)) && less(t_48750, Value(c22_48745), 1))) {
(void)({ const Value t92835 = TX(1122); set(a2_48752, NM(361), t92835, SITE(59650)); t92835; });
(void)({ const Value t92836 = made(SHAPE(160), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48752, NM(876), t92836, SITE(59651)); t92836; });
}
return made(SHAPE(1091), {made(SHAPE(1092), {Value((truthy(run9_48751) ? (0.013 * std::sin((num(t_48750) * 41.0))) : 0.0)), run9_48751, Value(0.0), Value((truthy(v_48740) ? 0.0 : (-0.012)))}), listed({a2_48752, b_48753}), listed({Value(function(w6511, "", 1, {d_48737, G22_48739, v_48740, m3_48742, t_48750, run9_48751, Value(c22_48745), X_48743}, 2))}), Value(function(w6517, "fx", 2, {run9_48751, G22_48739, t_48750}, 2))});
}
// weeks3 182584
Value f6651(Value room9_49312, Value q2_49313) { Globals& G = *now_; 
Value w_49314 = ({ const Value t93841 = get(q2_49313, NM(2121), SITE(60250)); truthy(t93841) ? t93841 : Value(1.0); }); Value s2_49315 = ({ const Value t93842 = get(q2_49313, NM(1455), SITE(60251)); truthy(t93842) ? t93842 : w_49314; }); Value L5_49316 = ({ const Value t93843[] = {Value(((num(w_49314) - 1.0) / 19.0))}; call(G.clamp52_6276, undefined, t93843, uint32_t(1)); });
if (truthy(element(G.OWN9_6234, room9_49312))) {
return ({ const Value t93849 = ({ Value t93845; t93845 = ({ const Value t93846 = element(G.OWN9_6234, room9_49312); const Value t93847 = get(t93846, NM(2177), SITE(60252)); if (t93847.none()) goto L93844; ({ const Value t93848[] = {q2_49313, s2_49315, L5_49316}; call(t93847, t93846, t93848, uint32_t(3)); }); }); L93844: t93845; }); truthy(t93849) ? t93849 : Value(object()); });
}
if (equal(room9_49312, TX(3158))) {
return made(SHAPE(1150), {Value(Jmod(num(add(({ const Value t93850[] = {w_49314}; call(G.monthOf_5653, undefined, t93850, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49315), 9.0)), ({ Value t93851 = listed({TX(4145), TX(4839), TX(4840), TX(4841), TX(4842)}); element(t93851, Jmod(num(s2_49315), 5.0)); }), Value((((3.0 - Jmod(num(s2_49315), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49315), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t93852[] = {Value((num(s2_49315) / 14.0))}; call(G.clamp52_6276, undefined, t93852, uint32_t(1)); })}), ((Jmod(num(s2_49315), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49315), 6.0) == 3.0) ? TX(3020) : Value(true))), Value((Jmod(num(s2_49315), 6.0) == 4.0)), Value((Jmod(num(s2_49315), 4.0) == 3.0)), ((Jmod(num(s2_49315), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49315), 40.0) < 6.0) ? made(SHAPE(1151), {Value(0.0), Value(1.0)}) : made(SHAPE(1152), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49315), 20.0) == 19.0) ? TX(4126) : TX(4843))});
}
return made(SHAPE(1153), {Value((7.0 + std::floor((num(s2_49315) * 1.6)))), ({ const Value t93853[] = {add(Value(0.05), L5_49316)}; call(G.clamp52_6276, undefined, t93853, uint32_t(1)); }), ({ const Value t93854[] = {Value((0.15 + (num(L5_49316) * 0.85)))}; call(G.clamp52_6276, undefined, t93854, uint32_t(1)); })});
}
// filmOf2 184429
Value f6702(Value a2_49588, Value s2_49589, Value n3_49590, Value coat3_49591) { Globals& G = *now_; 
Value l_49592 = ({ const Value t94353 = get(s2_49589, NM(1310), SITE(60652)); ({ const Value t94354[] = {Value(function(w6703, "", 1, {n3_49590}, 2))}; invoke(t94353, NM(208), SITE(60653), t94354, uint32_t(1)); }); }); Value said2_49593 = ({ const Value t94360 = ({ Value t94356; t94356 = ({ const Value t94359 = ({ const Value t94357 = get(n3_49590, NM(2278), SITE(60654)); ({ const Value t94358[] = {Value((-1.0))}; invoke(t94357, NM(81), SITE(60655), t94358, uint32_t(1)); }); }); if (t94359.none()) goto L94355; get(t94359, NM(174), SITE(60656)); }); L94355: t94356; }); truthy(t94360) ? t94360 : TX(2); });
if (equal(a2_49588, TX(4888))) {
{
Value q2_49597 = ({ const Value t94361 = get(n3_49590, NM(1310), SITE(60657)); ({ const Value t94362[] = {Value(function(w6705, "", 1, {s2_49589}, 2))}; invoke(t94361, NM(208), SITE(60658), t94362, uint32_t(1)); }); }); Value o_49598 = ({ const Value t94365 = q2_49597; !truthy(t94365) ? t94365 : ({ const Value t94363 = get(s2_49589, NM(1310), SITE(60659)); ({ const Value t94364[] = {Value(function(w6707, "", 1, {q2_49597}, 2))}; invoke(t94363, NM(208), SITE(60660), t94364, uint32_t(1)); }); }); });
if (truthy(q2_49597)) {
return made(SHAPE(1094), {TX(4888), ({ Obj* t94366 = object(2); copyInto(t94366, ({ const Value t94367[] = {n3_49590, q2_49597, coat3_49591}; call(G.dataOf_6359, undefined, t94367, uint32_t(3)); })); t94366->put(NM(101), (({ Value t94368 = get(q2_49597, NM(774), SITE(60661)); less(t94368, get(o_49598, NM(774), SITE(60662)), 0); }) ? TX(4867) : TX(3488))); Value{t94366}; })});
}
if (truthy(l_49592)) {
return made(SHAPE(1094), {TX(4888), ({ Obj* t94369 = object(2); copyInto(t94369, ({ const Value t94370[] = {n3_49590, l_49592, coat3_49591}; call(G.dataOf_6359, undefined, t94370, uint32_t(3)); })); t94369->put(NM(101), (truthy(({ const Value t94371 = regex(TX(4889), ""); ({ const Value t94372[] = {said2_49593}; invoke(t94371, NM(72), SITE(60663), t94372, uint32_t(1)); }); })) ? TX(4861) : TX(4862))); Value{t94369}; })});
}
}
}
if (truthy(({ const Value t94378 = ({ const Value t94375 = ({ const Value t94373 = listed({TX(4890), TX(4891)}); ({ const Value t94374[] = {a2_49588}; invoke(t94373, NM(443), SITE(60664), t94374, uint32_t(1)); }); }); !truthy(t94375) ? t94375 : l_49592; }); !truthy(t94378) ? t94378 : ({ const Value t94376 = get(n3_49590, NM(1508), SITE(60665)); ({ const Value t94377[] = {Value(function(w6708, "", 1, {l_49592}, 2))}; invoke(t94376, NM(73), SITE(60666), t94377, uint32_t(1)); }); }); }))) {
return made(SHAPE(1094), {TX(4890), ({ Obj* t94379 = object(2); copyInto(t94379, ({ const Value t94380[] = {n3_49590, l_49592, coat3_49591}; call(G.dataOf_6359, undefined, t94380, uint32_t(3)); })); t94379->put(NM(620), Value((equal(a2_49588, TX(4891)) ? 1.0 : 0.0))); Value{t94379}; })});
}
Value gone2_49594 = ({ const Value t94381 = get(s2_49589, NM(1508), SITE(60667)); ({ const Value t94382[] = {Value(function(w6709, "", 1, {n3_49590}, 2))}; invoke(t94381, NM(208), SITE(60668), t94382, uint32_t(1)); }); });
if (truthy(({ const Value t94386 = ({ const Value t94383 = gone2_49594; !truthy(t94383) ? t94383 : Value(!truthy(get(gone2_49594, NM(2146), SITE(60669)))); }); !truthy(t94386) ? t94386 : ({ const bool t94385 = equal(a2_49588, TX(4892)); t94385 ? Value(t94385) : ({ const bool t94384 = equal(a2_49588, TX(3166)); !t94384 ? Value(t94384) : get(gone2_49594, NM(2174), SITE(60670)); }); }); }))) {
{
Value t_49605 = ({ const Value t94391 = ({ const Value t94389 = ({ const Value t94387 = get(n3_49590, NM(2278), SITE(60671)); ({ const Value t94388[] = {Value(function(w6711, "", 1, {}, 2))}; invoke(t94387, NM(16), SITE(60672), t94388, uint32_t(1)); }); }); ({ const Value t94390[] = {TX(2063)}; invoke(t94389, NM(17), SITE(60673), t94390, uint32_t(1)); }); }); ({ const Value t94392[] = {Value((-1600.0))}; invoke(t94391, NM(74), SITE(60674), t94392, uint32_t(1)); }); });
return made(SHAPE(1094), {TX(3888), made(SHAPE(1169), {get(gone2_49594, NM(495), SITE(60675)), ({ const Value t94393[] = {gone2_49594}; call(coat3_49591, undefined, t94393, uint32_t(1)); }), ({ const Value t94394[] = {gone2_49594}; call(G.marks4_6341, undefined, t94394, uint32_t(1)); }), get(n3_49590, NM(2121), SITE(60676)), ({ double t94395 = ((num(get(n3_49590, NM(678), SITE(60677))) - 1.0) * 20.0); add(Value(t94395), get(n3_49590, NM(2121), SITE(60678))); }), (equal(a2_49588, TX(4892)) ? TX(4879) : (truthy(({ const Value t94398 = regex(TX(4895), ""); ({ const Value t94399[] = {t_49605}; invoke(t94398, NM(72), SITE(60680), t94399, uint32_t(1)); }); })) ? TX(1168) : (truthy(({ const Value t94396 = regex(TX(4894), ""); ({ const Value t94397[] = {t_49605}; invoke(t94396, NM(72), SITE(60679), t94397, uint32_t(1)); }); })) ? TX(4212) : TX(4893))))})});
}
}
return null;
}
// function 184430
Value w6703(const Call& c) { (void)c;   const Value n3_49590 = c.fn->held_()[0];  Value l2_49595 = c[0]; 
return Value(!truthy(({ const Value t94400 = get(n3_49590, NM(1310), SITE(60681)); ({ const Value t94401[] = {Value(function(w6704, "", 1, {l2_49595}, 2))}; invoke(t94400, NM(73), SITE(60682), t94401, uint32_t(1)); }); })));
}
// fx 184480
Value w6719(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49625 = c.fn->held_()[0]; const Value e_49619 = c.fn->held_()[1];  Value x_49628 = c[0]; Value V5_49629 = c[1]; 
{ double n3_49630 = 0.0;
for (; (n3_49630 < 8.0); (n3_49630 = (n3_49630 + 1.0))) {
{
Value f3_49631 = f417(t_49625, 0.9, n3_49630, Value(8.0), undefined);
(void)({ const Value t94441[] = {x_49628, Value(({ Value t94445 = ({ const Value t94442 = V5_49629; ({ const Value t94443[] = {get(e_49619, NM(7), SITE(60725))}; invoke(t94442, NM(477), SITE(60726), t94443, uint32_t(1)); }); }); (num(t94445) - ({ double t94444 = (num(f3_49631) * 0.9); (t94444 * num(get(V5_49629, NM(152), SITE(60727)))); })); })), Value(({ Value t94448 = get(V5_49629, NM(8), SITE(60728)); (num(t94448) - ({ Value t94447 = ({ Value t94446 = get(e_49619, NM(8), SITE(60729)); add(t94446, Value((num(f3_49631) * 0.35))); }); (num(t94447) * num(get(V5_49629, NM(152), SITE(60730)))); })); })), Value(({ double t94449 = (0.05 + (num(f3_49631) * 0.2)); (t94449 * num(get(V5_49629, NM(152), SITE(60731)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49631))))}; call(G.puff2_6367, undefined, t94441, uint32_t(6)); });
}
} }
return undefined;
}
// function 184650
Value w6753(const Call& c) { (void)c;   const Value show4_49761 = c.fn->held_()[0];  Value c3_49767 = c[0]; 
return Value(({ Value t94655 = get(c3_49767, NM(80), SITE(60896)); equal(t94655, get(show4_49761, NM(80), SITE(60897))); }));
}
// s 81
Value w6953(const Call& c) { (void)c; Value self = c.self;    Value kind3_50424 = c[0]; Value v_50425 = c[1]; Value t97681 = c[2]; if (t97681.undef()) t97681 = Value(0.0); Value d_50426 = t97681; 
return glue({({ const Value t97682 = self; ({ const Value t97683[] = {kind3_50424, v_50425, d_50426}; invoke(t97682, NM(2665), SITE(64055), t97683, uint32_t(3)); }); }), (equal(kind3_50424, TX(5299)) ? TX(2) : TX(67)), ({ const Value t97684 = self; ({ const Value t97685[] = {kind3_50424}; invoke(t97684, NM(91), SITE(64056), t97685, uint32_t(1)); }); })});
}
// max 2713
Value w7252(const Call& c) { (void)c;      
return Value(10000.0);
}
// alias 3733
Value w7344(const Call& c) { Globals& G = *now_; (void)c;     Value t_52569 = c[0]; 
for (Keys t102904(G.ROWS_126); t102904.next();) { Value i_52570 = t102904.now();
if (({ Value t102905 = element(t_52569, element(element(G.ROWS_126, i_52570), 0.0)); !equal(t102905, ({ 0.0; undefined; })); })) {
(void)({ const Value t102906 = global(NM(50), SITE(67749)); ({ const Value t102907[] = {t_52569, i_52570, made(SHAPE(1338), {element(t_52569, element(element(G.ROWS_126, i_52570), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t102906, NM(1610), SITE(67750), t102907, uint32_t(3)); }); });
}
}
return t_52569;
}
// rect 4952
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53063 = c[0]; Value t_53064 = c[1]; Value w_53065 = c[2]; Value h4_53066 = c[3]; Value c2_53067 = c[4]; 
if (truthy(({ const Value t103717 = get(self, NM(36), SITE(68299)); !truthy(t103717) ? t103717 : ({ const Value t103715 = self; ({ const Value t103716[] = {add(l_53063, Value((num(w_53065) / 2.0))), add(t_53064, Value((num(h4_53066) / 2.0)))}; invoke(t103715, NM(159), SITE(68300), t103716, uint32_t(2)); }); }); }))) {
(void)({ const Value t103718[] = {l_53063, t_53064, w_53065, h4_53066, c2_53067}; call(superGet(HOMECLASS, NM(120), false, self), self, t103718, uint32_t(5)); });
} else {
if (truthy(({ const bool t103724 = equal(Value(kindOf(c2_53067)), TX(523)); !t103724 ? Value(t103724) : ({ const Value t103723 = ({ const Value t103719 = self; ({ const Value t103720[] = {c2_53067}; invoke(t103719, NM(1744), SITE(68301), t103720, uint32_t(1)); }); }); truthy(t103723) ? t103723 : Value((less(get(({ const Value t103721[] = {c2_53067}; call(G.hue_149, undefined, t103721, uint32_t(1)); }), NM(103), SITE(68302)), Value(0.5), 1) && less(get(({ const Value t103722[] = {c2_53067}; call(G.hue_149, undefined, t103722, uint32_t(1)); }), NM(117), SITE(68303)), Value(0.3), 1))); }); }))) {
(void)({ const Value t103725[] = {l_53063, t_53064, w_53065, h4_53066, c2_53067}; call(superGet(HOMECLASS, NM(120), false, self), self, t103725, uint32_t(5)); });
}
}
return undefined;
}
// low 6242
Value w7536(const Call& c) { (void)c; Value self = c.self;    Value p_53630 = c[0]; Value f3_53631 = c[1]; Value c2_53632 = c[2]; 
Value x_53633 = add(({ const Value t105658 = self; ({ const Value t105659[] = {f3_53631}; invoke(t105658, NM(477), SITE(69530), t105659, uint32_t(1)); }); }), Value(8.0)); Value y_53634 = add(({ const Value t105660 = self; ({ const Value t105661[] = {f3_53631}; invoke(t105660, NM(560), SITE(69531), t105661, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t105662 = p_53630; ({ const Value t105663[] = {listed({Value((num(x_53633) - 4.0)), add(y_53634, Value(1.6)), add(x_53633, Value(4.2)), Value((num(y_53634) - 3.0)), add(x_53633, Value(2.8)), add(y_53634, Value(3.0)), Value((num(x_53633) - 5.4)), add(y_53634, Value(7.6))})}; invoke(t105662, NM(314), SITE(69532), t105663, uint32_t(1)); }); });
(void)({ const Value t105664 = c2_53632; set(get(p_53630, NM(7), SITE(69533)), NM(27), t105664, SITE(69534)); t105664; });
(void)({ const Value t105665 = get(p_53630, NM(7), SITE(69535)); invoke(t105665, NM(204), SITE(69536), nullptr, uint32_t(0)); });
return undefined;
}
// live 6291
Value w7543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53659 = c[0]; Value S44_53660 = c[1]; Value D11_53661 = c[2]; Value v_53662 = c[3]; 
Value t_53663 = get(v_53662, NM(174), SITE(69575)); Value q2_53664 = Value(function(w7544, "q2", 2, {p_53659, self}, 2));
(void)({ const Value t105717[] = {Value(0.0), ({ const Value t105718[] = {t_53663}; call(G.oilP_154, undefined, t105718, uint32_t(1)); })}; call(q2_53664, undefined, t105717, uint32_t(2)); });
(void)({ const Value t105719[] = {Value(1.0), ({ const Value t105720[] = {t_53663}; call(G.water_156, undefined, t105720, uint32_t(1)); })}; call(q2_53664, undefined, t105719, uint32_t(2)); });
(void)({ const Value t105721[] = {Value(5.0), ({ const Value t105722[] = {t_53663, D11_53661}; call(G.fuel_157, undefined, t105722, uint32_t(2)); })}; call(q2_53664, undefined, t105721, uint32_t(2)); });
if (truthy(get(v_53662, NM(220), SITE(69576)))) {
(void)({ const Value t105723 = p_53659; ({ const Value t105724[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53663, NM(2532), SITE(69577))) ? TX(6544) : TX(6537))}; invoke(t105723, NM(349), SITE(69578), t105724, uint32_t(4)); }); });
}
(void)({ const Value t105725 = p_53659; ({ const Value t105726[] = {get(v_53662, NM(38), SITE(69579)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t105727 = v_53662; ({ const Value t105728[] = {TX(6535), TX(5634)}; invoke(t105727, NM(190), SITE(69580), t105728, uint32_t(2)); }); }), ({ Obj* t105729 = object(2); copyInto(t105729, G.SANS_166); t105729->put(NM(1960), Value(28.0)); Value{t105729}; })}; invoke(t105725, NM(2732), SITE(69581), t105726, uint32_t(6)); }); });
(void)({ const Value t105730 = p_53659; ({ const Value t105731[] = {get(v_53662, NM(1110), SITE(69582)), Value(102.0), Value(40.0), Value(22.0), TX(6535), ({ Obj* t105732 = object(2); copyInto(t105732, G.SANS_166); t105732->put(NM(1960), Value(54.0)); Value{t105732}; })}; invoke(t105730, NM(2732), SITE(69583), t105731, uint32_t(6)); }); });
(void)({ const Value t105733 = p_53659; ({ const Value t105734[] = {get(v_53662, NM(2740), SITE(69584)), Value(102.0), Value(61.0), Value(8.6), TX(6538), made(SHAPE(1299), {Value(44.0)})}; invoke(t105733, NM(39), SITE(69585), t105734, uint32_t(6)); }); });
(void)({ const Value t105735 = p_53659; ({ const Value t105736[] = {Value((-62.0)), Value(4.0), ({ const Value t105737 = p_53659; ({ const Value t105738[] = {S44_53660, get(v_53662, NM(0), SITE(69586))}; invoke(t105737, NM(1502), SITE(69587), t105738, uint32_t(2)); }); }), TX(5537), Value(67.0), Value(6.0), TX(5984), Value(13.0)}; invoke(t105735, NM(1512), SITE(69588), t105736, uint32_t(8)); }); });
(void)({ const Value t105739 = p_53659; ({ const Value t105740[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6545)}; invoke(t105739, NM(349), SITE(69589), t105740, uint32_t(4)); }); });
(void)({ const Value t105741 = p_53659; ({ const Value t105742[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6540)}; invoke(t105741, NM(48), SITE(69590), t105742, uint32_t(5)); }); });
return undefined;
}
// S 7520
Value w7680(const Call& c) { (void)c;     Value k_54302 = c[0]; Value x_54303 = c[1]; Value y_54304 = c[2]; Value r4_54305 = c[3]; Value o_54306 = c[4]; 
return ({ Obj* t107444 = object(5); t107444->put(NM(152), k_54302); t107444->put(NM(7), x_54303); t107444->put(NM(8), y_54304); t107444->put(NM(61), r4_54305); copyInto(t107444, o_54306); Value{t107444}; });
}
// clear 8602
Value w7801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108746 = Value(array()); set(self, NM(1421), t108746, SITE(72328)); t108746; });
(void)({ const Value t108747 = Value(array()); set(self, NM(484), t108747, SITE(72329)); t108747; });
(void)({ const Value t108748 = Value(object()); set(self, NM(798), t108748, SITE(72330)); t108748; });
(void)({ const Value t108749 = Value(array()); set(self, NM(1154), t108749, SITE(72331)); t108749; });
(void)({ const Value t108750 = Value(array()); set(self, NM(2795), t108750, SITE(72332)); t108750; });
(void)({ const double t108751 = 0.0; set(self, NM(1499), Value(t108751), SITE(72333)); t108751; });
(void)({ const double t108752 = 0.0; set(self, NM(1567), Value(t108752), SITE(72334)); t108752; });
(void)({ const double t108753 = 0.0; set(self, NM(145), Value(t108753), SITE(72335)); t108753; });
(void)({ const double t108754 = 0.0; set(self, NM(2796), Value(t108754), SITE(72336)); t108754; });
(void)({ const Value t108755 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t108755, SITE(72337)); t108755; });
(void)({ const Value t108756 = null; set(self, NM(2797), t108756, SITE(72338)); t108756; });
return undefined;
}
// hash 9035
Value w7870(const Call& c) { (void)c;     Value a2_55087 = c[0]; Value t109378 = c[1]; if (t109378.undef()) t109378 = Value(0.0); Value b_55088 = t109378; Value t109379 = c[2]; if (t109379.undef()) t109379 = Value(0.0); Value c2_55089 = t109379; Value t109380 = c[3]; if (t109380.undef()) t109380 = Value(0.0); Value d_55090 = t109380; 
double h4_55091 = ({ double t109383 = ({ double t109382 = ({ double t109381 = Jimul(double(i32(num(a2_55087)) | i32(0.0)), 2654435761.0); double(i32(t109381) ^ i32(Jimul((double(i32(num(b_55088)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109382) ^ i32(Jimul((double(i32(num(c2_55089)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109383) ^ i32(Jimul((double(i32(num(d_55090)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55091 = Jimul(({ double t109384 = h4_55091; double(i32(t109384) ^ i32(double(u32(h4_55091) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55091 = Jimul(({ double t109385 = h4_55091; double(i32(t109385) ^ i32(double(u32(h4_55091) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55091 = Jimul(({ double t109386 = h4_55091; double(i32(t109386) ^ i32(double(u32(h4_55091) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109387 = h4_55091; double(i32(t109387) ^ i32(double(u32(h4_55091) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// tail 10138
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55559 = c[0]; Value x_55560 = c[1]; Value y_55561 = c[2]; Value k_55562 = c[3]; Value len3_55563 = c[4]; Value dark5_55564 = c[5]; 
if (!truthy(get(self, NM(1195), SITE(73528)))) {
return undefined;
}
const Value t110245 = get(self, NM(1195), SITE(73529)); needObject(t110245); Value css12_55565 = get(t110245, NM(555), SITE(73530)); Value RED22_55566 = get(t110245, NM(1445), SITE(73531));
double n3_55567 = ({ double t110246 = (num(get(self, NM(2), SITE(73532))) * 0.6); (t110246 + (num(get(get(self, NM(529), SITE(73533)), NM(7), SITE(73534))) * 0.7)); }); double l_55568 = ({ double t110250 = ({ double t110249 = (({ Value t110247 = get(self, NM(1579), SITE(73535)); (num(t110247) * std::fabs(num(get(self, NM(296), SITE(73536))))); }) * num(k_55562)); (t110249 * ((0.1 * num(({ const Value t110248[] = {Value(std::fabs(num(get(self, NM(296), SITE(73537))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110248, uint32_t(3)); }))) + (0.55 * n3_55567))); }); (t110250 * (truthy(dark5_55564) ? 1.0 : 0.55)); });
if (((l_55568 < 4.0) || less(get(self, NM(296), SITE(73538)), Value(1.0), 0))) {
return undefined;
}
Value g_55569 = ({ const Value t110251 = c2_55559; ({ const Value t110252[] = {Value((num(x_55560) - ((num(len3_55563) * 0.49) * num(k_55562)))), Value(0.0), Value(((num(x_55560) - ((num(len3_55563) * 0.49) * num(k_55562))) - l_55568)), Value(0.0)}; invoke(t110251, NM(301), SITE(73539), t110252, uint32_t(4)); }); });
(void)({ const Value t110253 = g_55569; ({ const Value t110254[] = {Value(0.0), ({ const Value t110255[] = {RED22_55566, Value((truthy(dark5_55564) ? 0.7 : 0.38))}; call(css12_55565, undefined, t110255, uint32_t(2)); })}; invoke(t110253, NM(45), SITE(73540), t110254, uint32_t(2)); }); });
(void)({ const Value t110256 = g_55569; ({ const Value t110257[] = {Value(1.0), ({ const Value t110258[] = {RED22_55566, Value(0.0)}; call(css12_55565, undefined, t110258, uint32_t(2)); })}; invoke(t110256, NM(45), SITE(73541), t110257, uint32_t(2)); }); });
(void)({ const Value t110259 = g_55569; set(c2_55559, NM(27), t110259, SITE(73542)); t110259; });
(void)({ const Value t110260 = c2_55559; ({ const Value t110261[] = {Value(((num(x_55560) - ((num(len3_55563) * 0.49) * num(k_55562))) - l_55568)), Value((num(y_55561) - (0.8 * num(k_55562)))), Value(l_55568), Value(1.8)}; invoke(t110260, NM(46), SITE(73543), t110261, uint32_t(4)); }); });
return undefined;
}
// bx 10661
Value w7991(const Call& c) { (void)c;     Value x02_55802 = c[0]; Value y02_55803 = c[1]; Value x12_55804 = c[2]; Value y12_55805 = c[3]; 
return glue({TX(89), x02_55802, TX(1), y02_55803, TX(69), x12_55804, TX(1), y02_55803, TX(69), x12_55804, TX(1), y12_55805, TX(69), x02_55802, TX(1), y12_55805, TX(91)});
}
// discs 12432
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56370 = c[0]; Value x_56371 = c[1]; Value r4_56372 = c[2]; Value l_56373 = c[3]; Value t112256 = c[4]; if (t112256.undef()) t112256 = TX(119); Value rim4_56374 = t112256; 
for (Walk t112257(l_56373); t112257.next();) { const Value t112258 = listOf(t112257.now()); Value k_56375 = element(t112258, 0.0); Value y_56376 = element(t112258, 1.0);
{
(void)({ const Value t112259 = P15_56370; ({ const Value t112260[] = {({ const Value t112261[] = {x_56371, y_56376, add(r4_56372, Value(1.3))}; call(G.ov3_446, undefined, t112261, uint32_t(3)); }), rim4_56374}; invoke(t112259, NM(129), SITE(74255), t112260, uint32_t(2)); }); });
(void)({ const Value t112262 = P15_56370; ({ const Value t112263[] = {k_56375, ({ const Value t112264[] = {x_56371, y_56376, r4_56372}; call(G.ov3_446, undefined, t112264, uint32_t(3)); })}; invoke(t112262, NM(133), SITE(74256), t112263, uint32_t(2)); }); });
if (truthy(({ const Value t112265[] = {P15_56370}; call(G.dim_454, undefined, t112265, uint32_t(1)); }))) {
(void)({ const Value t112266 = P15_56370; ({ const Value t112267[] = {({ const Value t112268[] = {x_56371, y_56376, r4_56372}; call(G.ov3_446, undefined, t112268, uint32_t(3)); }), Value((num(y_56376) - num(r4_56372))), add(y_56376, r4_56372), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112266, NM(135), SITE(74257), t112267, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 12576
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56405 = c[0]; 
(void)({ const Value t112446 = P15_56405; ({ const Value t112447[] = {TX(7017), Value(0.5), TX(123), Value(0.6)}; invoke(t112446, NM(128), SITE(74309), t112447, uint32_t(4)); }); });
(void)({ const Value t112448 = P15_56405; ({ const Value t112449[] = {TX(7018), Value(0.9), TX(123), Value(0.7)}; invoke(t112448, NM(117), SITE(74310), t112449, uint32_t(4)); }); });
(void)({ const Value t112450 = P15_56405; ({ const Value t112451[] = {({ const Value t112452[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112452, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112450, NM(117), SITE(74311), t112451, uint32_t(4)); }); });
for (Walk t112453(listed({Value(80.0), Value(116.0), Value(160.0)})); t112453.next();) { Value y_56406 = t112453.now();
(void)({ const Value t112454 = P15_56405; ({ const Value t112455[] = {({ const Value t112456[] = {Value((-50.0)), y_56406, Value((-40.0)), add(y_56406, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112456, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112454, NM(116), SITE(74312), t112455, uint32_t(3)); }); });
}
(void)({ const Value t112457[] = {P15_56405, ({ const Value t112458[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112458, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112457, uint32_t(5)); });
(void)({ const Value t112459[] = {P15_56405, ({ const Value t112460[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112460, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112459, uint32_t(5)); });
(void)({ const Value t112461[] = {P15_56405, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112461, uint32_t(5)); });
(void)({ const Value t112462 = P15_56405; ({ const Value t112463[] = {({ const Value t112464[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112464, uint32_t(5)); }), TX(119)}; invoke(t112462, NM(116), SITE(74313), t112463, uint32_t(2)); }); });
(void)({ const Value t112465[] = {P15_56405, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112465, uint32_t(4)); });
(void)({ const Value t112466 = P15_56405; ({ const Value t112467[] = {TX(144), ({ const Value t112468[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112468, uint32_t(3)); })}; invoke(t112466, NM(133), SITE(74314), t112467, uint32_t(2)); }); });
(void)({ const Value t112469 = P15_56405; ({ const Value t112470[] = {({ const Value t112471[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112471, uint32_t(5)); }), TX(119)}; invoke(t112469, NM(116), SITE(74315), t112470, uint32_t(2)); }); });
(void)({ const Value t112472 = P15_56405; ({ const Value t112473[] = {({ const Value t112474[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112474, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112472, NM(127), SITE(74316), t112473, uint32_t(4)); }); });
(void)({ const Value t112475 = P15_56405; ({ const Value t112476[] = {({ const Value t112477[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112477, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112475, NM(129), SITE(74317), t112476, uint32_t(2)); }); });
(void)({ const Value t112478 = P15_56405; ({ const Value t112479[] = {({ const Value t112480[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112480, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112478, NM(116), SITE(74318), t112479, uint32_t(3)); }); });
(void)({ const Value t112481[] = {P15_56405, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7236, undefined, t112481, uint32_t(4)); });
(void)({ const Value t112482[] = {P15_56405, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112482, uint32_t(4)); });
return undefined;
}
// first 13595
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56567 = c[0]; 
(void)({ const Value t113563 = P15_56567; ({ const Value t113564[] = {TX(7076), Value(2.6), TX(152), Value(1.0)}; invoke(t113563, NM(117), SITE(74616), t113564, uint32_t(4)); }); });
(void)({ const Value t113565 = P15_56567; ({ const Value t113566[] = {TX(7077), Value(1.6), TX(152), Value(1.0)}; invoke(t113565, NM(117), SITE(74617), t113566, uint32_t(4)); }); });
(void)({ const Value t113567 = P15_56567; ({ const Value t113568[] = {({ const Value t113569[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113569, uint32_t(4)); }), TX(119)}; invoke(t113567, NM(129), SITE(74618), t113568, uint32_t(2)); }); });
return undefined;
}
// from2 18435
Value w8526(const Call& c) { (void)c;     Value dx_57631 = c[0]; Value dy_57632 = c[1]; Value k_57633 = c[2]; Value c2_57634 = c[3]; 
double l_57635 = ({ const double t120895 = Jhypot(num(dx_57631), num(dy_57632)); truthy(t120895) ? t120895 : 1.0; });
return made(SHAPE(487), {Value((num(dx_57631) / l_57635)), Value((num(dy_57632) / l_57635)), k_57633, c2_57634});
}
// constructor 18504
Value w8529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120912 = Value(array()); set(self, NM(292), t120912, SITE(77146)); t120912; });
return self;
}
// function 19997
Value w8590(const Call& c) { (void)c;   const Value g_57833 = c.fn->held_()[0];  Value v_57835 = c[0]; 
return listed({element(v_57835, 0.0), element(v_57835, 1.0), Value(0.0), add(element(v_57835, 3.0), g_57833), Value(0.0)});
}
// band3 28255
Value w8850(const Call& c) { (void)c;     Value P15_58813 = c[0]; Value d_58814 = c[1]; Value y02_58815 = c[2]; Value ym_58816 = c[3]; Value y12_58817 = c[4]; Value col_58818 = c[5]; Value a2_58819 = c[6]; 
return ({ const Value t126629 = P15_58813; ({ const Value t126630[] = {d_58814, y02_58815, y12_58817, listed({listed({Value(0.0), col_58818, Value(0.0)}), listed({Value(({ double t126631 = (num(ym_58816) - num(y02_58815)); (t126631 / (num(y12_58817) - num(y02_58815))); })), col_58818, a2_58819}), listed({Value(1.0), col_58818, Value(0.0)})})}; invoke(t126629, NM(127), SITE(79312), t126630, uint32_t(4)); }); });
}
// rear 28953
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58975 = c[0]; 
Value D11_58976 = ({ const Value t127725[] = {G.B24_821}; call(G.sym_803, undefined, t127725, uint32_t(1)); });
(void)({ const Value t127726 = P15_58975; ({ const Value t127727[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127726, NM(150), SITE(79753), t127727, uint32_t(3)); }); });
(void)({ const Value t127728[] = {P15_58975, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t127728, uint32_t(4)); });
(void)({ const Value t127729 = P15_58975; ({ const Value t127730[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t127729, NM(153), SITE(79754), t127730, uint32_t(3)); }); });
(void)({ const Value t127731 = P15_58975; ({ const Value t127732[] = {D11_58976}; invoke(t127731, NM(116), SITE(79755), t127732, uint32_t(1)); }); });
(void)({ const Value t127733[] = {P15_58975, D11_58976, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t127733, uint32_t(5)); });
Value W9_58977 = TX(9241);
(void)({ const Value t127734[] = {P15_58975, W9_58977, TX(9242), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t127734, uint32_t(5)); });
(void)({ const Value t127735 = P15_58975; ({ const Value t127736[] = {W9_58977, Value(1.0), TX(152), Value(0.95)}; invoke(t127735, NM(117), SITE(79756), t127736, uint32_t(4)); }); });
(void)({ const Value t127737 = P15_58975; ({ const Value t127738[] = {W9_58977, Value(0.3), TX(123), Value(0.4)}; invoke(t127737, NM(117), SITE(79757), t127738, uint32_t(4)); }); });
(void)({ const Value t127739 = P15_58975; ({ const Value t127740[] = {TX(9243), Value(0.5), TX(281), Value(0.5)}; invoke(t127739, NM(128), SITE(79758), t127740, uint32_t(4)); }); });
(void)({ const Value t127741 = P15_58975; ({ const Value t127742[] = {TX(9244), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t127741, NM(135), SITE(79759), t127742, uint32_t(4)); }); });
Value L5_58978 = TX(9245);
(void)({ const Value t127743 = P15_58975; ({ const Value t127744[] = {L5_58978, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t127743, NM(127), SITE(79760), t127744, uint32_t(4)); }); });
(void)({ const Value t127745 = P15_58975; ({ const Value t127746[] = {TX(9246), Value(0.5), TX(123), Value(0.85)}; invoke(t127745, NM(128), SITE(79761), t127746, uint32_t(4)); }); });
(void)({ const Value t127747 = P15_58975; ({ const Value t127748[] = {TX(9247), Value(0.5), TX(281), Value(0.3)}; invoke(t127747, NM(128), SITE(79762), t127748, uint32_t(4)); }); });
Value T6_58979 = ({ const Value t127749[] = {TX(9248)}; call(G.sym_803, undefined, t127749, uint32_t(1)); });
(void)({ const Value t127750 = P15_58975; ({ const Value t127751[] = {T6_58979, TX(281), Value(0.5)}; invoke(t127750, NM(116), SITE(79763), t127751, uint32_t(3)); }); });
(void)({ const Value t127752 = P15_58975; ({ const Value t127753[] = {T6_58979, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127752, NM(127), SITE(79764), t127753, uint32_t(4)); }); });
(void)({ const Value t127754 = P15_58975; ({ const Value t127755[] = {TX(9249), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t127754, NM(135), SITE(79765), t127755, uint32_t(4)); }); });
(void)({ const Value t127756 = P15_58975; ({ const Value t127757[] = {TX(9250), Value(1.5), TX(116), Value(1.0)}; invoke(t127756, NM(128), SITE(79766), t127757, uint32_t(4)); }); });
(void)({ const Value t127758 = P15_58975; ({ const Value t127759[] = {TX(9251), Value(0.3), TX(123), Value(0.5)}; invoke(t127758, NM(128), SITE(79767), t127759, uint32_t(4)); }); });
for (Walk t127760(listed({Value(53.2), Value(62.4), Value(71.6)})); t127760.next();) { Value x_58981 = t127760.now();
{

(void)({ const Value t127761 = P15_58975; ({ const Value t127762[] = {f8879(0.5, x_58981), TX(116)}; invoke(t127761, NM(129), SITE(79768), t127762, uint32_t(2)); }); });
(void)({ const Value t127763 = P15_58975; ({ const Value t127764[] = {f8879(0.6, x_58981), Value(0.3), TX(123), Value(0.7)}; invoke(t127763, NM(128), SITE(79769), t127764, uint32_t(4)); }); });
(void)({ const Value t127765 = P15_58975; ({ const Value t127766[] = {f8879((-0.7), x_58981), TX(70)}; invoke(t127765, NM(129), SITE(79770), t127766, uint32_t(2)); }); });
(void)({ const Value t127767 = P15_58975; ({ const Value t127768[] = {TX(60), f8879((-1.0), x_58981), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t127767, NM(133), SITE(79771), t127768, uint32_t(3)); }); });
(void)({ const Value t127769 = P15_58975; ({ const Value t127770[] = {glue({TX(89), add(x_58981, Value(1.0)), TX(9252), add(x_58981, Value(6.2)), TX(9253)}), Value(0.3), TX(6947), Value(0.7)}; invoke(t127769, NM(128), SITE(79772), t127770, uint32_t(4)); }); });
}
}
(void)({ const Value t127771 = P15_58975; ({ const Value t127772[] = {({ const Value t127773[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t127773, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t127771, NM(116), SITE(79773), t127772, uint32_t(3)); }); });
(void)({ const Value t127774 = P15_58975; ({ const Value t127775[] = {({ const Value t127776[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t127776, uint32_t(3)); }), TX(152)}; invoke(t127774, NM(116), SITE(79774), t127775, uint32_t(2)); }); });
(void)({ const Value t127777 = P15_58975; ({ const Value t127778[] = {({ const Value t127779[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t127779, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t127777, NM(116), SITE(79775), t127778, uint32_t(3)); }); });
(void)({ const Value t127780 = P15_58975; ({ const Value t127781[] = {({ const Value t127782[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t127782, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t127780, NM(116), SITE(79776), t127781, uint32_t(3)); }); });
(void)({ const Value t127783 = P15_58975; ({ const Value t127784[] = {({ const Value t127785[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t127785, uint32_t(3)); }), TX(116)}; invoke(t127783, NM(116), SITE(79777), t127784, uint32_t(2)); }); });
(void)({ const Value t127786 = P15_58975; ({ const Value t127787[] = {({ const Value t127788[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t127788, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t127786, NM(117), SITE(79778), t127787, uint32_t(4)); }); });
(void)({ const Value t127789 = P15_58975; ({ const Value t127790[] = {({ const Value t127791[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t127791, uint32_t(3)); }), TX(129)}; invoke(t127789, NM(116), SITE(79779), t127790, uint32_t(2)); }); });
(void)({ const Value t127792 = P15_58975; ({ const Value t127793[] = {({ const Value t127794[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t127794, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t127792, NM(117), SITE(79780), t127793, uint32_t(4)); }); });
(void)({ const Value t127795 = P15_58975; ({ const Value t127796[] = {({ const Value t127797[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t127797, uint32_t(3)); }), TX(119)}; invoke(t127795, NM(116), SITE(79781), t127796, uint32_t(2)); }); });
(void)({ const Value t127798 = P15_58975; ({ const Value t127799[] = {({ const Value t127800[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t127800, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127798, NM(117), SITE(79782), t127799, uint32_t(4)); }); });
(void)({ const Value t127801 = P15_58975; ({ const Value t127802[] = {({ const Value t127803[] = {TX(9254)}; call(G.sym_803, undefined, t127803, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t127801, NM(116), SITE(79783), t127802, uint32_t(3)); }); });
(void)({ const Value t127804 = P15_58975; ({ const Value t127805[] = {({ const Value t127806[] = {TX(9254)}; call(G.sym_803, undefined, t127806, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t127804, NM(127), SITE(79784), t127805, uint32_t(4)); }); });
(void)({ const Value t127807 = P15_58975; ({ const Value t127808[] = {TX(9255), TX(119)}; invoke(t127807, NM(129), SITE(79785), t127808, uint32_t(2)); }); });
(void)({ const Value t127809 = P15_58975; ({ const Value t127810[] = {TX(9256), Value(0.5), TX(129), Value(0.7)}; invoke(t127809, NM(128), SITE(79786), t127810, uint32_t(4)); }); });
(void)({ const Value t127811 = P15_58975; ({ const Value t127812[] = {({ const Value t127813[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t127813, uint32_t(5)); }), TX(70)}; invoke(t127811, NM(116), SITE(79787), t127812, uint32_t(2)); }); });
(void)({ const Value t127814 = P15_58975; ({ const Value t127815[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t127814, NM(136), SITE(79788), t127815, uint32_t(4)); }); });
(void)({ const Value t127816 = P15_58975; ({ const Value t127817[] = {({ const Value t127818[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t127818, uint32_t(3)); }), TX(116)}; invoke(t127816, NM(129), SITE(79789), t127817, uint32_t(2)); }); });
(void)({ const Value t127819 = P15_58975; ({ const Value t127820[] = {({ const Value t127821[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t127821, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t127819, NM(128), SITE(79790), t127820, uint32_t(4)); }); });
(void)({ const Value t127822 = P15_58975; ({ const Value t127823[] = {TX(144), ({ const Value t127824[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t127824, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t127822, NM(133), SITE(79791), t127823, uint32_t(3)); }); });
Value M7_58980 = ({ const Value t127825[] = {TX(9257)}; call(G.sym_803, undefined, t127825, uint32_t(1)); });
(void)({ const Value t127826 = P15_58975; ({ const Value t127827[] = {M7_58980, TX(116)}; invoke(t127826, NM(116), SITE(79792), t127827, uint32_t(2)); }); });
(void)({ const Value t127828 = P15_58975; ({ const Value t127829[] = {M7_58980, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t127828, NM(127), SITE(79793), t127829, uint32_t(4)); }); });
(void)({ const Value t127830 = P15_58975; ({ const Value t127831[] = {M7_58980, Value(0.4), TX(123), Value(0.8)}; invoke(t127830, NM(117), SITE(79794), t127831, uint32_t(4)); }); });
(void)({ const Value t127832 = P15_58975; ({ const Value t127833[] = {({ const Value t127834[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t127834, uint32_t(3)); }), TX(129)}; invoke(t127832, NM(129), SITE(79795), t127833, uint32_t(2)); }); });
return undefined;
}
// rear 29265
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59040 = c[0]; 
Value D11_59041 = ({ const Value t128255[] = {G.B22_825}; call(G.sym_803, undefined, t128255, uint32_t(1)); }); Value R6_59042 = ({ const Value t128256[] = {TX(9353)}; call(G.sym_803, undefined, t128256, uint32_t(1)); });
(void)({ const Value t128257 = P15_59040; ({ const Value t128258[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128257, NM(150), SITE(79964), t128258, uint32_t(3)); }); });
(void)({ const Value t128259[] = {P15_59040, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128259, uint32_t(4)); });
(void)({ const Value t128260 = P15_59040; ({ const Value t128261[] = {TX(9354), TX(128)}; invoke(t128260, NM(116), SITE(79965), t128261, uint32_t(2)); }); });
(void)({ const Value t128262 = P15_59040; ({ const Value t128263[] = {({ const Value t128264[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128264, uint32_t(4)); }), TX(70)}; invoke(t128262, NM(116), SITE(79966), t128263, uint32_t(2)); }); });
(void)({ const Value t128265 = P15_59040; ({ const Value t128266[] = {D11_59041}; invoke(t128265, NM(116), SITE(79967), t128266, uint32_t(1)); }); });
(void)({ const Value t128267[] = {P15_59040, D11_59041, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128267, uint32_t(5)); });
(void)({ const Value t128268[] = {P15_59040, D11_59041, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128268, uint32_t(7)); });
(void)({ const Value t128269 = P15_59040; ({ const Value t128270[] = {R6_59042, TX(165)}; invoke(t128269, NM(116), SITE(79968), t128270, uint32_t(2)); }); });
(void)({ const Value t128271 = P15_59040; ({ const Value t128272[] = {R6_59042, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128271, NM(127), SITE(79969), t128272, uint32_t(4)); }); });
(void)({ const Value t128273 = P15_59040; ({ const Value t128274[] = {({ const Value t128275[] = {TX(9355)}; call(G.sym_803, undefined, t128275, uint32_t(1)); })}; invoke(t128273, NM(116), SITE(79970), t128274, uint32_t(1)); }); });
(void)({ const Value t128276 = P15_59040; ({ const Value t128277[] = {({ const Value t128278[] = {TX(9355)}; call(G.sym_803, undefined, t128278, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128276, NM(127), SITE(79971), t128277, uint32_t(4)); }); });
Value m3_59043 = ({ const Value t128279[] = {TX(9356)}; call(G.sym_803, undefined, t128279, uint32_t(1)); });
(void)({ const Value t128280 = P15_59040; ({ const Value t128281[] = {m3_59043, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128280, NM(127), SITE(79972), t128281, uint32_t(4)); }); });
(void)({ const Value t128282 = P15_59040; ({ const Value t128283[] = {TX(9357), Value(0.45), TX(123), Value(0.55)}; invoke(t128282, NM(117), SITE(79973), t128283, uint32_t(4)); }); });
(void)({ const Value t128284 = P15_59040; ({ const Value t128285[] = {TX(9358), Value(0.55), TX(123), Value(0.85)}; invoke(t128284, NM(128), SITE(79974), t128285, uint32_t(4)); }); });
Value W9_59044 = TX(9359);
(void)({ const Value t128286[] = {P15_59040, W9_59044, TX(9360), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128286, uint32_t(5)); });
(void)({ const Value t128287 = P15_59040; ({ const Value t128288[] = {W9_59044, Value(0.5), TX(123), Value(0.7)}; invoke(t128287, NM(117), SITE(79975), t128288, uint32_t(4)); }); });
(void)({ const Value t128289 = P15_59040; ({ const Value t128290[] = {({ const Value t128291[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128291, uint32_t(5)); }), TX(116)}; invoke(t128289, NM(116), SITE(79976), t128290, uint32_t(2)); }); });
(void)({ const Value t128292 = P15_59040; ({ const Value t128293[] = {({ const Value t128294[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128294, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128292, NM(116), SITE(79977), t128293, uint32_t(3)); }); });
(void)({ const Value t128295 = P15_59040; ({ const Value t128296[] = {({ const Value t128297[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128297, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128295, NM(117), SITE(79978), t128296, uint32_t(4)); }); });
(void)({ const Value t128298 = P15_59040; ({ const Value t128299[] = {TX(9361), Value(0.5), TX(123), Value(0.8)}; invoke(t128298, NM(128), SITE(79979), t128299, uint32_t(4)); }); });
Value N8_59045 = ({ const Value t128300[] = {TX(9362)}; call(G.sym_803, undefined, t128300, uint32_t(1)); });
(void)({ const Value t128301 = P15_59040; ({ const Value t128302[] = {N8_59045, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t128301, NM(127), SITE(79980), t128302, uint32_t(4)); }); });
(void)({ const Value t128303 = P15_59040; ({ const Value t128304[] = {TX(9363), Value(0.4), TX(281), Value(0.7)}; invoke(t128303, NM(117), SITE(79981), t128304, uint32_t(4)); }); });
(void)({ const Value t128305 = P15_59040; ({ const Value t128306[] = {TX(9364), Value(0.5), TX(113), Value(0.35)}; invoke(t128305, NM(117), SITE(79982), t128306, uint32_t(4)); }); });
(void)({ const Value t128307 = P15_59040; ({ const Value t128308[] = {({ const Value t128309[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128309, uint32_t(5)); }), TX(129)}; invoke(t128307, NM(116), SITE(79983), t128308, uint32_t(2)); }); });
(void)({ const Value t128310 = P15_59040; ({ const Value t128311[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128310, NM(136), SITE(79984), t128311, uint32_t(4)); }); });
Value T6_59046 = TX(9365); Value t_59047 = TX(9366);
(void)({ const Value t128312 = P15_59040; ({ const Value t128313[] = {T6_59046, TX(152)}; invoke(t128312, NM(129), SITE(79985), t128313, uint32_t(2)); }); });
(void)({ const Value t128314 = P15_59040; ({ const Value t128315[] = {T6_59046, Value(0.35), TX(123), Value(0.7)}; invoke(t128314, NM(128), SITE(79986), t128315, uint32_t(4)); }); });
(void)({ const Value t128316 = P15_59040; ({ const Value t128317[] = {TX(60), t_59047, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128316, NM(133), SITE(79987), t128317, uint32_t(3)); }); });
(void)({ const Value t128318 = P15_59040; ({ const Value t128319[] = {TX(143), TX(9367), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128318, NM(133), SITE(79988), t128319, uint32_t(3)); }); });
{ double x_59050 = 59.0;
for (; (x_59050 < 67.6); (void)(x_59050 = (x_59050 + 1.3))) {
(void)({ const Value t128321 = P15_59040; ({ const Value t128322[] = {glue({TX(89), Value(x_59050), TX(9368), Value(x_59050), TX(1), Value((77.8 - (Jpow(std::fabs((x_59050 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6947), Value(0.7)}; invoke(t128321, NM(128), SITE(79989), t128322, uint32_t(4)); }); });
} }
Value V5_59048 = ({ const Value t128323[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128323, uint32_t(5)); });
(void)({ const Value t128324 = P15_59040; ({ const Value t128325[] = {V5_59048, TX(152)}; invoke(t128324, NM(129), SITE(79990), t128325, uint32_t(2)); }); });
(void)({ const Value t128326 = P15_59040; ({ const Value t128327[] = {V5_59048, Value(0.35), TX(123), Value(0.7)}; invoke(t128326, NM(128), SITE(79991), t128327, uint32_t(4)); }); });
(void)({ const Value t128328 = P15_59040; ({ const Value t128329[] = {TX(144), ({ const Value t128330[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128330, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128328, NM(133), SITE(79992), t128329, uint32_t(3)); }); });
{ double x_59051 = 59.6;
for (; (x_59051 < 67.0); (void)(x_59051 = (x_59051 + 1.2))) {
(void)({ const Value t128332 = P15_59040; ({ const Value t128333[] = {glue({TX(89), Value(x_59051), TX(9369)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128332, NM(128), SITE(79993), t128333, uint32_t(4)); }); });
} }
Value K2_59049 = ({ const Value t128334[] = {TX(9370)}; call(G.sym_803, undefined, t128334, uint32_t(1)); });
(void)({ const Value t128335 = P15_59040; ({ const Value t128336[] = {K2_59049, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128335, NM(116), SITE(79994), t128336, uint32_t(2)); }); });
(void)({ const Value t128337 = P15_59040; ({ const Value t128338[] = {K2_59049, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128337, NM(127), SITE(79995), t128338, uint32_t(4)); }); });
(void)({ const Value t128339 = P15_59040; ({ const Value t128340[] = {K2_59049, Value(0.4), TX(123), Value(0.7)}; invoke(t128339, NM(117), SITE(79996), t128340, uint32_t(4)); }); });
return undefined;
}
// front 29311
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59052 = c[0]; 
Value D11_59053 = ({ const Value t128341[] = {G.F22_826}; call(G.sym_803, undefined, t128341, uint32_t(1)); }); Value R6_59054 = ({ const Value t128342[] = {TX(9371)}; call(G.sym_803, undefined, t128342, uint32_t(1)); });
(void)({ const Value t128343 = P15_59052; ({ const Value t128344[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128343, NM(150), SITE(79997), t128344, uint32_t(3)); }); });
(void)({ const Value t128345[] = {P15_59052, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128345, uint32_t(4)); });
(void)({ const Value t128346 = P15_59052; ({ const Value t128347[] = {D11_59053}; invoke(t128346, NM(116), SITE(79998), t128347, uint32_t(1)); }); });
(void)({ const Value t128348[] = {P15_59052, D11_59053, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128348, uint32_t(5)); });
(void)({ const Value t128349[] = {P15_59052, D11_59053, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128349, uint32_t(7)); });
(void)({ const Value t128350 = P15_59052; ({ const Value t128351[] = {R6_59054, TX(165)}; invoke(t128350, NM(116), SITE(79999), t128351, uint32_t(2)); }); });
(void)({ const Value t128352 = P15_59052; ({ const Value t128353[] = {R6_59054, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128352, NM(127), SITE(80000), t128353, uint32_t(4)); }); });
(void)({ const Value t128354 = P15_59052; ({ const Value t128355[] = {TX(9372), Value(0.8), TX(123), Value(0.6)}; invoke(t128354, NM(117), SITE(80001), t128355, uint32_t(4)); }); });
Value W9_59055 = TX(9373);
(void)({ const Value t128356[] = {P15_59052, W9_59055, TX(9374), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128356, uint32_t(5)); });
(void)({ const Value t128357 = P15_59052; ({ const Value t128358[] = {W9_59055, Value(0.6), TX(152), Value(0.7)}; invoke(t128357, NM(117), SITE(80002), t128358, uint32_t(4)); }); });
(void)({ const Value t128359 = P15_59052; ({ const Value t128360[] = {W9_59055, Value(0.25), TX(123), Value(0.4)}; invoke(t128359, NM(117), SITE(80003), t128360, uint32_t(4)); }); });
(void)({ const Value t128361 = P15_59052; ({ const Value t128362[] = {TX(9375), Value(0.9), TX(152), Value(0.95)}; invoke(t128361, NM(117), SITE(80004), t128362, uint32_t(4)); }); });
(void)({ const Value t128363 = P15_59052; ({ const Value t128364[] = {TX(9376), Value(0.9), TX(152), Value(0.95)}; invoke(t128363, NM(117), SITE(80005), t128364, uint32_t(4)); }); });
for (Walk t128365(listed({Value(11.0), Value(57.0)})); t128365.next();) { Value x_59059 = t128365.now();
(void)({ const Value t128366 = P15_59052; ({ const Value t128367[] = {({ const Value t128368[] = {x_59059, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128368, uint32_t(3)); }), TX(152)}; invoke(t128366, NM(116), SITE(80006), t128367, uint32_t(2)); }); });
}
(void)({ const Value t128369 = P15_59052; ({ const Value t128370[] = {TX(9377), Value(0.45), TX(123), Value(0.45)}; invoke(t128369, NM(128), SITE(80007), t128370, uint32_t(4)); }); });
(void)({ const Value t128371 = P15_59052; ({ const Value t128372[] = {TX(9378), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128371, NM(127), SITE(80008), t128372, uint32_t(4)); }); });
(void)({ const Value t128373 = P15_59052; ({ const Value t128374[] = {TX(9379), Value(0.45), TX(281), Value(0.6)}; invoke(t128373, NM(117), SITE(80009), t128374, uint32_t(4)); }); });
(void)({ const Value t128375 = P15_59052; ({ const Value t128376[] = {TX(9380), Value(0.4), TX(281), Value(0.55)}; invoke(t128375, NM(117), SITE(80010), t128376, uint32_t(4)); }); });
Value G22_59056 = TX(9381);
(void)({ const Value t128377 = P15_59052; ({ const Value t128378[] = {G22_59056}; invoke(t128377, NM(116), SITE(80011), t128378, uint32_t(1)); }); });
(void)({ const Value t128379 = P15_59052; ({ const Value t128380[] = {G22_59056, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128379, NM(127), SITE(80012), t128380, uint32_t(4)); }); });
(void)({ const Value t128381 = P15_59052; ({ const Value t128382[] = {G22_59056, Value(0.8), TX(152), Value(0.8)}; invoke(t128381, NM(117), SITE(80013), t128382, uint32_t(4)); }); });
(void)({ const Value t128383 = P15_59052; ({ const Value t128384[] = {G22_59056, Value(0.3), TX(123), Value(0.5)}; invoke(t128383, NM(117), SITE(80014), t128384, uint32_t(4)); }); });
{ double x_59060 = 6.0;
for (; (x_59060 < 58.0); (void)(x_59060 = (x_59060 + 2.3))) {
(void)({ const Value t128386 = P15_59052; ({ const Value t128387[] = {glue({TX(89), Value(x_59060), TX(9382), Value(x_59060), TX(7068)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128386, NM(128), SITE(80015), t128387, uint32_t(4)); }); });
} }
(void)({ const Value t128388 = P15_59052; ({ const Value t128389[] = {({ const Value t128390[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128390, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128388, NM(116), SITE(80016), t128389, uint32_t(3)); }); });
(void)({ const Value t128391 = P15_59052; ({ const Value t128392[] = {({ const Value t128393[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128393, uint32_t(3)); })}; invoke(t128391, NM(116), SITE(80017), t128392, uint32_t(1)); }); });
(void)({ const Value t128394 = P15_59052; ({ const Value t128395[] = {({ const Value t128396[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128396, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128394, NM(117), SITE(80018), t128395, uint32_t(4)); }); });
(void)({ const Value t128397 = P15_59052; ({ const Value t128398[] = {({ const Value t128399[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128399, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128397, NM(117), SITE(80019), t128398, uint32_t(4)); }); });
(void)({ const Value t128400 = P15_59052; ({ const Value t128401[] = {({ const Value t128402[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128402, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128400, NM(129), SITE(80020), t128401, uint32_t(3)); }); });
(void)({ const Value t128403 = P15_59052; ({ const Value t128404[] = {({ const Value t128405[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128405, uint32_t(3)); }), TX(116)}; invoke(t128403, NM(129), SITE(80021), t128404, uint32_t(2)); }); });
(void)({ const Value t128406 = P15_59052; ({ const Value t128407[] = {({ const Value t128408[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128408, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128406, NM(128), SITE(80022), t128407, uint32_t(4)); }); });
(void)({ const Value t128409 = P15_59052; ({ const Value t128410[] = {({ const Value t128411[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128411, uint32_t(3)); }), TX(129)}; invoke(t128409, NM(129), SITE(80023), t128410, uint32_t(2)); }); });
(void)({ const Value t128412 = P15_59052; ({ const Value t128413[] = {TX(117), ({ const Value t128414[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128414, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128412, NM(133), SITE(80024), t128413, uint32_t(3)); }); });
{ double x_59061 = 55.6;
for (; (x_59061 < 70.0); (void)(x_59061 = (x_59061 + 1.9))) {
(void)({ const Value t128416 = P15_59052; ({ const Value t128417[] = {glue({TX(89), Value(x_59061), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59061 - 62.4), 2.0))))), TX(69), Value(x_59061), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59061 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128416, NM(128), SITE(80025), t128417, uint32_t(4)); }); });
} }
Value V5_59057 = ({ const Value t128418[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128418, uint32_t(5)); });
(void)({ const Value t128419 = P15_59052; ({ const Value t128420[] = {V5_59057, TX(152)}; invoke(t128419, NM(129), SITE(80026), t128420, uint32_t(2)); }); });
(void)({ const Value t128421 = P15_59052; ({ const Value t128422[] = {V5_59057, Value(0.35), TX(123), Value(0.7)}; invoke(t128421, NM(128), SITE(80027), t128422, uint32_t(4)); }); });
(void)({ const Value t128423 = P15_59052; ({ const Value t128424[] = {TX(143), ({ const Value t128425[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128425, uint32_t(5)); }), TX(149)}; invoke(t128423, NM(133), SITE(80028), t128424, uint32_t(3)); }); });
{ double x_59062 = 55.0;
for (; (x_59062 < 72.0); (void)(x_59062 = (x_59062 + 2.0))) {
(void)({ const Value t128427 = P15_59052; ({ const Value t128428[] = {glue({TX(89), Value(x_59062), TX(9383)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128427, NM(128), SITE(80029), t128428, uint32_t(4)); }); });
} }
Value K2_59058 = ({ const Value t128429[] = {TX(9384)}; call(G.sym_803, undefined, t128429, uint32_t(1)); });
(void)({ const Value t128430 = P15_59052; ({ const Value t128431[] = {K2_59058, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128430, NM(116), SITE(80030), t128431, uint32_t(2)); }); });
(void)({ const Value t128432 = P15_59052; ({ const Value t128433[] = {K2_59058, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128432, NM(127), SITE(80031), t128433, uint32_t(4)); }); });
(void)({ const Value t128434 = P15_59052; ({ const Value t128435[] = {K2_59058, Value(0.4), TX(123), Value(0.7)}; invoke(t128434, NM(117), SITE(80032), t128435, uint32_t(4)); }); });
(void)({ const Value t128436 = P15_59052; ({ const Value t128437[] = {TX(9385), Value(0.4), TX(123), Value(0.6)}; invoke(t128436, NM(128), SITE(80033), t128437, uint32_t(4)); }); });
(void)({ const Value t128438 = P15_59052; ({ const Value t128439[] = {({ const Value t128440[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128440, uint32_t(5)); }), TX(70)}; invoke(t128438, NM(116), SITE(80034), t128439, uint32_t(2)); }); });
(void)({ const Value t128441 = P15_59052; ({ const Value t128442[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128441, NM(136), SITE(80035), t128442, uint32_t(4)); }); });
return undefined;
}
// draw 29548
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59101 = c[0]; 
(void)({ const Value t128767 = P15_59101; ({ const Value t128768[] = {({ const Value t128769[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128769, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128767, NM(117), SITE(80169), t128768, uint32_t(4)); }); });
(void)({ const Value t128770 = P15_59101; ({ const Value t128771[] = {({ const Value t128772[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128772, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t128770, NM(117), SITE(80170), t128771, uint32_t(4)); }); });
Value H7_59102 = TX(9468);
(void)({ const Value t128773 = P15_59101; ({ const Value t128774[] = {H7_59102, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128773, NM(116), SITE(80171), t128774, uint32_t(2)); }); });
(void)({ const Value t128775 = P15_59101; ({ const Value t128776[] = {H7_59102, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t128775, NM(127), SITE(80172), t128776, uint32_t(4)); }); });
(void)({ const Value t128777 = P15_59101; ({ const Value t128778[] = {H7_59102, Value(0.4), TX(70), Value(0.7)}; invoke(t128777, NM(117), SITE(80173), t128778, uint32_t(4)); }); });
(void)({ const Value t128779 = P15_59101; ({ const Value t128780[] = {({ const Value t128781[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t128781, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t128779, NM(117), SITE(80174), t128780, uint32_t(4)); }); });
(void)({ const Value t128782 = P15_59101; ({ const Value t128783[] = {({ const Value t128784[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t128784, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t128782, NM(116), SITE(80175), t128783, uint32_t(2)); }); });
return undefined;
}
// draw 31121
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59528 = c[0]; 
Value d_59529 = TX(9998);
(void)({ const Value t131492 = P15_59528; ({ const Value t131493[] = {d_59529, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131492, NM(116), SITE(81228), t131493, uint32_t(2)); }); });
(void)({ const Value t131494 = P15_59528; ({ const Value t131495[] = {d_59529, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131494, NM(127), SITE(81229), t131495, uint32_t(4)); }); });
(void)({ const Value t131496 = P15_59528; ({ const Value t131497[] = {d_59529, Value(0.45), TX(70), Value(0.85)}; invoke(t131496, NM(117), SITE(81230), t131497, uint32_t(4)); }); });
(void)({ const Value t131498 = P15_59528; ({ const Value t131499[] = {TX(9999), Value(0.35), TX(70), Value(0.7)}; invoke(t131498, NM(117), SITE(81231), t131499, uint32_t(4)); }); });
(void)({ const Value t131500[] = {P15_59528, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131500, uint32_t(5)); });
(void)({ const Value t131501 = P15_59528; ({ const Value t131502[] = {({ const Value t131503[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131503, uint32_t(3)); }), TX(70)}; invoke(t131501, NM(116), SITE(81232), t131502, uint32_t(2)); }); });
(void)({ const Value t131504 = P15_59528; ({ const Value t131505[] = {({ const Value t131506[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131506, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131504, NM(117), SITE(81233), t131505, uint32_t(4)); }); });
return undefined;
}
// p 32924
Value f9047(double r4_60063, double t_60064, double c2_60059, double s2_60060) { 
return glue({({ const Value t134584 = Value(((r4_60063 * c2_60059) - (t_60064 * s2_60060))); ({ const Value t134585[] = {Value(2.0)}; invoke(t134584, NM(437), SITE(82448), t134585, uint32_t(1)); }); }), TX(1), ({ const Value t134586 = Value(((r4_60063 * s2_60060) + (t_60064 * c2_60059))); ({ const Value t134587[] = {Value(2.0)}; invoke(t134586, NM(437), SITE(82449), t134587, uint32_t(1)); }); })});
}
// draw 33865
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60246 = c[0]; 
(void)({ const Value t136359[] = {P15_60246, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136359, uint32_t(3)); });
Value c2_60247 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136360(listed({Value((-1.0)), Value(1.0)})); t136360.next();) { Value k_60249 = t136360.now();
{
(void)({ const Value t136361[] = {P15_60246, listed({listed({Value((num(k_60249) * 6.0)), Value(2.6)}), listed({Value((num(k_60249) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60247}; call(G.spoke2_749, undefined, t136361, uint32_t(5)); });
(void)({ const Value t136362[] = {P15_60246, listed({listed({Value((num(k_60249) * 6.0)), Value((-5.0))}), listed({Value((num(k_60249) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60247}; call(G.spoke2_749, undefined, t136362, uint32_t(5)); });
}
}
(void)({ const Value t136363[] = {P15_60246, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136363, uint32_t(4)); });
Value h4_60248 = ({ const Value t136364[] = {TX(10944)}; call(G.half_737, undefined, t136364, uint32_t(1)); });
(void)({ const Value t136365 = P15_60246; ({ const Value t136366[] = {h4_60248, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136365, NM(127), SITE(83076), t136366, uint32_t(4)); }); });
(void)({ const Value t136367 = P15_60246; ({ const Value t136368[] = {h4_60248, Value(0.45), TX(70), Value(0.8)}; invoke(t136367, NM(117), SITE(83077), t136368, uint32_t(4)); }); });
(void)({ const Value t136369 = P15_60246; ({ const Value t136370[] = {({ const Value t136371[] = {TX(10945)}; call(G.arch_738, undefined, t136371, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136369, NM(117), SITE(83078), t136370, uint32_t(4)); }); });
return undefined;
}
// door 36041
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61303 = c[0]; 
(void)({ const Value t140245 = D11_61303; ({ const Value t140246[] = {TX(11368), TX(120)}; invoke(t140245, NM(116), SITE(84398), t140246, uint32_t(2)); }); });
(void)({ const Value t140247 = D11_61303; ({ const Value t140248[] = {({ const Value t140249 = D11_61303; ({ const Value t140250[] = {Value(0.0), Value(7.0)}; invoke(t140249, NM(1266), SITE(84399), t140250, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140247, NM(127), SITE(84400), t140248, uint32_t(2)); }); });
(void)({ const Value t140251 = D11_61303; ({ const Value t140252[] = {TX(11369), Value(0.55), TX(70), Value(0.9)}; invoke(t140251, NM(117), SITE(84401), t140252, uint32_t(4)); }); });
(void)({ const Value t140253 = D11_61303; ({ const Value t140254[] = {TX(11370), Value(0.4), TX(70), Value(0.7)}; invoke(t140253, NM(48), SITE(84402), t140254, uint32_t(4)); }); });
(void)({ const Value t140255 = D11_61303; ({ const Value t140256[] = {({ const Value t140257 = D11_61303; ({ const Value t140258[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140257, NM(15), SITE(84403), t140258, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140255, NM(116), SITE(84404), t140256, uint32_t(4)); }); });
(void)({ const Value t140259 = D11_61303; ({ const Value t140260[] = {TX(11371), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140259, NM(117), SITE(84405), t140260, uint32_t(5)); }); });
(void)({ const Value t140261[] = {D11_61303, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140261, uint32_t(6)); });
(void)({ const Value t140262 = D11_61303; ({ const Value t140263[] = {TX(11372), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140262, NM(116), SITE(84406), t140263, uint32_t(4)); }); });
(void)({ const Value t140264 = D11_61303; ({ const Value t140265[] = {TX(11373), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140264, NM(117), SITE(84407), t140265, uint32_t(5)); }); });
return undefined;
}
// door 36954
Value w9329(const Call& c) { (void)c;     Value D11_61477 = c[0]; 
(void)({ const Value t141379 = D11_61477; ({ const Value t141380[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141379, NM(117), SITE(84933), t141380, uint32_t(4)); }); });
Value I2_61478 = TX(11536);
(void)({ const Value t141381 = D11_61477; ({ const Value t141382[] = {I2_61478, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t141381, NM(116), SITE(84934), t141382, uint32_t(2)); }); });
(void)({ const Value t141383 = D11_61477; ({ const Value t141384[] = {I2_61478, listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.05)})})}; invoke(t141383, NM(127), SITE(84935), t141384, uint32_t(2)); }); });
(void)({ const Value t141385 = D11_61477; ({ const Value t141386[] = {I2_61478, Value(0.4), TX(70), Value(0.7)}; invoke(t141385, NM(48), SITE(84936), t141386, uint32_t(4)); }); });
(void)({ const Value t141387 = D11_61477; ({ const Value t141388[] = {({ const Value t141389 = D11_61477; ({ const Value t141390[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t141389, NM(476), SITE(84937), t141390, uint32_t(5)); }); }), TX(70)}; invoke(t141387, NM(116), SITE(84938), t141388, uint32_t(2)); }); });
(void)({ const Value t141391 = D11_61477; ({ const Value t141392[] = {({ const Value t141393 = D11_61477; ({ const Value t141394[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t141393, NM(476), SITE(84939), t141394, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t141391, NM(116), SITE(84940), t141392, uint32_t(4)); }); });
(void)({ const Value t141395 = D11_61477; ({ const Value t141396[] = {TX(11537), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t141395, NM(116), SITE(84941), t141396, uint32_t(4)); }); });
Value W9_61479 = TX(11538);
(void)({ const Value t141397 = D11_61477; ({ const Value t141398[] = {W9_61479, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t141397, NM(116), SITE(84942), t141398, uint32_t(4)); }); });
for (Walk t141399(listed({Value(18.0), Value(24.0), Value(30.0)})); t141399.next();) { Value x_61480 = t141399.now();
(void)({ const Value t141400 = D11_61477; ({ const Value t141401[] = {({ const Value t141402 = D11_61477; ({ const Value t141403[] = {Value((num(x_61480) - 2.0)), Value(24.7), add(x_61480, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t141402, NM(476), SITE(84943), t141403, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141400, NM(116), SITE(84944), t141401, uint32_t(4)); }); });
}
(void)({ const Value t141404 = D11_61477; ({ const Value t141405[] = {({ const Value t141406 = D11_61477; ({ const Value t141407[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141406, NM(15), SITE(84945), t141407, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141404, NM(116), SITE(84946), t141405, uint32_t(2)); }); });
(void)({ const Value t141408 = D11_61477; ({ const Value t141409[] = {({ const Value t141410 = D11_61477; ({ const Value t141411[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141410, NM(15), SITE(84947), t141411, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141408, NM(48), SITE(84948), t141409, uint32_t(4)); }); });
{ double k_61481 = (-3.0);
for (; (k_61481 < 4.0); (k_61481 = (k_61481 + 1.0))) {
(void)({ const Value t141413 = D11_61477; ({ const Value t141414[] = {listed({listed({Value(4.0), Value((39.0 + (k_61481 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_61481 * 1.5)))})}), Value(0.3), TX(129), Value(0.3)}; invoke(t141413, NM(117), SITE(84949), t141414, uint32_t(4)); }); });
} }
return undefined;
}
// ma 37615
Value w9382(const Call& c) { (void)c;     Value p_61672 = c[0]; 
return ({ const Value t142054 = Value((num(p_61672) * 7.56)); ({ const Value t142055[] = {Value(2.0)}; invoke(t142054, NM(437), SITE(85281), t142055, uint32_t(1)); }); });
}
// function 38552
Value w9450(const Call& c) { (void)c;   const Value b_61889 = c.fn->held_()[0]; const Value a2_61888 = c.fn->held_()[1];  const Value t142400 = listOf(c[0]); Value p_61890 = element(t142400, 0.0); Value q2_61891 = element(t142400, 1.0); 
return ((less(b_61889, p_61890, 2) || less(a2_61888, q2_61891, 3)) ? listed({listed({p_61890, q2_61891})}) : ({ const Value t142401 = listed({listed({p_61890, a2_61888}), listed({b_61889, q2_61891})}); ({ const Value t142402[] = {Value(function(w9451, "", 1, {}, 2))}; invoke(t142401, NM(70), SITE(85579), t142402, uint32_t(1)); }); }));
}
// function 38557
Value w9453(const Call& c) { (void)c;     Value i_61896 = c[0]; 
return get(i_61896, NM(103), SITE(85581));
}
// function 38570
Value w9456(const Call& c) { (void)c;   const double a2_61904 = num(c.fn->held_()[0]); const double b_61905 = num(c.fn->held_()[1]);  Value r4_61906 = c[0]; 
return Value((less(Value(a2_61904), add(element(r4_61906, 0.0), Value(5.0)), 1) && (b_61905 < (num(element(r4_61906, 1.0)) - 5.0))));
}
// once2 39322
Value w9533(const Call& c) { (void)c;     Value world_62293 = c[0]; Value t_62294 = c[1]; Value G22_62295 = c[2]; Value n3_62296 = c[3]; Value key7_62297 = c[4]; 
Value m3_62298 = ({ const Value t143022 = t_62294; Value t143021 = get(t143022, NM(423), SITE(86027)); if (!truthy(t143021)) { t143021 = Value(object()); set(t143022, NM(423), t143021, SITE(86028)); } t143021; });
return ({ const Value t143024 = m3_62298; const Value t143025 = key7_62297; Value t143023 = element(t143024, t143025); if (!truthy(t143023)) { t143023 = ({ const Value t143026 = global(NM(122), SITE(86029)); ({ const Value t143027[] = {made(SHAPE(6), {n3_62296}), Value(function(w9534, "", 2, {t_62294, G22_62295, world_62293, key7_62297, n3_62296}, 2))}; invoke(t143026, NM(123), SITE(86030), t143027, uint32_t(2)); }); }); put(t143024, t143025, t143023); } t143023; });
}
// function 40549
Value w9595(const Call& c) { (void)c;     Value p_62567 = c[0]; Value q2_62568 = c[1]; 
return Value(({ Value t143502 = element(q2_62568, 1.0); (num(t143502) - num(element(p_62567, 1.0))); }));
}
// paintChurch 41340
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63011 = c[0]; Value kind3_63012 = c[1]; Value G22_63013 = c[2]; Value r4_63014 = c[3]; Value seed2_63015 = c[4]; 
return ({ const Value t144731 = P15_63011; ({ const Value t144732[] = {Value(Jmax(0.0, ((num(G22_63013) - num(get(element(G.CHURCH_1226, kind3_63012), NM(4), SITE(87171)))) / 2.0))), Value(function(w9661, "", 0, {kind3_63012, P15_63011, r4_63014, seed2_63015}, 2))}; invoke(t144731, NM(224), SITE(87172), t144732, uint32_t(2)); }); });
}
// on14 41482
Value f9677(double y_63099, double u_63100, Value hue3_63101, Box* g_63095, Value css12_63086, Value mixc18_63087, Value b_63097, double k_63096, Value v_63088) { 
return ({ const Value t144925 = g_63095->v; ({ const Value t144926[] = {Value(y_63099), ({ const Value t144927[] = {({ const Value t144928[] = {b_63097, ({ const Value t144929 = hue3_63101; ({ const Value t144930[] = {Value(function(w9678, "", 1, {Value(k_63096)}, 2))}; invoke(t144929, NM(16), SITE(87298), t144930, uint32_t(1)); }); }), Value((u_63100 * num(v_63088)))}; call(mixc18_63087, undefined, t144928, uint32_t(3)); })}; call(css12_63086, undefined, t144927, uint32_t(1)); })}; invoke(t144925, NM(45), SITE(87299), t144926, uint32_t(2)); }); });
}
// before 41654
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63166 = c[0]; Value i_63167 = c[1]; Value z_63168 = c[2]; Value wide4_63169 = c[3]; Value more8_63170 = c[4]; 
double m3_63171 = ({ Value t145036 = get(K2_63166, NM(116), SITE(87395)); (num(t145036) / num(add(z_63168, get(K2_63166, NM(587), SITE(87396))))); }); Value mat5_63172 = ({ const Value t145037[] = {K2_63166, z_63168}; call(G.matAt_1241, undefined, t145037, uint32_t(2)); }); Value sd_63173 = get(i_63167, NM(492), SITE(87397));
{ Box* e_63174 = box(Value(0.0));
for (bool t145038 = false;; t145038 = true) { if (t145038) { e_63174 = box(e_63174->v); (e_63174->v = Value((num(e_63174->v) + 1.0)));
 } if (!({ Value t145039 = e_63174->v; less(t145039, Value((num(wide4_63169) / 13.0)), 0); })) break;
{
double X_63175 = ({ double t145043 = ({ double t145041 = ({ Value t145040 = get(i_63167, NM(103), SITE(87398)); (num(t145040) - (num(wide4_63169) / 2.0)); }); (t145041 + (num(add(e_63174->v, Value(0.5))) * 13.0)); }); (t145043 + (3.0 * num(({ const Value t145042[] = {sd_63173, e_63174->v, Value(41.0)}; call(G.hash_268, undefined, t145042, uint32_t(3)); })))); });
if (less(({ const Value t145044[] = {sd_63173, e_63174->v, Value(42.0)}; call(G.hash_268, undefined, t145044, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_63176 = f477(K2_63166, made(SHAPE(88), {({ const Value t145045 = K2_63166; ({ const Value t145046[] = {Value(X_63175), z_63168}; invoke(t145045, NM(592), SITE(87399), t145046, uint32_t(2)); }); }), add(({ const Value t145047 = K2_63166; ({ const Value t145048[] = {({ const Value t145049 = get(K2_63166, NM(104), SITE(87400)); ({ const Value t145050[] = {Value(X_63175), z_63168}; invoke(t145049, NM(81), SITE(87401), t145050, uint32_t(2)); }); }), z_63168}; invoke(t145047, NM(593), SITE(87402), t145048, uint32_t(2)); }); }), Value(1.0)), Value(m3_63171), mat5_63172, ({ const Value t145051 = K2_63166; ({ const Value t145052[] = {get(K2_63166, NM(49), SITE(87403)), Value(0.5)}; invoke(t145051, NM(555), SITE(87404), t145052, uint32_t(2)); }); }), Value(function(w9697, "r", 1, {sd_63173, Value(reinterpret_cast<uint64_t>(e_63174), 0)}, 2))}), undefined);
if ((({ Value t145055 = ({ const Value t145053 = P15_63176; ({ const Value t145054[] = {Value(0.0)}; invoke(t145053, NM(477), SITE(87405), t145054, uint32_t(1)); }); }); less(t145055, Value((num(get(get(K2_63166, NM(476), SITE(87406)), NM(7), SITE(87407))) - 50.0)), 0); }) || ({ Value t145058 = ({ const Value t145056 = P15_63176; ({ const Value t145057[] = {Value(0.0)}; invoke(t145056, NM(477), SITE(87408), t145057, uint32_t(1)); }); }); less(t145058, add(get(K2_63166, NM(595), SITE(87409)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t145059[] = {sd_63173, e_63174->v, Value(43.0)}; call(G.hash_268, undefined, t145059, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t145060 = P15_63176; ({ const Value t145061[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t145062[] = {sd_63173, e_63174->v, Value(44.0)}; call(G.hash_268, undefined, t145062, uint32_t(3)); }))))), TX(225), Value(double(i32(num(e_63174->v)) & i32(7.0)))}; invoke(t145060, NM(574), SITE(87410), t145061, uint32_t(5)); }); });
} else {
{
(void)({ const Value t145063 = P15_63176; ({ const Value t145064[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t145063, NM(210), SITE(87411), t145064, uint32_t(3)); }); });
(void)({ const Value t145065 = P15_63176; ({ const Value t145066[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t145065, NM(476), SITE(87412), t145066, uint32_t(5)); }); });
(void)({ const Value t145067 = P15_63176; ({ const Value t145068[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t145067, NM(133), SITE(87413), t145068, uint32_t(6)); }); });
(void)({ const Value t145069 = P15_63176; ({ const Value t145070[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_1157, Value(0.3), Value(0.4)}; invoke(t145069, NM(572), SITE(87414), t145070, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_63166, NM(207), SITE(87415)), NM(630), SITE(87416)), Value((-16.0)), 1) || less(get(K2_63166, NM(488), SITE(87417)), Value(17.0), 1))) {
{ double e_63178 = 0.0;
for (; ({ double t145072 = e_63178; (t145072 < (num(wide4_63169) / 9.0)); }); (e_63178 = (e_63178 + 1.0))) {
{
Value v_63179 = ({ const Value t145073[] = {K2_63166, Value((14.0 + (8.0 * num(({ const Value t145074[] = {sd_63173, Value(e_63178), Value(45.0)}; call(G.hash_268, undefined, t145074, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t145075[] = {sd_63173, Value(e_63178), Value(46.0)}; call(G.hash_268, undefined, t145075, uint32_t(3)); })) * 2.0))}; call(G.toFro_1164, undefined, t145073, uint32_t(4)); }); double go4_63180 = Jmod(e_63178, 3.0); Value X_63181 = ({ double t145078 = ({ double t145077 = ({ Value t145076 = get(i_63167, NM(103), SITE(87418)); (num(t145076) - (num(wide4_63169) / 2.0)); }); (t145077 + ((e_63178 + 0.5) * 9.0)); }); add(Value(t145078), (truthy(go4_63180) ? get(v_63179, NM(7), SITE(87419)) : Value(0.0))); });
(void)({ const Value t145079 = K2_63166; ({ const Value t145080[] = {X_63181, Value(({ double t145082 = (num(z_63168) - 2.0); (t145082 - (2.0 * num(({ const Value t145081[] = {sd_63173, Value(e_63178), Value(47.0)}; call(G.hash_268, undefined, t145081, uint32_t(3)); })))); })), ({ Obj* t145083 = object(4); copyInto(t145083, ({ const Value t145084 = K2_63166; ({ const Value t145085[] = {Value(double(i32(num(add(sd_63173, Value((e_63178 * 7.0))))) & i32(4095.0)))}; invoke(t145084, NM(631), SITE(87420), t145085, uint32_t(1)); }); })); t145083->put(NM(370), get(v_63179, NM(370), SITE(87421))); t145083->put(NM(496), (truthy(go4_63180) ? get(v_63179, NM(474), SITE(87422)) : ({ 0.0; undefined; }))); t145083->put(NM(84), ({ const Value t145087 = ({ Value t145086 = listed({Value(0.0), TX(780), TX(2286), Value(0.0), TX(1074)}); element(t145086, Jmod(e_63178, 5.0)); }); truthy(t145087) ? t145087 : ({ 0.0; undefined; }); })); Value{t145083}; })}; invoke(t145079, NM(505), SITE(87423), t145080, uint32_t(3)); }); });
}
} }
}
(void)({ Value t145089; t145089 = ({ const Value t145090 = more8_63170; if (t145090.none()) goto L145088; ({ const Value t145091[] = {Value((num(z_63168) - 5.0))}; call(t145090, undefined, t145091, uint32_t(1)); }); }); L145088: t145089; });
return undefined;
}
// function 42160
Value w9757(const Call& c) { (void)c;      
return Value(5.75);
}
// cairn 44225
Value w9941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64509 = c[0]; Value q2_64510 = c[1]; Value T6_64511 = c[2]; 
const Value t148955 = K2_64509; needObject(t148955); Value c2_64512 = get(t148955, NM(186), SITE(90088)); const Value t148956 = T6_64511; needObject(t148956); Value x_64513 = get(t148956, NM(7), SITE(90089)); Value y_64514 = get(t148956, NM(8), SITE(90090)); Value m3_64515 = get(t148956, NM(302), SITE(90091));
(void)({ const Value t148957 = T6_64511; ({ const Value t148958[] = {x_64513, y_64514, Value(0.6)}; invoke(t148957, NM(239), SITE(90092), t148958, uint32_t(3)); }); });
(void)({ const Value t148959 = get(T6_64511, NM(190), SITE(90093)); set(c2_64512, NM(289), t148959, SITE(90094)); t148959; });
(void)({ const double t148960 = 0.8; set(c2_64512, NM(290), Value(t148960), SITE(90095)); t148960; });
{ double e_64516 = 0.0;
for (; (e_64516 < 5.0); (e_64516 = (e_64516 + 1.0))) {
{
(void)({ const Value t148964 = ({ const Value t148962 = T6_64511; ({ const Value t148963[] = {listed({Value((124.0 + (e_64516 * 6.0))), Value((122.0 + (e_64516 * 5.0))), Value(118.0)})}; invoke(t148962, NM(204), SITE(90096), t148963, uint32_t(1)); }); }); set(c2_64512, NM(27), t148964, SITE(90097)); t148964; });
(void)({ const Value t148965 = c2_64512; invoke(t148965, NM(119), SITE(90098), nullptr, uint32_t(0)); });
(void)({ const Value t148966 = c2_64512; ({ const Value t148967[] = {add(x_64513, Value((((num(({ const Value t148968 = T6_64511; ({ const Value t148969[] = {Value(e_64516)}; invoke(t148968, NM(61), SITE(90099), t148969, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_64515)))), Value((num(y_64514) - ((0.16 + (e_64516 * 0.27)) * num(m3_64515)))), Value(((0.62 - (e_64516 * 0.1)) * num(m3_64515))), Value((0.16 * num(m3_64515))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148966, NM(324), SITE(90100), t148967, uint32_t(7)); }); });
(void)({ const Value t148970 = c2_64512; invoke(t148970, NM(204), SITE(90101), nullptr, uint32_t(0)); });
(void)({ const Value t148971 = c2_64512; invoke(t148971, NM(291), SITE(90102), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 45319
Value w9999(const Call& c) { (void)c;   const double W9_65030 = num(c.fn->held_()[0]);  Value __65032 = c[0]; Value q2_65033 = c[1]; 
return listed({listed({Value(((-W9_65030) + ((num(q2_65033) * W9_65030) / 11.0))), Value(0.0)}), listed({Value(((-W9_65030) + ((num(q2_65033) * W9_65030) / 11.0))), Value(1.5)})});
}
// slew 46181
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65583 = c[0]; Value r4_65584 = c[1]; Value s2_65585 = c[2]; 
for (Walk t152062(listed({Value((-30.0)), Value(6.0)})); t152062.next();) { Value a2_65586 = t152062.now();
{
double d_65587 = (less(({ const Value t152063[] = {s2_65585, a2_65586}; call(G.hash_268, undefined, t152063, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65588 = ({ Value t152065 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t152065, double(i32((num(({ const Value t152064[] = {Value(2.0)}; call(r4_65584, undefined, t152064, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65589 = (0.9 + (0.25 * num(({ const Value t152066[] = {s2_65585, a2_65586, Value(1.0)}; call(G.hash_268, undefined, t152066, uint32_t(3)); }))));
(void)({ const Value t152067 = P15_65583; ({ const Value t152068[] = {listed({listed({listed({Value((num(a2_65586) - 4.0)), Value(0.0)}), listed({Value((num(a2_65586) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65586, Value(4.0)), Value(0.0)}), listed({add(a2_65586, Value(2.0)), Value(14.0)})})}), q2_65588, Value(Jmax(1.2, (1.2 * num(get(P15_65583, NM(302), SITE(91981))))))}; invoke(t152067, NM(210), SITE(91982), t152068, uint32_t(3)); }); });
(void)({ const Value t152069 = P15_65583; ({ const Value t152070[] = {Value((num(a2_65586) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65588}; invoke(t152069, NM(476), SITE(91983), t152070, uint32_t(5)); }); });
(void)({ const Value t152071 = P15_65583; ({ const Value t152072[] = {listed({listed({add(a2_65586, Value((d_65587 * 3.0))), Value(19.0)}), listed({add(a2_65586, Value((d_65587 * (3.0 + (30.0 * std::cos(u_65589)))))), Value((19.0 + (34.0 * std::sin(u_65589))))})}), listed({listed({add(a2_65586, Value((d_65587 * 5.0))), Value(17.0)}), listed({add(a2_65586, Value((d_65587 * (3.6 + (30.0 * std::cos(u_65589)))))), Value((18.0 + (34.0 * std::sin(u_65589))))})}), Value(7.0), q2_65588, Value(0.8)}; invoke(t152071, NM(571), SITE(91984), t152072, uint32_t(5)); }); });
(void)({ const Value t152073 = P15_65583; ({ const Value t152074[] = {listed({listed({listed({add(a2_65586, Value((d_65587 * (3.0 + (30.0 * std::cos(u_65589)))))), Value((19.0 + (34.0 * std::sin(u_65589))))}), listed({add(a2_65586, Value((d_65587 * (3.0 + (30.0 * std::cos(u_65589)))))), Value(11.0)})})}), get(P15_65583, NM(190), SITE(91985)), Value(0.8)}; invoke(t152073, NM(210), SITE(91986), t152074, uint32_t(3)); }); });
}
}
(void)({ const Value t152075 = P15_65583; ({ const Value t152076[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t152075, NM(282), SITE(91987), t152076, uint32_t(8)); }); });
(void)({ const Value t152077 = P15_65583; ({ const Value t152078[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65585, made(SHAPE(518), {Value(0.5)})}; invoke(t152077, NM(569), SITE(91988), t152078, uint32_t(10)); }); });
return undefined;
}
// function 46289
Value w10096(const Call& c) { (void)c;   const Value k_65692 = c.fn->held_()[0];  Value R6_65696 = c[0]; 
return Value((truthy(element(R6_65696, k_65692)) ? 1.0 : 0.0));
}
// PANES2 49937
Value w10323(const Call& c) { (void)c;     Value a2_66616 = c[0]; Value b_66617 = c[1]; Value n3_66618 = c[2]; 
return ({ const Value t154290 = ({ const Value t154288 = global(NM(122), SITE(93330)); ({ const Value t154289[] = {made(SHAPE(6), {add(n3_66618, Value(1.0))}), Value(function(w10324, "", 2, {a2_66616, b_66617, n3_66618}, 2))}; invoke(t154288, NM(123), SITE(93331), t154289, uint32_t(2)); }); }); ({ const Value t154291[] = {TX(2)}; invoke(t154290, NM(17), SITE(93332), t154291, uint32_t(1)); }); });
}
// isCar 49992
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value k_66631 = c[0]; 
return Value((isIn(k_66631, G.CARS_1592) || isIn(k_66631, G.JOINT_1595)));
}
// tailOf 52193
Value w10484(const Call& c) { Globals& G = *now_; (void)c;     Value o_67293 = c[0]; 
Value p_67294 = ({ const Value t156096[] = {o_67293}; call(G.partsOf_1688, undefined, t156096, uint32_t(1)); }); double way4_67295 = (truthy(({ Value t156099; t156099 = ({ const Value t156100 = p_67294; if (t156100.none()) goto L156098; element(t156100, 1.0); }); L156098: t156099; })) ? (num(get(element(p_67294, 1.0), NM(85), SITE(95187))) * 0.75) : (less(({ const Value t156097 = get(o_67293, NM(85), SITE(95189)); truthy(t156097) ? t156097 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_67293, NM(85), SITE(95188))) * 0.4) : 0.0));
return Value((truthy(way4_67295) ? Jmin(1.6, ((1.45 * way4_67295) / Jmax(5.0, num(({ const Value t156101 = get(o_67293, NM(296), SITE(95190)); truthy(t156101) ? t156101 : Value(0.0); }))))) : 0.0));
}
// rail_ 52762
Value w10545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67648 = c[0]; Value v_67649 = c[1]; Value dt_67650 = c[2]; 
Value T6_67651 = get(self, NM(790), SITE(95883)); Value q2_67652 = get(T6_67651, NM(732), SITE(95884));
(void)({ const bool t156844 = false; set(self, NM(3028), Value(t156844), SITE(95885)); t156844; });
if (truthy(({ const Value t156847 = get(self, NM(2062), SITE(95886)); !truthy(t156847) ? t156847 : Value(!({ Value t156846 = get(T6_67651, NM(143), SITE(95887)); less(t156846, Value((num(({ Value t156845 = get(q2_67652, NM(126), SITE(95888)); add(t156845, get(q2_67652, NM(302), SITE(95889))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t156848 = false; set(self, NM(2062), Value(t156848), SITE(95890)); t156848; });
}
if ((((!truthy(get(self, NM(484), SITE(95891))) || less(v_67649, Value(3.0), 0)) || !truthy(q2_67652)) || !({ Value t156850 = get(T6_67651, NM(143), SITE(95892)); less(t156850, Value((num(({ Value t156849 = get(q2_67652, NM(126), SITE(95893)); add(t156849, get(q2_67652, NM(302), SITE(95894))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_67653 = (num(get(T6_67651, NM(85), SITE(95895))) / 2.0); Value w_67654 = ({ const Value t156851[] = {T6_67651}; call(G.halfOf_1700, undefined, t156851, uint32_t(1)); });
Value top3_67655 = Value(99.0); double at19_67656 = 0.0;
{ double X_67658 = std::floor((num(s2_67648) - h4_67653)); Value e_67659 = ({ Value t156853 = add(s2_67648, Value(h4_67653)); add(t156853, Value(Jmax(2.0, (num(v_67649) * 0.45)))); });
for (; less(Value(X_67658), e_67659, 2); (X_67658 = (X_67658 + 1.0))) {
{
Value B14_67660 = ({ const Value t156854 = self; ({ const Value t156855[] = {Value(X_67658)}; invoke(t156854, NM(1850), SITE(95896), t156855, uint32_t(1)); }); });
if (!truthy(B14_67660)) {
continue;
}
double far8_67661 = (Jmax(0.0, ((X_67658 - num(s2_67648)) - h4_67653)) / num(v_67649)); Value o_67662 = add(({ const Value t156856 = self; ({ const Value t156857[] = {Value(({ double t156859 = ({ double t156858 = ((num(get(B14_67660, NM(493), SITE(95897))) - 0.05) - num(w_67654)); (t156858 - G.OURS_289); }); (t156859 / G.LANE_288); })), ({ const Value t156860 = get(T6_67651, NM(4), SITE(95898)); ({ const Value t156861[] = {Value(X_67658)}; invoke(t156860, NM(497), SITE(95899), t156861, uint32_t(1)); }); })}; invoke(t156856, NM(143), SITE(95900), t156857, uint32_t(2)); }); }), Value((far8_67661 * 1.9)));
if (less(o_67662, top3_67655, 0)) {
{
(void)(top3_67655 = o_67662);
(void)(at19_67656 = far8_67661);
}
}
}
} }
if (!({ Value t156862 = get(T6_67651, NM(143), SITE(95901)); less(t156862, top3_67655, 1); })) {
return undefined;
}
Value was_67657 = get(T6_67651, NM(143), SITE(95902));
(void)({ const Value t156863 = get(T6_67651, NM(502), SITE(95903)); set(self, NM(3025), t156863, SITE(95904)); t156863; });
(void)({ const double t156866 = ({ Value t156865 = top3_67655; Jmax(num(t156865), ({ Value t156864 = get(T6_67651, NM(143), SITE(95905)); (num(t156864) - (1.9 * num(dt_67650))); })); }); set(T6_67651, NM(143), Value(t156866), SITE(95906)); t156866; });
if (less(get(T6_67651, NM(1583), SITE(95907)), Value((-0.1)), 1)) {
(void)({ const double t156867 = 0.0; set(T6_67651, NM(1583), Value(t156867), SITE(95908)); t156867; });
}
(void)({ const bool t156868 = ((at19_67656 < 0.03) && ((num(was_67657) - num(top3_67655)) < 0.3)); set(self, NM(3028), Value(t156868), SITE(95909)); t156868; });
return undefined;
}
// fresh 53647
Value w10602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t158126 = null; set(self, NM(425), t158126, SITE(97243)); t158126; });
(void)({ const bool t158127 = false; set(self, NM(1764), Value(t158127), SITE(97244)); t158127; });
(void)({ const Value t158128 = made(SHAPE(1659), {Value(0.0), Value(0.0)}); set(self, NM(1972), t158128, SITE(97245)); t158128; });
return undefined;
}
// beside 53990
Value w10627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68219 = c[0]; Value at0_68220 = c[1]; 
Value T6_68221 = get(self, NM(790), SITE(97798)); Value w_68222 = add(({ const Value t158660[] = {o_68219}; call(G.halfOf_1700, undefined, t158660, uint32_t(1)); }), Value(0.03)); Value near15_68223 = Value(function(w10628, "near15", 1, {w_68222, self}, 2));
if ((({ Value t158661 = get(self, NM(12), SITE(97799)); less(t158661, Value((G.GONE_1727 + 1.0)), 2); }) || ({ double t158667 = std::fabs(({ Value t158662 = get(T6_68221, NM(103), SITE(97800)); (num(t158662) - num(get(o_68219, NM(103), SITE(97801)))); })); (t158667 > ({ double t158666 = ((num(({ Value t158663 = get(T6_68221, NM(85), SITE(97802)); add(t158663, get(o_68219, NM(85), SITE(97803))); })) / 2.0) + 0.3); (t158666 + (({ Value t158665 = get(o_68219, NM(103), SITE(97806)); less(t158665, get(T6_68221, NM(103), SITE(97807)), 0); }) ? (Jmax(0.0, ({ Value t158664 = get(o_68219, NM(296), SITE(97804)); (num(t158664) - num(get(T6_68221, NM(296), SITE(97805)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68224 = ({ const Value t158668[] = {get(o_68219, NM(81), SITE(97808))}; call(near15_68223, undefined, t158668, uint32_t(1)); });
if (((less(get(T6_68221, NM(296), SITE(97809)), Value((-0.3)), 0) && less(get(o_68219, NM(296), SITE(97810)), Value(3.0), 0)) && less(n3_68224, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68224, Value(0.0), 1) && less(n3_68224, ({ const Value t158669[] = {at0_68220}; call(near15_68223, undefined, t158669, uint32_t(1)); }), 1)));
}
// at 55560
Value w10728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68835 = c[0]; 
double q2_68836 = double(i32(num(i_68835)) & i32(1023.0));
if (equal(element(get(self, NM(495), SITE(100517)), q2_68836), i_68835)) {
return element(get(self, NM(140), SITE(100518)), q2_68836);
}
const Value t160848 = self; needObject(t160848); Value R6_68837 = get(t160848, NM(329), SITE(100519)); Value dx_68838 = get(t160848, NM(557), SITE(100520)); Value sd_68839 = get(t160848, NM(1723), SITE(100521)); Value n3_68840 = get(t160848, NM(126), SITE(100522)); double X_68841 = (num(i_68835) * num(dx_68838)); double c2_68842 = std::floor((X_68841 / num(get(R6_68837, NM(359), SITE(100523)))));
double h4_68843 = (-1000000000.0);
{ double e_68848 = (c2_68842 - 2.0);
for (; (e_68848 <= (c2_68842 + 2.0)); (e_68848 = (e_68848 + 1.0))) {
{
Value p_68849 = ({ const Value t160850 = self; ({ const Value t160851[] = {Value(e_68848)}; invoke(t160850, NM(298), SITE(100524), t160851, uint32_t(1)); }); }); double d_68850 = (X_68841 - num(get(p_68849, NM(477), SITE(100525)))); Value w_68851 = ((d_68850 < 0.0) ? get(p_68849, NM(117), SITE(100526)) : get(p_68849, NM(61), SITE(100527)));
double u_68852 = (std::fabs(d_68850) / num(w_68851)); double y_68853 = ({ Value t160854 = get(p_68849, NM(140), SITE(100528)); (num(t160854) - ({ double t160853 = ({ Value t160852 = get(p_68849, NM(140), SITE(100529)); (num(t160852) - num(get(R6_68837, NM(191), SITE(100530)))); }); (t160853 * Jpow(Jmin(1.6, u_68852), num(get(p_68849, NM(124), SITE(100531))))); })); });
if ((equal(get(p_68849, NM(83), SITE(100532)), TX(773)) && (std::fabs(d_68850) < (num(get(R6_68837, NM(359), SITE(100533))) * 0.3)))) {
{
double t_68854 = std::floor((((d_68850 / num(get(R6_68837, NM(359), SITE(100534)))) + 0.3) / 0.12)); double f3_68855 = Jmod((((d_68850 / num(get(R6_68837, NM(359), SITE(100535)))) + 0.3) / 0.12), 1.0);
(void)(y_68853 = ({ double t160857 = y_68853; Jmax(t160857, (({ double t160856 = (num(get(p_68849, NM(140), SITE(100536))) - 90.0); (t160856 - (260.0 * num(({ const Value t160855[] = {sd_68839, add(Value(1290.0), get(p_68849, NM(495), SITE(100537))), Value(t_68854)}; call(G.hash_268, undefined, t160855, uint32_t(3)); })))); }) - ((f3_68855 > 0.74) ? 420.0 : ((f3_68855 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_68855 - 0.4))))))); }));
}
}
(void)(h4_68843 = ({ double t160858 = h4_68843; Jmax(t160858, y_68853); }));
}
} }
double s2_68844 = (num(get(R6_68837, NM(359), SITE(100538))) / 9.0); double r12_68845 = (1.0 - std::fabs(num(({ const Value t160859[] = {sd_68839, add(Value(1240.0), n3_68840), Value((X_68841 / s2_68844))}; call(G.noise_269, undefined, t160859, uint32_t(3)); })))); double r22_68846 = (1.0 - std::fabs(num(({ const Value t160860[] = {sd_68839, add(Value(1260.0), n3_68840), Value((X_68841 / (s2_68844 * 0.36)))}; call(G.noise_269, undefined, t160860, uint32_t(3)); })))); double k_68847 = ({ double t160862 = ({ Value t160861 = get(R6_68837, NM(227), SITE(100539)); (num(t160861) - num(get(R6_68837, NM(191), SITE(100540)))); }); (t160862 * (truthy(get(R6_68837, NM(15), SITE(100541))) ? 0.05 : 0.1)); });
(void)(h4_68843 = (h4_68843 + ((k_68847 * ((r12_68845 * r12_68845) - 0.5)) + ((k_68847 * 0.55) * (r22_68846 - 0.6)))));
(void)({ const Value t160863 = i_68835; put(get(self, NM(495), SITE(100542)), Value(q2_68836), t160863); t160863; });
(void)({ Value t160865 = get(self, NM(140), SITE(100543)); ({ const double t160864 = h4_68843; put(t160865, Value(q2_68836), Value(t160864)); t160864; }); });
return Value(h4_68843);
}
// make 56169
Value w10787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69021 = c[0]; 
Value out10_69022 = Value(array()); Value w_69023 = get(self, NM(4), SITE(100754)); Value K2_69024 = get(self, NM(1195), SITE(100755)); double S03_69025 = (num(j_69021) * G.CELL6_1813); Value N8_69026 = ({ const Value t161190 = self; ({ const Value t161191[] = {Value((S03_69025 + 1.0))}; invoke(t161190, NM(1477), SITE(100756), t161191, uint32_t(1)); }); }); bool stony_69027 = equal(get(self, NM(80), SITE(100757)), TX(191)); double busy3_69028 = ({ double t161197 = (0.35 + (1.3 * Jpow(num(({ const Value t161192 = self; ({ const Value t161193[] = {Value(50.0), ({ const Value t161194[] = {Value((num(j_69021) / 5.0))}; call(G.floor_1820, undefined, t161194, uint32_t(1)); })}; invoke(t161192, NM(140), SITE(100758), t161193, uint32_t(2)); }); })), 1.4))); (t161197 + (0.3 * num(({ const Value t161195 = self; ({ const Value t161196[] = {Value(51.0), j_69021}; invoke(t161195, NM(140), SITE(100759), t161196, uint32_t(2)); }); })))); }); Value region2_69029 = ({ const Value t161198 = w_69023; ({ const Value t161199[] = {Value((S03_69025 + 25.0))}; invoke(t161198, NM(690), SITE(100760), t161199, uint32_t(1)); }); }); Value town2_69030 = ({ const Value t161200 = get(region2_69029, NM(487), SITE(100761)); !truthy(t161200) ? t161200 : Value(!truthy(get(region2_69029, NM(176), SITE(100762)))); });
Value area6_69031 = Value(function(w10788, "area6", 2, {out10_69022}, 2)); Value line10_69032 = Value(function(w10789, "line10", 3, {out10_69022}, 2));
Value free4_69033 = Value(function(w10790, "free4", 2, {self}, 2)); Value near15_69034 = Value(function(w10791, "near15", 1, {w_69023}, 2)); Value far8_69035 = Value(function(w10792, "far8", 1, {w_69023}, 2));
Value throwN_69037 = Value(function(w10795, "throwN", 3, {Value(busy3_69028), j_69021, self}, 2));
Value someLane_69039 = Value(function(w10798, "someLane", 2, {w_69023}, 2));
{ double X_69090 = S03_69025;
for (; ({ double t161203 = X_69090; (t161203 < (S03_69025 + G.CELL6_1813)); }); (void)(X_69090 = ({ double t161201 = X_69090; (t161201 + G.STEP3_1814); }))) {
{
Value p_69091 = ({ const Value t161204 = self; ({ const Value t161205[] = {Value((X_69090 - 1.0))}; invoke(t161204, NM(256), SITE(100763), t161205, uint32_t(1)); }); }); Value q2_69092 = ({ const Value t161206 = self; ({ const Value t161207[] = {Value((X_69090 + 1.0))}; invoke(t161206, NM(256), SITE(100764), t161207, uint32_t(1)); }); });
if (((((({ Value t161208 = get(p_69091, NM(221), SITE(100765)); !equal(t161208, get(q2_69092, NM(221), SITE(100766))); }) && !equal(get(p_69091, NM(83), SITE(100767)), TX(42))) && !equal(get(q2_69092, NM(83), SITE(100768)), TX(42))) && !equal(get(p_69091, NM(83), SITE(100769)), TX(641))) && !equal(get(q2_69092, NM(83), SITE(100770)), TX(641)))) {
{
Value Q6_69093 = ({ const Value t161209 = w_69023; ({ const Value t161210[] = {Value(X_69090)}; invoke(t161209, NM(497), SITE(100771), t161210, uint32_t(1)); }); }); bool div_69094 = less(get(Q6_69093, NM(763), SITE(100772)), Value(0.5), 1);
(void)({ Value t161212 = listed({listed({Value(X_69090), Value(f10791(Value(X_69090), w_69023))}), listed({Value(X_69090), Value((div_69094 ? (({ double t161211 = G.LANE_288; (t161211 * (num(get(Q6_69093, NM(126), SITE(100773))) - 0.5)); }) + 0.2) : f10792(Value(X_69090), w_69023)))})}); f10789(t161212, Value(0.055), Value(0.5), made(SHAPE(1680), {Value(1.0), Value(1.0)}), out10_69022); });
}
}
if (less(get(({ const Value t161213 = w_69023; ({ const Value t161214[] = {Value(X_69090)}; invoke(t161213, NM(497), SITE(100774), t161214, uint32_t(1)); }); }), NM(763), SITE(100775)), Value(0.5), 1)) {
{
Value c2_69095 = ({ const Value t161215 = self; ({ const Value t161216[] = {Value((X_69090 - 1.0)), Value((-1.0))}; invoke(t161215, NM(256), SITE(100776), t161216, uint32_t(2)); }); }); Value d_69096 = ({ const Value t161217 = self; ({ const Value t161218[] = {Value((X_69090 + 1.0)), Value((-1.0))}; invoke(t161217, NM(256), SITE(100777), t161218, uint32_t(2)); }); });
if (((({ Value t161219 = get(c2_69095, NM(221), SITE(100778)); !equal(t161219, get(d_69096, NM(221), SITE(100779))); }) && !equal(get(c2_69095, NM(83), SITE(100780)), TX(42))) && !equal(get(d_69096, NM(83), SITE(100781)), TX(42)))) {
(void)({ Value t161224 = listed({listed({Value(X_69090), Value((({ Value t161223 = ({ const Value t161220[] = {({ const Value t161221 = w_69023; ({ const Value t161222[] = {Value(X_69090)}; invoke(t161221, NM(497), SITE(100782), t161222, uint32_t(1)); }); })}; call(G.base_295, undefined, t161220, uint32_t(1)); }); (num(t161223) - G.OURS_289); }) - 2.2))}), listed({Value(X_69090), Value(f10792(Value(X_69090), w_69023))})}); f10789(t161224, Value(0.055), Value(0.5), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
}
}
}
}
} }
for (Walk t161225(get(N8_69026, NM(1810), SITE(100783))); t161225.next();) { Value b_69097 = t161225.now();
for (Walk t161226(listed({listed({Value(({ double t161231 = ({ Value t161230 = ({ const Value t161228[] = {Value(({ double t161229 = (num(get(b_69097, NM(103), SITE(100784))) - 5.0); (t161229 / G.STEP3_1814); }))}; call(G.floor_1820, undefined, t161228, uint32_t(1)); }); (num(t161230) * G.STEP3_1814); }); (t161231 + G.STEP3_1814); })), Value(1.0)}), listed({Value(({ double t161233 = std::ceil(({ double t161232 = (num(get(b_69097, NM(101), SITE(100785))) - 5.0); (t161232 / G.STEP3_1814); })); (t161233 * G.STEP3_1814); })), Value((-1.0))})})); t161226.next();) { const Value t161227 = listOf(t161226.now()); Value X_69098 = element(t161227, 0.0); Value d_69099 = element(t161227, 1.0);
if ((less(X_69098, Value(S03_69025), 3) && less(X_69098, Value((S03_69025 + G.CELL6_1813)), 0))) {
{
(void)({ Value t161234 = listed({listed({X_69098, Value(f10791(X_69098, w_69023))}), listed({X_69098, Value(f10792(X_69098, w_69023))})}); f10789(t161234, Value(0.16), Value(0.42), made(SHAPE(1680), {Value(1.0), Value(1.0)}), out10_69022); });
(void)({ Value t161235 = listed({listed({add(X_69098, Value((0.22 * num(d_69099)))), Value(f10791(X_69098, w_69023))}), listed({add(X_69098, Value((0.22 * num(d_69099)))), Value(f10792(X_69098, w_69023))})}); f10789(t161235, Value(0.05), Value(1.35), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
}
}
}
}
{ double X_69100 = (({ double t161238 = std::ceil(((S03_69025 - 10.0) / G.JOINT2_1803)); (t161238 * G.JOINT2_1803); }) + 10.0);
for (; ({ double t161239 = X_69100; (t161239 < (S03_69025 + G.CELL6_1813)); }); (void)(X_69100 = ({ double t161236 = X_69100; (t161236 + G.JOINT2_1803); }))) {
if (truthy(({ const bool t161241 = (X_69100 >= S03_69025); !t161241 ? Value(t161241) : ({ const Value t161240[] = {w_69023, Value(X_69100)}; call(G.deckOn_1809, undefined, t161240, uint32_t(2)); }); }))) {
{
Value Q6_69101 = ({ const Value t161242 = w_69023; ({ const Value t161243[] = {Value(X_69100)}; invoke(t161242, NM(497), SITE(100786), t161243, uint32_t(1)); }); }); bool div_69102 = less(get(Q6_69101, NM(763), SITE(100787)), Value(0.5), 1);
(void)({ Value t161245 = listed({listed({Value(X_69100), Value(f10791(Value(X_69100), w_69023))}), listed({Value(X_69100), Value((div_69102 ? (({ double t161244 = G.LANE_288; (t161244 * (num(get(Q6_69101, NM(126), SITE(100788))) - 0.5)); }) + 0.2) : f10792(Value(X_69100), w_69023)))})}); f10789(t161245, Value(0.11), Value(0.4), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
if (div_69102) {
(void)({ Value t161248 = listed({listed({Value(X_69100), Value((({ Value t161247 = ({ const Value t161246[] = {Q6_69101}; call(G.base_295, undefined, t161246, uint32_t(1)); }); (num(t161247) - G.OURS_289); }) - 2.2))}), listed({Value(X_69100), Value(f10792(Value(X_69100), w_69023))})}); f10789(t161248, Value(0.11), Value(0.4), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
}
}
}
} }
Value pit3_69040 = Value(function(w10799, "pit3", 4, {j_69021, out10_69022, area6_69031, self}, 2));

Value k0_69043 = ({ const Value t161249 = self; ({ const Value t161250[] = {Value((S03_69025 + 25.0))}; invoke(t161249, NM(256), SITE(100789), t161250, uint32_t(1)); }); });
if (equal(get(k0_69043, NM(83), SITE(100790)), TX(641))) {
return out10_69022;
}
if (equal(get(k0_69043, NM(83), SITE(100791)), TX(42))) {
{
(void)({ const Value t161251 = self; ({ const Value t161252[] = {j_69021, Value(S03_69025), k0_69043, throwN_69037, area6_69031, line10_69032, near15_69034, far8_69035}; invoke(t161251, NM(1391), SITE(100792), t161252, uint32_t(8)); }); });
return out10_69022;
}
}
bool slabs2_69044 = (equal(get(k0_69043, NM(83), SITE(100793)), TX(46)) || equal(get(k0_69043, NM(83), SITE(100794)), TX(1957))); Value rate_69045 = get(k0_69043, NM(1715), SITE(100795)); bool fresh5_69046 = equal(get(k0_69043, NM(83), SITE(100796)), TX(5258)); bool plain12_69047 = (!equal(get(k0_69043, NM(83), SITE(100797)), TX(2302)) && !equal(get(k0_69043, NM(83), SITE(100798)), TX(1803))); Value D11_69048 = get(K2_69024, NM(65), SITE(100799)); Value tar5_69049 = (slabs2_69044 ? Value(0.66) : D11_69048);
Value on14_69051 = Value(function(w10805, "on14", 2, {free4_69033, N8_69026}, 2));
if (stony_69027) {
return ({ ({ const Value t161253 = self; ({ const Value t161254[] = {j_69021, Value(S03_69025), k0_69043, throwN_69037, area6_69031, line10_69032, near15_69034, far8_69035, on14_69051}; invoke(t161253, NM(606), SITE(100800), t161254, uint32_t(9)); }); }); (out10_69022); });
}
if (slabs2_69044) {
{
(void)({ const Value t161255[] = {Value((2.2 * num(rate_69045))), Value(0.0), Value(function(w10806, "", 1, {Value(S03_69025), someLane_69039, on14_69051, k0_69043, area6_69031, w_69023, free4_69033, N8_69026, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161255, uint32_t(3)); });
(void)({ const Value t161256[] = {Value((1.6 * num(rate_69045))), Value(1.0), Value(function(w10807, "", 1, {Value(S03_69025), someLane_69039, on14_69051, area6_69031, w_69023, free4_69033, N8_69026, out10_69022}, 2))}; call(throwN_69037, undefined, t161256, uint32_t(3)); });
}
} else {
{
(void)({ const Value t161257[] = {Value(({ double t161258 = (num(get(K2_69024, NM(485), SITE(100801))) * num(rate_69045)); (t161258 * (truthy(town2_69030) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10808, "", 1, {Value(S03_69025), someLane_69039, on14_69051, area6_69031, w_69023, free4_69033, N8_69026, Value(fresh5_69046), D11_69048, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161257, uint32_t(3)); });
(void)({ const Value t161259[] = {Value((plain12_69047 ? ({ double t161262 = ({ Value t161261 = get(K2_69024, NM(3104), SITE(100802)); (num(t161261) * num(({ const Value t161260[] = {rate_69045, Value(0.2)}; call(G.max2_1823, undefined, t161260, uint32_t(2)); }))); }); (t161262 * (truthy(town2_69030) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10809, "", 1, {Value(S03_69025), on14_69051, w_69023, near15_69034, far8_69035, area6_69031, free4_69033, N8_69026, Value(fresh5_69046), D11_69048, out10_69022}, 2))}; call(throwN_69037, undefined, t161259, uint32_t(3)); });
(void)({ const Value t161263[] = {Value((plain12_69047 ? ({ double t161266 = ({ Value t161265 = get(K2_69024, NM(282), SITE(100803)); (num(t161265) * num(({ const Value t161264[] = {rate_69045, Value(0.3)}; call(G.max2_1823, undefined, t161264, uint32_t(2)); }))); }); (t161266 * (truthy(town2_69030) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10810, "", 1, {Value(S03_69025), someLane_69039, on14_69051, area6_69031, w_69023, Value(fresh5_69046), D11_69048, free4_69033, N8_69026, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161263, uint32_t(3)); });
(void)({ const Value t161267[] = {Value((plain12_69047 ? (num(get(K2_69024, NM(3105), SITE(100804))) * num(rate_69045)) : 0.0)), Value(3.0), Value(function(w10811, "", 2, {Value(S03_69025), someLane_69039, on14_69051, pit3_69040, D11_69048, w_69023, free4_69033, N8_69026}, 2))}; call(throwN_69037, undefined, t161267, uint32_t(3)); });
double sick_69145 = (truthy(({ const Value t161271 = get(K2_69024, NM(360), SITE(100808)); !truthy(t161271) ? t161271 : Value(less(rate_69045, Value(0.7), 1)); })) ? ({ Value t161270 = get(K2_69024, NM(360), SITE(100805)); (num(t161270) * num((equal(get(self, NM(80), SITE(100807)), TX(509)) ? ({ const Value t161268 = w_69023; ({ const Value t161269[] = {Value((S03_69025 + 25.0)), Value(function(w10813, "", 1, {}, 2))}; invoke(t161268, NM(267), SITE(100806), t161269, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t161272[] = {Value((plain12_69047 ? (sick_69145 * num(rate_69045)) : 0.0)), Value(4.0), Value(function(w10814, "", 1, {Value(S03_69025), far8_69035, near15_69034, someLane_69039, on14_69051, j_69021, pit3_69040, w_69023, free4_69033, N8_69026, self}, 2))}; call(throwN_69037, undefined, t161272, uint32_t(3)); });
double wide4_69146 = (equal(get(self, NM(80), SITE(100809)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t161273[] = {Value((plain12_69047 ? (num(get(K2_69024, NM(155), SITE(100810))) * num(rate_69045)) : 0.0)), Value(5.0), Value(function(w10816, "", 1, {Value(S03_69025), on14_69051, w_69023, far8_69035, near15_69034, j_69021, line10_69032, Value(wide4_69146), free4_69033, N8_69026, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161273, uint32_t(3)); });
(void)({ const Value t161274[] = {Value((plain12_69047 ? (num(get(K2_69024, NM(642), SITE(100811))) * num(rate_69045)) : 0.0)), Value(6.0), Value(function(w10817, "", 1, {Value(S03_69025), someLane_69039, on14_69051, j_69021, line10_69032, Value(wide4_69146), w_69023, free4_69033, N8_69026, out10_69022, self}, 2))}; call(throwN_69037, undefined, t161274, uint32_t(3)); });
bool rail4_69147 = less(get(({ const Value t161275 = w_69023; ({ const Value t161276[] = {Value((S03_69025 + 25.0))}; invoke(t161275, NM(497), SITE(100812), t161276, uint32_t(1)); }); }), NM(763), SITE(100813)), Value(0.3), 1);
(void)({ const Value t161277[] = {Value((((plain12_69047 && !truthy(town2_69030)) && !rail4_69147) ? (num(({ const Value t161278 = get(K2_69024, NM(452), SITE(100814)); truthy(t161278) ? t161278 : Value(0.0); })) * num(rate_69045)) : 0.0)), Value(7.0), Value(function(w10818, "", 1, {Value(S03_69025), on14_69051, free4_69033, N8_69026, near15_69034, far8_69035, pit3_69040, self}, 2))}; call(throwN_69037, undefined, t161277, uint32_t(3)); });
}
}
{
bool rail4_69218 = less(get(({ const Value t161279 = w_69023; ({ const Value t161280[] = {Value((S03_69025 + 25.0))}; invoke(t161279, NM(497), SITE(100815), t161280, uint32_t(1)); }); }), NM(763), SITE(100816)), Value(0.3), 1); double dry6_69219 = 1.0;
if (truthy(({ const Value t161282 = ({ const Value t161281 = get(K2_69024, NM(534), SITE(100817)); !truthy(t161281) ? t161281 : Value(plain12_69047); }); !truthy(t161282) ? t161282 : Value(!truthy(town2_69030)); }))) {
(void)({ const Value t161283[] = {Value((({ Value t161284 = get(K2_69024, NM(534), SITE(100818)); (num(t161284) * (0.4 + (num(rate_69045) * 0.5))); }) * (rail4_69218 ? 0.4 : 1.0))), Value(8.0), Value(function(w10819, "", 1, {Value(S03_69025), on14_69051, Value(dry6_69219), free4_69033, N8_69026, near15_69034, far8_69035, pit3_69040, self}, 2))}; call(throwN_69037, undefined, t161283, uint32_t(3)); });
}
}
if (less(({ const Value t161285 = get(K2_69024, NM(2418), SITE(100819)); truthy(t161285) ? t161285 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69224 = Value(function(w10820, "drip2", 4, {Value(S03_69025), pit3_69040, Value(slabs2_69044), self}, 2)); Value much2_69225 = ({ const Value t161286[] = {Value(1.0), Value((0.45 + (num(get(K2_69024, NM(2418), SITE(100820))) * 0.3)))}; call(G.min2_1822, undefined, t161286, uint32_t(2)); });
for (Walk t161287(get(N8_69026, NM(98), SITE(100821))); t161287.next();) { Value i_69233 = t161287.now();
for (Walk t161288(listed({Value(1.0), Value((-1.0))})); t161288.next();) { Value side8_69234 = t161288.now();
{
Value Q6_69235 = ({ const Value t161289 = w_69023; ({ const Value t161290[] = {get(i_69233, NM(103), SITE(100822))}; invoke(t161289, NM(497), SITE(100823), t161290, uint32_t(1)); }); });
{ double l_69236 = 0.0;
for (; ({ double t161293 = l_69236; less(Value(t161293), ({ const Value t161292[] = {Q6_69235, side8_69234}; call(G.lanesOf_300, undefined, t161292, uint32_t(2)); }), 0); }); (l_69236 = (l_69236 + 1.0))) {
{
Value o_69237 = ({ const Value t161294 = self; ({ const Value t161295[] = {get(i_69233, NM(103), SITE(100824)), side8_69234, Value(l_69236)}; invoke(t161294, NM(776), SITE(100825), t161295, uint32_t(3)); }); });
if (!equal(o_69237, null)) {
{ double e_69238 = 0.0;
for (; (e_69238 < 4.0); (e_69238 = (e_69238 + 1.0))) {
{ double p_69239 = 0.0;
for (; (p_69239 < 2.0); (p_69239 = (p_69239 + 1.0))) {
(void)({ const Value t161298[] = {Value(({ Value t161300 = get(i_69233, NM(103), SITE(100826)); (num(t161300) - (num(side8_69234) * ({ double t161299 = (10.4 + (6.6 * e_69238)); (t161299 + (1.5 * p_69239)); }))); })), o_69237, Value((num(much2_69225) * (1.0 - (0.2 * e_69238)))), Value(({ double t161303 = ({ double t161302 = ({ double t161301 = (l_69236 * 8.0); (t161301 + (e_69238 * 2.0)); }); (t161302 + p_69239); }); (t161303 + (less(side8_69234, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69224, undefined, t161298, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t161304(get(N8_69026, NM(1150), SITE(100827))); t161304.next();) { Value i_69240 = t161304.now();
{ double e_69241 = 0.0;
for (; (e_69241 < 5.0); (e_69241 = (e_69241 + 1.0))) {
(void)({ const Value t161306[] = {Value(({ double t161308 = (({ Value t161307 = get(i_69240, NM(103), SITE(100828)); (num(t161307) - num(get(G.STOP_1480, NM(123), SITE(100829)))); }) - 24.0); (t161308 + (6.0 * e_69241)); })), Value(0.0), Value((num(much2_69225) * 0.55)), Value((200.0 + e_69241))}; call(drip2_69224, undefined, t161306, uint32_t(4)); });
} }
}
}
}
for (Walk t161309(({ const Value t161310 = w_69023; ({ const Value t161311[] = {Value((S03_69025 - 90.0)), Value(((S03_69025 + G.CELL6_1813) + 90.0))}; invoke(t161310, NM(688), SITE(100830), t161311, uint32_t(2)); }); })); t161309.next();) { Value t_69242 = t161309.now();
if (equal(get(t_69242, NM(93), SITE(100831)), TX(42))) {
for (Walk t161312(listed({listed({get(t_69242, NM(129), SITE(100832)), Value(1.0)}), listed({get(t_69242, NM(60), SITE(100833)), Value((-1.0))})})); t161312.next();) { const Value t161313 = listOf(t161312.now()); Value X0_69243 = element(t161313, 0.0); Value d_69244 = element(t161313, 1.0);
for (Walk t161314(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161314.next();) { Value u_69245 = t161314.now();
{ Box* e_69246 = box(Value(0.0)); double m3_69247 = 0.0;
for (bool t161315 = false;; t161315 = true) { if (t161315) { e_69246 = box(e_69246->v); (e_69246->v = Value((num(e_69246->v) + 1.0)));
 } if (!less(e_69246->v, Value(7.0), 0)) break;
{
Value h4_69248 = Value(function(w10822, "h4", 1, {X0_69243, Value(reinterpret_cast<uint64_t>(e_69246), 0), u_69245, d_69244, self}, 2)); double l_69249 = (6.0 + (4.0 * num(({ const Value t161316[] = {Value(0.0)}; call(h4_69248, undefined, t161316, uint32_t(1)); })))); Value X_69250 = add(X0_69243, Value((num(d_69244) * ((m3_69247 + (l_69249 / 2.0)) + 0.2)))); Value o_69251 = (less(d_69244, Value(0.0), 1) ? Value(0.0) : ({ const Value t161317 = self; ({ const Value t161318[] = {X_69250, Value((-1.0)), Value(0.0)}; invoke(t161317, NM(776), SITE(100834), t161318, uint32_t(3)); }); }));
(void)(m3_69247 = ({ double t161319 = m3_69247; (t161319 + (l_69249 * (0.8 + (0.14 * num(e_69246->v))))); }));
if ((((equal(o_69251, null) || less(X_69250, Value(S03_69025), 0)) || less(X_69250, Value((S03_69025 + G.CELL6_1813)), 3)) || equal(get(({ const Value t161320 = self; ({ const Value t161321[] = {X_69250}; invoke(t161320, NM(256), SITE(100835), t161321, uint32_t(1)); }); }), NM(83), SITE(100836)), TX(42)))) {
continue;
}
double r4_69252 = (0.24 - (0.012 * num(e_69246->v))); double v_69253 = (less(({ const Value t161322[] = {Value(1.0)}; call(h4_69248, undefined, t161322, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t161323[] = {Value(3.0), X_69250, add(o_69251, u_69245), listed({Value(0.0), Value(0.0), Value(r4_69252), Value((l_69249 * 0.3)), Value((0.05 * v_69253)), Value((l_69249 * 0.24)), Value((r4_69252 * 0.8)), Value((l_69249 * 0.2)), Value(((-0.05) * v_69253)), Value(((-l_69249) * 0.22)), Value((r4_69252 * 0.85)), Value((l_69249 * 0.22)), Value(0.03), Value(((l_69249 * 0.4) * v_69253)), Value((r4_69252 * 0.5)), Value((l_69249 * 0.12))}), made(SHAPE(1489), {Value((0.95 * (1.0 - (num(e_69246->v) / 7.5))))})}; call(pit3_69040, undefined, t161323, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t161324 = self; ({ const Value t161325[] = {j_69021, Value(S03_69025), K2_69024, throwN_69037, on14_69051, line10_69032, someLane_69039}; invoke(t161324, NM(3106), SITE(100837), t161325, uint32_t(7)); }); });
(void)({ const Value t161326 = self; ({ const Value t161327[] = {N8_69026, Value(S03_69025), line10_69032, area6_69031}; invoke(t161326, NM(1028), SITE(100838), t161327, uint32_t(4)); }); });
return out10_69022;
}
// someLane 56199
double f10798(Value X_69084, Value u_69085, Value w_69023) { Globals& G = *now_; 
const Value t161368 = listOf(f10797(X_69084, w_69023)); Value n3_69086 = element(t161368, 0.0); Value m3_69087 = element(t161368, 1.0); Value q2_69088 = element(t161368, 2.0); double k_69089 = ((num(u_69085) * num(({ Value t161369 = add(n3_69086, m3_69087); add(t161369, Value((0.7 * num(n3_69086)))); }))) - 0.7);
return (((k_69089 < 0.0) || (k_69089 < 1.0)) ? 0.0 : (less(Value(k_69089), n3_69086, 0) ? ({ double t161371 = G.LANE_288; (t161371 * num(({ const Value t161370[] = {Value(k_69089)}; call(G.floor_1820, undefined, t161370, uint32_t(1)); }))); }) : ({ double t161377 = ({ Value t161373 = ({ const Value t161372[] = {q2_69088}; call(G.base_295, undefined, t161372, uint32_t(1)); }); (num(t161373) - G.OURS_289); }); (t161377 + ({ double t161376 = G.LANE_288; (t161376 * num(({ const Value t161374[] = {Value((num(m3_69087) - 1.0)), ({ const Value t161375[] = {Value((k_69089 - num(n3_69086)))}; call(G.floor_1820, undefined, t161375, uint32_t(1)); })}; call(G.min2_1822, undefined, t161374, uint32_t(2)); }))); })); })));
}
Value w10798(const Call& c) { (void)c; const Value w_69023 = c.fn->held_()[0]; return Value(f10798(c[0], c[1], w_69023)); }
// trumpet 56659
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value t_69534 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t162115[] = {Value((num(t_69534) * 12.0))}; call(G.sin3_1842, undefined, t162115, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// creep 56756
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value t_69605 = c[0]; 
return made(SHAPE(1736), {Value(0.2), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t162232[] = {Value((num(t_69605) * 5.0))}; call(G.sin3_1842, undefined, t162232, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 60027
Value w11028(const Call& c) { (void)c;     Value u_69818 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_69818)), 1.1)) + 0.009));
}
// ground 60828
Value w11062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69922 = c[0]; Value z_69923 = c[1]; Value side8_69924 = c[2]; 
return (less(side8_69924, Value(0.0), 0) ? ({ const Value t162750 = get(self, NM(104), SITE(101299)); ({ const Value t162751[] = {X_69922, z_69923}; invoke(t162750, NM(81), SITE(101300), t162751, uint32_t(2)); }); }) : ({ Value t162752 = get(self, NM(4), SITE(101301)); Value t162753 = get(self, NM(104), SITE(101302)); f1159(t162752, t162753, X_69922, z_69923, get(self, NM(606), SITE(101303))); }));
}
// function 67814
static Sleeper g11375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71152 = c[0]; 
Value a2_71153 = ({ const Value t166771 = S44_71152; ({ const Value t166772[] = {({ const Value t166773 = S44_71152; ({ const Value t166774[] = {TX(1363), TX(1126)}; invoke(t166773, NM(1128), SITE(104300), t166774, uint32_t(2)); }); }), ({ const Value t166775 = S44_71152; ({ const Value t166776[] = {TX(13), TX(9)}; invoke(t166775, NM(1128), SITE(104301), t166776, uint32_t(2)); }); })}; invoke(t166771, NM(1129), SITE(104302), t166772, uint32_t(2)); }); }); Value c2_71154 = ({ const Value t166777 = S44_71152; ({ const Value t166778[] = {TX(11919), ({ Value t166779 = get(a2_71153, NM(7), SITE(104303)); add(t166779, Value((num(get(a2_71153, NM(370), SITE(104304))) * 0.5))); }), Value((num(get(S44_71152, NM(493), SITE(104305))) - 0.05)), made(SHAPE(1115), {({ const Value t166780 = S44_71152; ({ const Value t166781[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166780, NM(1128), SITE(104306), t166781, uint32_t(3)); }); })})}; invoke(t166777, NM(411), SITE(104307), t166778, uint32_t(4)); }); });
(void)({ const double t166782 = 1.0; set(a2_71153, NM(400), Value(t166782), SITE(104308)); t166782; });
Value push_71155 = Value(function(w11376, "push", 1, {a2_71153, S44_71152, c2_71154}, 0));
(void)({ const Value t166783 = S44_71152; ({ const Value t166784[] = {TX(2245), Value((-24.0)), a2_71153}; invoke(t166783, NM(1113), SITE(104309), t166784, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166785[] = {Value((num(get(get(S44_71152, NM(1136), SITE(104310)), NM(1073), SITE(104311))) - 0.8))}; call(push_71155, undefined, t166785, uint32_t(1)); })});
(void)(co_await Each{({ const Value t166786 = a2_71153; ({ const Value t166787[] = {TX(1129), Value(2.4)}; invoke(t166786, NM(1131), SITE(104312), t166787, uint32_t(2)); }); })});
(void)({ const bool t166788 = true; set(c2_71154, NM(1135), Value(t166788), SITE(104313)); t166788; });
(void)(co_await Each{({ const Value t166789 = a2_71153; invoke(t166789, NM(715), SITE(104314), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68040
static Sleeper g11391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71209 = c[0]; 
Value s2_71210 = ({ const Value t167199 = S44_71209; ({ const Value t167200[] = {TX(13), TX(9)}; invoke(t167199, NM(1128), SITE(104622), t167200, uint32_t(2)); }); }); Value a2_71211 = ({ const Value t167201 = S44_71209; ({ const Value t167202[] = {({ const Value t167203 = S44_71209; ({ const Value t167204[] = {TX(1119), TX(1342), TX(1165)}; invoke(t167203, NM(1128), SITE(104623), t167204, uint32_t(3)); }); }), s2_71210}; invoke(t167201, NM(1129), SITE(104624), t167202, uint32_t(2)); }); });
(void)({ const double t167205 = 1.0; set(a2_71211, NM(462), Value(t167205), SITE(104625)); t167205; });
(void)({ const double t167206 = 1.0; set(a2_71211, NM(466), Value(t167206), SITE(104626)); t167206; });
(void)({ const Value t167209 = ({ const Value t167207 = S44_71209; ({ const Value t167208[] = {TX(1416), TX(1417), TX(2377)}; invoke(t167207, NM(1128), SITE(104627), t167208, uint32_t(3)); }); }); set(a2_71211, NM(460), t167209, SITE(104628)); t167209; });
(void)({ const Value t167210 = S44_71209; ({ const Value t167211[] = {TX(1616), Value((-26.0)), a2_71211}; invoke(t167210, NM(1113), SITE(104629), t167211, uint32_t(3)); }); });
if (truthy(({ const Value t167212 = S44_71209; ({ const Value t167213[] = {Value(0.5)}; invoke(t167212, NM(124), SITE(104630), t167213, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167214 = a2_71211; ({ const Value t167215[] = {get(S44_71209, NM(7), SITE(104631)), get(S44_71209, NM(493), SITE(104632)), made(SHAPE(270), {Value(2.8)})}; invoke(t167214, NM(1127), SITE(104633), t167215, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167216 = a2_71211; ({ const Value t167217[] = {({ const Value t167218 = S44_71209; ({ const Value t167219[] = {TX(1494), TX(963), TX(1178), TX(1212)}; invoke(t167218, NM(1128), SITE(104634), t167219, uint32_t(4)); }); }), ({ const Value t167220 = S44_71209; ({ const Value t167221[] = {Value(3.0), Value(6.0)}; invoke(t167220, NM(126), SITE(104635), t167221, uint32_t(2)); }); })}; invoke(t167216, NM(1131), SITE(104636), t167217, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167222 = a2_71211; ({ const Value t167223[] = {TX(1209), Value(3.0)}; invoke(t167222, NM(1131), SITE(104637), t167223, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167224 = a2_71211; ({ const Value t167225[] = {Value((equal(s2_71210, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {Value(2.8)})}; invoke(t167224, NM(143), SITE(104638), t167225, uint32_t(2)); }); })});
co_return undefined;
}
Value w11391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside 70387
Value w11607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71896 = c[0]; Value z_71897 = c[1]; 
Value P15_71898 = get(get(self, NM(1136), SITE(107079)), NM(103), SITE(107080));
return ({ const Value t170186 = ({ const Value t170184 = get(get(self, NM(1516), SITE(107081)), NM(117), SITE(107082)); ({ const Value t170185[] = {Value(function(w11608, "", 1, {x_71896, P15_71898, z_71897}, 2))}; invoke(t170184, NM(208), SITE(107083), t170185, uint32_t(1)); }); }); truthy(t170186) ? t170186 : null; });
}
// line 70573
Value w11643(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value m3_71986 = c.fn->held_()[3]; const Value x_71984 = c.fn->held_()[4]; const Value d_71989 = c.fn->held_()[5]; const Value y_71985 = c.fn->held_()[6];  Value p_72011 = c[0]; Value col_72012 = c[1]; Value t170454 = c[2]; if (t170454.undef()) t170454 = Value(0.03); Value w_72013 = t170454; 
(void)({ const Value t170455 = c2_71988; invoke(t170455, NM(119), SITE(107277), nullptr, uint32_t(0)); });
(void)({ const Value t170456 = p_72011; ({ const Value t170457[] = {Value(function(w11644, "", 2, {c2_71988, X_71990, Y_71991, x_71984, m3_71986, d_71989, y_71985}, 2))}; invoke(t170456, NM(21), SITE(107278), t170457, uint32_t(1)); }); });
(void)({ const Value t170458 = col_72012; set(c2_71988, NM(289), t170458, SITE(107279)); t170458; });
(void)({ const Value t170460 = ({ const Value t170459[] = {Value(1.0), Value((num(w_72013) * num(m3_71986)))}; call(G.max9_2189, undefined, t170459, uint32_t(2)); }); set(c2_71988, NM(290), t170460, SITE(107280)); t170460; });
(void)({ const Value t170461 = TX(225); set(c2_71988, NM(325), t170461, SITE(107281)); t170461; });
(void)({ const Value t170462 = c2_71988; invoke(t170462, NM(291), SITE(107282), nullptr, uint32_t(0)); });
return undefined;
}
// guitarcase 70734
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72255 = c[0]; Value a2_72256 = c[1]; Value x_72257 = c[2]; Value y_72258 = c[3]; Value m3_72259 = c[4]; Value t_72260 = c[5]; Value line10_72261 = c[6]; 
Value P15_72262 = ({ const Value t170737[] = {K2_72255, a2_72256, x_72257, y_72258, m3_72259, line10_72261}; call(G.pen2_2212, undefined, t170737, uint32_t(6)); });
(void)({ const Value t170738 = P15_72262; ({ const Value t170739[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t170740[] = {TX(514)}; call(t_72260, undefined, t170740, uint32_t(1)); })}; invoke(t170738, NM(581), SITE(107396), t170739, uint32_t(2)); }); });
if (truthy(get(a2_72256, NM(3129), SITE(107397)))) {
{ double i_72263 = 0.0;
for (; ({ double t170743 = i_72263; less(Value(t170743), ({ const Value t170742[] = {Value(5.0), get(a2_72256, NM(3129), SITE(107398))}; call(G.min9_2188, undefined, t170742, uint32_t(2)); }), 0); }); (i_72263 = (i_72263 + 1.0))) {
(void)({ const Value t170744 = P15_72262; ({ const Value t170745[] = {Value(((-0.3) + (i_72263 * 0.14))), Value(0.13), Value(0.025), ({ const Value t170746[] = {TX(778)}; call(t_72260, undefined, t170746, uint32_t(1)); }), Value(false)}; invoke(t170744, NM(349), SITE(107399), t170745, uint32_t(5)); }); });
} }
}
return undefined;
}
// kite 70941
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72478 = c[0]; Value a2_72479 = c[1]; Value x_72480 = c[2]; Value y_72481 = c[3]; Value m3_72482 = c[4]; Value t_72483 = c[5]; Value line10_72484 = c[6]; 
Value P15_72485 = ({ const Value t171104[] = {K2_72478, a2_72479, x_72480, y_72481, m3_72482, line10_72484}; call(G.pen2_2212, undefined, t171104, uint32_t(6)); }); double s2_72486 = std::sin((num(get(K2_72478, NM(502), SITE(107600))) * 1.4)); double X_72487 = (2.6 + (0.5 * s2_72486)); double Y_72488 = (4.2 + (0.3 * std::cos((num(get(K2_72478, NM(502), SITE(107601))) * 1.9))));
(void)({ const Value t171105 = P15_72485; ({ const Value t171106[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_72487), Value(Y_72488)})}), ({ const Value t171107 = K2_72478; ({ const Value t171108[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t171107, NM(555), SITE(107602), t171108, uint32_t(2)); }); }), Value(0.008)}; invoke(t171105, NM(49), SITE(107603), t171106, uint32_t(3)); }); });
(void)({ const Value t171109 = P15_72485; ({ const Value t171110[] = {listed({listed({Value(X_72487), Value((Y_72488 + 0.45))}), listed({Value((X_72487 + 0.3)), Value(Y_72488)}), listed({Value(X_72487), Value((Y_72488 - 0.5))}), listed({Value((X_72487 - 0.3)), Value(Y_72488)})}), ({ const Value t171111[] = {TX(1284)}; call(t_72483, undefined, t171111, uint32_t(1)); })}; invoke(t171109, NM(581), SITE(107604), t171110, uint32_t(2)); }); });
(void)({ const Value t171112 = P15_72485; ({ const Value t171113[] = {listed({listed({Value(X_72487), Value((Y_72488 - 0.5))}), listed({Value(((X_72487 - 0.25) + (0.1 * s2_72486))), Value((Y_72488 - 0.95))}), listed({Value((X_72487 - 0.1)), Value((Y_72488 - 1.4))})}), ({ const Value t171114[] = {TX(846)}; call(t_72483, undefined, t171114, uint32_t(1)); })}; invoke(t171112, NM(49), SITE(107605), t171113, uint32_t(2)); }); });
return undefined;
}
// function 73062
Value w11869(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_73090 = num(c.fn->held_()[0]); const Value W9_73085 = c.fn->held_()[1]; const Value s2_73089 = c.fn->held_()[2]; const Value ph_73087 = c.fn->held_()[3]; const Value bow4_73091 = c.fn->held_()[4]; const Value tilt2_73092 = c.fn->held_()[5]; const Value steps3_73093 = c.fn->held_()[6];  Value x_73094 = c[0]; Value y_73095 = c[1]; 
double u_73096 = ({ double t172554 = (num(x_73094) - mid6_73090); (t172554 / (num(W9_73085) * 0.5)); }); Value m3_73097 = ({ const Value t172555[] = {add(Value((num(x_73094) * 0.22)), s2_73089), Value(({ double t172556 = (num(y_73095) * 0.3); (t172556 + (num(ph_73087) * 0.01)); }))}; call(G.fb_2264, undefined, t172555, uint32_t(2)); }); Value n3_73098 = ({ const Value t172557[] = {({ Value t172558 = add(Value((num(x_73094) * 0.9)), s2_73089); add(t172558, Value((0.2 * num(m3_73097)))); }), Value((num(y_73095) * 1.1))}; call(G.fb_2264, undefined, t172557, uint32_t(2)); }); Value f3_73099 = ({ const Value t172559[] = {Value(({ double t172560 = (num(x_73094) * 2.6); (t172560 + (0.3 * num(n3_73098))); })), add(Value((num(y_73095) * 2.2)), s2_73089)}; call(G.fb_2264, undefined, t172559, uint32_t(2)); }); Value e_73100 = ({ const Value t172561[] = {Value((num(x_73094) * 6.5)), add(Value((num(y_73095) * 4.0)), s2_73089)}; call(G.fb_2264, undefined, t172561, uint32_t(2)); }); double base11_73101 = ({ double t172563 = ({ double t172562 = (0.44 - (num(bow4_73091) * Jpow(std::fabs(u_73096), 1.7))); (t172562 + (num(tilt2_73092) * u_73096)); }); (t172563 + (0.05 * num(m3_73097))); }); double rag_73102 = ({ double t172568 = ({ double t172565 = ({ double t172564 = (0.044 * num(n3_73098)); (t172564 + (0.04 * num(f3_73099))); }); (t172565 + (0.008 * num(e_73100))); }); (t172568 * (1.0 + (1.1 * num(({ const Value t172566[] = {Value((0.5 + (1.6 * num(({ const Value t172567[] = {add(Value((num(x_73094) * 0.35)), s2_73089), Value(3.3)}; call(G.fb_2264, undefined, t172567, uint32_t(2)); })))))}; call(G.clamp4_264, undefined, t172566, uint32_t(1)); }))))); }); double d_73103 = ((num(y_73095) - base11_73101) - rag_73102); Value t_73104 = ({ const Value t172569[] = {Value(((num(y_73095) - base11_73101) / Jmax(0.1, (0.92 - base11_73101))))}; call(G.clamp4_264, undefined, t172569, uint32_t(1)); }); double w_73105 = ({ double t172571 = ({ double t172570 = (((num(steps3_73093) * M_PI) * 2.0) * Jpow(num(t_73104), 0.8)); (t172570 + (1.8 * num(m3_73097))); }); (t172571 + (0.8 * num(n3_73098))); }); double step5_73106 = (0.5 + (0.5 * std::sin(w_73105)));
(void)(G.A_2266 = Value((({ Value t172575 = ({ const Value t172572[] = {Value(d_73103), Value((-0.03)), Value(0.06)}; call(G.ease_267, undefined, t172572, uint32_t(3)); }); (num(t172575) * (1.0 - num(({ const Value t172573[] = {({ Value t172574 = add(y_73095, Value((0.1 * num(m3_73097)))); add(t172574, Value((0.05 * num(n3_73098)))); }), Value(0.62), Value(0.98)}; call(G.ease_267, undefined, t172573, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_73106)))));
(void)(G.A_2266 = Value(({ Value t172581 = G.A_2266; Jmax(num(t172581), ({ double t172580 = ({ double t172578 = (0.3 * num(({ const Value t172576[] = {Value(d_73103), Value((-0.16)), Value(0.02)}; call(G.ease_267, undefined, t172576, uint32_t(3)); }))); (t172578 * num(({ const Value t172577[] = {Value((0.4 + (1.6 * num(f3_73099))))}; call(G.clamp4_264, undefined, t172577, uint32_t(1)); }))); }); (t172580 * (1.0 - num(({ const Value t172579[] = {y_73095, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t172579, uint32_t(3)); })))); })); })));
(void)(G.H3_2267 = Value(({ double t172583 = ({ double t172582 = ((0.055 * step5_73106) * (1.0 - (0.5 * num(t_73104)))); (t172582 + (0.02 * num(n3_73098))); }); (t172583 + (0.012 * num(f3_73099))); })));
(void)(G.O_2268 = ({ const Value t172584[] = {Value(({ double t172588 = (({ double t172587 = (1.05 - (0.8 * num(({ const Value t172585[] = {t_73104, Value(0.06), Value(0.4)}; call(G.ease_267, undefined, t172585, uint32_t(3)); })))); (t172587 + (0.5 * num(({ const Value t172586[] = {t_73104, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t172586, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_73106))); (t172588 + (0.12 * num(n3_73098))); }))}; call(G.clamp4_264, undefined, t172584, uint32_t(1)); }));
return undefined;
}
// ac 73223
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73332 = c[0]; Value ph_73333 = c[1]; Value r4_73334 = c[2]; 
Value a2_73335 = ({ const Value t172847[] = {Value((-0.9)), Value(0.9)}; call(r4_73334, undefined, t172847, uint32_t(2)); }); double ca_73336 = std::cos(num(a2_73335)); double sa_73337 = std::sin(num(a2_73335)); Value k_73338 = ({ const Value t172848[] = {Value(4.2), Value(6.0)}; call(r4_73334, undefined, t172848, uint32_t(2)); }); Value s0_73339 = ({ const Value t172849[] = {s2_73332, Value(7.0)}; call(G.hash_268, undefined, t172849, uint32_t(2)); }); Value s1_73340 = ({ const Value t172850[] = {s2_73332, Value(8.0)}; call(G.hash_268, undefined, t172850, uint32_t(2)); });
return Value(function(w11890, "", 3, {s0_73339, s1_73340, ph_73333, Value(ca_73336), Value(sa_73337), k_73338}, 2));
}
// kind 74891
Value w11961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t173859 = ({ Value t173856; t173856 = ({ const Value t173858 = ({ Value t173857 = G.KINDS__2342; element(t173857, get(get(self, NM(484), SITE(109442)), NM(602), SITE(109443))); }); if (t173858.none()) goto L173855; element(t173858, 0.0); }); L173855: t173856; }); truthy(t173859) ? t173859 : TX(2); });
}
// function 76295
Value w12070(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74273 = c.fn->held_()[0]; const Value o_74280 = c.fn->held_()[1]; const Value z_74281 = c.fn->held_()[2];   
return ({ const Value t175901 = self; ({ const Value t175902[] = {K2_74273, o_74280, z_74281}; invoke(t175901, NM(197), SITE(111095), t175902, uint32_t(3)); }); });
}
// function 78271
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75685 = c[0]; 
return ({ const Value t178774[] = {p2_75685, Value(0.14), TX(4068)}; call(G.spanner_2439, undefined, t178774, uint32_t(3)); });
}
// function 78353
Value w12272(const Call& c) { (void)c;   const Value p_75723 = c.fn->held_()[0]; const Value r4_75725 = c.fn->held_()[1];  const Value t178888 = listOf(c[0]); Value x_75726 = element(t178888, 0.0); Value y_75727 = element(t178888, 1.0); Value n3_75728 = c[1]; 
return ({ const Value t178889 = p_75723; ({ const Value t178890[] = {x_75726, y_75727, Value(function(w12273, "", 1, {n3_75728, r4_75725}, 2))}; invoke(t178889, NM(664), SITE(113377), t178890, uint32_t(3)); }); });
}
// doomed 78754
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75887 = c[0]; 
return Value(!!truthy(({ const Value t179234 = element(G.OUT2_2492, place9_75887); !truthy(t179234) ? t179234 : ({ Value t179233 = G.DOOM_2493; element(t179233, element(element(G.OUT2_2492, place9_75887), 0.0)); }); })));
}
// un 80274
Value w12396(const Call& c) { (void)c;     Value s2_76325 = c[0]; Value r4_76326 = c[1]; 
Value b_76327 = ({ const Value t179997[] = {s2_76325}; call(global(NM(3244), SITE(114110)), undefined, t179997, uint32_t(1)); }); Value n3_76328 = lengthOf(r4_76326, SITE(114111)); Value f3_76329 = ({ const Value t179998[] = {lengthOf(b_76327, SITE(114112))}; construct(global(NM(205), SITE(114113)), t179998, uint32_t(1)); });
{ double i_76330 = 0.0;
for (; ({ double t180000 = i_76330; less(Value(t180000), lengthOf(b_76327, SITE(114114)), 0); }); (i_76330 = (i_76330 + 1.0))) {
{
const Value t180001 = listOf(element(r4_76326, Jmod(i_76330, num(n3_76328)))); Value lo_76331 = element(t180001, 0.0); Value hi_76332 = element(t180001, 1.0);
(void)({ double t180006 = i_76330; ({ const Value t180005 = add(lo_76331, Value((({ double t180004 = (num(hi_76332) - num(lo_76331)); (t180004 * num(({ const Value t180002 = b_76327; ({ const Value t180003[] = {Value(i_76330)}; invoke(t180002, NM(513), SITE(114115), t180003, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76329, Value(t180006), t180005); t180005; }); });
}
} }
return f3_76329;
}
// begin 80913
Value w12441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76489 = c[0]; Value sig_76490 = c[1]; 
if (!equal(d_76489, get(self, NM(550), SITE(114223)))) {
(void)({ const Value t180307 = self; invoke(t180307, NM(530), SITE(114224), nullptr, uint32_t(0)); });
}
(void)({ const Value t180308 = d_76489; set(self, NM(550), t180308, SITE(114225)); t180308; });
(void)({ const Value t180309 = sig_76490; set(self, NM(2700), t180309, SITE(114226)); t180309; });
({ const Value t180310 = self; const Value t180312 = get(t180310, NM(126), SITE(114227)); const double t180313 = (num(t180312) + 1.0); set(t180310, NM(126), Value(t180313), SITE(114228)); t180313; });
(void)({ const double t180314 = 320000.0; set(self, NM(12), Value(t180314), SITE(114229)); t180314; });
(void)({ const double t180316 = ({ const double t180315 = 0.0; set(self, NM(610), Value(t180315), SITE(114230)); t180315; }); set(self, NM(93), Value(t180316), SITE(114231)); t180316; });
if ((Jmod(num(get(self, NM(126), SITE(114232))), 40.0) == 0.0)) {
{
for (Walk t180317(get(self, NM(302), SITE(114233))); t180317.next();) { const Value t180318 = listOf(t180317.now()); Value k_76491 = element(t180318, 0.0); Value e_76492 = element(t180318, 1.0);
if (({ double t180321 = ({ Value t180319 = get(self, NM(126), SITE(114234)); (num(t180319) - num(get(e_76492, NM(3166), SITE(114235)))); }); (t180321 > (({ Value t180320 = get(self, NM(3246), SITE(114236)); less(t180320, Value((G.MOST9_2611 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t180322 = self; ({ const Value t180323[] = {k_76491, e_76492}; invoke(t180322, NM(1122), SITE(114237), t180323, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2239), SITE(114238)), NM(111), SITE(114239)), Value(4000.0), 1)) {
(void)({ const Value t180324 = get(self, NM(2239), SITE(114240)); invoke(t180324, NM(530), SITE(114241), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// branches 81717
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76904 = c[0]; Value wide4_76905 = c[1]; 
Value l_76906 = Value(array());
Box* n3_76907 = box(Value(0.0));

(void)f12498(0.0, 0.0, ((num(({ const Value t181161[] = {s2_76904, Value(1.0)}; call(G.hash_268, undefined, t181161, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_76906, wide4_76905, s2_76904, n3_76907);
double top3_76909 = num(({ const Value t181162 = global(NM(14), SITE(114797)); ({ Arr* t181163 = array(1); spread(t181163, ({ const Value t181164 = l_76906; ({ const Value t181165[] = {Value(function(w12499, "", 1, {}, 2))}; invoke(t181164, NM(16), SITE(114798), t181165, uint32_t(1)); }); })); const Value t181163r = invoke(t181162, NM(130), SITE(114799), t181163->a, uint32_t(t181163->n)); keep(t181163); t181163r; }); }));
return ({ const Value t181166 = l_76906; ({ const Value t181167[] = {Value(function(w12500, "", 1, {Value(top3_76909)}, 2))}; invoke(t181166, NM(16), SITE(114800), t181167, uint32_t(1)); }); });
}
// river3 86773
Value w12525(const Call& c) { (void)c;     Value K2_77016 = c[0]; 
return ({ const Value t181423 = get(({ Value t181421 = get(K2_77016, NM(646), SITE(114929)); element(t181421, get(K2_77016, NM(647), SITE(114930))); }), NM(701), SITE(114931)); truthy(t181423) ? t181423 : get(({ Value t181422 = get(K2_77016, NM(646), SITE(114932)); element(t181422, get(K2_77016, NM(649), SITE(114933))); }), NM(701), SITE(114934)); });
}
// tower2 86868
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77119 = c[0]; Value P15_77120 = c[1]; Value a2_77121 = c[2]; Value w_77122 = c[3]; Value h4_77123 = c[4]; Value s2_77124 = c[5]; Value t181589 = c[6]; if (t181589.undef()) t181589 = G.PALE3_2697; Value col_77125 = t181589; Value t181590 = c[7]; if (t181590.undef()) t181590 = Value((-14.0)); Value low9_77126 = t181590; 
double n3_77127 = 9.0; Value L5_77128 = Value(array()); Value R_2_77129 = Value(array());
{ double e_77134 = 0.0;
for (; (e_77134 <= n3_77127); (e_77134 = (e_77134 + 1.0))) {
{
double u_77135 = (e_77134 / n3_77127); double t_77136 = (1.0 - (0.42 * Jpow(u_77135, 1.6)));
(void)({ const Value t181592 = L5_77128; ({ const Value t181593[] = {listed({Value((num(a2_77121) - (num(w_77122) * ((0.5 * t_77136) + (0.07 * (num(({ const Value t181594[] = {s2_77124, Value(e_77134)}; call(G.hash_268, undefined, t181594, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77123) * u_77135))})}; invoke(t181592, NM(2), SITE(115023), t181593, uint32_t(1)); }); });
(void)({ const Value t181595 = R_2_77129; ({ const Value t181596[] = {listed({add(a2_77121, Value((num(w_77122) * ((0.5 * t_77136) + (0.07 * (num(({ const Value t181597[] = {s2_77124, Value(e_77134), Value(1.0)}; call(G.hash_268, undefined, t181597, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77123) * u_77135))})}; invoke(t181595, NM(2), SITE(115024), t181596, uint32_t(1)); }); });
}
} }
Value top3_77130 = listed({listed({Value((num(a2_77121) - (num(w_77122) * 0.2))), Value((num(h4_77123) * 1.03))}), listed({Value((num(a2_77121) - (num(w_77122) * 0.06))), Value((num(h4_77123) * (1.06 + (0.06 * num(({ const Value t181598[] = {s2_77124, Value(7.0)}; call(G.hash_268, undefined, t181598, uint32_t(2)); }))))))}), listed({add(a2_77121, Value((num(w_77122) * 0.08))), Value((num(h4_77123) * 1.02))}), listed({add(a2_77121, Value((num(w_77122) * 0.2))), Value((num(h4_77123) * 1.045))})});
(void)({ const Value t181599 = P15_77120; ({ const Value t181600[] = {({ Arr* t181601 = array(5); t181601->push(listed({Value((num(a2_77121) - (num(w_77122) * 0.62))), low9_77126})); spread(t181601, L5_77128); spread(t181601, top3_77130); spread(t181601, ({ const Value t181602 = R_2_77129; invoke(t181602, NM(59), SITE(115025), nullptr, uint32_t(0)); })); t181601->push(listed({add(a2_77121, Value((num(w_77122) * 0.64))), low9_77126})); Value{t181601}; }), ({ const Value t181603 = K2_77119; ({ const Value t181604[] = {col_77125, Value(0.22)}; invoke(t181603, NM(584), SITE(115026), t181604, uint32_t(2)); }); })}; invoke(t181599, NM(562), SITE(115027), t181600, uint32_t(2)); }); });
(void)({ const Value t181605 = P15_77120; ({ const Value t181606[] = {({ Arr* t181607 = array(5); t181607->push(listed({add(a2_77121, Value((num(w_77122) * 0.06))), Value((num(h4_77123) * 1.02))})); spread(t181607, ({ const Value t181608 = R_2_77129; ({ const Value t181609[] = {Value(function(w12538, "", 1, {}, 2))}; invoke(t181608, NM(16), SITE(115028), t181609, uint32_t(1)); }); })); t181607->push(listed({add(a2_77121, Value((num(w_77122) * 0.64))), low9_77126})); t181607->push(listed({add(a2_77121, Value((num(w_77122) * 0.1))), low9_77126})); t181607->push(listed({add(a2_77121, Value((num(w_77122) * 0.16))), Value((num(h4_77123) * 0.4))})); Value{t181607}; }), Value(0.2)}; invoke(t181605, NM(215), SITE(115029), t181606, uint32_t(2)); }); });
Value q2_77131 = Value(array());
{ double e_77139 = 1.0;
for (; (e_77139 < 8.0); (e_77139 = (e_77139 + 1.0))) {
{
double u_77140 = (e_77139 / 8.0); double k_77141 = (0.4 * (1.0 - (0.4 * u_77140)));
(void)({ const Value t181611 = q2_77131; ({ const Value t181612[] = {listed({listed({Value((num(a2_77121) - (num(w_77122) * k_77141))), Value((num(h4_77123) * u_77140))}), listed({Value((num(a2_77121) - ((num(w_77122) * k_77141) * 0.2))), Value((num(h4_77123) * (u_77140 + 0.012)))}), listed({add(a2_77121, Value(({ double t181614 = (num(w_77122) * k_77141); (t181614 * num(({ const Value t181613[] = {s2_77124, Value(e_77139), Value(3.0)}; call(G.hash_268, undefined, t181613, uint32_t(3)); }))); }))), Value((num(h4_77123) * (u_77140 - 0.01)))})})}; invoke(t181611, NM(2), SITE(115030), t181612, uint32_t(1)); }); });
}
} }
(void)({ const Value t181615 = P15_77120; ({ const Value t181616[] = {q2_77131, ({ const Value t181617 = K2_77119; ({ const Value t181618[] = {(less(get(K2_77119, NM(613), SITE(115031)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t181617, NM(555), SITE(115032), t181618, uint32_t(2)); }); }), Value(0.9)}; invoke(t181615, NM(210), SITE(115033), t181616, uint32_t(3)); }); });
Value v_77132 = Value(array());
{ double e_77142 = 0.0;
for (; (e_77142 < 5.0); (e_77142 = (e_77142 + 1.0))) {
{
Value x_77143 = add(a2_77121, Value(((num(w_77122) * (num(({ const Value t181620[] = {s2_77124, Value(e_77142), Value(5.0)}; call(G.hash_268, undefined, t181620, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77144 = (num(h4_77123) * (0.35 + (0.55 * num(({ const Value t181621[] = {s2_77124, Value(e_77142), Value(6.0)}; call(G.hash_268, undefined, t181621, uint32_t(3)); })))));
(void)({ const Value t181622 = v_77132; ({ const Value t181623[] = {listed({listed({x_77143, Value(y_77144)}), listed({add(x_77143, Value((num(w_77122) * 0.03))), Value((y_77144 - (num(h4_77123) * 0.16)))}), listed({Value((num(x_77143) - (num(w_77122) * 0.01))), Value((y_77144 - (num(h4_77123) * 0.3)))})})}; invoke(t181622, NM(2), SITE(115034), t181623, uint32_t(1)); }); });
}
} }
(void)({ const Value t181624 = P15_77120; ({ const Value t181625[] = {v_77132, ({ const Value t181626 = K2_77119; ({ const Value t181627[] = {G.BLACK3_1158, Value(0.3)}; invoke(t181626, NM(555), SITE(115035), t181627, uint32_t(2)); }); }), Value(0.8)}; invoke(t181624, NM(210), SITE(115036), t181625, uint32_t(3)); }); });
Value f3_77133 = ({ const Value t181628 = get(get(K2_77119, NM(207), SITE(115037)), NM(859), SITE(115038)); truthy(t181628) ? t181628 : Value(0.0); });
if (less(f3_77133, Value(0.05), 1)) {
{
(void)({ const Value t181629 = P15_77120; ({ const Value t181630[] = {({ Arr* t181631 = array(5); t181631->push(listed({Value((num(a2_77121) - (num(w_77122) * 0.5))), Value((num(h4_77123) * 0.2))})); spread(t181631, ({ const Value t181632 = L5_77128; ({ const Value t181633[] = {Value(2.0)}; invoke(t181632, NM(74), SITE(115039), t181633, uint32_t(1)); }); })); spread(t181631, top3_77130); t181631->push(listed({add(a2_77121, Value((num(w_77122) * 0.3))), Value((num(h4_77123) * 0.9))})); t181631->push(listed({add(a2_77121, Value((num(w_77122) * 0.1))), Value((num(h4_77123) * 0.2))})); Value{t181631}; })}; invoke(t181629, NM(314), SITE(115040), t181630, uint32_t(1)); }); });
(void)({ Value t181637 = get(K2_77119, NM(186), SITE(115042)); ({ const Value t181636 = ({ const Value t181634 = K2_77119; ({ const Value t181635[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77133)))}; invoke(t181634, NM(555), SITE(115041), t181635, uint32_t(2)); }); }); set(t181637, NM(27), t181636, SITE(115043)); t181636; }); });
(void)({ const Value t181638 = get(K2_77119, NM(186), SITE(115044)); invoke(t181638, NM(204), SITE(115045), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// watercastle 87048
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77217 = c[0]; Value i_77218 = c[1]; Value T6_77219 = c[2]; 
Value R6_77220 = ({ const Value t181909[] = {K2_77217}; call(G.river3_2693, undefined, t181909, uint32_t(1)); });
if (!truthy(R6_77220)) {
return undefined;
}
Value B14_77221 = ({ const Value t181910[] = {get(K2_77217, NM(500), SITE(115199)), get(i_77218, NM(103), SITE(115200))}; call(G.far3_1205, undefined, t181910, uint32_t(2)); }); Value z_77222 = ({ const Value t181911[] = {Value((150.0 + (230.0 * num(({ const Value t181912 = T6_77219; ({ const Value t181913[] = {Value(6.0)}; invoke(t181912, NM(61), SITE(115201), t181913, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B14_77221) - 60.0)))}; call(G.clamp4_264, undefined, t181911, uint32_t(3)); });
if ((less(B14_77221, Value(200.0), 0) || ({ Value t181916 = ({ const Value t181914 = get(K2_77217, NM(104), SITE(115202)); ({ const Value t181915[] = {get(i_77218, NM(103), SITE(115203)), z_77222}; invoke(t181914, NM(81), SITE(115204), t181915, uint32_t(2)); }); }); less(t181916, Value((num(get(R6_77220, NM(702), SITE(115205))) - 0.6)), 1); }))) {
return undefined;
}
double m3_77223 = ({ Value t181917 = get(K2_77217, NM(116), SITE(115206)); (num(t181917) / num(add(z_77222, get(K2_77217, NM(587), SITE(115207))))); }); Value P15_77224 = ({ Value t181925 = ({ Obj* t181918 = object(4); copyInto(t181918, T6_77219); t181918->put(NM(477), ({ const Value t181919 = K2_77217; ({ const Value t181920[] = {get(i_77218, NM(103), SITE(115208)), z_77222}; invoke(t181919, NM(592), SITE(115209), t181920, uint32_t(2)); }); })); t181918->put(NM(8), ({ const Value t181921 = K2_77217; ({ const Value t181922[] = {get(R6_77220, NM(702), SITE(115210)), z_77222}; invoke(t181921, NM(593), SITE(115211), t181922, uint32_t(2)); }); })); t181918->put(NM(302), Value(m3_77223)); Value{t181918}; }); f477(K2_77217, t181925, made(SHAPE(272), {Value((less(({ const Value t181923 = T6_77219; ({ const Value t181924[] = {Value(1.0)}; invoke(t181923, NM(61), SITE(115212), t181924, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_77225 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_77226 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t181926 = P15_77224; ({ const Value t181927[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2696}; invoke(t181926, NM(562), SITE(115213), t181927, uint32_t(2)); }); });
(void)({ const Value t181928 = P15_77224; ({ const Value t181929[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_77225}; invoke(t181928, NM(476), SITE(115214), t181929, uint32_t(5)); }); });
(void)({ const Value t181930 = P15_77224; ({ const Value t181931[] = {listed({({ const Value t181932 = global(NM(122), SITE(115215)); ({ const Value t181933[] = {made(SHAPE(6), {Value(67.0)}), Value(function(w12549, "", 2, {}, 2))}; invoke(t181932, NM(123), SITE(115216), t181933, uint32_t(2)); }); })}), s2_77225, Value(Jmax(1.0, (0.7 * m3_77223)))}; invoke(t181930, NM(210), SITE(115217), t181931, uint32_t(3)); }); });
(void)({ const Value t181934 = P15_77224; ({ const Value t181935[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_77218, NM(492), SITE(115218)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181934, NM(569), SITE(115219), t181935, uint32_t(10)); }); });
(void)({ const Value t181936 = P15_77224; ({ const Value t181937[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77218, NM(492), SITE(115220)), Value(5.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181936, NM(569), SITE(115221), t181937, uint32_t(10)); }); });
(void)({ const Value t181938 = P15_77224; ({ const Value t181939[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77218, NM(492), SITE(115222)), Value(6.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181938, NM(569), SITE(115223), t181939, uint32_t(10)); }); });
for (Walk t181940(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t181940.next();) { const Value t181941 = listOf(t181940.now()); Value a2_77229 = element(t181941, 0.0); Value w_77230 = element(t181941, 1.0); Value h4_77231 = element(t181941, 2.0);
{
(void)({ const Value t181942 = P15_77224; ({ const Value t181943[] = {a2_77229, Value(1.0), w_77230, h4_77231, s2_77225}; invoke(t181942, NM(570), SITE(115224), t181943, uint32_t(5)); }); });
(void)({ const Value t181944 = P15_77224; ({ const Value t181945[] = {listed({listed({Value((num(a2_77229) - 1.0)), add(h4_77231, Value(1.0))}), listed({add(a2_77229, Value((num(w_77230) / 2.0))), add(h4_77231, Value(9.0))}), listed({add(add(a2_77229, w_77230), Value(1.0)), add(h4_77231, Value(1.0))})}), ({ const Value t181946 = P15_77224; ({ const Value t181947[] = {tile2_77226}; invoke(t181946, NM(565), SITE(115225), t181947, uint32_t(1)); }); })}; invoke(t181944, NM(562), SITE(115226), t181945, uint32_t(2)); }); });
}
}
(void)({ const Value t181948 = P15_77224; ({ const Value t181949[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_77225}; invoke(t181948, NM(476), SITE(115227), t181949, uint32_t(5)); }); });
(void)({ const Value t181950 = P15_77224; ({ const Value t181951[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t181952 = P15_77224; ({ const Value t181953[] = {tile2_77226}; invoke(t181952, NM(565), SITE(115228), t181953, uint32_t(1)); }); })}; invoke(t181950, NM(562), SITE(115229), t181951, uint32_t(2)); }); });
(void)({ const Value t181954 = P15_77224; ({ const Value t181955[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_77225, tile2_77226, Value(2.0), Value(0.6)}; invoke(t181954, NM(282), SITE(115230), t181955, uint32_t(9)); }); });
(void)({ const Value t181956 = P15_77224; ({ const Value t181957[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_77225, tile2_77226, Value(1.0), Value(0.6)}; invoke(t181956, NM(282), SITE(115231), t181957, uint32_t(9)); }); });
for (Walk t181958(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t181958.next();) { const Value t181959 = listOf(t181958.now()); Value a2_77232 = element(t181959, 0.0); Value b_77233 = element(t181959, 1.0);
(void)({ const Value t181960 = P15_77224; ({ const Value t181961[] = {a2_77232, b_77233, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_77218, NM(492), SITE(115232)), a2_77232), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181960, NM(569), SITE(115233), t181961, uint32_t(10)); }); });
}
(void)({ const Value t181962 = P15_77224; ({ const Value t181963[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_77218, NM(492), SITE(115234)), Value(2.0))}; invoke(t181962, NM(569), SITE(115235), t181963, uint32_t(9)); }); });
(void)({ const Value t181964 = P15_77224; ({ const Value t181965[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_77223)))}; invoke(t181964, NM(210), SITE(115236), t181965, uint32_t(3)); }); });
(void)({ const Value t181966 = P15_77224; ({ const Value t181967[] = {({ const Value t181968 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t181969[] = {Value(function(w12550, "", 1, {}, 2))}; invoke(t181968, NM(16), SITE(115237), t181969, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_77223)))}; invoke(t181966, NM(210), SITE(115238), t181967, uint32_t(3)); }); });
(void)({ const Value t181970 = P15_77224; ({ const Value t181971[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t181970, NM(562), SITE(115239), t181971, uint32_t(2)); }); });
(void)({ const Value t181972 = P15_77224; ({ const Value t181973[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t181972, NM(567), SITE(115240), t181973, uint32_t(3)); }); });
(void)({ const Value t181974 = P15_77224; ({ const Value t181975[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_77224, NM(190), SITE(115241)), Value(0.9)}; invoke(t181974, NM(210), SITE(115242), t181975, uint32_t(3)); }); });
(void)({ const Value t181976 = P15_77224; ({ const Value t181977[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t181976, NM(562), SITE(115243), t181977, uint32_t(3)); }); });
(void)({ const Value t181978[] = {K2_77217, P15_77224, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror3_1168, undefined, t181978, uint32_t(5)); });
return undefined;
}
// species 88624
Value w12716(const Call& c) { (void)c;     Value r4_78104 = c[0]; 
return (less(r4_78104, Value(0.8), 0) ? listed({TX(1982), Value(10.0), Value(21.0)}) : (less(r4_78104, Value(0.88), 0) ? listed({TX(537), Value(8.0), Value(16.0)}) : (less(r4_78104, Value(0.94), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))));
}
// wineyard 88857
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78234 = c[0]; Value q2_78235 = c[1]; Value T6_78236 = c[2]; 
Value P15_78237 = f477(K2_78234, T6_78236, undefined);
(void)({ const Value t184324 = P15_78237; ({ const Value t184325[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t184324, NM(210), SITE(116719), t184325, uint32_t(3)); }); });
if (less(get(K2_78234, NM(294), SITE(116720)), Value(0.6), 0)) {
{ double e_78238 = 0.0;
for (; (e_78238 < 44.0); (e_78238 = (e_78238 + 1.0))) {
(void)({ const Value t184327 = P15_78237; ({ const Value t184328[] = {Value(((-3.7) + ((7.4 * num(({ double t184330 = e_78238; add(Value(t184330), ({ const Value t184329[] = {Value(e_78238), get(q2_78235, NM(495), SITE(116721))}; call(G.hash_268, undefined, t184329, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t184331[] = {Value(e_78238), Value(3.0)}; call(G.hash_268, undefined, t184331, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t184332[] = {Value(e_78238), Value(5.0)}; call(G.hash_268, undefined, t184332, uint32_t(2)); }))))), ({ const Value t184333 = K2_78234; ({ const Value t184334[] = {({ Value t184335 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t184335, Jmod(e_78238, 3.0)); }), ({ Value t184336 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t184336, Jmod(e_78238, 3.0)); }), get(K2_78234, NM(583), SITE(116722))}; invoke(t184333, NM(556), SITE(116723), t184334, uint32_t(3)); }); }), Value(false)}; invoke(t184327, NM(349), SITE(116724), t184328, uint32_t(5)); }); });
} }
}
(void)({ const Value t184337 = P15_78237; ({ const Value t184338[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t184337, NM(570), SITE(116725), t184338, uint32_t(5)); }); });
(void)({ const Value t184339 = P15_78237; ({ const Value t184340[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_78237, NM(190), SITE(116726)), Value(1.0)}; invoke(t184339, NM(210), SITE(116727), t184340, uint32_t(3)); }); });
(void)({ const Value t184341[] = {P15_78237, Value((-0.8)), Value(2.4)}; call(G.table4_2794, undefined, t184341, uint32_t(3)); });
if (truthy(({ const Value t184344 = ({ const Value t184343 = ({ const Value t184342[] = {K2_78234}; call(G.warm6_2790, undefined, t184342, uint32_t(1)); }); !truthy(t184343) ? t184343 : Value(less(get(get(K2_78234, NM(501), SITE(116728)), NM(489), SITE(116729)), Value(0.2), 0)); }); !truthy(t184344) ? t184344 : Value(less(get(get(K2_78234, NM(207), SITE(116730)), NM(630), SITE(116731)), Value((-10.0)), 1)); }))) {
{
{ double e_78239 = 0.0;
for (; (e_78239 < 4.0); (e_78239 = (e_78239 + 1.0))) {
(void)({ const Value t184346[] = {K2_78234, q2_78235, Value(((-1.2) + (e_78239 * 1.05))), made(SHAPE(1532), {TX(1320), TX(1497), Value(((e_78239 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_78239) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_78239)}; call(G.one6_2792, undefined, t184346, uint32_t(5)); });
} }
}
}
(void)({ const Value t184347 = P15_78237; ({ const Value t184348[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_1157, Value(1.0), Value(0.5)}; invoke(t184347, NM(133), SITE(116732), t184348, uint32_t(6)); }); });
return undefined;
}
// function 89587
Value w12813(const Call& c) { (void)c;   const Value h4_78509 = c.fn->held_()[0];  Value i_78510 = c[0]; 
return ({ const Value t184984[] = {({ const Value t184985 = h4_78509; ({ const Value t184986[] = {i_78510, add(i_78510, Value(2.0))}; invoke(t184985, NM(74), SITE(117123), t184986, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117122)), undefined, t184984, uint32_t(2)); });
}
// burros 90899
Value w12927(const Call& c) { (void)c;     Value K2_79164 = c[0]; Value q2_79165 = c[1]; Value T6_79166 = c[2]; 
(void)({ const Value t186878 = K2_79164; ({ const Value t186879[] = {q2_79165, TX(1218), made(SHAPE(1522), {Value(double(i32((2.0 + (num(({ const Value t186880 = T6_79166; ({ const Value t186881[] = {Value(1.0)}; invoke(t186880, NM(61), SITE(118265), t186881, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79165, NM(493), SITE(118266)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12539), TX(12540)}), listed({TX(1221), TX(12541)}), listed({TX(12542), TX(12543)}), listed({TX(12544), TX(12545)})})})}; invoke(t186878, NM(1570), SITE(118267), t186879, uint32_t(3)); }); });
return undefined;
}
// species 92710
Value w13080(const Call& c) { (void)c;     Value r4_79789 = c[0]; 
return (less(r4_79789, Value(0.5), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : (less(r4_79789, Value(0.74), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : (less(r4_79789, Value(0.88), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.4)}))));
}
// fossilhall 94645
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80712 = c[0]; Value i_80713 = c[1]; Value T6_80714 = c[2]; 
Value P15_80715 = ({ const Value t190530[] = {K2_80712, T6_80714}; call(G.kit3_2978, undefined, t190530, uint32_t(2)); }); Value q2_80716 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t190531 = P15_80715; ({ const Value t190532[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_80716}; invoke(t190531, NM(476), SITE(120438), t190532, uint32_t(5)); }); });
(void)({ const Value t190533 = P15_80715; ({ const Value t190534[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190533, NM(476), SITE(120439), t190534, uint32_t(5)); }); });
(void)({ const Value t190535 = P15_80715; ({ const Value t190536[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t190537 = K2_80712; ({ const Value t190538[] = {({ const Value t190539 = K2_80712; ({ const Value t190540[] = {({ const Value t190541 = get(K2_80712, NM(207), SITE(120440)); ({ const Value t190542[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t190541, NM(193), SITE(120441), t190542, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t190543 = get(K2_80712, NM(207), SITE(120442)); ({ const Value t190544[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190543, NM(220), SITE(120443), t190544, uint32_t(4)); }); }))))}; invoke(t190539, NM(556), SITE(120444), t190540, uint32_t(3)); }); })}; invoke(t190537, NM(555), SITE(120445), t190538, uint32_t(1)); }); })}; invoke(t190535, NM(562), SITE(120446), t190536, uint32_t(2)); }); });
(void)({ const Value t190545 = P15_80715; ({ const Value t190546[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190545, NM(476), SITE(120447), t190546, uint32_t(5)); }); });
Value b_80717 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t190547 = P15_80715; ({ const Value t190548[] = {({ Arr* t190549 = array(4); t190549->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t190549->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t190549->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t190549, ({ const Value t190550 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t190551[] = {Value(function(w13236, "", 1, {}, 2))}; invoke(t190550, NM(16), SITE(120448), t190551, uint32_t(1)); }); })); Value{t190549}; }), b_80717, Value(Jmax(1.4, (0.3 * num(get(P15_80715, NM(302), SITE(120449))))))}; invoke(t190547, NM(210), SITE(120450), t190548, uint32_t(3)); }); });
(void)({ const Value t190552 = P15_80715; ({ const Value t190553[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_80717, Value(false)}; invoke(t190552, NM(562), SITE(120451), t190553, uint32_t(3)); }); });
(void)({ const Value t190554 = P15_80715; ({ const Value t190555[] = {({ const Value t190556 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t190557[] = {Value(function(w13237, "", 1, {}, 2))}; invoke(t190556, NM(16), SITE(120452), t190557, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t190554, NM(210), SITE(120453), t190555, uint32_t(3)); }); });
(void)({ const Value t190558 = P15_80715; ({ const Value t190559[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_80713, NM(492), SITE(120454))}; invoke(t190558, NM(569), SITE(120455), t190559, uint32_t(9)); }); });
(void)({ const Value t190560 = P15_80715; ({ const Value t190561[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190560, NM(476), SITE(120456), t190561, uint32_t(5)); }); });
(void)({ const Value t190562 = P15_80715; ({ const Value t190563[] = {TX(12870), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t190562, NM(39), SITE(120457), t190563, uint32_t(5)); }); });
(void)({ const Value t190564 = P15_80715; ({ const Value t190565[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t190564, NM(210), SITE(120458), t190565, uint32_t(3)); }); });
(void)({ const Value t190566 = P15_80715; ({ const Value t190567[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t190566, NM(562), SITE(120459), t190567, uint32_t(2)); }); });
(void)({ const Value t190568 = K2_80712; ({ const Value t190569[] = {made(SHAPE(520), {TX(12856), Value((num(get(i_80713, NM(103), SITE(120460))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80713, NM(493), SITE(120461))) - 1.0)), Value(function(w13238, "", 1, {K2_80712, i_80713}, 2))}; invoke(t190568, NM(1596), SITE(120462), t190569, uint32_t(3)); }); });
(void)({ const Value t190570[] = {K2_80712, i_80713, Value((num(get(i_80713, NM(493), SITE(120463))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1957), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1957), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1957), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(749)})})})}; call(G.people3_2984, undefined, t190570, uint32_t(4)); });
return undefined;
}
// boatramp 95469
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81257 = c[0]; Value q2_81258 = c[1]; Value T6_81259 = c[2]; 
if (!truthy(({ const Value t191876[] = {K2_81257, q2_81258}; call(G.byWater_2999, undefined, t191876, uint32_t(2)); }))) {
return undefined;
}
Value P15_81260 = f477(K2_81257, T6_81259, undefined);
(void)({ const Value t191877[] = {K2_81257, q2_81258, Value((-4.6)), TX(1735), Value(5.4), ({ Value t191878 = G.PAINT2_3008; element(t191878, Jmod(std::fabs(num(get(q2_81258, NM(495), SITE(121322)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191877, uint32_t(7)); });
(void)({ const Value t191879 = P15_81260; ({ const Value t191880[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81260, NM(190), SITE(121323)), Value(1.4)}; invoke(t191879, NM(210), SITE(121324), t191880, uint32_t(3)); }); });
(void)({ const Value t191881 = P15_81260; ({ const Value t191882[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191881, NM(349), SITE(121325), t191882, uint32_t(4)); }); });
(void)({ const Value t191883 = P15_81260; ({ const Value t191884[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191883, NM(349), SITE(121326), t191884, uint32_t(4)); }); });
(void)({ const Value t191885 = P15_81260; ({ const Value t191886[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t191885, NM(562), SITE(121327), t191886, uint32_t(2)); }); });
(void)({ const Value t191887 = P15_81260; ({ const Value t191888[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t191889 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t191889, double(i32(num(get(q2_81258, NM(495), SITE(121328)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81259, NM(302), SITE(121329))))))}; invoke(t191887, NM(210), SITE(121330), t191888, uint32_t(3)); }); });
(void)({ const Value t191890 = P15_81260; ({ const Value t191891[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t191890, NM(562), SITE(121331), t191891, uint32_t(2)); }); });
(void)({ const Value t191892 = P15_81260; ({ const Value t191893[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t191892, NM(476), SITE(121332), t191893, uint32_t(5)); }); });
(void)({ const Value t191894[] = {K2_81257, q2_81258, Value(7.2), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}; call(G.one7_3004, undefined, t191894, uint32_t(4)); });
(void)({ const Value t191895[] = {K2_81257, q2_81258, Value((-8.0)), made(SHAPE(1950), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191895, uint32_t(5)); });
return undefined;
}
// basesign 95691
Value w13362(const Call& c) { (void)c;     Value K2_81388 = c[0]; Value q2_81389 = c[1]; Value T6_81390 = c[2]; 
Value P15_81391 = f477(K2_81388, T6_81390, undefined); double w_81392 = Jmod(std::fabs(num(get(q2_81389, NM(495), SITE(121509)))), 3.0);
if ((w_81392 == 2.0)) {
{
(void)({ const Value t192195 = P15_81391; ({ const Value t192196[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_81391, NM(190), SITE(121510)), Value(1.4)}; invoke(t192195, NM(210), SITE(121511), t192196, uint32_t(3)); }); });
(void)({ const Value t192197 = P15_81391; ({ const Value t192198[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t192197, NM(476), SITE(121512), t192198, uint32_t(5)); }); });
(void)({ const Value t192199 = P15_81391; ({ const Value t192200[] = {TX(12935), Value(0.0), Value(2.75), Value(0.6)}; invoke(t192199, NM(39), SITE(121513), t192200, uint32_t(4)); }); });
(void)({ const Value t192201 = P15_81391; ({ const Value t192202[] = {TX(12936), Value(0.0), Value(2.0), Value(0.46)}; invoke(t192201, NM(39), SITE(121514), t192202, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t192203 = P15_81391; ({ const Value t192204[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_81391, NM(190), SITE(121515)), Value(1.3)}; invoke(t192203, NM(210), SITE(121516), t192204, uint32_t(3)); }); });
(void)({ const Value t192205 = P15_81391; ({ const Value t192206[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t192205, NM(476), SITE(121517), t192206, uint32_t(5)); }); });
(void)({ const Value t192207 = P15_81391; ({ const Value t192208[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_81392) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t192207, NM(476), SITE(121518), t192208, uint32_t(5)); }); });
(void)({ const Value t192209 = P15_81391; ({ const Value t192210[] = {(truthy(w_81392) ? TX(12937) : TX(12938)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t192209, NM(39), SITE(121519), t192210, uint32_t(4)); }); });
(void)({ const Value t192211 = P15_81391; ({ const Value t192212[] = {(truthy(w_81392) ? TX(12939) : TX(12940)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192211, NM(39), SITE(121520), t192212, uint32_t(5)); }); });
(void)({ const Value t192213 = P15_81391; ({ const Value t192214[] = {(truthy(w_81392) ? TX(12941) : TX(12942)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192213, NM(39), SITE(121521), t192214, uint32_t(5)); }); });
return undefined;
}
// cars3 96125
Value w13415(const Call& c) { (void)c;     Value K2_81670 = c[0]; Value i_81671 = c[1]; Value z_81672 = c[2]; Value l_81673 = c[3]; 
for (Walk t192917(l_81673); t192917.next();) { const Value t192918 = listOf(t192917.now()); Value d_81674 = element(t192918, 0.0); Value k_81675 = element(t192918, 1.0); Value paint4_81676 = element(t192918, 2.0); Value t192919 = element(t192918, 3.0); if (t192919.undef()) t192919 = Value(1.0); Value dir_81677 = t192919; Value t192920 = element(t192918, 4.0); if (t192920.undef()) t192920 = Value(4.7); Value len3_81678 = t192920;
(void)({ const Value t192921 = K2_81670; ({ const Value t192922[] = {made(SHAPE(520), {k_81675, add(get(i_81671, NM(103), SITE(121982)), d_81674), dir_81677, Value(0.0), len3_81678, paint4_81676, Value(0.0), Value(1.0), Value(true)}), z_81672, Value(function(w13416, "", 1, {z_81672, K2_81670}, 2))}; invoke(t192921, NM(1596), SITE(121983), t192922, uint32_t(3)); }); });
}
return undefined;
}
// function 96415
Value w13441(const Call& c) { (void)c;     Value a2_81862 = c[0]; 
return listed({listed({a2_81862, Value(4.0)}), listed({a2_81862, Value(70.0)})});
}
// species 97224
Value w13488(const Call& c) { (void)c;     Value r4_82139 = c[0]; 
return (less(r4_82139, Value(0.3), 0) ? listed({TX(11894), Value(4.0), Value(11.0)}) : (less(r4_82139, Value(0.46), 0) ? listed({TX(12993), Value(2.4), Value(4.6)}) : (less(r4_82139, Value(0.66), 0) ? listed({TX(12812), Value(3.0), Value(6.5)}) : (less(r4_82139, Value(0.82), 0) ? listed({TX(12634), Value(0.7), Value(1.6)}) : listed({TX(12632), Value(1.0), Value(2.2)})))));
}
// some 97923
Value w13574(const Call& c) { (void)c;     Value T6_82508 = c[0]; Value n3_82509 = c[1]; Value a2_82510 = c[2]; Value b_82511 = c[3]; 
return Value(double(i32(num(add(a2_82510, Value(({ Value t194616 = ({ const Value t194614 = T6_82508; ({ const Value t194615[] = {n3_82509}; invoke(t194614, NM(61), SITE(122855), t194615, uint32_t(1)); }); }); (num(t194616) * ((num(b_82511) - num(a2_82510)) + 0.99)); }))))) | i32(0.0)));
}
// donkeycart 98234
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82794 = c[0]; Value q2_82795 = c[1]; Value T6_82796 = c[2]; 
double v_82797 = 1.5; double far8_82798 = 110.0; double u_82799 = Jmod(num(({ double t195151 = ((num(get(K2_82794, NM(502), SITE(123184))) * v_82797) / far8_82798); add(Value(t195151), ({ const Value t195149 = T6_82796; ({ const Value t195150[] = {Value(1.0)}; invoke(t195149, NM(61), SITE(123185), t195150, uint32_t(1)); }); })); })), 2.0); double dir_82800 = ((u_82799 < 1.0) ? 1.0 : (-1.0)); double a2_82801 = (((u_82799 < 1.0) ? u_82799 : (2.0 - u_82799)) * far8_82798); double X_82802 = (num(add(get(q2_82795, NM(103), SITE(123186)), Value(a2_82801))) - (far8_82798 / 2.0)); Value P15_82803 = ({ const Value t195152[] = {K2_82794, Value(X_82802), get(q2_82795, NM(493), SITE(123187)), get(T6_82796, NM(190), SITE(123188)), Value(dir_82800)}; call(G.spot_3091, undefined, t195152, uint32_t(5)); }); Value wood5_82804 = ({ const Value t195153 = T6_82796; ({ const Value t195154[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195153, NM(204), SITE(123189), t195154, uint32_t(1)); }); });
(void)({ const Value t195155 = T6_82796; ({ const Value t195156[] = {({ const Value t195157 = P15_82803; ({ const Value t195158[] = {Value(0.0)}; invoke(t195157, NM(477), SITE(123190), t195158, uint32_t(1)); }); }), ({ const Value t195159 = P15_82803; ({ const Value t195160[] = {Value(0.0)}; invoke(t195159, NM(560), SITE(123191), t195160, uint32_t(1)); }); }), Value(1.6)}; invoke(t195155, NM(239), SITE(123192), t195156, uint32_t(3)); }); });
(void)({ const Value t195161 = K2_82794; ({ const Value t195162[] = {TX(13054), Value((X_82802 + (dir_82800 * 2.7))), add(get(q2_82795, NM(493), SITE(123193)), Value(0.5)), made(SHAPE(2044), {Value(dir_82800), Value((a2_82801 + 0.6)), Value((num(get(K2_82794, NM(502), SITE(123194))) * 2.0))})}; invoke(t195161, NM(1152), SITE(123195), t195162, uint32_t(4)); }); });
(void)({ const Value t195163 = P15_82803; ({ const Value t195164[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_82804, Value(Jmax(1.4, (0.08 * num(get(P15_82803, NM(302), SITE(123196))))))}; invoke(t195163, NM(210), SITE(123197), t195164, uint32_t(3)); }); });
(void)({ const Value t195165 = P15_82803; ({ const Value t195166[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_82804}; invoke(t195165, NM(562), SITE(123198), t195166, uint32_t(2)); }); });
(void)({ const Value t195167 = P15_82803; ({ const Value t195168[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195169 = K2_82794; ({ const Value t195170[] = {G.BLACK10_3087, Value(0.25)}; invoke(t195169, NM(555), SITE(123199), t195170, uint32_t(2)); }); }), Value(0.7)}; invoke(t195167, NM(210), SITE(123200), t195168, uint32_t(3)); }); });
if (less(({ const Value t195171 = T6_82796; ({ const Value t195172[] = {Value(2.0)}; invoke(t195171, NM(61), SITE(123201), t195172, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_82806 = 0.0;
for (; (e_82806 < 3.0); (e_82806 = (e_82806 + 1.0))) {
(void)({ const Value t195174 = P15_82803; ({ const Value t195175[] = {listed({listed({Value(((-1.4) + (e_82806 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_82806 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_82806 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_82806 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_82806 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_82806 * 0.5))), Value(1.12)})}), ({ const Value t195176 = T6_82796; ({ const Value t195177[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195176, NM(204), SITE(123202), t195177, uint32_t(1)); }); })}; invoke(t195174, NM(562), SITE(123203), t195175, uint32_t(2)); }); });
} }
} else {
{ double e_82807 = 0.0;
for (; (e_82807 < 5.0); (e_82807 = (e_82807 + 1.0))) {
(void)({ const Value t195179 = P15_82803; ({ const Value t195180[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_82807 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_82807 * 0.08)))})})}), ({ const Value t195181 = T6_82796; ({ const Value t195182[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195181, NM(204), SITE(123204), t195182, uint32_t(1)); }); }), Value(1.6)}; invoke(t195179, NM(210), SITE(123205), t195180, uint32_t(3)); }); });
} }
}
Value S44_82805 = ({ const Value t195183[] = {K2_82794, Value((X_82802 + (dir_82800 * 0.7))), get(q2_82795, NM(493), SITE(123206)), get(T6_82796, NM(190), SITE(123207)), Value(dir_82800), ({ const Value t195184 = P15_82803; ({ const Value t195185[] = {Value(0.72)}; invoke(t195184, NM(560), SITE(123208), t195185, uint32_t(1)); }); })}; call(G.spot_3091, undefined, t195183, uint32_t(6)); });
(void)({ const Value t195186 = K2_82794; ({ const Value t195187[] = {get(K2_82794, NM(186), SITE(123209)), ({ const Value t195188 = S44_82805; ({ const Value t195189[] = {Value(0.0)}; invoke(t195188, NM(477), SITE(123210), t195189, uint32_t(1)); }); }), ({ const Value t195190 = S44_82805; ({ const Value t195191[] = {Value(0.0)}; invoke(t195190, NM(560), SITE(123211), t195191, uint32_t(1)); }); }), get(S44_82805, NM(302), SITE(123212)), ({ Obj* t195192 = object(5); copyInto(t195192, ({ const Value t195193 = K2_82794; ({ const Value t195194[] = {get(q2_82795, NM(495), SITE(123213))}; invoke(t195193, NM(631), SITE(123214), t195194, uint32_t(1)); }); })); t195192->put(NM(370), Value(dir_82800)); t195192->put(NM(49), get(T6_82796, NM(190), SITE(123215))); t195192->put(NM(502), get(K2_82794, NM(502), SITE(123216))); t195192->put(NM(361), TX(1320)); Value{t195192}; })}; invoke(t195186, NM(1606), SITE(123217), t195187, uint32_t(5)); }); });
(void)({ const Value t195195 = P15_82803; ({ const Value t195196[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t195197 = T6_82796; ({ const Value t195198[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t195197, NM(204), SITE(123218), t195198, uint32_t(1)); }); }), Value(true)}; invoke(t195195, NM(349), SITE(123219), t195196, uint32_t(5)); }); });
(void)({ const Value t195199 = P15_82803; ({ const Value t195200[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t195201 = T6_82796; ({ const Value t195202[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t195201, NM(204), SITE(123220), t195202, uint32_t(1)); }); })}; invoke(t195199, NM(349), SITE(123221), t195200, uint32_t(4)); }); });
(void)({ const Value t195203 = K2_82794; ({ const Value t195204[] = {TX(13054), Value((X_82802 + (dir_82800 * 2.6))), Value((num(get(q2_82795, NM(493), SITE(123222))) - 0.5)), made(SHAPE(2045), {Value(dir_82800), Value(a2_82801), Value((num(get(K2_82794, NM(502), SITE(123223))) * 2.2)), made(SHAPE(1371), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t195203, NM(1152), SITE(123224), t195204, uint32_t(4)); }); });
if (less(({ const Value t195205 = T6_82796; ({ const Value t195206[] = {Value(3.0)}; invoke(t195205, NM(61), SITE(123225), t195206, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195207 = K2_82794; ({ const Value t195208[] = {TX(966), Value((X_82802 - (dir_82800 * 3.0))), get(q2_82795, NM(493), SITE(123226)), made(SHAPE(481), {Value(dir_82800), Value((a2_82801 / 0.3)), TX(13055), Value((num(get(K2_82794, NM(502), SITE(123227))) * 5.0))})}; invoke(t195207, NM(1152), SITE(123228), t195208, uint32_t(4)); }); });
}
return undefined;
}
// barber 98397
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82911 = c[0]; Value q2_82912 = c[1]; Value T6_82913 = c[2]; 
Value P15_82914 = ({ const Value t195589[] = {K2_82911, q2_82912, T6_82913}; call(G.straight3_3097, undefined, t195589, uint32_t(3)); });
(void)({ const Value t195590 = P15_82914; ({ const Value t195591[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t195592 = T6_82913; ({ const Value t195593[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t195592, NM(204), SITE(123468), t195593, uint32_t(1)); }); })}; invoke(t195590, NM(476), SITE(123469), t195591, uint32_t(5)); }); });
(void)({ const Value t195594 = P15_82914; ({ const Value t195595[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t195596 = T6_82913; ({ const Value t195597[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195596, NM(204), SITE(123470), t195597, uint32_t(1)); }); })}; invoke(t195594, NM(562), SITE(123471), t195595, uint32_t(2)); }); });
(void)({ const Value t195598 = P15_82914; ({ const Value t195599[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t195600 = T6_82913; ({ const Value t195601[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t195600, NM(204), SITE(123472), t195601, uint32_t(1)); }); })}; invoke(t195598, NM(476), SITE(123473), t195599, uint32_t(5)); }); });
(void)({ const Value t195602 = P15_82914; ({ const Value t195603[] = {TX(13068), Value(0.0), Value(2.08), Value(0.34), ({ const Value t195604 = K2_82911; ({ const Value t195605[] = {G.WHITE12_3085, Value(0.9)}; invoke(t195604, NM(555), SITE(123474), t195605, uint32_t(2)); }); })}; invoke(t195602, NM(39), SITE(123475), t195603, uint32_t(5)); }); });
(void)({ const Value t195606 = K2_82911; ({ const Value t195607[] = {Value((num(get(q2_82912, NM(103), SITE(123476))) - 0.2)), get(q2_82912, NM(493), SITE(123477)), ({ Obj* t195608 = object(4); copyInto(t195608, ({ const Value t195609 = K2_82911; ({ const Value t195610[] = {get(q2_82912, NM(495), SITE(123478))}; invoke(t195609, NM(631), SITE(123479), t195610, uint32_t(1)); }); })); t195608->put(NM(361), TX(1320)); t195608->put(NM(801), TX(1497)); t195608->put(NM(460), TX(13069)); Value{t195608}; })}; invoke(t195606, NM(505), SITE(123480), t195607, uint32_t(3)); }); });
(void)({ const Value t195611 = K2_82911; ({ const Value t195612[] = {add(get(q2_82912, NM(103), SITE(123481)), Value(0.5)), Value((num(get(q2_82912, NM(493), SITE(123482))) - 0.1)), ({ Obj* t195613 = object(3); copyInto(t195613, ({ const Value t195614 = K2_82911; ({ const Value t195615[] = {add(get(q2_82912, NM(495), SITE(123483)), Value(1.0))}; invoke(t195614, NM(631), SITE(123484), t195615, uint32_t(1)); }); })); t195613->put(NM(361), TX(1076)); t195613->put(NM(370), Value((-1.0))); Value{t195613}; })}; invoke(t195611, NM(505), SITE(123485), t195612, uint32_t(3)); }); });
(void)({ const Value t195616 = P15_82914; ({ const Value t195617[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t195618 = T6_82913; ({ const Value t195619[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t195618, NM(204), SITE(123486), t195619, uint32_t(1)); }); }), Value(true)}; invoke(t195616, NM(349), SITE(123487), t195617, uint32_t(5)); }); });
(void)({ const Value t195620 = P15_82914; ({ const Value t195621[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t195622 = T6_82913; ({ const Value t195623[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t195622, NM(204), SITE(123488), t195623, uint32_t(1)); }); })}; invoke(t195620, NM(562), SITE(123489), t195621, uint32_t(2)); }); });
return undefined;
}
// nestpole 98479
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82967 = c[0]; Value q2_82968 = c[1]; Value T6_82969 = c[2]; 
Value P15_82970 = ({ const Value t195776[] = {K2_82967, q2_82968, T6_82969}; call(G.straight3_3097, undefined, t195776, uint32_t(3)); }); Value wood5_82971 = ({ const Value t195777 = T6_82969; ({ const Value t195778[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t195777, NM(204), SITE(123569), t195778, uint32_t(1)); }); });
(void)({ const Value t195779 = P15_82970; ({ const Value t195780[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_82971, Value(Jmax(1.8, (0.18 * num(get(P15_82970, NM(302), SITE(123570))))))}; invoke(t195779, NM(210), SITE(123571), t195780, uint32_t(3)); }); });
(void)({ Value t195781 = get(T6_82969, NM(204), SITE(123572)); f2990(K2_82967, P15_82970, t195781, 0.0, 4.2, 1.5, 1.3, get(q2_82968, NM(495), SITE(123573))); });
return undefined;
}
// windpump 98815
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83188 = c[0]; Value i_83189 = c[1]; Value T6_83190 = c[2]; 
if (!truthy(({ const Value t196387[] = {K2_83188, i_83189, Value((-16.0)), Value(16.0)}; call(G.wide2_3118, undefined, t196387, uint32_t(4)); }))) {
return undefined;
}
Value P15_83191 = ({ const Value t196388[] = {K2_83188, i_83189, T6_83190}; call(G.at9_3117, undefined, t196388, uint32_t(3)); });
(void)({ const Value t196389[] = {K2_83188, P15_83191, get(T6_83190, NM(559), SITE(124007)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t196390 = T6_83190; ({ const Value t196391[] = {Value(1.0)}; invoke(t196390, NM(61), SITE(124008), t196391, uint32_t(1)); }); })))))}; call(G.pumpWheel_3120, undefined, t196389, uint32_t(5)); });
(void)({ const Value t196392[] = {K2_83188, P15_83191, get(T6_83190, NM(559), SITE(124009)), Value(2.4), Value(7.0)}; call(G.dam_3121, undefined, t196392, uint32_t(5)); });
(void)({ const Value t196393 = P15_83191; ({ const Value t196394[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83190, NM(49), SITE(124010)), Value(1.4)}; invoke(t196393, NM(210), SITE(124011), t196394, uint32_t(3)); }); });
(void)({ const Value t196395 = P15_83191; ({ const Value t196396[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t196397 = T6_83190; ({ const Value t196398[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t196397, NM(559), SITE(124012), t196398, uint32_t(1)); }); })}; invoke(t196395, NM(476), SITE(124013), t196396, uint32_t(5)); }); });
Value k_83192 = (equal(get(get(K2_83188, NM(501), SITE(124014)), NM(650), SITE(124015)), TX(13078)) ? TX(1685) : TX(1610));
(void)({ const Value t196399[] = {K2_83188, ({ const Value t196400[] = {K2_83188, get(i_83189, NM(492), SITE(124016)), Value((-2.0))}; call(G.day10_3080, undefined, t196400, uint32_t(3)); }), Value(function(w13716, "", 0, {K2_83188, k_83192, i_83189}, 2))}; call(G.show_3082, undefined, t196399, uint32_t(3)); });
(void)({ Value t196401 = add(get(i_83189, NM(103), SITE(124017)), Value(12.0)); Value t196402 = get(i_83189, NM(493), SITE(124018)); Value t196403 = get(i_83189, NM(492), SITE(124019)); f2980(K2_83188, TX(2228), t196401, t196402, Value(5.0), t196403, get(T6_83190, NM(559), SITE(124020)), undefined, undefined); });
return undefined;
}
// K_ 99945
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83682 = c[0]; Value a2_83683 = c[1]; 
return ({ const Value t197955 = get(S44_83682, NM(1195), SITE(125059)); ({ const Value t197956[] = {G.BLACK11_3136, a2_83683}; invoke(t197955, NM(555), SITE(125060), t197956, uint32_t(2)); }); });
}
// behind4 100382
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83862 = c[0]; 
return f3051(K2_83862, made(SHAPE(2073), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13866, "kinds", 1, {}, 2)), G.draw3_3155}));
}
// near6 100515
Value w13878(const Call& c) { (void)c;     Value K2_83905 = c[0]; 
return Value(function(w13879, "", 1, {K2_83905}, 2));
}
// stick3 100644
Value w13902(const Call& c) { (void)c;     Value x02_84005 = c[0]; Value y02_84006 = c[1]; Value x12_84007 = c[2]; Value y12_84008 = c[3]; Value w0_84009 = c[4]; Value t198885 = c[5]; if (t198885.undef()) t198885 = w0_84009; Value w1_84010 = t198885; 
double d_84011 = ({ const double t198887 = ({ double t198886 = (num(x12_84007) - num(x02_84005)); Jhypot(t198886, (num(y12_84008) - num(y02_84006))); }); truthy(t198887) ? t198887 : 1.0; }); double a2_84012 = ((-(num(y12_84008) - num(y02_84006))) / d_84011); double b_84013 = ((num(x12_84007) - num(x02_84005)) / d_84011);
return listed({listed({add(x02_84005, Value((a2_84012 * num(w0_84009)))), add(y02_84006, Value((b_84013 * num(w0_84009))))}), listed({add(x12_84007, Value((a2_84012 * num(w1_84010)))), add(y12_84008, Value((b_84013 * num(w1_84010))))}), listed({Value((num(x12_84007) - (a2_84012 * num(w1_84010)))), Value((num(y12_84008) - (b_84013 * num(w1_84010))))}), listed({Value((num(x02_84005) - (a2_84012 * num(w0_84009)))), Value((num(y02_84006) - (b_84013 * num(w0_84009))))})});
}
// tinhouses 101952
Value w13990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84563 = c[0]; Value i_84564 = c[1]; Value T6_84565 = c[2]; 
const Value t200132 = T6_84565; needObject(t200132); Value r4_84566 = get(t200132, NM(61), SITE(126269)); Value sea_84567 = get(({ Value t200135 = get(K2_84563, NM(646), SITE(126270)); element(t200135, get(({ const Value t200133 = get(K2_84563, NM(500), SITE(126271)); ({ const Value t200134[] = {get(i_84564, NM(103), SITE(126272)), Value(12.0)}; invoke(t200133, NM(81), SITE(126273), t200134, uint32_t(2)); }); }), NM(650), SITE(126274))); }), NM(724), SITE(126275)); Value lev_84568 = (less(({ Value t200137; t200137 = ({ const Value t200141 = get(({ Value t200140 = get(K2_84563, NM(646), SITE(126276)); element(t200140, get(({ const Value t200138 = get(K2_84563, NM(500), SITE(126277)); ({ const Value t200139[] = {get(i_84564, NM(103), SITE(126278)), Value(12.0)}; invoke(t200138, NM(81), SITE(126279), t200139, uint32_t(2)); }); }), NM(650), SITE(126280))); }), NM(701), SITE(126281)); if (t200141.none()) goto L200136; get(t200141, NM(702), SITE(126282)); }); L200136: t200137; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84569 = (truthy(({ const Value t200143 = lev_84568; !truthy(t200143) ? t200143 : Value(less(get(i_84564, NM(493), SITE(126286)), Value(150.0), 1)); })) ? Value((num(({ const Value t200142[] = {get(K2_84563, NM(500), SITE(126283)), get(i_84564, NM(103), SITE(126284))}; call(G.far3_1205, undefined, t200142, uint32_t(2)); })) - 5.0)) : get(i_84564, NM(493), SITE(126285))); Value y_84570 = (!equal(B14_84569, get(i_84564, NM(493), SITE(126289))) ? ({ const Value t200144 = K2_84563; ({ const Value t200145[] = {lev_84568, B14_84569}; invoke(t200144, NM(593), SITE(126287), t200145, uint32_t(2)); }); }) : get(T6_84565, NM(8), SITE(126288))); Value P15_84571 = ({ const Value t200146[] = {K2_84563, (!equal(B14_84569, get(i_84564, NM(493), SITE(126293))) ? ({ const Value t200147 = K2_84563; ({ const Value t200148[] = {get(i_84564, NM(103), SITE(126290)), B14_84569}; invoke(t200147, NM(592), SITE(126291), t200148, uint32_t(2)); }); }) : get(T6_84565, NM(477), SITE(126292))), y_84570, Value(({ Value t200149 = get(K2_84563, NM(116), SITE(126294)); (num(t200149) / num(add(B14_84569, get(K2_84563, NM(587), SITE(126295))))); })), get(T6_84565, NM(49), SITE(126296))}; call(G.pen5_3174, undefined, t200146, uint32_t(5)); }); double n3_84572 = (5.0 + double(i32((num(({ const Value t200150[] = {Value(1.0)}; call(r4_84566, undefined, t200150, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200151 = K2_84563; needObject(t200151); Value c2_84573 = get(t200151, NM(186), SITE(126297));
(void)({ const double t200152 = 0.9; set(c2_84573, NM(290), Value(t200152), SITE(126298)); t200152; });
double a2_84574 = ((-n3_84572) * 4.6);
(void)({ const Value t200153[] = {K2_84563, P15_84571, Value((a2_84574 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200154 = T6_84565; ({ const Value t200155[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200154, NM(559), SITE(126299), t200155, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200153, uint32_t(6)); });
(void)({ const Value t200156[] = {K2_84563, P15_84571, Value((a2_84574 + (n3_84572 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200157 = T6_84565; ({ const Value t200158[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200157, NM(559), SITE(126300), t200158, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200156, uint32_t(6)); });
{ Box* j_84575 = box(Value(0.0));
for (bool t200159 = false;; t200159 = true) { if (t200159) { j_84575 = box(j_84575->v); (j_84575->v = Value((num(j_84575->v) + 1.0)));
 } if (!less(j_84575->v, Value(n3_84572), 0)) break;
{
double w_84576 = (5.4 + (2.6 * num(({ const Value t200160[] = {add(Value(10.0), j_84575->v)}; call(r4_84566, undefined, t200160, uint32_t(1)); })))); double up6_84577 = (2.5 + (0.5 * num(({ const Value t200161[] = {add(Value(16.0), j_84575->v)}; call(r4_84566, undefined, t200161, uint32_t(1)); }))));
if (less(({ const Value t200162[] = {add(Value(80.0), j_84575->v)}; call(r4_84566, undefined, t200162, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200163[] = {K2_84563, P15_84571, Value((a2_84574 + (w_84576 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200164[] = {add(Value(84.0), j_84575->v)}; call(r4_84566, undefined, t200164, uint32_t(1)); }))))), add(Value(2.0), j_84575->v), ({ const Value t200165 = T6_84565; ({ const Value t200166[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200165, NM(559), SITE(126301), t200166, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200163, uint32_t(6)); });
}
(void)({ double t200169 = a2_84574; Value t200170 = ({ const Value t200167 = Value(function(w13991, "", 1, {Value(reinterpret_cast<uint64_t>(j_84575), 0)}, 2)); ({ const Value t200168[] = {r4_84566}; call(t200167, undefined, t200168, uint32_t(1)); }); }); Value t200171 = get(T6_84565, NM(559), SITE(126302)); f3137(K2_84563, P15_84571, t200169, w_84576, up6_84577, t200170, 30.0, t200171, made(SHAPE(636), {Value(0.6)})); });
if (truthy(({ const Value t200173 = lev_84568; !truthy(t200173) ? t200173 : Value(less(({ const Value t200172[] = {add(Value(60.0), j_84575->v)}; call(r4_84566, undefined, t200172, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200174[] = {K2_84563, P15_84571, Value((a2_84574 + (w_84576 * 0.5))), Value(4.4), ({ const Value t200175 = T6_84565; ({ const Value t200176[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200175, NM(559), SITE(126303), t200176, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200174, uint32_t(5)); });
}
(void)(a2_84574 = ({ double t200178 = a2_84574; (t200178 + ((w_84576 + 1.0) + (1.6 * num(({ const Value t200177[] = {add(Value(70.0), j_84575->v)}; call(r4_84566, undefined, t200177, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84568)) {
(void)({ const Value t200179[] = {K2_84563, ({ const Value t200180 = P15_84571; ({ const Value t200181[] = {Value((((-n3_84572) * 4.6) + (n3_84572 * 4.0)))}; invoke(t200180, NM(477), SITE(126304), t200181, uint32_t(1)); }); }), add(y_84570, Value(1.0)), Value(((n3_84572 * 8.4) * num(get(P15_84571, NM(302), SITE(126305))))), Value((2.0 * num(get(P15_84571, NM(302), SITE(126306))))), Value(0.22)}; call(G.mirrorOf_3231, undefined, t200179, uint32_t(6)); });
}
if (less(get(get(K2_84563, NM(207), SITE(126307)), NM(65), SITE(126308)), Value(0.01), 1)) {
{
Value l_84581 = Value(array());
{ double j_84582 = 0.0;
for (; (j_84582 < n3_84572); (j_84582 = (j_84582 + 1.0))) {
(void)({ const Value t200183 = l_84581; ({ const Value t200184[] = {listed({Value(((((-n3_84572) * 4.6) + 3.0) + (j_84582 * 8.0))), Value(4.2)})}; invoke(t200183, NM(2), SITE(126309), t200184, uint32_t(1)); }); });
} }
(void)({ const Value t200185[] = {K2_84563, P15_84571, l_84581, G.KEROSENE_3219, Value(0.9), Value(2.6)}; call(G.lampRow_3234, undefined, t200185, uint32_t(6)); });
(void)({ const Value t200188 = ({ const Value t200186 = K2_84563; ({ const Value t200187[] = {G.KEROSENE_3219, Value((0.2 * num(get(get(K2_84563, NM(207), SITE(126310)), NM(65), SITE(126311)))))}; invoke(t200186, NM(555), SITE(126312), t200187, uint32_t(2)); }); }); set(c2_84573, NM(27), t200188, SITE(126313)); t200188; });
for (Walk t200189(l_84581); t200189.next();) { const Value t200190 = listOf(t200189.now()); Value x_84583 = element(t200190, 0.0);
(void)({ const Value t200191 = c2_84573; ({ const Value t200192[] = {Value((num(({ const Value t200193 = P15_84571; ({ const Value t200194[] = {x_84583}; invoke(t200193, NM(477), SITE(126314), t200194, uint32_t(1)); }); })) - 0.6)), add(y_84570, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t200191, NM(46), SITE(126315), t200192, uint32_t(4)); }); });
}
}
}
(void)({ sea_84567; undefined; });
return undefined;
}
// palmlorry 104866
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86134 = c[0]; Value q2_86135 = c[1]; Value T6_86136 = c[2]; 
Value P15_86137 = ({ const Value t204783[] = {K2_86134, get(T6_86136, NM(7), SITE(129267)), get(T6_86136, NM(8), SITE(129268)), get(T6_86136, NM(302), SITE(129269)), get(T6_86136, NM(190), SITE(129270))}; call(G.pen5_3174, undefined, t204783, uint32_t(5)); }); Value f3_86138 = get(T6_86136, NM(204), SITE(129271));
(void)({ const Value t204784 = K2_86134; ({ const Value t204785[] = {made(SHAPE(2078), {TX(2194), get(q2_86135, NM(495), SITE(129272)), get(q2_86135, NM(103), SITE(129273)), Value(1.0), Value(0.0), Value(8.3), ({ Value t204786 = listed({TX(13121), TX(13132), TX(13134)}); element(t204786, Jmod(double(i32(num(get(q2_86135, NM(495), SITE(129274)))) & i32(255.0)), 3.0)); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_86135, NM(493), SITE(129275)), ({ const Value t204787[] = {K2_86134, q2_86135}; call(G.verge3_3278, undefined, t204787, uint32_t(2)); })}; invoke(t204784, NM(1596), SITE(129276), t204785, uint32_t(3)); }); });

{ double j_86147 = 0.0;
for (; (j_86147 < 2.0); (j_86147 = (j_86147 + 1.0))) {
{ double e_86148 = 0.0;
for (; ({ double t204790 = e_86148; (t204790 < (15.0 - (j_86147 * 3.0))); }); (e_86148 = (e_86148 + 1.0))) {
(void)({ double t204794 = ({ double t204791 = ((-3.9) + (j_86147 * 0.6)); (t204791 + (e_86148 * 0.4)); }); double t204795 = ({ double t204792 = (2.98 + (j_86147 * 0.3)); (t204792 + (0.06 * double(i32(e_86148) & i32(1.0)))); }); f14180(t204794, t204795, ({ double t204793 = e_86148; (t204793 + (j_86147 * 5.0)); }), q2_86135, P15_86137, f3_86138, T6_86136); });
} }
} }
{ double j_86149 = 0.0;
for (; (j_86149 < 2.0); (j_86149 = (j_86149 + 1.0))) {
{ double e_86150 = 0.0;
for (; ({ double t204798 = e_86150; (t204798 < (7.0 - (j_86149 * 2.0))); }); (e_86150 = (e_86150 + 1.0))) {
(void)({ double t204801 = ({ double t204799 = ((-6.7) + (j_86149 * 0.4)); (t204799 + (e_86150 * 0.4)); }); double t204802 = (0.2 + (j_86149 * 0.32)); f14180(t204801, t204802, (({ double t204800 = e_86150; (t204800 + j_86149); }) + 3.0), q2_86135, P15_86137, f3_86138, T6_86136); });
} }
} }
(void)({ const Value t204803 = K2_86134; ({ const Value t204804[] = {Value((num(get(q2_86135, NM(103), SITE(129277))) - 5.0)), Value((num(get(q2_86135, NM(493), SITE(129278))) - 0.3)), ({ Obj* t204805 = object(3); copyInto(t204805, ({ const Value t204806 = K2_86134; ({ const Value t204807[] = {get(q2_86135, NM(495), SITE(129279))}; invoke(t204806, NM(631), SITE(129280), t204807, uint32_t(1)); }); })); t204805->put(NM(361), TX(1413)); t204805->put(NM(370), Value(1.0)); Value{t204805}; })}; invoke(t204803, NM(505), SITE(129281), t204804, uint32_t(3)); }); });
(void)({ const Value t204808 = K2_86134; ({ const Value t204809[] = {Value((num(get(q2_86135, NM(103), SITE(129282))) - 7.4)), Value((num(get(q2_86135, NM(493), SITE(129283))) - 0.3)), ({ Obj* t204810 = object(4); copyInto(t204810, ({ const Value t204811 = K2_86134; ({ const Value t204812[] = {add(get(q2_86135, NM(495), SITE(129284)), Value(1.0))}; invoke(t204811, NM(631), SITE(129285), t204812, uint32_t(1)); }); })); t204810->put(NM(361), TX(1076)); t204810->put(NM(370), Value(1.0)); t204810->put(NM(84), TX(1389)); Value{t204810}; })}; invoke(t204808, NM(505), SITE(129286), t204809, uint32_t(3)); }); });
return undefined;
}
// dragonboat 104964
Value w14189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86214 = c[0]; Value q2_86215 = c[1]; Value T6_86216 = c[2]; 
Value river4_86217 = ({ const Value t205012 = ({ Value t205009; t205009 = ({ const Value t205011 = get(({ Value t205010 = get(K2_86214, NM(646), SITE(129421)); element(t205010, get(K2_86214, NM(647), SITE(129422))); }), NM(701), SITE(129423)); if (t205011.none()) goto L205008; get(t205011, NM(702), SITE(129424)); }); L205008: t205009; }); truthy(t205012) ? t205012 : Value(0.0); }); Value z_86218 = get(q2_86215, NM(493), SITE(129425)); double dir_86219 = (less(({ const Value t205013 = T6_86216; ({ const Value t205014[] = {Value(1.0)}; invoke(t205013, NM(61), SITE(129426), t205014, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86220 = (Jmod((Jmod(({ double t205017 = (num(get(K2_86214, NM(502), SITE(129427))) * 3.4); (t205017 + (num(({ const Value t205015 = T6_86216; ({ const Value t205016[] = {Value(2.0)}; invoke(t205015, NM(61), SITE(129428), t205016, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86221 = ({ Value t205018 = get(K2_86214, NM(116), SITE(129429)); (num(t205018) / num(add(z_86218, get(K2_86214, NM(587), SITE(129430))))); }); Value P15_86222 = ({ const Value t205019[] = {K2_86214, ({ const Value t205020 = K2_86214; ({ const Value t205021[] = {add(get(q2_86215, NM(103), SITE(129431)), Value((dir_86219 * u_86220))), z_86218}; invoke(t205020, NM(592), SITE(129432), t205021, uint32_t(2)); }); }), ({ const Value t205022 = K2_86214; ({ const Value t205023[] = {river4_86217, z_86218}; invoke(t205022, NM(593), SITE(129433), t205023, uint32_t(2)); }); }), Value(m3_86221), get(T6_86216, NM(190), SITE(129434)), Value(dir_86219)}; call(G.pen5_3174, undefined, t205019, uint32_t(6)); }); Value f3_86223 = get(T6_86216, NM(204), SITE(129435)); double b_86224 = (num(get(K2_86214, NM(502), SITE(129436))) * 5.4); const Value t205024 = K2_86214; needObject(t205024); Value c2_86225 = get(t205024, NM(186), SITE(129437)); Value a2_86226 = get(c2_86225, NM(30), SITE(129438));
(void)({ const double t205026 = (num(a2_86226) * num(({ const Value t205025[] = {Value(std::fabs(u_86220)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t205025, uint32_t(3)); }))); set(c2_86225, NM(30), Value(t205026), SITE(129439)); t205026; });
(void)({ const double t205027 = 0.9; set(c2_86225, NM(290), Value(t205027), SITE(129440)); t205027; });
(void)({ const Value t205028[] = {K2_86214, ({ const Value t205029 = P15_86222; ({ const Value t205030[] = {Value(0.0)}; invoke(t205029, NM(477), SITE(129441), t205030, uint32_t(1)); }); }), ({ const Value t205031 = P15_86222; ({ const Value t205032[] = {Value(0.0)}; invoke(t205031, NM(560), SITE(129442), t205032, uint32_t(1)); }); }), Value((19.0 * m3_86221)), Value((0.8 * m3_86221))}; call(G.mirrorOf_3231, undefined, t205028, uint32_t(5)); });
(void)({ const Value t205033 = P15_86222; ({ const Value t205034[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t205035[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86223, undefined, t205035, uint32_t(1)); })}; invoke(t205033, NM(747), SITE(129443), t205034, uint32_t(2)); }); });
(void)({ const Value t205036 = P15_86222; ({ const Value t205037[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t205038[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86223, undefined, t205038, uint32_t(1)); }), Value(1.2)}; invoke(t205036, NM(210), SITE(129444), t205037, uint32_t(3)); }); });
(void)({ const Value t205039 = P15_86222; ({ const Value t205040[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t205041[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86223, undefined, t205041, uint32_t(1)); })}; invoke(t205039, NM(747), SITE(129445), t205040, uint32_t(2)); }); });
(void)({ const Value t205042 = P15_86222; ({ const Value t205043[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t205044[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86223, undefined, t205044, uint32_t(1)); }), Value(1.4)}; invoke(t205042, NM(210), SITE(129446), t205043, uint32_t(3)); }); });
(void)({ const Value t205045 = P15_86222; ({ const Value t205046[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t205047[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86223, undefined, t205047, uint32_t(1)); }), Value(false)}; invoke(t205045, NM(349), SITE(129447), t205046, uint32_t(5)); }); });
{ double e_86227 = 0.0;
for (; (e_86227 < 9.0); (e_86227 = (e_86227 + 1.0))) {
{
double x_86228 = ((-6.4) + (e_86227 * 1.45)); double s2_86229 = (std::sin(b_86224) * 0.3);
(void)({ const Value t205049 = P15_86222; ({ const Value t205050[] = {listed({listed({Value((x_86228 - 0.2)), Value(0.5)}), listed({Value(((x_86228 - 0.08) + (s2_86229 * 0.5))), Value(1.24)}), listed({Value(((x_86228 + 0.22) + (s2_86229 * 0.5))), Value(1.24)}), listed({Value((x_86228 + 0.22)), Value(0.5)})}), ({ const Value t205051[] = {(truthy(double(i32(e_86227) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86223, undefined, t205051, uint32_t(1)); }), Value(false)}; invoke(t205049, NM(562), SITE(129448), t205050, uint32_t(3)); }); });
(void)({ const Value t205052 = P15_86222; ({ const Value t205053[] = {Value(((x_86228 + 0.1) + (s2_86229 * 0.6))), Value(1.42), Value(0.13), ({ const Value t205054[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86223, undefined, t205054, uint32_t(1)); }), Value(false)}; invoke(t205052, NM(349), SITE(129449), t205053, uint32_t(5)); }); });
(void)({ const Value t205055 = P15_86222; ({ const Value t205056[] = {listed({listed({listed({Value(((x_86228 + 0.2) + (s2_86229 * 0.5))), Value(1.1)}), listed({Value(((x_86228 + 0.5) + (s2_86229 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86224))))))})})}), get(T6_86216, NM(190), SITE(129450)), Value(1.0)}; invoke(t205055, NM(210), SITE(129451), t205056, uint32_t(3)); }); });
}
} }
(void)({ const Value t205057 = a2_86226; set(c2_86225, NM(30), t205057, SITE(129452)); t205057; });
return undefined;
}
// function 105053
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86259 = c[0]; 
return ({ const Value t205088[] = {add(s2_86259, Value(40.0))}; call(G.palm4_3189, undefined, t205088, uint32_t(1)); });
}
// pounding 106374
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86972 = c[0]; Value q2_86973 = c[1]; Value T6_86974 = c[2]; 
Value P15_86975 = ({ const Value t207155[] = {K2_86972, get(T6_86974, NM(7), SITE(130669)), get(T6_86974, NM(8), SITE(130670)), get(T6_86974, NM(302), SITE(130671)), get(T6_86974, NM(190), SITE(130672))}; call(G.pen5_3174, undefined, t207155, uint32_t(5)); }); Value f3_86976 = get(T6_86974, NM(204), SITE(130673)); double w_86977 = (num(get(K2_86972, NM(502), SITE(130674))) * 4.4);
(void)({ const Value t207156 = P15_86975; ({ const Value t207157[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207158[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_86976, undefined, t207158, uint32_t(1)); })}; invoke(t207156, NM(562), SITE(130675), t207157, uint32_t(2)); }); });
for (Walk t207159(listed({Value((-1.0)), Value(1.0)})); t207159.next();) { Value d_86978 = t207159.now();
{
double u_86979 = ((std::sin((w_86977 + (less(d_86978, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207160 = K2_86972; ({ const Value t207161[] = {({ Value t207162 = get(q2_86973, NM(103), SITE(130676)); add(t207162, Value((num(d_86978) * 0.8))); }), get(q2_86973, NM(493), SITE(130677)), ({ Obj* t207163 = object(3); copyInto(t207163, ({ const Value t207164 = K2_86972; ({ const Value t207165[] = {add(get(q2_86973, NM(495), SITE(130678)), d_86978)}; invoke(t207164, NM(631), SITE(130679), t207165, uint32_t(1)); }); })); t207163->put(NM(361), TX(1076)); t207163->put(NM(370), Value((-num(d_86978)))); Value{t207163}; })}; invoke(t207160, NM(505), SITE(130680), t207161, uint32_t(3)); }); });
(void)({ const Value t207166 = P15_86975; ({ const Value t207167[] = {listed({listed({listed({Value((num(d_86978) * 0.1)), Value((0.5 + (0.5 * u_86979)))}), listed({Value((num(d_86978) * 0.26)), Value((1.9 + (0.5 * u_86979)))})})}), ({ const Value t207168[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_86976, undefined, t207168, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_86974, NM(302), SITE(130681))))))}; invoke(t207166, NM(210), SITE(130682), t207167, uint32_t(3)); }); });
Value c0_86980 = ({ const Value t207169[] = {({ Value t207170 = G.STRONG_3088; element(t207170, Jmod(double(i32(num(add(add(get(q2_86973, NM(495), SITE(130683)), d_86978), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_86976, undefined, t207169, uint32_t(1)); });
(void)({ const Value t207171 = P15_86975; ({ const Value t207172[] = {listed({listed({Value(((num(d_86978) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_86978) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_86978) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_86978) * 0.8) + 0.2)), Value(1.0)})}), c0_86980}; invoke(t207171, NM(562), SITE(130684), t207172, uint32_t(2)); }); });
}
}
(void)({ const Value t207173 = P15_86975; ({ const Value t207174[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207175[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_86976, undefined, t207175, uint32_t(1)); })}; invoke(t207173, NM(562), SITE(130685), t207174, uint32_t(2)); }); });
{ double e_86981 = 0.0;
for (; (e_86981 < 3.0); (e_86981 = (e_86981 + 1.0))) {
(void)({ const Value t207177 = K2_86972; ({ const Value t207178[] = {TX(1482), ({ Value t207179 = add(get(q2_86973, NM(103), SITE(130686)), Value(2.0)); add(t207179, Value((e_86981 * 0.7))); }), Value((num(get(q2_86973, NM(493), SITE(130687))) - 0.2)), made(SHAPE(2106), {Value((truthy(double(i32(e_86981) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207180 = get(K2_86972, NM(502), SITE(130688)); add(t207180, Value(e_86981)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207181 = listed({TX(13206), TX(13207), TX(13058)}); element(t207181, e_86981); })})}; invoke(t207177, NM(1152), SITE(130689), t207178, uint32_t(4)); }); });
} }
return undefined;
}
// slashpine 109329
Value w14536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208695[] = {Value(6.0), ({ const Value t208696[] = {G.slashpine_3430}; call(G.mid3_3204, undefined, t208696, uint32_t(1)); })}; call(G.set7_3181, undefined, t208695, uint32_t(2)); });
}
// turn 109703
Value w14553(const Call& c) { (void)c;     Value t_87778 = c[0]; Value v_87779 = c[1]; Value half6_87780 = c[2]; 
double T6_87781 = ((2.0 * num(half6_87780)) / num(v_87779)); double q2_87782 = Jmod((Jmod((num(t_87778) / T6_87781), 2.0) + 2.0), 2.0);
return ((q2_87782 < 1.0) ? listed({Value((((q2_87782 * 2.0) - 1.0) * num(half6_87780))), Value(1.0)}) : listed({Value(((3.0 - (q2_87782 * 2.0)) * num(half6_87780))), Value((-1.0))}));
}
// balloons 110329
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88220 = c[0]; Value i_88221 = c[1]; Value T6_88222 = c[2]; 
const Value t210285 = K2_88220; needObject(t210285); Value c2_88223 = get(t210285, NM(186), SITE(132433)); Value time_88224 = get(t210285, NM(502), SITE(132434)); Value L5_88225 = get(t210285, NM(207), SITE(132435)); double a2_88226 = ({ double t210289 = ({ Value t210288 = ({ const Value t210286[] = {Value(Jmod(num(get(get(K2_88220, NM(268), SITE(132436)), NM(174), SITE(132437))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t210286, uint32_t(3)); }); (num(t210288) * (1.0 - num(({ const Value t210287[] = {Value(Jmod(num(get(get(K2_88220, NM(268), SITE(132438)), NM(174), SITE(132439))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t210287, uint32_t(3)); })))); }); (t210289 * ((less(get(get(K2_88220, NM(501), SITE(132440)), NM(600), SITE(132441)), Value(7.0), 0) && less(get(get(K2_88220, NM(501), SITE(132442)), NM(489), SITE(132443)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88226 < 0.02)) {
return undefined;
}
(void)({ const Value t210290 = c2_88223; invoke(t210290, NM(35), SITE(132444), nullptr, uint32_t(0)); });
(void)({ const double t210291 = a2_88226; set(c2_88223, NM(30), Value(t210291), SITE(132445)); t210291; });
{ Box* j_88227 = box(Value(0.0));
for (bool t210292 = false;; t210292 = true) { if (t210292) { j_88227 = box(j_88227->v); (j_88227->v = Value((num(j_88227->v) + 1.0)));
 } if (!less(j_88227->v, Value(4.0), 0)) break;
{
double z_88229 = ({ Value t210293 = get(i_88221, NM(493), SITE(132446)); (num(t210293) * (0.8 + (0.6 * num(f14604(1.0, i_88221, j_88227))))); }); double m3_88230 = ({ Value t210294 = get(K2_88220, NM(116), SITE(132447)); (num(t210294) / num(add(Value(z_88229), get(K2_88220, NM(587), SITE(132448))))); }); Value P15_88231 = ({ const Value t210295[] = {K2_88220, ({ const Value t210296 = K2_88220; ({ const Value t210297[] = {({ Value t210299 = ({ Value t210298 = get(i_88221, NM(103), SITE(132449)); add(t210298, Value(((num(j_88227->v) - 1.5) * 90.0))); }); add(t210299, Value((40.0 * num(f14604(2.0, i_88221, j_88227))))); }), Value(z_88229)}; invoke(t210296, NM(592), SITE(132450), t210297, uint32_t(2)); }); }), Value(({ Value t210307 = add(get(get(K2_88220, NM(476), SITE(132451)), NM(8), SITE(132452)), Value(116.0)); Jmax(num(t210307), ({ Value t210306 = ({ const Value t210300 = K2_88220; ({ const Value t210301[] = {({ const Value t210302 = get(K2_88220, NM(500), SITE(132453)); ({ const Value t210303[] = {get(i_88221, NM(103), SITE(132454))}; invoke(t210302, NM(42), SITE(132455), t210303, uint32_t(1)); }); }), Value(z_88229)}; invoke(t210300, NM(593), SITE(132456), t210301, uint32_t(2)); }); }); (num(t210306) - (({ double t210305 = (20.0 + (60.0 * num(f14604(3.0, i_88221, j_88227)))); (t210305 + (4.0 * std::sin(num(({ double t210304 = (num(time_88224) * 0.05); add(Value(t210304), j_88227->v); }))))); }) * m3_88230)); })); })), Value((Jmax(m3_88230, 0.5) * 1.2)), get(T6_88222, NM(49), SITE(132457))}; call(G.pen5_3174, undefined, t210295, uint32_t(5)); }); Value cols3_88232 = listed({({ Value t210309 = G.SHADE_3417; element(t210309, Jmod(num(({ Value t210308 = j_88227->v; add(t210308, get(i_88221, NM(492), SITE(132458))); })), 6.0)); }), ({ Value t210311 = G.SHADE_3417; element(t210311, Jmod(num(({ double t210310 = ((num(j_88227->v) * 2.0) + 3.0); add(Value(t210310), get(i_88221, NM(492), SITE(132459))); })), 6.0)); })});
(void)({ const double t210312 = 0.8; set(c2_88223, NM(290), Value(t210312), SITE(132460)); t210312; });
{ double e_88235 = 0.0;
for (; (e_88235 < 6.0); (e_88235 = (e_88235 + 1.0))) {
{

(void)({ const Value t210314 = P15_88231; ({ const Value t210315[] = {listed({listed({Value((f14605(e_88235) * 0.16)), Value(0.0)}), listed({Value(f14605(e_88235)), Value(6.0), Value(f14605(e_88235)), Value(12.0)}), listed({Value(f14605(e_88235)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14605((e_88235 + 1.0))), Value(20.0), Value(f14605((e_88235 + 1.0))), Value(12.0)}), listed({Value(f14605((e_88235 + 1.0))), Value(6.0), Value((f14605((e_88235 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t210316 = T6_88222; ({ const Value t210317[] = {element(cols3_88232, double(i32(e_88235) & i32(1.0)))}; invoke(t210316, NM(559), SITE(132461), t210317, uint32_t(1)); }); }), Value(false)}; invoke(t210314, NM(747), SITE(132462), t210315, uint32_t(3)); }); });
}
} }
(void)({ const Value t210318 = P15_88231; ({ const Value t210319[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t210318, NM(747), SITE(132463), t210319, uint32_t(2)); }); });
(void)({ const Value t210320 = P15_88231; ({ const Value t210321[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t210322 = T6_88222; ({ const Value t210323[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t210322, NM(559), SITE(132464), t210323, uint32_t(1)); }); })}; invoke(t210320, NM(476), SITE(132465), t210321, uint32_t(5)); }); });
(void)({ const Value t210324 = P15_88231; ({ const Value t210325[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t210324, NM(210), SITE(132466), t210325, uint32_t(1)); }); });
double fire4_88233 = ((std::sin(({ double t210326 = (num(time_88224) * 0.7); (t210326 + (num(j_88227->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88233)) {
(void)({ const Value t210327[] = {K2_88220, ({ const Value t210328 = P15_88231; ({ const Value t210329[] = {Value(0.0)}; invoke(t210328, NM(477), SITE(132467), t210329, uint32_t(1)); }); }), ({ const Value t210330 = P15_88231; ({ const Value t210331[] = {Value(3.0)}; invoke(t210330, NM(560), SITE(132468), t210331, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88231, NM(302), SITE(132469))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88225, NM(65), SITE(132470))))))}; call(G.glow3_3175, undefined, t210327, uint32_t(6)); });
}
}
} }
(void)({ const Value t210332 = c2_88223; invoke(t210332, NM(40), SITE(132471), nullptr, uint32_t(0)); });
return undefined;
}
// funpark 110385
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88263 = c[0]; Value i_88264 = c[1]; Value T6_88265 = c[2]; 
const Value t210424 = T6_88265; needObject(t210424); Value r4_88266 = get(t210424, NM(61), SITE(132525)); const Value t210425 = K2_88263; needObject(t210425); Value c2_88267 = get(t210425, NM(186), SITE(132526)); Value css12_88268 = get(t210425, NM(555), SITE(132527)); Value L5_88269 = get(t210425, NM(207), SITE(132528)); Value time_88270 = get(t210425, NM(502), SITE(132529)); Value P15_88271 = ({ const Value t210426[] = {K2_88263, i_88264, T6_88265}; call(G.begin_3421, undefined, t210426, uint32_t(3)); }); Value l_88273 = Value(array()); Value q2_88274 = ({ const Value t210427 = T6_88265; ({ const Value t210428[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210427, NM(559), SITE(132530), t210428, uint32_t(1)); }); }); Value lat__88275 = Value(array());
{ double x_88283 = (-62.0);
for (; (x_88283 <= 22.0); (void)(x_88283 = (x_88283 + 2.0))) {
(void)({ const Value t210430 = l_88273; ({ const Value t210431[] = {listed({Value(x_88283), Value(f14609(x_88283))})}; invoke(t210430, NM(2), SITE(132531), t210431, uint32_t(1)); }); });
} }
{ double x_88284 = (-62.0);
for (; (x_88284 <= 22.0); (void)(x_88284 = (x_88284 + 6.0))) {
(void)({ const Value t210433 = lat__88275; ({ const Value t210434[] = {listed({listed({Value(x_88284), Value(0.0)}), listed({Value(x_88284), Value(f14609(x_88284))})}), listed({listed({Value(x_88284), Value(0.0)}), listed({Value((x_88284 + 6.0)), Value(Jmin(f14609((x_88284 + 6.0)), 8.0))})})}; invoke(t210433, NM(2), SITE(132532), t210434, uint32_t(2)); }); });
} }
(void)({ const Value t210435 = P15_88271; ({ const Value t210436[] = {lat__88275, ({ const Value t210437[] = {({ const Value t210438 = K2_88263; ({ const Value t210439[] = {({ const Value t210440 = L5_88269; ({ const Value t210441[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t210440, NM(193), SITE(132533), t210441, uint32_t(1)); }); }), get(L5_88269, NM(104), SITE(132534)), Value(0.1)}; invoke(t210438, NM(556), SITE(132535), t210439, uint32_t(3)); }); }), Value(0.8)}; call(css12_88268, undefined, t210437, uint32_t(2)); }), Value(0.8)}; invoke(t210435, NM(210), SITE(132536), t210436, uint32_t(3)); }); });
(void)({ const Value t210442 = P15_88271; ({ const Value t210443[] = {listed({l_88273}), ({ const Value t210444 = T6_88265; ({ const Value t210445[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t210444, NM(559), SITE(132537), t210445, uint32_t(1)); }); }), Value(1.6)}; invoke(t210442, NM(210), SITE(132538), t210443, uint32_t(3)); }); });
double u_88276 = Jmod(num(({ double t210447 = (num(time_88270) * 0.16); add(Value(t210447), ({ const Value t210446[] = {Value(1.0)}; call(r4_88266, undefined, t210446, uint32_t(1)); })); })), 1.0); double X_88277 = ((-62.0) + (84.0 * u_88276));
{ double e_88285 = 0.0;
for (; (e_88285 < 5.0); (e_88285 = (e_88285 + 1.0))) {
{
double x_88286 = (X_88277 - (e_88285 * 2.4));
if ((x_88286 > (-62.0))) {
(void)({ const Value t210449 = P15_88271; ({ const Value t210450[] = {Value((x_88286 - 1.0)), Value((f14609(x_88286) + 0.3)), Value(2.0), Value(1.3), ({ const Value t210451 = T6_88265; ({ const Value t210452[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t210451, NM(559), SITE(132539), t210452, uint32_t(1)); }); })}; invoke(t210449, NM(476), SITE(132540), t210450, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t210453 = P15_88271; ({ const Value t210454[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88274, Value(1.3)}; invoke(t210453, NM(210), SITE(132541), t210454, uint32_t(3)); }); });
double R6_88278 = 24.0; Value rim4_88279 = Value(array());
{ double e_88287 = 0.0;
for (; (e_88287 <= 32.0); (e_88287 = (e_88287 + 1.0))) {
(void)({ const Value t210456 = rim4_88279; ({ const Value t210457[] = {listed({Value((50.0 + (R6_88278 * std::cos(({ double t210458 = (e_88287 / 32.0); (t210458 * G.TAU44_3409); }))))), Value((27.0 + (R6_88278 * std::sin(({ double t210459 = (e_88287 / 32.0); (t210459 * G.TAU44_3409); })))))})}; invoke(t210456, NM(2), SITE(132542), t210457, uint32_t(1)); }); });
} }
(void)({ const Value t210460 = P15_88271; ({ const Value t210461[] = {({ Arr* t210462 = array(2); t210462->push(rim4_88279); spread(t210462, ({ const Value t210463 = global(NM(122), SITE(132543)); ({ const Value t210464[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14610, "", 2, {time_88270, Value(R6_88278)}, 2))}; invoke(t210463, NM(123), SITE(132544), t210464, uint32_t(2)); }); })); Value{t210462}; }), ({ const Value t210465[] = {({ const Value t210466 = K2_88263; ({ const Value t210467[] = {({ const Value t210468 = L5_88269; ({ const Value t210469[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210468, NM(193), SITE(132545), t210469, uint32_t(1)); }); }), get(K2_88263, NM(49), SITE(132546)), Value(0.2)}; invoke(t210466, NM(556), SITE(132547), t210467, uint32_t(3)); }); }), Value(0.9)}; call(css12_88268, undefined, t210465, uint32_t(2)); }), Value(0.9)}; invoke(t210460, NM(210), SITE(132548), t210461, uint32_t(3)); }); });
{ double e_88291 = 0.0;
for (; (e_88291 < 16.0); (e_88291 = (e_88291 + 1.0))) {
{
double a2_88292 = ({ double t210472 = ({ double t210471 = (e_88291 / 16.0); (t210471 * G.TAU44_3409); }); (t210472 + (num(time_88270) * 0.06)); }); double x_88293 = (50.0 + (R6_88278 * std::cos(a2_88292))); double y_88294 = (27.0 + (R6_88278 * std::sin(a2_88292)));
(void)({ const Value t210473 = P15_88271; ({ const Value t210474[] = {Value((x_88293 - 1.2)), Value((y_88294 - 2.6)), Value(2.4), Value(2.0), ({ const Value t210475 = T6_88265; ({ const Value t210476[] = {({ Value t210477 = G.SHADE_3417; element(t210477, Jmod(e_88291, 6.0)); })}; invoke(t210475, NM(559), SITE(132549), t210476, uint32_t(1)); }); }), Value(false)}; invoke(t210473, NM(476), SITE(132550), t210474, uint32_t(6)); }); });
if (less(get(L5_88269, NM(65), SITE(132551)), Value(0.02), 1)) {
{
(void)({ const Value t210482 = ({ const Value t210478[] = {({ Value t210481 = G.NEON3_3169; element(t210481, ({ Value t210480 = G.TUBES_3416; element(t210480, Jmod(({ double t210479 = e_88291; (t210479 + double(i32((num(time_88270) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88269, NM(65), SITE(132552)))))}; call(css12_88268, undefined, t210478, uint32_t(2)); }); set(c2_88267, NM(27), t210482, SITE(132553)); t210482; });
(void)({ const Value t210483 = c2_88267; ({ const Value t210484[] = {Value((num(({ const Value t210485 = P15_88271; ({ const Value t210486[] = {Value(x_88293)}; invoke(t210485, NM(477), SITE(132554), t210486, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t210487 = P15_88271; ({ const Value t210488[] = {Value(y_88294)}; invoke(t210487, NM(560), SITE(132555), t210488, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t210483, NM(46), SITE(132556), t210484, uint32_t(4)); }); });
}
}
}
} }
for (Walk t210489(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t210489.next();) { const Value t210490 = listOf(t210489.now()); Value x_88295 = element(t210490, 0.0); Value w_88296 = element(t210490, 1.0); Value h5_88297 = element(t210490, 2.0);
{
(void)({ const Value t210491 = P15_88271; ({ const Value t210492[] = {x_88295, Value(0.0), w_88296, h5_88297, ({ const Value t210493 = T6_88265; ({ const Value t210494[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t210493, NM(559), SITE(132557), t210494, uint32_t(1)); }); })}; invoke(t210491, NM(476), SITE(132558), t210492, uint32_t(5)); }); });
(void)({ const Value t210495 = P15_88271; ({ const Value t210496[] = {listed({listed({Value((num(x_88295) - 1.0)), h5_88297}), listed({add(x_88295, Value((num(w_88296) / 2.0))), add(h5_88297, Value(12.0))}), listed({add(add(x_88295, w_88296), Value(1.0)), h5_88297})}), ({ const Value t210497 = T6_88265; ({ const Value t210498[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t210497, NM(559), SITE(132559), t210498, uint32_t(1)); }); })}; invoke(t210495, NM(562), SITE(132560), t210496, uint32_t(2)); }); });
(void)({ const Value t210499 = P15_88271; ({ const Value t210500[] = {add(x_88295, Value((num(w_88296) * 0.35))), Value((num(h5_88297) * 0.6)), Value((num(w_88296) * 0.3)), Value(3.0), ({ const Value t210501[] = {K2_88263, ({ const Value t210502[] = {x_88295, Value(3.0)}; call(G.hash_268, undefined, t210502, uint32_t(2)); })}; call(G.pane7_3173, undefined, t210501, uint32_t(2)); }), Value(false)}; invoke(t210499, NM(476), SITE(132561), t210500, uint32_t(6)); }); });
}
}
(void)({ const Value t210503 = P15_88271; ({ const Value t210504[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t210505 = T6_88265; ({ const Value t210506[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210505, NM(559), SITE(132562), t210506, uint32_t(1)); }); })}; invoke(t210503, NM(476), SITE(132563), t210504, uint32_t(5)); }); });
{ double e_88298 = 0.0;
for (; (e_88298 < 7.0); (e_88298 = (e_88298 + 1.0))) {
(void)({ const Value t210508 = P15_88271; ({ const Value t210509[] = {Value(((-8.0) + (e_88298 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t210510 = T6_88265; ({ const Value t210511[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210510, NM(559), SITE(132564), t210511, uint32_t(1)); }); }), Value(false)}; invoke(t210508, NM(476), SITE(132565), t210509, uint32_t(6)); }); });
} }
if (less(get(L5_88269, NM(65), SITE(132566)), Value(0.05), 1)) {
{
(void)({ const Value t210512[] = {K2_88263, P15_88271, listed({l_88273}), get(G.NEON3_3169, NM(1027), SITE(132567)), Value(1.2)}; call(G.tube6_3176, undefined, t210512, uint32_t(5)); });
(void)({ const Value t210513[] = {K2_88263, P15_88271, listed({rim4_88279}), get(G.NEON3_3169, NM(1655), SITE(132568)), Value(1.2)}; call(G.tube6_3176, undefined, t210513, uint32_t(5)); });
(void)({ const Value t210514[] = {K2_88263, ({ const Value t210515 = P15_88271; ({ const Value t210516[] = {Value(6.0)}; invoke(t210515, NM(477), SITE(132569), t210516, uint32_t(1)); }); }), ({ const Value t210517 = P15_88271; ({ const Value t210518[] = {Value(16.0)}; invoke(t210517, NM(560), SITE(132570), t210518, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88271, NM(302), SITE(132571))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88269, NM(65), SITE(132572)))))}; call(G.glow3_3175, undefined, t210514, uint32_t(6)); });
}
}
double h4_88280 = Jmod(num(get(get(K2_88263, NM(268), SITE(132573)), NM(174), SITE(132574))), 24.0); double show4_88281 = ({ Value t210521 = ({ const Value t210519[] = {Value(h4_88280), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t210519, uint32_t(3)); }); (num(t210521) * (1.0 - num(({ const Value t210520[] = {Value(h4_88280), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t210520, uint32_t(3)); })))); });
if (((show4_88281 > 0.01) && less(get(get(K2_88263, NM(501), SITE(132575)), NM(489), SITE(132576)), Value(0.3), 0))) {
{ double e_88299 = 0.0;
for (; (e_88299 < 4.0); (e_88299 = (e_88299 + 1.0))) {
{
const Value t210523 = listOf(f418(time_88270, Value(0.45), Value(e_88299), Value(17.0))); Value t_88300 = element(t210523, 0.0); Value r5_88301 = element(t210523, 1.0); double n3_88302 = double(i32((num(({ const Value t210524[] = {Value(4.0)}; call(r5_88301, undefined, t210524, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88303 = ((num(({ const Value t210525[] = {Value(1.0)}; call(r5_88301, undefined, t210525, uint32_t(1)); })) - 0.5) * 90.0); double b_88304 = (62.0 + (34.0 * num(({ const Value t210526[] = {Value(2.0)}; call(r5_88301, undefined, t210526, uint32_t(1)); })))); Value col_88305 = ({ Value t210529 = G.NEON3_3169; element(t210529, ({ Value t210528 = G.TUBES_3416; element(t210528, double(i32((num(({ const Value t210527[] = {Value(3.0)}; call(r5_88301, undefined, t210527, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88306 = (22.0 * num(({ const Value t210530[] = {t_88300, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t210530, uint32_t(3)); })));
{ double v_88307 = 0.0;
for (; (v_88307 < 22.0); (v_88307 = (v_88307 + 1.0))) {
{
double g_88308 = (v_88307 * 2.4); double R22_88309 = (R1_88306 * (0.35 + (0.65 * std::sqrt(num(({ const Value t210532[] = {Value(n3_88302), Value(v_88307), Value(e_88299)}; call(G.hash_268, undefined, t210532, uint32_t(3)); })))))); Value x_88310 = ({ const Value t210533 = P15_88271; ({ const Value t210534[] = {Value((a2_88303 + (std::cos(g_88308) * R22_88309)))}; invoke(t210533, NM(477), SITE(132577), t210534, uint32_t(1)); }); }); Value y_88311 = ({ const Value t210535 = P15_88271; ({ const Value t210536[] = {Value(((b_88304 + (std::sin(g_88308) * R22_88309)) - ((12.0 * num(t_88300)) * num(t_88300))))}; invoke(t210535, NM(560), SITE(132578), t210536, uint32_t(1)); }); });
(void)({ const Value t210538 = ({ const Value t210537[] = {col_88305, Value(((show4_88281 * (1.0 - num(t_88300))) * 0.95))}; call(css12_88268, undefined, t210537, uint32_t(2)); }); set(c2_88267, NM(27), t210538, SITE(132579)); t210538; });
(void)({ const Value t210539 = c2_88267; ({ const Value t210540[] = {x_88310, y_88311, Value(1.5), Value(1.5)}; invoke(t210539, NM(46), SITE(132580), t210540, uint32_t(4)); }); });
}
} }
if (less(t_88300, Value(0.12), 0)) {
(void)({ const Value t210541[] = {K2_88263, ({ const Value t210542 = P15_88271; ({ const Value t210543[] = {Value(a2_88303)}; invoke(t210542, NM(477), SITE(132581), t210543, uint32_t(1)); }); }), ({ const Value t210544 = P15_88271; ({ const Value t210545[] = {Value(b_88304)}; invoke(t210544, NM(560), SITE(132582), t210545, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88271, NM(302), SITE(132583))))), col_88305, Value((0.6 * show4_88281))}; call(G.glow3_3175, undefined, t210541, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// cattle 111062
Value w14678(const Call& c) { (void)c;     Value K2_88785 = c[0]; Value q2_88786 = c[1]; Value T6_88787 = c[2]; 
double n3_88788 = (3.0 + double(i32((num(({ const Value t211913 = T6_88787; ({ const Value t211914[] = {Value(1.0)}; invoke(t211913, NM(61), SITE(133483), t211914, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_88789 = 0.0;
for (; (j_88789 < n3_88788); (j_88789 = (j_88789 + 1.0))) {
{
Value X_88790 = ({ Value t211919 = ({ Value t211916 = get(q2_88786, NM(103), SITE(133484)); add(t211916, Value(((j_88789 - (n3_88788 / 2.0)) * 6.0))); }); add(t211919, Value((3.0 * num(({ const Value t211917 = T6_88787; ({ const Value t211918[] = {Value((30.0 + j_88789))}; invoke(t211917, NM(61), SITE(133485), t211918, uint32_t(1)); }); }))))); }); Value z_88791 = ({ Value t211922 = get(q2_88786, NM(493), SITE(133486)); add(t211922, Value((8.0 * num(({ const Value t211920 = T6_88787; ({ const Value t211921[] = {Value((20.0 + j_88789))}; invoke(t211920, NM(61), SITE(133487), t211921, uint32_t(1)); }); }))))); });
(void)({ const Value t211923 = K2_88785; ({ const Value t211924[] = {TX(906), X_88790, z_88791, made(SHAPE(2128), {Value((less(({ const Value t211925 = T6_88787; ({ const Value t211926[] = {Value((4.0 + j_88789))}; invoke(t211925, NM(61), SITE(133488), t211926, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211927 = (num(get(K2_88785, NM(502), SITE(133489))) * 0.16); (t211927 + (j_88789 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t211929 = listed({TX(1407), TX(1487), TX(13441), TX(13442)}); element(t211929, double(i32(num(({ Value t211928 = get(q2_88786, NM(495), SITE(133490)); add(t211928, Value(j_88789)); }))) & i32(3.0))); }), ({ Value t211930 = get(K2_88785, NM(502), SITE(133491)); add(t211930, Value(j_88789)); })})}; invoke(t211923, NM(1152), SITE(133492), t211924, uint32_t(4)); }); });
if (less(({ const Value t211931 = T6_88787; ({ const Value t211932[] = {Value((40.0 + j_88789))}; invoke(t211931, NM(61), SITE(133493), t211932, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211933 = K2_88785; ({ const Value t211934[] = {TX(13142), add(X_88790, Value(1.6)), Value((num(z_88791) - 0.5)), made(SHAPE(1931), {Value(1.0), TX(13439)})}; invoke(t211933, NM(1152), SITE(133494), t211934, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// oakgate 112738
Value w14780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89434 = c[0]; Value i_89435 = c[1]; Value T6_89436 = c[2]; 
Value P15_89437 = ({ const Value t213824[] = {K2_89434, T6_89436}; call(G.P04_3484, undefined, t213824, uint32_t(2)); }); Value mat5_89438 = get(T6_89436, NM(559), SITE(134554)); Value br_89439 = ({ const Value t213825[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_89438, undefined, t213825, uint32_t(1)); }); Value w_89440 = ({ const Value t213826[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_89438, undefined, t213826, uint32_t(1)); });
for (Walk t213827(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t213827.next();) { const Value t213828 = listOf(t213827.now()); Value x_89441 = element(t213828, 0.0); Value z_89442 = element(t213828, 1.0); Value h4_89443 = element(t213828, 2.0);
{
Value zz_89444 = add(get(i_89435, NM(493), SITE(134555)), z_89442); Value Q6_89445 = ({ const Value t213829[] = {K2_89434, ({ const Value t213830 = K2_89434; ({ const Value t213831[] = {add(get(i_89435, NM(103), SITE(134556)), x_89441), zz_89444}; invoke(t213830, NM(592), SITE(134557), t213831, uint32_t(2)); }); }), add(({ const Value t213832 = K2_89434; ({ const Value t213833[] = {({ const Value t213834 = get(K2_89434, NM(104), SITE(134558)); ({ const Value t213835[] = {add(get(i_89435, NM(103), SITE(134559)), x_89441), zz_89444}; invoke(t213834, NM(81), SITE(134560), t213835, uint32_t(2)); }); }), zz_89444}; invoke(t213832, NM(593), SITE(134561), t213833, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t213836 = get(K2_89434, NM(116), SITE(134562)); (num(t213836) / num(add(zz_89444, get(K2_89434, NM(587), SITE(134563))))); })), get(T6_89436, NM(49), SITE(134564))}; call(G.pen5_3174, undefined, t213829, uint32_t(5)); });
(void)({ double t213846 = double(i32(num(({ Value t213837 = get(i_89435, NM(492), SITE(134565)); add(t213837, Value((num(x_89441) * 3.0))); }))) | i32(0.0)); f3284(K2_89434, Q6_89445, Value(0.0), h4_89443, Value(t213846), ({ const Value t213838 = K2_89434; ({ const Value t213839[] = {({ const Value t213840 = K2_89434; ({ const Value t213841[] = {({ const Value t213842 = K2_89434; ({ const Value t213843[] = {zz_89444, ({ const Value t213844 = get(K2_89434, NM(207), SITE(134566)); ({ const Value t213845[] = {G.OAK_3481}; invoke(t213844, NM(193), SITE(134567), t213845, uint32_t(1)); }); })}; invoke(t213842, NM(372), SITE(134568), t213843, uint32_t(2)); }); }), get(get(K2_89434, NM(207), SITE(134569)), NM(104), SITE(134570)), Value((0.3 * (1.0 - num(get(get(K2_89434, NM(207), SITE(134571)), NM(576), SITE(134572))))))}; invoke(t213840, NM(556), SITE(134573), t213841, uint32_t(3)); }); })}; invoke(t213838, NM(555), SITE(134574), t213839, uint32_t(1)); }); }), TX(2241)); });
}
}
(void)({ const Value t213847 = P15_89437; ({ const Value t213848[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t213849[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_89438, undefined, t213849, uint32_t(1)); }), Value(false)}; invoke(t213847, NM(562), SITE(134575), t213848, uint32_t(3)); }); });
for (Walk t213850(listed({Value((-1.0)), Value(1.0)})); t213850.next();) { Value d_89446 = t213850.now();
{
(void)({ const Value t213851 = P15_89437; ({ const Value t213852[] = {listed({listed({Value((num(d_89446) * 4.6)), Value(0.0)}), listed({Value((num(d_89446) * 4.6)), Value(1.8)}), listed({Value((num(d_89446) * 9.0)), Value(1.7), Value((num(d_89446) * 13.0)), Value(1.0)}), listed({Value((num(d_89446) * 13.0)), Value(0.0)})}), br_89439}; invoke(t213851, NM(747), SITE(134576), t213852, uint32_t(2)); }); });
(void)({ const Value t213853 = P15_89437; ({ const Value t213854[] = {Value(((num(d_89446) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_89439}; invoke(t213853, NM(476), SITE(134577), t213854, uint32_t(5)); }); });
(void)({ const Value t213855 = P15_89437; ({ const Value t213856[] = {Value(((num(d_89446) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_89440}; invoke(t213855, NM(476), SITE(134578), t213856, uint32_t(5)); }); });
(void)({ const Value t213857 = P15_89437; ({ const Value t213858[] = {Value((num(d_89446) * 5.0)), Value(4.0), Value(0.42), w_89440}; invoke(t213857, NM(349), SITE(134579), t213858, uint32_t(4)); }); });
(void)({ const Value t213859 = P15_89437; ({ const Value t213860[] = {({ Arr* t213861 = array(4); t213861->push(listed({listed({Value((num(d_89446) * 4.1)), Value(0.2)}), listed({Value((num(d_89446) * 4.1)), Value(2.6)})})); t213861->push(listed({listed({Value((num(d_89446) * 4.1)), Value(2.6)}), listed({Value((num(d_89446) * 1.2)), Value(3.0)})})); t213861->push(listed({listed({Value((num(d_89446) * 4.1)), Value(0.4)}), listed({Value((num(d_89446) * 1.2)), Value(0.4)})})); spread(t213861, ({ const Value t213862 = global(NM(122), SITE(134580)); ({ const Value t213863[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14781, "", 2, {d_89446}, 2))}; invoke(t213862, NM(123), SITE(134581), t213863, uint32_t(2)); }); })); Value{t213861}; }), ({ const Value t213864[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_89438, undefined, t213864, uint32_t(1)); }), Value(1.1)}; invoke(t213859, NM(210), SITE(134582), t213860, uint32_t(3)); }); });
}
}
(void)({ const Value t213865 = P15_89437; ({ const Value t213866[] = {({ Value t213867 = listed({TX(13469), TX(13470), TX(13471), TX(13472)}); element(t213867, Jmod(num(get(i_89435, NM(492), SITE(134583))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_89440}; invoke(t213865, NM(39), SITE(134584), t213866, uint32_t(5)); }); });
(void)({ const Value t213868[] = {K2_89434, P15_89437, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213868, uint32_t(6)); });
return undefined;
}
// r4 113952
Value f14913(double n3_90254, Value i_90238, Box* e_90245) { Globals& G = *now_; 
return ({ const Value t216314[] = {get(i_90238, NM(492), SITE(135923)), e_90245->v, Value(n3_90254)}; call(G.hash_268, undefined, t216314, uint32_t(3)); });
}
// function 113986
Value w14915(const Call& c) { (void)c;   const double a2_90262 = num(c.fn->held_()[0]);  Value __90268 = c[0]; Value e_90269 = c[1]; 
return listed({listed({Value(((a2_90262 + 6.5) + (num(e_90269) * 6.5))), Value(4.0)}), listed({Value(((a2_90262 + 6.5) + (num(e_90269) * 6.5))), Value(31.0)})});
}
// reach5 115055
Value w15003(const Call& c) { (void)c;     Value v_90438 = c[0]; Value t216566 = c[1]; if (t216566.undef()) t216566 = Value(0.0); Value a2_90439 = t216566; 
Value u_90440 = add(v_90438, Value((Jmax(0.0, num(a2_90439)) * 0.8)));
return Value(({ double t216567 = ((num(u_90440) * 1.42) + 7.0); Jmax(t216567, Jmin(13.0, ((num(u_90440) * 3.0) + 6.0))); }));
}
// function 115620
Value w15052(const Call& c) { (void)c;     Value v_90669 = c[0]; Value i_90670 = c[1]; 
return (truthy(double(i32(num(i_90670)) & i32(1.0))) ? v_90669 : Value((-num(v_90669))));
}
// beds 116299
Value w15137(const Call& c) { (void)c;     Value E2_91144 = c[0]; 
for (Walk t217949(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t217949.next();) { const Value t217950 = listOf(t217949.now()); Value e_91145 = element(t217950, 0.0); Value dz_91146 = element(t217950, 1.0);
(void)({ const Value t217951 = E2_91144; ({ const Value t217952[] = {TX(11597), e_91145, dz_91146, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91144, NM(495), SITE(136787))) * 3.0)), e_91145), Value(9.0)))) & i32(3.0)))}; invoke(t217951, NM(716), SITE(136788), t217952, uint32_t(6)); }); });
}
if (less(get(E2_91144, NM(1132), SITE(136789)), Value(0.3), 1)) {
{
(void)({ const Value t217953 = E2_91144; ({ const Value t217954[] = {Value(1.0), Value((-1.2)), made(SHAPE(2145), {(truthy(double(i32(num(get(E2_91144, NM(495), SITE(136790)))) & i32(1.0))) ? TX(1235) : TX(11935)), Value(2.0), TX(1197), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t217953, NM(425), SITE(136791), t217954, uint32_t(4)); }); });
if (less(({ const Value t217955 = E2_91144; ({ const Value t217956[] = {Value(3.0)}; invoke(t217955, NM(61), SITE(136792), t217956, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t217957 = E2_91144; ({ const Value t217958[] = {Value(2.0), Value(3.6), made(SHAPE(2146), {TX(1209), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t217957, NM(425), SITE(136793), t217958, uint32_t(4)); }); });
}
}
}
return undefined;
}
// css32 117146
Value w15207(const Call& c) { (void)c;     Value q2_91371 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91371, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91371, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91371, 2.0))) | i32(0.0))), TX(22)});
}
// start 118650
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value w_91485 = c[0]; Value kind3_91486 = c[1]; Value n3_91487 = c[2]; Value view10_91488 = c[3]; 
Value m3_91489 = ({ const Value t218673 = G.kept10_3743; ({ const Value t218674[] = {w_91485}; invoke(t218673, NM(75), SITE(137341), t218674, uint32_t(1)); }); });
if (!truthy(m3_91489)) {
(void)({ const Value t218675 = G.kept10_3743; ({ const Value t218676[] = {w_91485, (m3_91489 = Value(object()))}; invoke(t218675, NM(76), SITE(137342), t218676, uint32_t(2)); }); });
}
Value q2_91490 = element(m3_91489, kind3_91486);
if ((!truthy(q2_91490) || !equal(get(q2_91490, NM(126), SITE(137343)), n3_91487))) {
(void)({ Value t218678 = m3_91489; ({ const Value t218677 = made(SHAPE(456), {n3_91487, view10_91488}); put(t218678, kind3_91486, t218677); t218677; }); });
}
return get(element(m3_91489, kind3_91486), NM(603), SITE(137344));
}
// base5 118882
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91524 = c[0]; Value col_91525 = c[1]; Value low9_91526 = c[2]; 
(void)({ const Value t218738 = B14_91524; ({ const Value t218739[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91526, Value(0.3)}; invoke(t218738, NM(476), SITE(137381), t218739, uint32_t(6)); }); });
(void)({ const Value t218740 = B14_91524; ({ const Value t218741[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3749 - 1.2)), col_91525, Value(0.0)}; invoke(t218740, NM(476), SITE(137382), t218741, uint32_t(6)); }); });
for (Walk t218742(listed({Value(2.9), Value(4.7)})); t218742.next();) { Value y_91527 = t218742.now();
(void)({ const Value t218743 = B14_91524; ({ const Value t218744[] = {listed({listed({Value((-6.0)), y_91527}), listed({Value(6.0), y_91527})}), null, Value(0.0), Value(0.22)}; invoke(t218743, NM(49), SITE(137383), t218744, uint32_t(4)); }); });
}
(void)({ const Value t218745 = B14_91524; ({ const Value t218746[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t218745, NM(476), SITE(137384), t218746, uint32_t(6)); }); });
return undefined;
}
// hexa 119199
Value w15284(const Call& c) { (void)c;     Value v_91629 = c[0]; 
return (equal(Value(kindOf(v_91629)), TX(523)) ? ({ const Value t219038 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219039[] = {Value(function(w15285, "", 1, {v_91629}, 2))}; invoke(t219038, NM(16), SITE(137503), t219039, uint32_t(1)); }); }) : v_91629);
}
// mat5 120292
Value f15362(Value q2_92103, Value K2_92096, Value T6_92099) { 
return ({ const Value t220474 = K2_92096; ({ const Value t220475[] = {({ const Value t220476 = T6_92099; ({ const Value t220477[] = {q2_92103}; invoke(t220476, NM(876), SITE(138325), t220477, uint32_t(1)); }); })}; invoke(t220474, NM(555), SITE(138326), t220475, uint32_t(1)); }); });
}
Value w15362(const Call& c) { (void)c; const Value K2_92096 = c.fn->held_()[0]; const Value T6_92099 = c.fn->held_()[1]; return Value(f15362(c[0], K2_92096, T6_92099)); }
// function 120293
Value w15363(const Call& c) { (void)c;   const Value T6_92099 = c.fn->held_()[0];  Value q2_92104 = c[0]; 
return ({ const Value t220478 = T6_92099; ({ const Value t220479[] = {q2_92104}; invoke(t220478, NM(876), SITE(138327), t220479, uint32_t(1)); }); });
}
// function 121418
Value w15441(const Call& c) { (void)c;     Value s2_92563 = c[0]; 
return f3745(s2_92563, 0.8);
}
// halo4 121843
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92725 = c[0]; Value P15_92726 = c[1]; Value a2_92727 = c[2]; Value b_92728 = c[3]; Value w_92729 = c[4]; Value h4_92730 = c[5]; Value q2_92731 = c[6]; Value al_92732 = c[7]; 
double n3_92733 = (num(({ const Value t221870[] = {K2_92725}; call(G.eve3_3904, undefined, t221870, uint32_t(1)); })) * num(al_92732));
if ((n3_92733 < 0.03)) {
return undefined;
}
const Value t221871 = K2_92725; needObject(t221871); Value c2_92734 = get(t221871, NM(186), SITE(139173)); double r4_92735 = (Jmax(num(w_92729), num(h4_92730)) * num(get(P15_92726, NM(302), SITE(139174))));
if ((r4_92735 < 7.0)) {
return undefined;
}
(void)({ const Value t221872 = c2_92734; invoke(t221872, NM(35), SITE(139175), nullptr, uint32_t(0)); });
(void)({ const Value t221873 = c2_92734; ({ const Value t221874[] = {({ const Value t221875 = P15_92726; ({ const Value t221876[] = {add(a2_92727, Value((num(w_92729) / 2.0)))}; invoke(t221875, NM(477), SITE(139176), t221876, uint32_t(1)); }); }), ({ const Value t221877 = P15_92726; ({ const Value t221878[] = {add(b_92728, Value((num(h4_92730) / 2.0)))}; invoke(t221877, NM(560), SITE(139177), t221878, uint32_t(1)); }); })}; invoke(t221873, NM(187), SITE(139178), t221874, uint32_t(2)); }); });
(void)({ const Value t221879 = c2_92734; ({ const Value t221880[] = {Value((less(w_92729, h4_92730, 3) ? 1.0 : Jmax(0.35, ((num(w_92729) / num(h4_92730)) * 1.6)))), Value((less(w_92729, h4_92730, 3) ? Jmax(0.35, ((num(h4_92730) / num(w_92729)) * 1.6)) : 1.0))}; invoke(t221879, NM(188), SITE(139179), t221880, uint32_t(2)); }); });
(void)({ const Value t221881[] = {K2_92725, Value((r4_92735 * 0.85)), q2_92731, Value(n3_92733)}; call(G.soft6_3908, undefined, t221881, uint32_t(4)); });
(void)({ const Value t221882 = c2_92734; invoke(t221882, NM(40), SITE(139180), nullptr, uint32_t(0)); });
return undefined;
}
// sugi 121976
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92890 = c[0]; 
Value m3_92891 = listed({({ const Value t222165[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_3184, undefined, t222165, uint32_t(6)); })}); double n3_92892 = 9.0;
{ double i_92894 = 0.0;
for (; (i_92894 < n3_92892); (i_92894 = (i_92894 + 1.0))) {
{
double u_92895 = (i_92894 / (n3_92892 - 1.0)); double w_92896 = ((0.15 * Jpow((1.0 - u_92895), 0.72)) + 0.018);
for (Walk t222167(listed({Value((-1.0)), Value(1.0)})); t222167.next();) { Value d_92897 = t222167.now();
(void)({ const Value t222168 = m3_92891; ({ const Value t222169[] = {({ const Value t222170[] = {add(Value(({ double t222171 = (num(s2_92890) * 7.0); (t222171 + (i_92894 * 3.0)); })), d_92897), Value(({ double t222173 = (num(d_92897) * w_92896); (t222173 * (0.42 + (0.3 * num(({ const Value t222172[] = {s2_92890, Value(i_92894), add(d_92897, Value(2.0))}; call(G.hash_268, undefined, t222172, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_92895))), Value((w_92896 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_3187, undefined, t222170, uint32_t(7)); })}; invoke(t222168, NM(2), SITE(139320), t222169, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222174 = m3_92891; ({ const Value t222175[] = {({ const Value t222176[] = {s2_92890, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t222176, uint32_t(7)); })}; invoke(t222174, NM(2), SITE(139321), t222175, uint32_t(1)); }); });
Value g_92893 = ({ const Value t222177[] = {m3_92891}; call(G.many3_3183, undefined, t222177, uint32_t(1)); });
(void)({ const Value t222178 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_92893, NM(52), t222178, SITE(139322)); t222178; });
(void)({ const double t222179 = 24.0; set(g_92893, NM(56), Value(t222179), SITE(139323)); t222179; });
(void)({ const Value t222180 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_92893, NM(57), t222180, SITE(139324)); t222180; });
return g_92893;
}
// to2 122127
Value f15539(Value n3_93028, Value q2_93029, Value u_93030, Value l2_93025) { Globals& G = *now_; 
if (truthy(element(l2_93025, n3_93028))) {
(void)({ const Value t222400 = ({ const Value t222398[] = {element(l2_93025, n3_93028), q2_93029, ({ const Value t222399[] = {u_93030}; call(G.clamp4_264, undefined, t222399, uint32_t(1)); })}; call(G.rgb9_3899, undefined, t222398, uint32_t(3)); }); put(l2_93025, n3_93028, t222400); t222400; });
}
return undefined;
}
// flats2 123180
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value l_93262 = restArgs(c, 0); 
return ({ Arr* t222767 = array(3); t222767->push(TX(2398)); t222767->push(G.flats__7904); spread(t222767, l_93262); const Value t222767r = call(G.whole_3962, undefined, t222767->a, uint32_t(t222767->n)); keep(t222767); t222767r; });
}
// function 124183
Value w15627(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93466 = c.fn->held_()[0]; const Value P15_93467 = c.fn->held_()[1]; const Value seed2_93469 = c.fn->held_()[2];  const Value t223063 = listOf(c[0]); Value a2_93470 = element(t223063, 0.0); Value h4_93471 = element(t223063, 1.0); Value n3_93472 = element(t223063, 2.0); Value e_93473 = c[1]; 
return ({ const Value t223064[] = {K2_93466, P15_93467, a2_93470, h4_93471, n3_93472, ({ const Value t223065[] = {add(seed2_93469, e_93473), Value(6.0)}; call(G.mod2_3958, undefined, t223065, uint32_t(2)); })}; call(G.grow2_3945, undefined, t223064, uint32_t(6)); });
}
// foxes 125778
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94209 = c[0]; Value P15_94210 = c[1]; Value x_94211 = c[2]; Value d_94212 = c[3]; 
for (Walk t225261(listed({Value((-1.0)), Value(1.0)})); t225261.next();) { Value e_94213 = t225261.now();
{
Value a2_94214 = add(x_94211, Value((num(e_94213) * 1.5))); Value f3_94215 = ({ const Value t225263 = ({ const Value t225262[] = {K2_94209}; call(G.near6_3171, undefined, t225262, uint32_t(1)); }); ({ const Value t225264[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t225263, undefined, t225264, uint32_t(1)); }); });
(void)({ const Value t225265 = P15_94210; ({ const Value t225266[] = {Value((num(a2_94214) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t225268 = ({ const Value t225267[] = {K2_94209}; call(G.near6_3171, undefined, t225267, uint32_t(1)); }); ({ const Value t225269[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t225268, undefined, t225269, uint32_t(1)); }); })}; invoke(t225265, NM(476), SITE(140832), t225266, uint32_t(5)); }); });
(void)({ const Value t225270 = P15_94210; ({ const Value t225271[] = {listed({listed({Value((num(a2_94214) - ((0.3 * num(e_94213)) * num(d_94212)))), Value(0.9)}), listed({Value((num(a2_94214) - ((0.5 * num(e_94213)) * num(d_94212)))), Value(1.5)}), listed({Value((num(a2_94214) - ((0.3 * num(e_94213)) * num(d_94212)))), Value(1.9)}), listed({Value((num(a2_94214) - ((0.16 * num(e_94213)) * num(d_94212)))), Value(1.5)}), listed({a2_94214, Value(1.7)}), listed({add(a2_94214, Value(((0.06 * num(e_94213)) * num(d_94212)))), Value(2.05)}), listed({add(a2_94214, Value(((0.14 * num(e_94213)) * num(d_94212)))), Value(1.94)}), listed({add(a2_94214, Value(((0.24 * num(e_94213)) * num(d_94212)))), Value(2.04)}), listed({add(a2_94214, Value(((0.4 * num(e_94213)) * num(d_94212)))), Value(1.76)}), listed({add(a2_94214, Value(((0.2 * num(e_94213)) * num(d_94212)))), Value(1.6)}), listed({add(a2_94214, Value(((0.24 * num(e_94213)) * num(d_94212)))), Value(0.9)})}), f3_94215}; invoke(t225270, NM(562), SITE(140833), t225271, uint32_t(2)); }); });
(void)({ const Value t225272 = P15_94210; ({ const Value t225273[] = {Value((num(a2_94214) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t225275 = ({ const Value t225274[] = {K2_94209}; call(G.near6_3171, undefined, t225274, uint32_t(1)); }); ({ const Value t225276[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t225275, undefined, t225276, uint32_t(1)); }); }), Value(false)}; invoke(t225272, NM(476), SITE(140834), t225273, uint32_t(6)); }); });
}
}
return undefined;
}
// fieldshrine 126374
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94526 = c[0]; Value q2_94527 = c[1]; Value T6_94528 = c[2]; 
Value P15_94529 = ({ const Value t226109[] = {K2_94526, T6_94528}; call(G.at11_4051, undefined, t226109, uint32_t(2)); }); Value f3_94530 = ({ const Value t226110[] = {K2_94526}; call(G.near6_3171, undefined, t226110, uint32_t(1)); });
(void)({ const Value t226111[] = {K2_94526, P15_94529, Value((-1.6)), Value(8.0), TX(2445), ({ const Value t226112[] = {get(q2_94527, NM(495), SITE(141309)), Value(6.0)}; call(G.mod2_3958, undefined, t226112, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226111, uint32_t(6)); });
(void)({ const Value t226113[] = {K2_94526, P15_94529, Value(2.4), Value(6.0), TX(2388), ({ const Value t226114[] = {add(get(q2_94527, NM(495), SITE(141310)), Value(1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t226114, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226113, uint32_t(6)); });
(void)({ const Value t226115[] = {K2_94526, P15_94529, Value((-0.6)), Value(2.4), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t226115, uint32_t(6)); });
(void)({ const Value t226116 = P15_94529; ({ const Value t226117[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226118[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94530, undefined, t226118, uint32_t(1)); })}; invoke(t226116, NM(476), SITE(141311), t226117, uint32_t(5)); }); });
(void)({ const Value t226119 = P15_94529; ({ const Value t226120[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226121[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94530, undefined, t226121, uint32_t(1)); })}; invoke(t226119, NM(476), SITE(141312), t226120, uint32_t(5)); }); });
(void)({ const Value t226122 = P15_94529; ({ const Value t226123[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226124[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94530, undefined, t226124, uint32_t(1)); })}; invoke(t226122, NM(562), SITE(141313), t226123, uint32_t(2)); }); });
return undefined;
}
// teapickers 126961
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94968 = c[0]; Value q2_94969 = c[1]; Value T6_94970 = c[2]; 
double n3_94971 = (3.0 + double(i32((num(({ const Value t227417 = T6_94970; ({ const Value t227418[] = {Value(1.0)}; invoke(t227417, NM(61), SITE(142068), t227418, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_94972 = ({ const Value t227419[] = {K2_94968, T6_94970}; call(G.at11_4051, undefined, t227419, uint32_t(2)); }); Value f3_94973 = ({ const Value t227420[] = {K2_94968}; call(G.near6_3171, undefined, t227420, uint32_t(1)); });
{ double j_94974 = 0.0;
for (; (j_94974 < n3_94971); (j_94974 = (j_94974 + 1.0))) {
{
double a2_94975 = ((j_94974 - (n3_94971 / 2.0)) * 1.8);
(void)({ const Value t227422 = K2_94968; ({ const Value t227423[] = {add(get(q2_94969, NM(103), SITE(142069)), Value(a2_94975)), get(q2_94969, NM(493), SITE(142070)), ({ Obj* t227424 = object(8); copyInto(t227424, ({ const Value t227425 = K2_94968; ({ const Value t227426[] = {({ Value t227427 = get(q2_94969, NM(495), SITE(142071)); add(t227427, Value(j_94974)); })}; invoke(t227425, NM(631), SITE(142072), t227426, uint32_t(1)); }); })); t227424->put(NM(460), TX(13750)); t227424->put(NM(258), TX(13750)); t227424->put(NM(297), Value(2.0)); t227424->put(NM(469), TX(12896)); t227424->put(NM(361), TX(1076)); t227424->put(NM(502), Value(({ double t227428 = (num(get(K2_94968, NM(502), SITE(142073))) * 0.5); (t227428 + j_94974); }))); t227424->put(NM(370), Value((truthy(double(i32(j_94974) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227424}; })}; invoke(t227422, NM(505), SITE(142074), t227423, uint32_t(3)); }); });
(void)({ const Value t227429 = P15_94972; ({ const Value t227430[] = {listed({listed({listed({Value((a2_94975 - 0.16)), Value(1.3)}), listed({Value((a2_94975 + 0.16)), Value(1.0)})})}), ({ const Value t227431[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_94973, undefined, t227431, uint32_t(1)); }), Value(1.4)}; invoke(t227429, NM(210), SITE(142075), t227430, uint32_t(3)); }); });
(void)({ const Value t227432 = P15_94972; ({ const Value t227433[] = {listed({listed({Value((a2_94975 + (truthy(double(i32(j_94974) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_94975 + (truthy(double(i32(j_94974) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_94975 + (truthy(double(i32(j_94974) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_94975 + (truthy(double(i32(j_94974) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t227434[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_94973, undefined, t227434, uint32_t(1)); })}; invoke(t227432, NM(562), SITE(142076), t227433, uint32_t(2)); }); });
}
} }
return undefined;
}
// high3 127532
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value X_95234 = c[0]; Value z_95235 = c[1]; Value base11_95236 = c[2]; Value k_95237 = c[3]; Value sd_95238 = c[4]; 
return Value(({ double t227987 = (less(z_95235, Value(52.0), 0) ? (num(base11_95236) - 1.0) : (num(base11_95236) - 14.0)); (t227987 + (less(z_95235, Value(9000.0), 1) ? (260.0 * num(({ const Value t227986[] = {sd_95238, add(k_95237, Value(100.0)), X_95234, Value((num(z_95235) * 0.3))}; call(G.ribs2_4103, undefined, t227986, uint32_t(4)); }))) : 0.0)); }));
}
// function 130814
Value w16102(const Call& c) { (void)c;   const Value W9_96126 = c.fn->held_()[0];  Value x_96142 = c[0]; Value o_96143 = c[1]; 
return ({ const Value t229465 = W9_96126; ({ const Value t229466[] = {o_96143}; invoke(t229465, NM(140), SITE(143358), t229466, uint32_t(1)); }); });
}
// man 132712
Value w16237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96907 = c[0]; Value d_96908 = c[1]; Value t230485 = c[2]; if (t230485.undef()) t230485 = Value(0.38); Value y_96909 = t230485; Value t230486 = c[3]; if (t230486.undef()) t230486 = Value(0.0); Value sit2_96910 = t230486; Value t230487 = c[4]; if (t230487.undef()) t230487 = Value((-1.0)); Value who3_96911 = t230487; 
double n3_96912 = double(i32(({ Value t230489 = ({ const Value t230488 = self; invoke(t230488, NM(61), SITE(143987), nullptr, uint32_t(0)); }); (num(t230489) * G.FANS_4357); })) | i32(0.0));
(void)({ const Value t230490 = get(self, NM(505), SITE(143988)); ({ const Value t230491[] = {listed({X_96907, d_96908, y_96909, (less(who3_96911, Value(0.0), 0) ? Value(n3_96912) : who3_96911), ({ const Value t230492 = self; invoke(t230492, NM(61), SITE(143989), nullptr, uint32_t(0)); }), ({ const Value t230493 = self; invoke(t230493, NM(61), SITE(143990), nullptr, uint32_t(0)); }), sit2_96910})}; invoke(t230490, NM(2), SITE(143991), t230491, uint32_t(1)); }); });
return undefined;
}
// chair 132882
Value w16253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97033 = c[0]; Value d_97034 = c[1]; 
(void)({ const Value t230784 = self; ({ const Value t230785[] = {Value((num(X_97033) - 0.22)), d_97034, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4379, NM(1847), SITE(144149))}; invoke(t230784, NM(725), SITE(144150), t230785, uint32_t(6)); }); });
(void)({ const Value t230786 = self; ({ const Value t230787[] = {add(X_97033, Value(0.22)), d_97034, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4379, NM(1847), SITE(144151))}; invoke(t230786, NM(725), SITE(144152), t230787, uint32_t(6)); }); });
(void)({ const Value t230788 = self; ({ const Value t230789[] = {Value((num(X_97033) - 0.25)), add(X_97033, Value(0.25)), Value(0.4), Value(0.47), d_97034, get(G.C2_4379, NM(1656), SITE(144153))}; invoke(t230788, NM(621), SITE(144154), t230789, uint32_t(6)); }); });
(void)({ const Value t230790 = self; ({ const Value t230791[] = {X_97033, add(d_97034, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t230790, NM(1778), SITE(144155), t230791, uint32_t(4)); }); });
return undefined;
}
// function 132953
Value w16265(const Call& c) { (void)c;   const Value X_97101 = c.fn->held_()[0]; const double u_97104 = num(c.fn->held_()[1]); const Value d_97102 = c.fn->held_()[2]; const double v_97105 = num(c.fn->held_()[3]);  const Value t230892 = listOf(c[0]); Value x_97108 = element(t230892, 0.0); Value y_97109 = element(t230892, 1.0); Value e_97110 = element(t230892, 2.0); 
return listed({Value(({ Value t230893 = add(X_97101, Value(((num(x_97108) - num(X_97101)) * u_97104))); (num(t230893) - ((num(e_97110) - num(d_97102)) * v_97105)); })), y_97109, ({ Value t230894 = add(d_97102, Value(((num(x_97108) - num(X_97101)) * v_97105))); add(t230894, Value(((num(e_97110) - num(d_97102)) * u_97104))); })});
}
// P15 133116
Value f16279(double t_97244, double q2_97245, Value y_97246, Value X_97231, Value d_97232) { 
return listed({add(X_97231, Value((std::cos(t_97244) * q2_97245))), y_97246, add(d_97232, Value((std::sin(t_97244) * q2_97245)))});
}
// cones 133432
Value w16307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97459 = c[0]; Value a2_97460 = c[1]; Value b_97461 = c[2]; 
{ double X_97462 = (std::ceil((num(a2_97460) / 8.0)) * 8.0);
for (; less(Value(X_97462), b_97461, 0); (void)(X_97462 = (X_97462 + 8.0))) {
{
(void)({ const Value t231647 = K2_97459; ({ const Value t231648[] = {Value((X_97462 - 0.2)), Value((X_97462 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t231647, NM(621), SITE(144536), t231648, uint32_t(6)); }); });
(void)({ const Value t231649 = K2_97459; ({ const Value t231650[] = {listed({listed({Value((X_97462 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97462 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97462 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97462 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t231649, NM(169), SITE(144537), t231650, uint32_t(2)); }); });
(void)({ const Value t231651 = K2_97459; ({ const Value t231652[] = {Value((X_97462 - 0.09)), Value((X_97462 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4379, NM(613), SITE(144538))}; invoke(t231651, NM(621), SITE(144539), t231652, uint32_t(6)); }); });
(void)({ const Value t231653 = K2_97459; ({ const Value t231654[] = {listed({listed({Value((X_97462 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97462 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97462 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97462 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t231653, NM(169), SITE(144540), t231654, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 134132
Value w16370(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value lime_97760 = c.fn->held_()[1];  Value a2_97813 = c[0]; 
(void)({ const Value t232838 = K2_97754; ({ const Value t232839[] = {add(a2_97813, Value(1.0)), Value(3.6)}; invoke(t232838, NM(81), SITE(145109), t232839, uint32_t(2)); }); });
(void)({ const Value t232840 = K2_97754; ({ const Value t232841[] = {a2_97813, add(a2_97813, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t232842[] = {lime_97760, Value(0.92)}; call(G.dim10_4378, undefined, t232842, uint32_t(2)); })}; invoke(t232840, NM(476), SITE(145110), t232841, uint32_t(7)); }); });
for (Walk t232843(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t232843.next();) { const Value t232844 = listOf(t232843.now()); Value f3_97814 = element(t232844, 0.0); Value e_97815 = element(t232844, 1.0);
(void)({ const Value t232845 = K2_97754; ({ const Value t232846[] = {add(a2_97813, f3_97814), e_97815, Value(0.0), Value(0.52), Value(0.08), get(G.C2_4379, NM(53), SITE(145111))}; invoke(t232845, NM(725), SITE(145112), t232846, uint32_t(6)); }); });
}
(void)({ const Value t232847 = K2_97754; ({ const Value t232848[] = {add(a2_97813, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t232847, NM(1778), SITE(145113), t232848, uint32_t(5)); }); });
(void)({ const Value t232849 = K2_97754; ({ const Value t232850[] = {add(a2_97813, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t232849, NM(1778), SITE(145114), t232850, uint32_t(5)); }); });
(void)({ const Value t232851 = K2_97754; ({ const Value t232852[] = {add(a2_97813, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t232851, NM(1904), SITE(145115), t232852, uint32_t(4)); }); });
return undefined;
}
// function 136099
Value w16518(const Call& c) { (void)c;   const Value fine2_98474 = c.fn->held_()[0];  Value f3_98507 = c[0]; 
return f16512(f3_98507, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98474);
}
// function 136179
Value w16542(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_98600 = c.fn->held_()[0]; const Value i_98605 = c.fn->held_()[1]; const Value lats_98591 = c.fn->held_()[2]; const Value l_98589 = c.fn->held_()[3]; const Value h4_98573 = c.fn->held_()[4]; const Value s2_98604 = c.fn->held_()[5]; const Value side8_98599 = c.fn->held_()[6]; const Value base11_98587 = c.fn->held_()[7];  Value v_98606 = c[0]; Value j_98607 = c[1]; 
Value p_98608 = element(R6_98600, i_98605); double up6_98609 = (truthy(j_98607) ? std::fabs(({ double t234485 = ({ Value t234482 = element(p_98608, ({ Value t234481 = add(j_98607, Value(1.0)); Jmin(num(t234481), (num(lengthOf(lats_98591, SITE(146153))) - 1.0)); })); (num(t234482) - num(element(p_98608, (num(j_98607) - 1.0)))); }); (t234485 / ({ Value t234484 = element(lats_98591, ({ Value t234483 = add(j_98607, Value(1.0)); Jmin(num(t234483), (num(lengthOf(lats_98591, SITE(146154))) - 1.0)); })); (num(t234484) - num(element(lats_98591, (num(j_98607) - 1.0)))); })); })) : 0.1); double i0_98610 = Jmax(0.0, (num(i_98605) - 1.0)); double i1_98611 = ({ double t234486 = (num(lengthOf(l_98589, SITE(146155))) - 1.0); Jmin(t234486, num(add(i_98605, Value(1.0)))); }); double al_98612 = ({ double t234489 = ({ Value t234487 = element(element(R6_98600, i1_98611), j_98607); (num(t234487) - num(element(element(R6_98600, i0_98610), j_98607))); }); (t234489 / Jmax(0.5, ({ Value t234488 = element(l_98589, i1_98611); (num(t234488) - num(element(l_98589, i0_98610))); }))); }); Value sh4_98613 = ({ const Value t234490[] = {Value((({ double t234495 = (((0.96 - (0.2 * up6_98609)) - ((0.16 * al_98612) * ((al_98612 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t234491[] = {get(h4_98573, NM(492), SITE(146156)), Value(72.0), Value((({ double t234492 = (num(s2_98604) / 70.0); (t234492 + ((num(side8_98599) * num(v_98606)) / 40.0)); }) + 90.0))}; call(G.noise_269, undefined, t234491, uint32_t(3)); })))); (t234495 + (0.1 * num(({ const Value t234493[] = {get(h4_98573, NM(492), SITE(146157)), Value(74.0), Value((({ double t234494 = (num(s2_98604) / 19.0); (t234494 + ((num(side8_98599) * num(v_98606)) / 13.0)); }) + 400.0))}; call(G.noise_269, undefined, t234493, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_264, undefined, t234490, uint32_t(3)); });
return ({ const Value t234496[] = {base11_98587, sh4_98613}; call(G.dim12_4476, undefined, t234496, uint32_t(2)); });
}
// function 136290
Value w16566(const Call& c) { (void)c;   const Value r0_98748 = c.fn->held_()[0];  Value f3_98768 = c[0]; 
return add(f16556(f3_98768), Value(0.06));
}
// manyOf 140836
Value w16902(const Call& c) { (void)c;     Value c2_100169 = c[0]; 
return Value((less(c2_100169, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100169, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// peg 141073
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100309 = c[0]; 
Value M7_100310 = ({ const Value t237291 = self; Value t237290 = get(t237291, NM(3471), SITE(148268)); if (t237290.none()) { t237290 = construct(global(NM(679), SITE(148270)), nullptr, uint32_t(0)); set(t237291, NM(3471), t237290, SITE(148269)); } t237290; });
Value p_100311 = ({ const Value t237292 = M7_100310; ({ const Value t237293[] = {i_100309}; invoke(t237292, NM(75), SITE(148271), t237293, uint32_t(1)); }); });
if (({ Value t237294 = p_100311; equal(t237294, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100310, NM(111), SITE(148272)), Value(600.0), 1)) {
(void)({ const Value t237295 = M7_100310; invoke(t237295, NM(530), SITE(148273), nullptr, uint32_t(0)); });
}
(void)({ const Value t237296 = M7_100310; ({ const Value t237297[] = {i_100309, (p_100311 = ({ const Value t237298 = self; ({ const Value t237299[] = {Value((num(i_100309) * 40.0)), G.EMPTY_4688}; invoke(t237298, NM(178), SITE(148274), t237299, uint32_t(2)); }); }))}; invoke(t237296, NM(76), SITE(148275), t237297, uint32_t(2)); }); });
}
}
return p_100311;
}
// fold 141183
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100406 = c[0]; Value k_100407 = c[1]; 
double a2_100408 = (num(k_100407) * G.PIECE_4679);
return Value(({ double t237459 = (truthy(({ const Value t237454 = self; ({ const Value t237455[] = {Value((num(k_100407) - 1.0))}; invoke(t237454, NM(1792), SITE(148400), t237455, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237453[] = {Value((num(s2_100406) - a2_100408)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237453, uint32_t(3)); })))); Jmax(t237459, (truthy(({ const Value t237457 = self; ({ const Value t237458[] = {add(k_100407, Value(1.0))}; invoke(t237457, NM(1792), SITE(148401), t237458, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237456[] = {Value(((a2_100408 + G.PIECE_4679) - num(s2_100406))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237456, uint32_t(3)); }))))); }));
}
// function 141533
Value w17003(const Call& c) { (void)c;     Value g_100776 = c[0]; 
return Value(less(get(g_100776, NM(493), SITE(149277)), Value(420.0), 2));
}
// function 141815
Value w17050(const Call& c) { (void)c;   const Value X2_100989 = c.fn->held_()[0]; const Value r4_100990 = c.fn->held_()[1];  Value q2_100994 = c[0]; 
return Value(({ double t238705 = std::fabs((num(X2_100989) - num(get(q2_100994, NM(103), SITE(149496))))); less(Value(t238705), add(Value(120.0), r4_100990), 0); }));
}
// blown 141887
Value w17071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_101046 = c[0]; 
if (truthy(get(self, NM(606), SITE(149591)))) {
return undefined;
}
Value N8_101047 = construct(global(NM(679), SITE(149592)), nullptr, uint32_t(0));
for (Walk t238766(({ const Value t238767 = get(get(get(self, NM(268), SITE(149593)), NM(552), SITE(149594)), NM(16), SITE(149595)); invoke(t238767, NM(1411), SITE(149596), nullptr, uint32_t(0)); })); t238766.next();) { Value q2_101049 = t238766.now();
(void)({ const Value t238768 = N8_101047; ({ const Value t238769[] = {get(q2_101049, NM(126), SITE(149597)), ({ const Value t238773 = ({ Value t238770 = G.SWINGS_4706; element(t238770, get(q2_101049, NM(91), SITE(149598))); }); !t238773.none() ? t238773 : Value((less(({ const Value t238771 = get(self, NM(268), SITE(149599)); ({ const Value t238772[] = {get(q2_101049, NM(91), SITE(149600))}; invoke(t238771, NM(3383), SITE(149601), t238772, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t238768, NM(76), SITE(149602), t238769, uint32_t(2)); }); });
}
Value B14_101048 = construct(global(NM(679), SITE(149603)), nullptr, uint32_t(0));
for (Walk t238774(({ const Value t238775 = get(get(get(self, NM(268), SITE(149604)), NM(552), SITE(149605)), NM(16), SITE(149606)); invoke(t238775, NM(1411), SITE(149607), nullptr, uint32_t(0)); })); t238774.next();) { Value q2_101050 = t238774.now();
{
Value b_101051 = ({ const Value t238776 = get(self, NM(268), SITE(149608)); ({ const Value t238777[] = {get(q2_101050, NM(91), SITE(149609))}; invoke(t238776, NM(3495), SITE(149610), t238777, uint32_t(1)); }); });
if (truthy(b_101051)) {
(void)({ const Value t238778 = B14_101048; ({ const Value t238779[] = {get(q2_101050, NM(126), SITE(149611)), b_101051}; invoke(t238778, NM(76), SITE(149612), t238779, uint32_t(2)); }); });
}
}
}
for (Walk t238780(all6_101046); t238780.next();) { const Value t238781 = listOf(t238780.now()); Value v_101052 = element(t238781, 1.0);
{ double i_101053 = 0.0;
for (; ({ double t238783 = (i_101053 + 29.0); less(Value(t238783), lengthOf(v_101052, SITE(149613)), 0); }); (void)(i_101053 = (i_101053 + 30.0))) {
{
double u_101054 = Jmod(num(element(v_101052, (i_101053 + 3.0))), 2.0); Value kind3_101055 = ({ const Value t238786 = ({ const Value t238784 = N8_101047; ({ const Value t238785[] = {Value((std::floor((u_101054 * 8.0)) + (8.0 * std::floor((num(element(v_101052, (i_101053 + 4.0))) * 8.0)))))}; invoke(t238784, NM(75), SITE(149614), t238785, uint32_t(1)); }); }); !t238786.none() ? t238786 : Value((-1.0)); });
if ((less(kind3_101055, Value(0.0), 0) || less(element(v_101052, (i_101053 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101056 = ({ Value t238787 = element(v_101052, (i_101053 + 11.0)); (num(t238787) - num(element(v_101052, (i_101053 + 1.0)))); }); Value size2_101057 = ({ const Value t238788[] = {Value(Jround((std::log((Jmax(1.0, W9_101056) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t238788, uint32_t(3)); }); double code_101058 = ({ double t238791 = ({ double t238790 = (({ Value t238789 = element(v_101052, (i_101053 + 3.0)); less(t238789, element(v_101052, (i_101053 + 8.0)), 1); }) ? 1.0 : 0.0); (t238790 + (2.0 * num(kind3_101055))); }); (t238791 + (8.0 * num(size2_101057))); }); double dice6_101059 = (4.0 * double(i32((num(({ const Value t238792[] = {get(get(self, NM(4), SITE(149615)), NM(492), SITE(149616)), Value(91.0), Value(Jround((num(({ Value t238793 = element(v_101052, i_101053); add(t238793, element(v_101052, (i_101053 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t238794 = element(v_101052, (i_101053 + 2.0)); add(t238794, element(v_101052, (i_101053 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t238792, uint32_t(4)); })) * 32.0)) | i32(0.0))); Value box11_101060 = ({ const Value t238795 = B14_101048; ({ const Value t238796[] = {Value((std::floor((u_101054 * 8.0)) + (8.0 * std::floor((num(element(v_101052, (i_101053 + 4.0))) * 8.0)))))}; invoke(t238795, NM(75), SITE(149617), t238796, uint32_t(1)); }); });
if (truthy(box11_101060)) {
(void)({ double t238797 = i_101053; Value t238798 = ((equal(kind3_101055, Value(2.0)) || less(element(box11_101060, 0.0), Value(0.4), 1)) ? Value(0.5) : add(element(box11_101060, 0.0), Value(0.07))); f4997(v_101052, t238797, t238798, (equal(kind3_101055, Value(2.0)) ? Value(1.0) : add(element(box11_101060, 1.0), Value(0.065)))); });
}
{ double e_101061 = i_101053;
for (; ({ double t238800 = e_101061; (t238800 < (i_101053 + 30.0)); }); (void)(e_101061 = (e_101061 + 5.0))) {
{
(void)({ const Value t238801 = v_101052; const Value t238802 = Value((e_101061 + 3.0)); const Value t238803 = element(t238801, t238802); const Value t238804 = add(t238803, Value(dice6_101059)); put(t238801, t238802, t238804); t238804; });
(void)({ const Value t238805 = v_101052; const Value t238806 = Value((e_101061 + 4.0)); const Value t238807 = element(t238805, t238806); const Value t238808 = add(t238807, Value((2.0 * code_101058))); put(t238805, t238806, t238808); t238808; });
}
} }
}
} }
}
return undefined;
}
// function 141914
Value w17073(const Call& c) { (void)c;     Value a2_101069 = c[0]; Value b_101070 = c[1]; 
return Value(({ Value t238850 = element(b_101070, 0.0); (num(t238850) - num(element(a2_101069, 0.0))); }));
}
// function 142260
Value w17139(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0];  Value q3_101458 = c[0]; 
return Value((less(X_101434, Value((num(get(q3_101458, NM(103), SITE(150234))) - 14.0)), 1) && less(X_101434, add(get(q3_101458, NM(101), SITE(150235)), Value(14.0)), 0)));
}
// things 142396
Value w17156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101607 = c[0]; Value P15_101608 = c[1]; const Value t239773 = c[2]; needObject(t239773); Value tun_101609 = get(t239773, NM(1793), SITE(150380)); Value bri_101610 = get(t239773, NM(1810), SITE(150381)); Value town2_101611 = get(t239773, NM(487), SITE(150382)); Value stops2_101612 = get(t239773, NM(1811), SITE(150383)); 
Value w_101613 = get(self, NM(4), SITE(150384)); Value st6_101614 = get(self, NM(268), SITE(150385)); Value w2_101615 = get(st6_101614, NM(4), SITE(150386)); Value a2_101616 = get(out10_101607, NM(103), SITE(150387)); Value b_101617 = add(a2_101616, get(out10_101607, NM(85), SITE(150388))); Value ch2_101618 = ({ const Value t239774 = w2_101615; ({ const Value t239775[] = {add(a2_101616, Value(50.0))}; invoke(t239774, NM(480), SITE(150389), t239775, uint32_t(1)); }); }); Value free4_101620 = Value(function(w17158, "free4", 2, {w_101613, tun_101609, bri_101610, self}, 2));
for (Walk t239776(get(out10_101607, NM(100), SITE(150390))); t239776.next();) { Value i_101630 = t239776.now();
{
Value sg_101631 = Value(function(w17161, "sg", 1, {a2_101616, b_101617, i_101630, out10_101607, self}, 2));
if ((((equal(get(i_101630, NM(83), SITE(150391)), TX(642)) || equal(get(i_101630, NM(83), SITE(150392)), TX(622))) || equal(get(i_101630, NM(83), SITE(150393)), TX(492))) || equal(get(i_101630, NM(83), SITE(150394)), TX(369)))) {
(void)({ const Value t239777[] = {get(i_101630, NM(103), SITE(150395))}; call(sg_101631, undefined, t239777, uint32_t(1)); });
}
if (equal(get(i_101630, NM(83), SITE(150396)), TX(495))) {
(void)({ const Value t239778[] = {Value((num(get(i_101630, NM(103), SITE(150397))) - 45.0))}; call(sg_101631, undefined, t239778, uint32_t(1)); });
}
if (equal(get(i_101630, NM(83), SITE(150398)), TX(61))) {
(void)({ const Value t239779[] = {Value((num(get(i_101630, NM(103), SITE(150399))) - 130.0))}; call(sg_101631, undefined, t239779, uint32_t(1)); });
}
if ((equal(get(i_101630, NM(83), SITE(150400)), TX(623)) && !truthy(get(get(({ const Value t239780 = w_101613; ({ const Value t239781[] = {get(i_101630, NM(103), SITE(150401))}; invoke(t239780, NM(480), SITE(150402), t239781, uint32_t(1)); }); }), NM(329), SITE(150403)), NM(64), SITE(150404))))) {
(void)({ const Value t239782[] = {Value((num(get(i_101630, NM(103), SITE(150405))) - 20.0))}; call(sg_101631, undefined, t239782, uint32_t(1)); });
}
}
}
if (!truthy(get(w_101613, NM(482), SITE(150406)))) {
for (Walk t239783(f892(w_101613, a2_101616, b_101617)); t239783.next();) { Value i_101633 = t239783.now();
(void)f17157(made(SHAPE(698), {TX(1679), i_101633, get(i_101633, NM(103), SITE(150407)), Value(1.0)}), out10_101607);
}
}
if (!truthy(get(w_101613, NM(482), SITE(150408)))) {
{
for (Walk t239784(({ const Value t239785 = w_101613; ({ const Value t239786[] = {Value((num(a2_101616) - 10.0)), add(b_101617, Value(460.0))}; invoke(t239785, NM(689), SITE(150409), t239786, uint32_t(2)); }); })); t239784.next();) { Value e_101634 = t239784.now();
if (less(get(e_101634, NM(370), SITE(150410)), Value(0.0), 1)) {
for (Walk t239787((({ Value t239788 = get(e_101634, NM(428), SITE(150411)); less(t239788, get(e_101634, NM(123), SITE(150412)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t239787.next();) { Value d_101635 = t239787.now();
{
double X_101636 = (num(get(e_101634, NM(103), SITE(150413))) - num(d_101635));
if (((less(Value(X_101636), a2_101616, 3) && less(Value(X_101636), b_101617, 0)) && !truthy(({ const Value t239789 = tun_101609; ({ const Value t239790[] = {Value(function(w17162, "", 1, {Value(X_101636)}, 2))}; invoke(t239789, NM(73), SITE(150414), t239790, uint32_t(1)); }); })))) {
(void)f17157(made(SHAPE(2330), {TX(1679), e_101634, Value(1.0), Value(X_101636), Value(1.0)}), out10_101607);
}
}
}
}
}
}
}
for (Walk t239791(({ const Value t239792 = w_101613; ({ const Value t239793[] = {b_101617, add(b_101617, Value(2400.0))}; invoke(t239792, NM(100), SITE(150415), t239793, uint32_t(2)); }); })); t239791.next();) { Value i_101638 = t239791.now();
if (equal(get(i_101638, NM(83), SITE(150416)), TX(54))) {
{
for (Walk t239794(({ const Value t239795[] = {get(w_101613, NM(104), SITE(150417))}; call(G.boardsOf_1484, undefined, t239795, uint32_t(1)); })); t239794.next();) { Value d_101639 = t239794.now();
{
double X_101640 = (({ Value t239796 = get(i_101638, NM(103), SITE(150418)); (num(t239796) - num(get(G.STOP_1480, NM(123), SITE(150419)))); }) - num(d_101639));
if (((less(Value(X_101640), a2_101616, 3) && less(Value(X_101640), b_101617, 0)) && !truthy(({ const Value t239799 = get(self, NM(606), SITE(150420)); !truthy(t239799) ? t239799 : ({ const Value t239797 = get(self, NM(606), SITE(150421)); ({ const Value t239798[] = {Value(X_101640)}; invoke(t239797, NM(3503), SITE(150422), t239798, uint32_t(1)); }); }); })))) {
(void)f17157(made(SHAPE(698), {TX(1679), i_101638, Value(X_101640), Value(1.0)}), out10_101607);
}
}
}
}
} else {
if (equal(get(i_101638, NM(83), SITE(150423)), TX(55))) {
for (Walk t239800(listed({Value(1000.0), Value(300.0)})); t239800.next();) { Value d_101641 = t239800.now();
{
double X_101642 = (({ Value t239801 = get(i_101638, NM(103), SITE(150424)); (num(t239801) - num(get(G.STOP_1480, NM(123), SITE(150425)))); }) - num(d_101641));
if ((less(Value(X_101642), a2_101616, 3) && less(Value(X_101642), b_101617, 0))) {
(void)f17157(made(SHAPE(698), {TX(1679), i_101638, Value(X_101642), Value(1.0)}), out10_101607);
}
}
}
}
}
}
for (Walk t239802(({ const Value t239803 = w2_101615; ({ const Value t239804[] = {a2_101616, b_101617, TX(616)}; invoke(t239803, NM(100), SITE(150426), t239804, uint32_t(3)); }); })); t239802.next();) { Value i_101643 = t239802.now();
{
Value g_101644 = ({ const Value t239805 = self; ({ const Value t239806[] = {i_101643}; invoke(t239805, NM(1136), SITE(150427), t239806, uint32_t(1)); }); });
if (truthy(({ const Value t239820 = ({ const Value t239816 = ({ const bool t239812 = (((less(get(g_101644, NM(103), SITE(150428)), a2_101616, 0) || less(get(g_101644, NM(103), SITE(150429)), b_101617, 3)) || ({ Value t239809 = get(g_101644, NM(493), SITE(150430)); less(t239809, Value((truthy(({ const Value t239807 = G.ALONG_4709; ({ const Value t239808[] = {get(g_101644, NM(478), SITE(150431))}; invoke(t239807, NM(84), SITE(150432), t239808, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_101644, NM(478), SITE(150433)), TX(627))); t239812 ? Value(t239812) : ({ const Value t239811 = get(self, NM(342), SITE(150434)); !truthy(t239811) ? t239811 : ({ const Value t239810[] = {g_101644}; call(G.isTrain_1104, undefined, t239810, uint32_t(1)); }); }); }); truthy(t239816) ? t239816 : ({ const Value t239815 = ({ const Value t239813 = get(w_101613, NM(482), SITE(150435)); !truthy(t239813) ? t239813 : Value(less(get(g_101644, NM(493), SITE(150436)), Value(120.0), 0)); }); !truthy(t239815) ? t239815 : ({ const Value t239814[] = {w_101613, get(g_101644, NM(103), SITE(150437))}; call(G.near11_4615, undefined, t239814, uint32_t(2)); }); }); }); truthy(t239820) ? t239820 : ({ const bool t239819 = less(get(g_101644, NM(493), SITE(150438)), Value(200.0), 0); !t239819 ? Value(t239819) : ({ const Value t239817 = tun_101609; ({ const Value t239818[] = {Value(function(w17163, "", 1, {g_101644}, 2))}; invoke(t239817, NM(73), SITE(150439), t239818, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_101645 = ({ const Value t239821 = self; ({ const Value t239822[] = {g_101644, w2_101615}; invoke(t239821, NM(3504), SITE(150440), t239822, uint32_t(2)); }); });
if (truthy(z_101645)) {
(void)f17157(made(SHAPE(2331), {TX(4497), (equal(z_101645, get(g_101644, NM(493), SITE(150441))) ? g_101644 : ({ Obj* t239823 = object(2); copyInto(t239823, g_101644); t239823->put(NM(493), z_101645); Value{t239823}; })), get(g_101644, NM(103), SITE(150442)), z_101645, Value((truthy(get(g_101644, NM(450), SITE(150443))) ? 1.0 : (-1.0)))}), out10_101607);
}
}
}
for (Walk t239824(({ const Value t239825 = st6_101614; ({ const Value t239826[] = {a2_101616, b_101617}; invoke(t239825, NM(1812), SITE(150444), t239826, uint32_t(2)); }); })); t239824.next();) { Value q2_101647 = t239824.now();
{
if (truthy(({ const bool t239830 = (less(get(q2_101647, NM(493), SITE(150445)), Value(420.0), 1) || less(get(q2_101647, NM(493), SITE(150446)), Value(30.0), 0)); t239830 ? Value(t239830) : ({ const Value t239829 = ({ const Value t239827 = get(w_101613, NM(482), SITE(150447)); !truthy(t239827) ? t239827 : Value(less(get(q2_101647, NM(493), SITE(150448)), Value(80.0), 0)); }); !truthy(t239829) ? t239829 : ({ const Value t239828[] = {w_101613, get(q2_101647, NM(103), SITE(150449))}; call(G.near11_4615, undefined, t239828, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t239831[] = {get(q2_101647, NM(103), SITE(150450)), Value(12.0)}; call(free4_101620, undefined, t239831, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_101647, NM(1500), SITE(150451))) && !truthy(({ const Value t239836 = ({ const Value t239832 = G.HUTS_4299; ({ const Value t239833[] = {get(q2_101647, NM(91), SITE(150452))}; invoke(t239832, NM(84), SITE(150453), t239833, uint32_t(1)); }); }); !truthy(t239836) ? t239836 : Value(less(({ const Value t239834 = self; ({ const Value t239835[] = {get(q2_101647, NM(103), SITE(150454)), get(q2_101647, NM(493), SITE(150455)), Value((-1.0)), Value(7.0), out10_101607}; invoke(t239834, NM(3505), SITE(150456), t239835, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f17157(made(SHAPE(2331), {TX(13921), q2_101647, get(q2_101647, NM(103), SITE(150457)), get(q2_101647, NM(493), SITE(150458)), Value((-1.0))}), out10_101607);
}
}
}
if (!truthy(get(w_101613, NM(482), SITE(150459)))) {
for (Walk t239837(listed({Value((-1.0)), Value(1.0)})); t239837.next();) { Value side8_101648 = t239837.now();
for (Walk t239838(({ const Value t239839 = st6_101614; ({ const Value t239840[] = {a2_101616, b_101617, side8_101648}; invoke(t239839, NM(1478), SITE(150460), t239840, uint32_t(3)); }); })); t239838.next();) { Value q2_101649 = t239838.now();
{
(void)f17157(made(SHAPE(2331), {TX(13921), q2_101649, get(q2_101649, NM(103), SITE(150461)), get(q2_101649, NM(493), SITE(150462)), side8_101648}), out10_101607);
if (truthy(({ const Value t239841 = G.PROPS_4705; ({ const Value t239842[] = {get(q2_101649, NM(91), SITE(150463))}; invoke(t239841, NM(84), SITE(150464), t239842, uint32_t(1)); }); }))) {
(void)f17157(made(SHAPE(2332), {TX(13921), q2_101649, get(q2_101649, NM(103), SITE(150465)), get(q2_101649, NM(493), SITE(150466)), side8_101648, Value(1.0)}), out10_101607);
}
}
}
}
}
if (truthy(get(w_101613, NM(482), SITE(150467)))) {
for (Walk t239843(({ const Value t239845[] = {get(w_101613, NM(482), SITE(150468)), a2_101616, b_101617}; call(G.boards10_4624, undefined, t239845, uint32_t(3)); })); t239843.next();) { const Value t239844 = listOf(t239843.now()); Value X_101650 = element(t239844, 0.0); Value text2_101651 = element(t239844, 1.0); Value warn_101652 = element(t239844, 2.0);
for (Walk t239846(listed({Value((-1.0)), Value(1.0)})); t239846.next();) { Value side8_101653 = t239846.now();
(void)f17157(made(SHAPE(2333), {TX(1108), add(get(get(w_101613, NM(482), SITE(150469)), NM(103), SITE(150470)), X_101650), text2_101651, warn_101652, side8_101653, Value(1.0)}), out10_101607);
}
}
}
double ma_101621 = (num(({ Value t239847 = get(ch2_101618, NM(486), SITE(150471)); add(t239847, get(ch2_101618, NM(101), SITE(150472))); })) - num(b_101617)); double mb_101622 = (num(({ Value t239848 = get(ch2_101618, NM(486), SITE(150473)); add(t239848, get(ch2_101618, NM(101), SITE(150474))); })) - num(a2_101616));
if ((((std::fabs((((ma_101621 + mb_101622) / 2.0) - num(add(a2_101616, Value(50.0))))) > 1600.0) && less(Value(ma_101621), get(ch2_101618, NM(486), SITE(150475)), 1)) && less(Value(mb_101622), get(ch2_101618, NM(101), SITE(150476)), 0))) {
{

for (Walk t239849(({ const Value t239850 = st6_101614; ({ const Value t239851[] = {Value(ma_101621), Value(mb_101622)}; invoke(t239850, NM(1812), SITE(150477), t239851, uint32_t(2)); }); })); t239849.next();) { Value q2_101656 = t239849.now();
if (truthy(({ const Value t239880 = ({ const Value t239874 = ({ const Value t239871 = ({ const Value t239869 = ({ const Value t239865 = ({ const Value t239864 = ({ const Value t239863 = ({ const bool t239857 = !truthy(get(q2_101656, NM(1500), SITE(150478))); !t239857 ? Value(t239857) : ({ const bool t239856 = !truthy(({ const Value t239852 = get(self, NM(271), SITE(150479)); ({ const Value t239853[] = {get(q2_101656, NM(91), SITE(150480))}; invoke(t239852, NM(1506), SITE(150481), t239853, uint32_t(1)); }); })); t239856 ? Value(t239856) : ({ const Value t239854 = get(self, NM(271), SITE(150482)); ({ const Value t239855[] = {Value(f17164(q2_101656, ch2_101618)), get(q2_101656, NM(493), SITE(150483)), Value(1.0)}; invoke(t239854, NM(1556), SITE(150484), t239855, uint32_t(3)); }); }); }); }); !truthy(t239863) ? t239863 : ({ const bool t239862 = !truthy(({ const Value t239858 = G.ASTRIDE_1985; ({ const Value t239859[] = {get(q2_101656, NM(91), SITE(150485))}; invoke(t239858, NM(84), SITE(150486), t239859, uint32_t(1)); }); })); t239862 ? Value(t239862) : ({ const Value t239860 = get(self, NM(271), SITE(150487)); ({ const Value t239861[] = {Value(f17164(q2_101656, ch2_101618)), Value(1.0)}; invoke(t239860, NM(137), SITE(150488), t239861, uint32_t(2)); }); }); }); }); !truthy(t239864) ? t239864 : Value(less(get(q2_101656, NM(493), SITE(150489)), Value(36.0), 1)); }); !truthy(t239865) ? t239865 : Value(less(get(q2_101656, NM(493), SITE(150490)), Value(420.0), 0)); }); !truthy(t239869) ? t239869 : Value(!truthy(({ const Value t239868 = ({ const Value t239866 = get(w_101613, NM(482), SITE(150491)); !truthy(t239866) ? t239866 : Value(less(get(q2_101656, NM(493), SITE(150492)), Value(80.0), 0)); }); !truthy(t239868) ? t239868 : ({ const Value t239867[] = {w_101613, Value(f17164(q2_101656, ch2_101618))}; call(G.near11_4615, undefined, t239867, uint32_t(2)); }); }))); }); !truthy(t239871) ? t239871 : ({ const Value t239870[] = {Value(f17164(q2_101656, ch2_101618)), Value(14.0)}; call(free4_101620, undefined, t239870, uint32_t(2)); }); }); !truthy(t239874) ? t239874 : Value(!truthy(({ const Value t239872 = stops2_101612; ({ const Value t239873[] = {Value(function(w17165, "", 1, {q2_101656, ch2_101618}, 2))}; invoke(t239872, NM(73), SITE(150493), t239873, uint32_t(1)); }); }))); }); !truthy(t239880) ? t239880 : Value(!truthy(({ const Value t239879 = ({ const Value t239875 = G.HUTS_4299; ({ const Value t239876[] = {get(q2_101656, NM(91), SITE(150494))}; invoke(t239875, NM(84), SITE(150495), t239876, uint32_t(1)); }); }); !truthy(t239879) ? t239879 : Value(less(({ const Value t239877 = self; ({ const Value t239878[] = {Value(f17164(q2_101656, ch2_101618)), get(q2_101656, NM(493), SITE(150496)), Value(1.0), Value(7.0), out10_101607}; invoke(t239877, NM(3505), SITE(150497), t239878, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f17157(made(SHAPE(2331), {TX(13921), q2_101656, Value(f17164(q2_101656, ch2_101618)), get(q2_101656, NM(493), SITE(150498)), Value(1.0)}), out10_101607);
}
}
for (Walk t239881(({ const Value t239882 = w2_101615; ({ const Value t239883[] = {Value(ma_101621), Value(mb_101622), TX(616)}; invoke(t239882, NM(100), SITE(150499), t239883, uint32_t(3)); }); })); t239881.next();) { Value i_101658 = t239881.now();
{
if (truthy(({ const bool t239887 = !truthy(({ const Value t239884 = G.MANY3_1132; ({ const Value t239885[] = {get(i_101658, NM(478), SITE(150500))}; invoke(t239884, NM(84), SITE(150501), t239885, uint32_t(1)); }); })); t239887 ? Value(t239887) : ({ const Value t239886[] = {i_101658}; call(G.isTrain_1104, undefined, t239886, uint32_t(1)); }); }))) {
continue;
}
Value g_101659 = ({ const Value t239888 = self; ({ const Value t239889[] = {i_101658}; invoke(t239888, NM(1136), SITE(150502), t239889, uint32_t(1)); }); });
if (truthy(({ const Value t239898 = ({ const Value t239895 = ({ const bool t239893 = (less(get(g_101659, NM(493), SITE(150503)), Value(420.0), 1) || equal(get(g_101659, NM(478), SITE(150504)), TX(627))); t239893 ? Value(t239893) : ({ const Value t239892 = ({ const Value t239890 = get(w_101613, NM(482), SITE(150505)); !truthy(t239890) ? t239890 : Value(less(get(g_101659, NM(493), SITE(150506)), Value(120.0), 0)); }); !truthy(t239892) ? t239892 : ({ const Value t239891[] = {w_101613, Value(f17164(g_101659, ch2_101618))}; call(G.near11_4615, undefined, t239891, uint32_t(2)); }); }); }); truthy(t239895) ? t239895 : Value(!truthy(({ const Value t239894[] = {Value(f17164(g_101659, ch2_101618)), Value(40.0)}; call(free4_101620, undefined, t239894, uint32_t(2)); }))); }); truthy(t239898) ? t239898 : ({ const Value t239896 = stops2_101612; ({ const Value t239897[] = {Value(function(w17166, "", 1, {g_101659, ch2_101618}, 2))}; invoke(t239896, NM(73), SITE(150507), t239897, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t239899 = G.ABOVEWOOD_4708; ({ const Value t239900[] = {get(g_101659, NM(478), SITE(150508))}; invoke(t239899, NM(84), SITE(150509), t239900, uint32_t(1)); }); })) && less(({ const Value t239901 = self; ({ const Value t239902[] = {Value(f17164(g_101659, ch2_101618)), get(g_101659, NM(493), SITE(150510)), Value(1.0), Value(16.0), out10_101607}; invoke(t239901, NM(3505), SITE(150511), t239902, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f17157(made(SHAPE(2331), {TX(4497), g_101659, Value(f17164(g_101659, ch2_101618)), get(g_101659, NM(493), SITE(150512)), Value(1.0)}), out10_101607);
}
}
}
}
Value G22_101623 = get(get(get(get(self, NM(268), SITE(150513)), NM(4), SITE(150514)), NM(104), SITE(150515)), NM(3285), SITE(150516));
if (truthy(G22_101623)) {
{
for (Walk t239903(({ const Value t239904 = w2_101615; ({ const Value t239905[] = {a2_101616, b_101617, TX(492)}; invoke(t239904, NM(100), SITE(150517), t239905, uint32_t(3)); }); })); t239903.next();) { Value t_101661 = t239903.now();
for (Walk t239906(({ const Value t239907[] = {w2_101615, t_101661}; call(G22_101623, undefined, t239907, uint32_t(2)); })); t239906.next();) { Value q2_101662 = t239906.now();
if ((less(get(q2_101662, NM(103), SITE(150518)), a2_101616, 3) && less(get(q2_101662, NM(103), SITE(150519)), b_101617, 0))) {
(void)f17157(made(SHAPE(2331), {TX(4497), q2_101662, get(q2_101662, NM(103), SITE(150520)), get(q2_101662, NM(493), SITE(150521)), Value((-1.0))}), out10_101607);
}
}
}
}
}
Value seen4_101624 = construct(global(NM(306), SITE(150522)), nullptr, uint32_t(0));
for (Walk t239908(listed({a2_101616, Value((num(b_101617) - 0.1)), add(b_101617, Value(100.0)), add(b_101617, Value(200.0)), add(b_101617, Value(400.0))})); t239908.next();) { Value X_101663 = t239908.now();
{
Value c2_101664 = ({ const Value t239909 = w2_101615; ({ const Value t239910[] = {X_101663}; invoke(t239909, NM(480), SITE(150523), t239910, uint32_t(1)); }); });
if (truthy(({ const Value t239911 = seen4_101624; ({ const Value t239912[] = {get(c2_101664, NM(486), SITE(150524))}; invoke(t239911, NM(84), SITE(150525), t239912, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t239913 = seen4_101624; ({ const Value t239914[] = {get(c2_101664, NM(486), SITE(150526))}; invoke(t239913, NM(307), SITE(150527), t239914, uint32_t(1)); }); });
for (Walk t239915(({ const Value t239917[] = {get(w_101613, NM(104), SITE(150528)), ({ const Value t239918 = get(c2_101664, NM(329), SITE(150529)); truthy(t239918) ? t239918 : Value(object()); })}; call(G.backsOf_4464, undefined, t239917, uint32_t(2)); })); t239915.next();) { const Value t239916 = listOf(t239915.now()); Value zr_101665 = element(t239916, 0.0); Value z_101666 = element(t239916, 1.0); Value W9_101667 = element(t239916, 2.0); Value high4_101668 = element(t239916, 3.0); Value only2_101669 = element(t239916, 4.0);
for (Walk t239919(listed({Value((-1.0)), Value(1.0)})); t239919.next();) { Value side8_101670 = t239919.now();
{ Value X2_101671 = Value((std::ceil((num(a2_101616) / num(W9_101667))) * num(W9_101667)));
for (; less(X2_101671, b_101617, 0); (void)(X2_101671 = add(X2_101671, W9_101667))) {
{
Value m3_101672 = ({ Value t239921 = X2_101671; add(t239921, Value((num(W9_101667) / 2.0))); });
if (truthy(({ const bool t239926 = ((less(m3_101672, get(c2_101664, NM(486), SITE(150530)), 0) || less(m3_101672, get(c2_101664, NM(101), SITE(150531)), 3)) || (less(z_101666, Value(240.0), 0) && !truthy(({ const Value t239922[] = {m3_101672, Value((num(W9_101667) / 2.0))}; call(free4_101620, undefined, t239922, uint32_t(2)); })))); t239926 ? Value(t239926) : ({ const bool t239925 = (less(side8_101670, Value(0.0), 1) && less(z_101666, Value(140.0), 0)); !t239925 ? Value(t239925) : ({ const Value t239923 = stops2_101612; ({ const Value t239924[] = {Value(function(w17167, "", 1, {m3_101672, W9_101667}, 2))}; invoke(t239923, NM(73), SITE(150532), t239924, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f17157(made(SHAPE(2334), {TX(272), zr_101665, z_101666, W9_101667, high4_101668, only2_101669, X2_101671, ({ Value t239929 = (less(side8_101670, Value(0.0), 0) ? X2_101671 : Value((({ Value t239928 = ({ Value t239927 = get(c2_101664, NM(486), SITE(150533)); add(t239927, get(c2_101664, NM(101), SITE(150534))); }); (num(t239928) - num(X2_101671)); }) - num(W9_101667)))); add(t239929, Value((num(W9_101667) / 2.0))); }), side8_101670}), out10_101607);
}
} }
}
}
}
}
for (Walk t239930(f383(w_101613, a2_101616, b_101617)); t239930.next();) { Value t_101674 = t239930.now();
for (Walk t239931(listed({Value((-1.0)), Value(1.0)})); t239931.next();) { Value side8_101675 = t239931.now();
{ Box* X_101676 = box(Value((std::ceil((num(a2_101616) / 50.0)) * 50.0)));
for (bool t239932 = false;; t239932 = true) { if (t239932) { X_101676 = box(X_101676->v); (void)(X_101676->v = add(X_101676->v, Value(50.0)));
 } if (!less(X_101676->v, b_101617, 0)) break;
{
double p_101677 = ({ double t239934 = ({ Value t239933 = get(t_101674, NM(60), SITE(150535)); (num(t239933) - (truthy(element(get(t_101674, NM(485), SITE(150536)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t239934, num(X_101676->v)); }); double q2_101678 = ({ Value t239936 = ({ Value t239935 = get(t_101674, NM(129), SITE(150537)); add(t239935, Value((truthy(element(get(t_101674, NM(485), SITE(150538)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t239936), num(add(X_101676->v, Value(50.0)))); });
if (truthy(({ const bool t239941 = (((q2_101678 - p_101677) < 2.0) || !truthy(({ const Value t239937[] = {add(X_101676->v, Value(25.0)), Value(40.0)}; call(free4_101620, undefined, t239937, uint32_t(2)); }))); t239941 ? Value(t239941) : ({ const bool t239940 = less(side8_101675, Value(0.0), 1); !t239940 ? Value(t239940) : ({ const Value t239938 = stops2_101612; ({ const Value t239939[] = {Value(function(w17168, "", 1, {Value(reinterpret_cast<uint64_t>(X_101676), 0)}, 2))}; invoke(t239938, NM(73), SITE(150539), t239939, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_101679 = (less(side8_101675, Value(0.0), 0) ? X_101676->v : ({ const Value t239942[] = {t_101674, X_101676->v, Value(50.0)}; call(G.mirrored_1030, undefined, t239942, uint32_t(3)); })); double M7_101680 = num(add(X_101676->v, Value(25.0))); Value e0_101681 = ({ const Value t239944 = element(get(t_101674, NM(485), SITE(150540)), 0.0); !truthy(t239944) ? t239944 : Value(({ Value t239943 = get(t_101674, NM(60), SITE(150541)); less(t239943, X_101676->v, 3); })); }); Value e1_101682 = ({ const Value t239946 = element(get(t_101674, NM(485), SITE(150542)), 1.0); !truthy(t239946) ? t239946 : Value(({ Value t239945 = get(t_101674, NM(129), SITE(150543)); less(t239945, add(X_101676->v, Value(50.0)), 2); })); }); Value cut3_101683 = (truthy(({ const Value t239947 = e0_101681; truthy(t239947) ? t239947 : e1_101682; })) ? (less(side8_101675, Value(0.0), 0) ? listed({Value((p_101677 - M7_101680)), Value((q2_101678 - M7_101680)), e0_101681, e1_101682}) : listed({Value((M7_101680 - q2_101678)), Value((M7_101680 - p_101677)), e1_101682, e0_101681})) : null);
(void)f17157(({ Obj* t239948 = object(7); t239948->put(NM(83), TX(2161)); t239948->put(NM(477), X_101676->v); t239948->put(NM(1937), X2_101679); t239948->put(NM(271), side8_101675); t239948->put(NM(485), cut3_101683); t239948->put(NM(450), Value(1.0)); copyInto(t239948, ((less(side8_101675, Value(0.0), 0) && equal(get(t_101674, NM(256), SITE(150544)), TX(2392))) ? made(SHAPE(943), {Value(G.BEHIND_4668)}) : Value(object()))); Value{t239948}; }), out10_101607);
Value G23_101684 = ({ const Value t239949[] = {w_101613, add(X2_101679, Value(25.0))}; call(G.stalls2_4710, undefined, t239949, uint32_t(2)); });
if (truthy(G23_101684)) {
(void)f17157(made(SHAPE(2335), {TX(3945), X_101676->v, X2_101679, side8_101675, G23_101684, Value(1.0)}), out10_101607);
}
}
} }
}
}
if (truthy(get(get(w_101613, NM(104), SITE(150545)), NM(483), SITE(150546)))) {
{
for (Walk t239950(f383(w_101613, a2_101616, b_101617)); t239950.next();) { Value t_101686 = t239950.now();
if (equal(get(t_101686, NM(256), SITE(150547)), TX(773))) {
{
Value c2_101687 = ({ const Value t239951 = w2_101615; ({ const Value t239952[] = {Value((num(({ Value t239953 = get(t_101686, NM(60), SITE(150548)); add(t239953, get(t_101686, NM(129), SITE(150549))); })) / 2.0))}; invoke(t239951, NM(480), SITE(150550), t239952, uint32_t(1)); }); }); double X_101688 = (num(({ Value t239954 = get(c2_101687, NM(486), SITE(150551)); add(t239954, get(c2_101687, NM(101), SITE(150552))); })) / 2.0);
if ((less(Value(X_101688), a2_101616, 3) && less(Value(X_101688), b_101617, 0))) {
(void)f17157(made(SHAPE(2331), {TX(4497), made(SHAPE(2336), {TX(616), TX(13922), Value(X_101688), Value(62.0), Value(4.0)}), Value(X_101688), Value(62.0), Value((-1.0))}), out10_101607);
}
}
}
}
}
}
return undefined;
}
// function 142498
Value w17170(const Call& c) { (void)c;     Value i_101697 = c[0]; 
return Value(((equal(get(i_101697, NM(83), SITE(150647)), TX(61)) || equal(get(i_101697, NM(83), SITE(150648)), TX(775))) || equal(get(i_101697, NM(83), SITE(150649)), TX(62))));
}
// function 143083
Value w17243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102244 = c[0]; 
return ({ const Value t241111 = self; ({ const Value t241112[] = {k_102244}; invoke(t241111, NM(2480), SITE(151901), t241112, uint32_t(1)); }); });
}
// function 145519
Value w17420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_102966 = c[0]; 
return Value((!truthy(({ const Value t242868 = get(i_102966, NM(1890), SITE(153522)); !truthy(t242868) ? t242868 : Value(!truthy(get(i_102966, NM(1072), SITE(153523)))); })) && ({ Value t242869 = get(i_102966, NM(477), SITE(153524)); less(t242869, Value((num(get(get(self, NM(806), SITE(153525)), NM(103), SITE(153526))) - 55.0)), 1); })));
}
// round 146766
Value w17553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103657 = c[0]; 
double a2_103658 = (num(get(G.WC_2107, NM(60), SITE(155001))) - 0.3); Value b_103659 = add(get(G.WC_2107, NM(129), SITE(155002)), Value(0.3)); double F6_103660 = (num(get(G.WC_2107, NM(493), SITE(155003))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(155004)), NM(83), SITE(155005)), TX(55)) || less(({ const Value t244611[] = {get(q2_103657, NM(7), SITE(155006)), get(q2_103657, NM(2777), SITE(155007))}; call(G.max11_4829, undefined, t244611, uint32_t(2)); }), Value(a2_103658), 2)) || less(({ const Value t244612[] = {get(q2_103657, NM(7), SITE(155008)), get(q2_103657, NM(2777), SITE(155009))}; call(G.min11_4828, undefined, t244612, uint32_t(2)); }), b_103659, 3)) || less(({ const Value t244613[] = {get(q2_103657, NM(171), SITE(155010)), get(q2_103657, NM(428), SITE(155011))}; call(G.max11_4829, undefined, t244613, uint32_t(2)); }), Value(F6_103660), 2))) {
return listed({get(q2_103657, NM(2777), SITE(155012)), get(q2_103657, NM(428), SITE(155013))});
}
return (less(get(q2_103657, NM(171), SITE(155016)), Value((F6_103660 + 0.02)), 1) ? listed({get(q2_103657, NM(7), SITE(155014)), Value(F6_103660)}) : listed({get(q2_103657, NM(2777), SITE(155015)), Value(F6_103660)}));
}
// axle 147341
Value w17578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103842 = c[0]; Value s2_103843 = c[1]; Value o_103844 = c[2]; Value want_103845 = c[3]; Value dt_103846 = c[4]; 
Value P15_103847 = get(self, NM(876), SITE(155465));
Value i_103848 = element(get(self, NM(220), SITE(155466)), a2_103842);
if ((less(i_103848, Value(0.0), 3) && (std::fabs(({ Value t245115 = add(s2_103843, Value(G.FOOT3_4855)); (num(t245115) - num(element(P15_103847, (({ Value t245114 = i_103848; (num(t245114) * G.RP_4854); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_103848 = Value(({ const double t245116 = (-1.0); put(get(self, NM(220), SITE(155467)), a2_103842, Value(t245116)); t245116; })));
(void)({ const double t245117 = 0.0; put(get(self, NM(550), SITE(155468)), a2_103842, Value(t245117)); t245117; });
}
}
if (less(i_103848, Value(0.0), 0)) {
{
if (less(want_103845, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t245118 = 0.0; put(get(self, NM(550), SITE(155469)), a2_103842, Value(t245118)); t245118; });
(void)(i_103848 = ({ Value t245122 = get(self, NM(220), SITE(155471)); ({ const Value t245121 = ({ const Value t245119 = self; ({ const Value t245120[] = {a2_103842, Value((num(s2_103843) - G.FOOT3_4855)), o_103844, Value(0.0)}; invoke(t245119, NM(716), SITE(155470), t245120, uint32_t(4)); }); }); put(t245122, a2_103842, t245121); t245121; }); }));
}
}
double j_103849 = ({ Value t245123 = i_103848; (num(t245123) * G.RP_4854); }); Value at19_103850 = add(s2_103843, Value(G.FOOT3_4855)); double way4_103851 = std::fabs((num(at19_103850) - num(element(P15_103847, (j_103849 + 3.0)))));
if ((less(want_103845, Value(0.05), 0) && (way4_103851 < 0.0001))) {
{
(void)({ const double t245124 = (-1.0); put(get(self, NM(220), SITE(155472)), a2_103842, Value(t245124)); t245124; });
return undefined;
}
}
Value d_103852 = element(get(self, NM(550), SITE(155473)), a2_103842);
(void)(d_103852 = ({ Value t245126 = d_103852; add(t245126, Value(({ double t245125 = (num(want_103845) - num(d_103852)); (t245125 * (1.0 - std::exp((((-way4_103851) * 2.2) - (less(want_103845, d_103852, 1) ? (num(dt_103846) * 1.8) : 0.0))))); }))); }));
(void)({ Value t245128 = get(self, NM(550), SITE(155474)); ({ const Value t245127 = d_103852; put(t245128, a2_103842, t245127); t245127; }); });
bool back6_103853 = ((({ double t245130 = (num(at19_103850) - num(element(P15_103847, (j_103849 + 3.0)))); (t245130 * ({ Value t245129 = element(P15_103847, (j_103849 + 3.0)); (num(t245129) - num(element(P15_103847, j_103849))); })); }) < (-0.000001)) && (way4_103851 > 0.02));
Value k_103854 = i_103848;
if (back6_103853) {
(void)(k_103854 = ({ Value t245134 = get(self, NM(220), SITE(155476)); ({ const Value t245133 = ({ const Value t245131 = self; ({ const Value t245132[] = {a2_103842, i_103848}; invoke(t245131, NM(113), SITE(155475), t245132, uint32_t(2)); }); }); put(t245134, a2_103842, t245133); t245133; }); }));
}
{
double q2_103855 = ({ Value t245135 = k_103854; (num(t245135) * G.RP_4854); });
(void)({ const Value t245136 = at19_103850; put(P15_103847, Value((q2_103855 + 3.0)), t245136); t245136; });
(void)({ const Value t245137 = o_103844; put(P15_103847, Value((q2_103855 + 4.0)), t245137); t245137; });
(void)({ const Value t245138 = d_103852; put(P15_103847, Value((q2_103855 + 5.0)), t245138); t245138; });
(void)({ const Value t245139 = get(self, NM(502), SITE(155477)); put(P15_103847, Value((q2_103855 + 7.0)), t245139); t245139; });
(void)({ Value t245145 = get(self, NM(789), SITE(155480)); Value t245146 = k_103854; ({ const double t245144 = ({ const Value t245140 = self; const Value t245142 = get(t245140, NM(1455), SITE(155478)); const double t245143 = (num(t245142) + 1.0); set(t245140, NM(1455), Value(t245143), SITE(155479)); t245143; }); put(t245145, t245146, Value(t245144)); t245144; }); });
(void)({ const double t245147 = Jmax(num(get(self, NM(1286), SITE(155481))), num(at19_103850)); set(self, NM(1286), Value(t245147), SITE(155482)); t245147; });
double len3_103856 = std::fabs((num(at19_103850) - num(element(P15_103847, q2_103855))));
if ((less(want_103845, Value(0.05), 0) && less(d_103852, Value(0.02), 0))) {
{
(void)({ const double t245148 = (-1.0); put(get(self, NM(220), SITE(155483)), a2_103842, Value(t245148)); t245148; });
return undefined;
}
}
if ((((len3_103856 > 3.0) || ((len3_103856 > 0.3) && (std::fabs(({ Value t245149 = d_103852; (num(t245149) - num(element(P15_103847, (q2_103855 + 2.0)))); })) > 0.12))) || ((len3_103856 > 0.6) && (std::fabs((num(o_103844) - num(element(P15_103847, (q2_103855 + 1.0))))) > 0.1)))) {
(void)({ Value t245153 = get(self, NM(220), SITE(155485)); ({ const Value t245152 = ({ const Value t245150 = self; ({ const Value t245151[] = {a2_103842, k_103854}; invoke(t245150, NM(113), SITE(155484), t245151, uint32_t(2)); }); }); put(t245153, a2_103842, t245152); t245152; }); });
}
}
return undefined;
}
// function 147860
Value w17609(const Call& c) { (void)c;   const Value was_104013 = c.fn->held_()[0]; const Value i_104011 = c.fn->held_()[1]; const Value v_104012 = c.fn->held_()[2];  Value q2_104016 = c[0]; Value n3_104017 = c[1]; 
return ({ const Value t245735 = global(NM(50), SITE(156027)); ({ const Value t245736[] = {({ const Value t245737 = element(was_104013, n3_104017); truthy(t245737) ? t245737 : Value(object()); }), element(q2_104016, 3.0), made(SHAPE(2408), {Value(({ Value t245739 = ({ Value t245738 = get(i_104011, NM(477), SITE(156028)); add(t245738, element(q2_104016, 1.0)); }); (num(t245739) - num(get(v_104012, NM(103), SITE(156029)))); })), get(v_104012, NM(271), SITE(156030)), add(Value((num(get(v_104012, NM(495), SITE(156031))) * 8.0)), n3_104017), Value(0.0), ({ const Value t245740 = get(element(q2_104016, 3.0), NM(442), SITE(156032)); truthy(t245740) ? t245740 : Value(1.0); })})}; invoke(t245735, NM(55), SITE(156033), t245736, uint32_t(3)); }); });
}
// unit4 148618
Value w17662(const Call& c) { (void)c;     Value c2_104330 = c[0]; 
return listed({Value((num(element(c2_104330, 0.0)) / 255.0)), Value((num(element(c2_104330, 1.0)) / 255.0)), Value((num(element(c2_104330, 2.0)) / 255.0))});
}
// peek 148658
Value w17666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104335 = c[0]; Value a2_104336 = c[1]; 
(void)({ const Value t246429 = ({ Value t246426 = get(self, NM(3571), SITE(156625)); Value t246427 = made(SHAPE(2233), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t246428 = get(self, NM(4), SITE(156626)); f2261(t246426, t246427, t246428, ({ Obj* t246425 = object(9); copyInto(t246425, st6_104335); t246425->put(NM(1452), null); t246425->put(NM(81), Value(0.5)); t246425->put(NM(603), a2_104336); t246425->put(NM(188), Value(14.0)); t246425->put(NM(1453), Value(1.0)); t246425->put(NM(450), Value(0.0)); t246425->put(NM(256), Value(0.0)); t246425->put(NM(1455), Value(function(w17667, "stamp", 1, {self}, 2))); Value{t246425}; })); }); set(self, NM(1195), t246429, SITE(156627)); t246429; });
return get(self, NM(1195), SITE(156628));
}
// function 148684
Value w17673(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104362 = c.fn->held_()[0];  Value q2_104367 = c[0]; Value i_104368 = c[1]; 
return ({ const Value t246477[] = {q2_104367, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104368), ({ const Value t246478[] = {({ const Value t246479 = get(here3_104362, NM(1063), SITE(156672)); truthy(t246479) ? t246479 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t246478, uint32_t(3)); })}; call(G.mix3_265, undefined, t246477, uint32_t(3)); });
}
// function 149008
Value w17701(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_104482 = c.fn->held_()[0]; const Value st6_104478 = c.fn->held_()[1]; const Value back6_104494 = c.fn->held_()[2]; const Value K2_104513 = c.fn->held_()[3]; const Value L5_104514 = c.fn->held_()[4]; const Value visible_104519 = c.fn->held_()[5]; const double cover3_104588 = num(c.fn->held_()[6]); const Value wet__104520 = c.fn->held_()[7];   
return f5306(self, s2_104482, (({ Value t247466 = get(st6_104478, NM(3632), SITE(157563)); !equal(t247466, ({ 0.0; undefined; })); }) ? (num(s2_104482) - 300.0) : ((num(s2_104482) - num(back6_104494)) - 4.0)), K2_104513, L5_104514, (3.912 / Jmax(30.0, num(visible_104519))), cover3_104588, wet__104520);
}
// function 149093
Value w17716(const Call& c) { (void)c;   const Value gl_104483 = c.fn->held_()[0];  Value q3_104622 = c[0]; Value a2_104623 = c[1]; Value n3_104624 = c[2]; 
return ({ const Value t247531 = gl_104483; ({ const Value t247532[] = {get(q3_104622, NM(552), SITE(157618)), a2_104623, n3_104624}; invoke(t247531, NM(451), SITE(157619), t247532, uint32_t(3)); }); });
}
// quiet 149811
Value w17795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t248641 = G.ADDED_235; element(t248641, ({ Value t248639; t248639 = ({ const Value t248640 = get(self, NM(1137), SITE(158553)); if (t248640.none()) goto L248638; get(t248640, NM(495), SITE(158554)); }); L248638: t248639; })); })));
}
// function 150014
Value w17820(const Call& c) { (void)c;   const double u_105294 = num(c.fn->held_()[0]);  Value v_105295 = c[0]; 
return Value((num(v_105295) - u_105294));
}
// crossed 151343
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value o_105904 = c[0]; Value u_105905 = c[1]; 
(void)({ const Value t250319[] = {o_105904, Value(G.STAND2_5034), Value((-3.0)), Value(8.0), TX(1396), TX(1396)}; call(G.pose3_5050, undefined, t250319, uint32_t(6)); });
(void)({ const Value t250320 = o_105904; const Value t250321 = Value(2.0); const Value t250322 = element(t250320, t250321); const Value t250323 = add(t250322, Value(({ double t250324 = (std::sin((num(u_105905) * 3.0)) * 2.0); (t250324 * G.D6_5011); }))); put(t250320, t250321, t250323); t250323; });
return undefined;
}
// driver 152293
Value w17981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106173 = c[0]; Value layer_106174 = c[1]; 
Value a2_106175 = ({ const Value t251206 = ({ const Value t251205[] = {TX(4719), x_106173, layer_106174}; construct(G.Actor2_5055, t251205, uint32_t(3)); }); set(self, NM(1778), t251206, SITE(160721)); t251206; });
(void)({ const Value t251209 = ({ const Value t251208 = ({ const Value t251207 = self; invoke(t251207, NM(880), SITE(160722), nullptr, uint32_t(0)); }); set(a2_106175, NM(256), t251208, SITE(160723)); t251208; }); set(a2_106175, NM(481), t251209, SITE(160724)); t251209; });
if (truthy(get(self, NM(1082), SITE(160725)))) {
(void)({ const bool t251210 = false; set(a2_106175, NM(310), Value(t251210), SITE(160726)); t251210; });
}
(void)({ const Value t251211 = get(self, NM(200), SITE(160727)); ({ const Value t251212[] = {a2_106175}; invoke(t251211, NM(2), SITE(160728), t251212, uint32_t(1)); }); });
return a2_106175;
}
// car 153078
Value w18025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106573 = c[0]; Value v_106574 = c[1]; Value look7_106575 = c[2]; 
if (!truthy(get(self, NM(3448), SITE(161853)))) {
return undefined;
}
Value g_106576 = get(self, NM(3448), SITE(161854)); Value k_106577 = get(v_106574, NM(152), SITE(161855)); Value p_106578 = get(self, NM(2039), SITE(161856)); Value c2_106579 = get(self, NM(2195), SITE(161857)); bool on14_106580 = less(get(self, NM(702), SITE(161858)), Value(0.0), 1); Value ox_106581 = ({ const Value t252679 = v_106574; ({ const Value t252680[] = {get(self, NM(321), SITE(161859))}; invoke(t252679, NM(477), SITE(161860), t252680, uint32_t(1)); }); }); Value y_106582 = get(v_106574, NM(8), SITE(161861)); Value t_106583 = get(self, NM(219), SITE(161862)); Value o_106584 = get(self, NM(2053), SITE(161863));
(void)({ const Value t252681 = x_106573; invoke(t252681, NM(35), SITE(161864), nullptr, uint32_t(0)); });
if (on14_106580) {
{
if (less(get(p_106578, NM(376), SITE(161865)), Value(0.002), 1)) {
(void)f18026(Value(0.0), Value((-num(get(p_106578, NM(376), SITE(161866))))), x_106573, ox_106581, k_106577, y_106582);
}
if (less(get(p_106578, NM(882), SITE(161867)), Value(0.002), 1)) {
(void)({ Value t252683 = ({ Value t252682 = get(g_106576, NM(149), SITE(161868)); add(t252682, Value((num(get(g_106576, NM(3452), SITE(161869))) * 0.3))); }); f18026(t252683, get(p_106578, NM(882), SITE(161870)), x_106573, ox_106581, k_106577, y_106582); });
}
if (truthy(({ const Value t252684 = get(self, NM(2255), SITE(161871)); !truthy(t252684) ? t252684 : get(get(self, NM(2255), SITE(161872)), NM(145), SITE(161873)); }))) {
(void)({ Value t252685 = get(g_106576, NM(149), SITE(161874)); f18026(t252685, Value((num(get(get(self, NM(2255), SITE(161875)), NM(145), SITE(161876))) * 0.13)), x_106573, ox_106581, k_106577, y_106582); });
}
if (truthy(({ const Value t252686 = c2_106579; !truthy(t252686) ? t252686 : get(c2_106579, NM(2910), SITE(161877)); }))) {
{
(void)({ const Value t252687 = x_106573; ({ const Value t252688[] = {Value(0.0), y_106582}; invoke(t252687, NM(187), SITE(161878), t252688, uint32_t(2)); }); });
(void)({ const Value t252689 = x_106573; ({ const Value t252690[] = {Value(1.0), ({ const Value t252691[] = {Value(1.0), Value(0.42), get(c2_106579, NM(2910), SITE(161879))}; call(G.mix12_5016, undefined, t252691, uint32_t(3)); })}; invoke(t252689, NM(188), SITE(161880), t252690, uint32_t(2)); }); });
(void)({ const Value t252692 = x_106573; ({ const Value t252693[] = {Value(0.0), Value((-num(y_106582)))}; invoke(t252692, NM(187), SITE(161881), t252693, uint32_t(2)); }); });
}
}
}
}
double small11_106586 = ((((std::fabs(num(get(p_106578, NM(2437), SITE(161884)))) * num(k_106577)) < 0.35) && (std::fabs(num(get(p_106578, NM(2437), SITE(161885)))) > 0.0001)) ? (Jsign(num(get(p_106578, NM(2437), SITE(161882)))) * 0.35) : ((num(get(p_106578, NM(2437), SITE(161883))) * num(k_106577)) * 0.5)); double dy_106587 = (on14_106580 ? ((num(({ Value t252696 = ({ Value t252694 = get(p_106578, NM(3736), SITE(161886)); add(t252694, get(p_106578, NM(1038), SITE(161887))); }); add(t252696, ({ const Value t252695 = get(self, NM(3804), SITE(161888)); truthy(t252695) ? t252695 : Value(0.0); })); })) * num(k_106577)) + small11_106586) : 0.0);
(void)({ const double t252698 = (truthy(get(self, NM(2245), SITE(161894))) ? (truthy(get(get(self, NM(2245), SITE(161892)), NM(81), SITE(161893))) ? (num(lengthOf(get(({ Value t252697 = G.ART2_708; element(t252697, get(self, NM(495), SITE(161889))); }), NM(236), SITE(161890)), SITE(161891))) - 1.0) : 0.0) : (-1.0)); set(o_106584, NM(212), Value(t252698), SITE(161895)); t252698; });
Value J4_106588 = ({ const bool t252699 = (on14_106580 && !truthy(c2_106579)); !t252699 ? Value(t252699) : get(self, NM(3179), SITE(161896)); });
(void)({ const double t252702 = ({ double t252701 = (truthy(({ const Value t252700 = get(self, NM(2245), SITE(161898)); !truthy(t252700) ? t252700 : Value(on14_106580); })) ? (num(get(p_106578, NM(3737), SITE(161897))) * 0.5) : 0.0); (t252701 - num((truthy(J4_106588) ? get(J4_106588, NM(882), SITE(161899)) : Value(0.0)))); }); set(o_106584, NM(434), Value(t252702), SITE(161900)); t252702; });
(void)({ const Value t252709 = (!on14_106580 ? Value(0.0) : (truthy(c2_106579) ? Value((num(get(p_106578, NM(380), SITE(161901))) * 0.5)) : ({ Value t252708 = ({ Value t252707 = ({ Value t252704 = get(p_106578, NM(380), SITE(161902)); add(t252704, Value(({ Value t252703 = get(p_106578, NM(2437), SITE(161903)); (num(t252703) / num(get(self, NM(435), SITE(161904)))); }))); }); add(t252707, Value((truthy(get(self, NM(2245), SITE(161909))) ? ({ double t252706 = ({ double t252705 = (truthy(get(get(self, NM(2245), SITE(161905)), NM(81), SITE(161906))) ? (-1.0) : 1.0); (t252705 * num(get(p_106578, NM(3737), SITE(161907)))); }); (t252706 / num(get(self, NM(435), SITE(161908)))); }) : 0.0))); }); add(t252708, (truthy(J4_106588) ? get(J4_106588, NM(849), SITE(161910)) : Value(0.0))); }))); set(o_106584, NM(380), t252709, SITE(161911)); t252709; });
(void)({ const Value t252710 = get(p_106578, NM(374), SITE(161912)); set(o_106584, NM(374), t252710, SITE(161913)); t252710; });
(void)({ const Value t252711 = get(p_106578, NM(735), SITE(161914)); set(o_106584, NM(444), t252711, SITE(161915)); t252711; });
(void)({ const Value t252712 = get(self, NM(441), SITE(161916)); set(o_106584, NM(441), t252712, SITE(161917)); t252712; });
if (less(get(self, NM(441), SITE(161918)), Value(0.0), 1)) {
(void)({ const Value t252713 = o_106584; const Value t252715 = get(t252713, NM(380), SITE(161919)); const double t252716 = (num(t252715) - 0.055); set(t252713, NM(380), Value(t252716), SITE(161920)); t252716; });
}
(void)({ const Value t252717 = get(p_106578, NM(362), SITE(161921)); set(o_106584, NM(362), t252717, SITE(161922)); t252717; });
if ((((!truthy(get(self, NM(3805), SITE(161923))) || ({ Value t252718 = element(get(self, NM(3805), SITE(161924)), 0.0); !equal(t252718, get(self, NM(495), SITE(161925))); })) || ({ Value t252719 = element(get(self, NM(3805), SITE(161926)), 1.0); !equal(t252719, get(self, NM(1750), SITE(161927))); })) || ({ Value t252720 = element(get(self, NM(3805), SITE(161928)), 3.0); !equal(t252720, Value(!!truthy(get(self, NM(281), SITE(161929))))); }))) {
(void)({ const Value t252723 = listed({get(self, NM(495), SITE(161930)), get(self, NM(1750), SITE(161931)), ({ const Value t252721[] = {get(self, NM(495), SITE(161932)), get(self, NM(1750), SITE(161933)), ({ const Value t252722 = get(self, NM(1082), SITE(161934)); !truthy(t252722) ? t252722 : Value(!truthy(get(self, NM(281), SITE(161935)))); })}; call(G.racer_729, undefined, t252721, uint32_t(3)); }), Value(!!truthy(get(self, NM(281), SITE(161936))))}); set(self, NM(3805), t252723, SITE(161937)); t252723; });
}
(void)({ const Value t252724 = (truthy(get(self, NM(3799), SITE(161939))) ? G.DRIVES_730 : element(get(self, NM(3805), SITE(161938)), 2.0)); set(o_106584, NM(425), t252724, SITE(161940)); t252724; });
(void)({ const bool t252725 = less(get(t_106583, NM(392), SITE(161941)), Value(0.05), 1); set(o_106584, NM(392), Value(t252725), SITE(161942)); t252725; });
if (equal(get(self, NM(83), SITE(161943)), TX(558))) {
{
(void)({ const Value t252726 = get(p_106578, NM(411), SITE(161944)); set(o_106584, NM(411), t252726, SITE(161945)); t252726; });
(void)({ const Value t252729 = (truthy(c2_106579) ? Value(0.0) : ({ const Value t252727[] = {Value(((num(({ const Value t252728 = get(t_106583, NM(0), SITE(161946)); truthy(t252728) ? t252728 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_5015, undefined, t252727, uint32_t(1)); })); set(o_106584, NM(412), t252729, SITE(161947)); t252729; });
(void)({ const Value t252730 = get(self, NM(381), SITE(161948)); set(o_106584, NM(381), t252730, SITE(161949)); t252730; });
}
}
(void)({ const Value t252732 = ({ const Value t252731[] = {get(self, NM(425), SITE(161950))}; call(G.worn_383, undefined, t252731, uint32_t(1)); }); set(o_106584, NM(193), t252732, SITE(161951)); t252732; });
(void)({ const Value t252733 = null; set(o_106584, NM(372), t252733, SITE(161952)); t252733; });
if (truthy(look7_106575)) {
(void)({ const Value t252734 = global(NM(50), SITE(161953)); ({ const Value t252735[] = {o_106584, look7_106575}; invoke(t252734, NM(55), SITE(161954), t252735, uint32_t(2)); }); });
}
if (({ Value t252736 = get(o_106584, NM(723), SITE(161955)); !equal(t252736, ({ 0.0; undefined; })); })) {
{
Value w_106591 = ({ const Value t252737 = get(o_106584, NM(448), SITE(161956)); truthy(t252737) ? t252737 : Value(0.0); });
(void)({ const Value t252738 = (truthy(get(self, NM(2008), SITE(161958))) ? w_106591 : get(o_106584, NM(723), SITE(161957))); set(o_106584, NM(447), t252738, SITE(161959)); t252738; });
if (equal(get(self, NM(2008), SITE(161960)), Value(1.0))) {
(void)({ const Value t252739 = get(o_106584, NM(723), SITE(161961)); set(o_106584, NM(448), t252739, SITE(161962)); t252739; });
}
}
}
(void)({ const Value t252740 = get(get(o_106584, NM(193), SITE(161963)), NM(186), SITE(161964)); set(self, NM(1750), t252740, SITE(161965)); t252740; });
(void)({ const Value t252743 = (truthy(get(o_106584, NM(372), SITE(161971))) ? ({ const Value t252741 = o_106584; ({ const Value t252742[] = {get(get(o_106584, NM(193), SITE(161966)), NM(186), SITE(161967))}; invoke(t252741, NM(372), SITE(161968), t252742, uint32_t(1)); }); }) : get(get(o_106584, NM(193), SITE(161969)), NM(186), SITE(161970))); set(self, NM(1223), t252743, SITE(161972)); t252743; });
(void)({ const Value t252744 = get(o_106584, NM(372), SITE(161973)); set(self, NM(372), t252744, SITE(161974)); t252744; });
(void)({ const Value t252746 = ({ const Value t252745 = look7_106575; !truthy(t252745) ? t252745 : get(look7_106575, NM(49), SITE(161975)); }); set(self, NM(2769), t252746, SITE(161976)); t252746; });
(void)({ const Value t252750 = (truthy(({ const Value t252749 = ({ const bool t252748 = on14_106580; !t252748 ? Value(t252748) : get(self, NM(404), SITE(161978)); }); !truthy(t252749) ? t252749 : get(self, NM(257), SITE(161979)); })) ? ({ const Value t252747 = self; invoke(t252747, NM(403), SITE(161977), nullptr, uint32_t(0)); }) : null); set(o_106584, NM(403), t252750, SITE(161980)); t252750; });
if (truthy(get(self, NM(197), SITE(161981)))) {
{
Value q2_106592 = get(self, NM(197), SITE(161982));
(void)({ const bool t252751 = less(get(q2_106592, NM(392), SITE(161983)), Value(0.05), 1); set(o_106584, NM(392), Value(t252751), SITE(161984)); t252751; });
(void)({ const bool t252752 = (less(get(q2_106592, NM(433), SITE(161985)), Value(0.05), 1) || less(get(q2_106592, NM(227), SITE(161986)), Value(0.05), 1)); set(o_106584, NM(98), Value(t252752), SITE(161987)); t252752; });
(void)({ const bool t252758 = !!truthy(({ const Value t252757 = ({ const Value t252756 = ({ const Value t252755 = ({ const Value t252754 = ({ const bool t252753 = on14_106580; !t252753 ? Value(t252753) : get(self, NM(404), SITE(161988)); }); !truthy(t252754) ? t252754 : Value(!truthy(get(self, NM(257), SITE(161989)))); }); !truthy(t252755) ? t252755 : Value(less(get(get(self, NM(404), SITE(161990)), NM(174), SITE(161991)), Value(0.3), 1)); }); !truthy(t252756) ? t252756 : Value(less(get(get(self, NM(404), SITE(161992)), NM(174), SITE(161993)), Value(2.1), 0)); }); !truthy(t252757) ? t252757 : Value((Jmod((num(get(get(self, NM(404), SITE(161994)), NM(174), SITE(161995))) - 0.3), 0.6) < 0.3)); })); set(o_106584, NM(399), Value(t252758), SITE(161996)); t252758; });
if (truthy(get(o_106584, NM(399), SITE(161997)))) {
(void)({ const bool t252759 = true; set(o_106584, NM(98), Value(t252759), SITE(161998)); t252759; });
}
}
}
if (((((!truthy(c2_106579) || less(get(c2_106579, NM(116), SITE(161999)), Value(0.02), 0)) || equal(get(self, NM(83), SITE(162000)), TX(772))) || equal(get(self, NM(83), SITE(162001)), TX(558))) || equal(get(self, NM(83), SITE(162002)), TX(4197)))) {
{
if (truthy(({ Value t252760 = G.OUT2_2492; element(t252760, get(self, NM(425), SITE(162003))); }))) {
(void)({ const Value t252761 = self; ({ const Value t252762[] = {x_106573, ox_106581, Value((num(y_106582) - dy_106587)), k_106577, o_106584, look7_106575}; invoke(t252761, NM(3806), SITE(162004), t252762, uint32_t(6)); }); });
}
(void)({ Value t252763 = get(self, NM(495), SITE(162005)); f301(x_106573, t252763, ox_106581, Value((num(y_106582) - dy_106587)), k_106577, o_106584); });
}
} else {
(void)({ const Value t252764 = self; ({ const Value t252765[] = {x_106573, ox_106581, y_106582, k_106577, c2_106579, o_106584}; invoke(t252764, NM(1563), SITE(162006), t252765, uint32_t(6)); }); });
}
(void)({ const Value t252766 = x_106573; invoke(t252766, NM(40), SITE(162007), nullptr, uint32_t(0)); });
if (on14_106580) {
{
(void)({ const Value t252767 = x_106573; invoke(t252767, NM(35), SITE(162008), nullptr, uint32_t(0)); });
(void)({ const Value t252768 = self; ({ const Value t252769[] = {x_106573, v_106574, ox_106581, y_106582, k_106577}; invoke(t252768, NM(3807), SITE(162009), t252769, uint32_t(5)); }); });
(void)({ const Value t252770 = x_106573; invoke(t252770, NM(40), SITE(162010), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// opening 153296
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106708 = c[0]; Value ox_106709 = c[1]; Value y_106710 = c[2]; Value k_106711 = c[3]; 
Value q2_106712 = get(self, NM(1067), SITE(162220)); const Value t252970 = listOf(get(self, NM(801), SITE(162221))); Value sx_106713 = element(t252970, 0.0); Value sy_106714 = element(t252970, 1.0);
(void)({ const Value t252971 = x_106708; invoke(t252971, NM(35), SITE(162222), nullptr, uint32_t(0)); });
(void)({ const Value t252972 = x_106708; invoke(t252972, NM(119), SITE(162223), nullptr, uint32_t(0)); });
(void)({ const Value t252973 = self; ({ const Value t252974[] = {x_106708, ox_106709, y_106710, k_106711}; invoke(t252973, NM(360), SITE(162224), t252974, uint32_t(4)); }); });
(void)({ const Value t252975 = TX(2693); set(x_106708, NM(27), t252975, SITE(162225)); t252975; });
(void)({ const Value t252976 = x_106708; invoke(t252976, NM(204), SITE(162226), nullptr, uint32_t(0)); });
(void)({ const Value t252977 = x_106708; invoke(t252977, NM(35), SITE(162227), nullptr, uint32_t(0)); });
(void)({ const Value t252978 = x_106708; invoke(t252978, NM(121), SITE(162228), nullptr, uint32_t(0)); });
(void)({ const Value t252979 = TX(14057); set(x_106708, NM(27), t252979, SITE(162229)); t252979; });
(void)({ const Value t252980 = x_106708; ({ const Value t252981[] = {f18034(get(q2_106712, NM(321), SITE(162230)), ox_106709, k_106711), Value(f18035(Value((num(get(q2_106712, NM(13), SITE(162231))) - 0.05)), y_106710, k_106711)), Value((({ Value t252982 = get(q2_106712, NM(322), SITE(162232)); (num(t252982) - num(get(q2_106712, NM(321), SITE(162233)))); }) * num(k_106711))), Value(((({ Value t252983 = get(q2_106712, NM(13), SITE(162234)); (num(t252983) - num(get(q2_106712, NM(138), SITE(162235)))); }) - 0.02) * num(k_106711)))}; invoke(t252980, NM(46), SITE(162236), t252981, uint32_t(4)); }); });
(void)({ const Value t252984 = TX(225); set(x_106708, NM(325), t252984, SITE(162237)); t252984; });
(void)({ const Value t252985 = TX(225); set(x_106708, NM(303), t252985, SITE(162238)); t252985; });
for (Walk t252986(listed({listed({TX(389), Value(0.19)}), listed({TX(4200), Value(0.15)})})); t252986.next();) { const Value t252987 = listOf(t252986.now()); Value c2_106719 = element(t252987, 0.0); Value w_106720 = element(t252987, 1.0);
{
(void)({ const Value t252988 = c2_106719; set(x_106708, NM(289), t252988, SITE(162239)); t252988; });
(void)({ const double t252989 = (num(w_106720) * num(k_106711)); set(x_106708, NM(290), Value(t252989), SITE(162240)); t252989; });
(void)({ const Value t252990 = x_106708; invoke(t252990, NM(119), SITE(162241), nullptr, uint32_t(0)); });
(void)({ const Value t252991 = x_106708; ({ const Value t252992[] = {f18034(add(sx_106713, Value(0.3)), ox_106709, k_106711), Value(f18035(Value((num(sy_106714) - 0.12)), y_106710, k_106711))}; invoke(t252991, NM(326), SITE(162242), t252992, uint32_t(2)); }); });
(void)({ const Value t252993 = x_106708; ({ const Value t252994[] = {f18034(Value((num(sx_106713) - 0.1)), ox_106709, k_106711), Value(f18035(Value((num(sy_106714) - 0.17)), y_106710, k_106711))}; invoke(t252993, NM(276), SITE(162243), t252994, uint32_t(2)); }); });
(void)({ const Value t252995 = x_106708; ({ const Value t252996[] = {f18034(Value((num(sx_106713) - 0.27)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.38)), y_106710, k_106711))}; invoke(t252995, NM(276), SITE(162244), t252996, uint32_t(2)); }); });
(void)({ const Value t252997 = x_106708; invoke(t252997, NM(291), SITE(162245), nullptr, uint32_t(0)); });
(void)({ const double t252998 = ((num(w_106720) * 0.72) * num(k_106711)); set(x_106708, NM(290), Value(t252998), SITE(162246)); t252998; });
(void)({ const Value t252999 = x_106708; invoke(t252999, NM(119), SITE(162247), nullptr, uint32_t(0)); });
(void)({ const Value t253000 = x_106708; ({ const Value t253001[] = {f18034(Value((num(sx_106713) - 0.3)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.58)), y_106710, k_106711))}; invoke(t253000, NM(326), SITE(162248), t253001, uint32_t(2)); }); });
(void)({ const Value t253002 = x_106708; ({ const Value t253003[] = {f18034(Value((num(sx_106713) - 0.31)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.64)), y_106710, k_106711))}; invoke(t253002, NM(276), SITE(162249), t253003, uint32_t(2)); }); });
(void)({ const Value t253004 = x_106708; invoke(t253004, NM(291), SITE(162250), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253005 = TX(4223); set(x_106708, NM(289), t253005, SITE(162251)); t253005; });
(void)({ const double t253006 = Jmax(1.0, (0.03 * num(k_106711))); set(x_106708, NM(290), Value(t253006), SITE(162252)); t253006; });
(void)({ const Value t253007 = x_106708; invoke(t253007, NM(119), SITE(162253), nullptr, uint32_t(0)); });
(void)({ const Value t253008 = x_106708; ({ const Value t253009[] = {f18034(add(sx_106713, Value(0.5)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.12)), y_106710, k_106711))}; invoke(t253008, NM(326), SITE(162254), t253009, uint32_t(2)); }); });
(void)({ const Value t253010 = x_106708; ({ const Value t253011[] = {f18034(add(sx_106713, Value(0.37)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.45)), y_106710, k_106711))}; invoke(t253010, NM(276), SITE(162255), t253011, uint32_t(2)); }); });
(void)({ const Value t253012 = x_106708; invoke(t253012, NM(291), SITE(162256), nullptr, uint32_t(0)); });
(void)({ const Value t253013 = TX(2783); set(x_106708, NM(27), t253013, SITE(162257)); t253013; });
(void)({ const Value t253014 = x_106708; invoke(t253014, NM(119), SITE(162258), nullptr, uint32_t(0)); });
(void)({ const Value t253015 = x_106708; ({ const Value t253016[] = {f18034(add(get(q2_106712, NM(322), SITE(162259)), Value(0.1)), ox_106709, k_106711), Value(f18035(add(get(q2_106712, NM(138), SITE(162260)), Value(0.02)), y_106710, k_106711))}; invoke(t253015, NM(326), SITE(162261), t253016, uint32_t(2)); }); });
(void)({ const Value t253017 = x_106708; ({ const Value t253018[] = {f18034(add(sx_106713, Value(0.6)), ox_106709, k_106711), Value(f18035(get(q2_106712, NM(138), SITE(162262)), y_106710, k_106711))}; invoke(t253017, NM(276), SITE(162263), t253018, uint32_t(2)); }); });
(void)({ const Value t253019 = x_106708; ({ const Value t253020[] = {f18034(add(sx_106713, Value(0.66)), ox_106709, k_106711), Value(f18035(Value((num(sy_106714) - 0.05)), y_106710, k_106711))}; invoke(t253019, NM(276), SITE(162264), t253020, uint32_t(2)); }); });
(void)({ const Value t253021 = x_106708; ({ const Value t253022[] = {f18034(add(get(q2_106712, NM(322), SITE(162265)), Value(0.1)), ox_106709, k_106711), Value(f18035(Value((num(sy_106714) - 0.2)), y_106710, k_106711))}; invoke(t253021, NM(276), SITE(162266), t253022, uint32_t(2)); }); });
(void)({ const Value t253023 = x_106708; invoke(t253023, NM(204), SITE(162267), nullptr, uint32_t(0)); });
(void)({ const Value t253025 = ({ const Value t253024 = get(self, NM(1223), SITE(162268)); truthy(t253024) ? t253024 : G.FILL2_5013; }); set(x_106708, NM(27), t253025, SITE(162269)); t253025; });
(void)({ const Value t253026 = x_106708; ({ const Value t253027[] = {f18034(Value((num(get(q2_106712, NM(321), SITE(162270))) - 0.1)), ox_106709, k_106711), Value(f18035(add(get(q2_106712, NM(796), SITE(162271)), Value(0.045)), y_106710, k_106711)), Value(((({ Value t253028 = get(q2_106712, NM(322), SITE(162272)); (num(t253028) - num(get(q2_106712, NM(321), SITE(162273)))); }) + 0.2) * num(k_106711))), Value((0.06 * num(k_106711)))}; invoke(t253026, NM(46), SITE(162274), t253027, uint32_t(4)); }); });
(void)({ const Value t253029 = TX(4420); set(x_106708, NM(27), t253029, SITE(162275)); t253029; });
(void)({ const Value t253030 = x_106708; ({ const Value t253031[] = {f18034(Value((num(get(q2_106712, NM(321), SITE(162276))) - 0.1)), ox_106709, k_106711), Value(f18035(add(get(q2_106712, NM(796), SITE(162277)), Value(0.045)), y_106710, k_106711)), Value(((({ Value t253032 = get(q2_106712, NM(322), SITE(162278)); (num(t253032) - num(get(q2_106712, NM(321), SITE(162279)))); }) + 0.2) * num(k_106711))), Value((0.06 * num(k_106711)))}; invoke(t253030, NM(46), SITE(162280), t253031, uint32_t(4)); }); });
(void)({ const Value t253033 = x_106708; invoke(t253033, NM(40), SITE(162281), nullptr, uint32_t(0)); });
(void)({ const Value t253034 = x_106708; invoke(t253034, NM(119), SITE(162282), nullptr, uint32_t(0)); });
(void)({ const Value t253035 = self; ({ const Value t253036[] = {x_106708, ox_106709, y_106710, k_106711}; invoke(t253035, NM(360), SITE(162283), t253036, uint32_t(4)); }); });
(void)({ const Value t253038 = ({ const Value t253037 = self; invoke(t253037, NM(750), SITE(162284), nullptr, uint32_t(0)); }); set(x_106708, NM(289), t253038, SITE(162285)); t253038; });
(void)({ const double t253039 = 1.0; set(x_106708, NM(290), Value(t253039), SITE(162286)); t253039; });
(void)({ const Value t253040 = TX(225); set(x_106708, NM(303), t253040, SITE(162287)); t253040; });
(void)({ const Value t253041 = x_106708; invoke(t253041, NM(291), SITE(162288), nullptr, uint32_t(0)); });
(void)({ const Value t253042 = x_106708; invoke(t253042, NM(40), SITE(162289), nullptr, uint32_t(0)); });
return undefined;
}
// blaze 154361
Value w18107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107356 = c[0]; Value q2_107357 = c[1]; Value time_107358 = c[2]; Value in__107359 = c[3]; 
Value f3_107360 = get(self, NM(1318), SITE(163666));
if (less(f3_107360, Value(0.02), 0)) {
return undefined;
}
double m3_107361 = 70.0; double W9_107362 = 256.0; double H7_107363 = 256.0;
(void)({ const Value t254653 = self; ({ const Value t254654[] = {A3_107356, TX(2935), Value(W9_107362), Value(H7_107363), Value(m3_107361), Value(function(w18108, "", 1, {Value(W9_107362), Value(H7_107363), Value(m3_107361), f3_107360, time_107358, self}, 2)), ({ const Value t254655 = self; ({ const Value t254656[] = {A3_107356, q2_107357, ({ const Value t254657 = self; invoke(t254657, NM(2000), SITE(163667), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163668)), NM(271), SITE(163669)), Value((({ Value t254662 = get(get(self, NM(186), SITE(163670)), NM(140), SITE(163671)); (num(t254662) * (0.52 - (0.2 * num(({ const Value t254661 = ({ Value t254659; t254659 = ({ const Value t254660 = get(get(self, NM(767), SITE(163672)), NM(2195), SITE(163673)); if (t254660.none()) goto L254658; get(t254660, NM(2910), SITE(163674)); }); L254658: t254659; }); truthy(t254661) ? t254661 : Value(0.0); }))))); }) - (4.0 / m3_107361)))}; invoke(t254655, NM(81), SITE(163675), t254656, uint32_t(5)); }); }), null, ({ const Value t254663 = in__107359; truthy(t254663) ? t254663 : Value(true); })}; invoke(t254653, NM(1820), SITE(163676), t254654, uint32_t(9)); }); });
return undefined;
}
// function 154372
Value w18110(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107368 = c.fn->held_()[0]; const double turn8_107373 = num(c.fn->held_()[1]); const double W9_107370 = num(c.fn->held_()[2]); const double H7_107371 = num(c.fn->held_()[3]); const double m3_107369 = num(c.fn->held_()[4]);  Value c2_107374 = c[0]; 
Value f3_107375 = get(a2_107368, NM(169), SITE(163701)); Value L5_107376 = get(a2_107368, NM(256), SITE(163702)); Value hm_107377 = get(a2_107368, NM(310), SITE(163703));
(void)({ const Value t254683 = add(f3_107375, Value(turn8_107373)); set(a2_107368, NM(169), t254683, SITE(163704)); t254683; });
(void)({ const Value t254684 = get(a2_107368, NM(481), SITE(163705)); set(a2_107368, NM(256), t254684, SITE(163706)); t254684; });
(void)({ const Value t254685 = G.people7_5073; ({ const Value t254686[] = {c2_107374, Value((W9_107370 / 2.0)), Value((H7_107371 - 10.0)), Value(m3_107369), a2_107368}; invoke(t254685, NM(1606), SITE(163707), t254686, uint32_t(5)); }); });
(void)({ const Value t254687 = f3_107375; set(a2_107368, NM(169), t254687, SITE(163708)); t254687; });
(void)({ const Value t254688 = L5_107376; set(a2_107368, NM(256), t254688, SITE(163709)); t254688; });
(void)({ const Value t254689 = hm_107377; set(a2_107368, NM(310), t254689, SITE(163710)); t254689; });
return undefined;
}
// write 155663
Value w18226(const Call& c) { (void)c;     Value k_107914 = c[0]; Value v_107915 = c[1]; 
{ try {
(void)({ const Value t256544 = global(NM(3862), SITE(165626)); ({ const Value t256545[] = {k_107914, ({ const Value t256546 = global(NM(2604), SITE(165627)); ({ const Value t256547[] = {v_107915}; invoke(t256546, NM(2605), SITE(165628), t256547, uint32_t(1)); }); })}; invoke(t256544, NM(3865), SITE(165629), t256545, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t256543) { (void)t256543; 
return Value(false);
} }
}
// open 155972
Value w18274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108008 = c[0]; 
(void)({ const Value t256817 = i_108008; set(self, NM(495), t256817, SITE(165887)); t256817; });
const Value t256818 = get(self, NM(3851), SITE(165888)); needObject(t256818); Value cars6_108009 = get(t256818, NM(1508), SITE(165889)); Value best2_108010 = get(t256818, NM(2071), SITE(165890));
Value by3_108011 = ({ const Value t256819 = get(get(self, NM(3851), SITE(165891)), NM(1637), SITE(165892)); ({ const Value t256820[] = {TX(14144), TX(2862)}; invoke(t256819, NM(75), SITE(165893), t256820, uint32_t(2)); }); });
(void)({ Value t256836 = get(self, NM(100), SITE(165900)); ({ const Value t256835 = ({ Value t256834 = glue({TX(14152), ({ const Value t256823 = ({ const Value t256821 = G.SORTS_5133; ({ const Value t256822[] = {Value(function(w18275, "", 1, {by3_108011}, 2))}; invoke(t256821, NM(16), SITE(165894), t256822, uint32_t(1)); }); }); ({ const Value t256824[] = {TX(2)}; invoke(t256823, NM(17), SITE(165895), t256824, uint32_t(1)); }); }), TX(2848)}); add(t256834, ({ const Value t256832 = ({ const Value t256830 = f5392(({ const Value t256829 = ({ Value t256826; t256826 = ({ const Value t256827 = get(self, NM(3851), SITE(165896)); const Value t256828 = get(t256827, NM(100), SITE(165897)); if (t256828.none()) goto L256825; call(t256828, t256827, nullptr, uint32_t(0)); }); L256825: t256826; }); truthy(t256829) ? t256829 : cars6_108009; }), by3_108011); ({ const Value t256831[] = {Value(function(w18276, "", 1, {best2_108010, i_108008, self}, 2))}; invoke(t256830, NM(16), SITE(165898), t256831, uint32_t(1)); }); }); ({ const Value t256833[] = {TX(2)}; invoke(t256832, NM(17), SITE(165899), t256833, uint32_t(1)); }); })); }); set(t256836, NM(108), t256835, SITE(165901)); t256835; }); });
(void)({ const Value t256839 = ({ const Value t256837 = get(self, NM(100), SITE(165902)); ({ const Value t256838[] = {TX(14153)}; invoke(t256837, NM(2579), SITE(165903), t256838, uint32_t(1)); }); }); ({ const Value t256840[] = {Value(function(w18278, "", 1, {i_108008}, 2))}; invoke(t256839, NM(21), SITE(165904), t256840, uint32_t(1)); }); });
(void)({ const Value t256841 = G.U_21; ({ const Value t256842[] = {null, element(cars6_108009, i_108008)}; invoke(t256841, NM(76), SITE(165905), t256842, uint32_t(2)); }); });
(void)({ Value t256844; t256844 = ({ const Value t256847 = ({ const Value t256845 = get(self, NM(100), SITE(165906)); ({ const Value t256846[] = {TX(14154)}; invoke(t256845, NM(2575), SITE(165907), t256846, uint32_t(1)); }); }); if (t256847.none()) goto L256843; ({ const Value t256848[] = {made(SHAPE(2525), {TX(14155), TX(11)})}; invoke(t256847, NM(3877), SITE(165908), t256848, uint32_t(1)); }); }); L256843: t256844; });
Value c2_108012 = element(cars6_108009, i_108008); Value s2_108013 = get(c2_108012, NM(1266), SITE(165909)); Value t_108014 = ({ const Value t256851 = ({ const Value t256849 = get(self, NM(3851), SITE(165910)); ({ const Value t256850[] = {i_108008}; invoke(t256849, NM(3878), SITE(165911), t256850, uint32_t(1)); }); }); set(self, NM(174), t256851, SITE(165912)); t256851; }); Value b_108015 = ({ const Value t256852[] = {i_108008}; call(best2_108010, undefined, t256852, uint32_t(1)); }); bool na_108016 = equal(get(s2_108013, NM(2058), SITE(165913)), TX(1326));
Value open11_108017 = get(get(get(get(self, NM(3851), SITE(165914)), NM(3871), SITE(165915)), NM(2537), SITE(165916)), NM(2346), SITE(165917)); Value fuel2_108018 = get(get(get(get(self, NM(3851), SITE(165918)), NM(3871), SITE(165919)), NM(2537), SITE(165920)), NM(710), SITE(165921));
(void)({ Value t256927 = get(self, NM(476), SITE(166001)); ({ const Value t256926 = glue({TX(14156), ({ const Value t256855 = ({ const Value t256853 = element(G.PAINTS_371, i_108008); ({ const Value t256854[] = {Value(function(w18280, "", 2, {i_108008}, 2))}; invoke(t256853, NM(16), SITE(165922), t256854, uint32_t(1)); }); }); ({ const Value t256856[] = {TX(2)}; invoke(t256855, NM(17), SITE(165923), t256856, uint32_t(1)); }); }), TX(14157), ({ const Value t256857[] = {get(({ const Value t256858[] = {i_108008}; call(G.worn_383, undefined, t256858, uint32_t(1)); }), NM(126), SITE(165924))}; call(G.h_5154, undefined, t256857, uint32_t(1)); }), TX(14158), ({ const Value t256859[] = {({ const Value t256860[] = {c2_108012}; call(G.called_5153, undefined, t256860, uint32_t(1)); })}; call(G.h_5154, undefined, t256859, uint32_t(1)); }), TX(14159), ({ const Value t256861[] = {({ const Value t256862[] = {c2_108012}; call(G.called_5153, undefined, t256862, uint32_t(1)); })}; call(G.h_5154, undefined, t256861, uint32_t(1)); }), TX(14160), (truthy(({ const Value t256864[] = {i_108008}; call(G.own7_5152, undefined, t256864, uint32_t(1)); })) ? glue({TX(14161), ({ const Value t256863[] = {get(s2_108013, NM(91), SITE(165925))}; call(G.h_5154, undefined, t256863, uint32_t(1)); }), TX(14162)}) : TX(2)), ({ const Value t256865[] = {get(s2_108013, NM(1993), SITE(165926))}; call(G.h_5154, undefined, t256865, uint32_t(1)); }), TX(2803), (truthy(({ const Value t256866[] = {i_108008}; call(G.has7_5124, undefined, t256866, uint32_t(1)); })) ? TX(14163) : TX(2)), TX(14164), ({ const Value t256867 = G.U_21; ({ const Value t256868[] = {TX(2823), get(c2_108012, NM(2002), SITE(165927))}; invoke(t256867, NM(103), SITE(165928), t256868, uint32_t(2)); }); }), TX(14165), ({ const Value t256869 = G.U_21; ({ const Value t256870[] = {TX(2835), get(s2_108013, NM(2518), SITE(165929))}; invoke(t256869, NM(103), SITE(165930), t256870, uint32_t(2)); }); }), TX(14166), get(({ Value t256871 = G.DIST2_24; element(t256871, get(get(get(self, NM(3851), SITE(165931)), NM(3871), SITE(165932)), NM(1450), SITE(165933))); }), NM(91), SITE(165934)), TX(2855), ({ const Value t256873 = get(({ Value t256872 = get(c2_108012, NM(1450), SITE(165935)); element(t256872, get(get(get(self, NM(3851), SITE(165936)), NM(3871), SITE(165937)), NM(1450), SITE(165938))); }), NM(2021), SITE(165939)); ({ const Value t256874[] = {Value(2.0)}; invoke(t256873, NM(437), SITE(165940), t256874, uint32_t(1)); }); }), TX(14167), (truthy(b_108015) ? add(({ const Value t256875 = get(b_108015, NM(2090), SITE(165941)); ({ const Value t256876[] = {Value(2.0)}; invoke(t256875, NM(437), SITE(165942), t256876, uint32_t(1)); }); }), TX(2837)) : TX(14168)), TX(14169), (truthy(open11_108017) ? TX(2) : glue({TX(14170)})), TX(14171), (na_108016 ? TX(2) : f18279(TX(5227), (equal(get(s2_108013, NM(2058), SITE(165943)), TX(2875)) ? TX(14172) : TX(14173)), 0.6, Value(1.8), 0.01, TX(14174), open11_108017)), TX(14175), f18279(TX(4820), TX(14176), 0.0, Value(0.8), 0.05, TX(14177), open11_108017), TX(14175), f18279(TX(14178), TX(14179), 0.9, Value(1.2), 0.01, TX(14180), open11_108017), TX(14175), (!truthy(fuel2_108018) ? TX(2) : ({ Value t256882 = get(({ const Value t256877[] = {s2_108013}; call(G.tankOf_27, undefined, t256877, uint32_t(1)); }), NM(130), SITE(165944)); f18279(TX(54), TX(14181), 0.1, t256882, 0.1, glue({(!equal(({ const Value t256880 = G.U_21; ({ const Value t256881[] = {TX(5326)}; invoke(t256880, NM(91), SITE(165946), t256881, uint32_t(1)); }); }), TX(473)) ? glue({TX(14182), (equal(({ const Value t256878 = G.U_21; ({ const Value t256879[] = {TX(2835)}; invoke(t256878, NM(91), SITE(165945), t256879, uint32_t(1)); }); }), TX(7381)) ? TX(14183) : TX(14184))}) : TX(14185)), TX(14186)}), open11_108017); })), TX(14175), f18279(TX(2350), TX(14187), 0.1, Value(0.8), 0.01, TX(14188), open11_108017), TX(14175), (truthy(get(s2_108013, NM(411), SITE(165952))) ? TX(2) : glue({TX(14189), get(f5277(({ const Value t256883 = G.TYRES_5155; ({ const Value t256884[] = {Value(function(w18281, "", 2, {}, 2))}; invoke(t256883, NM(16), SITE(165947), t256884, uint32_t(1)); }); }), MISSING), NM(22), SITE(165948)), TX(5097), ({ const Value t256887 = ({ const Value t256885 = G.TYRES_5155; ({ const Value t256886[] = {Value(function(w18282, "", 2, {t_108014, open11_108017}, 2))}; invoke(t256885, NM(16), SITE(165949), t256886, uint32_t(1)); }); }); ({ const Value t256888[] = {TX(2)}; invoke(t256887, NM(17), SITE(165950), t256888, uint32_t(1)); }); }), TX(14190), element(({ Value t256890 = G.TYRES_5155; element(t256890, ({ const Value t256889 = get(t_108014, NM(979), SITE(165951)); truthy(t256889) ? t256889 : Value(0.0); })); }), 1.0), TX(14191), f18279(TX(4835), TX(14192), 0.7, Value(1.5), 0.05, TX(14193), open11_108017)})), TX(14194), (truthy(open11_108017) ? TX(14195) : TX(2)), (truthy(({ const Value t256891 = get(self, NM(3851), SITE(165953)); invoke(t256891, NM(3879), SITE(165954), nullptr, uint32_t(0)); })) ? TX(14196) : TX(2)), TX(14197), f18279(TX(4836), TX(14198), 0.6, Value(1.8), 0.01, TX(14199), open11_108017), ({ const Value t256894 = ({ const Value t256892 = get(s2_108013, NM(2025), SITE(165955)); ({ const Value t256893[] = {Value(function(w18283, "", 2, {open11_108017}, 2))}; invoke(t256892, NM(16), SITE(165956), t256893, uint32_t(1)); }); }); ({ const Value t256895[] = {TX(2)}; invoke(t256894, NM(17), SITE(165957), t256895, uint32_t(1)); }); }), TX(14200), ({ const Value t256896 = G.U_21; ({ const Value t256897[] = {TX(2835), get(s2_108013, NM(2518), SITE(165958))}; invoke(t256896, NM(103), SITE(165959), t256897, uint32_t(2)); }); }), TX(14166), get(({ Value t256898 = G.DIST2_24; element(t256898, get(get(get(self, NM(3851), SITE(165960)), NM(3871), SITE(165961)), NM(1450), SITE(165962))); }), NM(91), SITE(165963)), TX(2855), ({ const Value t256900 = get(({ Value t256899 = get(c2_108012, NM(1450), SITE(165964)); element(t256899, get(get(get(self, NM(3851), SITE(165965)), NM(3871), SITE(165966)), NM(1450), SITE(165967))); }), NM(2021), SITE(165968)); ({ const Value t256901[] = {Value(3.0)}; invoke(t256900, NM(437), SITE(165969), t256901, uint32_t(1)); }); }), TX(14201), ({ const Value t256902 = G.U_21; ({ const Value t256903[] = {get(({ Value t256904 = get(c2_108012, NM(1450), SITE(165970)); element(t256904, get(get(get(self, NM(3851), SITE(165971)), NM(3871), SITE(165972)), NM(1450), SITE(165973))); }), NM(2022), SITE(165974))}; invoke(t256902, NM(296), SITE(165975), t256903, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(165976)), TX(14202), ({ const Value t256905 = get(self, NM(3851), SITE(165977)); invoke(t256905, NM(3880), SITE(165978), nullptr, uint32_t(0)); }), TX(2855), (truthy(b_108015) ? ({ Value t256911 = add(({ Value t256910 = add(({ const Value t256906 = get(b_108015, NM(2090), SITE(165979)); ({ const Value t256907[] = {Value(3.0)}; invoke(t256906, NM(437), SITE(165980), t256907, uint32_t(1)); }); }), TX(14201)); add(t256910, ({ const Value t256908 = G.U_21; ({ const Value t256909[] = {get(b_108015, NM(2022), SITE(165981))}; invoke(t256908, NM(296), SITE(165982), t256909, uint32_t(1)); }); })); }), TX(67)); add(t256911, get(G.U_21, NM(126), SITE(165983))); }) : TX(14168)), TX(2856), (truthy(lengthOf(({ const Value t256918 = get(self, NM(3851), SITE(165988)); ({ const Value t256919[] = {i_108008}; invoke(t256918, NM(3881), SITE(165989), t256919, uint32_t(1)); }); }), SITE(165990))) ? glue({TX(14203), ({ const Value t256916 = ({ const Value t256914 = ({ const Value t256912 = get(self, NM(3851), SITE(165984)); ({ const Value t256913[] = {i_108008}; invoke(t256912, NM(3881), SITE(165985), t256913, uint32_t(1)); }); }); ({ const Value t256915[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t256914, NM(16), SITE(165986), t256915, uint32_t(1)); }); }); ({ const Value t256917[] = {TX(2834)}; invoke(t256916, NM(17), SITE(165987), t256917, uint32_t(1)); }); }), TX(14204)}) : TX(2)), TX(14205), ({ const Value t256920 = G.U_21; ({ const Value t256921[] = {TX(2638), get(({ Value t256922 = get(c2_108012, NM(1450), SITE(165991)); element(t256922, get(get(get(self, NM(3851), SITE(165992)), NM(3871), SITE(165993)), NM(1450), SITE(165994))); }), NM(2023), SITE(165995))}; invoke(t256920, NM(103), SITE(165996), t256921, uint32_t(2)); }); }), TX(14206), (truthy(get(c2_108012, NM(2617), SITE(166000))) ? ({ Value t256925 = add(add(TX(14207), ({ const Value t256923 = G.U_21; ({ const Value t256924[] = {get(c2_108012, NM(2617), SITE(165997))}; invoke(t256923, NM(296), SITE(165998), t256924, uint32_t(1)); }); })), TX(67)); add(t256925, get(G.U_21, NM(126), SITE(165999))); }) : TX(305)), TX(14208), f5387(i_108008)}); set(t256927, NM(108), t256926, SITE(166002)); t256926; }); });
(void)({ const Value t256928 = self; invoke(t256928, NM(271), SITE(166003), nullptr, uint32_t(0)); });
{
Value t2_108041 = ({ const Value t256929 = get(self, NM(476), SITE(166004)); ({ const Value t256930[] = {TX(14147)}; invoke(t256929, NM(2575), SITE(166005), t256930, uint32_t(1)); }); });
Box* was_108042 = box(({ Value t256931 = add(get(t2_108041, NM(3841), SITE(166006)), TX(2686)); add(t256931, get(t2_108041, NM(3882), SITE(166007))); }));
(void)({ Value t256933; t256933 = ({ const Value t256934 = get(self, NM(287), SITE(166008)); if (t256934.none()) goto L256932; invoke(t256934, NM(3883), SITE(166009), nullptr, uint32_t(0)); }); L256932: t256933; });
(void)({ const Value t256936 = ({ const Value t256935[] = {Value(function(w18285, "", 0, {t2_108041, Value(reinterpret_cast<uint64_t>(was_108042), 0), self}, 2))}; construct(global(NM(2684), SITE(166010)), t256935, uint32_t(1)); }); set(self, NM(287), t256936, SITE(166011)); t256936; });
(void)({ const Value t256937 = get(self, NM(287), SITE(166012)); ({ const Value t256938[] = {t2_108041}; invoke(t256937, NM(2685), SITE(166013), t256938, uint32_t(1)); }); });
}
(void)({ const Value t256942 = ({ const Value t256939[] = {({ const Value t256940 = get(self, NM(476), SITE(166014)); ({ const Value t256941[] = {TX(14209)}; invoke(t256940, NM(2575), SITE(166015), t256941, uint32_t(1)); }); })}; construct(G.Curve_123, t256939, uint32_t(1)); }); set(self, NM(747), t256942, SITE(166016)); t256942; });
(void)({ const Value t256946 = ({ const Value t256943[] = {({ const Value t256944 = get(self, NM(476), SITE(166017)); ({ const Value t256945[] = {TX(14210)}; invoke(t256944, NM(2575), SITE(166018), t256945, uint32_t(1)); }); })}; construct(G.Gears_124, t256943, uint32_t(1)); }); set(self, NM(2052), t256946, SITE(166019)); t256946; });
(void)({ Value t256948 = get(get(self, NM(2052), SITE(166020)), NM(103), SITE(166021)); ({ const Value t256947 = Value(function(w18286, "", 0, {self}, 2)); set(t256948, NM(2683), t256947, SITE(166022)); t256947; }); });
(void)({ const Value t256951 = ({ const Value t256949 = get(self, NM(476), SITE(166023)); ({ const Value t256950[] = {TX(14211)}; invoke(t256949, NM(2579), SITE(166024), t256950, uint32_t(1)); }); }); ({ const Value t256952[] = {Value(function(w18287, "", 1, {t_108014, self}, 2))}; invoke(t256951, NM(21), SITE(166025), t256952, uint32_t(1)); }); });
(void)({ Value t256954 = get(self, NM(476), SITE(166026)); ({ const Value t256953 = Value(function(w18289, "", 1, {i_108008, t_108014, self}, 2)); set(t256954, NM(3868), t256953, SITE(166027)); t256953; }); });
(void)({ const Value t256955 = self; invoke(t256955, NM(3872), SITE(166028), nullptr, uint32_t(0)); });
(void)({ const Value t256956 = self; ({ const Value t256957[] = {i_108008, t_108014}; invoke(t256956, NM(2050), SITE(166029), t256957, uint32_t(2)); }); });
return undefined;
}
// net3 156370
Value w18320(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5174;
}
// function 159281
Value w18580(const Call& c) { (void)c;      
return null;
}
// function 159324
Value w18587(const Call& c) { (void)c;     Value v_109201 = c[0]; 
(void)({ const Value t260831 = null; set(v_109201, NM(870), t260831, SITE(169944)); t260831; });
return undefined;
}
// function 159560
Value w18620(const Call& c) { (void)c;     Value e_109289 = c[0]; 
return Value((({ double t261168 = ({ Value t261165 = ({ const Value t261161 = e_109289; ({ const Value t261162[] = {TX(179), TX(14434), TX(2054)}; invoke(t261161, NM(81), SITE(170244), t261162, uint32_t(3)); }); }); (num(t261165) * num(({ const Value t261163 = e_109289; ({ const Value t261164[] = {Value(0.0), Value(5.0)}; invoke(t261163, NM(651), SITE(170245), t261164, uint32_t(2)); }); }))); }); (t261168 * num(add(Value(0.1), ({ const Value t261166 = e_109289; ({ const Value t261167[] = {Value(55.0), Value(165.0)}; invoke(t261166, NM(678), SITE(170246), t261167, uint32_t(2)); }); })))); }) * 0.6));
}
// function 159561
Value w18621(const Call& c) { Globals& G = *now_; (void)c;     Value e_109290 = c[0]; 
return Value(({ double t261176 = ({ double t261175 = ({ Value t261172 = ({ const Value t261169[] = {e_109290, TX(2213), TX(14435), TX(11665), TX(11731), TX(610)}; call(G.at16_5326, undefined, t261169, uint32_t(6)); }); (num(t261172) * num(({ const Value t261170 = e_109290; ({ const Value t261171[] = {Value((-3.0)), Value(2.0)}; invoke(t261170, NM(651), SITE(170247), t261171, uint32_t(2)); }); }))); }); (t261175 * num(({ const Value t261173 = e_109290; ({ const Value t261174[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t261173, NM(678), SITE(170248), t261174, uint32_t(3)); }); }))); }); (t261176 * (truthy(get(e_109290, NM(1885), SITE(170249))) ? 0.5 : 1.0)); }));
}
// function 159592
Value w18651(const Call& c) { Globals& G = *now_; (void)c;     Value e_109320 = c[0]; 
return Value(({ double t261428 = ({ Value t261425 = ({ const Value t261422[] = {e_109320, TX(2104), TX(2105), TX(11887)}; call(G.at16_5326, undefined, t261422, uint32_t(4)); }); (num(t261425) * num(({ const Value t261423 = e_109320; ({ const Value t261424[] = {Value((-1.0)), Value(4.0)}; invoke(t261423, NM(651), SITE(170374), t261424, uint32_t(2)); }); }))); }); (t261428 * (0.5 + (0.5 * num(({ const Value t261426 = e_109320; ({ const Value t261427[] = {Value(20.0), Value(190.0)}; invoke(t261426, NM(678), SITE(170375), t261427, uint32_t(2)); }); }))))); }));
}
// function 159746
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value e_109461 = c[0]; 
return Value(({ double t262429 = ({ double t262426 = ({ double t262423 = ({ Value t262421 = ({ const Value t262417 = e_109461; ({ const Value t262418[] = {Value(186.0), Value(276.0)}; invoke(t262417, NM(678), SITE(170842), t262418, uint32_t(2)); }); }); (num(t262421) * num(({ const Value t262419 = e_109461; ({ const Value t262420[] = {Value(14.0), Value(28.0)}; invoke(t262419, NM(651), SITE(170843), t262420, uint32_t(2)); }); }))); }); (t262423 * num(({ const Value t262422[] = {get(e_109461, NM(490), SITE(170844)), Value(17.0), Value(22.0)}; call(G.up3_5324, undefined, t262422, uint32_t(3)); }))); }); (t262426 * num(({ const Value t262424 = e_109461; ({ const Value t262425[] = {TX(265), TX(14438), TX(14434), TX(179)}; invoke(t262424, NM(81), SITE(170845), t262425, uint32_t(4)); }); }))); }); (t262429 * (0.4 + (0.6 * num(({ const Value t262427 = e_109461; ({ const Value t262428[] = {Value(37.0)}; invoke(t262427, NM(96), SITE(170846), t262428, uint32_t(1)); }); }))))); }));
}
// function 159794
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value e_109502 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t262547[] = {e_109502}; call(G.warm15_5341, undefined, t262547, uint32_t(1)); })))));
}
// function 159863
Value w18853(const Call& c) { (void)c;     Value e_109530 = c[0]; 
return Value((({ Value t262703 = ({ const Value t262699 = e_109530; ({ const Value t262700[] = {TX(600)}; invoke(t262699, NM(81), SITE(170966), t262700, uint32_t(1)); }); }); (num(t262703) * num(({ const Value t262701 = e_109530; ({ const Value t262702[] = {Value((-5.0)), Value(0.0)}; invoke(t262701, NM(651), SITE(170967), t262702, uint32_t(2)); }); }))); }) * 1.3));
}
// old3 160332
Value w19024(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109802 = c.fn->held_()[0];  Value k2_109822 = c[0]; 
return Value((num(t_109802) - num(({ const Value t264279 = ({ const Value t264277 = get(self, NM(3166), SITE(172105)); ({ const Value t264278[] = {k2_109822}; invoke(t264277, NM(75), SITE(172106), t264278, uint32_t(1)); }); }); !t264279.none() ? t264279 : Value((-1000000000.0)); }))));
}
// do 160436
Value w19043(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_109883 = c.fn->held_()[0]; const Value x_109894 = c.fn->held_()[1]; const Value z2_109895 = c.fn->held_()[2]; const double L5_109885 = num(c.fn->held_()[3]);   
return ({ const Value t264465 = get(self, NM(171), SITE(172282)); ({ const Value t264466[] = {made(SHAPE(2594), {element(({ const Value t264467 = self; ({ const Value t264468[] = {k_109883}; invoke(t264467, NM(4088), SITE(172283), t264468, uint32_t(1)); }); }), 0.0), TX(1679), x_109894, z2_109895, Value(12.0), Value(Jmin(43.0, num(({ const Value t264469 = self; ({ const Value t264470[] = {Value(L5_109885), x_109894, z2_109895, Value(12.0)}; invoke(t264469, NM(4087), SITE(172284), t264470, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t264465, NM(1103), SITE(172285), t264466, uint32_t(1)); }); });
}
// takes 160804
Value w19079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110045 = c[0]; 
Value L5_110046 = ({ const Value t265051 = get(self, NM(4104), SITE(172835)); ({ const Value t265052[] = {name_110045}; invoke(t265051, NM(75), SITE(172836), t265052, uint32_t(1)); }); });
if (!truthy(L5_110046)) {
(void)({ const Value t265053 = get(self, NM(4104), SITE(172837)); ({ const Value t265054[] = {name_110045, (L5_110046 = ({ const Value t265057 = ({ const Value t265055 = global(NM(50), SITE(172838)); ({ const Value t265056[] = {get(self, NM(3978), SITE(172839))}; invoke(t265055, NM(112), SITE(172840), t265056, uint32_t(1)); }); }); ({ const Value t265058[] = {Value(function(w19080, "", 1, {name_110045, self}, 2))}; invoke(t265057, NM(70), SITE(172841), t265058, uint32_t(1)); }); }))}; invoke(t265053, NM(76), SITE(172842), t265054, uint32_t(2)); }); });
}
return L5_110046;
}
// rolls 162504
Value w19319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_110858 = ({ Value t267674 = G.ART2_708; element(t267674, get(self, NM(495), SITE(175195))); }); Value ax2_110859 = get(A3_110858, NM(236), SITE(175196)); Value d_110860 = get(get(self, NM(2202), SITE(175197)), NM(2008), SITE(175198));
if (equal(get(get(self, NM(2202), SITE(175199)), NM(83), SITE(175200)), TX(558))) {
return Value(array());
}
return ({ const Value t267675 = ax2_110859; ({ const Value t267676[] = {Value(function(w19320, "", 2, {d_110860, ax2_110859}, 2))}; invoke(t267675, NM(70), SITE(175201), t267676, uint32_t(1)); }); });
}
// function 163270
Value w19368(const Call& c) { (void)c;   const Value x_111181 = c.fn->held_()[0]; const Value m3_111205 = c.fn->held_()[1]; const double y2_111206 = num(c.fn->held_()[2]); const Value k_111183 = c.fn->held_()[3]; const double shake_111190 = num(c.fn->held_()[4]);   
(void)({ const Value t268750 = x_111181; invoke(t268750, NM(119), SITE(176130), nullptr, uint32_t(0)); });
(void)({ const Value t268751 = x_111181; ({ const Value t268752[] = {m3_111205, Value((y2_111206 - (0.34 * num(k_111183))))}; invoke(t268751, NM(326), SITE(176131), t268752, uint32_t(2)); }); });
(void)({ const Value t268753 = x_111181; ({ const Value t268754[] = {add(m3_111205, Value(shake_111190)), Value((-9.0))}; invoke(t268753, NM(276), SITE(176132), t268754, uint32_t(2)); }); });
return undefined;
}
// function 164295
Value w19484(const Call& c) { (void)c;   const Value f3_111862 = c.fn->held_()[0];  Value v_111865 = c[0]; Value i_111866 = c[1]; 
return Value(Jmin(250.0, (num(v_111865) * num(element(f3_111862, i_111866)))));
}
// front 164473
Value w19505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_111992 = c[0]; Value Y_111993 = c[1]; Value k_111994 = c[2]; Value len3_111995 = c[3]; Value t270680 = c[4]; if (t270680.undef()) t270680 = Value(0.0); Value lamps4_111996 = t270680; 
Value K2_111997 = get(self, NM(1195), SITE(177728));
if (!truthy(K2_111997)) {
return undefined;
}
(void)({ const Value t270681 = self; invoke(t270681, NM(524), SITE(177729), nullptr, uint32_t(0)); });
(void)({ const Value t270682 = get(self, NM(603), SITE(177730)); ({ const Value t270683[] = {K2_111997, made(SHAPE(2691), {X_111992, Y_111993, k_111994, len3_111995, lamps4_111996, Value(array()), Value(function(w19506, "laneZ", 0, {}, 2))})}; invoke(t270682, NM(149), SITE(177731), t270683, uint32_t(2)); }); });
return undefined;
}
// function 164598
Value w19527(const Call& c) { (void)c;   const Value to2_112042 = c.fn->held_()[0]; const Value x_112016 = c.fn->held_()[1];  Value q2_112057 = c[0]; Value i_112058 = c[1]; 
const Value t270761 = listOf(({ const Value t270760[] = {q2_112057}; call(to2_112042, undefined, t270760, uint32_t(1)); })); Value u_112059 = element(t270761, 0.0); Value v_112060 = element(t270761, 1.0);
if (truthy(i_112058)) {
(void)({ const Value t270762 = x_112016; ({ const Value t270763[] = {u_112059, v_112060}; invoke(t270762, NM(276), SITE(177793), t270763, uint32_t(2)); }); });
} else {
(void)({ const Value t270764 = x_112016; ({ const Value t270765[] = {u_112059, v_112060}; invoke(t270764, NM(326), SITE(177794), t270765, uint32_t(2)); }); });
}
return undefined;
}
// clutch 165333
Value w19579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112267 = c[0]; Value act5_112268 = c[1]; Value box11_112269 = c[2]; Value shifting_112270 = c[3]; 
if (!equal(box11_112269, Value(2.0))) {
return Value(0.0);
}
Value n3_112271 = ({ const Value t271321 = act5_112268; ({ const Value t271322[] = {Value(function(w19580, "", 1, {}, 2))}; invoke(t271321, NM(711), SITE(178428), t271322, uint32_t(1)); }); });
if (less(n3_112271, Value(0.0), 3)) {
{
const Value t271325 = listOf(({ const Value t271323 = act5_112268; ({ const Value t271324[] = {n3_112271, Value(1.0)}; invoke(t271323, NM(526), SITE(178429), t271324, uint32_t(2)); }); })); Value k_112274 = element(t271325, 0.0);
(void)({ const Value t271327 = self; Value t271326 = get(t271327, NM(407), SITE(178430)); if (!truthy(t271326)) { t271326 = made(SHAPE(2699), {k_112274, Value(0.0)}); set(t271327, NM(407), t271326, SITE(178431)); } t271326; });
}
}
Value l_112272 = get(self, NM(407), SITE(178432));
if (!truthy(l_112272)) {
return Value(0.0);
}
(void)({ const Value t271328 = l_112272; const Value t271330 = get(t271328, NM(174), SITE(178433)); const Value t271331 = add(t271330, dt_112267); set(t271328, NM(174), t271331, SITE(178434)); t271331; });
if (truthy(({ const Value t271332 = get(l_112272, NM(152), SITE(178435)); !truthy(t271332) ? t271332 : Value(less(get(l_112272, NM(174), SITE(178436)), Value(0.15), 1)); }))) {
{
(void)({ const Value t271333 = act5_112268; ({ const Value t271334[] = {get(l_112272, NM(152), SITE(178437))}; invoke(t271333, NM(2), SITE(178438), t271334, uint32_t(1)); }); });
(void)({ const Value t271335 = TX(2); set(l_112272, NM(152), t271335, SITE(178439)); t271335; });
}
}
if (truthy(({ const Value t271337 = ({ const Value t271336 = shifting_112270; !truthy(t271336) ? t271336 : Value(less(get(l_112272, NM(174), SITE(178440)), Value(0.3), 1)); }); !truthy(t271337) ? t271337 : Value(less(get(l_112272, NM(174), SITE(178441)), Value(0.4), 0)); }))) {
(void)({ const double t271338 = 0.3; set(l_112272, NM(174), Value(t271338), SITE(178442)); t271338; });
}
if (less(get(l_112272, NM(174), SITE(178443)), Value(0.85), 1)) {
(void)({ const Value t271339 = null; set(self, NM(407), t271339, SITE(178444)); t271339; });
}
return (less(get(l_112272, NM(174), SITE(178447)), Value(0.4), 0) ? ({ const Value t271340[] = {Value((num(get(l_112272, NM(174), SITE(178445))) / 0.08))}; call(G.clamp29_5479, undefined, t271340, uint32_t(1)); }) : ({ const Value t271341[] = {Value((1.0 - ((num(get(l_112272, NM(174), SITE(178446))) - 0.4) / 0.45)))}; call(G.clamp29_5479, undefined, t271341, uint32_t(1)); }));
}
// far 165654
Value w19596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271772 = c[0]; needObject(t271772); Value s2_112373 = get(t271772, NM(103), SITE(178861)); Value range3_112374 = get(t271772, NM(2616), SITE(178862)); Value fuel2_112375 = get(t271772, NM(710), SITE(178863)); Value tank3_112376 = get(t271772, NM(775), SITE(178864)); 
double p_112377 = (less(range3_112374, Value(0.0), 1) ? (num(fuel2_112375) / num(range3_112374)) : 0.0);
if ((p_112377 > 0.0)) {
{
double d_112378 = std::fabs((num(s2_112373) - num(({ const Value t271773 = get(self, NM(1305), SITE(178865)); !t271773.none() ? t271773 : s2_112373; }))));
(void)({ const Value t271775 = ((!truthy(get(self, NM(1624), SITE(178868))) || (d_112378 > 2000.0)) ? Value(p_112377) : ({ Value t271774 = get(self, NM(1624), SITE(178866)); add(t271774, Value(((p_112377 - num(get(self, NM(1624), SITE(178867)))) * (1.0 - std::exp(((-d_112378) / 8000.0)))))); })); set(self, NM(1624), t271775, SITE(178869)); t271775; });
(void)({ const Value t271776 = s2_112373; set(self, NM(1305), t271776, SITE(178870)); t271776; });
}
}
return Value((less(get(self, NM(1624), SITE(178872)), Value(0.0), 1) ? ({ double t271778 = (({ double t271777 = Jmax(0.0, (num(fuel2_112375) - (G.KEPT6_5487 * num(tank3_112376)))); (t271777 / num(get(self, NM(1624), SITE(178871)))); }) * 1000.0); (t271778 * G.SURE_5488); }) : 1000000000.0));
}
// constructor 166458
Value w19658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272957 = ({ const double t272956 = 0.0; set(self, NM(129), Value(t272956), SITE(179963)); t272956; }); set(self, NM(493), Value(t272957), SITE(179964)); t272957; });
return self;
}
// q2 167362
Value f19742(Value text2_112995, Value cls_112996, Value first4_112997, bool rest5_112990, Value n3_112987) { if (missing(first4_112997)) first4_112997 = Value(true); 
return ({ const Value t274275 = global(NM(50), SITE(181494)); ({ const Value t274276[] = {listed({text2_112995, glue({cls_112996, TX(14707), ((rest5_112990 && !equal(({ Value t274278; t274278 = ({ const Value t274279 = n3_112987; if (t274279.none()) goto L274277; get(t274279, NM(152), SITE(181495)); }); L274277: t274278; }), TX(305))) ? TX(14708) : TX(2))})}), made(SHAPE(2755), {first4_112997})}; invoke(t274275, NM(55), SITE(181496), t274276, uint32_t(2)); }); });
}
// $2 168471
Value f19857(Value q2_113594, Value el2_113576) { 
return ({ const Value t276024 = el2_113576; ({ const Value t276025[] = {q2_113594}; invoke(t276024, NM(2575), SITE(183432), t276025, uint32_t(1)); }); });
}
// close 168571
Value w19878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t276103 = c[0]; if (t276103.undef()) t276103 = null; Value level2_113627 = t276103; 
if (truthy(get(self, NM(159), SITE(183539)))) {
return undefined;
}
(void)({ const bool t276104 = true; set(self, NM(159), Value(t276104), SITE(183540)); t276104; });
for (Walk t276105(get(self, NM(1208), SITE(183541))); t276105.next();) { const Value t276106 = listOf(t276105.now()); Value k_113628 = element(t276106, 0.0); Value g_113629 = element(t276106, 1.0);
(void)({ const Value t276107 = get(self, NM(605), SITE(183542)); ({ const Value t276108[] = {k_113628, g_113629}; invoke(t276107, NM(4252), SITE(183543), t276108, uint32_t(2)); }); });
}
(void)({ const Value t276109 = get(self, NM(605), SITE(183544)); ({ const Value t276110[] = {TX(4713), get(self, NM(1150), SITE(183545)), Value(true)}; invoke(t276109, NM(4252), SITE(183546), t276110, uint32_t(3)); }); });
(void)({ const bool t276111 = true; set(get(self, NM(605), SITE(183547)), NM(1158), Value(t276111), SITE(183548)); t276111; });
(void)({ const Value t276112 = TX(2); set(get(self, NM(605), SITE(183549)), NM(108), t276112, SITE(183550)); t276112; });
(void)({ const Value t276113 = Value(object()); set(self, NM(4257), t276113, SITE(183551)); t276113; });
(void)({ const Value t276114 = Value(array()); set(self, NM(3378), t276114, SITE(183552)); t276114; });
(void)({ Value t276116; t276116 = ({ const Value t276117 = get(self, NM(171), SITE(183553)); const Value t276118 = get(t276117, NM(1072), SITE(183554)); if (t276118.none()) goto L276115; ({ const Value t276119[] = {level2_113627}; call(t276118, t276117, t276119, uint32_t(1)); }); }); L276115: t276116; });
return undefined;
}
// take 170016
Value w19990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114163 = c[0]; Value age2_114164 = c[1]; Value q2_114165 = c[2]; 
Value o_114166 = ({ const Value t277795 = get(self, NM(1625), SITE(185143)); ({ const Value t277796[] = {no_114163}; invoke(t277795, NM(75), SITE(185144), t277796, uint32_t(1)); }); });
if (truthy(({ const bool t277797 = !truthy(o_114166); t277797 ? Value(t277797) : get(self, NM(3993), SITE(185145)); }))) {
return undefined;
}
(void)f5532(o_114166, age2_114164, q2_114165);
(void)({ const Value t277798 = get(q2_114165, NM(653), SITE(185146)); set(o_114166, NM(653), t277798, SITE(185147)); t277798; });
(void)({ const Value t277799 = get(q2_114165, NM(3788), SITE(185148)); set(o_114166, NM(2236), t277799, SITE(185149)); t277799; });
(void)({ const Value t277800 = get(q2_114165, NM(392), SITE(185150)); set(o_114166, NM(392), t277800, SITE(185151)); t277800; });
(void)({ const Value t277801 = get(self, NM(502), SITE(185152)); set(o_114166, NM(446), t277801, SITE(185153)); t277801; });
return undefined;
}
// tunedNow 170592
Value w20037(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t278495 = global(NM(50), SITE(186003)); ({ const Value t278496[] = {({ const Value t278499 = ({ const Value t278497 = global(NM(50), SITE(186004)); ({ const Value t278498[] = {G.RETUNED_5654}; invoke(t278497, NM(71), SITE(186005), t278498, uint32_t(1)); }); }); ({ const Value t278500[] = {Value(function(w20038, "", 1, {}, 2))}; invoke(t278499, NM(16), SITE(186006), t278500, uint32_t(1)); }); })}; invoke(t278495, NM(1380), SITE(186007), t278496, uint32_t(1)); }); });
}
// act 171172
Value w20061(const Call& c) { (void)c;     Value x_114388 = c[0]; Value k_114389 = c[1]; Value D11_114390 = c[2]; 
if (equal(k_114389, TX(4246))) {
{
(void)({ const double t278515 = 1.0; set(get(x_114388, NM(116), SITE(186037)), NM(1898), Value(t278515), SITE(186038)); t278515; });
(void)({ const Value t278516 = D11_114390; ({ const Value t278517[] = {get(x_114388, NM(103), SITE(186039)), Value((-2.0)), TX(3050)}; invoke(t278516, NM(1075), SITE(186040), t278517, uint32_t(3)); }); });
(void)({ const Value t278518 = D11_114390; ({ const Value t278519[] = {get(x_114388, NM(103), SITE(186041)), TX(14975), TX(14976)}; invoke(t278518, NM(1143), SITE(186042), t278519, uint32_t(3)); }); });
}
}
return undefined;
}
// ask 171195
Value w20066(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13892), TX(14992), TX(14993)}), listed({TX(14994), TX(14995), TX(14996)})})});
}
// act 171528
Value w20171(const Call& c) { (void)c;     Value x_114484 = c[0]; Value k_114485 = c[1]; 
(void)({ const double t278569 = 1.0; set(get(x_114484, NM(116), SITE(186128)), NM(2217), Value(t278569), SITE(186129)); t278569; });
if (equal(k_114485, TX(2896))) {
(void)({ const double t278570 = 1.0; set(get(x_114484, NM(116), SITE(186130)), NM(2215), Value(t278570), SITE(186131)); t278570; });
}
return undefined;
}
// function 171983
Value w20299(const Call& c) { (void)c;     Value x_114611 = c[0]; 
return Value(equal(get(get(x_114611, NM(116), SITE(186334)), NM(2195), SITE(186335)), TX(3233)));
}
// function 172011
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value x_114630 = c[0]; 
return ({ const Value t278694 = ({ const Value t278692[] = {x_114630}; call(G.told2_5666, undefined, t278692, uint32_t(1)); }); truthy(t278694) ? t278694 : ({ const Value t278693[] = {x_114630}; call(G.open8_5680, undefined, t278693, uint32_t(1)); }); });
}
// function 172889
Value w20428(const Call& c) { (void)c;     Value l2_114841 = c[0]; 
return Value(!looseEqual(get(l2_114841, NM(2090), SITE(186595)), null));
}
// function 174186
Value w20678(const Call& c) { (void)c;     Value x_115272 = c[0]; 
return Value(!truthy(get(x_115272, NM(817), SITE(187624))));
}
// function 174482
Value w20730(const Call& c) { Globals& G = *now_; (void)c;     Value i_115385 = c[0]; 
return element(G.T5_5725, i_115385);
}
// tuneLimits 174737
Value w20743(const Call& c) { (void)c;     Value car3_115414 = c[0]; 
return made(SHAPE(2836), {listed({Value(0.8), Value((truthy(get(get(car3_115414, NM(798), SITE(187918)), NM(2054), SITE(187919))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t280740 = get(get(car3_115414, NM(798), SITE(187920)), NM(2289), SITE(187921)); !truthy(t280740) ? t280740 : Value(less(({ const Value t280739 = get(car3_115414, NM(908), SITE(187922)); truthy(t280739) ? t280739 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t280741 = get(car3_115414, NM(2140), SITE(187923)); truthy(t280741) ? t280741 : Value(1.0); }), ({ const Value t280742 = get(car3_115414, NM(2140), SITE(187924)); truthy(t280742) ? t280742 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// pays 175453
Value w20765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115460 = c[0]; Value v_115461 = c[1]; 
return Value(Jround((num(v_115461) * num(({ Value t280835 = G.LEVELPAY_5759; element(t280835, get(s2_115460, NM(702), SITE(188016))); })))));
}
// function 175630
Value w20825(const Call& c) { (void)c;   const Value k_115600 = c.fn->held_()[0];  Value d_115601 = c[0]; 
return Value(equal(element(d_115601, 0.0), k_115600));
}
// ctx 175791
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115799 = c[0]; 
return ({ const Value t282302 = G.TALE_5978; ({ const Value t282303[] = {s2_115799}; invoke(t282302, NM(2205), SITE(189535), t282303, uint32_t(1)); }); });
}
// wait 176111
Value w20996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115939 = c[0]; 
return Value(({ Value t282790 = get(get(run9_115939, NM(1069), SITE(190161)), NM(2196), SITE(190162)); (num(t282790) - num(get(get(run9_115939, NM(1069), SITE(190163)), NM(2296), SITE(190164)))); }));
}
// function 176118
Value w20998(const Call& c) { (void)c;     Value p_115962 = c[0]; 
return Value(less(p_115962, Value(0.305), 1));
}
// function 176736
Value w21038(const Call& c) { (void)c;   const Value on14_116022 = c.fn->held_()[0]; const Value n3_116025 = c.fn->held_()[1];  Value p_116026 = c[0]; 
Value u_116027 = element(on14_116022, n3_116025);
for (Walk t282988(listed({Value((-0.5)), Value(0.5)})); t282988.next();) { Value a2_116028 = t282988.now();
(void)({ const Value t282989 = p_116026; ({ const Value t282990[] = {listed({listed({a2_116028, Value(0.09)}), listed({a2_116028, Value(0.5)})}), TX(1840), Value(0.012)}; invoke(t282989, NM(117), SITE(190440), t282990, uint32_t(3)); }); });
}
(void)({ const Value t282991 = p_116026; ({ const Value t282992[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16761), Value(1.0)}; invoke(t282991, NM(61), SITE(190441), t282992, uint32_t(6)); }); });
(void)({ const Value t282993 = p_116026; ({ const Value t282994[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_116027, Value(0.5), 1) ? TX(16762) : TX(16763))}; invoke(t282993, NM(61), SITE(190442), t282994, uint32_t(5)); }); });
if (less(u_116027, Value(0.06), 1)) {
{
(void)({ const Value t282995 = p_116026; ({ const Value t282996[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_116027))), Value(0.55)}; invoke(t282995, NM(524), SITE(190443), t282996, uint32_t(6)); }); });
(void)({ const Value t282997 = p_116026; ({ const Value t282998[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_116027))), Value(1.5)}; invoke(t282997, NM(524), SITE(190444), t282998, uint32_t(6)); }); });
}
}
return undefined;
}
// covered 177435
Value w21159(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6082;
}
// function 177708
Value w21201(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116391 = c[0]; 
(void)({ const Value t283891 = p2_116391; ({ const Value t283892[] = {TX(16836), TX(4480)}; invoke(t283891, NM(550), SITE(191273), t283892, uint32_t(2)); }); });
(void)({ const Value t283893 = p2_116391; ({ const Value t283894[] = {TX(16837), TX(4480)}; invoke(t283893, NM(550), SITE(191274), t283894, uint32_t(2)); }); });
(void)({ const Value t283895 = p2_116391; ({ const Value t283896[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16838)}; invoke(t283895, NM(61), SITE(191275), t283896, uint32_t(5)); }); });
(void)({ const Value t283897 = p2_116391; ({ const Value t283898[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6056}; invoke(t283897, NM(171), SITE(191276), t283898, uint32_t(4)); }); });
(void)({ const Value t283899 = p2_116391; ({ const Value t283900[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(652), Value(0.014)}; invoke(t283899, NM(275), SITE(191277), t283900, uint32_t(7)); }); });
(void)({ const Value t283901 = p2_116391; ({ const Value t283902[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1910), Value(0.008)}; invoke(t283901, NM(117), SITE(191278), t283902, uint32_t(3)); }); });
return undefined;
}
// function 178594
Value w21328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116744 = c[0]; 
const Value t284780 = c2_116744; needObject(t284780); Value P15_116745 = get(t284780, NM(876), SITE(191904)); double a2_116746 = (num(get(P15_116745, NM(186), SITE(191905))) - 0.9); Value k_116747 = ({ const Value t284781[] = {TX(1399), Value((num(get(P15_116745, NM(12), SITE(191906))) - 0.5))}; construct(G.Way2_6036, t284781, uint32_t(2)); }); Value h4_116748 = ({ const Value t284782[] = {TX(3159), get(P15_116745, NM(715), SITE(191907))}; construct(G.Way2_6036, t284782, uint32_t(2)); });
(void)({ const Value t284785 = ({ const Value t284783 = k_116747; ({ const Value t284784[] = {add(get(P15_116745, NM(715), SITE(191908)), Value(0.85)), Value(1.2)}; invoke(t284783, NM(1127), SITE(191909), t284784, uint32_t(2)); }); }); ({ const Value t284786[] = {Value((-1.0))}; invoke(t284785, NM(169), SITE(191910), t284786, uint32_t(1)); }); });
Value t0_116749 = get(k_116747, NM(174), SITE(191911));
(void)({ const Value t284795 = ({ const Value t284793 = ({ const Value t284791 = ({ const Value t284789 = ({ const Value t284787 = k_116747; ({ const Value t284788[] = {TX(497), Value(2.2)}; invoke(t284787, NM(1131), SITE(191912), t284788, uint32_t(2)); }); }); ({ const Value t284790[] = {TX(499), Value(7.4)}; invoke(t284789, NM(1131), SITE(191913), t284790, uint32_t(2)); }); }); ({ const Value t284792[] = {TX(1382), Value(1.6)}; invoke(t284791, NM(1131), SITE(191914), t284792, uint32_t(2)); }); }); ({ const Value t284794[] = {Value((num(get(P15_116745, NM(12), SITE(191915))) - 0.5)), Value(1.5)}; invoke(t284793, NM(1127), SITE(191916), t284794, uint32_t(2)); }); }); ({ const Value t284796[] = {Value(1.0)}; invoke(t284795, NM(101), SITE(191917), t284796, uint32_t(1)); }); });
(void)({ const Value t284809 = ({ const Value t284807 = ({ const Value t284805 = ({ const Value t284803 = ({ const Value t284801 = ({ const Value t284799 = ({ const Value t284797 = h4_116748; ({ const Value t284798[] = {t0_116749}; invoke(t284797, NM(1142), SITE(191918), t284798, uint32_t(1)); }); }); ({ const Value t284800[] = {Value(1.0)}; invoke(t284799, NM(169), SITE(191919), t284800, uint32_t(1)); }); }); ({ const Value t284802[] = {TX(1396), Value(2.4)}; invoke(t284801, NM(1131), SITE(191920), t284802, uint32_t(2)); }); }); ({ const Value t284804[] = {TX(1121), Value(6.0), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284803, NM(1131), SITE(191921), t284804, uint32_t(3)); }); }); ({ const Value t284806[] = {TX(1261), Value(1.6)}; invoke(t284805, NM(1131), SITE(191922), t284806, uint32_t(2)); }); }); ({ const Value t284808[] = {TX(1209), Value(1.6)}; invoke(t284807, NM(1131), SITE(191923), t284808, uint32_t(2)); }); }); invoke(t284809, NM(101), SITE(191924), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t284810[] = {k_116747, h4_116748}; call(G.longest_6037, undefined, t284810, uint32_t(2)); }), listed({listed({add(t0_116749, Value(0.2)), TX(1399), TX(16943)}), listed({add(t0_116749, Value(2.6)), TX(3159), TX(16944)}), listed({add(t0_116749, Value(8.4)), TX(3159), TX(16945)})}), Value(array()), Value(function(w21329, "at", 1, {h4_116748, k_116747}, 2))});
}
// mixc 178682
Value w21380(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc17_6130;
}
// function 179115
Value w21408(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116817 = c.fn->held_()[0];  Value p_116832 = c[0]; 
(void)({ const Value t285033 = p_116832; ({ const Value t285034[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6124, Value(0.01)}; invoke(t285033, NM(61), SITE(192117), t285034, uint32_t(7)); }); });
(void)({ const Value t285035 = p_116832; ({ const Value t285036[] = {Value(toStr(get(get(c2_116817, NM(103), SITE(192118)), NM(1867), SITE(192119)))), Value(0.35), Value(0.1), Value(0.2), TX(16968), TX(11), Value(600.0)}; invoke(t285035, NM(174), SITE(192120), t285036, uint32_t(7)); }); });
return undefined;
}
// function 179264
Value w21438(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116903 = c.fn->held_()[0]; const Value s2_116904 = c.fn->held_()[1];  Value p2_116906 = c[0]; 
(void)({ const Value t285197 = p2_116906; ({ const Value t285198[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t285199 = p2_116906; ({ const Value t285200[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2715)}), listed({Value(0.3), TX(16982)}), listed({Value(1.0), TX(5809)})}; invoke(t285199, NM(127), SITE(192276), t285200, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t285197, NM(61), SITE(192277), t285198, uint32_t(7)); }); });
(void)({ const Value t285201 = p2_116906; ({ const Value t285202[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16983), TX(16984), Value(0.01)}; invoke(t285201, NM(61), SITE(192278), t285202, uint32_t(7)); }); });
(void)({ const Value t285203 = p2_116906; ({ const Value t285204[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16985), TX(4460), Value(0.008)}; invoke(t285203, NM(61), SITE(192279), t285204, uint32_t(7)); }); });
(void)({ const Value t285205 = p2_116906; ({ const Value t285206[] = {Value(0.49), Value(0.765), Value(0.033), TX(16985)}; invoke(t285205, NM(171), SITE(192280), t285206, uint32_t(4)); }); });
(void)({ const Value t285207 = p2_116906; ({ const Value t285208[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_116903) * (truthy(get(s2_116904, NM(1717), SITE(192281))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_116903) * (truthy(get(s2_116904, NM(1717), SITE(192282))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6145, Value(0.008)}; invoke(t285207, NM(117), SITE(192283), t285208, uint32_t(3)); }); });
(void)({ const Value t285209 = p2_116906; ({ const Value t285210[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_116904, NM(1717), SITE(192284))) ? TX(12228) : TX(16986)), Value(0.0)}; invoke(t285209, NM(171), SITE(192285), t285210, uint32_t(5)); }); });
(void)({ const Value t285211 = p2_116906; ({ const Value t285212[] = {Value(0.3), Value(0.38), Value(0.22), TX(1864)}; invoke(t285211, NM(171), SITE(192286), t285212, uint32_t(4)); }); });
(void)({ const Value t285213 = p2_116906; ({ const Value t285214[] = {Value(0.3), Value(0.38), Value(0.175), TX(16987)}; invoke(t285213, NM(171), SITE(192287), t285214, uint32_t(4)); }); });
(void)({ const Value t285215 = get(p2_116906, NM(7), SITE(192288)); invoke(t285215, NM(35), SITE(192289), nullptr, uint32_t(0)); });
(void)({ const Value t285216 = get(p2_116906, NM(7), SITE(192290)); invoke(t285216, NM(119), SITE(192291), nullptr, uint32_t(0)); });
(void)({ const Value t285217 = get(p2_116906, NM(7), SITE(192292)); ({ const Value t285218[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6141}; invoke(t285217, NM(275), SITE(192293), t285218, uint32_t(5)); }); });
(void)({ const Value t285219 = get(p2_116906, NM(7), SITE(192294)); invoke(t285219, NM(121), SITE(192295), nullptr, uint32_t(0)); });
if (truthy(get(s2_116904, NM(1717), SITE(192296)))) {
(void)({ const Value t285220 = p2_116906; ({ const Value t285221[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_116903) * 5.0))))), TX(16988), Value(0.0)}; invoke(t285220, NM(61), SITE(192297), t285221, uint32_t(6)); }); });
}
double a2_116907 = (truthy(get(s2_116904, NM(1717), SITE(192298))) ? (num(t_116903) * 5.4) : 0.6);
for (Walk t285222(listed({listed({Value(0.0), TX(4142)}), listed({Value(1.0), TX(4526)}), listed({Value(2.0), TX(4578)}), listed({Value(3.0), TX(4524)})})); t285222.next();) { const Value t285223 = listOf(t285222.now()); Value n3_116908 = element(t285223, 0.0); Value c2_116909 = element(t285223, 1.0);
(void)({ const Value t285224 = p2_116906; ({ const Value t285225[] = {Value((0.3 + (0.1 * std::cos((a2_116907 + (num(n3_116908) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_116907 + (num(n3_116908) * 1.6)))))), Value(0.07), Value(0.045), c2_116909, Value(0.0)}; invoke(t285224, NM(549), SITE(192299), t285225, uint32_t(6)); }); });
}
if (truthy(get(s2_116904, NM(2397), SITE(192300)))) {
(void)({ const Value t285226 = p2_116906; ({ const Value t285227[] = {Value((0.3 + (0.1 * std::cos((a2_116907 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_116907 + 3.0))))), Value(function(w21439, "", 1, {}, 2)), Value(a2_116907)}; invoke(t285226, NM(664), SITE(192301), t285227, uint32_t(4)); }); });
}
(void)({ const Value t285228 = get(p2_116906, NM(7), SITE(192302)); invoke(t285228, NM(40), SITE(192303), nullptr, uint32_t(0)); });
(void)({ const Value t285229 = p2_116906; ({ const Value t285230[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1910), Value(0.016)}; invoke(t285229, NM(275), SITE(192304), t285230, uint32_t(7)); }); });
(void)({ const Value t285231 = p2_116906; ({ const Value t285232[] = {TX(16989), Value(0.3), Value(0.06), Value(0.035), TX(4431)}; invoke(t285231, NM(174), SITE(192305), t285232, uint32_t(5)); }); });
return undefined;
}
// function 179409
Value w21457(const Call& c) { (void)c;   Box* n3_116957 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_116958 = c[0]; 
return ({ const Value t285464 = p2_116958; ({ const Value t285465[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_116957->v)) & i32(1.0))) ? TX(17039) : TX(4289)), Value(0.017)}; invoke(t285464, NM(117), SITE(192413), t285465, uint32_t(3)); }); });
}
// function 179881
Value w21500(const Call& c) { (void)c;   const Value c2_117058 = c.fn->held_()[0];  Value p2_117062 = c[0]; 
return ({ const Value t285722 = p2_117062; ({ const Value t285723[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_117058, NM(103), SITE(192616)), NM(1460), SITE(192617)), TX(4372)) ? TX(17081) : TX(16977)), Value(0.0)}; invoke(t285722, NM(549), SITE(192618), t285723, uint32_t(6)); }); });
}
// at 180060
Value w21521(const Call& c) { (void)c;   const Value g_117121 = c.fn->held_()[0]; const Value h4_117122 = c.fn->held_()[1]; const Value t1_117125 = c.fn->held_()[2];  Value t_117126 = c[0]; 
Value m3_117127 = ({ const Value t285901 = g_117121; ({ const Value t285902[] = {t_117126}; invoke(t285901, NM(81), SITE(192760), t285902, uint32_t(1)); }); });
return made(SHAPE(2952), {({ const Value t285903 = h4_117122; ({ const Value t285904[] = {t_117126}; invoke(t285903, NM(81), SITE(192761), t285904, uint32_t(1)); }); }), listed({m3_117127}), (truthy(({ const bool t285905 = less(t_117126, t1_117125, 3); !t285905 ? Value(t285905) : m3_117127; })) ? listed({Value(function(w21522, "", 1, {m3_117127}, 2))}) : Value(array()))});
}
// view 180713
Value w21646(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117465 = num(c.fn->held_()[0]);  Value t_117471 = c[0]; 
return listed({Value((a2_117465 + 0.9)), Value(1.15), ({ const Value t286910[] = {Value(1.35), Value(1.6), ({ const Value t286911[] = {t_117471, Value(0.0), Value(5.0)}; call(G.S37_6195, undefined, t286911, uint32_t(3)); })}; call(G.mix24_6190, undefined, t286910, uint32_t(3)); })});
}
// nutAt 181499
Value w21705(const Call& c) { Globals& G = *now_; (void)c;     Value n3_117617 = c[0]; Value t287160 = c[1]; if (t287160.undef()) t287160 = Value(0.054); Value r4_117618 = t287160; 
return listed({Value((std::cos((((num(n3_117617) * num(G.TAU78_6252)) / 5.0) + 0.3)) * num(r4_117618))), Value((std::sin((((num(n3_117617) * num(G.TAU78_6252)) / 5.0) + 0.3)) * num(r4_117618)))});
}
// paint 181876
Value w21726(const Call& c) { (void)c;     Value c2_117674 = c[0]; 
return f6525(c2_117674);
}
// function 182267
Value w21749(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117722 = c[0]; 
const Value t287327 = c2_117722; needObject(t287327); Value P15_117723 = get(t287327, NM(876), SITE(193637)); Value G22_117724 = get(t287327, NM(703), SITE(193638)); double a2_117725 = (({ Value t287328 = get(P15_117723, NM(186), SITE(193639)); (num(t287328) - (num(get(G22_117724, NM(85), SITE(193640))) / 2.0)); }) - 0.15); Value b_117726 = add(({ Value t287329 = get(P15_117723, NM(186), SITE(193641)); add(t287329, Value((num(get(G22_117724, NM(85), SITE(193642))) / 2.0))); }), Value(0.55)); Value w_117727 = ({ const Value t287330[] = {TX(3158), get(P15_117723, NM(715), SITE(193643))}; construct(G.Way2_6036, t287330, uint32_t(2)); });
(void)({ const Value t287335 = ({ const Value t287333 = ({ const Value t287331 = w_117727; ({ const Value t287332[] = {Value((a2_117725 - 0.3))}; invoke(t287331, NM(1127), SITE(193644), t287332, uint32_t(1)); }); }); ({ const Value t287334[] = {Value(1.0)}; invoke(t287333, NM(169), SITE(193645), t287334, uint32_t(1)); }); }); ({ const Value t287336[] = {TX(1235), Value(1.0)}; invoke(t287335, NM(1131), SITE(193646), t287336, uint32_t(2)); }); });
Value t0_117728 = get(w_117727, NM(174), SITE(193647)); double slide4_117729 = Jmax(2.6, ((num(b_117726) - a2_117725) / 1.45)); Value t1_117730 = add(t0_117728, Value(slide4_117729)); Value t2_117731 = add(t1_117730, Value(2.6)); Value t3_117732 = add(t2_117731, Value(slide4_117729));
return made(SHAPE(2977), {({ Value t287337 = add(t3_117732, Value(2.0)); add(t287337, Value((std::fabs(((a2_117725 - 0.3) - num(get(P15_117723, NM(715), SITE(193648))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_117730, Value(0.4)), TX(3158), TX(17240)})}), listed({listed({add(t0_117728, Value(0.1)), TX(4248), Value(0.0), Value(0.35), Value((num(t1_117730) - 0.1))}), listed({add(t2_117731, Value(0.1)), TX(4248), Value(0.0), Value(0.6), Value((num(t3_117732) - 0.1))})}), Value(function(w21750, "at", 1, {t0_117728, w_117727, Value(a2_117725), t2_117731, t1_117730, t3_117732, b_117726, P15_117723}, 0))});
}
// function 182503
Value w21824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117944 = c[0]; 
const Value t287894 = c2_117944; needObject(t287894); Value P15_117945 = get(t287894, NM(876), SITE(194096)); Value x_117946 = add(get(get(get(P15_117945, NM(81), SITE(194097)), NM(875), SITE(194098)), NM(7), SITE(194099)), Value(0.5)); Value w_117947 = ({ const Value t287895[] = {TX(3160), get(P15_117945, NM(715), SITE(194100)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287895, uint32_t(3)); });
(void)({ const Value t287898 = ({ const Value t287896 = w_117947; ({ const Value t287897[] = {add(x_117946, Value(0.4)), Value(1.15), made(SHAPE(181), {TX(3364)})}; invoke(t287896, NM(1127), SITE(194101), t287897, uint32_t(3)); }); }); ({ const Value t287899[] = {Value((-1.0))}; invoke(t287898, NM(169), SITE(194102), t287899, uint32_t(1)); }); });
Value t0_117948 = get(w_117947, NM(174), SITE(194103)); Value SHUT2_117949 = add(t0_117948, Value(1.9));
(void)({ const Value t287906 = ({ const Value t287904 = ({ const Value t287902 = ({ const Value t287900 = w_117947; ({ const Value t287901[] = {TX(1234), Value(2.6)}; invoke(t287900, NM(1131), SITE(194104), t287901, uint32_t(2)); }); }); ({ const Value t287903[] = {TX(1133), Value(1.4)}; invoke(t287902, NM(1131), SITE(194105), t287903, uint32_t(2)); }); }); ({ const Value t287905[] = {get(P15_117945, NM(715), SITE(194106)), Value(1.15)}; invoke(t287904, NM(1127), SITE(194107), t287905, uint32_t(2)); }); }); invoke(t287906, NM(101), SITE(194108), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117947, NM(174), SITE(194109)), Value(array()), listed({listed({SHUT2_117949, TX(597), Value(0.0), Value(0.2)})}), Value(function(w21825, "at", 1, {w_117947, SHUT2_117949, t0_117948, x_117946}, 2))});
}
// due2 183609
Value w21990(const Call& c) { (void)c;      
return Value(0.0);
}
// function 183955
Value w22047(const Call& c) { (void)c;     Value f3_118572 = c[0]; 
return Value(equal(get(f3_118572, NM(116), SITE(196165)), TX(3543)));
}
// leave 184085
Value w22088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(636), SITE(196449)), NM(221), SITE(196450)), null)) {
(void)({ Value t290326; t290326 = ({ const Value t290327 = get(self, NM(3851), SITE(196451)); const Value t290328 = get(t290327, NM(2335), SITE(196452)); if (t290328.none()) goto L290325; call(t290328, t290327, nullptr, uint32_t(0)); }); L290325: t290326; });
}
if (truthy(get(get(self, NM(636), SITE(196453)), NM(617), SITE(196454)))) {
(void)({ const Value t290329 = get(self, NM(636), SITE(196455)); invoke(t290329, NM(1757), SITE(196456), nullptr, uint32_t(0)); });
}
(void)({ const Value t290330 = null; set(get(self, NM(636), SITE(196457)), NM(221), t290330, SITE(196458)); t290330; });
(void)({ const Value t290331 = get(self, NM(1113), SITE(196459)); invoke(t290331, NM(4400), SITE(196460), nullptr, uint32_t(0)); });
return undefined;
}
// tree5 184920
Value w22222(const Call& c) { (void)c;     Value p_118999 = c[0]; Value x_119000 = c[1]; Value y_119001 = c[2]; Value h4_119002 = c[3]; Value R6_119003 = c[4]; 
Box* arm3_119004 = box();
arm3_119004->v = Value(function(w22223, "arm3", 5, {p_118999, Value(reinterpret_cast<uint64_t>(arm3_119004), 0), R6_119003}, 2));
(void)({ const Value t291085[] = {x_119000, y_119001, Value((num(h4_119002) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_119002) * 0.032))}; call(arm3_119004->v, undefined, t291085, uint32_t(5)); });
return undefined;
}
// tractor 184930
Value w22224(const Call& c) { Globals& G = *now_; (void)c;     Value p_119013 = c[0]; Value t291092 = c[1]; if (t291092.undef()) t291092 = Value(object()); Value o_119014 = t291092; 
Value red_119015 = ({ const Value t291093 = get(o_119014, NM(24), SITE(197068)); truthy(t291093) ? t291093 : TX(17415); }); Value cream_119016 = TX(17416);
(void)({ const Value t291094 = p_119013; ({ const Value t291095[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5939)}; invoke(t291094, NM(124), SITE(197069), t291095, uint32_t(2)); }); });
(void)({ const Value t291096 = p_119013; ({ const Value t291097[] = {TX(17417), red_119015}; invoke(t291096, NM(550), SITE(197070), t291097, uint32_t(2)); }); });
(void)({ const Value t291098 = p_119013; ({ const Value t291099[] = {TX(17418), TX(4833)}; invoke(t291098, NM(550), SITE(197071), t291099, uint32_t(2)); }); });
for (Walk t291100(listed({Value(0.86), Value(0.97), Value(1.08)})); t291100.next();) { Value y_119023 = t291100.now();
(void)({ const Value t291101 = p_119013; ({ const Value t291102[] = {listed({listed({Value(1.1), y_119023}), listed({Value(2.05), y_119023})}), TX(17419), Value(0.03)}; invoke(t291101, NM(117), SITE(197072), t291102, uint32_t(3)); }); });
}
(void)({ const Value t291103 = p_119013; ({ const Value t291104[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5939), Value(0.07)}; invoke(t291103, NM(570), SITE(197073), t291104, uint32_t(3)); }); });
(void)({ const Value t291105 = p_119013; ({ const Value t291106[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4833), Value(0.04)}; invoke(t291105, NM(570), SITE(197074), t291106, uint32_t(3)); }); });
(void)({ const Value t291107 = p_119013; ({ const Value t291108[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6391, Value(0.05)}; invoke(t291107, NM(117), SITE(197075), t291108, uint32_t(3)); }); });
(void)({ const Value t291109 = p_119013; ({ const Value t291110[] = {TX(17420), TX(4833)}; invoke(t291109, NM(550), SITE(197076), t291110, uint32_t(2)); }); });
(void)({ const Value t291111 = p_119013; ({ const Value t291112[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4833), Value(0.06)}; invoke(t291111, NM(117), SITE(197077), t291112, uint32_t(3)); }); });
(void)f22225(0.0, 0.72, 16.0, p_119013, cream_119016, red_119015, o_119014);
(void)f22225(2.05, 0.4, 12.0, p_119013, cream_119016, red_119015, o_119014);
(void)({ const Value t291113 = p_119013; ({ const Value t291114[] = {TX(17421), red_119015}; invoke(t291113, NM(550), SITE(197078), t291114, uint32_t(2)); }); });
(void)({ const Value t291115 = p_119013; ({ const Value t291116[] = {Value(2.5), Value(1.2), Value(0.09), TX(17422)}; invoke(t291115, NM(171), SITE(197079), t291116, uint32_t(4)); }); });
return undefined;
}
// hem 185014
double f22234(Value a2_119054, Value u_119047) { 
return ({ double t291254 = ({ double t291251 = (0.2 + (0.035 * std::sin((num(a2_119054) * 5.1)))); (t291251 + (0.02 * std::sin(((num(a2_119054) * 11.0) + 1.0)))); }); (t291254 + ({ double t291253 = (0.05 * std::sin(({ double t291252 = (num(u_119047) * 9.0); (t291252 + (num(a2_119054) * 2.0)); }))); (t291253 * Jmin(1.0, (num(u_119047) * 6.0))); })); });
}
// function 185141
Value w22242(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119126 = c[0]; 
(void)({ const Value t291417 = p2_119126; ({ const Value t291418[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU83_6390), TX(1900), Value(0.035)}; invoke(t291417, NM(275), SITE(197197), t291418, uint32_t(7)); }); });
return undefined;
}
// function 185171
Value w22245(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119145 = c[0]; 
(void)({ const Value t291430 = p2_119145; ({ const Value t291431[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t291430, NM(239), SITE(197202), t291431, uint32_t(4)); }); });
(void)({ const Value t291432[] = {p2_119145}; call(G.tractor_6411, undefined, t291432, uint32_t(1)); });
return undefined;
}
// light 185181
Value w22246(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119148 = c[0]; 
return Value(({ Value t291434 = ({ const Value t291433[] = {get(c2_119148, NM(174), SITE(197203)), Value(0.12), Value(0.3)}; call(G.st3_6395, undefined, t291433, uint32_t(3)); }); (num(t291434) * (1.0 - (0.05 * (truthy(get(c2_119148, NM(4428), SITE(197204))) ? 1.0 : 0.0)))); }));
}
// function 185936
Value w22346(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_119497 = c.fn->held_()[0]; const bool low9_119489 = truthy(c.fn->held_()[1]); const double l_119493 = num(c.fn->held_()[2]); const double col_119496 = num(c.fn->held_()[3]); const Value h4_119487 = c.fn->held_()[4]; const double foot8_119498 = num(c.fn->held_()[5]);  Value id_119508 = c[0]; Value i_119509 = c[1]; 
Value s2_119510 = get(element(get(self, NM(4422), SITE(198061)), id_119508), NM(22), SITE(198062)); double y02_119511 = (num(get(L5_119497, NM(13), SITE(198063))) - (low9_119489 ? 2.0 : 8.0));
(void)({ const Value t292550 = global(NM(50), SITE(198064)); ({ const Value t292551[] = {s2_119510, made(SHAPE(3065), {add(Value(((l_119493 + (num(i_119509) * col_119496)) + 3.0)), TX(8)), add(Value((col_119496 - 6.0)), TX(8)), add(Value(y02_119511), TX(8)), add(Value((((num(h4_119487) - foot8_119498) - y02_119511) - 2.0)), TX(8))})}; invoke(t292550, NM(55), SITE(198065), t292551, uint32_t(2)); }); });
return undefined;
}
// draw 186104
Value w22358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292803 = self; needObject(t292803); Value x_119606 = get(t292803, NM(7), SITE(198303)); Value w_119607 = get(t292803, NM(4), SITE(198304)); Value h4_119608 = get(t292803, NM(140), SITE(198305)); Value L5_119609 = get(t292803, NM(207), SITE(198306)); Value pd_119610 = get(t292803, NM(4184), SITE(198307)); Value C7_119611 = get(self, NM(1456), SITE(198308)); Value P15_119612 = get(L5_119609, NM(2939), SITE(198309)); Value V5_119613 = made(SHAPE(2233), {({ double t292805 = ({ Value t292804 = get(P15_119612, NM(7), SITE(198310)); (num(t292804) * num(get(C7_119611, NM(103), SITE(198311)))); }); add(Value(t292805), get(C7_119611, NM(7), SITE(198312))); }), ({ double t292807 = ({ Value t292806 = get(P15_119612, NM(8), SITE(198313)); (num(t292806) * num(get(C7_119611, NM(103), SITE(198314)))); }); add(Value(t292807), get(C7_119611, NM(8), SITE(198315))); }), Value(({ Value t292808 = get(P15_119612, NM(4), SITE(198316)); (num(t292808) * num(get(C7_119611, NM(103), SITE(198317)))); })), Value(({ Value t292809 = get(P15_119612, NM(140), SITE(198318)); (num(t292809) * num(get(C7_119611, NM(103), SITE(198319)))); }))});
(void)({ const Value t292810 = x_119606; ({ const Value t292811[] = {pd_119610, Value(0.0), Value(0.0), pd_119610, Value(0.0), Value(0.0)}; invoke(t292810, NM(118), SITE(198320), t292811, uint32_t(6)); }); });
(void)({ const double t292812 = 1.0; set(x_119606, NM(30), Value(t292812), SITE(198321)); t292812; });
(void)({ const Value t292813 = TX(524); set(x_119606, NM(517), t292813, SITE(198322)); t292813; });
(void)({ const Value t292814 = TX(17630); set(x_119606, NM(27), t292814, SITE(198323)); t292814; });
(void)({ const Value t292815 = x_119606; ({ const Value t292816[] = {Value(0.0), Value(0.0), w_119607, h4_119608}; invoke(t292815, NM(46), SITE(198324), t292816, uint32_t(4)); }); });
(void)({ const Value t292817 = V5_119613; set(self, NM(789), t292817, SITE(198325)); t292817; });
(void)({ const Value t292818 = x_119606; invoke(t292818, NM(35), SITE(198326), nullptr, uint32_t(0)); });
(void)({ const Value t292819 = x_119606; invoke(t292819, NM(119), SITE(198327), nullptr, uint32_t(0)); });
(void)({ const Value t292820 = x_119606; ({ const Value t292821[] = {Value(0.0), Value(0.0), w_119607, get(L5_119609, NM(790), SITE(198328))}; invoke(t292820, NM(120), SITE(198329), t292821, uint32_t(4)); }); });
(void)({ const Value t292822 = x_119606; invoke(t292822, NM(121), SITE(198330), nullptr, uint32_t(0)); });
(void)({ const Value t292823 = x_119606; invoke(t292823, NM(119), SITE(198331), nullptr, uint32_t(0)); });
(void)({ const Value t292824 = x_119606; ({ const Value t292825[] = {get(V5_119613, NM(7), SITE(198332)), get(V5_119613, NM(8), SITE(198333)), get(V5_119613, NM(4), SITE(198334)), get(V5_119613, NM(140), SITE(198335))}; invoke(t292824, NM(120), SITE(198336), t292825, uint32_t(4)); }); });
(void)({ const Value t292826 = x_119606; invoke(t292826, NM(121), SITE(198337), nullptr, uint32_t(0)); });
Value s2_119614 = get(self, NM(446), SITE(198338));
if (truthy(({ const bool t292827 = less(get(s2_119614, NM(829), SITE(198339)), Value(0.5), 0); !t292827 ? Value(t292827) : get(s2_119614, NM(456), SITE(198340)); }))) {
(void)({ const Value t292828 = self; ({ const Value t292829[] = {get(s2_119614, NM(456), SITE(198341)), V5_119613, ({ const Value t292830 = get(s2_119614, NM(4432), SITE(198342)); !t292830.none() ? t292830 : Value(0.0); })}; invoke(t292828, NM(1394), SITE(198343), t292829, uint32_t(3)); }); });
} else {
(void)({ const Value t292831 = self; ({ const Value t292832[] = {get(s2_119614, NM(1136), SITE(198344)), V5_119613, (({ Value t292833 = get(s2_119614, NM(1136), SITE(198346)); equal(t292833, get(self, NM(220), SITE(198347))); }) ? get(self, NM(174), SITE(198345)) : Value(0.0))}; invoke(t292831, NM(1394), SITE(198348), t292832, uint32_t(3)); }); });
}
if (less(get(s2_119614, NM(829), SITE(198349)), Value(1.0), 0)) {
(void)({ const Value t292834 = self; ({ const Value t292835[] = {get(s2_119614, NM(829), SITE(198350)), V5_119613}; invoke(t292834, NM(1052), SITE(198351), t292835, uint32_t(2)); }); });
}
(void)({ const Value t292836 = self; ({ const Value t292837[] = {V5_119613}; invoke(t292836, NM(228), SITE(198352), t292837, uint32_t(1)); }); });
(void)({ const Value t292838 = x_119606; invoke(t292838, NM(40), SITE(198353), nullptr, uint32_t(0)); });
(void)({ const Value t292839 = x_119606; invoke(t292839, NM(35), SITE(198354), nullptr, uint32_t(0)); });
(void)({ const Value t292840 = x_119606; invoke(t292840, NM(119), SITE(198355), nullptr, uint32_t(0)); });
(void)({ const Value t292841 = x_119606; ({ const Value t292842[] = {Value(0.0), Value(0.0), w_119607, get(L5_119609, NM(790), SITE(198356))}; invoke(t292841, NM(120), SITE(198357), t292842, uint32_t(4)); }); });
(void)({ const Value t292843 = x_119606; invoke(t292843, NM(121), SITE(198358), nullptr, uint32_t(0)); });
(void)({ const Value t292844 = x_119606; ({ const Value t292845[] = {get(C7_119611, NM(7), SITE(198359)), get(C7_119611, NM(8), SITE(198360))}; invoke(t292844, NM(187), SITE(198361), t292845, uint32_t(2)); }); });
(void)({ const Value t292846 = x_119606; ({ const Value t292847[] = {get(C7_119611, NM(103), SITE(198362)), get(C7_119611, NM(103), SITE(198363))}; invoke(t292846, NM(188), SITE(198364), t292847, uint32_t(2)); }); });
(void)({ const Value t292848 = x_119606; ({ const Value t292849[] = {get(({ const Value t292850 = self; ({ const Value t292851[] = {TX(1531)}; invoke(t292850, NM(4437), SITE(198365), t292851, uint32_t(1)); }); }), NM(186), SITE(198366)), Value(0.0), Value(0.0), w_119607, get(L5_119609, NM(790), SITE(198367))}; invoke(t292848, NM(47), SITE(198368), t292849, uint32_t(5)); }); });
(void)({ const Value t292852 = self; invoke(t292852, NM(3420), SITE(198369), nullptr, uint32_t(0)); });
(void)({ const Value t292853 = self; invoke(t292853, NM(2212), SITE(198370), nullptr, uint32_t(0)); });
(void)({ const Value t292854 = self; invoke(t292854, NM(4438), SITE(198371), nullptr, uint32_t(0)); });
(void)({ const Value t292855 = x_119606; invoke(t292855, NM(40), SITE(198372), nullptr, uint32_t(0)); });
(void)({ const Value t292856 = x_119606; ({ const Value t292857[] = {get(({ const Value t292858 = self; ({ const Value t292859[] = {TX(1109)}; invoke(t292858, NM(4437), SITE(198373), t292859, uint32_t(1)); }); }), NM(186), SITE(198374)), Value(0.0), Value((num(get(L5_119609, NM(790), SITE(198375))) - 2.0)), w_119607, Value(((num(h4_119608) - num(get(L5_119609, NM(790), SITE(198376)))) + 2.0))}; invoke(t292856, NM(47), SITE(198377), t292857, uint32_t(5)); }); });
(void)({ const Value t292860 = self; invoke(t292860, NM(2396), SITE(198378), nullptr, uint32_t(0)); });
(void)({ const Value t292861 = self; invoke(t292861, NM(1477), SITE(198379), nullptr, uint32_t(0)); });
(void)({ const Value t292862 = self; invoke(t292862, NM(133), SITE(198380), nullptr, uint32_t(0)); });
return undefined;
}
// n0 186423
Value f22394(double s2_119847) { Globals& G = *now_; 
return (truthy(s2_119847) ? add(element(G.LOTTIME_6443, (s2_119847 - 1.0)), Value(0.04)) : Value(0.55));
}
// st5 186533
Value w22424(const Call& c) { Globals& G = *now_; (void)c;     Value t_119947 = c[0]; Value a2_119948 = c[1]; Value b_119949 = c[2]; 
return ({ const Value t293534[] = {Value(({ double t293535 = (num(t_119947) - num(a2_119948)); (t293535 / (num(b_119949) - num(a2_119948))); }))}; call(G.ease29_6476, undefined, t293534, uint32_t(1)); });
}
// function 186773
Value w22454(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_120029 = c.fn->held_()[0]; const bool oil3_120030 = truthy(c.fn->held_()[1]); const Value cloth4_120027 = c.fn->held_()[2]; const Value cuff2_120028 = c.fn->held_()[3]; const Value a2_120026 = c.fn->held_()[4];  Value p2_120031 = c[0]; 
(void)({ const Value t293730 = p2_120031; ({ const Value t293731[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_120029, Value(0.017)}; invoke(t293730, NM(570), SITE(199041), t293731, uint32_t(3)); }); });
(void)({ const Value t293732 = p2_120031; ({ const Value t293733[] = {TX(17726), skin4_120029, G.INK19_6473, Value(0.0018)}; invoke(t293732, NM(550), SITE(199042), t293733, uint32_t(4)); }); });
(void)({ const Value t293734 = p2_120031; ({ const Value t293735[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_120029, Value(0.0185)}; invoke(t293734, NM(570), SITE(199043), t293735, uint32_t(3)); }); });
(void)({ const Value t293736 = p2_120031; ({ const Value t293737[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_120029, Value(0.017)}; invoke(t293736, NM(117), SITE(199044), t293737, uint32_t(3)); }); });
(void)({ const Value t293738 = p2_120031; ({ const Value t293739[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17727), Value(0.0014)}; invoke(t293738, NM(117), SITE(199045), t293739, uint32_t(3)); }); });
(void)({ const Value t293740 = p2_120031; ({ const Value t293741[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_120029, Value(0.0185)}; invoke(t293740, NM(570), SITE(199046), t293741, uint32_t(3)); }); });
(void)({ const Value t293742 = p2_120031; ({ const Value t293743[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_120029, Value(0.017)}; invoke(t293742, NM(117), SITE(199047), t293743, uint32_t(3)); }); });
(void)({ const Value t293744 = p2_120031; ({ const Value t293745[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17391), Value(0.0)}; invoke(t293744, NM(549), SITE(199048), t293745, uint32_t(6)); }); });
if (oil3_120030) {
{
(void)({ const Value t293746 = p2_120031; ({ const Value t293747[] = {Value(0.09), Value(0.006), Value(0.006), TX(17728), Value(0.0)}; invoke(t293746, NM(171), SITE(199049), t293747, uint32_t(5)); }); });
(void)({ const Value t293748 = p2_120031; ({ const Value t293749[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17728), Value(0.0)}; invoke(t293748, NM(171), SITE(199050), t293749, uint32_t(5)); }); });
}
}
(void)({ const Value t293750 = p2_120031; ({ const Value t293751[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t293752 = p2_120031; ({ const Value t293753[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4078)}), listed({Value(1.0), TX(308)})}; invoke(t293752, NM(127), SITE(199051), t293753, uint32_t(6)); }); }), Value(0.0)}; invoke(t293750, NM(124), SITE(199052), t293751, uint32_t(3)); }); });
(void)({ const Value t293754 = p2_120031; ({ const Value t293755[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_120027, G.INK19_6473, Value(0.002)}; invoke(t293754, NM(124), SITE(199053), t293755, uint32_t(4)); }); });
(void)({ const Value t293756 = p2_120031; ({ const Value t293757[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17729), Value(0.0)}; invoke(t293756, NM(124), SITE(199054), t293757, uint32_t(3)); }); });
for (Walk t293758(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t293758.next();) { const Value t293759 = listOf(t293758.now()); Value u_120032 = element(t293759, 0.0); Value h4_120033 = element(t293759, 1.0);
(void)({ const Value t293760 = p2_120031; ({ const Value t293761[] = {listed({listed({u_120032, h4_120033}), listed({add(u_120032, Value(0.022)), Value((num(h4_120033) - 0.032))})}), TX(17730), Value(0.002)}; invoke(t293760, NM(117), SITE(199055), t293761, uint32_t(3)); }); });
}
(void)({ const Value t293762 = p2_120031; ({ const Value t293763[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_120028, G.INK19_6473, Value(0.005), Value(0.0018)}; invoke(t293762, NM(61), SITE(199056), t293763, uint32_t(8)); }); });
if (equal(get(a2_120026, NM(425), SITE(199057)), TX(3353))) {
(void)({ const Value t293764 = p2_120031; ({ const Value t293765[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17731), G.INK19_6473, Value(0.001)}; invoke(t293764, NM(171), SITE(199058), t293765, uint32_t(6)); }); });
}
if ((equal(get(a2_120026, NM(425), SITE(199059)), TX(3880)) || equal(cuff2_120028, TX(2715)))) {
(void)({ const Value t293766 = p2_120031; ({ const Value t293767[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17732), Value(0.0)}; invoke(t293766, NM(171), SITE(199060), t293767, uint32_t(5)); }); });
}
return undefined;
}
// ptip 187946
Value w22622(const Call& c) { (void)c;     Value q2_120690 = c[0]; 
return made(SHAPE(3089), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4810), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4708), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4708), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1405), Value((-12.0)), Value(0.4)})}), Value(function(w22623, "back", 3, {}, 2)), Value(function(w22624, "live", 2, {}, 2))});
}
// function 188089
Value w22641(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120747 = c[0]; 
(void)({ const Value t295543 = p2_120747; ({ const Value t295544[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17836), G.INK21_6520, Value(0.01)}; invoke(t295543, NM(61), SITE(200033), t295544, uint32_t(7)); }); });
{ double i_120748 = 0.0;
for (; (i_120748 < 5.0); (i_120748 = (i_120748 + 1.0))) {
{
(void)({ const Value t295546 = p2_120747; ({ const Value t295547[] = {listed({listed({Value(((-0.07) + (i_120748 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_120748 * 0.04))), Value(0.27)})}), TX(17829), Value(0.008)}; invoke(t295546, NM(117), SITE(200034), t295547, uint32_t(3)); }); });
(void)({ const Value t295548 = p2_120747; ({ const Value t295549[] = {Value(((-0.08) + (i_120748 * 0.04))), Value(0.28), Value(0.022), ({ Value t295550 = listed({TX(17103), TX(17415), TX(17838), TX(17943), TX(17837)}); element(t295550, i_120748); }), G.INK21_6520, Value(0.003)}; invoke(t295548, NM(171), SITE(200035), t295549, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 188296
Value w22677(const Call& c) { Globals& G = *now_; (void)c;     Value p_120834 = c[0]; Value t_120835 = c[1]; 
bool kick_120836 = less(t_120835, Value(6.0), 0); double u_120837 = num(({ const Value t295800 = global(NM(14), SITE(200115)); ({ Arr* t295801 = array(2); t295801->push(Value(0.0)); spread(t295801, ({ const Value t295802 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t295803[] = {Value(function(w22678, "", 1, {t_120835}, 2))}; invoke(t295802, NM(16), SITE(200116), t295803, uint32_t(1)); }); })); const Value t295801r = invoke(t295800, NM(130), SITE(200117), t295801->a, uint32_t(t295801->n)); keep(t295801); t295801r; }); }));
(void)({ const Value t295804 = p_120834; ({ const Value t295805[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t295804, NM(239), SITE(200118), t295805, uint32_t(3)); }); });
(void)({ const Value t295806 = p_120834; ({ const Value t295807[] = {Value(3.5), Value(0.0), Value(function(w22679, "", 1, {}, 2))}; invoke(t295806, NM(664), SITE(200119), t295807, uint32_t(3)); }); });
(void)({ const Value t295808 = p_120834; ({ const Value t295809[] = {Value(0.0), Value(((-0.02) * u_120837)), Value(function(w22680, "", 1, {}, 2))}; invoke(t295808, NM(664), SITE(200120), t295809, uint32_t(3)); }); });
if ((less(t_120835, Value(4.7), 1) && less(t_120835, Value(6.4), 0))) {
(void)({ const Value t295810[] = {p_120834, t_120835, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t295811[] = {t_120835, Value(5.6), Value(6.4)}; call(G.st5_6477, undefined, t295811, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6537, undefined, t295810, uint32_t(11)); });
}
(void)({ const Value t295812 = p_120834; ({ const Value t295813[] = {Value(1.5), Value(0.0), Value(function(w22681, "", 1, {}, 2))}; invoke(t295812, NM(664), SITE(200121), t295813, uint32_t(3)); }); });
(void)({ const Value t295814 = p_120834; ({ const Value t295815[] = {Value(0.62), Value(0.0), Value(function(w22682, "", 1, {}, 2))}; invoke(t295814, NM(664), SITE(200122), t295815, uint32_t(3)); }); });
if (kick_120836) {
(void)({ const Value t295816[] = {p_120834, Value(2.72), TX(3234), made(SHAPE(3108), {t_120835, made(SHAPE(3109), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_120837))), Value((0.92 - (0.12 * u_120837))), Value((0.03 * (1.0 - u_120837))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_120837)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_120837)))})})}; call(G.man2_6530, undefined, t295816, uint32_t(4)); });
} else {
(void)({ const Value t295817[] = {p_120834, Value(2.2), TX(3234), made(SHAPE(3108), {t_120835, made(SHAPE(1704), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6530, undefined, t295817, uint32_t(4)); });
}
if (!kick_120836) {
(void)({ const Value t295818 = p_120834; ({ const Value t295819[] = {Value(2.0), Value(0.0), Value(function(w22683, "", 1, {}, 2))}; invoke(t295818, NM(664), SITE(200123), t295819, uint32_t(3)); }); });
}
return undefined;
}
// function 188321
Value w22683(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120843 = c[0]; 
(void)({ const Value t295845 = p2_120843; ({ const Value t295846[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17938), G.INK21_6520, Value(0.01)}; invoke(t295845, NM(61), SITE(200135), t295846, uint32_t(7)); }); });
(void)({ const Value t295847 = p2_120843; ({ const Value t295848[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4420), Value(0.0)}; invoke(t295847, NM(61), SITE(200136), t295848, uint32_t(6)); }); });
return undefined;
}
// live 189644
Value w22872(const Call& c) { Globals& G = *now_; (void)c;     Value p_121445 = c[0]; Value t_121446 = c[1]; Value q3_121447 = c[2]; 
(void)({ const Value t297413 = p_121445; ({ const Value t297414[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22873, "", 1, {q3_121447, t_121446}, 2))}; invoke(t297413, NM(121), SITE(200899), t297414, uint32_t(5)); }); });
(void)({ const Value t297415 = p_121445; ({ const Value t297416[] = {Value(1.85), Value(0.0), Value(function(w22874, "", 1, {q3_121447}, 2)), Value(0.022)}; invoke(t297415, NM(664), SITE(200900), t297416, uint32_t(4)); }); });
(void)({ const Value t297417 = q3_121447; ({ const Value t297418[] = {p_121445, t_121446, TX(14952), Value(4.75), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297417, NM(2190), SITE(200901), t297418, uint32_t(5)); }); });
(void)({ const Value t297419 = q3_121447; ({ const Value t297420[] = {p_121445, t_121446, TX(3160), Value(1.1), made(SHAPE(1926), {TX(1381), TX(1139)})}; invoke(t297419, NM(2190), SITE(200902), t297420, uint32_t(5)); }); });
(void)({ const Value t297421[] = {p_121445, t_121446, Value(3.7), Value(1.2)}; call(G.steam3_6538, undefined, t297421, uint32_t(4)); });
return undefined;
}
// back 189715
Value w22891(const Call& c) { Globals& G = *now_; (void)c;     Value p_121472 = c[0]; Value w_121473 = c[1]; Value h4_121474 = c[2]; 
(void)({ const Value t297495[] = {p_121472, w_121473, h4_121474, listed({TX(18260), TX(18261)}), made(SHAPE(3142), {TX(18262), listed({TX(5657), TX(18263)})})}; call(G.room7_6604, undefined, t297495, uint32_t(5)); });
{ double y_121475 = 0.12;
for (; (y_121475 < 1.05); (void)(y_121475 = (y_121475 + 0.155))) {
(void)({ const Value t297497 = p_121472; ({ const Value t297498[] = {listed({listed({Value((-0.1)), Value(y_121475)}), listed({add(w_121473, Value(0.1)), Value(y_121475)})}), TX(18264), Value(0.008)}; invoke(t297497, NM(117), SITE(200936), t297498, uint32_t(3)); }); });
} }
{ double a2_121476 = 0.0;
for (; less(Value(a2_121476), w_121473, 0); (void)(a2_121476 = (a2_121476 + 0.31))) {
(void)({ const Value t297500 = p_121472; ({ const Value t297501[] = {listed({listed({Value(a2_121476), Value(0.12)}), listed({Value(a2_121476), Value(1.05)})}), TX(17922), Value(0.008)}; invoke(t297500, NM(117), SITE(200937), t297501, uint32_t(3)); }); });
} }
(void)({ const Value t297502 = p_121472; ({ const Value t297503[] = {Value((-0.1)), Value(1.05), add(w_121473, Value(0.2)), Value(0.05), TX(18265), Value(0.0)}; invoke(t297502, NM(61), SITE(200938), t297503, uint32_t(6)); }); });
(void)({ const Value t297504[] = {p_121472, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18266), TX(18267)}; call(G.window_2_6602, undefined, t297504, uint32_t(7)); });
(void)({ const Value t297505 = p_121472; ({ const Value t297506[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18268), Value(0.0)}; invoke(t297505, NM(124), SITE(200939), t297506, uint32_t(3)); }); });
(void)({ const Value t297507 = p_121472; ({ const Value t297508[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18146), G.INK22_6575, Value(0.02)}; invoke(t297507, NM(61), SITE(200940), t297508, uint32_t(7)); }); });
(void)({ const Value t297509 = p_121472; ({ const Value t297510[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1840), Value(0.012)}; invoke(t297509, NM(117), SITE(200941), t297510, uint32_t(3)); }); });
(void)({ const Value t297511 = p_121472; ({ const Value t297512[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1840), Value(0.012)}; invoke(t297511, NM(117), SITE(200942), t297512, uint32_t(3)); }); });
(void)({ const Value t297513 = p_121472; ({ const Value t297514[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17415), Value(0.02)}; invoke(t297513, NM(117), SITE(200943), t297514, uint32_t(3)); }); });
(void)({ const Value t297515 = p_121472; ({ const Value t297516[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17830), Value(0.02)}; invoke(t297515, NM(117), SITE(200944), t297516, uint32_t(3)); }); });
(void)({ const Value t297517 = p_121472; ({ const Value t297518[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17859)}; invoke(t297517, NM(61), SITE(200945), t297518, uint32_t(5)); }); });
{ double i_121477 = 0.0;
for (; (i_121477 < 7.0); (i_121477 = (i_121477 + 1.0))) {
(void)({ const Value t297520 = p_121472; ({ const Value t297521[] = {Value((4.2 + (i_121477 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t297522 = listed({TX(4469), TX(17834), TX(17375), TX(18269)}); element(t297522, Jmod(i_121477, 4.0)); }), G.INK22_6575, Value(0.006)}; invoke(t297520, NM(61), SITE(200946), t297521, uint32_t(7)); }); });
} }
(void)({ const Value t297523 = p_121472; ({ const Value t297524[] = {Value(5.35), Value(0.0), Value(function(w22892, "", 1, {}, 2))}; invoke(t297523, NM(664), SITE(200947), t297524, uint32_t(3)); }); });
(void)({ const Value t297525 = p_121472; ({ const Value t297526[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5932), G.INK22_6575, Value(0.02)}; invoke(t297525, NM(61), SITE(200948), t297526, uint32_t(7)); }); });
{ double i_121480 = 0.0;
for (; (i_121480 < 9.0); (i_121480 = (i_121480 + 1.0))) {
(void)({ const Value t297528 = p_121472; ({ const Value t297529[] = {listed({listed({Value((3.06 + (i_121480 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_121480 * 0.19))), Value((-0.23))})}), TX(4470), Value(0.02)}; invoke(t297528, NM(117), SITE(200949), t297529, uint32_t(3)); }); });
} }
return undefined;
}
// function 190162
Value w22964(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121652 = c[0]; 
return ({ const Value t298118[] = {p2_121652, Value(2.0)}; call(G.lying_2414, undefined, t298118, uint32_t(2)); });
}
// back 190497
Value w23023(const Call& c) { Globals& G = *now_; (void)c;     Value p_121839 = c[0]; Value w_121840 = c[1]; Value h4_121841 = c[2]; 
(void)({ const Value t298533[] = {p_121839, w_121840, h4_121841, made(SHAPE(3185), {Value(0.34), listed({TX(18438), TX(18439)}), listed({TX(18440), TX(18441)}), TX(18442), TX(18443), Value(0.0), Value(16.0)})}; call(G.FAR15_6627, undefined, t298533, uint32_t(4)); });
(void)({ const Value t298534[] = {p_121839, w_121840, TX(18369), Value((num(h4_121841) * 0.3))}; call(G.tarmac2_6541, undefined, t298534, uint32_t(4)); });
(void)({ const Value t298535 = p_121839; ({ const Value t298536[] = {Value((-0.1)), Value((-0.12)), add(w_121840, Value(0.2)), Value(0.05), TX(18444), Value(0.0)}; invoke(t298535, NM(61), SITE(201390), t298536, uint32_t(6)); }); });
return undefined;
}
// teonear 190894
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122108 = c[0]; 
return ({ const Value t299206[] = {Value(1.7), Value(0.0), Value(function(w23109, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4709), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18341), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23110, "live", 3, {}, 2)), Value(function(w23112, "over", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299206, uint32_t(4)); });
}
// function 190979
Value w23122(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122158 = c[0]; 
(void)({ const Value t299348 = p2_122158; ({ const Value t299349[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1864), Value(0.014)}; invoke(t299348, NM(570), SITE(201773), t299349, uint32_t(3)); }); });
(void)({ const Value t299350 = p2_122158; ({ const Value t299351[] = {Value(0.0), Value(0.0), Value(0.022), TX(5024), G.INK22_6575, Value(0.002)}; invoke(t299350, NM(171), SITE(201774), t299351, uint32_t(6)); }); });
(void)f6779(p2_122158, TX(4984), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t299352 = object(2); copyInto(t299352, get(G.CUFF_6628, NM(2218), SITE(201775))); t299352->put(NM(370), Value((-1.0))); Value{t299352}; }));
return undefined;
}
// back 191577
Value w23224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202496)))) {
return Value(false);
}
if (truthy(({ const Value t300217 = get(self, NM(2236), SITE(202497)); !truthy(t300217) ? t300217 : lengthOf(get(self, NM(210), SITE(202498)), SITE(202499)); }))) {
(void)({ const Value t300218 = self; invoke(t300218, NM(292), SITE(202500), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t300219 = self; invoke(t300219, NM(1049), SITE(202501), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 191679
Value w23245(const Call& c) { Globals& G = *now_; (void)c;   const Value l_122489 = c.fn->held_()[0];  Value p_122492 = c[0]; Value k_122493 = c[1]; 
if (truthy(get(p_122492, NM(80), SITE(202608)))) {
(void)({ const Value t300343 = ({ const Value t300342 = ({ const Value t300340[] = {get(p_122492, NM(495), SITE(202609)), ({ const Value t300341[] = {get(get(p_122492, NM(425), SITE(202610)), NM(91), SITE(202611))}; call(G.idOf_384, undefined, t300341, uint32_t(1)); }), null}; call(G.other_387, undefined, t300340, uint32_t(3)); }); truthy(t300342) ? t300342 : element(l_122489, k_122493); }); put(l_122489, k_122493, t300343); t300343; });
}
return undefined;
}
// coatIn 192445
Value w23397(const Call& c) { (void)c;     Value v_123014 = c[0]; 
return (truthy(({ const Value t301523 = regex(TX(6775), ""); ({ const Value t301524[] = {v_123014}; invoke(t301523, NM(72), SITE(203311), t301524, uint32_t(1)); }); })) ? Value(num(v_123014)) : v_123014);
}
// function 193174
Value w23590(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123406 = c[0]; 
return ({ const Value t303038 = self; ({ const Value t303039[] = {add(TX(19108), get(g_123406, NM(107), SITE(204932))), get(g_123406, NM(107), SITE(204933)), Value(toStr(lengthOf(get(g_123406, NM(100), SITE(204934)), SITE(204935)))), TX(2), Value(function(w23591, "", 0, {g_123406}, 2))}; invoke(t303038, NM(4476), SITE(204936), t303039, uint32_t(5)); }); });
}
// function 193189
Value w23604(const Call& c) { (void)c;     Value a2_123434 = c[0]; Value b_123435 = c[1]; 
return Value(({ const double t303145 = ({ bool t303143 = !!truthy(get(a2_123434, NM(442), SITE(205031))); (double(t303143) - double(!!truthy(get(b_123435, NM(442), SITE(205032))))); }); truthy(t303145) ? t303145 : ({ bool t303144 = equal(element(get(b_123435, NM(1131), SITE(205033)), 0.0), TX(3139)); (double(t303144) - double(equal(element(get(a2_123434, NM(1131), SITE(205034)), 0.0), TX(3139)))); }); }));
}
// function 193213
Value w23614(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_123443 = c.fn->held_()[0]; const Value main_123444 = c.fn->held_()[1]; const Value v_123441 = c.fn->held_()[2];  Value g_123449 = c[0]; Value k_123450 = c[1]; 
if (!looseEqual(get(g_123449, NM(1388), SITE(205119)), null)) {
{
(void)({ const Value t303228 = out10_123443; ({ const Value t303229[] = {glue({(truthy(get(g_123449, NM(107), SITE(205121))) ? glue({TX(19146), ({ const Value t303230[] = {get(g_123449, NM(107), SITE(205120))}; call(G.h3_6722, undefined, t303230, uint32_t(1)); }), TX(2848)}) : TX(2)), TX(19147), ({ const Value t303233 = ({ const Value t303231 = get(g_123449, NM(2168), SITE(205122)); ({ const Value t303232[] = {Value(function(w23615, "", 1, {g_123449, self}, 2))}; invoke(t303231, NM(16), SITE(205123), t303232, uint32_t(1)); }); }); ({ const Value t303234[] = {TX(2)}; invoke(t303233, NM(17), SITE(205124), t303234, uint32_t(1)); }); }), TX(2848)})}; invoke(t303228, NM(2), SITE(205125), t303229, uint32_t(1)); }); });
return undefined;
}
}
Value l_123451 = ({ const Value t303235 = get(g_123449, NM(2168), SITE(205126)); ({ const Value t303236[] = {Value(function(w23616, "", 1, {main_123444}, 2))}; invoke(t303235, NM(70), SITE(205127), t303236, uint32_t(1)); }); });
if (equal(get(g_123449, NM(83), SITE(205128)), TX(2743))) {
{
Value c2_123455 = element(l_123451, 0.0);
(void)({ const Value t303237 = out10_123443; ({ const Value t303238[] = {glue({TX(19148), Value((num(({ const Value t303239 = get(self, NM(100), SITE(205129)); ({ const Value t303240[] = {c2_123455}; invoke(t303239, NM(2), SITE(205130), t303240, uint32_t(1)); }); })) - 1.0)), TX(18625), ({ const Value t303241[] = {get(g_123449, NM(107), SITE(205131))}; call(G.h3_6722, undefined, t303241, uint32_t(1)); }), TX(6835), ({ const Value t303242[] = {g_123449}; call(G.pic3_6715, undefined, t303242, uint32_t(1)); }), TX(17600), ({ const Value t303243[] = {get(g_123449, NM(39), SITE(205132))}; call(G.h3_6722, undefined, t303243, uint32_t(1)); }), TX(66), (truthy(get(g_123449, NM(1055), SITE(205134))) ? ({ const Value t303244[] = {get(g_123449, NM(1055), SITE(205133))}; call(G.bars6_6728, undefined, t303244, uint32_t(1)); }) : TX(2)), TX(5149)})}; invoke(t303237, NM(2), SITE(205135), t303238, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_123449, NM(83), SITE(205136)), TX(4931))) {
{
(void)({ const Value t303245 = out10_123443; ({ const Value t303246[] = {glue({TX(19149), ({ const Value t303247[] = {get(g_123449, NM(107), SITE(205137))}; call(G.h3_6722, undefined, t303247, uint32_t(1)); }), TX(19150), ({ const Value t303248[] = {get(g_123449, NM(1137), SITE(205138))}; call(G.h3_6722, undefined, t303248, uint32_t(1)); }), TX(19151), ({ const Value t303249[] = {g_123449}; call(G.pic3_6715, undefined, t303249, uint32_t(1)); }), TX(19152), ({ const Value t303250[] = {get(g_123449, NM(39), SITE(205139))}; call(G.h3_6722, undefined, t303250, uint32_t(1)); }), TX(19023)})}; invoke(t303245, NM(2), SITE(205140), t303246, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_123449, NM(1990), SITE(205141)))) {
{
Value x_123456 = ({ const Value t303251 = self; ({ const Value t303252[] = {({ Value t303255 = ({ Value t303254 = get(v_123441, NM(2170), SITE(205142)); add(t303254, ({ const Value t303253 = get(v_123441, NM(495), SITE(205143)); !t303253.none() ? t303253 : TX(2); })); }); add(t303255, get(g_123449, NM(107), SITE(205144))); }), get(g_123449, NM(107), SITE(205145)), ({ const Value t303256 = get(g_123449, NM(595), SITE(205146)); truthy(t303256) ? t303256 : TX(2); }), get(g_123449, NM(39), SITE(205147)), Value(function(w23617, "", 0, {l_123451, self}, 2)), Value(true)}; invoke(t303251, NM(4476), SITE(205148), t303252, uint32_t(6)); }); });
if (truthy(({ Value t303258; t303258 = ({ const Value t303260 = ({ Value t303259 = get(v_123441, NM(2171), SITE(205149)); element(t303259, (num(k_123450) - 1.0)); }); if (t303260.none()) goto L303257; get(t303260, NM(1990), SITE(205150)); }); L303257: t303258; }))) {
(void)({ double t303266 = (num(lengthOf(out10_123443, SITE(205153))) - 1.0); ({ const Value t303265 = add(add(({ const Value t303263 = ({ const Value t303261 = out10_123443; ({ const Value t303262[] = {Value((-1.0))}; invoke(t303261, NM(81), SITE(205151), t303262, uint32_t(1)); }); }); ({ const Value t303264[] = {Value(0.0), Value((-6.0))}; invoke(t303263, NM(74), SITE(205152), t303264, uint32_t(2)); }); }), x_123456), TX(2848)); put(out10_123443, Value(t303266), t303265); t303265; }); });
} else {
(void)({ const Value t303267 = out10_123443; ({ const Value t303268[] = {glue({TX(18668), x_123456, TX(2848)})}; invoke(t303267, NM(2), SITE(205154), t303268, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t303270 = ({ const Value t303269 = get(g_123449, NM(39), SITE(205155)); truthy(t303269) ? t303269 : lengthOf(l_123451, SITE(205156)); }); truthy(t303270) ? t303270 : get(g_123449, NM(869), SITE(205157)); }))) {
(void)({ const Value t303271 = out10_123443; ({ const Value t303272[] = {({ const Value t303273 = self; ({ const Value t303274[] = {g_123449, l_123451}; invoke(t303273, NM(476), SITE(205158), t303274, uint32_t(2)); }); })}; invoke(t303271, NM(2), SITE(205159), t303272, uint32_t(1)); }); });
}
}
return undefined;
}
// nosNow 194228
Value w23709(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303975 = ({ const Value t303972 = call(G.nosOn_6828, undefined, nullptr, uint32_t(0)); !truthy(t303972) ? t303972 : Value(less(get(G.S43_6763, NM(2026), SITE(205802)), Value(0.5), 1)); }); !truthy(t303975) ? t303975 : ({ const bool t303974 = equal(get(G.S43_6763, NM(1221), SITE(205803)), TX(52)); t303974 ? Value(t303974) : ({ const Value t303973 = call(G.auto2_6938, undefined, nullptr, uint32_t(0)); !truthy(t303973) ? t303973 : Value(less(get(get(G.host4_6744, NM(219), SITE(205804)), NM(908), SITE(205805)), Value(0.0), 1)); }); }); });
}
// function 195315
Value w23891(const Call& c) { (void)c;   const Value item_123806 = c.fn->held_()[0]; const Value q2_123802 = c.fn->held_()[1]; const Value k_123801 = c.fn->held_()[2]; const bool many4_123803 = truthy(c.fn->held_()[3]);  Value b_123814 = c[0]; 
return ({ const Value t304880 = ({ const Value t304878 = b_123814; ({ const Value t304879[] = {Value(function(w23892, "", 1, {item_123806, q2_123802, k_123801, Value(many4_123803)}, 2))}; invoke(t304878, NM(16), SITE(206649), t304879, uint32_t(1)); }); }); ({ const Value t304881[] = {TX(2)}; invoke(t304880, NM(17), SITE(206650), t304881, uint32_t(1)); }); });
}
// nameOf3 195361
Value f23909(Value k_123850) { Globals& G = *now_; 
return ({ const Value t305031 = ({ Value t305027; t305027 = ({ const Value t305030 = ({ const Value t305028 = get(element(G.OPT_6994, k_123850), NM(117), SITE(206792)); ({ const Value t305029[] = {Value(function(w23910, "", 1, {k_123850}, 2))}; invoke(t305028, NM(208), SITE(206793), t305029, uint32_t(1)); }); }); if (t305030.none()) goto L305026; element(t305030, 1.0); }); L305026: t305027; }); !t305031.none() ? t305031 : TX(2); });
}
// padPart 195413
Value w23948(const Call& c) { (void)c;     const Value t305256 = listOf(c[0]); Value n3_123899 = element(t305256, 0.0); Value x_123900 = element(t305256, 1.0); Value y_123901 = element(t305256, 2.0); Value i_123902 = c[1]; Value side8_123903 = c[2]; 
Value c2_123904 = add(TX(74), n3_123899); bool r4_123905 = equal(side8_123903, TX(9)); double ly2_123906 = ((-229.0) + ((19.0 + (42.0 * num(i_123902))) * 1.875)); double ex_123907 = (r4_123905 ? 330.0 : 0.0); double bend4_123908 = (r4_123905 ? (312.0 - (num((less(i_123902, Value(3.0), 1) ? Value((7.0 - num(i_123902))) : i_123902)) * 5.0)) : (18.0 + (num((less(i_123902, Value(3.0), 1) ? Value((7.0 - num(i_123902))) : i_123902)) * 5.0)));
return glue({TX(19562), Value(ex_123907), TX(1), Value(ly2_123906), TX(67), Value(bend4_123908), TX(1), Value(ly2_123906), TX(67), x_123900, TX(1), y_123901, TX(19563), x_123900, TX(2985), y_123901, TX(19564)});
}
// function 195961
Value w24043(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124018 = ({ const Value t305983 = G.shEl_6989; ({ const Value t305984[] = {TX(19733)}; invoke(t305983, NM(2575), SITE(207583), t305984, uint32_t(1)); }); });
if (truthy(({ const Value t305986 = b_124018; !truthy(t305986) ? t305986 : ({ Value t305985 = G.isStd_7062; element(t305985, G.sheet9_6987); }); }))) {
(void)({ const Value t305989 = ({ const Value t305987 = G.isStd_7062; const Value t305988 = element(t305987, G.sheet9_6987); call(t305988, t305987, nullptr, uint32_t(0)); }); set(b_124018, NM(2601), t305989, SITE(207584)); t305989; });
}
return undefined;
}
// heat 196192
Value w24077(const Call& c) { Globals& G = *now_; (void)c;     Value o_124039 = c[0]; 
return ({ const Value t306046[] = {o_124039}; call(G.startHeat_8484, undefined, t306046, uint32_t(1)); });
}
// hear 196198
Value w24085(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124047 = c[0]; Value broke_124048 = c[1]; 
return ({ const Value t306066 = G.runs4_7089; ({ const Value t306067[] = {car3_124047, broke_124048}; invoke(t306066, NM(2183), SITE(207676), t306067, uint32_t(2)); }); });
}
// open 196198
Value w24090(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124052 = c[0]; 
if (!truthy(get(G.S43_6763, NM(2547), SITE(207681)))) {
return Value(false);
}
(void)({ const Value t306072 = G.host4_6744; ({ const Value t306073[] = {f6656(TX(3122), ({ const Value t306077 = ({ Value t306075; t306075 = ({ const Value t306076 = get(G.host4_6744, NM(2205), SITE(207682)); if (t306076.none()) goto L306074; get(t306076, NM(4139), SITE(207683)); }); L306074: t306075; }); truthy(t306077) ? t306077 : Value(48000.0); }), undefined)}; invoke(t306072, NM(1499), SITE(207684), t306073, uint32_t(1)); }); });
if (truthy(({ const Value t306078 = G.runs4_7089; ({ const Value t306079[] = {car3_124052, null, Value(true)}; invoke(t306078, NM(2183), SITE(207685), t306079, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t306080 = G.host4_6744; ({ const Value t306081[] = {null}; invoke(t306080, NM(1499), SITE(207686), t306081, uint32_t(1)); }); });
return Value(false);
}
// function 196699
Value w24184(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306569 = G.tour_7081; ({ const Value t306570[] = {Value(1.0)}; invoke(t306569, NM(2613), SITE(208065), t306570, uint32_t(1)); }); });
}
// pressed 197056
Value w24233(const Call& c) { Globals& G = *now_; (void)c;     Value t_124211 = c[0]; 
Value now4_124212 = ({ const Value t306793 = global(NM(218), SITE(208210)); invoke(t306793, NM(219), SITE(208211), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6763, NM(1221), SITE(208212)), TX(52)) && !G.shut2_6778) && less(get(t_124211, NM(2532), SITE(208213)), Value(0.0), 1)) && !equal(get(t_124211, NM(38), SITE(208214)), Value(0.0))) && !truthy(get(t_124211, NM(2596), SITE(208215)))) && less(get(G.S43_6763, NM(2026), SITE(208216)), Value(0.3), 1)) && less(get(G.S43_6763, NM(2137), SITE(208217)), Value(0.8), 1)) && (std::fabs(num(get(t_124211, NM(1991), SITE(208218)))) < 1.0))) {
(void)(G.footAt_7169 = now4_124212);
}
return Value(((num(now4_124212) - num(G.footAt_7169)) > 1800.0));
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)w187, "bones.js:14 function"},
{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)w299, "carart.js:1462 function"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)f387, "townfolk.js:31 one4"},
{(const void*)f397, "townfolk.js:50 h4"},
{(const void*)w398, "townfolk.js:50 function"},
{(const void*)w419, "flow.js:11 function"},
{(const void*)f497, "germanykit.js:26 l"},
{(const void*)w516, "germanykit.js:65 fill"},
{(const void*)f620, "window.js:21 man4"},
{(const void*)w642, "germanyland.js:130 function"},
{(const void*)w652, "bends.js:12 function"},
{(const void*)f686, "road.js:115 bend4"}, {(const void*)w686, "road.js:115 bend4"},
{(const void*)w690, "road.js:124 function"},
{(const void*)f756, "road.js:35 wished"}, {(const void*)w756, "road.js:35 wished"},
{(const void*)f793, "road.js:192 put7"},
{(const void*)f842, "roadfine.js:19 wheel"},
{(const void*)f844, "roadfine.js:29 glasses"},
{(const void*)f902, "roadlife.js:24 sketch"}, {(const void*)w902, "roadlife.js:24 sketch"},
{(const void*)w1042, "figure.js:214 pad"},
{(const void*)f1160, "roadyard.js:27 gravel"},
{(const void*)w1236, "roadstop.js:34 X"},
{(const void*)w1271, "restplace.js:24 function"},
{(const void*)w1285, "restplace.js:42 function"},
{(const void*)g1399, "stationlocal.js:95 function"}, {(const void*)w1399, "stationlocal.js:95 function"},
{(const void*)g1406, "stationlocal.js:99 function"}, {(const void*)w1406, "stationlocal.js:99 function"},
{(const void*)f1417, "stationlocal.js:110 h4"},
{(const void*)g1485, "stationlocal.js:149 function"}, {(const void*)w1485, "stationlocal.js:149 function"},
{(const void*)w1489, "stationlocal.js:149 function"},
{(const void*)w1584, "stationwild.js:39 function"},
{(const void*)g1612, "stationwild.js:54 function"}, {(const void*)w1612, "stationwild.js:54 function"},
{(const void*)w1654, "stationwild.js:62 function"},
{(const void*)g1699, "stationrest.js:55 function"}, {(const void*)w1699, "stationrest.js:55 function"},
{(const void*)g1800, "stationplays.js:22 takeIn"}, {(const void*)w1800, "stationplays.js:22 takeIn"},
{(const void*)w1888, "stationmoon.js:35 function"},
{(const void*)w1964, "cloudpaint.js:117 anvil"},
{(const void*)w2073, "roadcut.js:19 function"},
{(const void*)w2144, "roadpaint.js:50 function"},
{(const void*)f2156, "roadpaint.js:65 dashes"},
{(const void*)f2265, "roadview.js:254 R6"},
{(const void*)f2273, "roadview.js:273 at19"},
{(const void*)w2391, "roadview.js:557 function"},
{(const void*)f2707, "roadview.js:947 alone"},
{(const void*)w2715, "roadview.js:953 function"},
{(const void*)w2848, "nevadaland.js:68 function"},
{(const void*)w2862, "nevadaland.js:110 function"},
{(const void*)w2936, "nevadacity.js:132 function"},
{(const void*)f2971, "africahouses.js:24 q2"},
{(const void*)f3073, "asiaview.js:28 crop"}, {(const void*)w3073, "asiaview.js:28 crop"},
{(const void*)w3158, "asiaplaces.js:45 function"},
{(const void*)f3178, "asiaplaces.js:76 either3"},
{(const void*)w3183, "asiaplaces.js:89 function"},
{(const void*)f3320, "floridaplaces.js:54 blackwater"},
{(const void*)f3321, "floridaplaces.js:56 r4"},
{(const void*)f3346, "floridaplaces.js:112 callehouse"}, {(const void*)w3346, "floridaplaces.js:112 callehouse"},
{(const void*)f3400, "moontown.js:139 id"},
{(const void*)f3413, "mooncity.js:26 design"},
{(const void*)w3506, "mooncity.js:129 function"},
{(const void*)w3601, "mooncity.js:247 css"},
{(const void*)w3662, "moonlockview.js:101 function"},
{(const void*)w3672, "moonlockview.js:121 paint"},
{(const void*)w3762, "japankit.js:154 function"},
{(const void*)w3778, "japankit.js:170 function"},
{(const void*)w3839, "japantokyo.js:135 function"},
{(const void*)w3905, "japantokyo.js:233 function"},
{(const void*)f4041, "coarse.js:49 r4"},
{(const void*)w4111, "earth.js:47 function"},
{(const void*)w4161, "earth.js:85 function"},
{(const void*)f4186, "earth.js:110 lookOf6"},
{(const void*)f4210, "gorge.js:37 dress7"},
{(const void*)w4220, "gorge.js:58 function"},
{(const void*)f4392, "borewall.js:8 age2"},
{(const void*)w4466, "sites.js:320 function"},
{(const void*)f4569, "form3.js:19 solid3"},
{(const void*)w4643, "form3.js:158 function"},
{(const void*)w4685, "form3.js:139 function"},
{(const void*)f4721, "houses.js:11 mould"},
{(const void*)w4755, "houses.js:42 function"},
{(const void*)f4763, "houses.js:51 flanks3"},
{(const void*)w4803, "storypeople.js:35 function"},
{(const void*)f4815, "meet.js:7 meet"}, {(const void*)w4815, "meet.js:7 meet"},
{(const void*)f4842, "meet.js:61 p"},
{(const void*)f4890, "meet.js:128 line10"},
{(const void*)f4932, "tokyo.js:6 tokyo"},
{(const void*)f4965, "cliffs.js:13 out10"},
{(const void*)w5042, "skin.js:34 function"},
{(const void*)w5077, "solid.js:24 function"},
{(const void*)w5082, "solid.js:25 front"},
{(const void*)f5085, "solid.js:39 tile2"},
{(const void*)w5156, "solid.js:80 f3"},
{(const void*)w5201, "solid.js:108 function"},
{(const void*)w5217, "solid.js:135 function"},
{(const void*)w5264, "solid.js:163 function"},
{(const void*)w5300, "moonview.js:39 function"},
{(const void*)w5575, "builder.js:111 function"},
{(const void*)f5610, "builder.js:18 worthOf"},
{(const void*)w5763, "career.js:78 function"},
{(const void*)f5783, "career.js:290 standings"},
{(const void*)w5873, "career.js:701 function"},
{(const void*)w5880, "career.js:721 function"},
{(const void*)w5931, "career.js:851 function"},
{(const void*)w6085, "shopcar.js:48 function"},
{(const void*)w6096, "shopmarta.js:18 function"},
{(const void*)w6103, "shopmarta.js:22 function"},
{(const void*)w6112, "shopunder.js:17 at"},
{(const void*)w6144, "shopunder.js:49 at"},
{(const void*)w6169, "shopollie.js:68 function"},
{(const void*)w6239, "shopdrive.js:37 function"},
{(const void*)w6316, "shophome.js:67 function"},
{(const void*)w6461, "shopshed.js:254 function"},
{(const void*)w6472, "shopshed.js:263 function"},
{(const void*)w6510, "shopshed.js:294 at"},
{(const void*)f6651, "shoplife.js:63 weeks3"},
{(const void*)f6702, "shopdeal.js:111 filmOf2"},
{(const void*)w6703, "shopdeal.js:112 function"},
{(const void*)w6719, "shopbig.js:17 fx"},
{(const void*)w6753, "shopbig.js:72 function"},
{(const void*)w6953, "units.js:23 s"},
{(const void*)w7252, "dials2.js:257 max"},
{(const void*)w7344, "swaps.js:9 alias"},
{(const void*)w7424, "dials.js:141 rect"},
{(const void*)w7536, "dials.js:381 low"},
{(const void*)w7543, "dials.js:390 live"},
{(const void*)w7680, "clocks.js:27 S"},
{(const void*)w7801, "report.js:10 clear"},
{(const void*)w7870, "noise.js:3 hash"},
{(const void*)w7934, "motion.js:138 tail"},
{(const void*)w7991, "loads.js:17 bx"},
{(const void*)w8160, "traffic.js:208 discs"},
{(const void*)w8170, "traffic.js:227 back"},
{(const void*)w8248, "traffic.js:360 first"},
{(const void*)w8526, "edgelight.js:7 from2"},
{(const void*)w8529, "carlines.js:69 constructor"},
{(const void*)w8590, "dusk.js:19 function"},
{(const void*)w8850, "street.js:11 band3"},
{(const void*)w8878, "street.js:266 rear"},
{(const void*)w8892, "street.js:376 rear"},
{(const void*)w8893, "street.js:392 front"},
{(const void*)w8901, "street.js:475 draw"},
{(const void*)w8978, "icons.js:575 draw"},
{(const void*)f9047, "cars3.js:398 p"},
{(const void*)w9082, "cars2.js:260 draw"},
{(const void*)w9272, "young.js:47 door"},
{(const void*)w9329, "cars3.js:26 door"},
{(const void*)w9382, "peoples.js:21 ma"},
{(const void*)w9450, "townside.js:28 function"},
{(const void*)w9453, "townside.js:29 function"},
{(const void*)w9456, "townside.js:30 function"},
{(const void*)w9533, "many.js:26 once2"},
{(const void*)w9595, "germanyview.js:29 function"},
{(const void*)w9660, "germanchurches.js:54 paintChurch"},
{(const void*)f9677, "germanydom.js:20 on14"},
{(const void*)w9696, "germanydom.js:54 before"},
{(const void*)w9757, "pumproofs.js:39 function"},
{(const void*)w9941, "alpsview.js:163 cairn"},
{(const void*)w9999, "germanysights.js:99 function"},
{(const void*)w10070, "germanyland.js:47 slew"},
{(const void*)w10096, "germanyland.js:71 function"},
{(const void*)w10323, "roadcars.js:23 PANES2"},
{(const void*)w10332, "roadcars.js:70 isCar"},
{(const void*)w10484, "roadsolid.js:28 tailOf"},
{(const void*)w10545, "roadhand.js:30 rail_"},
{(const void*)w10602, "roadround.js:8 fresh"},
{(const void*)w10627, "roadpast.js:62 beside"},
{(const void*)w10728, "massif.js:11 at"},
{(const void*)w10787, "roadage.js:86 make"},
{(const void*)f10798, "roadage.js:92 someLane"}, {(const void*)w10798, "roadage.js:92 someLane"},
{(const void*)w10915, "figure.js:63 trumpet"},
{(const void*)w10981, "figure.js:130 creep"},
{(const void*)w11028, "wildkin.js:92 function"},
{(const void*)w11062, "roadside.js:31 ground"},
{(const void*)g11375, "stationplays.js:81 function"}, {(const void*)w11375, "stationplays.js:81 function"},
{(const void*)g11391, "stationplays.js:91 function"}, {(const void*)w11391, "stationplays.js:91 function"},
{(const void*)w11607, "stationlife.js:205 inside"},
{(const void*)w11643, "stationlife.js:248 line"},
{(const void*)w11674, "stationlife.js:263 guitarcase"},
{(const void*)w11701, "stationlife.js:267 kite"},
{(const void*)w11869, "cloudpaint.js:139 function"},
{(const void*)w11889, "cloudpaint.js:184 ac"},
{(const void*)w11961, "weather.js:75 kind"},
{(const void*)w12070, "wild.js:120 function"},
{(const void*)w12248, "shopthings.js:130 function"},
{(const void*)w12272, "shopwrecks.js:8 function"},
{(const void*)w12325, "outside.js:14 doomed"},
{(const void*)w12396, "skytable.js:5 un"},
{(const void*)w12441, "stills.js:16 begin"},
{(const void*)w12497, "roadview.js:151 branches"},
{(const void*)w12525, "alpssights.js:4 river3"},
{(const void*)w12537, "alpssights.js:24 tower2"},
{(const void*)w12548, "alpssights.js:42 watercastle"},
{(const void*)w12716, "alpsregions.js:36 species"},
{(const void*)w12747, "alpslittles.js:36 wineyard"},
{(const void*)w12813, "tow.js:17 function"},
{(const void*)w12927, "nevadaview.js:269 burros"},
{(const void*)w13080, "nevadaregions.js:55 species"},
{(const void*)w13235, "nevadasights.js:146 fossilhall"},
{(const void*)w13336, "nevadalittles.js:103 boatramp"},
{(const void*)w13362, "nevadalittles.js:132 basesign"},
{(const void*)w13415, "nevadacity.js:8 cars3"},
{(const void*)w13441, "nevadacity.js:58 function"},
{(const void*)w13488, "nevada.js:42 species"},
{(const void*)w13574, "africalittles.js:4 some"},
{(const void*)w13641, "africalittles.js:67 donkeycart"},
{(const void*)w13663, "africalittles.js:84 barber"},
{(const void*)w13672, "africalittles.js:95 nestpole"},
{(const void*)w13715, "africaview.js:39 windpump"},
{(const void*)w13806, "stalls.js:42 K_"},
{(const void*)w13865, "africamarket.js:56 behind4"},
{(const void*)w13878, "asiaview.js:9 near6"},
{(const void*)w13902, "asiaview.js:34 stick3"},
{(const void*)w13990, "asiaview.js:292 tinhouses"},
{(const void*)w14179, "asiaplaces.js:241 palmlorry"},
{(const void*)w14189, "asiaplaces.js:252 dragonboat"},
{(const void*)w14201, "africaplaces.js:11 function"},
{(const void*)w14305, "africaplaces.js:221 pounding"},
{(const void*)w14536, "floridaview.js:30 slashpine"},
{(const void*)w14553, "floridaview.js:127 turn"},
{(const void*)w14603, "floridaview.js:198 balloons"},
{(const void*)w14608, "floridaview.js:203 funpark"},
{(const void*)w14678, "floridaview.js:281 cattle"},
{(const void*)w14780, "floridaplaces.js:192 oakgate"},
{(const void*)f14913, "floridacity.js:48 r4"},
{(const void*)w14915, "floridacity.js:52 function"},
{(const void*)w15003, "moonlock.js:37 reach5"},
{(const void*)w15052, "moonstamp.js:54 function"},
{(const void*)w15137, "moontown.js:79 beds"},
{(const void*)w15207, "mooncity.js:85 css32"},
{(const void*)w15255, "moonsky.js:61 start"},
{(const void*)w15267, "moonlockview.js:16 base5"},
{(const void*)w15284, "moonlockview.js:60 hexa"},
{(const void*)f15362, "moonstation.js:72 mat5"}, {(const void*)w15362, "moonstation.js:72 mat5"},
{(const void*)w15363, "moonstation.js:72 function"},
{(const void*)w15441, "dreamview.js:188 function"},
{(const void*)w15496, "japankit.js:48 halo4"},
{(const void*)w15516, "japankit.js:89 sugi"},
{(const void*)f15539, "japankit.js:110 to2"},
{(const void*)w15578, "japantokyo.js:134 flats2"},
{(const void*)w15627, "japansights.js:12 function"},
{(const void*)w15719, "japanplaces.js:101 foxes"},
{(const void*)w15775, "japanlittles.js:72 fieldshrine"},
{(const void*)w15841, "japanlittles.js:138 teapickers"},
{(const void*)w15900, "japan.js:13 high3"},
{(const void*)w16102, "roofs.js:44 function"},
{(const void*)w16237, "sites.js:35 man"},
{(const void*)w16253, "sites.js:58 chair"},
{(const void*)w16265, "sites.js:71 function"},
{(const void*)f16279, "sites.js:92 P15"},
{(const void*)w16307, "sites.js:135 cones"},
{(const void*)w16370, "sites.js:231 function"},
{(const void*)w16518, "moon.js:74 function"},
{(const void*)w16542, "moon.js:91 function"},
{(const void*)w16566, "moon.js:114 function"},
{(const void*)w16902, "scene.js:42 manyOf"},
{(const void*)w16934, "scene.js:87 peg"},
{(const void*)w16948, "scene.js:114 fold"},
{(const void*)w17003, "scene.js:196 function"},
{(const void*)w17050, "scene.js:231 function"},
{(const void*)w17071, "scene.js:244 blown"},
{(const void*)w17073, "scene.js:248 function"},
{(const void*)w17139, "scene.js:312 function"},
{(const void*)w17156, "scene.js:347 things"},
{(const void*)w17170, "scene.js:365 function"},
{(const void*)w17243, "scene.js:465 function"},
{(const void*)w17420, "maker.js:31 function"},
{(const void*)w17553, "yard.js:22 round"},
{(const void*)w17578, "rubber.js:12 axle"},
{(const void*)w17609, "others.js:55 function"},
{(const void*)w17662, "view.js:5 unit4"},
{(const void*)w17666, "view.js:9 peek"},
{(const void*)w17673, "view.js:18 function"},
{(const void*)w17701, "view.js:66 function"},
{(const void*)w17716, "view.js:77 function"},
{(const void*)w17795, "cab.js:26 quiet"},
{(const void*)w17820, "cab.js:66 function"},
{(const void*)w17913, "scene.js:133 crossed"},
{(const void*)w17981, "scene.js:356 driver"},
{(const void*)w18025, "scene.js:557 car"},
{(const void*)w18033, "scene.js:595 opening"},
{(const void*)w18107, "crash.js:120 blaze"},
{(const void*)w18110, "crash.js:122 function"},
{(const void*)w18226, "profile.js:2 write"},
{(const void*)w18274, "garage.js:44 open"},
{(const void*)w18320, "together.js:6 net3"},
{(const void*)w18580, "crowd.js:260 function"},
{(const void*)w18587, "crowd.js:270 function"},
{(const void*)w18620, "surroundlife.js:18 function"},
{(const void*)w18621, "surroundlife.js:19 function"},
{(const void*)w18651, "surroundlife.js:50 function"},
{(const void*)w18792, "surroundlife.js:199 function"},
{(const void*)w18830, "surroundlife.js:211 function"},
{(const void*)w18853, "surround.js:52 function"},
{(const void*)w19024, "surround.js:241 old3"},
{(const void*)w19043, "surround.js:263 do"},
{(const void*)w19079, "station.js:67 takes"},
{(const void*)w19319, "stage.js:27 rolls"},
{(const void*)w19368, "stage.js:144 function"},
{(const void*)w19484, "venue.js:158 function"},
{(const void*)w19505, "venue.js:180 front"},
{(const void*)w19527, "board.js:40 function"},
{(const void*)w19579, "roadaid.js:13 clutch"},
{(const void*)w19596, "roadaid.js:102 far"},
{(const void*)w19658, "jolt.js:12 constructor"},
{(const void*)f19742, "tour.js:150 q2"},
{(const void*)f19857, "hello.js:30 $2"},
{(const void*)w19878, "hello.js:44 close"},
{(const void*)w19990, "fed.js:40 take"},
{(const void*)w20037, "retuned.js:37 tunedNow"},
{(const void*)w20061, "story.js:55 act"},
{(const void*)w20066, "story.js:67 ask"},
{(const void*)w20171, "story.js:259 act"},
{(const void*)w20299, "story.js:480 function"},
{(const void*)w20317, "story.js:509 function"},
{(const void*)w20428, "career.js:247 function"},
{(const void*)w20678, "career.js:615 function"},
{(const void*)w20730, "career.js:692 function"},
{(const void*)w20743, "career.js:765 tuneLimits"},
{(const void*)w20765, "career.js:918 pays"},
{(const void*)w20825, "career.js:1009 function"},
{(const void*)w20941, "career.js:1075 ctx"},
{(const void*)w20996, "careerrun.js:101 wait"},
{(const void*)w20998, "careerrun.js:104 function"},
{(const void*)w21038, "shoprudy.js:63 function"},
{(const void*)w21159, "shopollie.js:1 covered"},
{(const void*)w21201, "shopollie.js:31 function"},
{(const void*)w21328, "shopollie.js:185 function"},
{(const void*)w21380, "shopdrive.js:1 mixc"},
{(const void*)w21408, "shopdrive.js:62 function"},
{(const void*)w21438, "shophome.js:25 function"},
{(const void*)w21457, "shophome.js:36 function"},
{(const void*)w21500, "shophome.js:98 function"},
{(const void*)w21521, "shophome.js:131 at"},
{(const void*)w21646, "shopshed.js:109 view"},
{(const void*)w21705, "shopacts.js:9 nutAt"},
{(const void*)w21726, "shopacts.js:170 paint"},
{(const void*)w21749, "shoplife.js:23 function"},
{(const void*)w21824, "shoplife.js:45 function"},
{(const void*)w21990, "shop.js:64 due2"},
{(const void*)w22047, "shopview.js:13 function"},
{(const void*)w22088, "shopview.js:51 leave"},
{(const void*)w22222, "firstplaces.js:18 tree5"},
{(const void*)w22224, "firstplaces.js:21 tractor"},
{(const void*)f22234, "firstplaces.js:48 hem"},
{(const void*)w22242, "firstplaces.js:68 function"},
{(const void*)w22245, "firstplaces.js:74 function"},
{(const void*)w22246, "firstplaces.js:76 light"},
{(const void*)w22346, "firstevening.js:85 function"},
{(const void*)w22358, "firstevening.js:119 draw"},
{(const void*)f22394, "firstevening.js:175 n0"},
{(const void*)w22424, "tin.js:7 st5"},
{(const void*)w22454, "tin.js:63 function"},
{(const void*)w22622, "weekcard.js:115 ptip"},
{(const void*)w22641, "weekcard.js:127 function"},
{(const void*)w22677, "weekcard.js:150 live"},
{(const void*)w22683, "weekcard.js:152 function"},
{(const void*)w22872, "storyart.js:100 live"},
{(const void*)w22891, "storyart.js:107 back"},
{(const void*)w22964, "storyart.js:142 function"},
{(const void*)w23023, "storyart.js:181 back"},
{(const void*)w23108, "storyart.js:210 teonear"},
{(const void*)w23122, "storyart.js:214 function"},
{(const void*)w23224, "storyview.js:66 back"},
{(const void*)w23245, "roadpages.js:27 function"},
{(const void*)w23397, "careerview.js:8 coatIn"},
{(const void*)w23590, "careerview.js:264 function"},
{(const void*)w23604, "careerview.js:270 function"},
{(const void*)w23614, "careerview.js:280 function"},
{(const void*)w23709, "main.js:229 nosNow"},
{(const void*)w23891, "main.js:400 function"},
{(const void*)f23909, "main.js:418 nameOf3"},
{(const void*)w23948, "main.js:439 padPart"},
{(const void*)w24043, "main.js:525 function"},
{(const void*)w24077, "main.js:556 heat"},
{(const void*)w24085, "main.js:557 hear"},
{(const void*)w24090, "main.js:557 open"},
{(const void*)w24184, "main.js:638 function"},
{(const void*)w24233, "main.js:688 pressed"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
